"""tools/c2force/c2force.py: the directive reader, verify()'s checks of what c2trace.dll logged, the uninitialised-read
check and the void/eax warning. No compiler, game image or network needed (capstone, as CI installs it, for the
void/eax tests).

Run: python3 -m unittest discover -s tools/c2force -p 'test_c2force.py'
"""
from pathlib import Path
import hashlib
import os
import re
import shutil
import sys
import tempfile
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
import retreview as RV  # noqa: E402
import c2force as C  # noqa: E402

try:
    import capstone  # noqa: F401
except ImportError:
    capstone = None

F = "?f@@YAXXZ"          # void f(void)


class Tmp(unittest.TestCase):
    def setUp(self):
        self.dir = tempfile.mkdtemp(prefix="test_c2force_")
        self.addCleanup(shutil.rmtree, self.dir, True)

    def write(self, name, text):
        p = os.path.join(self.dir, name)
        with open(p, "w") as f:
            f.write(text)
        return p


class ReadDirectives(Tmp):
    def test_comment_rule_keeps_hash_k(self):
        self.assertEqual(C.strip_comment("reg F x#1 ecx  # why\n"), "reg F x#1 ecx")
        self.assertEqual(C.strip_comment("reg F x#1 ecx\t#why"), "reg F x#1 ecx")
        self.assertEqual(C.strip_comment("# reg F x ecx"), "")
        self.assertEqual(C.strip_comment("#reg F x ecx"), "")
        self.assertEqual(C.strip_comment("   \n"), "")

    def test_lines_and_their_numbers(self):
        p = self.write("a.c2force", "# head\n# c2force-format 1\nreg F x#1 ecx\n\nscratch F t5 eax keep  # why\n")
        nums = []
        self.assertEqual(C.read_directives(p, nums), [("reg", "F", "x#1 ecx"), ("scratch", "F", "t5 eax keep")])
        self.assertEqual(nums, [3, 5])

    def test_written_lines_read_back_the_same(self):
        dirs = [("reg", "F", "pNode#1 edi"), ("order", "F", "5 9 < 8"), ("scratch", "F", "t174 eax")]
        p = self.write("b.c2force", "# c2force-format 1\n" + "".join(" ".join(d) + "\n" for d in dirs))
        self.assertEqual(C.read_directives(p), dirs)

    def test_dll_limits(self):
        ok = "reg F x ecx #" + "a" * (C.MAX_LINE - len("reg F x ecx #"))
        self.assertEqual(len(ok), C.MAX_LINE)
        C.read_directives(self.write("c.c2force", ok + "\n"))
        with self.assertRaises(SystemExit):
            C.read_directives(self.write("d.c2force", ok + "a\n"))
        C.read_directives(self.write("e.c2force", "reg %s x ecx\n" % ("f" * C.MAX_FUNC)))
        with self.assertRaises(SystemExit):
            C.read_directives(self.write("f.c2force", "reg %s x ecx\n" % ("f" * (C.MAX_FUNC + 1))))
        C.read_directives(self.write("g.c2force", "reg F x ecx\n" * C.MAX_DIRECTIVES))
        with self.assertRaises(SystemExit):
            C.read_directives(self.write("h.c2force", "reg F x ecx\n" * (C.MAX_DIRECTIVES + 1)))

    def test_python_limits_mirror_the_dll(self):
        # read_directives refuses what c2trace.c would read differently, so its limits must be the DLL's
        src = open(C.DLL_SRC).read()
        fload = src[src.index("static void fload(void)"):]
        fload = fload[:fload.index("\n}\n")]
        self.assertEqual(int(re.search(r"#define FNMAX (\d+)", src).group(1)), C.MAX_FUNC + 1)
        self.assertEqual(int(re.search(r"static char line\[(\d+)\];", fload).group(1)), C.MAX_LINE + 2)
        self.assertEqual(int(re.search(r"#define MAXFD (\d+)", src).group(1)), C.MAX_DIRECTIVES)
        self.assertEqual(int(re.search(r"#define VNMAX (\d+)", src).group(1)), C.MAX_VAR + 1)
        self.assertEqual(set(re.findall(r"char func\[(\w+)\]", src)), {"FNMAX"})

    def test_long_names_and_constant_names_are_read(self):
        # EASTL names in the manifests run to 797 characters; constants are named k<value> (c2scope's derive) or imm0
        fn = "?DoInsertValue@?$hashtable@" + "x" * 770
        dirs = [("reg", fn, "pNode#2 edi"), ("reg", "_consts", "k0 ebp"), ("reg", "_consts", "k-1 esi"),
                ("reg", "_consts", "imm0 ebx")]
        p = self.write("l.c2force", "".join(" ".join(d) + "\n" for d in dirs))
        self.assertEqual(C.read_directives(p), dirs)

    def test_kinds_not_replayed_are_refused(self):
        for line in ("fpreg F x st", "bogus F x", "reg F", "reg#1 F x ecx"):
            with self.assertRaises(SystemExit, msg=line):
                C.read_directives(self.write("i.c2force", line + "\n"))
        # slot is read (three upstream rows use it); try and record warn on it (SLOT_HOLE)
        self.assertEqual(C.read_directives(self.write("k.c2force", "slot F _x$1 8\n")), [("slot", "F", "_x$1 8")])

    def test_another_format_is_refused(self):
        with self.assertRaises(SystemExit):
            C.read_directives(self.write("j.c2force", "# c2force-format 2\nreg F x ecx\n"))


class VerifyLog(Tmp):
    """verify() with the compiles stubbed: the DLL log decides."""

    def run_verify(self, lines, log, stock="bytes differ", uninit=()):
        p = self.write("v.c2force", "# c2force-format 1\n" + "".join(l + "\n" for l in lines))
        obj = os.path.join(self.dir, "forced", "forced.obj")
        sobj = os.path.join(self.dir, "stock", "stock.obj")
        os.makedirs(os.path.dirname(obj))
        os.makedirs(os.path.dirname(sobj))
        with mock.patch.object(C, "compile_forced", return_value=(obj, "", log)), \
                mock.patch.object(C, "score", side_effect=[("PASS", F), (stock, F)]), \
                mock.patch.object(C.F, "parse_coff", return_value=({}, {})), \
                mock.patch.object(C.F, "extract", return_value=(b"\xc3", set())), \
                mock.patch.object(C, "compile_stock", return_value=(sobj, "")), \
                mock.patch.object(C, "uninit_reads", return_value=list(uninit)):
            return C.verify("s.cpp", F, 0x401000, ["/O2"], p, {"sha256": ""}, keep=self.dir)

    def test_every_line_applied(self):
        st, info = self.run_verify(["reg F x ecx", "scratch F t5 eax"],
                                   "# c2force 0 directive reg F x 0 ecx\n# c2force 1 directive scratch F t5 0 eax\n"
                                   "# c2force 0 applied F x\n# c2force 1 applied F t5\n")
        self.assertEqual(st, "EQUIV")
        self.assertEqual(info["same"], [])

    def test_same_lines_pass_and_are_listed(self):
        st, info = self.run_verify(["reg F x ecx", "reg F y edx"],
                                   "# c2force 0 directive reg F x 0 ecx\n# c2force 1 directive reg F y 0 edx\n"
                                   "# c2force 0 same F x\n# c2force 1 applied F y\n")
        self.assertEqual(st, "EQUIV")
        self.assertEqual([info["lines"][n] for n in info["same"]], ["1 (line 2)"])

    def test_bad_line_fails_with_its_line_number(self):
        st, _ = self.run_verify(["reg F x ecx", "reg F y edx"],
                                "# c2force 0 directive reg F x 0 ecx\n# c2force 0 applied F x\n# c2force 1 bad\n")
        self.assertIn("could not read directive(s) 2 (line 3)", st)

    def test_count_mismatch_fails(self):
        st, _ = self.run_verify(["reg F x ecx", "reg F y edx"],
                                "# c2force 0 directive reg F x 0 ecx\n# c2force 0 applied F x\n")
        self.assertIn("read 1 directive(s), the file has 2", st)

    def test_line_never_applied_fails(self):
        st, _ = self.run_verify(["reg F x ecx", "order F 3 2 < 1"],
                                "# c2force 0 directive reg F x 0 ecx\n# c2force 1 directive order F 3 2 < 1\n"
                                "# c2force 0 applied F x\n")
        self.assertIn("directive(s) 2 (line 3) never applied", st)

    def test_partly_applied_fails(self):
        st, _ = self.run_verify(["order F 3 2 < 1 < 0"],
                                "# c2force 0 directive order F 3 2 < 1 < 0\n# c2force 0 PARTLY F r 3\n")
        self.assertIn("applied only in part", st)

    def test_refused_line_fails(self):
        st, _ = self.run_verify(["reg F x ecx"],
                                "# c2force 0 directive reg F x 0 ecx\n# c2force 0 refused F x: live\n")
        self.assertIn("refused", st)

    def test_stock_match_is_byte_exact(self):
        st, _ = self.run_verify(["reg F x ecx"], "# c2force 0 directive reg F x 0 ecx\n# c2force 0 applied F x\n",
                                stock="PASS")
        self.assertTrue(st.startswith("BYTE-EXACT without the directives"))

    def test_uninitialised_read_refuses(self):
        st, _ = self.run_verify(["reg F x ecx"], "# c2force 0 directive reg F x 0 ecx\n# c2force 0 applied F x\n",
                                uninit=[("z:\\a\\p.cpp", 3, "C4701", "potentially uninitialized local variable 'x' used")])
        self.assertTrue(st.startswith("cl warns of an uninitialised read"), st)
        self.assertIn("C4701 p.cpp(3)", st)


LISTING = """\
\tTITLE\tz:\\a\\probe.cpp
; File z:\\a\\probe.cpp
_TEXT\tSEGMENT
?other@@YAHH@Z PROC
; 2    : int other(int c) { int a; if (c > 1) a = 2; return a; }
?other@@YAHH@Z ENDP
; File z:\\a\\probe.cpp
?target@@YAHH@Z PROC
; 3    : int target(int c) { int x; if (c) x = 1; return x + pick(c); }
; File z:\\a\\inl.h
; 1    : inline int pick(int c) { int v; if (c) v = 3; return v; }
?target@@YAHH@Z ENDP
"""
CL_OUT = """\
probe.cpp
z:\\a\\inl.h(1) : warning C4701: potentially uninitialized local variable 'v' used
z:\\a\\probe.cpp(2) : warning C4701: potentially uninitialized local variable 'a' used
z:\\a\\probe.cpp(9) : warning C4244: 'argument' : conversion from 'double' to 'int', possible loss of data
"""


class UninitialisedReads(Tmp):
    def test_listing_lines_include_inlined_code(self):
        self.assertEqual(C.listing_lines(LISTING, "?target@@YAHH@Z"), {("z:\\a\\probe.cpp", 3), ("z:\\a\\inl.h", 1)})

    def test_listing_lines_past_line_9999(self):
        # cl pads the line number to 5 places, so from line 10000 there is no space before the colon
        text = "\tTITLE\tz:\\a\\big.cpp\n?late@@YAXXZ PROC ; late, COMDAT\n\n; 13620: {\n\n\tpush\tesi\n" \
               "; 9167 : int x;\n?late@@YAXXZ ENDP\n"
        self.assertEqual(C.listing_lines(text, "?late@@YAXXZ"), {("z:\\a\\big.cpp", 13620), ("z:\\a\\big.cpp", 9167)})

    def test_warnings_go_to_their_function(self):
        self.write("stock.asm", LISTING)
        self.write("cl.out", CL_OUT)
        self.assertEqual([w[:3] for w in C.uninit_reads(self.dir, "?target@@YAHH@Z")], [("z:\\a\\inl.h", 1, "C4701")])
        self.assertEqual([w[:3] for w in C.uninit_reads(self.dir, "?other@@YAHH@Z")],
                         [("z:\\a\\probe.cpp", 2, "C4701")])

    def test_function_missing_from_the_listing_takes_all(self):
        self.write("stock.asm", LISTING)
        self.write("cl.out", CL_OUT)
        self.assertEqual(len(C.uninit_reads(self.dir, "?gone@@YAXXZ")), 2)

    def test_no_warnings_no_listing_needed(self):
        self.write("cl.out", "probe.cpp\n")
        self.assertEqual(C.uninit_reads(self.dir, "?target@@YAHH@Z"), [])


@unittest.skipIf(capstone is None, "capstone not installed")
class MissingReturn(unittest.TestCase):
    def test_void_function_setting_eax_is_flagged(self):
        line = C.possible_missing_return(F, [("scratch", F, "t174 eax")], b"\x33\xc0\xc3")   # xor eax,eax; ret
        self.assertEqual(line, "scratch %s t174 eax" % F)

    def test_not_flagged(self):
        self.assertIsNone(C.possible_missing_return("?f@@YAHXZ", [("scratch", F, "t1 eax")], b"\x33\xc0\xc3"))  # int
        self.assertIsNone(C.possible_missing_return(F, [("scratch", F, "t1 ecx")], b"\x33\xc0\xc3"))          # ecx
        self.assertIsNone(C.possible_missing_return(F, [("reg", F, "x eax")], b"\x33\xc9\xc3"))               # eax kept
        self.assertIsNone(C.possible_missing_return(F, [("reg", F, "x eax")], b"\x33\xc0\xe8\0\0\0\0\xc3"))  # call
        self.assertIsNone(C.possible_missing_return("@f@0", [("reg", "@f@0", "x eax")], b"\x33\xc0\xc3"))     # C name


class Setup(unittest.TestCase):
    def test_force_compiler_directory_follows_the_stamp(self):
        self.assertTrue(C.FORCE_BIN.endswith(os.path.join(
            "vc9sp1-force-" + hashlib.sha256(C.stamp().encode()).hexdigest()[:12], "bin")))


def coff(text, stamp=0):
    """a one-section COFF object (.text$mn holding `text`) with this TimeDateStamp"""
    import struct
    hdr = struct.pack("<HHIIIHH", 0x14C, 1, stamp, 0, 0, 0, 0)
    sec = struct.pack("<8sIIIIIIHHI", b".text$mn", 0, 0, len(text), 60, 0, 0, 0, 0, 0x60500020)
    return hdr + sec + text


class Observe(Tmp):
    """the observer-effect check (audit A7) with cl stubbed: what each compiler writes decides"""

    GOOD_LOG = ("# c2trace base 51030000 hooks 19\n# c2force point 0\n"
                + "".join("# c2force %d directive %s\n" % (n, d % "F") for n, d in enumerate(C.OBSERVE_DIRECTIVES))
                + "".join("# c2force %s 2\n" % p for p in ("scratchpoint", "slotpoint", "spillpoint", "swappoint",
                                                            "colourpoint", "elempoint"))
                + "# c2force schedpoint 3 4\n")

    def test_sources_are_ten_fixed_ones_across_the_flag_sets(self):
        self.assertEqual(len(set(C.OBSERVE)), 10)
        flags = [f.split() for _s, f in C.OBSERVE]
        for want in ("/TC", "/Od", "/O1", "/EHsc", "/GS-", "/fp:fast", "/arch:SSE", "/arch:SSE2", "/Ob1", "/Ob2"):
            self.assertTrue(any(want in f for f in flags), want)
        self.assertTrue(any(not any(x.startswith("/arch") for x in f) for f in flags), "x87 floats (no /arch)")

    def test_directives_read_and_name_no_function(self):
        p = self.write("o.c2force", "".join(l % C.OBSERVE_FUNC + "\n" for l in C.OBSERVE_DIRECTIVES))
        self.assertEqual(sorted(k for k, _f, _r in C.read_directives(p)), sorted(C.KINDS))
        for src, _f in C.OBSERVE:
            path = os.path.join(C.ROOT, "match", src)
            if os.path.isfile(path):
                self.assertNotIn("c2force_observer_absent", open(path, errors="replace").read(), src)

    def test_only_the_timestamp_is_ignored(self):
        self.assertEqual(C.coff_key(coff(b"\x90\xc3", 1)), C.coff_key(coff(b"\x90\xc3", 2)))
        self.assertNotEqual(C.coff_key(coff(b"\x90\xc3")), C.coff_key(coff(b"\xcc\xc3")))
        self.assertEqual(C.coff_diff(coff(b"\x90\xc3"), coff(b"\xcc\xc3")), ".text$mn (section 1)")

    def run_observe(self, forced, log, missing=False):
        """observe() over one source: stock cl writes coff(b"\\x90\\xc3"), the force compiler `forced` and `log`"""
        root = tempfile.mkdtemp(dir=self.dir)
        os.makedirs(os.path.join(root, "match"))
        os.makedirs(os.path.join(root, "work"))
        if not missing:
            open(os.path.join(root, "match", "a.cpp"), "w").write("void f(void) {}\n")
        unwin = lambda p: p[2:].replace("\\", "/") if p.startswith("Z:") else p

        def cl(args, bindir, env=None, cwd=None):
            obj = unwin([a for a in args if a.startswith("/Fo")][0][3:])
            if bindir == C.STOCK_BIN:
                open(obj, "wb").write(coff(b"\x90\xc3", 1))
            else:
                self.assertTrue(os.path.isfile(unwin(env["C2FORCE"])) and os.path.isfile(unwin(env["C2TRACE_CFG"])))
                open(obj, "wb").write(forced)
                if log:
                    open(unwin(env["C2TRACE_LOG"]), "w").write(log)
            return mock.Mock(returncode=0, stdout="", stderr="")
        with mock.patch.object(C, "ROOT", root), mock.patch.object(C, "OBSERVE", (("a.cpp", "/O2"),)), \
                mock.patch.object(C, "cl", side_effect=cl):
            res = C.observe("forcebin", jobs=1)
        return res, C.observe_problems(res)

    def test_same_object_and_nothing_forced_passes(self):
        res, bad = self.run_observe(coff(b"\x90\xc3", 7), self.GOOD_LOG)
        self.assertEqual([r[2] for r in res], ["ok"])
        self.assertEqual(bad, [])

    def test_changed_code_fails_and_keeps_the_files(self):
        res, bad = self.run_observe(coff(b"\xcc\xc3"), self.GOOD_LOG)
        self.assertEqual(res[0][2], "fail")
        self.assertIn(".text$mn (section 1)", bad[0])
        self.assertTrue(any("kept in" in b for b in bad))

    def test_a_log_that_shows_a_directive_acting_fails(self):
        for log in (self.GOOD_LOG + "# c2force 0 applied F x web 1 gr 2 #1 edi -> eax avail eax\n",
                    self.GOOD_LOG + "# c2force 2 refused F r 1 lex 1 < 2: missing\n",
                    self.GOOD_LOG.replace("# c2force schedpoint 3 4", "# c2force schedpoint 3 -1"),
                    self.GOOD_LOG.replace("# c2force %d directive slot F x 0\n" % C.OBSERVE_DIRECTIVES.index("slot %s x 0"), ""),
                    ""):
            res, bad = self.run_observe(coff(b"\x90\xc3"), log)
            self.assertEqual(res[0][2], "fail", log)

    def test_missing_source_is_skipped_but_none_checked_fails(self):
        res, bad = self.run_observe(coff(b"\x90\xc3"), self.GOOD_LOG, missing=True)
        self.assertEqual(res[0][2:], ("skip", "missing"))
        self.assertEqual(len(bad), 1)



class ReturnReview(unittest.TestCase):
    """the return-value review (retreview.py, c2scope's): forcing must not leave a value our source does not return"""

    FORCED = bytes.fromhex("b801000000c3")          # mov eax, 1; ret
    OTHER = bytes.fromhex("b901000000c3")           # mov ecx, 1; ret

    def sev(self, sym, stock):
        return [s for s, _r, _x in RV.review(sym, self.FORCED, set(), stock, set(), ["reg F x eax"])[0]]

    def test_void_with_a_forced_eax_is_review(self):
        self.assertEqual(self.sev("?f@@YAXXZ", self.OTHER), ["REVIEW"])

    def test_void_whose_stock_compile_leaves_the_same_is_a_note(self):
        self.assertEqual(self.sev("?f@@YAXXZ", self.FORCED), ["NOTE"])

    def test_int_return_uses_eax(self):
        self.assertEqual(self.sev("?f@@YAHXZ", self.OTHER), [])

    def test_a_tail_call_leaves_no_ret(self):
        code = bytes.fromhex("b801000000e900000000")      # mov eax, 1; jmp <relocated>
        self.assertEqual(RV.review("?f@@YAXXZ", code, {6, 7, 8, 9}, self.OTHER, set(), [])[0], [])

    def test_unknown_return_type_fails(self):
        self.assertEqual(self.sev("@FUN_00401000@4", self.OTHER), ["REVIEW"])

    def test_return_kind_from_the_source(self):
        for text, kind in (('// @ 0x00401000\nextern "C" int FUN_00401000(int* s)\n{', "int"),
                           ("// @ 0x00401000\nvoid* Tree::m(void* a1)\n{", "int"),
                           ("// @ 0x00401000\nvoid __fastcall f(int a)\n{", "void"),
                           ("// @ 0x00401000  note\nstatic float g(void)\n{", "x87"),
                           ("// @ 0x00401000\nunsigned __int64 h(void)\n{", "int64"),
                           ("// @ 0x00401000\nFooBar k(void)\n{", None),
                           ('extern "C" bool __cdecl FUN_00401000(int a4);\nextern "C" bool __cdecl FUN_00401000(int a4)\n{',
                            "int")):
            self.assertEqual(RV.source_return_kind(text, 0x401000, "_FUN_00401000")[0], kind, text)
        rv, _how = RV.review("_f", self.FORCED, set(), self.OTHER, set(), [], "// @ 0x00401000\nvoid f(void)\n{",
                             0x401000)
        self.assertEqual([s for s, _r, _x in rv], ["REVIEW"])

    def test_return_kinds_from_names(self):
        for sym, kind in (("?f@C@@QAEXH@Z", "void"), ("??0A@@QAE@XZ", "int"), ("??1A@@QAE@XZ", "void"),
                          ("?h@@YA_NXZ", "int"), ("?k@@YA_JXZ", "int64"), ("?s@C@@SAMXZ", "x87"),
                          ("?v@@YA?AVFoo@@XZ", "other"),
                          ("?DoInsertValue@?$vector_s00f4_baa0@UcBrushVertex_s00f4_baa0@SP@@Usp_vector_allocator_s00f4"
                           "_baa0@eastl@@@eastl@@QAEXPAUcBrushVertex_s00f4_baa0@SP@@ABU34@@Z", "void"),
                          ("??$?8D@eastl@@YA_NABU?$basic_string@D@0@0@Z", "int")):
            self.assertEqual(RV.return_kind(sym)[0], kind, sym)


class Renumber(unittest.TestCase):
    G = "?g@@YAPAU?$Loc@$0BA@@@PAU1@@Z"       # a `$` in FUNC is never a name to renumber
    L = ["corder %s tv27 < _j$24170 < $T27009 < _b32$24310 < _ids$" % G, "csplit %s _j$24170#1" % G]

    def test_names(self):
        self.assertEqual(C.dollar_names(self.L), ["_j$24170", "$T27009", "_b32$24310"])

    def test_rename_keeps_func_and_swaps(self):
        out = C.rename_lines(["corder %s _a$1 < _a$2" % self.G], {"_a$1": "_a$2", "_a$2": "_a$1"})
        self.assertEqual(out, ["corder %s _a$2 < _a$1" % self.G])
        out = C.rename_lines(self.L, {"_j$24170": "_j$24183"})
        self.assertEqual(out[1], "csplit %s _j$24183#1" % self.G)

    def test_listing(self):
        asm = "_a$1 = 8\nf PROC\nf ENDP\n_j$24172 = -4\n_this$ = 8\n$T9 = -8\ng PROC\n"
        self.assertEqual(C.listing_frame_names(asm, "g"), ["_j$24172", "$T9"])
        self.assertEqual(C.listing_frame_names(asm, "h"), [])

    def test_candidates(self):
        old = C.dollar_names(self.L)
        # _b32 is not in the listing (a register in the stock build): the shift two of three names fit is first
        c = C.renumber_candidates(old, ["_j$24183", "$T27022", "$T27030", "_i$24171"], 3)
        self.assertEqual(c[0][1], {"_j$24170": "_j$24183", "$T27009": "$T27022", "_b32$24310": "_b32$24323"})
        # a piecewise shift (later numbers moved further) follows the uniform ones the listing supports
        c = C.renumber_candidates(["_a$10", "$T50"], ["_a$12", "$T55"], 2)
        self.assertIn({"_a$10": "_a$12", "$T50": "$T55"}, [m for _d, m in c])
        self.assertTrue(all(m != {"_a$10": "_a$10", "$T50": "$T50"} for _d, m in c))
        # no listing: plain uniform shifts, nearest first
        self.assertEqual([m["_a$10"] for _d, m in C.renumber_candidates(["_a$10"], [], 2)],
                         ["_a$11", "_a$9", "_a$12", "_a$8"])

if __name__ == "__main__":
    unittest.main()
