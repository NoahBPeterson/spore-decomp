#!/usr/bin/env python3
"""c2force-equivalent rows: rebuild a function with cl 15.00 whose c2.dll takes a few named register, stack-slot,
scratch-register and issue-order choices from a directive file, and compare the result with the retail fingerprint.

A function recorded this way is **equivalent, not byte-exact**: stock cl does not compile its source to retail's
bytes. With the directives forced it does, and every directive is checked for legality where c2 makes the choice
(a register the value's live range may hold, a slot no live element uses, an issue order the dependence graph
allows), so the forced code is code c2 itself emits for that source with those choices. The evidence is the source
plus a short text file, and CI checks it in full: no game, no maintainer re-run (AGENTS.md, "c2force-equivalent").

usage: c2force.py setup                       build work/toolchain/vc9sp1-force (patched c2.dll + c2trace.dll)
       c2force.py check VA [VA..] [-v]        rebuild recorded rows (equivalent.txt, proof kind c2force) and compare
       c2force.py try SRC SYM VA FLAGS.. --directives FILE [-v]   one forced build against the fingerprint
       c2force.py record SRC SYM VA FLAGS.. --directives FILE      try, then write the equivalent.txt row, the proof
                                              file and the directive file next to SRC (SRC relative to match/)

The directive file is c2force's C2FORCE format (vs2005-cpp / c2scope docs/c2/c2force.md):
    reg     FUNC VAR[#k] REG          a Color web (regs row name: `i`, `t1009`, `self`) gets REG
    slot    FUNC VAR OFF              frame element VAR (`_x$802`, `$T815`, `tv12`) at offset OFF
    corder  FUNC A < B [< ..]         frame elements A, B .. take colours in that order; cwidth FUNC VAR N gives VAR
                                      N bytes; csplit FUNC VAR / cjoin FUNC A B change which elements share a colour
    scratch FUNC tN[#k] REG [keep]    RegAssign's pick for temp tN
    spill   FUNC VAR[#k]              SpillObvious keeps the web in memory; unspill keeps one c2 spilled in a register
    swap    FUNC K                    the K-th operand sort puts its first two operands the other way round (sswap)
    order   FUNC R L1 < L2 [< ..]     scheduling region R issues DAG nodes L1, L2 .. in that order (hold: an order
                                      chain that holds a later node back while an earlier one is not ready)
    tailmerge FUNC L<a>,L<b>[#k] on|off, codemotion FUNC L<a>[#k] on|off, blockmove / headmerge / ftail / crossjump
    FUNC L<a>[#k] off                 cross-block placement (c2force.md "Flow")
FUNC is c2's name of the function (`@FUN_0060c6d0@12`, `?f@C@@QAEXH@Z`). Deriving directives needs the traced
compiler's analysis tools (c2scope: `tools/c2force.py --asm-vs ORIG.s --write-directives F.c2force`); this file only
replays them.
"""
import argparse, hashlib, json, os, re, shutil, struct, subprocess, sys, tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(ROOT, "tools", "ci"), os.path.join(ROOT, "tools", "matching")]
import run_all as R             # noqa: E402
import fingerprint as F         # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
TC = os.path.join(ROOT, "work", "toolchain")
STOCK_BIN = os.path.join(TC, "vc9sp1", "VC", "bin")
FORCE_BIN = os.path.join(TC, "vc9sp1-force", "bin")
DLL_SRC = os.path.join(HERE, "c2trace.c")
VERSION = "2"            # bump when the patch or the config below changes: setup then rebuilds

# cl 15.00.30729.01's c2.dll (tools/ci/toolchain.sha256) and where the loader cave goes (c2scope
# tools/c2builds/15.00.30729.1.json, key "patch"): .text has 0x40 zero bytes at RVA 0x2164c0, file offset - 0xc00.
C2_SHA256 = "e3dd31ec4cb066fdf27cea24efc37944bb9d6a2720e6310213217e571f288404"
IMAGE_BASE = 0x51030000
CAVE_RVA, TEXT_VSIZE, ENTRY_RVA, IAT_LOADLIBRARYA, FILE_DELTA = 0x2164C0, 0x2154BC, 0x210029, 0x10B8, 0xC00
# The decision points (c2scope docs/c2/c2force.md; table key "force" of the same build file): hook RVA, the bytes
# of whole instructions the detour displaces, and the config line the DLL reads for it.
CFG = """\
# c2force decision points for c2.dll 15.00.30729.01, as c2scope 11354c5 tools/c2trace.py write_cfg writes them for a
# forced compile (its trace probes left out): reg, slot, colour (corder / cwidth / csplit / cjoin), scratch, spill /
# unspill, swap, the flow points, order / hold (x87 picks: fsched2)
set curfunc 51258400
set base 51030000
# the build's tables (gdump / gnew / grhash: a web's name, which reg / spill / unspill lines match)
set ehop 326
set fename 1
set gdump 1
set gnew 512582c8
set grhash 5125b9c0
set opname 5103eb78
set regname 51040080
set ulabop 34b
# @SpillObvious@16+so
hook 0 33b42 6 0
fsp 0 eax
# 510671d1
hook 1 371d1 6 0
fpoint 1 ebp+8 ebp-4
set regavail 51255a3c
# ?ColorStackElements@@YIXPAUtagFUNC@@HPAUtagBV@@@Z+0x7bc
hook 2 10a0dc 5 0
fslot 2 51255af8 51255af0 51255aec 51255ae8 51255ae4 51253cf4 48 b0 100 52 5c 1 51254334
# ?ColorStackElements@@YIXPAUtagFUNC@@HPAUtagBV@@@Z+0x461
hook 3 109d81 8 0
fcolour 3 51255af4 ebp-20
# ?colorElemental@@YIHPAUtagSYM@@HH@Z+0x5
hook 4 10a145 7 0
fcelem 4 s2 s1 g51255af4
# @RegAssign@8+0xd7
hook 5 f8987 5 0
fscratch 5 edi ebp+8 51255d58 51255a3c 51255be8 51250640 512558a0 512536a0
# ?OptLeftWeightTree@@YIPAUtagTUPLE@@PAU1@@Z+0x197
hook 6 d3977 5 0
i 5 3 0 d3a70
fswap 6 ebx 7 5000
# ?OptLeftWeightTree@@YIPAUtagTUPLE@@PAU1@@Z+0x188
hook 7 d3968 5 0
# ?FgDoCommonTailMerge@@YIHPAUtagFUNC@@PAUtagTUPLE@@1KPAH@Z
hook 8 4d2b0 5 0
fflow 8 1 -1 edx ecx -
# ?FgDoCommonTailMerge@@YIHPAUtagFUNC@@PAUtagTUPLE@@1KPAH@Z+0x20d
hook 9 4d4bd 7 0
fflow 9 2 -1 ebp-5c - -
# ?FgDoCommonTailMerge@@YIHPAUtagFUNC@@PAUtagTUPLE@@1KPAH@Z+0x359
hook 10 4d609 7 0
fflow 10 3 -1 ecx edi -
# @FgCodeMotion@4+0x584
hook 11 4e2a4 9 0
i 2 0 0 0
i 2 1 15 4e22a
i 5 0 0 0
fflow 11 4 -1 edi eax s3
# ?FgCanMoveCode@@YIPAUtagTUPLE@@PAU1@0PAUtagFUNC@@@Z
hook 12 4e3f0 5 0
fflow 12 5 4 eax edi -
# ?FgTryHeadMerge@@YIHPAUtagTUPLE@@PAUtagFGDAGGRAPH@@1PAH@Z
hook 13 4b440 5 0
fflow 13 6 12 s1 - -
# ?FgDoCommonHeadMerge@@YIHPAUtagTUPLE@@0@Z
hook 14 4dac0 5 0
fflow 14 7 8 s1 s2 -
# ?FgTryTailMerge@@YIHPAUtagTUPLE@@PAUtagFGDAGGRAPH@@1PAH@Z
hook 15 4ab10 5 0
fflow 15 8 12 s1 - -
# ?FgCrossJumpRemove@@YIPAUtagTUPLE@@PAU1@@Z
hook 16 4b060 5 0
fflow 16 9 4 s1 - -
# @SchSelectInstrs@4+0xc3
hook 17 1aa323 6 0
fsched 17 18 51255bc4 51255ba8 51255ba4 3a 3e 40
fsched2 51237940 0 51253d10 0 esi 5125585c ebx ebp-c
# @SchSchedGraph@4+0x2c
hook 18 1aa06c 6 0
"""
KINDS = ("reg", "slot", "corder", "cwidth", "csplit", "cjoin", "scratch", "spill", "unspill", "swap", "sswap", "order",
         "hold", "tailmerge", "codemotion", "blockmove", "headmerge", "ftail", "crossjump")


def sha256(path):
    return hashlib.sha256(open(path, "rb").read()).hexdigest()


def cave():
    """LoadLibraryA("c2trace.dll") on DLL_PROCESS_ATTACH, then the original entry point (c2scope c2trace.py cave)."""
    c, n = CAVE_RVA, 0x21
    code = bytes.fromhex("837c240801") + b"\x75" + bytes([n - 0xc]) + bytes.fromhex("60" "e800000000" "5b")
    code += b"\x8d\x83" + struct.pack("<i", (c + n) - (c + 0xd))             # lea eax, [ebx+str]
    code += b"\x50"                                                          # push eax
    code += b"\xff\x93" + struct.pack("<i", IAT_LOADLIBRARYA - (c + 0xd))    # call [ebx+IAT]
    code += b"\x61"                                                          # popad
    code += b"\xe9" + struct.pack("<i", ENTRY_RVA - (c + n))                 # jmp original entry
    assert len(code) == n
    return code + b"c2trace.dll\0"


def patch_c2(data):
    import pefile
    data = bytearray(data)
    lfanew = struct.unpack_from("<I", data, 0x3C)[0]
    opt = lfanew + 24
    shdr = opt + struct.unpack_from("<H", data, lfanew + 20)[0]
    assert data[shdr:shdr + 5] == b".text"
    assert struct.unpack_from("<I", data, opt + 16)[0] == ENTRY_RVA
    assert struct.unpack_from("<I", data, shdr + 8)[0] == TEXT_VSIZE
    co = CAVE_RVA - FILE_DELTA
    assert data[co:co + 0x40] == bytes(0x40)
    cv = cave()
    data[co:co + len(cv)] = cv
    struct.pack_into("<I", data, opt + 16, CAVE_RVA)                         # AddressOfEntryPoint
    struct.pack_into("<I", data, shdr + 8, CAVE_RVA + 0x40 - 0x1000)         # .text VirtualSize covers the cave
    pe = pefile.PE(data=bytes(data), fast_load=True)
    struct.pack_into("<I", data, opt + 64, pe.generate_checksum())
    return bytes(data)


def stamp():
    return "%s %s %s" % (VERSION, sha256(DLL_SRC), hashlib.sha256(CFG.encode()).hexdigest())


def setup(quiet=False):
    """work/toolchain/vc9sp1-force/bin: a copy of VC/bin with c2.dll patched to load c2trace.dll, built here from
    tools/c2force/c2trace.c with the stock compiler. Without C2TRACE_CFG the DLL does nothing."""
    st = os.path.join(FORCE_BIN, ".stamp")
    if os.path.isfile(st) and open(st).read() == stamp():
        return
    orig = os.path.join(STOCK_BIN, "c2.dll")
    if not os.path.isfile(orig):
        sys.exit("c2force: %s missing: sh tools/ci/setup_toolchain.sh" % orig)
    if sha256(orig) != C2_SHA256:
        sys.exit("c2force: %s is not cl 15.00.30729.01's c2.dll" % orig)
    tmp = FORCE_BIN + ".new%d" % os.getpid()
    shutil.rmtree(tmp, ignore_errors=True)
    shutil.copytree(STOCK_BIN, tmp, ignore=shutil.ignore_patterns("amd64", "x86_amd64", "x86_ia64", "ia64"))
    open(os.path.join(tmp, "c2.dll"), "wb").write(patch_c2(open(orig, "rb").read()))
    d = tempfile.mkdtemp(prefix="c2force_dll_", dir=os.path.join(ROOT, "work"))
    try:
        shutil.copy(DLL_SRC, os.path.join(d, "c2trace.c"))
        r = cl(["/nologo", "/O2", "/MT", "/LD", "/W2", R.winpath(os.path.join(d, "c2trace.c")),
                "/Fo" + R.winpath(os.path.join(d, "c2trace.obj")), "/Fe" + R.winpath(os.path.join(d, "c2trace.dll"))],
               STOCK_BIN, cwd=d)
        if r.returncode or not os.path.isfile(os.path.join(d, "c2trace.dll")):
            sys.exit("c2force: building c2trace.dll failed:\n" + r.stdout + r.stderr)
        shutil.copy(os.path.join(d, "c2trace.dll"), os.path.join(tmp, "c2trace.dll"))
    finally:
        shutil.rmtree(d, ignore_errors=True)
    open(os.path.join(tmp, ".stamp"), "w").write(stamp())
    old = FORCE_BIN + ".old%d" % os.getpid()
    if os.path.isdir(FORCE_BIN):
        os.rename(FORCE_BIN, old)
    os.makedirs(os.path.dirname(FORCE_BIN), exist_ok=True)
    os.rename(tmp, FORCE_BIN)
    shutil.rmtree(old, ignore_errors=True)
    if not quiet:
        print("c2force: built %s (c2.dll patched to load c2trace.dll)" % os.path.relpath(FORCE_BIN, ROOT))


def cl(args, bindir, env=None, cwd=None):
    """tools/matching/cl.sh with VC/bin replaced by bindir (CL_VC9_BIN)."""
    e = dict(os.environ, CL_VC9_BIN=bindir, **(env or {}))
    if R.NATIVE:                                   # Windows: run_all.cl_native's environment, this bin directory
        b = os.path.join(TC, "vc9sp1")
        e["INCLUDE"] = ";".join([os.path.join(b, "VC", "include"), os.path.join(b, "WinSDK", "Include")])
        e["LIB"] = ";".join([os.path.join(b, "VC", "lib"), os.path.join(b, "WinSDK", "Lib")])
        e["PATH"] = bindir + os.pathsep + e.get("PATH", "")
        return subprocess.run([os.path.join(bindir, "cl.exe"), *args], capture_output=True, text=True, env=e, cwd=cwd)
    return subprocess.run([os.path.join(ROOT, "tools", "matching", "cl.sh"), *args], capture_output=True, text=True,
                          env=e, cwd=cwd)


def read_directives(path):
    """[(kind, func, rest)] of a directive file; SystemExit on a line of another kind (KINDS)."""
    out = []
    for n, line in enumerate(open(path), 1):
        s = line.split("#", 1)[0].strip()
        if not s:
            continue
        p = s.split(None, 2)
        if p[0] not in KINDS or len(p) < 3:
            sys.exit("%s:%d: not a c2force directive (%s FUNC ...): %s" % (path, n, " / ".join(KINDS), line.strip()))
        out.append((p[0], p[1], p[2]))
    return out


def compile_forced(src, flags, directives, keep=None):
    """Compile match/<src> with the forced c2. -> (obj or None, cl output, trace log text)."""
    setup(quiet=True)
    d = keep or tempfile.mkdtemp(prefix="c2force_", dir=os.path.join(ROOT, "work"))
    os.makedirs(d, exist_ok=True)
    cfg, log = os.path.join(d, "c2force.cfg"), os.path.join(d, "c2force.log")
    open(cfg, "w").write(CFG)
    dfile = os.path.join(d, "directives.c2force")
    shutil.copy(directives, dfile)
    if os.path.exists(log):
        os.remove(log)
    obj = os.path.join(d, "forced.obj")
    args = ["/nologo", "/c", *R.resolve_flags(list(flags)), R.INCLUDE, "/Fo" + R.winpath(obj),
            R.winpath(os.path.join(ROOT, "match", src))]
    r = cl(args, FORCE_BIN, env={"C2TRACE_CFG": R.winpath(cfg), "C2TRACE_LOG": R.winpath(log),
                                 "C2FORCE": R.winpath(dfile)})
    text = open(log, errors="replace").read() if os.path.exists(log) else ""
    out = (r.stdout + r.stderr)[-2000:]
    if r.returncode or not os.path.isfile(obj):
        return None, out, text
    if not text:
        return None, out + "\nno trace log: c2trace.dll did not load (or C2TRACE_* did not reach the compiler)", text
    if keep is None:
        data = open(obj, "rb").read()
        shutil.rmtree(d, ignore_errors=True)
        os.makedirs(d)
        open(obj, "wb").write(data)
    return obj, out, text


def compile_stock(src, flags):
    d = tempfile.mkdtemp(prefix="c2stock_", dir=os.path.join(ROOT, "work"))
    obj = os.path.join(d, "stock.obj")
    args = ["/nologo", "/c", *R.resolve_flags(list(flags)), R.INCLUDE, "/Fo" + R.winpath(obj),
            R.winpath(os.path.join(ROOT, "match", src))]
    r = cl(args, STOCK_BIN)
    return (obj if r.returncode == 0 and os.path.isfile(obj) else None), (r.stdout + r.stderr)[-2000:]


def score(obj, sym, fp):
    secs, syms = F.parse_coff(obj)
    name = R.resolve(syms, sym)
    if name is None:
        return "symbol %s not found in the object" % sym, None
    return F.check(fp, *F.extract(secs, syms, name)), name


def directive_report(text):
    """What the DLL logged per directive: {n: [verdict lines]}, plus the directives it read."""
    read, seen = {}, {}
    for line in text.splitlines():
        m = re.match(r"# c2force (\d+) directive (.*)", line)
        if m:
            read[int(m.group(1))] = m.group(2)
            continue
        # applied / same / refused / PARTLY, and the kinds that log their own word (spill / unspill / held / kept)
        m = re.match(r"# c2force (\d+) (\w+)\b(.*)", line)
        if m and m.group(2) not in ("directive", "bad"):
            w = "applied" if m.group(2) in ("spill", "unspill", "held", "hold") else m.group(2)
            seen.setdefault(int(m.group(1)), []).append(w + m.group(3))
    return read, seen


def load_fps():
    fps = {}
    for line in open(os.path.join(ROOT, "tools", "ci", "fingerprints.jsonl")):
        d = json.loads(line)
        fps[int(d["va"], 16)] = d
    return fps


def bundle_path(row_file, va):
    return os.path.join(os.path.dirname(row_file), "equivalent", "%08x.json" % va)


def directives_path(row_file, va):
    return os.path.join(os.path.dirname(row_file), "equivalent", "%08x.c2force" % va)


def is_c2force(row_file, va):
    p = bundle_path(row_file, va)
    try:
        return json.load(open(p)).get("kind") == "c2force"
    except (OSError, ValueError):
        return False


def verify(src, sym, va, flags, directives, fp, fps=None, verbose=False, keep=None, log=print):
    """'EQUIV' when the forced build matches the fingerprint and the stock build does not, else why not.
    Also returns the details: (verdict, info dict)."""
    info = {}
    try:
        dirs = read_directives(directives)
    except SystemExit as e:
        return str(e), info
    if not dirs:
        return "the directive file %s has no directives" % os.path.relpath(directives, ROOT), info
    info["directives"] = len(dirs)
    info["kinds"] = sorted({k for k, _f, _r in dirs})
    obj, out, text = compile_forced(src, flags, directives, keep)
    if obj is None:
        return "forced compile failed: " + out.strip()[-600:], info
    st, name = score(obj, sym, fp)
    read, seen = directive_report(text)
    info["refused"] = sorted(n for n, v in seen.items() if all(x.startswith("refused") for x in v))
    if verbose:
        for n in sorted(read):
            log("  %d %-60s %s" % (n, read[n][:60], "; ".join(sorted(set(x.split()[0] for x in seen.get(n, [])))) or
                                   ("issue order (see the log)" if read[n].startswith(("order", "hold")) else "not reached")))
    if st != "PASS":
        return "the forced build does not match retail: %s" % st, info
    if info["refused"]:
        return ("directive(s) %s refused by c2's legality check (the log says why: -v); the match does not need "
                "them, so leave them out" % ", ".join(str(n + 1) for n in info["refused"])), info
    if fps is not None and name:
        import targets as T
        tb = T.describe(T.check(fp, obj, name, fps, src) or [])
        if tb:
            return "names point elsewhere than retail: " + "; ".join(tb), info
    sobj, sout = compile_stock(src, flags)
    if sobj is None:
        return "stock compile failed: " + sout.strip()[-600:], info
    sst, _ = score(sobj, sym, fp)
    shutil.rmtree(os.path.dirname(sobj), ignore_errors=True)
    if keep is None:
        shutil.rmtree(os.path.dirname(obj), ignore_errors=True)
    if sst == "PASS":
        return "BYTE-EXACT without the directives: record it as a manifest row instead", info
    info["stock"] = sst
    return "EQUIV", info


def forced_matches(src, sym, flags, lines, fp):
    """Does the forced build with these directive lines match the fingerprint?"""
    fd, p = tempfile.mkstemp(suffix=".c2force", dir=os.path.join(ROOT, "work"))
    with os.fdopen(fd, "w") as f:
        f.write("".join(l + "\n" for l in lines))
    try:
        obj, _out, _text = compile_forced(src, flags, p)
        ok = obj is not None and score(obj, sym, fp)[0] == "PASS"
        if obj:
            shutil.rmtree(os.path.dirname(obj), ignore_errors=True)
        return ok
    finally:
        os.remove(p)


def minimize(src, sym, flags, directives, fp, log=print):
    """The directive lines with every one the match does not need left out (one at a time, greedily), and every
    order chain shortened the same way, node by node. Each step is a forced build; the result still matches."""
    lines = [" ".join(p) for p in read_directives(directives)]
    if not forced_matches(src, sym, flags, lines, fp):
        sys.exit("c2force: the forced build does not match with %s as it is: nothing to minimize" % directives)
    i = 0
    while i < len(lines):
        trial = lines[:i] + lines[i + 1:]
        if trial and forced_matches(src, sym, flags, trial, fp):
            log("  not needed: %s" % lines[i])
            lines = trial
        else:
            i += 1
    for i, l in enumerate(lines):
        m = re.match(r"(order|hold) (\S+) (\d+) (.*)", l)
        if not m:
            continue
        nodes = [x.strip() for x in m.group(4).split("<")]
        j = 0
        while j < len(nodes) and len(nodes) > 2:
            short = nodes[:j] + nodes[j + 1:]
            trial = lines[:i] + ["%s %s %s %s" % (m.group(1), m.group(2), m.group(3), " < ".join(short))] + lines[i + 1:]
            if forced_matches(src, sym, flags, trial, fp):
                nodes, lines = short, trial
            else:
                j += 1
        if nodes != [x.strip() for x in m.group(4).split("<")]:
            log("  shortened: %s\n          -> %s" % (l, lines[i]))
    return lines


def check_row(row_file, src, sym, va, flags, fps, verbose=False, log=print):
    """gate.py's check of one c2force-equivalent row: 'EQUIV' or why not."""
    if va not in fps:
        return "no fingerprint for this address"
    bp = bundle_path(row_file, va)
    try:
        b = json.load(open(bp))
    except (OSError, ValueError):
        return "no proof file %s" % os.path.relpath(bp, ROOT)
    if b.get("va") != "%08x" % va or b.get("retail_fp") != fps[va]["sha256"] or b.get("kind") != "c2force":
        return "the proof file is for another function"
    dp = directives_path(row_file, va)
    if not os.path.isfile(dp):
        return "no directive file %s" % os.path.relpath(dp, ROOT)
    st, _info = verify(src, sym, va, flags, dp, fps[va], fps, verbose, log=log)
    return st


def all_rows():
    sys.path.insert(0, os.path.join(ROOT, "tools", "ci"))
    import gate
    for path in gate.all_equivalent():
        for src, sym, va, flags in R.read_rows([path], ""):
            if is_c2force(path, va):
                yield path, src, sym, va, flags


def record(src, sym, va, flags, directives, fp):
    """Write the equivalent.txt row, equivalent/<va>.json and equivalent/<va>.c2force next to match/<src>."""
    path = os.path.normpath(os.path.join(ROOT, "match", src))
    d = os.path.dirname(path)
    if os.path.relpath(path, ROOT).startswith(os.path.join("src", "game") + os.sep):
        d = os.path.splitext(path)[0]          # a module's lists live in the directory named after its file
    os.makedirs(os.path.join(d, "equivalent"), exist_ok=True)
    rows_file = os.path.join(d, "equivalent.txt")
    dst = directives_path(rows_file, va)
    dirs = read_directives(directives)
    open(dst, "w").write("# 0x%08x: c2's choices that make cl 15.00 build retail's bytes from %s (tools/c2force/c2force.py)\n"
                         % (va, os.path.basename(src)) + "".join(" ".join(d) + "\n" for d in dirs))
    b = {"va": "%08x" % va, "kind": "c2force", "level": "c2force", "layer": "c2force", "retail_fp": fp["sha256"],
         "c2": "15.00.30729.01", "count": len(dirs), "kinds": sorted({k for k, _f, _r in dirs}),
         "tools": {"c2force": VERSION, "c2trace": sha256(DLL_SRC)[:16]}}
    open(bundle_path(rows_file, va), "w").write(json.dumps(b, separators=(",", ":"), sort_keys=True) + "\n")
    line = "%s  %s  %08x  %s" % (src, sym, va, " ".join(flags))
    rows = open(rows_file).read().splitlines() if os.path.exists(rows_file) else [
        "# source  symbol  va  flags   (equivalent, not byte-exact: proved by tools/contrib/prove.py, or reproduced "
        "with forced choices by tools/c2force/c2force.py)"]
    rows = [r for r in rows if r.startswith("#") or "%08x" % va not in r.split()[2:3]] + [line]
    open(rows_file, "w").write("\n".join(rows) + "\n")
    print("recorded: %s\n  %s\nproof: %s, directives: %s (%d)" % (
        os.path.relpath(rows_file, ROOT), line, os.path.relpath(bundle_path(rows_file, va), ROOT),
        os.path.relpath(dst, ROOT), len(dirs)))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0], formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("setup")
    c = sub.add_parser("check")
    c.add_argument("va", nargs="*", help="addresses (default: every c2force-equivalent row)")
    c.add_argument("-v", action="store_true")
    for name in ("try", "record"):
        t = sub.add_parser(name)
        t.add_argument("src", help="source, relative to match/ (as manifest rows write it)")
        t.add_argument("sym")
        t.add_argument("va")
        t.add_argument("flags", nargs="+")
        t.add_argument("--directives", required=True)
        t.add_argument("--keep", help="keep the forced compile's files (config, log, object) in this directory")
        t.add_argument("--minimize", metavar="OUT", help="first leave out every directive (and order-chain node) the "
                       "match does not need, write the rest to OUT and use that")
        t.add_argument("-v", action="store_true")
    a = ap.parse_args()
    if a.cmd == "setup":
        setup()
        return 0
    fps = load_fps()
    if a.cmd == "check":
        want = {int(v, 16) for v in a.va}
        bad = n = 0
        for path, src, sym, va, flags in all_rows():
            if want and va not in want:
                continue
            n += 1
            st = check_row(path, src, sym, va, flags, fps, a.v)
            bad += st != "EQUIV"
            print("%-5s %08x  %s%s" % ("EQUIV" if st == "EQUIV" else "FAIL", va, src, "" if st == "EQUIV" else "  " + st))
        print("%d c2force-equivalent rows, %d failed" % (n, bad))
        return 1 if bad or not n else 0
    va = int(a.va, 16)
    if va not in fps:
        sys.exit("no fingerprint for %08x" % va)
    full = os.path.realpath(os.path.join(ROOT, "match", a.src))
    if a.src.startswith(("match/", "/")) or not any(full.startswith(os.path.realpath(os.path.join(ROOT, *d)) + os.sep)
                                                    for d in (("match",), ("src", "game"))):
        sys.exit("SRC is relative to match/ (slices/s00abcdef/s00abcdef.cpp, ../src/game/...)")
    if a.minimize:
        lines = minimize(a.src, a.sym, a.flags, a.directives, fps[va])
        open(a.minimize, "w").write("".join(l + "\n" for l in lines))
        print("minimized: %d -> %d directive(s), written to %s" % (len(read_directives(a.directives)), len(lines),
                                                                 a.minimize))
        a.directives = a.minimize
    st, info = verify(a.src, a.sym, va, a.flags, a.directives, fps[va], fps, a.v, a.keep)
    print("%s  %08x  %s%s" % ("EQUIV" if st == "EQUIV" else "FAIL", va, a.src, "" if st == "EQUIV" else "  " + st))
    if st == "EQUIV":
        print("  forced build matches retail; stock build: %s; %d directive(s) (%s)%s" % (
            info.get("stock"), info["directives"], ", ".join(info["kinds"]),
            "; refused: %s" % info["refused"] if info.get("refused") else ""))
        if a.cmd == "record":
            record(a.src, a.sym, va, a.flags, a.directives, fps[va])
    return 0 if st == "EQUIV" else 1


if __name__ == "__main__":
    sys.exit(main())
