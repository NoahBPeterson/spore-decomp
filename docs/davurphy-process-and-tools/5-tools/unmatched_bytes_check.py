#!/usr/bin/env python3
"""Check what a change does to the functions the gate does not check. Report only: changes nothing, always exits 0.

tools/ci/gate.py checks exact rows (manifest.txt) and equivalent rows (equivalent.txt). The other functions in the
same files (nonmatching.txt, partial.txt, or no row) can change silently: when a deleted local copy of a class and the
header that replaces it disagree about a member only unmatched code uses, that code now reads another offset and no
check fails. This script builds those functions at two revisions and compares them, with retail as the referee.

For a diff --base REF --head REF of --repo CHECKOUT:

  1. Files: every src/game/**.cpp that has row files (manifest/equivalent/partial/nonmatching) and that changed, whose
     row files changed, or that reaches a changed file through #include (resolved next to the including file, then
     src/game/include, match/include, match/include/vc71), at either revision.
  2. Each revision's tree is written with `git archive` into one temporary directory (src/game, match/include, the
     slice headers, tools/matching, tools/difftest, tools/ci/*.py, symbols, plus a work/toolchain symlink to the
     checkout's toolchain). Base and head are built one after the other at the same path, so anonymous-namespace
     names and __FILE__ agree. No checkout's working tree, branch or .git changes; the directory is removed at the end.
  3. Each file is compiled with every distinct flag set its unmatched functions use, through the tree's own
     run_all.compile_one (the gate's compile path, tools/matching/cl.sh). Flags per function come from the tree's
     tools/difftest/slice.choose_flags: a `flags /O2 ...` note in the nonmatching/partial row, else the manifest.
  4. Functions are found by address in each object with the tree's slice.find_symbol (the manifest symbol, a
     decorated name in the marker, the definition after the `// @ 0xVA` marker, symbols/slices names). When one side
     cannot bind an address but the other side's symbol exists in its object, that symbol is used (a symbol that
     renames pairs through the marker; one that does not rename pairs by symbol).
  5. Two builds of a function are the same when their bytes (relocation addends included) and their relocation
     targets agree. A target is compared by what it is, not how it is spelled: an address (a function of the same
     object bound to a `// @` address, or a name tools/ci/targets.py can place: a hex name or a symbols/manifest
     record), a place in the function itself (jump tables, self calls), the bytes of a string literal, or, for a
     helper defined in the object with no address, a hash of its own bytes and targets. Other names are compared as
     names (anonymous-namespace hashes masked).
  6. Exact and equivalent rows at head are only counted (the gate covers them). Every other function gets one of:
     unchanged, changed (with a verdict), missing at head, new at head, compile failure, or can't bind.
  7. For a changed function, the distance to retail at its address, before and after:
       bytes    differing unmasked bytes over retail's size (tools/ci/fingerprints.jsonl at head; our build's size
                when there is no fingerprint), masking our relocations and retail's base relocations as
                tools/matching/cmpobj.py does; a byte our build lacks counts, and so does each byte past retail's size
       insns    instructions outside the matching blocks of a difflib alignment of the two disassemblies, with
                relocated operands written as A and branch targets as in-function offsets or "out"
       offsets  member/slot displacements (memory operands on a register other than the stack) in only one of our
                build and retail
       targets  known target addresses our build uses that retail does not
     Verdict: the bytes decide closer / further (the instructions when the length changed); if a check (insns,
     offsets, targets) moves the other way, or the primary stays level while the checks disagree, it is "can't
     tell"; with the primary level the checks decide; level everywhere is "same distance", unless a target with no
     known address changed ("can't tell").
     MOVED offsets: instructions the base -> head alignment pairs that differ only in a member displacement. Each
     votes by retail's instructions of that shape (registers abstracted): retail has the head displacement and not
     the base one -> closer, the reverse -> further. When the source body is unchanged (same or renamed), the vote
     decides a level verdict, a level verdict with no vote is "can't tell", and a vote against the verdict is "can't
     tell". SUSPECT: the head uses an offset or target that neither retail nor the base uses and dropped one that
     retail uses. TARGET SWAP: a relocation at an instruction the base -> head alignment pairs whose target differs
     (a call or data reference that now goes elsewhere); when one side is an address, its symbols/pdb_names.json
     name is compared with the other side's identifier (NAME DIFFERS / name agrees), and two different addresses
     are ADDRESS CHANGED. pdb_names is a heuristic naming, so both are hints for the reader. MEANING: the member
     offsets, constants (immediates) and targets (matched by address, pdb_names identifier, helper body or declared
     identifier) only one build uses, the function and its helpers with no address together; "codegen only" when
     all agree.

Limits: data the function reads (EH tables, string or float constants placed by address) is compared only through
the relocation targets; a change that shifts code makes the byte count jump (the instruction count is the check on
that); a helper with no address that changed is listed but has no retail distance; flag choice follows
slice.choose_flags, which can differ from what a nonmatching function needs; tools are imported from the base tree.

usage: unmatched_bytes_check.py --repo CHECKOUT --base REF --head REF [--exe SporeApp.exe] [--jobs 8]
       [--tmp-dir DIR] [--json OUT] [--dump-dir DIR] [--only PATH ...]
"""
import argparse
import bisect
import difflib
import hashlib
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

DEFAULT_EXE = "/home/d/Documents/spore/c2scope-latest/Bin/SporeApp.exe"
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
# `/Fp` (precompiled header file) but not `/fp:fast` and friends: under re.I the bare `/Fp` dropped `/fp:` options, so
# /fp:fast rows built with the wrong flags (the #876 repair's F3 worker, 2026-12-03)
BAD_FLAG = re.compile(r"^(@|/B|/F[^p]|/Y|/link|/Fe|/Fo|/Fp(?!:))", re.I)


# ---------------------------------------------------------------- git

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


# ---------------------------------------------------------------- rows and markers (pure)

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


# ---------------------------------------------------------------- object functions (pure, on a coff.Coff)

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
    data = sec.data[sym.value:end].rstrip(b"\xcc")
    return sym.value, sym.value + len(data)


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
            out.append((d, [(o, ty, None) for o, ty, _t in r]))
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
    keep their whole name; a function's local static is its own name)"""
    if name.startswith(("??_C@", "__real@", "__xmm@", "__mask@")):
        return name
    m = re.match(r"\?(\w+)@\?\d+\?\?", name)
    k = (m.group(1), None) if m else mangled_key(name)
    return STUB_SUFFIX.sub("", k[0] if k else name)


def unknown_targets(fn):
    """targets with no known address: helpers by body hash, other names by the identifier they declare"""
    c = Counter()
    for _o, _t, i in fn["relocs"]:
        if i[0] == "self" or known_address(i) is not None:
            continue
        c[("fn", i[1]) if i[0] == "fn" else ("name", leaf_ident(i[1])) if i[0] == "name" else i] += 1
    return c


def describe_change(a, b, limit=4):
    """short text: what differs between two builds of a function"""
    out = []
    if a["data"] != b["data"]:
        n = sum(1 for x, y in zip(a["data"], b["data"]) if x != y) + abs(len(a["data"]) - len(b["data"]))
        out.append("%d bytes differ%s" % (n, "" if len(a["data"]) == len(b["data"])
                                            else ", size %d -> %d" % (len(a["data"]), len(b["data"]))))
    if a["relocs"] != b["relocs"]:
        ra = Counter((t, i) for _o, t, i in a["relocs"])
        rb = Counter((t, i) for _o, t, i in b["relocs"])
        gone = list((ra - rb).elements())
        new = list((rb - ra).elements())
        if gone or new:
            out.append("targets -%s +%s" % (", ".join(fmt_ident(i) for _t, i in gone[:limit]) or "none",
                                            ", ".join(fmt_ident(i) for _t, i in new[:limit]) or "none"))
        else:
            out.append("relocation offsets moved")
    return "; ".join(out) or "same"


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


# ---------------------------------------------------------------- distance to retail (pure)

def our_mask(relocs):
    m = set()
    for off, typ, _i in relocs:
        m.update(range(off, off + REL_SIZES.get(typ, 4)))
    return m


def byte_distance(ours, omask, retail, rmask, size):
    """differing unmasked bytes over retail's size (cmpobj.py's masking on both sides); bytes our build lacks within
    the size count, and so does each byte past it"""
    mask = omask | rmask
    d = 0
    for i in range(size):
        if i in mask:
            continue
        if i >= len(ours) or i >= len(retail) or ours[i] != retail[i]:
            d += 1
    return d + max(0, len(ours) - size)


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


def target_distance(data, relocs, raddrs):
    """(bad, known): our known target addresses that retail's function does not use, and how many are known
    (sets, so the measure does not depend on where the code sits)"""
    ours = our_addresses(data, relocs)
    return len(ours - raddrs), len(ours)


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


def insn_tokens(code, base, mask, size=None, spans=False):
    """normalised instruction texts: operands that are relocated (our relocations, retail's base relocations) become
    A, branch targets become an in-function offset or 'out'. spans: (start, end, text) per instruction instead"""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    size = len(code) if size is None else size
    out = []
    for ins in md.disasm(bytes(code[:size]), base):
        o = ins.address - base
        span = range(o, o + ins.size)
        hit = sorted({k for k in span if k in mask})
        ops = ins.op_str
        m = ins.mnemonic
        if (m == "call" or m.startswith("j")) and re.fullmatch(r"0x[0-9a-f]+|\d+", ops):
            dest = int(ops, 0)
            field = set(range(o + ins.size - 4, o + ins.size)) if ins.size >= 5 else set()
            if field & set(hit) or not base <= dest < base + size:
                ops = "out"
            else:
                ops = "+%x" % (dest - base)
        elif hit:
            vals = set()
            for k in hit:
                for st in range(max(o, k - 3), k + 1):
                    if st + 4 <= o + ins.size and all(x in mask for x in range(st, st + 4)):
                        vals.add(struct.unpack_from("<I", code, st)[0])
            def repl(mm):
                v = int(mm.group(0), 0)
                return "A" if v in vals or (v & 0xFFFFFFFF) in vals else mm.group(0)
            ops = re.sub(r"\b0x[0-9a-f]+\b|\b\d+\b", repl, ops)
        out.append((o, o + ins.size, (m + " " + ops).strip()) if spans else (m + " " + ops).strip())
        if o + ins.size >= size:
            break
    return out


def insn_distance(a, b):
    """instructions outside the equal blocks of a difflib alignment"""
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    return sum((i2 - i1) + (j2 - j1) for tag, i1, i2, j1, j2 in sm.get_opcodes() if tag != "equal")


MEMOP = re.compile(r"\[([^\]]*)\]")
DISP = re.compile(r"(.*?)\s*([+-])\s*(0x[0-9a-f]+|\d+)")
REG = re.compile(r"\b(e[abcd]x|[abcd][xlh]|e[sd]i|[sd]il?|e[sb]p|[sb]pl?)\b")


def mem_shape(tok):
    """(instruction text with its memory displacement written D, base register, displacement) for an instruction
    with a register-based memory operand, else None"""
    m = MEMOP.search(tok)
    if not m:
        return None
    inner = m.group(1).strip()
    dm = DISP.fullmatch(inner)
    regs, disp = (dm.group(1), int(dm.group(3), 0) * (-1 if dm.group(2) == "-" else 1)) if dm else (inner, 0)
    base = regs.split()[0] if regs.split() else ""
    if not REG.fullmatch(base):
        return None
    return tok[:m.start()] + "[" + regs + " + D]" + tok[m.end():], base, disp


def moved_offsets(tb, th, rtokens):
    """member/slot displacements that moved between two builds of a function: instructions the base -> head
    alignment pairs that differ only in the displacement of a memory operand on a register that is not the stack
    (esp; ebp when the function sets up a frame). -> (Counter {(base disp, head disp): n}, Counter of votes):
    an instruction's vote compares its shape (registers written R) with retail's instructions: retail has the head
    displacement in that shape and not the base one -> closer, the reverse -> further, else unknown"""
    frame = "mov ebp, esp" in tb or "mov ebp, esp" in th
    rset = set()
    for t in rtokens:
        s = mem_shape(t)
        if s:
            rset.add((REG.sub("R", s[0]), s[2]))
    moves, votes = Counter(), Counter()
    shape_or = lambda t: (mem_shape(t) or (t,))[0]
    sm = difflib.SequenceMatcher(None, tb, th, autojunk=False)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag != "replace":
            continue
        a, b = tb[i1:i2], th[j1:j2]
        inner = difflib.SequenceMatcher(None, [shape_or(t) for t in a], [shape_or(t) for t in b], autojunk=False)
        for t2, k1, k2, l1, l2 in inner.get_opcodes():
            if t2 != "equal":
                continue
            for x, y in zip(a[k1:k2], b[l1:l2]):
                sx, sy = mem_shape(x), mem_shape(y)
                if not sx or not sy or sx[0] != sy[0] or sx[2] == sy[2]:
                    continue
                if sx[1] == "esp" or (frame and sx[1] == "ebp"):
                    continue
                moves[(sx[2], sy[2])] += 1
                key = REG.sub("R", sx[0])
                inb, inh = (key, sx[2]) in rset, (key, sy[2]) in rset
                votes["closer" if inh and not inb else "further" if inb and not inh else "unknown"] += 1
    return moves, votes


def moves_verdict(v, why, votes, body):
    """the verdict once moved displacements are known. A function whose source is unchanged (body same, renamed or
    unknown) and whose displacements moved reads other memory: retail's vote decides when the distances are level
    ("same distance" is never given then; no vote -> "can't tell"), and a vote against the distances makes it
    "can't tell". An edited body keeps its verdict (the moves are listed for the reader)."""
    if not votes or body == "edited":
        return v, why
    cl, fu = votes.get("closer", 0), votes.get("further", 0)
    word = "further" if fu and not cl else "closer" if cl and not fu else None
    if v == "same distance":
        if word:
            return word, "moved offsets (retail's instructions)"
        return "can't tell", "moved offsets; retail's instructions decide neither way"
    if word and v in ("closer", "further") and word != v:
        return "can't tell", "%s; moved offsets %s" % (why or v, word)
    return v, why


def target_swaps(fb, fh):
    """Counter {(base identity, head identity): n} for relocations at instructions the base -> head alignment pairs
    (same normalised text) whose targets differ: a call or a data reference that now goes somewhere else. Places
    in the function itself (jump tables) are skipped."""
    tb = insn_tokens(fb["data"], 0, our_mask(fb["relocs"]), spans=True)
    th = insn_tokens(fh["data"], 0, our_mask(fh["relocs"]), spans=True)
    at = lambda rel, a, b: [i for o, _t, i in sorted(rel, key=lambda x: x[0]) if a <= o < b]
    out = Counter()
    sm = difflib.SequenceMatcher(None, [x[2] for x in tb], [x[2] for x in th], autojunk=False)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag != "equal":
            continue
        for (a1, a2, _ta), (b1, b2, _tb) in zip(tb[i1:i2], th[j1:j2]):
            for x, y in zip(at(fb["relocs"], a1, a2), at(fh["relocs"], b1, b2)):
                if x[0] == "self" and y[0] == "self":
                    continue
                if equal_ident(x) != equal_ident(y):
                    out[(x, y)] += 1
    return out


def short_name(name):
    """the identifier a decorated (or plain C) name declares: 'assign' for ?assign@..., the class for a
    constructor, '~class' for a destructor; None for operators and names this does not read"""
    if name.startswith(("??0", "??1")):
        cls = re.match(r"\?\?[01](\?\$)?(\w+)", name)
        return cls and (("~" if name[2] == "1" else "") + cls.group(2))
    m = re.match(r"\?(\w+)@", name)
    if m:
        return STUB_SUFFIX.sub("", m.group(1))
    m = re.match(r"[_@]?([A-Za-z]\w*)$", name.split("@")[0])
    return m.group(1) if m and not name.startswith("?") else None


def pdb_short(name):
    """last identifier of a PDB-style qualified name, template arguments removed"""
    depth, out = 0, []
    for ch in name:
        if ch == "<":
            depth += 1
        elif ch == ">":
            depth -= 1
        elif not depth:
            out.append(ch)
    return "".join(out).split("::")[-1].strip()


def swap_hint(x, y, pdb):
    """for a target swap: 'NAME DIFFERS' when one side is an address whose symbols/pdb_names.json name declares
    another identifier than the other side's name, 'name agrees', 'ADDRESS CHANGED' when both sides have different
    addresses, else ''"""
    ax, ay = known_address(x), known_address(y)
    if ax is not None and ay is not None:
        return "ADDRESS CHANGED" if ax != ay else ""
    if (ax is None) == (ay is None):
        return ""
    va, other = (ax, y) if ax is not None else (ay, x)
    rec = pdb.get("%08x" % va)
    nm = other[3] if other[0] == "fn" and len(other) > 3 else other[1] if other[0] == "name" else None
    if not rec or not isinstance(nm, str):
        return ""
    a, b = pdb_short(rec.get("name", "")), short_name(nm)
    if not a or not b:
        return ""
    return "name agrees" if a.lower() == b.lower() else "NAME DIFFERS (pdb_names: %s)" % rec.get("name")


def fmt_swaps(swaps, pdb):
    parts = []
    for (x, y), n in sorted(swaps.items(), key=str)[:6]:
        h = swap_hint(x, y, pdb)
        parts.append("%s -> %s x%d%s" % (fmt_ident(x), fmt_ident(y), n, ("  [" + h + "]") if h else ""))
    return parts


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


def target_aliases(i, pdb):
    """names a target identity answers to: its address, its pdb_names identifier, a helper's body hash, the
    identifier a name declares, a string's bytes"""
    out = set()
    va = known_address(i)
    if va is not None:
        out.add("@%x" % va)
        rec = pdb.get("%08x" % va)
        if rec and rec.get("name"):
            out.add(pdb_short(rec["name"]).lower())
    if i[0] == "fn":
        out.add("#" + str(i[1]))
        if len(i) > 3 and isinstance(i[3], str):
            out.add((short_name(i[3]) or leaf_ident(i[3])).lower())
    elif i[0] == "name":
        out.add((short_name(i[1]) or leaf_ident(i[1])).lower())
    elif i[0] == "str":
        out.add("$" + i[1])
    return out


def meaning_diff(fb, fh, pdb):
    """what a reader checks first: member/slot offsets, constants and targets (by alias) that only one build uses,
    the function and its helpers with no address together. -> {'offs': (only base, only head), 'consts': (...),
    'targets': (...)}; empty when all agree (the change is register allocation, scheduling or layout of code)"""
    def collect(fn):
        offs = mem_offsets(fn["data"], our_mask(fn["relocs"]))
        consts = imm_values(fn["data"], our_mask(fn["relocs"]))
        for hd, hr in fn.get("helpers", ()):
            offs |= mem_offsets(hd, our_mask(hr))
            consts |= imm_values(hd, our_mask(hr))
        targets = [(fmt_ident(i), target_aliases(i, pdb)) for _o, _t, i in fn["relocs"]
                   if i[0] not in ("self", "eh", "ehdata")]
        return offs, consts, targets
    ob, cb, tb = collect(fb)
    oh, ch, th = collect(fh)
    out = {}
    if ob != oh:
        out["offs"] = (sorted(ob - oh), sorted(oh - ob))
    if cb != ch:
        out["consts"] = (sorted(cb - ch), sorted(ch - cb))
    ab = set().union(*[a for _n, a in tb]) if tb else set()
    ah = set().union(*[a for _n, a in th]) if th else set()
    gone = sorted({n for n, a in tb if not a & ah})
    new = sorted({n for n, a in th if not a & ab})
    if gone or new:
        out["targets"] = (gone, new)
    return out


def fmt_meaning(m):
    if not m:
        return "same offsets, constants and targets (codegen only)"
    f = lambda v: ("-%#x" % -v) if v < 0 else "%#x" % v
    parts = []
    for k, label in (("offs", "offsets"), ("consts", "constants")):
        if k in m:
            a, b = m[k]
            parts.append("%s -{%s} +{%s}" % (label, ", ".join(f(x) for x in a[:8]), ", ".join(f(x) for x in b[:8])))
    if "targets" in m:
        a, b = m["targets"]
        parts.append("targets -{%s} +{%s}" % (", ".join(a[:4]), ", ".join(b[:4])))
    return "; ".join(parts)


def fmt_moves(moves, votes):
    f = lambda d: ("-%#x" % -d) if d < 0 else "%#x" % d
    return "%s (retail: closer %d, further %d, unknown %d)" % (
        ", ".join("%s -> %s x%d" % (f(a), f(b), n) for (a, b), n in sorted(moves.items())[:6]),
        votes.get("closer", 0), votes.get("further", 0), votes.get("unknown", 0))


def sign(x):
    return (x > 0) - (x < 0)


MEASURES = ("bytes", "insns", "offs", "tbad")


def verdict(before, after, same_len=True):
    """closer / further / same distance / can't tell, and why.

    before/after: {'bytes', 'insns', 'offs', 'tbad'} (a measure may be None) and, on after, 'unknown_changed' (a
    target with no known address changed). The primary measure is the bytes when both builds have one length,
    else the instructions (a length change shifts every later byte, so the bytes are not compared then). The
    others are checks: when one moves against the primary, or the primary is level and the others disagree,
    it is "can't tell"."""
    d = {k: after[k] - before[k] for k in MEASURES if before.get(k) is not None and after.get(k) is not None}
    primary = "bytes" if same_len or "insns" not in d else "insns"
    checks = [k for k in ("insns", "offs", "tbad") if k != primary and k in d]
    word = {1: "further", -1: "closer"}
    sp = sign(d.get(primary, 0))
    if sp:
        against = [k for k in checks if sign(d[k]) == -sp]
        if against:
            return "can't tell", "%s %s, %s %s" % (primary, word[sp], "/".join(against), word[-sp])
        return word[sp], primary
    moved = {k: sign(d[k]) for k in checks if sign(d[k])}
    if len(set(moved.values())) > 1:
        return "can't tell", "%s level; %s" % (primary, ", ".join("%s %s" % (k, word[v]) for k, v in moved.items()))
    if moved:
        v = next(iter(moved.values()))
        return word[v], "%s level; %s" % (primary, "/".join(moved))
    if after.get("unknown_changed"):
        return "can't tell", "level, but a target with no known address changed"
    return "same distance", ""


# ---------------------------------------------------------------- retail image

class Retail:
    def __init__(self, exe):
        import pefile
        self.pe = pefile.PE(exe, fast_load=True)
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        d = self.pe.OPTIONAL_HEADER.DATA_DIRECTORY[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_BASERELOC"]]
        raw = self.pe.get_data(d.VirtualAddress, d.Size)
        out, o = [], 0
        while o + 8 <= len(raw):
            page, sz = struct.unpack_from("<II", raw, o)
            if sz < 8:
                break
            ents = struct.unpack_from("<%dH" % ((sz - 8) // 2), raw, o + 8)
            out.extend(page + (e & 0xFFF) for e in ents if e >> 12 == 3)
            o += sz
        self.relocs = sorted(out)

    def get(self, va, n):
        """(bytes, masked offsets, offsets where a base relocation starts) of n bytes at va"""
        rva = va - self.base
        data = self.pe.get_data(rva, n)
        mask, starts = set(), []
        i = bisect.bisect_left(self.relocs, rva - 3)
        while i < len(self.relocs) and self.relocs[i] < rva + n:
            starts.append(self.relocs[i] - rva)
            for k in range(4):
                j = self.relocs[i] + k - rva
                if 0 <= j < n:
                    mask.add(j)
            i += 1
        return data, mask, starts


def distances(fn, retail, va, size):
    """{'bytes', 'insns', 'offs', 'tbad', 'tknown', 'size'} of one build against retail: retail is
    {'data', 'mask', 'starts', 'addrs', 'tokens', 'offs'} for the function's address"""
    omask = our_mask(fn["relocs"])
    out = {"bytes": byte_distance(fn["data"], omask, retail["data"], retail["mask"], size), "size": len(fn["data"])}
    out["insns"] = insn_distance(insn_tokens(fn["data"], 0, omask), retail["tokens"])
    offs = mem_offsets(fn["data"], omask)
    for hd, hr in fn.get("helpers", ()):
        offs |= mem_offsets(hd, our_mask(hr))
    out["offs"] = len(offs ^ retail["offs"])
    out["tbad"], out["tknown"] = target_distance(fn["data"], fn["relocs"], retail["addrs"])
    out["offset_set"], out["addr_set"] = offs, our_addresses(fn["data"], fn["relocs"])
    return out


def suspects(before, after, retail):
    """what a silent break looks like: the head build uses a member offset / target address that neither retail
    nor the base build uses, and stopped using one that retail uses. -> {'offsets': (new, lost, shift), 'targets':
    (new, lost, None)}; shift is k when every new offset (two or more) is an old one plus k, two of them lost ones
    (one base pointer for another, as
    when code moves from a subobject's `this` to the outer object: usually the same fields)"""
    out = {}
    for key, rset in (("offset_set", retail["offs"]), ("addr_set", retail["addrs"])):
        b, h = before[key], after[key]
        new = sorted((h - b) - rset)
        lost = sorted((b - h) & rset)
        if new and lost:
            shift = None
            if key == "offset_set":
                for k in sorted({n - l for n in new for l in lost}):
                    if k and len(new) >= 2 and all(n - k in b or n - k in rset for n in new) and \
                            len({n - k for n in new} & set(lost)) >= 2:
                        shift = k
                        break
            out["offsets" if key == "offset_set" else "targets"] = (new, lost, shift)
    return out


def retail_side(retail, va, size):
    data, mask, starts = retail.get(va, size)
    return {"data": data, "mask": mask, "starts": starts, "addrs": retail_addresses(data, starts, va, size),
            "tokens": insn_tokens(data, 0, mask, size), "offs": mem_offsets(data, mask, size)}


# ---------------------------------------------------------------- one revision's tree

NOTE_ADDR = re.compile(r"\b0x([0-9a-fA-F]{6,8})\b")
# the generator notes a virtual destructor as "slot N, <scalar deleting dtor>, dtor body <dtor>" (headers.py): a direct
# ~X() call is the body
DTOR_BODY = re.compile(r"\bdtor body 0x([0-9a-fA-F]{6,8})\b")
DTOR_BODY_DEV = re.compile(r"\bdtor body dev only\b")
ANON_SCOPE = re.compile(r"\?A0x(?:[0-9a-f]{8})?@")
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
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import header_fix_check as H
    out = []

    def joined():
        """(code, comment, class) per logical line; strings are already blanked in code, so their
        parentheses do not count"""
        buf = None
        for raw, code, cls, _top in H.class_lines(text):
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
            elif DTOR_BODY_DEV.search(comment):
                continue   # the body has no retail address; the first one is the scalar deleting destructor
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
        parts = [p for p in parts if not ANON_NS.fullmatch(p) and p != "?A0x"]   # an anonymous namespace is no scope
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
        name = ANON_SCOPE.sub("", name)   # declarations in an anonymous namespace are read as top-level ones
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


def analyse_tree(tools, files, sizes, jobs, log, covered_at_head=None):
    """compile and read every file of one revision. -> {file: {'status', 'vas', 'flags': {va: flags},
    'objs': {flags: {'error', 'funcs', 'bind', 'other'}}}}. A function is compiled unless it is an exact or
    equivalent row at head (covered_at_head: {file: set(va)})."""
    covered_at_head = covered_at_head or {}
    R, S, C = tools.R, tools.S, tools.C
    root = tools.root
    tools.reset()
    R.OBJ_DIR = os.path.join(root, "work", "ubc_obj")
    os.makedirs(R.OBJ_DIR, exist_ok=True)
    info = {}
    keys = set()
    inc_cache, note_cache = {}, {}
    for f in files:
        p = os.path.join(root, f)
        if not os.path.exists(p):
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
                   "notes": AddressNotes(entries), "bodies": bodies(text)}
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
        def claim(name, own, T=tools.T, notes=d["notes"]):
            va = None
            if T:
                try:
                    va = T.claim(name, own if own is not None else -1)[0]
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


# ---------------------------------------------------------------- comparison and report

def compare(files, base, head, sizes, retail, dump_dir=None, pdb=None):
    pdb = pdb or {}
    results = []
    for f in files:
        b, h = base.get(f), head.get(f)
        bstat = b["status"] if b else {}
        hstat = h["status"] if h else {}
        vas = sorted(set(b["vas"] if b else []) | set(h["vas"] if h else []))
        for va in vas:
            st_h, st_b = hstat.get(va), bstat.get(va)
            in_b = b is not None and va in b["vas"]
            in_h = h is not None and va in h["vas"]
            status = (st_h if in_h else st_b) or "no row"
            r = {"file": f, "va": va, "status": status, "base_status": st_b or ("no row" if in_b else None)}
            if status in COVERED:
                r["result"] = "covered"
                results.append(r)
                continue
            if not in_h:
                r["result"] = "missing at head"
                r["why"] = "no marker or row at head"
                results.append(r)
                continue
            if not in_b:
                r["result"] = "new at head"
                results.append(r)
                continue
            ob = b["objs"].get(b["flags"].get(va))
            oh = h["objs"].get(h["flags"].get(va))
            if ob is None or oh is None or ob.get("error") or oh.get("error"):
                r["result"] = "compile failure"
                r["why"] = "base: %s; head: %s" % ((ob or {}).get("error") and "failed" or "ok",
                                                   (oh or {}).get("error") and "failed" or "ok")
                r["log"] = ((oh or {}).get("error") or (ob or {}).get("error") or "")[-600:]
                results.append(r)
                continue
            fb, fh = ob["funcs"].get(va), oh["funcs"].get(va)
            nb, nh = ob["bind"].get(va), oh["bind"].get(va)
            if fb is None and fh is not None:
                fb = bind_fallback(ob, fh["name"])
            if fh is None and fb is not None:
                fh = bind_fallback(oh, fb["name"])
            r["sym_base"] = fb["name"] if fb else None
            r["sym_head"] = fh["name"] if fh else None
            if fb is None and fh is None:
                r["result"] = "can't bind"
                r["why"] = "base: %s; head: %s" % (ob["how"].get(va), oh["how"].get(va))
                results.append(r)
                continue
            if fh is None:
                r["result"] = "missing at head"
                r["why"] = oh["how"].get(va)
                results.append(r)
                continue
            if fb is None:
                r["result"] = "new at head"
                r["why"] = "base: %s" % ob["how"].get(va)
                results.append(r)
                continue
            fb = with_claims(fb, h.get("claims", {}))
            fh = with_claims(fh, b.get("claims", {}))
            if same_function(fb, fh):
                r["result"] = "unchanged"
                results.append(r)
                continue
            r["result"] = "changed"
            r["change"] = describe_change(fb, fh)
            bb, bh = b["bodies"].get(va), h["bodies"].get(va)
            r["body"] = body_change(bb, bh)
            size = sizes.get(va)
            r["size_from"] = "fingerprint" if size else "our build"
            size = size or len(fh["data"])
            r["retail_size"] = size
            try:
                ret = retail_side(retail, va, size)
                db_ = distances(fb, ret, va, size)
                dh_ = distances(fh, ret, va, size)
                dh_["unknown_changed"] = unknown_targets(fb) != unknown_targets(fh)
                r["before"], r["after"] = db_, dh_
                r["verdict"], r["verdict_why"] = verdict(db_, dh_, len(fb["data"]) == len(fh["data"]))
                if r["verdict"] == "can't tell" and fb["data"] == fh["data"] and \
                        [(o, t) for o, t, _i in fb["relocs"]] == [(o, t) for o, t, _i in fh["relocs"]]:
                    r["verdict_why"] = "same code; a call or data target renamed with no address on one side"
                moves, votes = moved_offsets(insn_tokens(fb["data"], 0, our_mask(fb["relocs"])),
                                             insn_tokens(fh["data"], 0, our_mask(fh["relocs"])), ret["tokens"])
                if moves:
                    r["moves"] = fmt_moves(moves, votes)
                    r["verdict"], r["verdict_why"] = moves_verdict(r["verdict"], r["verdict_why"], votes, r["body"])
                r["meaning"] = meaning_diff(fb, fh, pdb)
                swaps = target_swaps(fb, fh)
                if swaps:
                    r["swaps"] = fmt_swaps(swaps, pdb)
                    if r["verdict_why"].startswith("same code") and \
                            all("name agrees" in s for s in r["swaps"]) and len(swaps) <= 6:
                        r["verdict_why"] += "; every renamed target agrees with symbols/pdb_names.json"
                r["worse"] = [k for k in ("offs", "tbad") if dh_[k] > db_[k]]
                r["suspect"] = suspects(db_, dh_, ret)
                for x in (db_, dh_):
                    x.pop("offset_set")
                    x.pop("addr_set")
            except Exception as e:      # noqa: BLE001
                r["verdict"], r["verdict_why"] = "can't tell", "retail read failed: %s" % e
            if dump_dir:
                dump(dump_dir, r, fb, fh, retail, va, size)
            results.append(r)
    return results


def other_changes(files, base, head):
    """helpers with no address (pair by symbol): changed, only at base, only at head"""
    out = []
    for f in files:
        b, h = base.get(f), head.get(f)
        if not b or not h:
            continue
        def merged(side):
            m = {}
            for fl, o in sorted(side["objs"].items()):
                if not o.get("error"):
                    for n, fn in o["other"].items():
                        m.setdefault(n, fn)
            return m
        mb, mh = merged(b), merged(h)
        changed = sorted(n for n in set(mb) & set(mh) if not same_function(mb[n], mh[n]))
        out.append({"file": f, "changed": changed, "only_base": len(set(mb) - set(mh)),
                    "only_head": len(set(mh) - set(mb)), "same": len(set(mb) & set(mh)) - len(changed)})
    return out


def disasm_lines(code, relocs=None, base=0, size=None):
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    rel = {}
    for off, typ, ident in relocs or ():
        rel[off] = fmt_ident(ident)
    size = len(code) if size is None else size
    out = []
    for ins in md.disasm(bytes(code[:size]), base):
        o = ins.address - base
        notes = [rel[k] for k in range(o, o + ins.size) if k in rel]
        out.append("%5x  %-20s %s %s%s" % (o, ins.bytes.hex(), ins.mnemonic, ins.op_str,
                                          ("    ; " + ", ".join(notes)) if notes else ""))
    return out


def dump(dump_dir, r, fb, fh, retail, va, size):
    try:
        os.makedirs(dump_dir, exist_ok=True)
        rdata = retail.get(va, size)[0]
        lb, lh = disasm_lines(fb["data"], fb["relocs"]), disasm_lines(fh["data"], fh["relocs"])
        lr = disasm_lines(rdata, None, 0, size)
        strip = lambda ls: [l[6:].split(None, 1)[1] if len(l[6:].split(None, 1)) > 1 else l for l in ls]
        with open(os.path.join(dump_dir, "%08x.txt" % va), "w") as f:
            f.write("%s 0x%08x %s %s (%s)\n%s -> %s\n%s\n\n" % (r["file"], va, r["status"], r.get("verdict"),
                                                               r.get("verdict_why"), r.get("sym_base"),
                                                               r.get("sym_head"), r.get("change")))
            f.write("== base -> head (instructions)\n")
            f.write("\n".join(difflib.unified_diff(strip(lb), strip(lh), "base", "head", lineterm="", n=3)) + "\n\n")
            f.write("== head -> retail (instructions)\n")
            f.write("\n".join(difflib.unified_diff(strip(lh), strip(lr), "head", "retail", lineterm="", n=3)) + "\n\n")
            for title, ls in (("base", lb), ("head", lh), ("retail", lr)):
                f.write("== %s\n%s\n\n" % (title, "\n".join(ls)))
    except Exception as e:      # noqa: BLE001
        print("dump of %08x failed: %s" % (va, e))


def fmt_dist(d):
    if not d:
        return "?"
    return "bytes %d, insns %s, offsets %d, targets %d/%d" % (
        d["bytes"], "?" if d["insns"] is None else d["insns"], d["offs"], d["tbad"], d["tknown"])


def report(results, others, files, base, head, args, out):
    w = out.write
    w("unmatched_bytes_check: %s  base %s  head %s\n" % (args.repo, args.base_sha[:10], args.head_sha[:10]))
    w("%d file(s). Distances to retail, base -> head: bytes (positional, masked), insns (aligned instructions), "
      "offsets (member/slot displacements in one build only), targets (known target addresses retail does not use / "
      "known). WORSE: offsets or targets grew.\n\n" % len(files))
    byfile = defaultdict(list)
    for r in results:
        byfile[r["file"]].append(r)
    totals = Counter()
    for f in files:
        rs = byfile.get(f, [])
        c = Counter(r["result"] for r in rs)
        v = Counter(r.get("verdict") for r in rs if r["result"] == "changed")
        cov = c["covered"]
        unm = len(rs) - cov - c["new at head"]
        b, h = base.get(f), head.get(f)
        nfl = (len(b["objs"]) if b else 0, len(h["objs"]) if h else 0)
        w("%s  covered by the gate %d, checked %d: unchanged %d, closer %d, further %d, same %d, can't tell %d, "
          "compile failures %d, missing %d, can't bind %d, new at head %d  (objects base %d, head %d)\n" % (
              f, cov, unm, c["unchanged"], v["closer"], v["further"], v["same distance"], v["can't tell"],
              c["compile failure"], c["missing at head"], c["can't bind"], c["new at head"], nfl[0], nfl[1]))
        for r in rs:
            if r["result"] in ("covered", "unchanged"):
                continue
            line = "  0x%08x %-11s %-16s" % (r["va"], r["status"], r["result"] if r["result"] != "changed"
                                             else r["verdict"])
            if r["result"] == "changed":
                line += "  body %s  %s -> %s (retail size %d%s)%s%s\n               change: %s" % (
                    r.get("body"), fmt_dist(r.get("before")), fmt_dist(r.get("after")), r["retail_size"],
                    "" if r["size_from"] == "fingerprint" else ", from our build",
                    ("  why: " + r["verdict_why"]) if r.get("verdict_why") else "",
                    ("  WORSE: " + "/".join(r["worse"])) if r.get("worse") else "", r["change"])
                for k, (new, lost, shift) in sorted(r.get("suspect", {}).items()):
                    fmt = (lambda v: "%#x" % v) if k == "targets" else (lambda v: ("-%#x" % -v) if v < 0 else "%#x" % v)
                    line += "\n               SUSPECT %s: head uses %s (not in retail or base), no longer %s (in retail)%s" % (
                        k, ", ".join(fmt(v) for v in new[:6]), ", ".join(fmt(v) for v in lost[:6]),
                        "; every new offset is an old one %s (another base pointer?)" % fmt(shift) if shift else "")
                if "meaning" in r:
                    line += "\n               MEANING: %s" % fmt_meaning(r["meaning"])
                if r.get("moves"):
                    line += "\n               MOVED offsets: %s" % r["moves"]
                for s in r.get("swaps", ()):
                    line += "\n               TARGET SWAP: %s" % s
                if r.get("sym_base") != r.get("sym_head"):
                    line += "\n               symbol %s -> %s" % (r.get("sym_base"), r.get("sym_head"))
            elif r.get("why"):
                line += "  " + str(r["why"])[:300]
            w(line + "\n")
            if r["result"] == "compile failure" and r.get("log"):
                w("    " + r["log"].strip().replace("\n", "\n    ")[-600:] + "\n")
        for o in others:
            if o["file"] == f and o["changed"]:
                w("  helpers with no address that changed (paired by symbol): %s\n" % ", ".join(o["changed"][:12]))
        for k in c:
            totals[k] += c[k]
        for k in v:
            totals["v:" + k] += v[k]
        totals["checked"] += unm
    w("\nTOTAL  files %d, covered by the gate %d, unmatched functions checked %d: unchanged %d, closer %d, further %d, "
      "same distance %d, can't tell %d, compile failures %d, missing at head %d, can't bind %d; new at head %d\n" % (
          len(files), totals["covered"], totals["checked"], totals["unchanged"], totals["v:closer"],
          totals["v:further"], totals["v:same distance"], totals["v:can't tell"], totals["compile failure"],
          totals["missing at head"], totals["can't bind"], totals["new at head"]))
    oc = sum(len(o["changed"]) for o in others)
    w("helpers with no address: %d changed, %d only at base, %d only at head\n" % (
        oc, sum(o["only_base"] for o in others), sum(o["only_head"] for o in others)))
    ch = [r for r in results if r["result"] == "changed"]
    w("changed functions whose offsets or targets grew (WORSE): %d of %d\n" % (sum(1 for r in ch if r.get("worse")),
                                                                             len(ch)))
    w("changed functions with a SUSPECT offset or target swap: %d\n" % sum(1 for r in ch if r.get("suspect")))
    w("changed functions with a TARGET SWAP: %d (NAME DIFFERS: %d, ADDRESS CHANGED: %d)\n" % (
        sum(1 for r in ch if r.get("swaps")),
        sum(1 for r in ch if any("NAME DIFFERS" in s for s in r.get("swaps", ()))),
        sum(1 for r in ch if any("ADDRESS CHANGED" in s for s in r.get("swaps", ())))))
    w("changed functions whose offsets, constants and targets agree (MEANING: codegen only): %d\n" % sum(
        1 for r in ch if "meaning" in r and not r["meaning"]))
    w("changed functions with MOVED offsets: %d (source body same or renamed: %d)\n" % (
        sum(1 for r in ch if r.get("moves")), sum(1 for r in ch if r.get("moves") and r.get("body") != "edited")))
    c = Counter((r.get("body"), r.get("verdict")) for r in ch)
    w("changed functions by source body (same text at base and head / edited) and verdict: %s\n" % ", ".join(
        "%s %s %d" % (b, v, n) for (b, v), n in sorted(c.items(), key=str)))
    return totals


def load_sizes(repo, ref):
    sizes = {}
    try:
        text = git(repo, "show", "%s:tools/ci/fingerprints.jsonl" % ref)
    except RuntimeError:
        return sizes
    for m in re.finditer(r'"va":"([0-9a-f]+)","size":(\d+)', text):
        sizes[int(m.group(1), 16)] = int(m.group(2))
    return sizes


def load_pdb(repo, ref):
    """symbols/pdb_names.json at ref: {'%08x' address: {'name', ...}}, or {}"""
    try:
        return json.loads(git(repo, "show", "%s:symbols/pdb_names.json" % ref))
    except Exception:       # noqa: BLE001
        return {}


def ensure_python(repo):
    try:
        import pefile, capstone     # noqa: F401
        return
    except ImportError:
        pass
    if os.environ.get("UBC_REEXEC"):
        sys.exit("unmatched_bytes_check: needs pefile and capstone")
    for py in (os.path.join(repo, ".venv", "bin", "python"),
               os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "spore-decomp", ".venv",
                            "bin", "python")):
        if os.path.exists(py):
            os.environ["UBC_REEXEC"] = "1"
            os.execv(py, [py, "-B", os.path.abspath(__file__)] + sys.argv[1:])
    sys.exit("unmatched_bytes_check: needs pefile and capstone (run with a checkout's .venv/bin/python)")


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--repo", default=".")
    ap.add_argument("--base", default="upstream/main")
    ap.add_argument("--head", default="HEAD")
    ap.add_argument("--exe", default=DEFAULT_EXE)
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--tmp-dir", default=None, help="where the temporary trees go (default: $TMPDIR or /tmp)")
    ap.add_argument("--json", help="write every result as JSON")
    ap.add_argument("--dump-dir", help="write base/head/retail disassembly of each changed function here")
    ap.add_argument("--only", nargs="*", help="check only these src/game .cpp paths")
    a = ap.parse_args(argv)
    a.repo = os.path.abspath(a.repo)
    ensure_python(a.repo)
    log = lambda s: print("# " + s, file=sys.stderr, flush=True)
    a.base_sha = git(a.repo, "rev-parse", a.base + "^{commit}").strip()
    a.head_sha = git(a.repo, "rev-parse", a.head + "^{commit}").strip()
    changed = [l for l in git(a.repo, "diff", "--name-only", "--no-renames", a.base_sha, a.head_sha).split("\n") if l]
    trees = [GitTree(a.repo, a.base_sha), GitTree(a.repo, a.head_sha)]
    files = select_files(trees, changed)
    covered = {}
    for f in files:
        st = parse_rows({n: trees[1].read(row_dir(f) + "/" + n) for n in ROW_FILES}, f)
        covered[f] = {va for va, k in st.items() if k in COVERED}
    for t in trees:
        t.close()
    if a.only:
        files = [f for f in files if f in set(a.only)]
    log("%d changed paths, %d source files to build" % (len(changed), len(files)))
    sizes = load_sizes(a.repo, a.head_sha)
    retail = Retail(a.exe)
    tmp = tempfile.mkdtemp(prefix="ubc-", dir=a.tmp_dir)
    data = {}
    try:
        tree = os.path.join(tmp, "tree")
        tools = None
        for label, sha in (("base", a.base_sha), ("head", a.head_sha)):
            t0 = time.time()
            write_tree(a.repo, sha, tree)
            log("%s tree %s written in %.0f s" % (label, sha[:10], time.time() - t0))
            if tools is None:
                tools = TreeTools(tree)
            data[label] = analyse_tree(tools, files, sizes, a.jobs, log, covered)
            shutil.rmtree(tree)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    results = compare(files, data["base"], data["head"], sizes, retail, a.dump_dir, load_pdb(a.repo, a.head_sha))
    others = other_changes(files, data["base"], data["head"])
    report(results, others, files, data["base"], data["head"], a, sys.stdout)
    if a.json:
        def clean(r):
            return {k: v for k, v in r.items() if k not in ("log",)}
        json.dump({"base": a.base_sha, "head": a.head_sha, "files": files, "results": [clean(r) for r in results],
                   "helpers": others}, open(a.json, "w"), indent=1, default=str)
    return 0


if __name__ == "__main__":
    try:
        main()
    except SystemExit as e:
        if e.code not in (0, None):
            print(e.code if isinstance(e.code, str) else "exit %s" % e.code, file=sys.stderr)
    except Exception:       # noqa: BLE001
        traceback.print_exc()
    sys.exit(0)
