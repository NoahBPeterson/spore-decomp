#!/usr/bin/env python3
"""unmatched_check: what a change does to the functions CI does not check. Report only.

CI (tools/ci/gate.py) and phase2_verify.py check exact rows (manifest.txt) and proven-equivalent rows
(equivalent.txt). The other functions in the same files (nonmatching.txt, partial.txt, or no row) can change silently:
a rewritten body, a deleted local struct whose header disagrees on a member only unmatched code uses, or a call that
now goes elsewhere. Phase 2 cleanups #876, #879, #880 and #882 changed about 254 such functions that way, and every
check passed. This builds those functions before and after the change and compares them with retail.

  .venv/bin/python tools/contrib/unmatched_check.py [--repo .] [--base upstream/main] [--head HEAD] [--only PATH ...]
                                                    [--json OUT] [--jobs 8]

1. Files: every src/game/**.cpp with row files that changed, whose row files changed, or that reaches a changed file
   through #include (next to the including file, then src/game/include, match/include, match/include/vc71).
2. Base, then head, is written with `git archive` into the same temporary directory (anonymous-namespace names and
   __FILE__ agree); work/toolchain and work/third_party are linked. Nothing in the checkout changes.
3. Each file is compiled with every flag set its unmatched functions use, through the tree's run_all.compile_one
   (flags: slice.choose_flags, or a `flags` note in partial.txt). Exact and equivalent rows at head are skipped.
4. Functions are bound by address (slice.find_symbol; an overload picked by definition order is corrected by parameter
   count). Relocation targets are compared by what they are: a `// @` address, a name tools/ci/targets.py places, a
   `// 0x...` note next to a declaration in the source or a header it includes, a place in the function itself, a
   string literal's bytes, or a no-address helper's own bytes and targets.
5. For each unmatched function whose build changed, four sets per build, the function and the no-address helpers it
   calls (retail inlines them) together: member offsets (memory operands not on the stack), constants (immediates,
   except 0, 1 and -1, stack adjustments and relocated ones), known target addresses (call and data targets, the
   addend included) and float constants (__real@ literals; retail: the 4 and 8 bytes at each address it uses).
   Retail's sets come from its function at the same address (size from tools/ci/fingerprints.jsonl, else our
   build's), read from work/SporeApp.analysis.bin (tools/contrib/make_image.py).
     away from retail   the head build uses a value neither the base build nor retail uses, or stopped using one
                        retail uses
     unplaced name      the head build calls or reads a name with no known address that the base build did not
                        (compared by identifier, stand-in suffixes dropped): it cannot be checked against retail.
                        A name the base build already called under a type the change renamed in that file (a stand-in
                        replaced by its real class: lines that differ only in identifiers, one new name per old one)
                        is not new
     changed            the sets differ, but nothing was lost or gained against retail (not a clean bill: a branch
                        or a reordered call does not show in these sets)
     codegen only       same sets: register allocation, scheduling, code layout
   and also: unchanged, missing at head (no marker or row at head, or the symbol is gone), no longer compiles (the
   base builds and the head does not), compiles at head only, new at head, can't bind, does not compile (neither
   side builds). Without the retail image, "changed (no retail image)" replaces away / changed.
   Away, unplaced, missing and no longer compiles are flagged: read each.

Limits: a changed branch condition, a changed call count to the same target, or a constant 0/1 does not show; a helper
with no address is compared through its callers only; flag choice follows slice.choose_flags; data the function reads
through EH tables is not compared; a value that moves from one set to another (a member offset that becomes an
immediate, a literal address in place of a relocated one) counts as new in one and lost in the other. A port of the
tool the Phase 2 repairs used to find those breaks (the parts the readings relied on); its closer/further byte
distance is left out, since reading #882's results found it a poor guide (3 of 6 sampled "closer" functions were
broken).
"""
import argparse
import bisect
import hashlib
import inspect
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import tempfile
import time
import traceback
from collections import Counter, defaultdict
from concurrent.futures import ThreadPoolExecutor

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import closeness        # noqa: E402 (tools/contrib/closeness.py: local only, with the image)

ROW_FILES = {"manifest.txt": "exact", "equivalent.txt": "equivalent",
             "partial.txt": "partial", "nonmatching.txt": "nonmatching"}
RANK = {"exact": 4, "equivalent": 3, "partial": 2, "nonmatching": 1}
COVERED = ("exact", "equivalent")
MARKER = re.compile(r"^\s*//\s*@\s*0x([0-9a-fA-F]{5,8})\b(?!.*\(source in )")
INC = re.compile(r'^\s*#\s*include\s*[<"]([^">]+)[">]', re.M)
INCLUDE_DIRS = ("src/game/include", "match/include", "match/include/vc71")
TEXT_EXT = (".cpp", ".c", ".h", ".hpp", ".inl", ".cxx")
FUNCLET = ("__ehhandler$", "__unwindfunclet$", "__catch$", "__tryend$", "$")
ANON_NS = re.compile(r"\?A0x[0-9a-f]{8}")
STUB_SUFFIX = re.compile(r"_s[0-9a-f]{4}_[0-9a-f]{4}")      # slice stand-in suffix (cFoo_s0055_beb0)
EH_DATA = ("__ehfuncinfo$", "__unwindtable$", "__tryblocktable$", "__catchsym$")
REL_SIZES = {0x06: 4, 0x07: 4, 0x14: 4, 0x0B: 4, 0x0A: 2}     # DIR32, DIR32NB, REL32, SECREL, SECTION
REL_DIR32, REL_REL32 = 0x06, 0x14
ARCHIVE = ["src/game", "match/include", "tools/matching", "tools/difftest", "symbols"]
ARCHIVE_OPTIONAL = [":(glob)tools/ci/*.py", ":(glob)match/slices/**/*.h", ":(glob)match/slices/**/*.hpp",
                    ":(glob)match/slices/**/*.inl"]
# compiler options refused before compiling (gate.py refuses everything outside its list; these are the dangerous ones)
# (/fp:fast is a floating-point option, not one of the /F file options)
BAD_FLAG = re.compile(r"^(@|/B|/F(?!p:)|/Y|/link)", re.I)


def git(repo, *args, binary=False):
    r = subprocess.run(["git", "-C", repo, *args], capture_output=True)
    if r.returncode:
        raise RuntimeError("git %s failed: %s" % (" ".join(args), r.stderr.decode(errors="replace").strip()))
    return r.stdout if binary else r.stdout.decode("utf-8", errors="replace")


class GitTree:
    """Text files of a git ref under src/game and match/include (for the include graph and row files)."""

    def __init__(self, repo, ref):
        self.repo, self.ref = repo, ref
        out = git(repo, "ls-tree", "-r", "--name-only", ref, "--", "src/game", "match/include")
        self.files = set(out.split("\n")) - {""}
        self._cache = {}
        self._proc = None

    def read(self, path):
        if path in self._cache:
            return self._cache[path]
        text = None
        if path in self.files:
            if self._proc is None:
                self._proc = subprocess.Popen(["git", "-C", self.repo, "cat-file", "--batch"],
                                              stdin=subprocess.PIPE, stdout=subprocess.PIPE)
            self._proc.stdin.write(("%s:%s\n" % (self.ref, path)).encode())
            self._proc.stdin.flush()
            head = self._proc.stdout.readline().decode().split()
            if len(head) == 3 and head[1] == "blob":
                data = self._proc.stdout.read(int(head[2]))
                self._proc.stdout.read(1)
                text = data.decode("latin-1")
        self._cache[path] = text
        return text

    def close(self):
        if self._proc:
            self._proc.stdin.close()
            self._proc.wait()
            self._proc = None


def include_graph(files, read):
    """{file: set(files it includes)} over the given repo-relative files (quoted or angle includes, resolved next to
    the including file, then the include directories)."""
    fileset = set(files)
    graph = {}
    for f in files:
        if not f.endswith(TEXT_EXT):
            continue
        text = read(f) or ""
        out = set()
        for name in INC.findall(text):
            for d in (os.path.dirname(f),) + INCLUDE_DIRS:
                c = os.path.normpath(os.path.join(d, name)).replace(os.sep, "/")
                if c in fileset:
                    out.add(c)
                    break
        graph[f] = out
    return graph


def reaching(graph, changed):
    """files whose include closure contains a changed file (the changed files included)"""
    rev = defaultdict(set)
    for f, incs in graph.items():
        for i in incs:
            rev[i].add(f)
    seen, todo = set(), [c for c in changed]
    while todo:
        f = todo.pop()
        if f in seen:
            continue
        seen.add(f)
        todo.extend(rev.get(f, ()))
    return seen


def row_dir(cpp):
    """src/game/A/B.cpp -> src/game/A/B (the row files sit there)"""
    return cpp[:-len(".cpp")] if cpp.endswith(".cpp") else cpp


def has_rows(files, cpp):
    d = row_dir(cpp)
    return any(d + "/" + n in files for n in ROW_FILES)


def select_files(trees, changed):
    """changed src/game .cpp files with rows, .cpp files whose row files changed, and .cpp files with rows that reach
    a changed file through #include, at either revision"""
    out = set()
    for t in trees:
        graph = include_graph(sorted(t.files), t.read)
        hit = reaching(graph, [c for c in changed if c in t.files])
        for f in hit:
            if f.startswith("src/game/") and f.endswith(".cpp") and has_rows(t.files, f):
                out.add(f)
        for c in changed:
            if os.path.basename(c) in ROW_FILES:
                cpp = os.path.dirname(c) + ".cpp"
                if cpp in t.files:
                    out.add(cpp)
    return sorted(out)


def norm_va(s):
    s = s.lower()
    return int(s[2:] if s.startswith("0x") else s, 16)


def parse_rows(texts, cpp):
    """{va: kind} for one source from its row files: texts {'manifest.txt': text or None, ...}. Manifest and
    equivalent rows count only when their source column names this file."""
    status = {}
    for fname, kind in ROW_FILES.items():
        for line in (texts.get(fname) or "").split("\n"):
            p = line.split("#", 1)[0].split()
            if not p:
                continue
            if kind in COVERED:
                if len(p) < 3 or not re.fullmatch(r"[0-9a-fA-F]{6,8}", p[2]):
                    continue
                src = os.path.normpath(os.path.join("match", p[0])).replace(os.sep, "/")
                if src != cpp:
                    continue
                va = int(p[2], 16)
            else:
                if not re.fullmatch(r"(0x)?[0-9a-fA-F]{6,8}", p[0]):
                    continue
                va = norm_va(p[0])
            if RANK[kind] > RANK.get(status.get(va), 0):
                status[va] = kind
    return status


def rows_anywhere(repo, ref):
    """addresses with a manifest or equivalent row in any row file at ref (whatever source the row names)"""
    out = git(repo, "grep", "-h", "-I", "", ref, "--", "*manifest.txt", "*equivalent.txt")
    vas = set()
    for line in out.split("\n"):
        p = line.split("#", 1)[0].split()
        if len(p) >= 3 and re.fullmatch(r"[0-9a-fA-F]{6,8}", p[2]):
            vas.add(int(p[2], 16))
    return vas


def note_rows(repo, ref):
    """{address: row files that list it} for every nonmatching / partial row at ref"""
    out = git(repo, "grep", "-I", "", ref, "--", "src/game/*nonmatching.txt", "src/game/*partial.txt")
    rows = {}
    for line in out.split("\n"):
        m = re.match(r"[^:]+:([^:]+):\s*([0-9a-fA-F]{8})\s", line)
        if m:
            rows.setdefault(int(m.group(2), 16), set()).add(m.group(1))
    return rows


def kept_copies(repo, base, head):
    """addresses that had notes in two sources or more at base and keep one of them at head: a duplicate went, the
    copy that stays was there before and is compared in its own file"""
    b, h = note_rows(repo, base), note_rows(repo, head)
    return {va for va, files in b.items() if len(files) > 1 and files & h.get(va, set())}


def markers(text):
    """addresses of the line-start `// @ 0xVA` markers (not `(source in ...)` pointers)"""
    out = []
    for line in (text or "").split("\n"):
        m = MARKER.match(line)
        if m:
            va = int(m.group(1), 16)
            if va not in out:
                out.append(va)
    return out


def strip_code(text):
    """comments removed (line breaks kept); braces inside string and char literals masked"""
    def repl(m):
        t = m.group(0)
        if t.startswith("/"):
            return "\n" * t.count("\n") if t.startswith("/*") else ""
        return t.replace("{", "\x01").replace("}", "\x02")        # braces in literals do not nest
    return re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', repl, text, flags=re.S)


def body_change(a, b):
    """'same' text, 'renamed' (only identifiers differ: types, members, functions), 'edited', or '?'"""
    if a is None or b is None:
        return "?"
    if a == b:
        return "same"
    ident = re.compile(r"[A-Za-z_]\w*")
    return "renamed" if ident.sub("I", a) == ident.sub("I", b) else "edited"


def bodies(text):
    """{va: normalised source of the definition after its `// @ 0xVA` marker} (from the marker to the end of the
    first brace block, comments dropped, whitespace collapsed)"""
    lines = (text or "").split("\n")
    starts = [(i, int(m.group(1), 16)) for i, l in enumerate(lines) for m in [MARKER.match(l)] if m]
    out = {}
    for k, (i, va) in enumerate(starts):
        end = starts[k + 1][0] if k + 1 < len(starts) else len(lines)
        code = strip_code("\n".join(lines[i + 1:end]))
        j = code.find("{")
        if j >= 0:
            depth = 0
            for n, ch in enumerate(code[j:], j):
                depth += {"{": 1, "}": -1}.get(ch, 0)
                if depth == 0:
                    code = code[:n + 1]
                    break
        out.setdefault(va, " ".join(code.split()))
    return out


def func_symbols(coff):
    """defined function symbols, name -> Sym (first wins)"""
    out = {}
    for s in sorted(coff.syms.values(), key=lambda s: s.index):
        if s.defined and s.is_func and s.cls in (2, 3) and s.name not in out:
            out[s.name] = s
    return out


def func_extent(coff, sym):
    """(start, end) of a function and the EH funclets / labels the compiler places after it, int3 padding dropped
    (tools/ci/fingerprint.extract)"""
    sec = coff.section_of(sym)
    later = sorted(s.value for s in coff.syms.values()
                   if s.secno == sym.secno and s.value > sym.value and s.cls in (2, 3) and s.is_func
                   and not s.name.startswith(FUNCLET))
    end = later[0] if later else len(sec.data)
    data = sec.data[sym.value:end]
    n = len(data.rstrip(b"\xcc"))
    if data[n - 1:n + 1] == b"\xeb\xcc":     # a short jump's displacement, not padding (fingerprint.code_size)
        n += 1
    return sym.value, sym.value + n


def raw_function(coff, sym):
    """(bytes, [(offset, type, target Sym)]) of a function"""
    sec = coff.section_of(sym)
    a, b = func_extent(coff, sym)
    rel = sorted((v - a, t, coff.syms[s]) for v, s, t in sec.relocs if a <= v < b)
    return sec.data[a:b], rel


def string_key(coff, sym):
    """the bytes of a data symbol up to the next symbol in its section (at most 256): a string literal's identity"""
    sec = coff.section_of(sym)
    nxt = sorted(s.value for s in coff.syms.values() if s.secno == sym.secno and s.value > sym.value)
    end = min(nxt[0] if nxt else len(sec.data), sym.value + 256)
    return hashlib.sha1(sec.data[sym.value:end]).hexdigest()[:16]


class Identities:
    """Relocation targets of one object, as comparable identities (see the module docstring, step 5)."""

    def __init__(self, coff, bound, claim=None):
        self.coff, self.bound, self.claim = coff, bound, claim or (lambda name, own: None)
        self._fn = {}
        self.claims = {ANON_NS.sub("?A0x", n): va for n, va in bound.items()}   # name -> address, for the other side

    def of(self, fsym, tsym, own, depth=0):
        if tsym.secno > 0 and tsym.secno == fsym.secno:
            return ("self", tsym.value - fsym.value)
        name = tsym.name
        if name.startswith("__ehhandler$"):
            return ("eh",)                  # mov eax, offset funcinfo; jmp __CxxFrameHandler3: named after the function
        if name.startswith(EH_DATA):
            return ("ehdata",)
        if name in self.bound:
            return ("va", self.bound[name])
        va = self.claim(name, own)
        if va is not None:
            self.claims.setdefault(ANON_NS.sub("?A0x", name), va)
        if tsym.defined:
            sec = self.coff.section_of(tsym)
            if tsym.is_func and sec.is_code:
                # a helper defined here: its own bytes and targets, so a renamed copy with the same body compares
                # equal and a changed body shows in every caller; plus the address its name claims, if any
                h = self.fn_hash(tsym, depth + 1) if depth < 3 else ANON_NS.sub("?A0x", name)
                return ("fn", h, va, ANON_NS.sub("?A0x", name))
            if name.startswith("$SG") or (name.startswith("$") and not sec.is_code):
                return ("str", string_key(self.coff, tsym))
        if va is not None:
            return ("va", va)
        return ("name", ANON_NS.sub("?A0x", name))

    def fn_hash(self, sym, depth=1):
        if sym.name in self._fn:
            return self._fn[sym.name]
        self._fn[sym.name] = "cycle"
        data, rel = raw_function(self.coff, sym)
        h = hashlib.sha1(data)
        for off, typ, t in rel:
            h.update(repr((off, typ, self.of(sym, t, None, depth))).encode())
        self._fn[sym.name] = h.hexdigest()[:16]
        return self._fn[sym.name]

    def function(self, sym, own):
        """{'name', 'data', 'relocs': [(off, type, identity)], 'helpers': [(data, relocs)]} of a function bound to
        address `own`; helpers are the functions defined in the object without an address that it calls (two
        levels), which retail usually inlines"""
        data, rel = raw_function(self.coff, sym)
        return {"name": sym.name, "data": data,
                "relocs": [(off, typ, self.of(sym, t, own)) for off, typ, t in rel],
                "helpers": self.helpers(sym)}

    def helpers(self, sym, depth=2, seen=None):
        seen = set() if seen is None else seen
        out = []
        _data, rel = raw_function(self.coff, sym)
        for _off, _typ, t in rel:
            if t.name in seen or t.name in self.bound or not t.defined or not t.is_func or t.secno == sym.secno:
                continue
            if not self.coff.section_of(t).is_code or t.name.startswith(FUNCLET):
                continue
            seen.add(t.name)
            d, r = raw_function(self.coff, t)
            out.append((d, [(o, ty, self.of(t, tt, None)) for o, ty, tt in r]))
            if depth > 1:
                out += self.helpers(t, depth - 1, seen)
        return out


def equal_ident(i):
    """a target identity as compared between two builds: a helper by its body only (its claimed address can come
    from a note one side lacks)"""
    return i[:2] if i[0] == "fn" else i


def same_function(a, b):
    return a["data"] == b["data"] and \
        [(o, t, equal_ident(i)) for o, t, i in a["relocs"]] == [(o, t, equal_ident(i)) for o, t, i in b["relocs"]]


def with_claims(fn, claims):
    """fn with name targets the other build places (same decorated name) given that address"""
    rel = []
    for o, t, i in fn["relocs"]:
        if i[0] == "name" and i[1] in claims:
            i = ("va", claims[i[1]])
        elif i[0] == "fn" and len(i) > 3 and i[2] is None and i[3] in claims:
            i = ("fn", i[1], claims[i[3]], i[3])
        rel.append((o, t, i))
    return dict(fn, relocs=rel)


def leaf_ident(name):
    """the identifier a decorated name declares, without a slice stand-in suffix (string literals and constants
    keep their whole name; a function's local static is its own name, whatever its scope number)"""
    if name.startswith(("??_C@", "__real@", "__xmm@", "__mask@")):
        return name
    # ?name@?N??function: N is the number of the scope the static is in (a digit, or letters ending in @ from 10
    # up: ?BP@, ?CA@), so adding a { } block renames it; the guard flag $S<k> is numbered the same way
    m = re.match(r"\?([\w$]+)@\?(?:\d|[A-P]+@)\?\?", name)
    if m and re.match(r"\$S\d+$", m.group(1)):
        return "$S"
    k = (m.group(1), None) if m else mangled_key(name)
    return STUB_SUFFIX.sub("", k[0] if k else name)


def fmt_ident(i):
    kind, v = i[0], (i[1] if len(i) > 1 else "")
    if kind == "va":
        return "0x%08x" % v
    if kind == "self":
        return "self+0x%x" % v
    if kind == "fn":
        return "fn:%s%s" % (i[3] if len(i) > 3 else v, "@0x%08x" % i[2] if len(i) > 2 and i[2] is not None else "")
    return "%s:%s" % (kind, v)


def known_address(ident):
    """the address a target identity names, or None"""
    if ident[0] == "va":
        return ident[1]
    if ident[0] == "fn" and len(ident) > 2:
        return ident[2]
    return None


def our_mask(relocs):
    m = set()
    for off, typ, _i in relocs:
        m.update(range(off, off + REL_SIZES.get(typ, 4)))
    return m


def our_addresses(data, relocs):
    """addresses our relocations name, where known: DIR32 target + the addend in the bytes, REL32 target"""
    out = set()
    for off, typ, ident in relocs:
        a = known_address(ident)
        if a is None or typ not in (REL_DIR32, REL_REL32) or off + 4 > len(data):
            continue
        add = struct.unpack_from("<I" if typ == REL_DIR32 else "<i", data, off)[0]
        out.add((a + add) & 0xFFFFFFFF)
    return out


def retail_addresses(code, starts, va, size):
    """addresses retail's function uses: the absolute values its base relocations fix up, and the destinations of
    calls and jumps that leave the function"""
    import capstone
    out = {struct.unpack_from("<I", code, o)[0] for o in starts if o + 4 <= min(size, len(code))}
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    for ins in md.disasm(bytes(code[:size]), va):
        if (ins.mnemonic == "call" or ins.mnemonic.startswith("j")) and re.fullmatch(r"0x[0-9a-f]+|\d+", ins.op_str):
            dest = int(ins.op_str, 0)
            if not va <= dest < va + size:
                out.add(dest)
    return out


def mem_offsets(code, mask, size=None):
    """displacements of memory operands on a register that is not the stack (esp, and ebp when the function sets
    up a frame): member offsets and vtable slots. Displacements that are relocated are skipped."""
    import capstone
    from capstone import x86
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    size = len(code) if size is None else size
    insns = list(md.disasm(bytes(code[:size]), 0))
    frame = any(i.mnemonic == "mov" and i.op_str == "ebp, esp" for i in insns)
    out = set()
    for ins in insns:
        for op in ins.operands:
            if op.type != x86.X86_OP_MEM or not op.mem.base:
                continue
            reg = ins.reg_name(op.mem.base)
            if reg == "esp" or (frame and reg == "ebp"):
                continue
            if ins.disp_size and any(k in mask for k in range(ins.address + ins.disp_offset,
                                                              ins.address + ins.disp_offset + ins.disp_size)):
                continue
            out.add(op.mem.disp)
    return out


STACK_ADJ = re.compile(r"^(add|sub|and) (esp|ebp), |^(ret|retn|enter) ")


def imm_values(code, mask):
    """immediate operands (not relocated, not branch targets, not stack adjustments or ret counts): the constants
    a function uses"""
    import capstone
    from capstone import x86
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    out = set()
    for ins in md.disasm(bytes(code), 0):
        if ins.mnemonic == "call" or ins.mnemonic.startswith("j") or STACK_ADJ.match(ins.mnemonic + " " + ins.op_str):
            continue
        if ins.imm_size and any(k in mask for k in range(ins.address + ins.imm_offset,
                                                          ins.address + ins.imm_offset + ins.imm_size)):
            continue
        for op in ins.operands:
            if op.type == x86.X86_OP_IMM:
                out.add(op.imm & 0xFFFFFFFF)
    return out


NOTE_ADDR = re.compile(r"\b0x([0-9a-fA-F]{6,8})\b")
# the generator notes a virtual destructor as "slot N, <scalar deleting dtor>, dtor body <dtor>" (headers.py): a direct
# ~X() call is the body
DTOR_BODY = re.compile(r"\bdtor body 0x([0-9a-fA-F]{6,8})\b")
IMAGE_LO, IMAGE_HI = 0x00401000, 0x02000000
DECL_SKIP = re.compile(r"^\s*(typedef|using|return|if|else|for|while|switch|case|#|static_assert)\b")


class _Mangled:
    """just enough of MSVC's name decoration to count a function's parameters"""

    def __init__(self, t):
        self.t, self.i = t, 0

    def peek(self):
        if self.i >= len(self.t):
            raise ValueError("end")
        return self.t[self.i]

    def ident(self):
        j = self.t.index("@", self.i)
        self.i = j + 1

    def number(self):
        c = self.peek()
        self.i += 1
        if c == "?":
            return self.number()
        if c.isdigit():
            return
        while self.peek() != "@":
            self.i += 1
        self.i += 1

    def fragment(self):
        c = self.peek()
        if c.isdigit():
            self.i += 1
        elif self.t.startswith("?$", self.i):
            self.i += 2
            self.ident()
            while self.peek() != "@":
                self.targ()
            self.i += 1
        elif c == "?":
            raise ValueError("nested")
        else:
            self.ident()

    def qname(self):
        while self.peek() != "@":
            self.fragment()
        self.i += 1

    def targ(self):
        if self.t.startswith("$0", self.i):
            self.i += 2
            self.number()
        elif self.peek() == "$" and not self.t.startswith("$$", self.i):
            raise ValueError("template argument")
        else:
            self.type()

    def type(self):
        c = self.peek()
        if c in "CDEFGHIJKMNOXZ" or c.isdigit():
            self.i += 1
        elif c == "_":
            self.i += 2
        elif c in "PQRSAB":
            self.i += 1
            if self.peek() == "E":
                self.i += 1
            if self.peek() == "6":
                self.i += 1
                self.function(member=False)
            else:
                self.i += 1                 # cv
                self.type()
        elif c in "TUV":
            self.i += 1
            self.qname()
        elif c == "W":
            self.i += 2
            self.qname()
        elif c == "?":
            self.i += 2
            self.type()
        elif self.t.startswith("$$Q", self.i) or self.t.startswith("$$R", self.i):
            self.i += 4
            self.type()
        else:
            raise ValueError("type %r" % c)

    def function(self, member):
        """calling convention, return type, parameters; -> number of parameters"""
        self.i += 1                         # calling convention
        if self.peek() == "@":
            self.i += 1                     # constructor / destructor: no return type
        else:
            self.type()
        if self.peek() == "X":
            return 0
        n = 0
        while self.peek() not in "@Z":
            self.type()
            n += 1
        return n


def mangled_params(name):
    """how many parameters a decorated function name declares, or None when it cannot tell"""
    try:
        if name.startswith(("??0", "??1")):
            m = _Mangled(name)
            m.i = 3
        elif name.startswith("?") and not name.startswith("??"):
            m = _Mangled(name)
            m.i = 1
        else:
            return None
        m.qname()
        acc = m.peek()
        m.i += 1
        if acc in "ABEFIJMNQRUV":
            if m.peek() == "E":
                m.i += 1
            m.i += 1                        # this qualifier
        elif acc not in "CDKLSTYZ":
            return None
        return m.function(member=True)
    except (ValueError, IndexError):
        return None


def is_member(name):
    """True for a decorated class member (method, constructor, static data), False for a global function or
    variable, None when it cannot tell"""
    if name.startswith(("??0", "??1")):
        return True
    if not name.startswith("?") or name.startswith("??"):
        return False if name.startswith(("_", "@")) else None
    try:
        m = _Mangled(name)
        m.i = 1
        m.qname()
        c = m.peek()
    except (ValueError, IndexError):
        return None
    if c in "YZ3":
        return False
    return True


def decl_params(code, name):
    """how many parameters the declaration of name on this line has, or None"""
    k = code.find(name + "(") if name + "(" in code else code.find(name)
    j = code.find("(", k)
    if j < 0:
        return None
    depth, cur, parts = 0, "", []
    for ch in code[j + 1:]:
        if ch in "(<[":
            depth += 1
        elif ch in ")>]":
            if depth == 0 and ch == ")":
                parts.append(cur)
                break
            depth -= 1
        elif ch == "," and depth == 0:
            parts.append(cur)
            cur = ""
            continue
        cur += ch
    else:
        return None
    parts = [x.strip() for x in parts]
    if parts in ([""], ["void"]):
        return 0
    if "..." in parts:
        return None
    return len(parts)


def note_entries(text):
    """(class or None, identifier, address) of every declaration with an address in its comment
    (`void Compute(); // 0x00507c70`, `extern void* g_p; // 0x01542214`); the class is the innermost named one.
    A declaration wrapped over several lines is read as one, with the comments of all its lines, while a '(' is
    open (at most 12 lines), as upstream's tools/difftest/resolve.py does: the wave PRs wrap long declarations and
    leave the address on the last line (`extern "C" void* EASTL_allocator_allocate(uint32_t size, ...,\\n
    const char* file, int line);  // 0x00f473a0`)."""
    out = []

    def joined():
        """(code, comment, class) per logical line; strings are already blanked in code, so their
        parentheses do not count"""
        buf = None
        for raw, code, cls, _top in class_lines(text):
            i = raw.find("//")
            comment = raw[i:] if i >= 0 else ""
            if buf is not None:
                buf = (buf[0] + " " + code.strip(), buf[1] + " " + comment, buf[2], buf[3] + 1)
            elif code.strip() and not DECL_SKIP.match(code):
                buf = (code, comment, cls, 1)
            else:
                continue
            if buf[0].count("(") > buf[0].count(")") and buf[3] < 12:
                continue
            yield buf[:3]
            buf = None
        if buf is not None:
            yield buf[:3]

    for code, comment, cls in joined():
        m = NOTE_ADDR.search(comment)
        if not m:
            continue
        va = int(m.group(1), 16)
        if not IMAGE_LO <= va < IMAGE_HI:
            continue
        body = re.sub(r"\b__declspec\s*\([^)]*\)", "", code).strip()
        nparams = None
        if "(" in body:
            fp = re.search(r"\(\s*(?:\w+\s*::\s*)*\*\s*(\w+)\s*\)", body)          # a function pointer variable
            f = re.search(r"(~?\w+)\s*\(", body)
            name = fp.group(1) if fp else (f.group(1) if f else None)
            if name and not fp:
                nparams = decl_params(body, name)
        else:
            v = re.search(r"(\w+)\s*(?:\[[^\]]*\]\s*)*(?:=[^;]*)?;\s*$", body)
            name = v.group(1) if v else None
        if name and name.startswith("~"):
            db = DTOR_BODY.search(comment)
            if db:
                va = int(db.group(1), 16)
        if name and name not in ("operator", "const", "virtual"):
            out.append((cls.split("::")[-1] if cls else None, name, va, nparams))
    return out


def mangled_key(name):
    """(identifier, innermost scope or None) of a decorated name, or None for names this does not read
    (templates, operators, nested scopes)"""
    if name.startswith(("??0", "??1")):
        rest = name[3:]
        if rest.startswith("?$"):
            return None
        cls = rest.split("@", 1)[0]
        return ("~" + cls if name[2] == "1" else cls), cls
    if name.startswith("??") or name.startswith("?$"):
        return None
    if name.startswith("?"):
        parts = name[1:].split("@@", 1)[0].split("@")
        if any(not p or p.startswith("?") or p[0].isdigit() for p in parts):
            return None
        return parts[0], (parts[1] if len(parts) > 1 else None)
    if name.startswith(("_", "@")):
        return name[1:].split("@")[0], None
    return None


class AddressNotes:
    """Addresses written next to declarations in a source and the headers it includes, looked up by decorated
    name: a class member by its class's declaration, a global function or variable (in any namespace) by a
    declaration outside classes. A name with several addresses (overloads) is told apart by its parameter count, when the
    decorated name and the declarations give one; otherwise it is not placed."""

    def __init__(self, entries):
        self.by_cls, self.top, self.classes = defaultdict(set), defaultdict(set), set()
        for e in entries:
            cls, name, va = e[:3]
            n = e[3] if len(e) > 3 else None
            if cls:
                self.by_cls[(cls, name)].add((va, n))
                self.classes.add(cls)
            else:
                self.top[name].add((va, n))

    def lookup(self, name, own=None):
        k = mangled_key(name)
        if not k:
            return None
        ident, scope = k
        cands = self.by_cls.get((scope, ident)) if scope else None
        if not cands and is_member(name) is False:
            cands = self.top.get(ident)
        if not cands:
            return None
        vas = {va for va, _n in cands}
        if len(vas) > 1:
            n = mangled_params(name)
            if n is None:
                return None
            vas = {va for va, m in cands if m == n}
        if len(vas) == 1:
            va = next(iter(vas))
            return None if va == own else va
        return None


def include_closure(root, f, cache):
    """repo-relative files a source reaches through #include in the tree at root"""
    seen, todo = [], [f]
    while todo:
        x = todo.pop()
        if x in seen:
            continue
        seen.append(x)
        if x not in cache:
            try:
                text = open(os.path.join(root, x), encoding="latin-1").read()
            except OSError:
                text = ""
            incs = []
            for name in INC.findall(text):
                for d in (os.path.dirname(x),) + INCLUDE_DIRS:
                    c = os.path.normpath(os.path.join(d, name)).replace(os.sep, "/")
                    if os.path.isfile(os.path.join(root, c)):
                        incs.append(c)
                        break
            cache[x] = (text, incs)
        todo.extend(cache[x][1])
    return seen


def case_safe_obj_path(obj_path):
    """run_all.obj_path names an object after its flags, so flags that differ only in letter case (a row's `/EHSc`
    typo next to `/EHsc`, SPTerrainMap/nonmatching.txt) give names that differ only in case. Under wine those are one
    file, and two parallel compiles overwrite each other (FileNotFoundError). Add a hash of the exact flags."""
    if getattr(obj_path, "_case_safe", False):
        return obj_path

    def wrapped(src, flags):
        p = obj_path(src, flags)
        return p[:-4] + "_" + hashlib.sha1("\0".join(flags).encode()).hexdigest()[:8] + ".obj"
    wrapped._case_safe = True
    return wrapped


class TreeTools:
    """The tree's own modules (run_all, slice, coff, targets), imported once from the temporary tree path. Base and
    head are built at the same path, so the modules stay valid; their caches are reset per tree."""

    def __init__(self, root):
        for sub in ("tools/ci", "tools/difftest", "tools/matching"):
            sys.path.insert(0, os.path.join(root, sub))
        sys.dont_write_bytecode = True
        import run_all, coff
        import slice as S
        run_all.obj_path = case_safe_obj_path(run_all.obj_path)
        self.R, self.C, self.S = run_all, coff, S
        try:
            import targets
            self.T = targets
        except Exception:      # noqa: BLE001 (older trees: no targets.py)
            self.T = None
        self.root = root

    def reset(self):
        S = self.S
        S._MODULE_DIRS = None
        S._landed_syms = None
        S._landed_one.clear()
        S._landed_addrs = None
        if self.T:
            self.T._INDEX = None
            self.T._DATA = None         # src/game data.txt rows: read again from each tree


def write_tree(repo, ref, dest):
    os.makedirs(dest)
    for paths in [ARCHIVE] + [[p] for p in ARCHIVE_OPTIONAL]:
        a = subprocess.Popen(["git", "-C", repo, "archive", ref, "--", *paths], stdout=subprocess.PIPE,
                             stderr=subprocess.PIPE)
        t = subprocess.run(["tar", "-x", "-C", dest], stdin=a.stdout, capture_output=True)
        a.stdout.close()
        err = a.stderr.read().decode(errors="replace")
        a.wait()
        if a.returncode and paths is ARCHIVE:
            raise RuntimeError("git archive %s failed: %s" % (ref, err.strip()))
        if t.returncode and paths is ARCHIVE:
            raise RuntimeError("tar failed: %s" % t.stderr.decode(errors="replace"))
    os.makedirs(os.path.join(dest, "work", "match"), exist_ok=True)
    for name in ("toolchain", "third_party"):
        src = os.path.join(repo, "work", name)
        if os.path.exists(src):
            os.symlink(os.path.realpath(src), os.path.join(dest, "work", name))


def row_flags(S, texts, va):
    """flags a `flags /O2 ...` note in the function's partial.txt row names (slice.choose_flags reads only
    nonmatching.txt notes), or None"""
    for line in (texts.get("partial.txt") or "").split("\n"):
        p = line.split(None, 2)
        if len(p) < 2 or line.lstrip().startswith("#") or not re.fullmatch(r"(0x)?[0-9a-fA-F]{6,8}", p[0]):
            continue
        if norm_va(p[0]) == va:
            for m in S.EXPLICIT_RE.finditer(line):
                f = S.flags_from_reason(m.group(1))
                if f:
                    if not any(x.startswith("/I") and x.rstrip("/\\").endswith("game/include") for x in f):
                        f = list(f) + ["/Isrc/game/include"]
                    return f
    return None


def analyse_tree(tools, files, sizes, jobs, log, covered_at_head=None, obj_dir=None):
    """compile and read every file of one revision. -> {file: {'status', 'vas', 'flags': {va: flags},
    'objs': {flags: {'error', 'funcs', 'bind', 'other'}}}}. A function is compiled unless it is an exact or
    equivalent row at head (covered_at_head: {file: set(va)}). obj_dir: keep the objects there (run_all reuses one
    whose command and every file it read hash the same), else in the tree."""
    covered_at_head = covered_at_head or {}
    R, S, C = tools.R, tools.S, tools.C
    root = tools.root
    tools.reset()
    R.OBJ_DIR = obj_dir or os.path.join(root, "work", "ubc_obj")
    os.makedirs(R.OBJ_DIR, exist_ok=True)
    info = {}
    keys = set()
    inc_cache, note_cache = {}, {}
    for f in files:
        p = os.path.join(root, f)
        if not os.path.isfile(p):       # absent, or a directory at this revision (Foo.cpp/ became Foo.cpp)
            continue
        texts = {}
        for n in ROW_FILES:
            q = os.path.join(root, row_dir(f), n)
            texts[n] = open(q, encoding="utf-8", errors="replace").read() if os.path.exists(q) else None
        status = parse_rows(texts, f)
        text = open(p, encoding="utf-8", errors="replace").read()
        vas = sorted(set(markers(text)) | set(status))
        sid = os.path.relpath(row_dir(f), "src/game").replace(os.sep, "/")
        flags = {}
        for va in vas:
            if va in covered_at_head.get(f, ()):
                continue
            try:
                fl = row_flags(S, texts, va) if status.get(va) == "partial" else None
                fl = fl or S.choose_flags(sid, va)[0]
            except Exception as e:      # noqa: BLE001
                fl = list(R.DEFAULT_FLAGS) + ["/Isrc/game/include"]
                log("flags for %08x in %s: %s" % (va, f, e))
            fl = tuple(x for x in fl if not BAD_FLAG.match(x))
            flags[va] = fl
            keys.add(("../" + f, fl))
        entries = []
        for x in include_closure(root, f, inc_cache):
            if x not in note_cache:
                note_cache[x] = note_entries(inc_cache[x][0])
            entries += note_cache[x]
        info[f] = {"status": status, "vas": vas, "flags": flags, "sid": sid, "objs": {},
                   "notes": AddressNotes(entries), "bodies": bodies(text), "code": strip_code(text)}
    t0 = time.time()
    with ThreadPoolExecutor(jobs) as ex:
        built = list(ex.map(R.compile_one, sorted(keys)))
    log("compiled %d objects in %.0f s" % (len(built), time.time() - t0))
    for (src, fl), obj, clog in built:
        f = src[3:]
        d = info[f]
        if obj is None:
            d["objs"][fl] = {"error": clog.strip()[-800:]}
            continue
        coff = C.Coff(obj)
        funcs = func_symbols(coff)
        bind, how = {}, {}
        srcp = os.path.join(root, f)
        for va in d["vas"]:
            try:
                name, why = S.find_symbol(coff, d["sid"], va, srcp, sizes.get(va))
            except Exception as e:      # noqa: BLE001
                name, why = None, "find_symbol failed: %s" % e
            if isinstance(name, list):
                bind[va], how[va] = None, why
            else:
                bind[va], how[va] = name, why
        fix_overloads(bind, how, funcs, d["bodies"])
        bound = {}
        for va, n in bind.items():
            if n and n not in bound:
                bound[n] = va
        quals = None
        if tools.T and hasattr(tools.T, "object_quals"):
            try:
                quals = tools.T.object_quals(coff)     # the qualified-name evidence's overload guard (targets.claim)
            except Exception:           # noqa: BLE001
                quals = None

        # the file the names are used in: its own data.txt rows speak for it first (targets.data_claim). The tree's
        # targets.py is the base revision's, which may not take `src` yet.
        scoped = {}
        try:
            if "src" in inspect.signature(tools.T.claim).parameters:
                scoped = {"src": src}
        except (AttributeError, TypeError, ValueError):
            pass

        def claim(name, own, T=tools.T, notes=d["notes"], quals=quals, scoped=scoped):
            va = None
            if T:
                try:
                    va = (T.claim(name, own if own is not None else -1, quals=quals, **scoped) if quals is not None
                          else T.claim(name, own if own is not None else -1))[0]
                except Exception:       # noqa: BLE001
                    va = None
            return va if va is not None else notes.lookup(name, own)
        ids = Identities(coff, bound, claim)
        out = {}
        for va in d["vas"]:
            n = bind.get(va)
            if n and n in funcs:
                out[va] = ids.function(funcs[n], va)
        other = {}
        for n, sym in funcs.items():
            if n in bound or n.startswith(FUNCLET):
                continue
            other[ANON_NS.sub("?A0x", n)] = ids.function(sym, None)
        d["objs"][fl] = {"error": None, "funcs": out, "bind": bind, "how": how, "other": other,
                         "names": set(funcs), "ids": ids, "fsyms": funcs}
        d.setdefault("claims", {}).update(ids.claims)
    return info


def definition_params(body):
    """how many parameters the definition at the start of a normalised body declares, or None"""
    if not body or "{" not in body:
        return None
    head = re.sub(r"__declspec\s*\([^)]*\)", " ", body[:body.find("{")])
    m = re.search(r"((?:\w+\s*::\s*)*~?\w+)\s*\(", head)
    if not m:
        return None
    return decl_params(head[m.start():], m.group(1))


def fix_overloads(bind, how, funcs, bodies_):
    """slice.find_symbol picks between overloads by definition order, which virtual methods do not keep: when the
    bound symbol's parameter count differs from the definition after the marker and exactly one function of the
    same name and scope has the right count, bind that one"""
    for va, n in list(bind.items()):
        if not n:
            continue
        want, have = definition_params(bodies_.get(va)), mangled_params(n)
        if want is None or have is None or want == have:
            continue
        key = mangled_key(n)
        cands = [f for f in funcs if f != n and mangled_key(f) == key and mangled_params(f) == want]
        if key and len(cands) == 1:
            bind[va] = cands[0]
            how[va] = "%s; overload by parameter count (%d) instead of %s" % (how.get(va), want, n)


def bind_fallback(side, other_name):
    """the other side's symbol, when this side could not bind the address but defines that symbol"""
    if other_name and other_name in side["fsyms"]:
        return side["ids"].function(side["fsyms"][other_name], None)
    return None


def load_sizes(repo, ref):
    sizes = {}
    try:
        text = git(repo, "show", "%s:tools/ci/fingerprints.jsonl" % ref)
    except RuntimeError:
        return sizes
    for m in re.finditer(r'"va":"([0-9a-f]+)","size":(\d+)', text):
        sizes[int(m.group(1), 16)] = int(m.group(2))
    return sizes


# from our header_fix_check.py: classes in a header, line by line

def strip_comments(text):
    """Remove // and /* */ comments and string contents, keeping line breaks."""
    def repl(m):
        s = m.group(0)
        if s.startswith("/"):
            return "\n" * s.count("\n") if s.startswith("/*") else ""
        return s[0] + s[-1]
    return re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', repl, text, flags=re.S)


DECL = re.compile(r"^\s*(?:template\s*<.*>\s*)?(class|struct|union|namespace|enum)\b\s*"
                  r"(?:__declspec\([^)]*\)\s*)?(\w+)?")


def class_lines(text):
    """Yield (raw line, code, class key or None, kind of the innermost scope) for each line, before the line's
    braces are applied. The class key is the nesting of named classes (cMesh, cMesh::texture_chart), without
    namespaces; anonymous unions and structs belong to the enclosing named class."""
    stack = []          # (kind, name)
    pending = None
    for raw in text.split("\n"):
        code = strip_comments(raw)
        names = [n for k, n in stack if k == "class"]
        yield raw, code, ("::".join(names) if names else None), (stack[-1][0] if stack else None)
        d = DECL.match(code)
        for ch in re.findall(r"[{}]", code):
            if ch == "{":
                if d:
                    kind, name = d.group(1), d.group(2)
                    if kind == "namespace":
                        stack.append(("ns", name))
                    elif kind == "enum":
                        stack.append(("enum", name))
                    elif name and kind in ("class", "struct"):
                        stack.append(("class", name))
                    else:
                        stack.append(("anon", None))
                    d = None
                elif pending:
                    stack.append(("class", pending))
                else:
                    stack.append(("other", None))
                pending = None
            elif stack:
                stack.pop()
        if d and d.group(1) in ("class", "struct") and d.group(2) and "{" not in code and ";" not in code:
            pending = d.group(2)


# ---------------------------------------------------------------- retail, signals, classification

class Retail:
    """retail bytes through the tree's run_all.Original, reading the analysis image make_image.py writes"""

    def __init__(self, R, image):
        R.IMAGE = image
        self.o = R.Original()
        self.base, self.relocs = self.o.base, self.o.relocs

    def get(self, va, n):
        """(bytes, masked offsets, offsets where a base relocation starts) of n bytes at va"""
        data, mask = self.o.bytes_and_mask(va, n)
        rva = va - self.base
        starts = []
        i = bisect.bisect_left(self.relocs, rva)
        while i < len(self.relocs) and self.relocs[i] < rva + n:
            starts.append(self.relocs[i] - rva)
            i += 1
        return data, mask, starts

    def read(self, va, n):
        try:
            data = self.o.pe.get_data(va - self.base, n)
        except Exception:       # noqa: BLE001 (outside the image)
            return None
        return data if len(data) == n else None


REAL = re.compile(r"^__real@([0-9a-f]{8}|[0-9a-f]{16})$")
# names that say nothing about meaning when only their spelling changes: literals, vtables, imports, security cookie
UNPLACED_SKIP = ("__real@", "__xmm@", "__mask@", "??_C@", "??_7", "__imp_", "___security_cookie", "__security_cookie",
                 "@__security_check_cookie")
SMALL = {0, 1, 0xFFFFFFFF}
MEASURES = ("offsets", "constants", "targets", "floats")


def all_relocs(fn):
    """the function's relocations, then its no-address helpers'"""
    out = list(fn["relocs"])
    for _d, r in fn.get("helpers", ()):
        out += r
    return out


def signals(fn):
    """{'offsets', 'constants', 'targets', 'floats', 'unplaced'} of one build: the function and its helpers"""
    mask = our_mask(fn["relocs"])
    offs = mem_offsets(fn["data"], mask)
    consts = imm_values(fn["data"], mask)
    addrs = our_addresses(fn["data"], fn["relocs"])
    for hd, hr in fn.get("helpers", ()):
        hm = our_mask(hr)
        offs |= mem_offsets(hd, hm)
        consts |= imm_values(hd, hm)
        addrs |= our_addresses(hd, [x for x in hr if x[2] is not None])
    floats, unplaced = set(), set()
    for _o, _t, i in all_relocs(fn):
        if not i or i[0] != "name":
            continue
        m = REAL.match(i[1])
        if m:
            floats.add(m.group(1))
        elif not i[1].startswith(UNPLACED_SKIP):
            unplaced.add(leaf_ident(i[1]))
    return {"offsets": offs, "constants": consts - SMALL, "targets": addrs, "floats": floats, "unplaced": unplaced}


class RetailData:
    """retail's signals without the game, for CI: targets from the fingerprints' masked bytes (tools/ci/
    fingerprints.jsonl), offsets and constants from tools/ci/operands.jsonl (written by --make-retail-data with the
    image, from the same mem_offsets / imm_values as Retail). Floats need the bytes at every address a function uses,
    which is game data, so they are not published: the floats measure is skipped (None)."""

    def __init__(self, repo, path):
        self.ops, self.text_lo, self.text_hi = {}, None, None
        for line in open(path):
            if line.strip():
                d = json.loads(line)
                if "text" in d:             # the first line: retail's .text range (calls and jumps land there)
                    self.text_lo, self.text_hi = (int(x, 16) for x in d["text"])
                    continue
                self.ops[int(d["va"], 16)] = d
        self.fps = {}
        for line in open(os.path.join(repo, "tools", "ci", "fingerprints.jsonl")):
            d = json.loads(line)
            self.fps[int(d["va"], 16)] = d

    def signals(self, va, size):
        d, fp = self.ops.get(va), self.fps.get(va)
        if d is None or fp is None:
            return None
        offs, mask = [], set()
        for start, n in fp["mask"]:
            offs.extend(range(start, start + n))
        mb = dict(zip(offs, bytes.fromhex(fp.get("masked", ""))))
        fix, addrs = set(fp.get("fixups", [])), set()
        for o in fix:
            if all(o + k in mb for k in range(4)):
                addrs.add(int.from_bytes(bytes(mb[o + k] for k in range(4)), "little"))
        # the other masked fields: rel32 displacements of calls and jumps that leave the function
        rest = sorted(set(mb) - {o + k for o in fix for k in range(4)})
        i = 0
        while i < len(rest):
            o = rest[i]
            if all(o + k in mb and o + k not in fix for k in range(4)) and rest[i:i + 4] == [o, o + 1, o + 2, o + 3]:
                disp = int.from_bytes(bytes(mb[o + k] for k in range(4)), "little", signed=True)
                dest = (va + o + 4 + disp) & 0xFFFFFFFF
                if not va <= dest < va + fp["size"] and (dest in self.fps or self.text_lo <= dest < self.text_hi):
                    addrs.add(dest)
                i += 4
            else:
                i += 1
        return {"offsets": set(d["o"]), "constants": set(d["c"]) - SMALL, "targets": addrs, "floats": None}


def make_retail_data(repo, image, out):
    """tools/ci/operands.jsonl: each fingerprinted function's member offsets and constants (numbers only)"""
    tools = TreeTools(repo)
    retail = Retail(tools.R, image)
    n = 0
    text = next(x for x in retail.o.pe.sections if x.Name.rstrip(b"\0") == b".text")
    lo = retail.base + text.VirtualAddress
    with open(out, "w") as f:
        f.write(json.dumps({"text": ["%08x" % lo, "%08x" % (lo + max(text.Misc_VirtualSize, text.SizeOfRawData))]}) + "\n")
        for line in open(os.path.join(repo, "tools", "ci", "fingerprints.jsonl")):
            fp = json.loads(line)
            va, size = int(fp["va"], 16), fp["size"]
            data, mask, _starts = retail.get(va, size)
            f.write(json.dumps({"va": fp["va"], "o": sorted(mem_offsets(data, mask, size)),
                                "c": sorted(imm_values(bytes(data[:size]), mask))}, separators=(",", ":")) + "\n")
            n += 1
    return n


def retail_signals(retail, va, size):
    if isinstance(retail, RetailData):
        return retail.signals(va, size)
    data, mask, starts = retail.get(va, size)
    addrs = retail_addresses(data, starts, va, size)
    floats = set()
    for a in addrs:
        for n, fmt in ((4, "<I"), (8, "<Q")):
            b = retail.read(a, n)
            if b:
                floats.add("%0*x" % (2 * n, struct.unpack(fmt, b)[0]))
    return {"offsets": mem_offsets(data, mask, size), "constants": imm_values(bytes(data[:size]), mask) - SMALL,
            "targets": addrs, "floats": floats}


def away(b, h, r):
    """{measure: (new, lost)}: values the head build uses that neither the base build nor retail uses, and values
    retail uses that the head build no longer uses"""
    out = {}
    for k in MEASURES:
        if r.get(k) is None:        # not available (RetailData has no floats)
            continue
        new = sorted((h[k] - b[k]) - r[k])
        lost = sorted((b[k] - h[k]) & r[k])
        if new or lost:
            out[k] = (new, lost)
    return out


def diff_sets(b, h):
    """{measure: (only base, only head)} over every set"""
    return {k: (sorted(b[k] - h[k]), sorted(h[k] - b[k])) for k in MEASURES + ("unplaced",) if b[k] != h[k]}


IDENT = re.compile(r"[A-Za-z_]\w*")
TOKEN = re.compile(r"[A-Za-z_]\w*|\d[\w.]*|\S")


def type_renames(base_code, head_code):
    """{old: new} identifiers the change renamed in one file: lines the change replaced whose tokens differ only in
    identifiers pair up token by token; a name that maps to two different names is not a rename and is left out"""
    import difflib
    bl, hl = base_code.split("\n"), head_code.split("\n")
    pairs = {}
    sm = difflib.SequenceMatcher(None, bl, hl, autojunk=False)
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op != "replace":
            continue
        a, b = TOKEN.findall("\n".join(bl[i1:i2])), TOKEN.findall("\n".join(hl[j1:j2]))
        if len(a) != len(b):
            continue
        if any((IDENT.fullmatch(x) is None) != (IDENT.fullmatch(y) is None) or (not IDENT.fullmatch(x) and x != y)
               for x, y in zip(a, b)):
            continue
        for x, y in zip(a, b):
            if x != y:
                pairs.setdefault(x, set()).add(y)
    return {x: next(iter(ys)) for x, ys in pairs.items() if len(ys) == 1}


def renamed_name(name, renames):
    """a decorated name with each renamed class written as its new name: `Old@` where a type key (U struct, V class),
    a scope `@`, `?` or `$` comes before it"""
    for a, b in renames.items():
        if a in name:
            name = re.sub(r"(?<=[UV@?$])%s(?=@)" % re.escape(a), b, name)
    return name


def unify_key(name):
    """class and struct keys spell a type the same way (both sides get the same rewrite, so a stray `V` inside a name
    changes nothing)"""
    return re.sub(r"(?<=[A-Z?$@0-9])V(?=\w)", "U", name)


def classify(fb, fh, retail, va, size, renames=None):
    """(result, details) of a function whose two builds differ. renames ({old: new}, from type_renames): a name
    the head calls is not new when the base called the same name before the change renamed its types"""
    sb, sh = signals(fb), signals(fh)
    d = {"sets": diff_sets(sb, sh)}
    new_unplaced = sorted(sh["unplaced"] - sb["unplaced"])
    if new_unplaced and renames:
        # leaf_ident dropped stand-in suffixes from both sides' names, so the renames apply to that spelling too
        renames = dict(renames, **{STUB_SUFFIX.sub("", a): b for a, b in renames.items() if STUB_SUFFIX.sub("", a) != a})
        was = {unify_key(renamed_name(n, renames)) for n in sb["unplaced"]}
        kept = [n for n in new_unplaced if unify_key(n) not in was]
        if len(kept) < len(new_unplaced):
            d["renamed"] = [n for n in new_unplaced if n not in kept]
        new_unplaced = kept
    if new_unplaced:
        d["unplaced"] = new_unplaced
    if retail is None:
        if new_unplaced:
            return "unplaced name", d
        return ("changed (no retail image)" if d["sets"] else "codegen only"), d
    rs = retail_signals(retail, va, size)
    if rs is None:
        return ("changed" if d["sets"] else "codegen only"), d
    a = away(sb, sh, rs)
    if a:
        d["away"] = a
        return "away from retail", d
    if new_unplaced:
        return "unplaced name", d
    return ("changed" if d["sets"] else "codegen only"), d


FLAGGED = ("away from retail", "unplaced name", "missing at head", "no longer compiles")
ORDER = ("away from retail", "unplaced name", "missing at head", "no longer compiles", "changed",
         "changed (no retail image)", "codegen only", "unchanged", "moved", "new at head", "can't bind", "does not compile",
         "compiles at head only")


def compare(files, base, head, sizes, retail, covered_elsewhere=frozenset(), kept=frozenset()):
    """covered_elsewhere: addresses with a manifest or equivalent row anywhere at head (any source file);
    kept: addresses whose duplicate copy went while another copy stays (kept_copies)"""
    results = []
    # a function moved from one changed file to another (the same address leaves one and appears in the other) is
    # compared across the two: its base copy in the old file with its head copy in the new one
    base_at = {va: f for f in files if base.get(f) for va in base[f]["vas"]}
    head_at = {va: f for f in files if head.get(f) for va in head[f]["vas"]}
    for f in files:
        b0, h = base.get(f), head.get(f)
        bstat = b0["status"] if b0 else {}
        hstat = h["status"] if h else {}
        for va in sorted(set(b0["vas"] if b0 else []) | set(h["vas"] if h else [])):
            b = b0
            in_b = b is not None and va in b["vas"]
            in_h = h is not None and va in h["vas"]
            moved_in = not in_b and in_h and base_at.get(va, f) != f
            if moved_in:
                b, in_b = base[base_at[va]], True
            status = (hstat.get(va) if in_h else bstat.get(va)) or "no row"
            r = {"file": f, "va": va, "status": status}
            results.append(r)
            if status in COVERED:
                r["result"] = "covered"
                continue
            if not in_h:
                if head_at.get(va, f) != f:
                    r["result"], r["why"] = "moved", "now in %s, compared there" % head_at[va]
                    continue
                if va in covered_elsewhere:
                    # the function now has a manifest/equivalent row in another source (a lifted slice, a move):
                    # the gate checks it there
                    r["result"] = "covered"
                    continue
                if va in kept:
                    r["result"], r["why"] = "unchanged", "a duplicate copy was removed; the other one stays"
                    continue
                r["result"], r["why"] = "missing at head", "no `// @` marker or row at head"
                continue
            if not in_b:
                r["result"] = "new at head"
                continue
            ob = b["objs"].get(b["flags"].get(va)) or {"error": "not built"}
            oh = h["objs"].get(h["flags"].get(va)) or {"error": "not built"}
            if ob.get("error") or oh.get("error"):
                r["result"] = {(False, True): "no longer compiles", (True, False): "compiles at head only"}.get(
                    (bool(ob.get("error")), bool(oh.get("error"))), "does not compile")
                r["log"] = (oh.get("error") or ob.get("error") or "")[-600:]
                continue
            fb, fh = ob["funcs"].get(va), oh["funcs"].get(va)
            if fb is None and fh is not None:
                fb = bind_fallback(ob, fh["name"])
            if fh is None and fb is not None:
                fh = bind_fallback(oh, fb["name"])
            r["sym_base"], r["sym_head"] = fb and fb["name"], fh and fh["name"]
            if fb is None and fh is None:
                r["result"] = "can't bind"
                r["why"] = "base: %s; head: %s" % (ob["how"].get(va), oh["how"].get(va))
            elif fh is None:
                r["result"], r["why"] = "missing at head", oh["how"].get(va)
            elif fb is None:
                r["result"], r["why"] = "new at head", "base: %s" % ob["how"].get(va)
            else:
                fb = with_claims(fb, h.get("claims", {}))
                fh = with_claims(fh, b.get("claims", {}))
                if same_function(fb, fh):
                    r["result"] = "unchanged"
                    continue
                r["body"] = body_change(b["bodies"].get(va), h["bodies"].get(va))
                size = sizes.get(va) or len(fh["data"])
                try:
                    if "renames" not in h and b0 is not None and b0.get("code") is not None and h.get("code") is not None:
                        h["renames"] = type_renames(b0["code"], h["code"])
                    r["result"], r["details"] = classify(fb, fh, retail, va, size, None if moved_in else h.get("renames"))
                except Exception as e:      # noqa: BLE001
                    r["result"], r["why"] = "changed", "retail comparison failed: %s" % e
                if isinstance(retail, Retail) and r["result"] != "unchanged":
                    # local only (the image): share of instructions in common with retail, base and head
                    try:
                        rb = bytes(retail.get(va, size)[0][:size])
                        r["closeness"] = (closeness.score(fb["data"], rb, va), closeness.score(fh["data"], rb, va))
                    except Exception:       # noqa: BLE001 (advice; never breaks the check)
                        pass
    return results


def fmt_vals(k, vals, limit=6):
    if k in ("floats", "unplaced"):
        out = [str(v) for v in vals[:limit]]
    else:
        out = [("-%#x" % (0x100000000 - v)) if k == "constants" and v > 0x7FFFFFFF else "%#x" % v
               for v in vals[:limit]]
    return ", ".join(out) + (", ..." if len(vals) > limit else "")


def describe(r):
    d = r.get("details") or {}
    parts = []
    for k, (new, lost) in sorted((d.get("away") or {}).items()):
        s = []
        if new:
            s.append("uses %s (not in base or retail)" % fmt_vals(k, new))
        if lost:
            s.append("no longer %s (in retail)" % fmt_vals(k, lost))
        parts.append("%s: %s" % (k, "; ".join(s)))
    if d.get("unplaced"):
        parts.append("new names with no address: %s" % fmt_vals("unplaced", d["unplaced"]))
    if r.get("why"):
        parts.append(r["why"])
    if r.get("log"):
        err = [l for l in r["log"].splitlines() if "error" in l.lower()][:2]
        parts.append("; ".join(e.strip()[-160:] for e in err) or r["log"].strip().splitlines()[-1][-160:])
    return "; ".join(parts)


def counts_of(results):
    return Counter(r["result"] for r in results)


def report(results, files, args, have_retail, out):
    c = counts_of(results)
    unm = sum(n for k, n in c.items() if k != "covered")
    print("unmatched_check: base %s head %s; %d file(s) built; retail: %s" % (
        args.base_sha[:10], args.head_sha[:10], len(files), args.image if have_retail else
        "NONE (no %s: changes listed without the retail comparison; run tools/contrib/make_image.py)" % args.image),
        file=out)
    print("  %d unmatched function(s): %s; %d covered by the gate" % (
        unm, ", ".join("%s %d" % (k, c[k]) for k in ORDER if c.get(k)), c.get("covered", 0)), file=out)
    for r in results:
        if r["result"] in FLAGGED:
            print("  %-18s 0x%08x %s (%s%s): %s%s" % (
                r["result"].upper() if r["result"] == "away from retail" else r["result"], r["va"], r["file"],
                r["status"], ", body " + r["body"] if r.get("body") else "", describe(r),
                "; closeness %.0f%% -> %.0f%%" % r["closeness"] if r.get("closeness") else ""), file=out)
    close = [r for r in results if r.get("closeness")]
    if close:
        # closeness.py: share of instructions in common with retail, order ignored; needs the image, so CI never
        # prints this. A maintainer reads it before `unmatched-further-ok` or `closer-verified`.
        worse = [r for r in close if round(r["closeness"][1]) < round(r["closeness"][0])]
        better = [r for r in close if round(r["closeness"][1]) > round(r["closeness"][0])]
        print("CLOSENESS (local, with the image): %d closer, %d further, %d the same" % (
            len(better), len(worse), len(close) - len(better) - len(worse)), file=out)
        for r in sorted(close, key=lambda r: r["closeness"][1] - r["closeness"][0]):
            print("  %-7s 0x%08x %3.0f%% -> %3.0f%%  %s (%s)" % (
                "further" if r in worse else "closer" if r in better else "same", r["va"], r["closeness"][0],
                r["closeness"][1], r["file"], r["result"]), file=out)
    flagged = sum(c.get(k, 0) for k in FLAGGED)
    if flagged:
        print("SUMMARY: %d of %d unmatched function(s) need reading: %s. (the byte-match check fails these unless a maintainer adds `unmatched-further-ok`)." % (
            flagged, unm, ", ".join("%d %s" % (c[k], {"away from retail": "moved away from retail",
                                                         "unplaced name": "call or read a name with no known address",
                                                         "missing at head": "missing at head",
                                                         "no longer compiles": "no longer compile"}[k])
                                    for k in FLAGGED if c.get(k))) +
              ("" if have_retail else " No retail image: nothing was compared with retail."), file=out)
    elif not have_retail and c.get("changed (no retail image)"):
        print("SUMMARY: %d unmatched function(s) changed their offsets, constants or targets; without the retail "
              "image nothing says whether they moved away from retail." % c["changed (no retail image)"], file=out)
    else:
        print("SUMMARY: no unmatched function moved away from retail (%d changed, %d unchanged)." % (
            c.get("changed", 0) + c.get("codegen only", 0), c.get("unchanged", 0)), file=out)
    return flagged


def to_json(results):
    out = []
    for r in results:
        x = {k: v for k, v in r.items() if k not in ("details", "log")}
        x["va"] = "%08x" % r["va"]
        d = r.get("details")
        if d:
            x["details"] = json.loads(json.dumps(d, default=sorted))
        out.append(x)
    return out


def ensure_python(repo):
    try:
        import pefile, capstone     # noqa: F401
        return
    except ImportError:
        pass
    py = os.path.join(repo, ".venv", "bin", "python")
    if os.path.exists(py) and not os.environ.get("UNMATCHED_CHECK_REEXEC"):
        os.environ["UNMATCHED_CHECK_REEXEC"] = "1"
        os.execv(py, [py, "-B", os.path.abspath(__file__)] + sys.argv[1:])
    sys.exit("unmatched_check: needs pefile and capstone (run with the checkout's .venv/bin/python)")


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--repo", default=".")
    ap.add_argument("--base", default="upstream/main", help="base revision (default upstream/main)")
    ap.add_argument("--head", default="HEAD")
    ap.add_argument("--image", help="retail analysis image (default <repo>/work/SporeApp.analysis.bin)")
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--tmp-dir", default=None, help="where the temporary trees go (default: $TMPDIR or /tmp)")
    ap.add_argument("--json", help="write the results as JSON")
    ap.add_argument("--only", nargs="*", help="check only these src/game .cpp paths")
    ap.add_argument("--retail-data", help="without the image, compare with retail through this file and the "
                    "fingerprints (CI: tools/ci/operands.jsonl); floats are then not compared")
    ap.add_argument("--obj-dir", help="keep the compiled objects here (base/ and head/) for the next run, which "
                    "rebuilds only what changed (CI caches it); the trees are built in DIR/tree")
    ap.add_argument("--fail", action="store_true", help="exit 1 when a function is flagged (CI)")
    ap.add_argument("--shard", metavar="I/N", help="build only every N-th of the selected files (starting at I): CI's "
                    "parallel jobs build slices into --obj-dir, which the checking run then reuses")
    ap.add_argument("--make-retail-data", metavar="OUT", help="maintainers: write the --retail-data file from the "
                    "image and exit")
    a = ap.parse_args(argv)
    a.repo = os.path.abspath(a.repo)
    ensure_python(a.repo)
    a.image = os.path.realpath(a.image or os.path.join(a.repo, "work", "SporeApp.analysis.bin"))
    if a.make_retail_data:
        print("%d functions -> %s" % (make_retail_data(a.repo, a.image, a.make_retail_data), a.make_retail_data))
        return 0
    log = lambda s: print("# " + s, file=sys.stderr, flush=True)
    a.base_sha = git(a.repo, "rev-parse", a.base + "^{commit}").strip()
    a.head_sha = git(a.repo, "rev-parse", a.head + "^{commit}").strip()
    # compare with the commit the branch started from, not with the base branch's tip: once the base has moved, its tip
    # makes every file it changed since look changed here (hundreds of files to build, none of them this branch's)
    try:
        fork = git(a.repo, "merge-base", a.base_sha, a.head_sha).strip()
    except Exception:       # noqa: BLE001 (unrelated histories, a shallow clone: keep the base as given)
        fork = ""
    if fork and fork != a.base_sha:
        log("base %s has moved since this branch started: comparing with the merge base %s" % (a.base_sha[:10], fork[:10]))
        a.base_sha = fork
    changed = [l for l in git(a.repo, "diff", "--name-only", "--no-renames", a.base_sha, a.head_sha).split("\n") if l]
    trees = [GitTree(a.repo, a.base_sha), GitTree(a.repo, a.head_sha)]
    files = select_files(trees, changed)
    covered = {}
    for f in files:
        st = parse_rows({n: trees[1].read(row_dir(f) + "/" + n) for n in ROW_FILES}, f)
        covered[f] = {va for va, k in st.items() if k in COVERED}
    covered_elsewhere = rows_anywhere(a.repo, a.head_sha)
    kept = kept_copies(a.repo, a.base_sha, a.head_sha)
    for t in trees:
        t.close()
    if a.only:
        only = {os.path.relpath(os.path.abspath(p), a.repo).replace(os.sep, "/") for p in a.only}
        files = [f for f in files if f in only]
    if a.shard:
        i, n = (int(x) for x in a.shard.split("/"))
        files = files[i::n]
    log("%d changed paths, %d source files to build" % (len(changed), len(files)))
    sizes = load_sizes(a.repo, a.head_sha)
    # --obj-dir: the trees are built at one fixed path beside it, so the compile commands (absolute paths) repeat
    # and run_all's content-hashed object cache hits for every file a later run reads unchanged
    tmp = os.path.abspath(a.obj_dir) if a.obj_dir else tempfile.mkdtemp(prefix="unmatched-", dir=a.tmp_dir)
    data, retail = {}, None
    try:
        tree = os.path.join(tmp, "tree")
        if os.path.exists(tree):
            shutil.rmtree(tree)
        tools = None
        for label, sha in (("base", a.base_sha), ("head", a.head_sha)):
            t0 = time.time()
            write_tree(a.repo, sha, tree)
            if tools is None:
                tools = TreeTools(tree)
                if os.path.isfile(a.image):
                    retail = Retail(tools.R, a.image)
                elif a.retail_data:
                    retail = RetailData(a.repo, a.retail_data)
            data[label] = analyse_tree(tools, files, sizes, a.jobs, log, covered,
                                       os.path.join(tmp, label) if a.obj_dir else None)
            log("%s %s built in %.0f s" % (label, sha[:10], time.time() - t0))
            shutil.rmtree(tree)
    finally:
        shutil.rmtree(os.path.join(tmp, "tree") if a.obj_dir else tmp, ignore_errors=True)
    results = compare(files, data["base"], data["head"], sizes, retail, covered_elsewhere, kept)
    report(results, files, a, retail is not None, sys.stdout)
    if a.json:
        c = counts_of(results)
        json.dump({"base": a.base_sha, "head": a.head_sha, "files": files, "retail": retail is not None,
                   "counts": dict(c), "flagged": sum(c.get(k, 0) for k in FLAGGED),
                   "results": to_json(results)}, open(a.json, "w"), indent=1)
    if a.fail and sum(counts_of(results).get(k, 0) for k in FLAGGED):
        return 1
    return 0


if __name__ == "__main__":
    try:
        sys.exit(main())
    except SystemExit:
        raise
    except Exception:       # noqa: BLE001
        traceback.print_exc()
        sys.exit(2)
