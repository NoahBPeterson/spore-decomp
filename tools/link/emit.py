#!/usr/bin/env python3
"""emit.py: compile every function's source and write its code with each reference resolved to a retail address.

For each retail function (tools/ci/fingerprints.jsonl) pick one source: a manifest row that still builds retail's bytes
(src/game, then match/slices, then generated), else the source with its `// @ 0x` marker. A byte-exact function's
references are read from its fingerprint (the addresses retail uses there); any other function's go through
tools/difftest's resolver. The result, work/link/emit/<n>.pickle, is what tools/link/link.py turns into objects.

usage: emit.py [--jobs N] [--only VA,VA]
"""
import argparse, collections, glob, hashlib, json, multiprocessing as mp, os, pickle, re, struct, sys, time, traceback

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
for d in ("tools/difftest", "tools/ci", "tools/matching", "tools/contrib"):
    sys.path.insert(0, os.path.join(ROOT, d))
import slice as S                      # noqa: E402
import fingerprint as FP               # noqa: E402
from coff import Coff, REL_DIR32, REL_REL32, REL_DIR32NB   # noqa: E402
import gate as G                       # noqa: E402
import run_all as RA                   # noqa: E402
import targets as TG                   # noqa: E402
import task as TASK                    # noqa: E402

OUT = os.path.join(ROOT, "work", "link", "emit")
CONST = ("??_C@", "__real@", "__xmm@", "__mask@@")
EH = ("__ehhandler$", "__ehfuncinfo$", "__unwindfunclet$", "__unwindtable$", "__catch$", "__tryblocktable$",
      "__catchsym$", "__tryend$", "__sehtable$", "__catchableTypes")


def fingerprints():
    return {int(d["va"], 16): d for d in map(json.loads, open(os.path.join(ROOT, "tools/ci/fingerprints.jsonl")))}


def jobs_by_source(fps, only):
    rows = collections.defaultdict(list)
    for m in G.all_manifests():
        for src, sym, va, fl in RA.read_rows([m], ""):
            rank = 0 if src.startswith("../src/game") else 1 if src.startswith("slices/") else 2
            rows[va].append((rank, src, sym, fl))
    # sources for a function no row matches, best first: a `// @ 0x` marker at a line start (src/game before
    # match/slices), one after code, then the file whose notes list it
    mark = collections.defaultdict(list)
    first = re.compile(r"(?mi)^//\s*@\s*0x0*([0-9a-f]{6,8})\b(?![^\n]*\(source in )")
    later = re.compile(r"(?i)\S[^\n]*//[^\n]*@\s*0x0*([0-9a-f]{6,8})\b")
    texts = [(f, open(f, errors="replace").read()) for f in TASK.sources()]
    for pat in (first, later):
        for f, t in texts:
            for x in pat.findall(t):
                if f not in mark[int(x, 16)]:
                    mark[int(x, 16)].append(f)
    for n in sorted(glob.glob(os.path.join(ROOT, "src/game/*/*/*.txt")) + glob.glob(os.path.join(ROOT, "match/slices/*/*.txt"))):
        if os.path.basename(n) not in ("nonmatching.txt", "partial.txt"):
            continue
        d = os.path.dirname(n)
        f = d + ".cpp" if os.sep + "src" + os.sep in n else os.path.join(d, os.path.basename(d) + ".cpp")
        if os.path.isfile(f):
            for va, _x, _y in S.read_rows(n):
                if f not in mark[va]:
                    mark[va].append(f)
    out = collections.defaultdict(list)
    nosrc = []
    for va in sorted(only or fps):
        r = [x[1:] for x in sorted(rows.get(va, []), key=lambda x: x[0])]
        if r:
            out[r[0][0]].append((va, r, mark.get(va)))
        elif mark.get(va):
            out[mark[va][0]].append((va, r, mark[va]))
        else:
            nosrc.append(va)
    return out, nosrc


_OBJ = {}
_COFF = {}


def build(src, flags):
    k = (src, tuple(flags))
    if k not in _OBJ:
        obj, log = S.compile_obj(src, list(flags))
        _OBJ[k] = (obj, log)
    return _OBJ[k]


def coff(obj):
    if obj not in _COFF:
        if len(_COFF) > 8:
            _COFF.clear()
        c = Coff(obj)
        c.path = obj
        _COFF[obj] = (c, FP.parse_coff(obj))
    return _COFF[obj]


def ident(f):
    rel = os.path.relpath(f, ROOT)
    if rel.startswith("src" + os.sep):
        stem = os.path.splitext(os.path.basename(f))[0]
        return stem if S.module_dir(stem) else "%s/%s" % (os.path.basename(os.path.dirname(f)), stem)
    return rel.split(os.sep)[2] if rel.startswith("match" + os.sep + "slices") else "none"


def retail_targets(fp):
    """{offset: retail's 4-byte field} for the masked address fields"""
    mb = TG.masked_bytes(fp) or {}
    return mb


class Emitter:
    def __init__(self, fps):
        self.fps = fps
        self.ctx = None

    def context(self):
        if self.ctx is None:
            import equiv as E, resolve as R
            self.E, self.R = E, R
            self.ctx = E.context()
        return self.ctx

    def annots(self, src, sid):
        return self.R.source_annotations([src] + glob.glob(os.path.join(os.path.dirname(src), "*.h"))
                                         + S.sibling_headers(src)) if src.count(os.sep + "slices" + os.sep) else \
            self.R.source_annotations([src] + glob.glob(os.path.join(S.slice_dir(sid), "*.h")) + S.sibling_headers(src))

    def exact(self, va, row):
        src, sym, fl = row
        path = os.path.normpath(os.path.join(ROOT, "match", src))
        obj, log = build(path, fl)
        if obj is None:
            return None
        c, (secs, syms) = coff(obj)
        name = RA.resolve(syms, sym)
        if name is None:
            return None
        data, rel = FP.extract(secs, syms, name)
        if FP.check(self.fps[va], data, rel) != "PASS":
            return None
        fs = c.by_name.get(name)
        if fs is None or not fs.defined:
            return None
        sec = c.sections[fs.secno - 1]
        simple = True
        for off, si, typ in sec.relocs:
            s = c.syms[si]
            if s.secno == fs.secno:
                continue
            if s.name.startswith(EH) or (s.defined and s.cls == 3 and s.naux) or not fs.value <= off < fs.value + self.fps[va]["size"]:
                simple = False
        addr, local = {}, {fs.secno - 1}
        if not simple:
            self.context()
            sid = ident(path)
            r = self.ctx["res"].resolve(c, fs, va, self.annots(path, sid))
            addr, local = dict(r.addr), set(r.local_sections) | {fs.secno - 1}
        return self.pack(va, c, fs, addr, local, self.fps[va], "exact", src)

    def file_flags(self, src):
        """the flags most of a src/game file's manifest rows use, or None"""
        if not hasattr(self, "_ff"):
            self._ff = {}
            c = collections.defaultdict(collections.Counter)
            for m in G.all_manifests():
                for s_, _sym, _va, f in RA.read_rows([m], ""):
                    c[os.path.normpath(os.path.join(ROOT, "match", s_))][" ".join(f)] += 1
            self._ff = {k: v.most_common(1)[0][0] for k, v in c.items()}
        return self._ff.get(os.path.normpath(src))

    def row(self, va, row):
        """a manifest row's function although its bytes are not retail's here"""
        src, sym, fl = row
        path = os.path.normpath(os.path.join(ROOT, "match", src))
        obj, _log = build(path, fl)
        if obj is None:
            return None
        c, (_secs, syms) = coff(obj)
        fs = c.by_name.get(RA.resolve(syms, sym))
        if fs is None or not fs.defined:
            return None
        self.context()
        r = self.ctx["res"].resolve(c, fs, va, self.annots(path, ident(path)))
        return self.pack(va, c, fs, dict(r.addr), set(r.local_sections) | {fs.secno - 1}, None, "other", src)

    def other(self, va, src):
        self.context()
        sid = ident(src)
        fl = self.file_flags(src)
        game = os.sep + os.path.join("src", "game") + os.sep in src
        t = self.E.prepare(sid, va, src=src, flags_override=fl if game else None, log=lambda *a, **k: None)
        if fl and not getattr(t, "fsym", None):         # the other choice of flags
            t = self.E.prepare(sid, va, src=src, flags_override=None if game else fl, log=lambda *a, **k: None)
        if not getattr(t, "res", None) or not getattr(t, "fsym", None):
            return None, getattr(t, "reason", "no object")
        try:
            self.E.audit_bind(t, lambda *a, **k: None)
        except Exception:
            pass
        t.coff.path = t.obj
        return self.pack(va, t.coff, t.fsym, dict(t.res.addr), set(t.res.local_sections) | {t.fsym.secno - 1}, None,
                         "other", os.path.relpath(src, ROOT)), None

    def distance(self, e):
        """how far a function's code is from retail's at a glance: its size, and 1 more when `ret` pops other bytes"""
        size = self.fps[e["va"]]["size"]
        code = e["secs"][e["entry"][0]][3][e["entry"][1]:]
        pops = self.pops(code)
        want = self.pops(self.context()["img"].read(e["va"], size))
        return min(abs(len(code) - size) / float(size), 1.0) + (1 if pops and want and pops != want else 0)

    def pops(self, code):
        if not hasattr(self, "_md"):
            import capstone
            self._md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        return {o for _a, _n, m, o in self._md.disasm_lite(bytes(code), 0) if m == "ret"}

    def numbers(self, va, data, rel):
        """an address our source writes as a plain number, where retail's function holds that address as an address:
        make it one (added to rel)"""
        img = self.context()["img"]
        want = set()
        for p in img.reloc_positions(va, self.fps[va]["size"]):
            want.add(int.from_bytes(img.read(p, 4), "little"))
        busy = {o + k for o, _t, _x in rel for k in range(-3, 4)}
        data = bytearray(data)
        for o in range(1, len(data) - 3):
            v = int.from_bytes(data[o:o + 4], "little")
            if v in want and o not in busy and v >= 0x401000:
                rel.append((o, REL_DIR32, ("V", v, "number")))
                data[o:o + 4] = b"\0\0\0\0"
        return bytes(data)

    def startable(self, a):
        """an address a resolved name may be given: data, or a function start we know. A source comment can name the
        middle of a function, a `ret` byte or padding (`GetPlayerTribe(); // 0x00b1fe90`, or `Cast(int id); // +0x0c
        (0x01186577 = ...)`, a type id), and every call through that name then went to a stub; left unresolved, the
        name goes to link.py's learn() instead"""
        img = self.context()["img"]
        t = img.section(".text")
        return not (t and t[0] <= a < t[0] + t[1]) or a in self.fps or a in img.start_set

    def pack(self, va, c, fs, addr, local, fp, kind, src):
        """One function: its sections, each with relocations against ('S', section), ('V', va, name), ('N', name),
        ('A', absolute value)"""
        mb = retail_targets(fp) if fp else {}
        secs, todo, done = {}, [fs.secno - 1], set()
        while todo:
            i = todo.pop()
            if i in done:
                continue
            done.add(i)
            sec = c.sections[i]
            rel = []
            for off, si, typ in sec.relocs:
                s = c.syms[si]
                if typ not in (REL_DIR32, REL_REL32, REL_DIR32NB):
                    # a thread-local variable: its offset in .tls (fingerprint.tls_offset)
                    m = re.fullmatch(r"\?tls_([0-9a-f]+)@@.*|_tls_([0-9a-f]+)", s.name)
                    rel.append((off, typ, ("T", s.name, int(m.group(1) or m.group(2), 16) if m else s.value)))
                    continue
                o = off - fs.value
                if s.secno == i + 1:
                    tgt = ("S", i, s.value)
                elif s.name == "__except_list" or s.secno == -1:
                    tgt = ("A", s.value if s.secno == -1 else 0)
                elif fp and i == fs.secno - 1 and 0 <= o < fp["size"] and all(o + k in mb for k in range(4)) \
                        and not (s.defined and (s.name.startswith(CONST + EH) or (s.cls == 3 and s.naux))):
                    ours = struct.unpack_from("<I", sec.data, off)[0]
                    field = int.from_bytes(bytes(mb[o + k] for k in range(4)), "little")
                    a = (field - ours) & 0xFFFFFFFF if typ != REL_REL32 else (va + o + 4 + field - ours) & 0xFFFFFFFF
                    tgt = ("V", a, s.name)
                elif si in addr and self.startable(addr[si]):
                    tgt = ("V", addr[si], s.name)
                elif s.defined:
                    tgt = ("S", s.secno - 1, s.value) + ((s.name,) if s.name.startswith("??_7") else ())
                    todo.append(s.secno - 1)
                else:
                    tgt = ("N", s.name, bool(s.is_func) or typ == REL_REL32)
                rel.append((off, typ, tgt))
            data = sec.data
            if kind == "other" and i == fs.secno - 1:
                data = self.numbers(va, data, rel)
            secs[i] = (sec.name, sec.flags, sec.align, data, rel)
        return {"va": va, "kind": kind, "src": src, "entry": (fs.secno - 1, fs.value), "secs": secs, "name": fs.name,
                "obj": os.path.basename(c.path)}


_E = None


def work(job):
    global _E
    n, src, lst = job
    if _E is None:
        _E = Emitter(fingerprints())
        w = mp.current_process()._identity[0] if mp.current_process()._identity else 0
        base = os.environ.get("LINK_PREFIX_BASE")
        if base:
            os.environ["CL_WINEPREFIX"] = "%s%d" % (base, w)
    out, fails = [], []
    for va, rows, mark in lst:
        e, why = None, "no row"
        try:
            for r in rows:
                e = _E.exact(va, r)
                if e:
                    break
            whys, got = [], []
            for f in (mark or []) if e is None else []:
                try:
                    e, why = _E.other(va, f)
                except Exception as x:
                    why = "%s: %s" % (type(x).__name__, str(x)[:120])
                    if "exhausted" in why:              # the resolver's placeholder addresses ran out: start afresh
                        _E.E._ctx.clear()
                        _E.ctx = None
                        try:
                            e, why = _E.other(va, f)
                        except Exception as x:
                            why = "%s: %s" % (type(x).__name__, str(x)[:120])
                if e:
                    got.append((_E.distance(e), len(got), e))
                    if got[-1][0] < 0.5:                # like retail's: the preferred source it is
                        break
                else:
                    whys.append("%s: %s" % (os.path.basename(f), why))
            if got:                                     # several sources, the preferred one a stub: the closest
                e = min(got, key=lambda g: g[:2])[2]
            if e is None and rows:
                e = _E.row(va, rows[0])
            if e is None:
                why = " / ".join(whys) or "row does not build retail's bytes"
        except Exception as x:
            why = "%s: %s" % (type(x).__name__, str(x)[:120])
            if os.environ.get("LINK_DEBUG"):
                traceback.print_exc()
        if e:
            out.append(e)
        else:
            fails.append(("%08x" % va, str(why)[:300], src))
    with open(os.path.join(OUT, "%05d.pickle" % n), "wb") as f:
        pickle.dump(out, f, protocol=4)
    return len(out), fails, collections.Counter(x["kind"] for x in out)


LIBS = {        # symbols/lib_names.txt's library -> (source directories, flags)
    "lib_png": (["src/libpng-1.2.25"], ["/fp:fast", "/Iwork/third_party/src/zlib-1.2.3"]),
    "lib_zlib": (["src/zlib-1.2.3"], ["/fp:fast"]),
    "lib_jpeg": (["build/jpeg-6a-retail"], ["/fp:fast", "/Iwork/third_party/build/jpeg-6a-inc"]),
    "lib_openssl": (["build/openssl-0.9.8g-d2110920/crypto", "build/openssl-0.9.8g-d2110920/crypto/*",
                     "build/openssl-0.9.8g-d2110920/ssl"],
                    ["/Iwork/third_party/build/openssl-0.9.8g-d2110920/include",
                     "/Iwork/third_party/build/openssl-0.9.8g-d2110920/crypto", "/Iwork/third_party/build/openssl-0.9.8g-d2110920",
                     "/DOPENSSL_SYSNAME_WIN32", "/DWIN32_LEAN_AND_MEAN", "/DL_ENDIAN", "/DDSO_WIN32", "/DOPENSSL_THREADS",
                     "/D_CRT_SECURE_NO_DEPRECATE", "/DOPENSSL_NO_CAMELLIA", "/DOPENSSL_NO_RC5", "/DOPENSSL_NO_MDC2"])}


def libraries(missing):
    """emissions for the published libraries' functions no manifest row builds, from the libraries' own sources"""
    want = collections.defaultdict(dict)
    for line in open(os.path.join(ROOT, "symbols", "lib_names.txt")):
        p = line.split()
        if len(p) > 1 and re.fullmatch("[0-9a-f]{8}", p[0]) and "::" in p[1]:
            lib, name = p[1].split("::", 1)
            if lib in LIBS and int(p[0], 16) in missing:
                obj = re.search(r"# lib (\S+)\.obj", line)       # two files can each have a static function of one name
                want[lib][name, obj.group(1) if obj and lib != "lib_openssl" else ""] = int(p[0], 16)
    out, e = [], Emitter(fingerprints())
    for lib, names in want.items():
        dirs, flags = LIBS[lib]
        base = ["/O2", "/arch:SSE", "/MD", "/Gy", "/TC", "/GS-"] + flags
        files = [f for d in dirs for f in sorted(glob.glob(os.path.join(ROOT, "work/third_party", d, "*.c")))]
        for f in files:
            text, stem = open(f, errors="replace").read(), os.path.basename(f)[:-2]
            here = [(n, o) for n, o in names if o in ("", stem) and re.search(r"\b%s\b" % re.escape(n), text)]
            if not here:
                continue
            obj, _log = build(f, base + ["/I" + os.path.relpath(os.path.dirname(f), ROOT)])
            if obj is None:
                continue
            c = Coff(obj)
            c.path = obj
            for n, o in here:
                fs = c.by_name.get("_" + n)
                if (n, o) in names and fs is not None and fs.defined and fs.is_func:
                    va = names.pop((n, o))
                    out.append(e.pack(va, c, fs, {}, set(), None, "library", os.path.relpath(f, ROOT)))
        print("%s: no source found for %d functions: %s" % (lib, len(names), " ".join(sorted(n for n, _ in names)[:12])))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--jobs", type=int, default=16)
    ap.add_argument("--only")
    a = ap.parse_args()
    os.makedirs(OUT, exist_ok=True)
    for f in glob.glob(os.path.join(OUT, "*.pickle")):
        os.remove(f)
    fps = fingerprints()
    js, nosrc = jobs_by_source(fps, {int(x, 16) for x in a.only.split(",")} if a.only else None)
    todo = []
    for src, l in js.items():
        for k in range(0, len(l), 150):
            todo.append((src, l[k:k + 150]))
    todo.sort(key=lambda x: -len(x[1]))
    todo = [(n, s, l) for n, (s, l) in enumerate(todo)]
    print("%d functions, %d without source, %d jobs" % (len(fps), len(nosrc), len(todo)), flush=True)
    t0, done, kinds, fails = time.time(), 0, collections.Counter(), []
    with mp.Pool(a.jobs) as p:
        for i, (n, f, k) in enumerate(p.imap_unordered(work, todo), 1):
            done += n
            fails += f
            kinds.update(k)
            if i % 200 == 0 or i == len(todo):
                print("%d/%d jobs, %d functions, %d failed, %.0fs" % (i, len(todo), done, len(fails), time.time() - t0),
                      flush=True)
    if not a.only:
        miss = set(nosrc) | {int(f[0], 16) for f in fails}
        libs = libraries(miss)
        with open(os.path.join(OUT, "libs.pickle"), "wb") as f:
            pickle.dump(libs, f, protocol=4)
        kinds["library"] = len(libs)
    json.dump({"kinds": kinds, "fails": fails, "nosrc": ["%08x" % v for v in nosrc]},
              open(os.path.join(ROOT, "work", "link", "emit.json"), "w"), indent=0)
    print(dict(kinds))
    print(collections.Counter(re.sub(r"[0-9a-fx]{6,}|\d+", "#", f[1])[:70] for f in fails).most_common(20))


if __name__ == "__main__":
    main()
