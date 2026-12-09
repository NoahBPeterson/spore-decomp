#!/usr/bin/env python3
"""Relocation-aware diff signatures for unchanged-source candidate triage.

The R48 classifier read check.py's printed diff and searched it for text such as `fs:[0]`. That diff compares
retail's linked code with our unlinked object, where every operand still awaiting a linker fix-up prints as its
addend (usually 0). A thread-local read, `mov ecx, fs:[__tls_array]`, therefore printed as `fs:[0x2c]` in retail
and `fs:[0]` in ours and was taken for an exception frame; data and call fix-ups printed as `<addr>` against `0`
and looked like wrong arguments.

This tool never parses check.py text. It compiles each function exactly as check.py does and disassembles both
sides with the fix-ups normalised from evidence:

  ours    the object's relocation table: DIR32 -> <addr>, REL32 -> <ext>, SECREL -> <secrel>,
          fs:[__tls_array] -> fs:[__tls_array] and VC7.1's fs:[__except_list] -> fs:[0]; an unrelocated 4-byte
          value inside the image is also <addr>, because the fingerprint masks such values in retail and the
          check zeroes them on both sides
  retail  the fingerprint mask (tools/ci/fingerprint.py): masked fields -> <addr> / <ext>; fs:[0x2c] ->
          fs:[__tls_array]; fs:[0] (the exception-chain head, never relocated in an object) stays literal

Signatures are then computed on each side's complete instruction stream, not on diff lines:

  EH_RETAIL_ONLY / EH_OURS_ONLY    a C++ EH frame: push -1, push <handler>, mov r, fs:[0] and push r (in any
                                   order), then the registration store mov fs:[0], esp|r
  SEH_RETAIL_ONLY / SEH_OURS_ONLY  a __try frame (push -2, or a second pushed handler)
  COOKIE_RETAIL_ONLY / _OURS_ONLY  mov r, [<addr>] immediately followed by xor r, ebp|esp
  TLS                              mov r, fs:[__tls_array] followed by a [r + idx*4] slot load (either side)
  TLS_SLOT_RELOC                   our object has a SECREL relocation; retail's slot displacement is a literal the
                                   fingerprint does not mask, so the check rejects it whatever the source says
  STRAY_RELOC                      the check's verdict: a relocation where the retail bytes are fixed
  NORMALIZED_IDENTICAL             not a MATCH, but both normalised streams are identical
  FLOAT_X87_VS_SSE / FLOAT_DIFF    float mnemonics in the normalised diff (one side x87-only vs SSE, or any)

  collect   --repo CHECKOUT --out DIR [ADDRESS ...] [--file F] [--pool pool.json filters] [--jobs N] [--force]
  classify  --out DIR [--pool pool.json]      -> DIR/classified.json and counts
  show      --out DIR ADDRESS                  -> one record's signatures, features and diff

Records hold retail disassembly: keep DIR inside an ignored work/ directory. A signature is a lead, not a cause.
"""
import argparse
import collections
from concurrent.futures import ThreadPoolExecutor
import difflib
import json
import os
from pathlib import Path
import re
import sys
import threading
import time

SCHEMA = 1
TLS_TOKEN = "__tls_array"
TEB_TLS_ARRAY = 0x2c
REL_DIR32, REL_DIR32NB, REL_SECTION, REL_SECREL, REL_REL32 = 0x06, 0x07, 0x0A, 0x0B, 0x14
REL_NAMES = {REL_DIR32: "DIR32", REL_DIR32NB: "DIR32NB", REL_SECTION: "SECTION", REL_SECREL: "SECREL",
             REL_REL32: "REL32"}
REL_SIZES = {REL_SECTION: 2}
SENTINEL = {"disp": 0x5EAD0D15, "imm": 0x5EAD1A11}

X87 = re.compile(r"^(fld|fst|fstp|fmul|fadd|fsub|fdiv|fcom|fucom|fnstsw|fild|fistp|fxch|fchs|fabs|fsqrt|fldz|fld1)")
SSE = re.compile(r"^(movss|mulss|addss|subss|divss|comiss|ucomiss|cvt|movaps|xorps|maxss|minss|sqrtss|movsd|mulsd|addsd)")
GPR32 = r"e(?:ax|bx|cx|dx|si|di|bp|sp)"
CHAIN_READ = re.compile(r"^(%s), dword ptr fs:\[0\]$" % GPR32)
CHAIN_STORE = re.compile(r"^dword ptr fs:\[0\], (%s)$" % GPR32)
TLS_READ = re.compile(r"^(%s), dword ptr fs:\[%s\]$" % (GPR32, TLS_TOKEN))
COOKIE_LOAD = re.compile(r"^(%s), dword ptr \[<addr>\]$" % GPR32)
STRAY = "relocation at offset"
_cs = threading.local()


# ---- normalisation (needs capstone only) ----

def _md():
    md = getattr(_cs, "md", None)
    if md is None:
        import capstone
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        md.detail = True
        _cs.md = md
    return md


def _is_branch(i):
    import capstone
    return (i.mnemonic == "call" or i.mnemonic.startswith(("j", "loop"))) and len(i.operands) == 1 and \
        i.operands[0].type == capstone.x86.X86_OP_IMM


def retail_decider(mask):
    """Field decisions for retail bytes: masked fields are fix-ups. fs: displacements are masked whatever they
    hold, but only fs:[0x2c] (the TEB's TLS array, __tls_array) is a symbol; fs:[0] stays literal as in objects."""
    mask = set(mask)

    def decide(off, value, kind, fs):
        if fs and kind == "disp":
            return TLS_TOKEN if value == TEB_TLS_ARRAY else None
        if all(off + k in mask for k in range(4)):
            return "<ext>" if kind == "rel" else "<addr>"
        return None
    return decide


def fs_symbol(sym, value, absolute=None):
    """Token for a relocated fs: displacement. VC9 reads TLS through __tls_array (0x2c); VC7.1 objects address
    the exception-chain head as fs:[__except_list] (0), which retail and VC9 objects print as fs:[0]. Linked
    /LTCG bytes (no symbol) already hold the value."""
    if sym and "tls_array" in sym:
        return TLS_TOKEN
    if sym and "except_list" in sym:
        return "0"
    v = (value + absolute) & 0xffffffff if absolute is not None else (value if sym is None else None)
    if v is None:
        return "<addr>"
    return TLS_TOKEN if v == TEB_TLS_ARRAY else ("%#x" % v if v else "0")


def ours_decider(relocs, image_range=None):
    """Field decisions for object bytes. relocs: {byte offset: (type, symbol[, absolute symbol value])} for every
    relocated byte (ltcg builds pass (None, None)). image_range: [lo, hi) of the retail image, whose literal
    values retail masks."""
    lo, hi = image_range or (1, 0)

    def decide(off, value, kind, fs):
        hit = next((relocs[off + k] for k in range(4) if off + k in relocs), None)
        if hit is not None:
            typ, sym = hit[0], hit[1]
            if kind == "rel":
                return "<ext>"
            if fs and kind == "disp":
                return fs_symbol(sym, value, hit[2] if len(hit) > 2 else None)
            return "<secrel>" if typ == REL_SECREL else "<addr>"
        if fs and kind == "disp":
            return TLS_TOKEN if value == TEB_TLS_ARRAY else None
        if kind != "rel" and lo <= value < hi:
            return "<addr>"
        return None
    return decide


def render(code, limit, decide):
    """Disassemble code[:limit] at offset 0 -> [(offset, mnemonic, operands)] with fix-ups replaced by tokens and
    branch targets as <+0xNN> (inside) or <ext>. decide(field offset, value, 'disp'|'imm'|'rel', fs) -> token|None."""
    code = bytes(code)
    out = []
    for i in _md().disasm(code, 0):
        if i.address >= limit:
            break
        fs = 0x64 in i.prefix
        branch = _is_branch(i)
        if branch:
            target = i.operands[0].imm & 0xffffffff
            tok = None
            if i.imm_size == 4:
                rel = int.from_bytes(code[i.address + i.imm_offset:i.address + i.imm_offset + 4], "little")
                tok = decide(i.address + i.imm_offset, rel, "rel", False)
            ops = tok or ("<+%#x>" % target if target < limit else "<ext>")
            out.append((i.address, i.mnemonic, ops))
        else:
            patched, tokens = bytearray(i.bytes), {}
            for kind, o, n in (("disp", i.disp_offset, i.disp_size), ("imm", i.imm_offset, i.imm_size)):
                if o and n == 4:
                    value = int.from_bytes(i.bytes[o:o + 4], "little")
                    tok = decide(i.address + o, value, kind, fs)
                    if tok:
                        patched[o:o + 4] = SENTINEL[kind].to_bytes(4, "little")
                        tokens["%#x" % SENTINEL[kind]] = tok
            ops = i.op_str
            if tokens:
                j = next(_md().disasm(bytes(patched), i.address))
                ops = j.op_str
                for s, tok in tokens.items():
                    ops = ops.replace(s, tok)
            out.append((i.address, i.mnemonic, ops))
        if i.mnemonic == "ret" and i.address + i.size >= limit:
            break
    return out


def lines(insns):
    return ["%s %s" % (m, o) if o else m for _off, m, o in insns]


# ---- structural features (pure) ----

FRAME_STATES = ("-1", "-2", "0xffffffff", "0xfffffffe")
FRAME_WINDOW = 16


def frame_kind(insns):
    """'cxx', 'seh3', 'seh4' or None. A registered exception frame is anchored on its registration store,
    mov fs:[0], esp|r (an epilogue's restore has no frame pieces before it), and needs every piece of the frame in
    the instructions before it: the chain read mov r, fs:[0], the saved chain push r, the initial state push -1|-2
    and the pushed handler(s). cl schedules the chain read before, between or after the pushes, and /GS frames put
    the cookie and a lea between them and the store. Handlers are fix-ups, so normalise first."""
    seq = [(m, o) for _off, m, o in insns]
    for s, (m, o) in enumerate(seq):
        if m != "mov" or not CHAIN_STORE.match(o):
            continue
        win = seq[max(0, s - FRAME_WINDOW):s]
        reads = [CHAIN_READ.match(oo).group(1) for mm, oo in win if mm == "mov" and CHAIN_READ.match(oo)]
        if not reads:
            continue
        states = [oo for mm, oo in win if mm == "push" and oo in FRAME_STATES]
        handlers = sum(1 for mm, oo in win if mm == "push" and oo == "<addr>")
        if not states or not handlers or not any(mm == "push" and oo == reads[-1] for mm, oo in win):
            continue
        if states[-1] in ("-2", "0xfffffffe"):
            return "seh4"
        return "cxx" if handlers == 1 else "seh3"
    return None


def has_cookie(insns):
    seq = [(m, o) for _off, m, o in insns]
    for (m1, o1), (m2, o2) in zip(seq, seq[1:]):
        c = COOKIE_LOAD.match(o1) if m1 == "mov" else None
        if c and m2 == "xor" and o2 in ("%s, ebp" % c.group(1), "%s, esp" % c.group(1)):
            return True
    return False


def tls_reads(insns):
    seq = [(m, o) for _off, m, o in insns]
    n = 0
    for k, (m, o) in enumerate(seq):
        t = TLS_READ.match(o) if m == "mov" else None
        if not t:
            continue
        r = t.group(1)
        slot = re.compile(r"dword ptr \[(?:%s \+ %s\*4|%s \+ %s\*4)\]$" % (r, GPR32, GPR32, r))
        if any(mm == "mov" and slot.search(oo) for mm, oo in seq[k + 1:k + 5]):
            n += 1
    return n


def features(insns):
    fl = [m for _off, m, _o in insns]
    return {"frame": frame_kind(insns), "cookie": has_cookie(insns), "tls_reads": tls_reads(insns),
            "x87": sum(bool(X87.match(m)) for m in fl), "sse": sum(bool(SSE.match(m)) for m in fl),
            "instructions": len(insns)}


def diff_lines(retail_lines, our_lines):
    return list(difflib.unified_diff(retail_lines, our_lines, "original", "mine", lineterm="", n=2))


def signatures(status, verdict, retail, ours, diff, secrel=0):
    sig = []
    rf, of = retail.get("frame"), ours.get("frame")
    for kinds, name in ((("cxx",), "EH"), (("seh3", "seh4"), "SEH")):
        if rf in kinds and of not in kinds:
            sig.append(name + "_RETAIL_ONLY")
        if of in kinds and rf not in kinds:
            sig.append(name + "_OURS_ONLY")
    if retail.get("cookie") and not ours.get("cookie"):
        sig.append("COOKIE_RETAIL_ONLY")
    if ours.get("cookie") and not retail.get("cookie"):
        sig.append("COOKIE_OURS_ONLY")
    if retail.get("tls_reads") or ours.get("tls_reads"):
        sig.append("TLS")
    if secrel:
        sig.append("TLS_SLOT_RELOC")
    if (verdict or "").startswith(STRAY):
        sig.append("STRAY_RELOC")
    minus = [l[1:].strip() for l in diff if l.startswith("-") and not l.startswith("---")]
    plus = [l[1:].strip() for l in diff if l.startswith("+") and not l.startswith("+++")]
    if status == "NOMATCH" and not minus and not plus:
        sig.append("NORMALIZED_IDENTICAL")
    mx, ms = sum(bool(X87.match(x)) for x in minus), sum(bool(SSE.match(x)) for x in minus)
    px, ps = sum(bool(X87.match(x)) for x in plus), sum(bool(SSE.match(x)) for x in plus)
    if (mx and ps and not px) or (ms and px and not ps):
        sig.append("FLOAT_X87_VS_SSE")
    elif mx + ms + px + ps:
        sig.append("FLOAT_DIFF")
    return sig


def compare(retail_code, retail_mask, our_code, our_relocs, image_range=None, status="NOMATCH", verdict=""):
    """Both sides normalised -> dict with features, diff and signatures (no checkout needed)."""
    r = render(retail_code, len(retail_code), retail_decider(retail_mask))
    o = render(our_code, len(our_code), ours_decider(our_relocs, image_range))
    rl, ol = lines(r), lines(o)
    d = diff_lines(rl, ol)
    secrel = sum(1 for e in our_relocs.values() if e[0] == REL_SECREL) // 4
    rf, of = features(r), features(o)
    return {"retail": rf, "ours": of, "diff": d, "minus": sum(1 for l in d if l[:1] == "-" and l[:3] != "---"),
            "plus": sum(1 for l in d if l[:1] == "+" and l[:3] != "+++"), "secrel": secrel,
            "signatures": signatures(status, verdict, rf, of, d, secrel)}


# ---- checkout side ----

class Checkout:
    def __init__(self, repo, image=None):
        tools = os.path.dirname(os.path.abspath(__file__))
        sys.path.insert(0, tools)
        from _matching import load_repo, repository
        self.root = repository(repo)
        load_repo(self.root)
        import task, slice as S, fingerprint as F, coff, ltcg, asm_audit   # noqa: E401 (the checkout's modules)
        import pefile
        self.T, self.S, self.F, self.coff, self.ltcg, self.asm = task, S, F, coff, ltcg, asm_audit
        self.image = Path(image or self.root / "work" / "SporeApp.analysis.bin")
        if not self.image.is_file():
            raise SystemExit("no analysis image at %s (tools/contrib/make_image.py)" % self.image)
        self.pe = pefile.PE(str(self.image), fast_load=True)
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        self.range = (self.base, self.base + max(s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData)
                                                 for s in self.pe.sections))
        self.lock = threading.Lock()
        self.book = threading.RLock()
        self.fps = task.fingerprints()
        self._index = None
        self._asm = {}

    def index(self):
        """{va: first source with the marker}, in task.sources() order (task.locate's order)."""
        if self._index is None:
            idx, rx = {}, re.compile(r"(?mi)^//\s*@\s*0x([0-9a-f]+)\b")
            for f in self.T.sources():
                for m in rx.finditer(open(f, errors="replace").read()):
                    idx.setdefault(int(m.group(1), 16), f)
            self._index = idx
        return self._index

    def locate(self, va):
        f = self.index().get(va)
        if not f:
            return self.T.locate(va)
        rel = os.path.relpath(f, self.root)
        if rel.startswith("src" + os.sep):
            stem = os.path.splitext(os.path.basename(f))[0]
            return f, (stem if self.S.module_dir(stem) else "%s/%s" % (os.path.basename(os.path.dirname(f)), stem))
        return f, rel.split(os.sep)[2]

    def retail(self, va, size):
        with self.lock:
            return bytes(self.pe.get_data(va - self.base, size))

    def collect(self, va, flags=None, context=None):
        """check.py's build and verdict, plus the normalised comparison -> record. flags overrides the selected
        flags as check.py --flags does; a dict passed as context receives the object, symbol, bytes and
        relocations for helpers that audit or measure the same build. The checkout's bookkeeping
        (flag choice, symbol lookup, manifest fallback, /LTCG builds) fills module-level caches lazily and is not
        thread-safe: a half-built slice.landed_addresses() map let a stale recorded name through the #340 check and
        turned two no-symbol rows ambiguous. check.py runs one function per process; here only compilation and
        disassembly run in parallel, everything else holds self.book."""
        S, F = self.S, self.F
        rec = {"schema": SCHEMA, "address": "%08x" % va, "status": None, "verdict": "", "source": None,
               "symbol": None, "flags": None, "size": None, "ours_size": None, "signatures": []}
        fp = self.fps.get(va)
        if not fp:
            rec["status"] = "NO_FINGERPRINT"
            return rec
        rec["size"] = fp["size"]
        with self.book:
            src, ident = self.locate(va)
            if not src:
                rec["status"] = "NO_SOURCE"
                return rec
            rec["source"] = os.path.relpath(src, self.root)
            # choose_flags takes check.py's --flags string; accept a list too
            override = " ".join(flags) if isinstance(flags, (list, tuple)) else flags
            flags, how = S.choose_flags(ident, va, override or None)
        rec["flags"], rec["flags_from"] = list(flags), how
        obj, log = S.compile_obj(src, flags)
        if not obj:
            rec["status"], rec["verdict"] = "COMPILE_FAILED", (log or "").strip()[-600:]
            return rec
        with self.book:
            c = self.coff.Coff(obj)
            sym, why = S.find_symbol(c, ident, va, src, orig_size=fp["size"])
            secs, syms = F.parse_coff(obj)
            if sym is None:
                import run_all as R
                import gate
                named = [r[1] for r in R.read_rows(gate.all_manifests(), "") if r[2] == va]
                sym = next((R.resolve(syms, n) for n in named if R.resolve(syms, n)), None)
            if isinstance(sym, list) or sym is None:
                rec["status"] = "AMBIGUOUS" if isinstance(sym, list) else "NO_SYMBOL"
                rec["verdict"] = why if isinstance(why, str) else ""
                return rec
            rec["symbol"] = sym
            stubs = self.ltcg.stubs_file(ident, va)
            if stubs:
                data, rel, log = self.ltcg.build(src, flags, stubs, sym, fp["size"])
                if data is None:
                    rec["status"], rec["verdict"] = "LTCG_FAILED", (log or "")[-600:]
                    return rec
                relocs = {o: (None, None) for o in rel}
                rec["built"] = "ltcg"
            else:
                data, rel = F.extract(secs, syms, sym)
                si, off = syms[sym]
                relocs = {}
                for v, s_idx, t in c.sections[si].relocs:
                    if off <= v < off + len(data):
                        s = c.syms.get(s_idx)
                        entry = (t, s.name if s else None, s.value if s and s.secno == -1 else None)
                        for k in range(REL_SIZES.get(t, 4)):
                            relocs[v - off + k] = entry
            verdict = F.check(fp, data, rel)
            status = "MATCH" if verdict == "PASS" else "NOMATCH"
            if verdict == "PASS":
                if src not in self._asm:
                    self._asm[src] = self.asm.transcribed(src)
                if self._asm[src].get("%08x" % va):
                    status, verdict = "ASM_TRANSCRIPTION", "assembly transcription, not decompiled"
        rec["status"], rec["verdict"], rec["ours_size"] = status, verdict, len(data)
        if context is not None:
            context.update({"obj": obj, "coff": c, "symbol": sym, "data": data, "rel": rel, "relocs": relocs,
                            "fp": fp, "src": src, "ident": ident, "flags": list(flags), "ltcg": bool(stubs)})
        types = collections.Counter(REL_NAMES.get(e[0], str(e[0])) for e in relocs.values())
        rec["relocations"] = {k: n // (2 if k == "SECTION" else 4) for k, n in types.items()} if not stubs else \
            {"ltcg_bytes": len(relocs)}
        cmp_ = compare(self.retail(va, fp["size"]), self.F.unpack_mask(fp["mask"]), data, relocs, self.range,
                       status, verdict)
        rec.update({k: cmp_[k] for k in ("retail", "ours", "minus", "plus", "signatures", "diff")})
        return rec


def _write(path, data):
    tmp = path.with_name("." + path.name + ".%d.tmp" % threading.get_ident())
    tmp.write_text(json.dumps(data, indent=1) + "\n")
    os.replace(tmp, path)


def _addresses(args):
    out = []
    for a in args.addresses:
        out.append(int(a, 16))
    if args.file:
        for line in Path(args.file).read_text().splitlines():
            line = line.split("#", 1)[0].strip()
            if line:
                out.append(int(line.split()[0], 16))
    if args.pool:
        archived = set()
        if args.exclude_archived:
            archived = {d for d in os.listdir(args.exclude_archived) if re.fullmatch(r"[0-9a-f]{8}", d)}
        for x in json.loads(Path(args.pool).read_text()):
            if x["reason"].startswith("PARTIAL") or x["address"] in archived or not isinstance(x["diff"], int):
                continue
            if args.min_diff <= x["diff"] <= args.max_diff and x["size"] >= args.min_size:
                out.append(int(x["address"], 16))
    return list(dict.fromkeys(out))


def cmd_collect(args):
    co = Checkout(args.repo, args.image)
    out = Path(args.out)
    (out / "records").mkdir(parents=True, exist_ok=True)
    todo = [va for va in _addresses(args) if args.force or not (out / "records" / ("%08x.json" % va)).exists()]
    groups = collections.defaultdict(list)
    for va in todo:
        src, _ident = co.locate(va)
        groups[src].append(va)              # one source compiled by one worker at a time
    meta = {"schema": SCHEMA, "repo": str(co.root), "head": None, "image": str(co.image), "started": time.time(),
            "addresses": len(todo)}
    try:
        from _matching import git
        meta["head"] = git(co.root, "rev-parse", "HEAD")
        meta["dirty"] = bool(git(co.root, "status", "--porcelain", "--untracked-files=no"))
    except Exception as exc:                # metadata only
        meta["head_error"] = str(exc)
    _write(out / ("collect-%d.json" % int(meta["started"])), meta)

    def run(vas):
        done = []
        for va in vas:
            t = time.time()
            try:
                rec = co.collect(va)
            except Exception as exc:
                rec = {"schema": SCHEMA, "address": "%08x" % va, "status": "ERROR", "signatures": [],
                       "verdict": "%s: %s" % (type(exc).__name__, str(exc)[:300])}
            rec["seconds"] = round(time.time() - t, 2)
            _write(out / "records" / ("%08x.json" % va), rec)
            done.append(rec["status"])
        return done

    counts = collections.Counter()
    with ThreadPoolExecutor(max_workers=args.jobs) as ex:
        for done in ex.map(run, groups.values()):
            counts.update(done)
    print("collected %d into %s: %s" % (len(todo), out / "records", dict(counts)))
    return 0


def load_records(out):
    return [json.loads(p.read_text()) for p in sorted(Path(out, "records").glob("*.json"))]


def cmd_classify(args):
    pool = {x["address"]: x for x in json.loads(Path(args.pool).read_text())} if args.pool else {}
    rows = []
    for r in load_records(args.out):
        p = pool.get(r["address"], {})
        rows.append({"address": r["address"], "status": r["status"], "verdict": (r.get("verdict") or "")[:160],
                     "size": r.get("size"), "ours": r.get("ours_size"), "minus": r.get("minus"),
                     "plus": r.get("plus"), "sig": r.get("signatures", []),
                     "retail_frame": (r.get("retail") or {}).get("frame"),
                     "ours_frame": (r.get("ours") or {}).get("frame"), "source": r.get("source"),
                     "flags": r.get("flags"), "tries": p.get("tries"), "module": p.get("module"),
                     "reason": (p.get("reason") or "")[:140]})
    _write(Path(args.out, "classified.json"), rows)
    print("status:", dict(collections.Counter(r["status"] for r in rows)))
    print("signatures:", dict(collections.Counter(s for r in rows for s in r["sig"]).most_common()))
    return 0


def cmd_show(args):
    p = Path(args.out, "records", "%08x.json" % int(args.address, 16))
    if not p.exists():
        raise SystemExit("no record %s" % p)
    r = json.loads(p.read_text())
    print("%s  0x%s  %s  [%s]" % (r["status"], r["address"], r.get("symbol"), " ".join(r.get("flags") or [])))
    print("  %s" % r.get("verdict", ""))
    print("  signatures: %s" % (", ".join(r.get("signatures", [])) or "-"))
    for side in ("retail", "ours"):
        print("  %-6s %s" % (side, json.dumps(r.get(side))))
    if r.get("relocations"):
        print("  relocations: %s" % json.dumps(r["relocations"]))
    print("\n".join(r.get("diff") or []) or "normalised streams identical")
    return 0


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    sub = ap.add_subparsers(dest="cmd", required=True)
    c = sub.add_parser("collect", help="build and compare candidates into DIR/records")
    c.add_argument("--repo", required=True)
    c.add_argument("--out", required=True)
    c.add_argument("--image")
    c.add_argument("addresses", nargs="*")
    c.add_argument("--file", help="one hexadecimal address per line, # comments")
    c.add_argument("--pool", help="pool.json candidates (filters below; partial rows skipped)")
    c.add_argument("--min-diff", type=int, default=1)
    c.add_argument("--max-diff", type=int, default=24)
    c.add_argument("--min-size", type=int, default=16)
    c.add_argument("--exclude-archived", help="matching-attempts directory: skip addresses with an archive")
    c.add_argument("--jobs", type=int, default=8)
    c.add_argument("--force", action="store_true", help="rebuild existing records")
    k = sub.add_parser("classify", help="aggregate DIR/records into DIR/classified.json")
    k.add_argument("--out", required=True)
    k.add_argument("--pool")
    s = sub.add_parser("show", help="print one record")
    s.add_argument("--out", required=True)
    s.add_argument("address")
    args = ap.parse_args(argv)
    return {"collect": cmd_collect, "classify": cmd_classify, "show": cmd_show}[args.cmd](args)


if __name__ == "__main__":
    sys.exit(main())
