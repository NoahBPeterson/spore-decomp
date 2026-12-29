#!/usr/bin/env python3
"""c2force-equivalent rows: rebuild a function with cl 15.00 whose c2.dll takes a few named register, stack-slot,
scratch-register and issue-order choices from a directive file, and compare the result with the retail fingerprint.

A function recorded this way is **equivalent, not byte-exact**: stock cl does not compile its source to retail's
bytes. With the directives forced it does, and every directive is checked for legality where c2 makes the choice
(a register the value's live range may hold, a slot no live element uses, an issue order the dependence graph
allows), so the forced code is code c2 itself emits for that source with those choices. The evidence is the source
plus a short text file, and CI checks it in full: no game, no maintainer re-run (AGENTS.md, "c2force-equivalent").

usage: c2force.py setup                       build work/toolchain/vc9sp1-force-<version> (patched c2.dll, c2trace.dll)
                                              and publish it once the observer-effect check passes (OBSERVE)
       c2force.py observe [-j N]              that check again: OBSERVE's sources build the same objects with stock cl
                                              and with the force compiler forcing nothing
       c2force.py check VA [VA..] [-v]        rebuild recorded rows (equivalent.txt, proof kind c2force) and compare
       c2force.py renumber [VA..] [-n]        a recorded row whose forced build stopped matching because a header
                                              gained a declaration (every `$N` in its names moved): find the new
                                              numbers, rewrite the directive file when the whole check passes
       c2force.py try SRC SYM VA FLAGS.. --directives FILE [-v]   one forced build against the fingerprint
       c2force.py record SRC SYM VA FLAGS.. --directives FILE      try, then write the equivalent.txt row, the proof
                                              file and the directive file next to SRC (SRC relative to match/)

The directive file is c2force's C2FORCE format (vs2005-cpp / c2scope docs/c2/c2force.md):
    reg     FUNC VAR[#k] REG          a Color web (regs row name: `i`, `t1009`, `self`; a constant's: `k0`, `k-1`
                                      for one integer constant, `imm0` for every one) gets REG; `VAR#k` the k-th
                                      colouring of VAR, whatever the order of the file's lines
    slot    FUNC VAR OFF              frame element VAR (`_x$802`, `$T815`, `tv12`) at offset OFF (try and record
                                      warn on it: see SLOT_HOLE)
    corder  FUNC A < B [< ..]         frame elements A, B .. take colours in that order; cwidth FUNC VAR N gives VAR
                                      N bytes; csplit FUNC VAR / cjoin FUNC A B change which elements share a colour
    scratch FUNC tN[#k] REG [keep]    RegAssign's pick for temp tN
    spill   FUNC VAR[#k]              SpillObvious keeps the web in memory; unspill keeps one c2 spilled in a register
    swap    FUNC K                    the K-th operand sort puts its first two operands the other way round
    order   FUNC R L1 < L2 [< ..]     scheduling region R issues DAG nodes L1, L2 .. in that order (hold: an order
                                      chain that holds a later node back while an earlier one is not ready)
    tailmerge FUNC L<a>,L<b>[#k] on|off, codemotion FUNC L<a>[#k] on|off, blockmove / headmerge / ftail / crossjump
    FUNC L<a>[#k] off                 cross-block placement (c2force.md "Flow")
FUNC is c2's name of the function (`@FUN_0060c6d0@12`, `?f@C@@QAEXH@Z`). Deriving directives needs the traced
compiler's analysis tools (c2scope: `tools/c2force.py --asm-vs ORIG.s --write-directives F.c2force`); this file only
replays them.
"""
import argparse, collections, hashlib, json, os, re, shutil, struct, subprocess, sys, tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(ROOT, "tools", "ci"), os.path.join(ROOT, "tools", "matching")]
import run_all as R             # noqa: E402
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import retreview as RV        # noqa: E402
import fingerprint as F         # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
TC = os.path.join(ROOT, "work", "toolchain")
STOCK_BIN = os.path.join(TC, "vc9sp1", "VC", "bin")
DLL_SRC = os.path.join(HERE, "c2trace.c")
VERSION = "4"            # bump when the patch or the config below changes: setup then rebuilds (3: c2scope
                         # 844324e's DLL: #k counted whatever the line order, a line's own #k over a plain
                         # line; FUNC up to 1023 characters, VAR up to 255; k<value> constants; 4: c2scope
                         # 905a06d's swap of an integer chain of three or more operands)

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
KINDS = ("reg", "slot", "corder", "cwidth", "csplit", "cjoin", "scratch", "spill", "unspill", "swap", "order",
         "hold", "tailmerge", "codemotion", "blockmove", "headmerge", "ftail", "crossjump")
# `slot` has no check of its own yet: its overlap test skips a second frame element that shares the moved element's
# storage record, so a move could relocate a live sharer. try and record warn on every slot line.
SLOT_HOLE = ("its overlap test skips a second frame element that shares the moved element's storage record; check that "
             "no other element shares it (tools/difftest/equiv.py on the stock object is one way)")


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


# one directory per patch, DLL source and config: a setup publishes a new directory with one rename and never replaces
# one that another compile may be using, so setups running at once only build it twice (checkouts share work/toolchain)
FORCE_BIN = os.path.join(TC, "vc9sp1-force-" + hashlib.sha256(stamp().encode()).hexdigest()[:12], "bin")


def setup(quiet=False):
    """work/toolchain/vc9sp1-force-<version>/bin: a copy of VC/bin with c2.dll patched to load c2trace.dll, built here
    from tools/c2force/c2trace.c with the stock compiler. Without C2TRACE_CFG the DLL does nothing."""
    st = os.path.join(FORCE_BIN, ".stamp")
    if os.path.isfile(st) and open(st).read() == stamp():
        return
    orig = os.path.join(STOCK_BIN, "c2.dll")
    if not os.path.isfile(orig):
        sys.exit("c2force: %s missing: sh tools/ci/setup_toolchain.sh" % orig)
    if sha256(orig) != C2_SHA256:
        sys.exit("c2force: %s is not cl 15.00.30729.01's c2.dll" % orig)
    top = os.path.dirname(FORCE_BIN)
    new = top + ".new%d" % os.getpid()
    tmp = os.path.join(new, "bin")
    shutil.rmtree(new, ignore_errors=True)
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
    # the observer-effect check before anyone can use it: forcing nothing, it must build stock cl's objects
    print("c2force: checking that the new force compiler builds stock cl's objects when it forces nothing (%d sources)"
          % len(OBSERVE), file=sys.stderr)
    res = observe(tmp)
    bad = observe_problems(res)
    if bad:
        sys.exit("c2force: not published, the new force compiler (left in %s for a look) fails the observer-effect "
                 "check:\n  %s" % (os.path.relpath(new, ROOT), "\n  ".join(bad)))
    open(os.path.join(tmp, ".stamp"), "w").write(stamp())
    try:
        os.rename(new, top)
    except OSError:                                # another setup published it first: use theirs
        shutil.rmtree(new, ignore_errors=True)
        if not os.path.isfile(st) or open(st).read() != stamp():
            raise
        return
    if not quiet:
        print("c2force: built %s (c2.dll patched to load c2trace.dll); observer-effect check: %s" % (
            os.path.relpath(FORCE_BIN, ROOT), observe_summary(res)))


# The observer-effect check (audit A7): the force compiler forcing nothing must build exactly stock cl's objects, or a
# forced row's other bytes could come from the hooks rather than from c2. Ten fixed translation units, compiled with
# both compilers, cover the flag sets c2 treats differently (/O2, /O1, /Od; x87 floats, /arch:SSE, /arch:SSE2,
# /fp:fast; /EHsc; /GS-; /Ob1, /Ob2; C++ and C) and the largest c2force sources (the most functions per compile).
OBSERVE = (
    ("../src/game/SPGonzago/SPAnimalBehaviorTrees.cpp", "/O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include"),
    ("../src/game/SPGonzago/SPUISpace.cpp", "/O2 /MD /Gy /TP /Isrc/game/include"),
    ("../src/game/SPAudio/AudioSystem.cpp", "/O2 /MD /Gy /EHsc /TP /GS- /Isrc/game/include"),
    ("../src/game/SPCreatureAnim/creature.cpp", "/O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /Isrc/game/include"),
    ("../src/game/SPGonzago/SPCreatureModeStrategy.cpp", "/O2 /Ob1 /MD /Gy /EHsc /TP /arch:SSE /GS- /Isrc/game/include"),
    ("../src/game/SPEditors/SPUIFeedEdit.cpp", "/O2 /MD /Gy /TP /arch:SSE2 /Isrc/game/include"),
    ("../src/game/SPGonzago/SPTribePlanner.cpp", "/O2 /Ob2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS- /Isrc/game/include"),
    ("slices/s008bb550/s008bb550.cpp", "/O2 /MD /Gy /TC"),
    ("slices/s00566970/s00566970.cpp", "/Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast"),
    ("synth/scalar_deldtor_pool_free_o1.cpp", "/O1 /MD /Gy /EHsc /TP"),
)
# One directive of each kind for a function no source defines: the DLL reads them and every decision point runs its
# hook to the name test (with no directive at all the hooks return at once), and nothing is forced.
OBSERVE_FUNC = "?c2force_observer_absent@@YAXXZ"
OBSERVE_DIRECTIVES = ("reg %s x eax", "scratch %s t1 eax", "order %s 1 1 < 2", "hold %s 1 1 < 2", "slot %s x 0",
                      "corder %s a < b", "cwidth %s x 4", "csplit %s x", "cjoin %s a b", "spill %s x",
                      "unspill %s x", "swap %s 1", "tailmerge %s L1,L2 off", "codemotion %s L1 off",
                      "blockmove %s L1 off", "headmerge %s L1 off", "ftail %s L1 off", "crossjump %s L1 off")


def coff_key(data):
    """an object's bytes with the COFF header's TimeDateStamp zeroed, the one field two compiles of a source differ
    in (the object's path is in .debug$S, so both compiles write the same path)"""
    b = bytearray(data)
    at = 8 if b[:4] == b"\0\0\xff\xff" else 4          # a /bigobj header has it after Sig1, Sig2, Version, Machine
    b[at:at + 4] = bytes(4)
    return bytes(b)


def coff_diff(a, b):
    """which part of two objects differs: the sections whose raw data or relocations differ, else the header or the
    symbol and string tables"""
    def sections(d):
        n, opt = struct.unpack_from("<H", d, 2)[0], struct.unpack_from("<H", d, 16)[0]
        out = []
        for i in range(n):
            h = 20 + opt + 40 * i
            size, raw, rel = struct.unpack_from("<III", d, h + 16)
            nrel = struct.unpack_from("<H", d, h + 32)[0]
            out.append(("%s (section %d)" % (d[h:h + 8].rstrip(b"\0").decode("latin-1"), i + 1),
                        d[raw:raw + size] if raw else b"", d[rel:rel + 10 * nrel] if rel else b""))
        return out
    if a[:4] == b"\0\0\xff\xff" or b[:4] == b"\0\0\xff\xff":
        return "a /bigobj object (no section detail)"
    sa, sb = sections(a), sections(b)
    if len(sa) != len(sb):
        return "%d sections against %d" % (len(sa), len(sb))
    diff = [x[0] for x, y in zip(sa, sb) if x != y]
    return ", ".join(diff[:8]) + (" and %d more" % (len(diff) - 8) if len(diff) > 8 else "") if diff else \
        "the header or the symbol and string tables"


def observer_log(text):
    """why a force compile's trace log shows the check did not run as meant (None: it did): every decision point
    installed, OBSERVE_DIRECTIVES all read, and no directive forced, confirmed, refused or rejected"""
    if not text:
        return "no trace log: c2trace.dll did not load (or C2TRACE_* did not reach the compiler)"
    for point in ("point", "scratchpoint", "schedpoint", "slotpoint", "spillpoint", "swappoint", "colourpoint",
                  "elempoint"):
        m = re.search(r"^# c2force %s (-?\d+)(?: (-?\d+))?$" % point, text, re.M)
        if not m or min(int(g) for g in m.groups() if g is not None) < 0:
            return "decision point not installed (# c2force %s)" % point
    n = len(re.findall(r"^# c2force \d+ directive ", text, re.M))
    if n != len(OBSERVE_DIRECTIVES):
        return "the DLL read %d of the %d directives" % (n, len(OBSERVE_DIRECTIVES))
    m = re.search(r"^# c2force (?:\d+ (?:applied|same|refused|bad|unsupported)|pick)\b.*", text, re.M)
    return "the DLL logged `%s`" % m.group(0)[:200] if m else None


def observe(bindir, jobs=4):
    """The observer-effect check on the force compiler in bindir: each OBSERVE source compiled with stock cl, then
    with bindir's cl to the same path, the decision points installed (CFG) and OBSERVE_DIRECTIVES read; the objects
    must be equal but for the TimeDateStamp. -> [(src, flags, "ok" | "fail" | "skip", detail)]. A source missing, or
    one stock cl fails on, is skipped. The files stay in work/c2force_observe_* when a source fails."""
    from concurrent.futures import ThreadPoolExecutor
    top = tempfile.mkdtemp(prefix="c2force_observe_", dir=os.path.join(ROOT, "work"))

    def one(i):
        src, flags = OBSERVE[i]
        path = os.path.join(ROOT, "match", src)
        if not os.path.isfile(path):
            return src, flags, "skip", "missing"
        d = os.path.join(top, str(i))
        os.makedirs(d)
        cfg, log, dfile, obj = (os.path.join(d, n) for n in ("c2force.cfg", "c2force.log", "observe.c2force", "o.obj"))
        open(cfg, "w").write(CFG)
        open(dfile, "w").write("".join(l % OBSERVE_FUNC + "\n" for l in OBSERVE_DIRECTIVES))
        args = ["/nologo", "/c", *R.resolve_flags(flags.split()), R.INCLUDE, "/Fo" + R.winpath(obj), R.winpath(path)]
        r = cl(args, STOCK_BIN)
        if r.returncode or not os.path.isfile(obj):
            return src, flags, "skip", "stock cl failed: " + (r.stdout + r.stderr).strip()[-300:]
        stock = open(obj, "rb").read()
        os.rename(obj, os.path.join(d, "stock.obj"))
        r = cl(args, bindir, env={"C2TRACE_CFG": R.winpath(cfg), "C2TRACE_LOG": R.winpath(log),
                                  "C2FORCE": R.winpath(dfile)})
        text = open(log, errors="replace").read() if os.path.exists(log) else ""
        if r.returncode or not os.path.isfile(obj):
            return src, flags, "fail", "the force compiler failed where stock cl did not: " + (
                r.stdout + r.stderr).strip()[-300:]
        why = observer_log(text)
        if why:
            return src, flags, "fail", why
        forced = open(obj, "rb").read()
        if coff_key(forced) != coff_key(stock):
            return src, flags, "fail", "the object differs from stock cl's: " + coff_diff(coff_key(stock),
                                                                                          coff_key(forced))
        return src, flags, "ok", "%d bytes the same" % len(stock)

    with ThreadPoolExecutor(max_workers=jobs) as ex:
        res = list(ex.map(one, range(len(OBSERVE))))
    if any(r[2] == "fail" for r in res):
        res.append(("", "", "note", "the compiles are kept in %s" % os.path.relpath(top, ROOT)))
    else:
        shutil.rmtree(top, ignore_errors=True)
    return res


def observe_problems(res):
    """observe()'s failures as lines, and a line if no source could be checked at all"""
    bad = ["%s [%s]: %s" % (r[0], r[1], r[3]) for r in res if r[2] == "fail"]
    if not any(r[2] == "ok" for r in res):
        bad.append("no OBSERVE source could be checked (%s)" % "; ".join("%s: %s" % (r[0], r[3]) for r in res))
    return bad + (["(%s)" % r[3] for r in res if r[2] == "note"] if bad else [])


def observe_summary(res):
    n = sum(r[2] == "ok" for r in res)
    skip = ["%s (%s)" % (r[0], r[3][:80]) for r in res if r[2] == "skip"]
    return "%d of %d sources the same" % (n, len(OBSERVE)) + ("; skipped: " + ", ".join(skip) if skip else "")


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


MAX_DIRECTIVES, MAX_LINE, MAX_FUNC, MAX_VAR = 512, 32766, 1023, 255  # c2trace.c: its 512-entry tables (MAXFD),
                                                    # fgets(line[32768]), FUNC %1023s, VAR %255s
FORMAT = 1     # the directive file's format: record writes `# c2force-format 1`; a file naming another one is refused


def strip_comment(line):
    """a directive line without its comment, as c2trace.c reads it: a line whose first word starts with '#' is a
    comment, and otherwise '#' starts one only after a blank, so `reg F x#1 ecx` keeps its `#1`."""
    s = line.rstrip("\r\n")
    w = s.split(None, 1)
    if not w or w[0].startswith("#"):
        return ""
    m = re.search(r"[ \t]#", s)
    return (s[:m.start()] if m else s).strip()


def read_directives(path, nums=None):
    """[(kind, func, rest)] of a directive file, read as c2trace.dll reads it. SystemExit on a line that is not one of
    the kinds, on another format, or on what the DLL would read differently from this file (a longer line, a longer
    FUNC, more lines). nums, a list, gets each directive's line number in the file."""
    out = []
    with open(path) as f:
        text = f.readlines()
    for n, line in enumerate(text, 1):
        if len(line.rstrip("\r\n").encode()) > MAX_LINE:
            sys.exit("%s:%d: longer than the %d bytes c2trace.dll reads of a line" % (path, n, MAX_LINE))
        m = re.match(r"#\s*c2force-format\s+(\S+)", line.strip())
        if m and m.group(1) != str(FORMAT):
            sys.exit("%s:%d: directive format %s; this c2force.py reads format %d" % (path, n, m.group(1), FORMAT))
        s = strip_comment(line)
        if not s:
            continue
        p = s.split(None, 2)
        if p[0] not in KINDS or len(p) < 3:
            sys.exit("%s:%d: not a c2force directive (%s FUNC ...): %s" % (path, n, " / ".join(KINDS), line.strip()))
        if len(p[1]) > MAX_FUNC:
            sys.exit("%s:%d: FUNC is %d characters; c2trace.dll reads %d, so the line would never apply" % (
                path, n, len(p[1]), MAX_FUNC))
        var = p[2].split()[0].split("#")[0]
        if p[0] not in ("order", "hold", "swap", "tailmerge", "codemotion", "blockmove", "headmerge", "ftail",
                        "crossjump") and len(var) > MAX_VAR:
            sys.exit("%s:%d: VAR is %d characters; c2trace.dll reads %d, so the line would never apply" % (
                path, n, len(var), MAX_VAR))
        out.append((p[0], p[1], p[2]))
        if nums is not None:
            nums.append(n)
    if len(out) > MAX_DIRECTIVES:
        sys.exit("%s: %d directives; c2trace.dll reads %d" % (path, len(out), MAX_DIRECTIVES))
    return out


ANON_NS = re.compile(r"\?A0x[0-9a-f]{8}")   # cl's name for an anonymous namespace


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
    run = lambda: cl(args, FORCE_BIN, env={"C2TRACE_CFG": R.winpath(cfg), "C2TRACE_LOG": R.winpath(log),
                                           "C2FORCE": R.winpath(dfile)})
    r = run()
    # cl names an anonymous namespace ?A0x<hash>, and the hash depends on the source file's path: a directive file
    # written on another machine names the same function with another hash, and c2 then never meets it. Every
    # anonymous namespace of one file gets the same hash, so take the one this build gave and compile again.
    want = set(ANON_NS.findall(open(dfile).read()))
    if want and r.returncode == 0 and os.path.isfile(obj):
        have = {h.decode() for h in re.findall(rb"\?A0x[0-9a-f]{8}", open(obj, "rb").read())}
        if len(have) == 1 and have != want:
            tag = have.pop()
            text = ANON_NS.sub(lambda _m: tag, open(dfile).read())
            open(dfile, "w").write(text)
            if os.path.exists(log):
                os.remove(log)
            r = run()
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


def compile_stock(src, flags, listing=False):
    """Compile match/<src> with stock cl. -> (obj or None, cl output). listing: also report the uninitialised-read
    warnings and write a /FAs listing, stock.asm, and cl's whole output, cl.out, next to the object (neither changes
    the code)."""
    d = tempfile.mkdtemp(prefix="c2stock_", dir=os.path.join(ROOT, "work"))
    obj = os.path.join(d, "stock.obj")
    extra = ["/W1", "/w14701", "/w14703", "/FAs", "/Fa" + R.winpath(os.path.join(d, "stock.asm"))] if listing else []
    args = ["/nologo", "/c", *R.resolve_flags(list(flags)), R.INCLUDE, *extra, "/Fo" + R.winpath(obj),
            R.winpath(os.path.join(ROOT, "match", src))]
    r = cl(args, STOCK_BIN)
    if listing:
        open(os.path.join(d, "cl.out"), "w").write(r.stdout + r.stderr)
    return (obj if r.returncode == 0 and os.path.isfile(obj) else None), (r.stdout + r.stderr)[-2000:]


def listing_lines(text, name):
    """{(file, line)} of the source lines a /FAs listing shows inside function `name`, inlined code included. Paths
    are lower-case with backslashes, as cl prints them in warnings."""
    norm = lambda p: p.strip().lower().replace("/", "\\")
    m = re.search(r"^\s*TITLE\s+(.+)$", text, re.M)
    out, inside, cur = set(), False, norm(m.group(1)) if m else None
    for line in text.splitlines():
        m = re.match(r"^; File (.+)$", line)          # cl writes it before PROC and wherever inlined code starts
        if m:
            cur = norm(m.group(1))
            continue
        m = re.match(r"^(\S+)\s+(PROC|ENDP)\b", line)
        if m:
            if m.group(1) == name:
                inside = m.group(2) == "PROC"
            continue
        m = re.match(r"^; (\d+)\s*:", line)            # `; 9167 :`, but `; 13620:` (no space from line 10000)
        if inside and m and cur:
            out.add((cur, int(m.group(1))))
    return out


def uninit_warnings(text):
    """[(file, line, code, message)] of the uninitialised-read warnings C4700, C4701 and C4703 in cl's output."""
    out = []
    for line in text.splitlines():
        m = re.match(r"^(.*)\((\d+)\) : warning (C470[013]): (.*)$", line.strip())
        if m:
            out.append((m.group(1).strip().lower().replace("/", "\\"), int(m.group(2)), m.group(3), m.group(4)))
    return out


def uninit_reads(d, name):
    """The uninitialised-read warnings of compile_stock(listing=True)'s directory d that fall in function `name` or in
    code inlined into it: [(file, line, code, message)]. All of the TU's, if the listing does not show the function."""
    ws = uninit_warnings(open(os.path.join(d, "cl.out"), errors="replace").read())
    lst = os.path.join(d, "stock.asm")
    ours = listing_lines(open(lst, errors="replace").read(), name) if ws and os.path.isfile(lst) else set()
    return [w for w in ws if (w[0], w[1]) in ours] if ours else ws


def possible_missing_return(sym, dirs, code):
    """A directive line giving eax a value in a function whose source returns void, while the forced code (retail's
    bytes) sets eax before every ret: the source may be missing a return value, which no directive should stand in
    for. -> the first such line, or None. Needs capstone (as tools/ci/targets.py does)."""
    tg = [" ".join(d) for d in dirs if d[0] in ("reg", "scratch") and d[2].split()[1:2] in (["eax"], ["ax"], ["al"])]
    if not tg:
        return None
    sys.path.insert(0, os.path.join(ROOT, "tools", "difftest"))
    try:
        import sig
        if sig.parse(sym).ret != "void":
            return None
    except Exception:                              # a C name (no type in it) or one sig.py does not understand
        return None
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    ins = list(md.disasm(bytes(code), 0))
    rets = [k for k, x in enumerate(ins) if x.mnemonic == "ret"]

    def sets_eax(k):                               # the last 8 instructions before a ret, back to a call or jump
        for x in reversed(ins[max(0, k - 8):k]):
            if x.mnemonic == "call" or x.mnemonic.startswith("j"):
                return False
            if any(x.reg_name(r) in ("eax", "ax", "al") for r in x.regs_access()[1]):
                return True
        return False
    return tg[0] if rets and all(sets_eax(k) for k in rets) else None


def read_text(path):
    try:
        return open(path, errors="replace").read()
    except OSError:
        return None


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
    info, nums = {}, []
    try:
        dirs = read_directives(directives, nums)
    except SystemExit as e:
        return str(e), info
    which = lambda ns: ", ".join("%d (line %d)" % (n + 1, nums[n]) if n < len(nums) else str(n + 1) for n in ns)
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
    unread = {int(n): k for n, k in re.findall(r"^# c2force (\d+) (bad|unsupported)\b", text, re.M)}
    if verbose:
        for n, d in enumerate(dirs):
            v = unread.get(n) or "; ".join(sorted(set(x.split()[0] for x in seen.get(n, [])))) or (
                "no pick overridden (c2 issued this order itself, or the region was not reached)" if d[0] in ("order", "hold")
                else "not reached")
            log("  %s: %s\n      %s" % (which([n]), " ".join(d), v))
            for x in seen.get(n, []):
                if x.startswith("refused"):
                    log("      %s" % x)
    if st != "PASS":
        return "the forced build does not match retail: %s" % st, info
    if info["refused"]:
        return ("directive(s) %s refused by c2's legality check (the log says why: -v); the match does not need "
                "them, so leave them out" % ", ".join(str(n + 1) for n in info["refused"])), info
    # the file must be what was forced: every line read as written, and every line doing something
    if unread:
        return ("c2trace.dll could not read directive(s) %s (-v shows how): the file says more than was "
                "forced" % which(sorted(unread))), info
    if len(read) != len(dirs):
        return "c2trace.dll read %d directive(s), the file has %d" % (len(read), len(dirs)), info
    done = lambda n: [x.split()[0] for x in seen.get(n, [])]
    # this c2trace.dll never logs PARTLY; one that does (an order chain forced in part) forced less than the file says
    partly = [n for n in range(len(dirs)) if "PARTLY" in done(n)]
    if partly:
        return "directive(s) %s applied only in part: the file says more than was forced" % which(partly), info
    dead = [n for n in range(len(dirs)) if not {"applied", "same"} & set(done(n))]
    if dead:
        return ("directive(s) %s never applied (no colouring, pick or region of that name was reached, or c2 issued "
                "that order itself): leave them out" % which(dead)), info
    info["same"] = [n for n in range(len(dirs)) if "applied" not in done(n)]
    info["lines"] = [which([n]) for n in range(len(dirs))]
    if fps is not None and name:
        import targets as T
        tb = T.describe(T.check(fp, obj, name, fps, src) or [])
        if tb:
            return "names point elsewhere than retail: " + "; ".join(tb), info
    secs, syms = F.parse_coff(obj)
    code, rel = F.extract(secs, syms, name)
    info["code"] = bytes(code)
    sobj, sout = compile_stock(src, flags, listing=True)
    if sobj is None:
        return "stock compile failed: " + sout.strip()[-600:], info
    sst, _ = score(sobj, sym, fp)
    ssecs, ssyms = F.parse_coff(sobj)
    sname = R.resolve(ssyms, sym)
    stock_code, stock_rel = F.extract(ssecs, ssyms, sname) if sname else (None, set())
    ws = uninit_reads(os.path.dirname(sobj), name)
    shutil.rmtree(os.path.dirname(sobj), ignore_errors=True)
    if keep is None:
        shutil.rmtree(os.path.dirname(obj), ignore_errors=True)
    if sst == "PASS":
        return "BYTE-EXACT without the directives: record it as a manifest row instead", info
    info["stock"] = sst
    # the return-value review (c2scope's; retreview.py): a value forcing left in eax / edx that our source does not
    # return is REVIEW, not an equivalent
    rv, how = RV.review(sym, code, rel, stock_code, stock_rel, ["%s %s %s" % d for d in dirs],
                        read_text(os.path.join(ROOT, "match", src)), va)
    info["return_notes"] = [x for s, _r, x in rv if s == "NOTE"]
    for x in info["return_notes"]:
        log("  return value NOTE: %s" % x)
    bad = [x for s, _r, x in rv if s == "REVIEW"]
    if bad:
        return "return-value REVIEW: " + " | ".join(bad), info
    if ws:
        # a value read before it is written is whatever the register or slot holds, and a forced choice decides
        # which: retail's bytes could then come from a source missing an initialiser
        return ("cl warns of an uninitialised read in the function (%s): a forced choice can decide what it reads, "
                "so this is no proof; initialise the variable" % "; ".join(
                    "%s %s(%d): %s" % (c, os.path.basename(f.replace("\\", "/")), n, m) for f, n, c, m in ws[:3])), info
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


# A frame element's name carries the front end's symbol number (`_total$23872`, `$T27009`): it counts every symbol
# of the translation unit, so a declaration added to a header the source includes moves every number after it and a
# recorded directive that names one no longer applies. renumber finds the new numbers.
DOLLAR_RE = re.compile(r"(?<![^\s<,])([^\s<,#]*\$[A-Za-z_]*)(\d+)(?=[#\s<,]|$)")


def dollar_names(lines):
    """the `$N` names of directive lines (FUNC, the mangled function name, is not looked at), in order of first use"""
    out = []
    for l in lines:
        for m in DOLLAR_RE.finditer(l.split(None, 2)[2]):
            if m.group(0) not in out:
                out.append(m.group(0))
    return out


def rename_lines(lines, mapping):
    """lines with every `$N` name replaced as mapping says, all at once (a swap of two names stays a swap)"""
    out = []
    for l in lines:
        p = l.split(None, 2)
        out.append("%s %s %s" % (p[0], p[1], DOLLAR_RE.sub(lambda m: mapping.get(m.group(0), m.group(0)), p[2])))
    return out


def listing_frame_names(text, sym):
    """the `$N` names a /FAs listing declares for function sym (`_total$23880 = -4` before its PROC line)"""
    names, block = [], []
    for line in text.splitlines():
        m = re.match(r"^(\S+)\s+(PROC|ENDP)\b", line)
        if m:
            if m.group(2) == "PROC" and m.group(1) == sym:
                names = block
            block = []
            continue
        m = re.match(r"^(\S*\$[A-Za-z_]*\d+) = ", line)
        if m:
            block.append(m.group(1))
    return names


def renumber_candidates(old, have, max_shift):
    """Name mappings to try, likeliest first: (description, {old: new}). old: the directive file's `$N` names; have:
    the names the stock listing declares in the function now (may be empty: then only uniform shifts are tried)."""
    split = lambda n: (n[:len(n) - len(re.search(r"\d+$", n).group(0))], int(re.search(r"\d+$", n).group(0)))
    olds = [split(n) for n in old]
    by_base = {}
    for n in have:
        b, k = split(n)
        by_base.setdefault(b, []).append(k)
    out, seen = [], set()

    def add(desc, mp):
        key = tuple(sorted(mp.items()))
        if key not in seen and any(a != b for a, b in mp.items()):
            seen.add(key)
            out.append((desc, mp))
    shift = lambda d: {b + str(k): b + str(k + d) for b, k in olds}
    if have:
        # a uniform shift under which every name is one the function has now
        # (a name the stock build keeps in a register is not in the listing, so shifts that fit most names follow)
        votes = collections.Counter(d for b, k in olds for d in {k2 - k for k2 in by_base.get(b, [])})
        for d in sorted(votes, key=lambda d: (-votes[d], abs(d))):
            add("uniform shift %+d (%s in the listing)" % (
                d, "every name is" if votes[d] == len(olds) else "%d of %d names are" % (votes[d], len(olds))), shift(d))
        # piecewise: each name goes to a listing name with the same base; shifts never decrease as N rises (a
        # declaration moves every later number by the same amount), nearest shift first
        order = sorted(range(len(olds)), key=lambda i: olds[i][1])
        opts = [sorted(by_base.get(olds[i][0], []), key=lambda k2: abs(k2 - olds[i][1])) for i in order]
        if all(opts):
            n = 0
            stack = [((), None)]
            while stack and n < 200:
                picked, last = stack.pop()
                if len(picked) == len(order):
                    mp = {olds[i][0] + str(olds[i][1]): olds[i][0] + str(k2) for i, k2 in zip(order, picked)}
                    if len(set(mp.values())) == len(mp):
                        ds2 = sorted({k2 - olds[i][1] for i, k2 in zip(order, picked)})
                        add("piecewise by base name, shifts %s" % ", ".join("%+d" % d for d in ds2), mp)
                        n += 1
                    continue
                i = order[len(picked)]
                for k2 in reversed(opts[len(picked)]):
                    d = k2 - olds[i][1]
                    if last is None or d >= last:
                        stack.append((picked + (k2,), d))
    for d in sorted([x for x in range(-max_shift, max_shift + 1) if x], key=lambda x: (abs(x), x < 0)):
        add("uniform shift %+d" % d, shift(d))
    return out


def renumber(row_file, src, sym, va, flags, fps, max_shift=64, write=True, log=print):
    """Repair a recorded row whose `$N` names moved. -> 'EQUIV' (nothing to do), 'RENUMBERED', or why not. The
    directive file is rewritten only when the whole check (verify, as `check` runs it) passes with the new names;
    only the numbers after `$` change, never a directive."""
    st = check_row(row_file, src, sym, va, flags, fps, log=lambda *_a: None)
    if st == "EQUIV":
        return "EQUIV"
    if not os.path.isfile(directives_path(row_file, va)) or "forced build does not match" not in st:
        return "not a renumbering problem: " + st
    dp = directives_path(row_file, va)
    lines = [" ".join(p) for p in read_directives(dp)]
    old = dollar_names(lines)
    if not old:
        return "no `$N` name in %s, so nothing to renumber: %s" % (os.path.relpath(dp, ROOT), st)
    have = []
    obj, _out = compile_stock(src, flags, listing=True)
    if obj:
        asm = os.path.join(os.path.dirname(obj), "stock.asm")
        if os.path.isfile(asm):
            have = listing_frame_names(read_text(asm), sym)
        shutil.rmtree(os.path.dirname(obj), ignore_errors=True)
    log("  %08x: names %s; the function's listing has %s" % (va, ", ".join(old), ", ".join(have) or "none (no listing)"))
    cands = renumber_candidates(old, have, max_shift)
    for n, (desc, mp) in enumerate(cands, 1):
        if not forced_matches(src, sym, flags, rename_lines(lines, mp), fps[va]):
            continue
        log("  %08x: forced build matches with %s (candidate %d of %d): %s" % (
            va, desc, n, len(cands), ", ".join("%s -> %s" % (a, b) for a, b in mp.items() if a != b)))
        text = open(dp).read().splitlines(True)
        new = []
        for l in text:                              # comments and layout stay; only directive lines' names change
            body = strip_comment(l)
            if body and len(body.split(None, 2)) == 3:
                p = body.split(None, 2)
                i = l.index(p[2], l.index(p[1]) + len(p[1]))
                l = l[:i] + DOLLAR_RE.sub(lambda m: mp.get(m.group(0), m.group(0)), p[2]) + l[i + len(p[2]):]
            new.append(l)
        fd, tmp = tempfile.mkstemp(suffix=".c2force", dir=os.path.join(ROOT, "work"))
        with os.fdopen(fd, "w") as f:
            f.write("".join(new))
        try:
            st2, _info = verify(src, sym, va, flags, tmp, fps[va], fps, log=lambda *_a: None)
            if st2 != "EQUIV":                      # matches, but the full check objects (a refused directive, ..)
                log("  %08x: not taken, the check says: %s" % (va, st2))
                continue
            if write:
                shutil.copy(tmp, dp)
        finally:
            os.remove(tmp)
        return "RENUMBERED"
    return "no renumbering of %s makes the forced build match (%d tried, uniform shifts to +-%d): %s" % (
        ", ".join(old), len(cands), max_shift, st)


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
                         "# c2force-format %d\n" % (va, os.path.basename(src), FORMAT) +
                         "".join(" ".join(d) + "\n" for d in dirs))
    b = {"va": "%08x" % va, "kind": "c2force", "level": "c2force", "layer": "c2force", "retail_fp": fp["sha256"],
         "c2": "15.00.30729.01", "count": len(dirs), "format": FORMAT, "kinds": sorted({k for k, _f, _r in dirs}),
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
    o = sub.add_parser("observe")
    o.add_argument("-j", type=int, default=4, help="compiles at once (default 4)")
    c = sub.add_parser("check")
    c.add_argument("va", nargs="*", help="addresses (default: every c2force-equivalent row)")
    c.add_argument("-v", action="store_true")
    rn = sub.add_parser("renumber", help="repair recorded rows whose `$N` names moved (a header gained a declaration)")
    rn.add_argument("va", nargs="*", help="addresses (default: every c2force-equivalent row that names a `$N`)")
    rn.add_argument("--max-shift", type=int, default=64, help="uniform shifts tried when the listing does not "
                    "settle it (default 64 either way)")
    rn.add_argument("-n", "--dry-run", action="store_true", help="report, do not rewrite the directive file")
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
    if a.cmd == "observe":
        setup()
        res = observe(FORCE_BIN, a.j)
        for src, flags, st, detail in res:
            print("%-4s  %s [%s]  %s" % (st, src, flags, detail) if src else "%-4s  %s" % (st, detail))
        bad = observe_problems(res)
        print("observer-effect check: %s%s" % (observe_summary(res), "; FAILED" if bad else ""))
        return 1 if bad else 0
    fps = load_fps()
    if a.cmd == "check":
        want, found = {int(v, 16) for v in a.va}, set()
        bad = n = 0
        for path, src, sym, va, flags in all_rows():
            if want and va not in want:
                continue
            n += 1
            found.add(va)
            st = check_row(path, src, sym, va, flags, fps, a.v)
            bad += st != "EQUIV"
            print("%-5s %08x  %s%s" % ("EQUIV" if st == "EQUIV" else "FAIL", va, src, "" if st == "EQUIV" else "  " + st))
        if want - found:
            print("not c2force-equivalent rows: %s" % ", ".join("%08x" % v for v in sorted(want - found)))
        print("%d c2force-equivalent rows, %d failed" % (n, bad))
        return 1 if bad or not n or want - found else 0
    if a.cmd == "renumber":
        want, found = {int(v, 16) for v in a.va}, set()
        bad = n = 0
        for path, src, sym, va, flags in all_rows():
            if want and va not in want:
                continue
            found.add(va)
            dp = directives_path(path, va)
            if not want and not (os.path.isfile(dp) and dollar_names([" ".join(p) for p in read_directives(dp)])):
                continue
            n += 1
            st = renumber(path, src, sym, va, flags, fps, a.max_shift, not a.dry_run)
            bad += st not in ("EQUIV", "RENUMBERED")
            print("%-10s %08x  %s%s" % (st if st in ("EQUIV", "RENUMBERED") else "FAIL", va, src,
                                        "" if st in ("EQUIV", "RENUMBERED") else "  " + st))
        if want - found:
            print("not c2force-equivalent rows: %s" % ", ".join("%08x" % v for v in sorted(want - found)))
        print("%d row(s), %d could not be repaired%s" % (n, bad, " (dry run: nothing written)" if a.dry_run else ""))
        return 1 if bad or want - found else 0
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
        if info.get("same"):
            print("  warning: directive(s) %s only confirm c2's own choice (`same`): they can be left out" %
                  ", ".join(info["lines"][n] for n in info["same"]))
        slots = [info["lines"][n] for n, d in enumerate(read_directives(a.directives)) if d[0] == "slot"]
        if slots:
            print("  warning: directive(s) %s move a frame slot (`slot`): %s" % (", ".join(slots), SLOT_HOLE))
        try:
            eax = possible_missing_return(a.sym, read_directives(a.directives), info["code"])
        except ImportError:
            eax = None
            print("  warning: capstone is not installed, so the void/eax check did not run")
        if eax:
            print("  warning: the source returns void, but retail's code sets eax before every ret and `%s` gives "
                  "eax a value: the source may be missing a return value. Check how retail's callers use eax (or "
                  "tools/difftest/equiv.py) before recording" % eax)
        if a.cmd == "record":
            record(a.src, a.sym, va, a.flags, a.directives, fps[va])
    return 0 if st == "EQUIV" else 1


if __name__ == "__main__":
    sys.exit(main())
