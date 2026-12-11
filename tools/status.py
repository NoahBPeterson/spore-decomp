#!/usr/bin/env python3
"""Project status: per-function coverage at each fidelity tier. Writes docs/STATUS.md."""
import csv, glob, os, re, subprocess
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
W = lambda *p: os.path.join(ROOT, *p)

funcs = {}
for f in glob.glob(W("work/decomp_all/index_*.csv")):
    for addr, name, size, status, lines in csv.reader(open(f)):
        funcs[int(addr, 16)] = dict(name=name, size=int(size), status=status)
total = len(funcs)
decomp = sum(1 for v in funcs.values() if v["status"] == "ok")

lib = {}
for line in open(W("symbols/lib_names.txt")):
    p = line.split("#", 1)[0].split()
    if len(p) >= 2:
        lib[int(p[0], 16)] = (p[1].split("::")[0].replace("lib_", ""), p[1])
lib_in_funcs = {a: v for a, v in lib.items() if a in funcs}

exact = set()
import re as _re
nonmatching = set(); partial = set()
# at the start of a word: unanchored, "thin" matched "something" in every "[equiv REFUTED ..: the source computes something
# else ..]" note (2026-11-13: 1,803 complete drafts counted as partial)
# "lifted by a tool": whole-function source nobody has compared with the original, so not counted as equivalent
_PARTIAL = _re.compile(r"\b(?:approx|stub|partial|omit|skeleton|incomplete|placeholder|loose|thin|structural|sketch|lifted by a tool)", _re.I)
for f in glob.glob(W("match/slices/*/nonmatching.txt")) + glob.glob(W("match/slices/*/partial.txt")):
    for line in open(f):
        p = line.split("#", 1)[0].split()
        if p:
            try:
                va = int(p[0], 16)
            except ValueError:
                continue  # continuation/comment line without a leading VA
            (partial if (f.endswith("partial.txt") or _PARTIAL.search(line)) else nonmatching).add(va)
clones = set()
if os.path.exists(W("match/clones.txt")):
    for line in open(W("match/clones.txt")):
        p = line.split("#", 1)[0].split()
        if len(p) >= 3:
            clones.add(int(p[2], 16))
# C++ static-initializer table (__xc_a..__xc_z), the range passed to _initterm at 0x011E0F98.
import struct as _st
_img = open(W("work/SporeApp.analysis.bin"), "rb").read()
def _rva_off(rva):
    e = _st.unpack_from("<I", _img, 0x3C)[0]; n = _st.unpack_from("<H", _img, e + 6)[0]
    o = e + 24 + _st.unpack_from("<H", _img, e + 20)[0]
    for i in range(n):
        vs, va, rs, rp = _st.unpack_from("<IIII", _img, o + 40 * i + 8)
        if va <= rva < va + max(vs, rs):
            return rp + rva - va
XC_A, XC_Z = 0x013CC80C, 0x013EB098
xcu = set()
for a in range(XC_A, XC_Z, 4):
    v = _st.unpack_from("<I", _img, _rva_off(a - 0x400000))[0]
    if v:
        xcu.add(v)
synth = set(); synth_orig = set(); synth_shape = set()
for f in glob.glob(W("match/synth/*.manifest")):
    for line in open(f):
        p = line.split("#", 1)[0].split()
        if len(p) >= 3:
            va = int(p[2], 16)
            synth.add(va)
            (synth_shape if (va in xcu and not p[1].startswith("??__E")) else synth_orig).add(va)
for line in [l for m in [W("match/manifest.txt")] + glob.glob(W("match/slices/*/manifest.txt")) for l in open(m)]:
    p = line.split("#", 1)[0].split()
    if len(p) >= 3:
        try:
            exact.add(int(p[2], 16))
        except ValueError:      # a malformed row in a slice an agent is still writing (`va size symbol`): not counted
            pass
# Module TUs under src/game/<dir>/<obj>.cpp (docs/migration.md): their bookkeeping files have the
# slice row formats. A function is counted once whichever files list it (sets by VA); migrated
# functions keep their slice rows until the slice is retired, so coverage never double counts and
# never drops when slices go. module_of[va] = "<dir>/<obj>" is the migration axis.
module_of = {}
for f in glob.glob(W("src/game/**/manifest.txt"), recursive=True) + glob.glob(W("src/game/**/nonmatching.txt"), recursive=True) \
        + glob.glob(W("src/game/**/partial.txt"), recursive=True):
    obj = os.path.relpath(os.path.dirname(f), W("src/game"))
    kind = os.path.basename(f)
    for line in open(f):
        p = line.split("#", 1)[0].split()
        if not p:
            continue
        try:
            va = int(p[2], 16) if kind == "manifest.txt" else int(p[0], 16)
        except (ValueError, IndexError):
            continue
        module_of[va] = obj
        if kind == "manifest.txt":
            exact.add(va)
        elif kind == "partial.txt" or _PARTIAL.search(line):
            partial.add(va)
        else:
            nonmatching.add(va)

named = set()
for line in (l for f in glob.glob(W("symbols/*.txt")) for l in open(f)):
    p = line.split("#", 1)[0].split()
    if p:
        try:
            named.add(int(p[0], 16))
        except ValueError:
            continue  # malformed symbol line (non-hex address): skip
named |= set(lib_in_funcs)
if os.path.exists(W("symbols/pdb_names.json")):
    import json as _j
    named |= set(int(k, 16) for k in _j.load(open(W("symbols/pdb_names.json"))))

# ---- kind of each function: "global" (static initializers / atexit destructors / compiler stubs),
# "class" (member functions and template instantiations), "func" (free functions). Cached.
import json as _json
_KC = W("work/kinds.json")
try:
    kinds = {int(k, 16): v for k, v in _json.load(open(_KC)).items()}
    if set(kinds) != set(funcs): raise ValueError
except Exception:
    import capstone as _cs
    _md = _cs.Cs(_cs.CS_ARCH_X86, _cs.CS_MODE_32); _md.detail = True
    _ECX = {_cs.x86.X86_REG_ECX, _cs.x86.X86_REG_CX, _cs.x86.X86_REG_CL, _cs.x86.X86_REG_CH}
    _classes = set()
    try:
        _classes = set(_json.load(open(W("work/devbuild/types.json")))["structs"])
    except Exception:
        pass
    def _reads_ecx_first(va):
        o = _rva_off(va - 0x400000)
        for ins in _md.disasm(_img[o:o + 96], va):
            r, w = ins.regs_access()
            if ins.mnemonic in ("xor", "sub") and len(ins.operands) == 2 and ins.op_str.split(",")[0].strip() == ins.op_str.split(",")[1].strip():
                r = ()  # xor ecx,ecx is a write
            if any(x in _ECX for x in r): return True
            if any(x in _ECX for x in w): return False
            if ins.mnemonic in ("call", "ret", "jmp") or ins.mnemonic.startswith("j"): return False
        return False
    kinds = {}
    for a, v in funcs.items():
        nm = v["name"]
        o = _rva_off(a - 0x400000)
        first = _img[o:o + 1] if o is not None else b""
        if a in xcu or "__F" in nm or "dynamic atexit destructor" in nm or "dynamic initializer" in nm or (first == b"\xe9" and v["size"] <= 8):
            kinds[a] = "global"
        elif "<" in nm or "::".join(nm.split("::")[:-1]) in _classes or (o is not None and _reads_ecx_first(a)):
            kinds[a] = "class"
        else:
            kinds[a] = "func"
    _json.dump({"%08x" % k: v for k, v in kinds.items()}, open(_KC, "w"))

bytes_total = sum(v["size"] for v in funcs.values())
def pct(n, d): return "%.2f%%" % (100.0 * n / d) if d else "-"
by_lib = {}
for tag, _ in lib_in_funcs.values():
    by_lib[tag] = by_lib.get(tag, 0) + 1
lib_bytes = sum(funcs[a]["size"] for a in lib_in_funcs)

game = set(funcs) - set(lib_in_funcs)          # third-party library code excluded (freebies)
G = len(game)
def row(label, items):
    n = len(items & game)
    return "| %s | %d | %s |" % (label, n, pct(n, G))
has_src = (exact | clones | nonmatching | synth)
byte_exact = (exact | clones | synth) & game
equiv = (nonmatching - byte_exact) & game
part = (partial - byte_exact - equiv) & game
nosrc = game - byte_exact - equiv - part
K = lambda k: set(a for a in game if kinds.get(a) == k)
KF, KC, KG = K("func"), K("class"), K("global")
shape = (synth_shape - synth_orig - exact - clones) & game

# ---- migration into src/game (Phase B): true denominators only ----
# migrated = compilable functions living in a module TU; the denominator is G, as above.
# Closed intervals: an object's retail address intervals (tools/migrate/intervals.py) in which every
# retail function has compilable source in a module TU. Bytes inside closed intervals are the
# "linkable" share: contiguous retail code reproduced in object order.
migrated = set(module_of) & game
mig_exact = migrated & byte_exact
mig_equiv = migrated & equiv
mig_part = migrated & part
mig_comp = mig_exact | mig_equiv
unmigrated_comp = (byte_exact | equiv) - migrated
# Verbatim = landed in the TU as the slice's text with renamed local stubs (compiles and matches,
# but not yet on the canonical classes). rewrite.py records them per slice in
# work/migrate/rewrite_<slice>[_<module>].json "functions_verbatim"; the union is the current
# state because a re-run of a slice rewrites its report.
verbatim = set()
for f in glob.glob(W("work/migrate/rewrite_*.json")):
    try:
        for va in _json.load(open(f)).get("functions_verbatim", []):
            verbatim.add(int(va, 16))
    except (OSError, ValueError, TypeError):
        continue
mig_verbatim = mig_comp & verbatim
mig_canonical = mig_comp - verbatim
intervals = None
closed = set()          # VAs inside closed intervals
objects = {}            # "<dir>/<obj>" -> dict(intervals, in_interval, closed_intervals, ...)
try:
    import sys as _sys
    _sys.path.insert(0, W("tools", "migrate"))
    import intervals as _iv
    intervals = _iv.compute(_json.load(open(W("work/migrate/modmap.json"))), {a: v["size"] for a, v in funcs.items()})
except Exception:
    intervals = None
if intervals is not None:
    import bisect as _bisect
    _allva = sorted(funcs)
    for obj in sorted(set(module_of.values())):
        ivs = intervals.get(obj + ".obj", [])
        rec = dict(intervals=len(ivs), in_interval=0, upper=0, closed=0, holes=0, present=0, members=set())
        for iv in ivs:
            i, j = _bisect.bisect_left(_allva, iv["lo"]), _bisect.bisect_right(_allva, iv["hi"])
            inside = [a for a in _allva[i:j] if a in game]
            have = [a for a in inside if a in mig_comp]
            rec["in_interval"] += len(inside); rec["upper"] += len(inside) + iv["gap_before"] + iv["gap_after"]
            rec["present"] += len(have); rec["holes"] += len(inside) - len(have)
            rec["members"].update(inside)
            if inside and len(have) == len(inside):
                rec["closed"] += 1; closed.update(inside)
        objects[obj] = rec
GB = sum(funcs[a]["size"] for a in game)
def comp_rows():
    rows, rest = [], set(game)
    comps = _json.load(open(W("symbols/components.json")))
    for name, ranges in comps.items():
        if name.startswith("_"): continue
        if isinstance(ranges, dict):  # {"list": file of VAs}
            vas = set(int(l.split()[0], 16) for l in open(W(ranges["list"])) if l.strip() and not l.startswith("#"))
            items = (vas & game) - set().union(*[r[1] for r in rows]) if rows else vas & game
        else:
            items = set(a for a in game if any(int(lo, 16) <= a < int(hi, 16) for lo, hi in ranges))
        rest -= items
        rows.append((name, items))
    rows.append(("Spore game code (everything else)", rest))
    out = []
    for name, items in rows:
        b = sum(funcs[a]["size"] for a in items); src = items & (byte_exact | equiv)
        bs = sum(funcs[a]["size"] for a in src)
        ex = items & byte_exact; bx = sum(funcs[a]["size"] for a in ex)
        out.append("| %s | %d | %d (%s) | %s | %d (%s) | %.2f MB | %s |" % (
            name, len(items), len(ex), pct(len(ex), len(items)), pct(bx, b), len(src), pct(len(src), len(items)), b / 2**20, pct(bs, b)))
    return out
def r(label, items, note=""):
    b = sum(funcs[a]["size"] for a in items)
    return "| %s | %d | %s | %.2f MB | %s | %s |" % (label, len(items), pct(len(items), G), b / 2**20, pct(b, GB), note)
out = ["# Status", "",
       "Generated by `tools/status.py`. Denominator = game functions only: all %d functions in the" % total,
       "Ghidra project minus %d third-party library functions (OpenSSL, libpng, zlib, libjpeg, CRT)," % len(lib_in_funcs),
       "which are excluded as freebies (built byte-exact from upstream source).", "",
       "Byte-exact = our source, compiled with the original compiler, gives the identical bytes (relocations masked).",
       "Equivalent = complete compilable source with the same behavior, not (yet) byte-identical.", "",
       "| Tier | Functions | Share (by count) | Code size | Share (by size) | Notes |", "|---|---:|---:|---:|---:|---|",
       r("Functions, byte-exact", byte_exact & KF, "free (non-member) functions"),
       r("Classes, templates, byte-exact", byte_exact & KC, "member functions and template instantiations"),
       r("Globals, other code, byte-exact", byte_exact & KG, "static initializers/destructors of globals, compiler stubs; %d of these written as a plain function rather than `T g = ...;` (shape-only)" % len(shape & KG)),
       r("Functions, equivalent but not exact", equiv & KF),
       r("Classes, templates, equivalent", equiv & KC),
       r("Globals, other code, equivalent", equiv & KG),
       r("Other: partial source", part, "incomplete or approximate source, not counted as decompiled"),
       r("Other: no source yet", nosrc, "Ghidra pseudocode only (readable, not compilable)"),
       r("**Total with compilable source**", byte_exact | equiv),
       r("Game functions (denominator)", game),
       "", "| Component | Functions | Byte-exact | Byte-exact (by size) | With compilable source | Code size | With source (by size) |", "|---|---:|---:|---:|---:|---:|---:|"] + comp_rows() + [
       "", "Migration into `src/game/` module TUs (Phase B, docs/migration.md). Same denominator. A closed interval is a",
       "retail address interval of one object file (tools/migrate/intervals.py) in which every function has compilable",
       "source in a module TU: contiguous retail code reproduced in object order, the linkable share.", "",
       "| Tier | Functions | Share (by count) | Code size | Share (by size) | Notes |", "|---|---:|---:|---:|---:|---|",
       r("Migrated: in src/game, byte-exact", mig_exact),
       r("Migrated: in src/game, equivalent", mig_equiv),
       r("Migrated: in src/game, partial", mig_part, "not counted as migrated"),
       r("**Migrated: total with compilable source in src/game**", mig_comp,
         "%d object files with a TU, %d closed of %d intervals" % (len(objects), sum(o["closed"] for o in objects.values()),
                                                                     sum(o["intervals"] for o in objects.values())) if objects else ""),
       r("Migrated: verbatim slice text, not yet on canonical classes", mig_verbatim, "subset of the total above"),
       r("Migrated: converted to canonical classes", mig_canonical, "subset of the total above"),
       r("Migrated: inside closed object intervals", closed & game,
         "" if intervals is not None else "work/migrate/modmap.json missing: intervals not computed"),
       r("Compilable source still only in match/slices", unmigrated_comp),
       "", "Kind is from the name (template arguments, recovered class) or, for unnamed functions, from the calling",
       "convention (reads ECX = `this` before writing it).",
       "Checked against PDB-named functions, that heuristic labels 79% of member functions as class code and 88% of",
       "free functions as functions, so for unnamed code the split between the first two kinds is approximate.",
       "Kind totals: functions %d, classes/templates %d, globals/other %d." % (len(KF), len(KC), len(KG)),
       "", "Named (recovered real names, incl. high-confidence dev-PDB matches): %d (%s). This is orthogonal to the tiers." % (len(named & game), pct(len(named & game), G)),
       "", "Excluded third-party library functions: %d (%s)" % (len(lib_in_funcs), ", ".join("%s %d" % kv for kv in sorted(by_lib.items()))), ""]
if __name__ == "__main__":      # importable for the tier sets (tools/hybrid/covread.py --tiers)
    open(W("docs/STATUS.md"), "w").write("\n".join(out))
    print("\n".join(out))
