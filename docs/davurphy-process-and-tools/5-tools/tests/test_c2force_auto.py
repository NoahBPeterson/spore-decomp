"""c2force_auto.py: the pure helpers (the derive's exit statuses and JSON, directive filtering, limits, listing and
warning parsing) and the derive step against a stand-in for c2scope's tools/c2force.py. Offline: no compiler, no
checkout. The JSON shapes follow c2scope tools/c2force.py on step3-combined-20261130 (audit 2026-11-30, lane 1)."""
from pathlib import Path
import json
import os
import sys
import tempfile
import types
import unittest

TOOLS = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(TOOLS))
import c2force_auto as ca

SYM = "?erase@cActionsVec@@QAEPAUcActions@@PAU2@0@Z"

FILE = """\
# c2force directives (docs/c2/c2force.md) for s007e5220.cpp, minimized
scratch %s t129 ecx
scratch %s t136 eax   # a trailing comment
reg %s pNode#2 eax
# dropped: slot _f _at$ -52 (refused in the forced compile)

""" % (SYM, SYM, SYM)

LISTING = """\
\tTITLE\tc:\\work\\match\\slices\\s1\\s1.cpp
_other\tPROC
; 5    :   int a;
_other\tENDP
; File c:\\work\\match\\include\\inl.h
_inl\tPROC
; 7    :   return 1;
_inl\tENDP
; File c:\\work\\match\\slices\\s1\\s1.cpp
%s\tPROC\t\t\t\t\t; COMDAT
; 12   :   int x;
; 13   :   return x;
; File c:\\work\\match\\include\\vec.h
; 40   :   return *p;
%s\tENDP
""" % (SYM, SYM)

CL_OUT = """\
s1.cpp
c:\\work\\match\\slices\\s1\\s1.cpp(13) : warning C4700: uninitialized local variable 'x' used
c:\\work\\match\\slices\\s1\\s1.cpp(5) : warning C4701: potentially uninitialized local variable 'a' used
C:\\WORK\\match\\include\\vec.h(40) : warning C4703: potentially uninitialized local pointer variable 'p' used
c:\\work\\match\\slices\\s1\\s1.cpp(20) : warning C4100: unreferenced formal parameter
"""


class DeriveResult(unittest.TestCase):
    """The derive's exit status and --json record (c2scope tools/c2force.py EXIT, audit C2)."""
    def test_outcomes(self):
        self.assertEqual(ca.derive_outcome(0, {"verdict": "MATCH"}), "match")
        self.assertEqual(ca.derive_outcome(0, None), "TOOL_ERROR")             # no record: nothing to trust
        self.assertEqual(ca.derive_outcome(0, {"verdict": "DONE"}), "TOOL_ERROR")
        self.assertEqual(ca.derive_outcome(7, {"verdict": "REVIEW"}), "review")
        self.assertEqual(ca.derive_outcome(7, {"verdict": "MATCH"}), "TOOL_ERROR")
        self.assertEqual(ca.derive_outcome(4, {"verdict": "NOT_ELIGIBLE"}), "NOT_ELIGIBLE")
        self.assertEqual(ca.derive_outcome(5, {"verdict": "STUCK"}), "STUCK")
        self.assertEqual(ca.derive_outcome(5, {"verdict": "NOTHING_DERIVED"}), "STUCK")
        self.assertEqual(ca.derive_outcome(6, {"verdict": "TARGET"}), "STUCK")
        for rc in (1, 2, 3, -9, 137):
            self.assertEqual(ca.derive_outcome(rc, {}), "TOOL_ERROR")

    def test_best_round(self):
        rec = {"best_round": 2, "rounds": [{"round": 1, "bdiff": 8, "file": "a"}, {"round": 2, "bdiff": 3, "file": "b"},
                                           {"round": 3, "verdict": "ERROR", "bdiff": None, "file": None}]}
        self.assertEqual(ca.best_round(rec)["file"], "b")
        self.assertIsNone(ca.best_round({"rounds": [{"round": 1, "bdiff": None, "file": None}]}))

    def test_residual_classes(self):
        self.assertEqual(ca.derive_residual({"verdict": "STUCK", "bdiff": 6, "residual": {
            "class": "icount", "detail": ["1 instruction(s) on one side only"]}})[0], "icount")
        self.assertEqual(ca.derive_residual({"verdict": "STUCK", "bdiff": 2, "residual": {}})[0], "other")
        self.assertEqual(ca.derive_residual({"verdict": "NOTHING_DERIVED", "lines": 0,
                                             "unforced": {"bdiff": 11, "rdiff": 3}})[0], "nothing")
        self.assertEqual(ca.derive_residual({"verdict": "MATCH", "lines": 0, "unforced": {"bdiff": 0}})[0], "bdiff0")
        cls, why = ca.derive_residual({"verdict": "TARGET", "target_problems": ["65 lines"]})
        self.assertEqual(cls, "target")
        self.assertIn("65 lines", why)

    def test_error_text(self):
        self.assertEqual(ca.derive_error("", {"error": "cl: C1001"}), "cl: C1001")
        self.assertIn("FileNotFoundError", ca.derive_error(
            "x\nTraceback (most recent call last):\n  File ...\nFileNotFoundError: orig.s\n", {}))
        self.assertIn("unknown kind", ca.derive_error("c2force: --derive scrach: unknown kind scrach\n", None))


class DirectiveFile(unittest.TestCase):
    def test_lines_verbatim(self):
        self.assertEqual(ca.directive_lines(FILE), [
            "scratch %s t129 ecx" % SYM, "scratch %s t136 eax" % SYM, "reg %s pNode#2 eax" % SYM])

    def test_hash_inside_a_word_stays(self):
        # upstream's read_directives cuts here (audit B1); the DLL and this wrapper do not
        self.assertEqual(ca.directive_lines("reg f x#1 eax\n"), ["reg f x#1 eax"])

    def test_replayable(self):
        self.assertIsNone(ca.replayable("scratch f t1 eax"))
        self.assertIsNone(ca.replayable("order f 0 1 < 2"))
        self.assertIsNone(ca.replayable("reg f pNode#2 eax"))
        self.assertIn("kind hold", ca.replayable("hold f 0 1 < 2"))
        self.assertIn("kind slot", ca.replayable("slot f _x$ -8"))
        self.assertIn("constant", ca.replayable("reg f k0 ecx"))
        self.assertIn("constant", ca.replayable("reg f k-1#2 ecx"))
        self.assertIsNone(ca.replayable("reg f k0x eax"))          # a variable that only starts with k

    def test_k_names_with_version_2(self):
        self.assertIsNone(ca.replayable("reg f k0 ecx", k_names=True))
        self.assertIsNone(ca.replayable("reg f k-1#2 ecx", k_names=True))
        self.assertIn("kind hold", ca.replayable("hold f 0 1 < 2", k_names=True))
        self.assertTrue(ca.k_names_ok("2"))
        self.assertTrue(ca.k_names_ok(3))
        self.assertFalse(ca.k_names_ok("1"))
        self.assertFalse(ca.k_names_ok("x"))

    def test_limits(self):
        self.assertEqual(ca.limit_problems(["scratch f t1 eax"] * 64), [])
        self.assertTrue(ca.limit_problems(["scratch f t1 eax"] * 65))
        self.assertTrue(ca.limit_problems(["reg %s v eax" % ("f" * 256)]))
        self.assertTrue(ca.limit_problems(["reg f %s eax" % ("v" * 80)]))
        self.assertTrue(ca.limit_problems(["order f 0 " + " < ".join(str(i) for i in range(200))]))

    def test_limits_v3(self):
        self.assertEqual(ca.limit_problems(["scratch f t1 eax"] * 512, version="3"), [])
        self.assertTrue(ca.limit_problems(["scratch f t1 eax"] * 513, version="3"))
        self.assertEqual(ca.limit_problems(["reg %s %s eax" % ("f" * 1023, "v" * 255)], version="3"), [])
        self.assertTrue(ca.limit_problems(["reg %s v eax" % ("f" * 1024)], version="3"))
        self.assertTrue(ca.limit_problems(["reg f %s eax" % ("v" * 256)], version="3"))

    def test_eax_targets(self):
        lines = ["scratch f t1 eax", "reg f v ecx", "reg f w#2 al", "order f 0 1 < 2"]
        self.assertEqual(ca.eax_targets(lines), ["scratch f t1 eax", "reg f w#2 al"])


class Warnings(unittest.TestCase):
    def test_listing_lines_cover_inlined_code(self):
        got = ca.listing_lines(LISTING, SYM)
        self.assertEqual(got, {("c:\\work\\match\\slices\\s1\\s1.cpp", 12), ("c:\\work\\match\\slices\\s1\\s1.cpp", 13),
                               ("c:\\work\\match\\include\\vec.h", 40)})

    def test_header_function_lines_go_to_the_header(self):
        self.assertEqual(ca.listing_lines(LISTING, "_inl"), {("c:\\work\\match\\include\\inl.h", 7)})

    def test_listing_lines_past_line_9999(self):
        # cl pads line numbers to 5 places: from line 10000 there is no space before the colon
        text = "\tTITLE\tz:\\a\\big.cpp\n?late@@YAXXZ PROC ; late, COMDAT\n\n; 13620: {\n\n\tpush\tesi\n" \
               "; 9167 : int x;\n?late@@YAXXZ ENDP\n"
        self.assertEqual(ca.listing_lines(text, "?late@@YAXXZ"), {("z:\\a\\big.cpp", 13620), ("z:\\a\\big.cpp", 9167)})

    def test_warnings_matched_to_the_function(self):
        ws = ca.uninit_warnings(CL_OUT)
        self.assertEqual([w[2] for w in ws], ["C4700", "C4701", "C4703"])
        ours = ca.listing_lines(LISTING, SYM)
        hit = [w for w in ws if (w[0], w[1]) in ours]
        self.assertEqual([w[2] for w in hit], ["C4700", "C4703"])     # C4701 is in _other


# A stand-in for c2scope's tools/c2force.py: it records its arguments, then writes the --json record, the
# --write-directives file and any files under --keep that $FAKE_DERIVE names, and exits with its status. The text
# "upstream4" below is what the wrapper looks for to tell the fixed derive from an older one.
FAKE = r'''import json, os, sys, time
# knows --target upstream4
argv = sys.argv[1:]
cut = argv.index("--") if "--" in argv else len(argv)
opt = lambda n: argv[argv.index(n) + 1] if n in argv[:cut] else None
here = os.path.dirname(os.path.abspath(__file__))
open(os.path.join(here, "argv.json"), "w").write(json.dumps(argv))
spec = json.loads(os.environ["FAKE_DERIVE"].replace("KEEP", opt("--keep")))
time.sleep(spec.get("sleep", 0))
for rel, body in spec.get("keep_files", {}).items():
    p = os.path.join(opt("--keep"), rel)
    os.makedirs(os.path.dirname(p), exist_ok=True)
    open(p, "w").write(body if isinstance(body, str) else json.dumps(body))
if spec.get("file") is not None:
    open(opt("--write-directives"), "w").write(spec["file"])
if spec.get("rec") is not None:
    open(opt("--json"), "w").write(json.dumps(spec["rec"]))
print(spec.get("log", "# fake derive"))
sys.exit(spec["exit"])
'''


class DeriveRun(unittest.TestCase):
    """Run.derive() against the stand-in: the command line it builds and what it makes of each outcome."""
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        t = Path(self.tmp.name)
        self.c2s = t / "c2scope"
        (self.c2s / "tools").mkdir(parents=True)
        (self.c2s / ".venv" / "bin").mkdir(parents=True)
        os.symlink(sys.executable, self.c2s / ".venv" / "bin" / "python")
        (self.c2s / "tools" / "c2force.py").write_text(FAKE)
        self.saved = sys.modules.get("c2scope_readiness")
        sys.modules["c2scope_readiness"] = types.SimpleNamespace(
            orig_lines=lambda image, va, size: ["mov eax, ecx", "ret"], resolve_flags=lambda flags, co: list(flags))
        r = self.run_ = ca.Run.__new__(ca.Run)
        r.a = types.SimpleNamespace(rounds=4, round_timeout=1800, force_eligible=False, json=True)
        r.c2s, r.co, r.out = self.c2s, t, t / "out"
        r.out.mkdir()
        r.res = {"rounds": [], "warnings": [], "review": [], "notes": [], "marker_copies": []}
        r.U = types.SimpleNamespace(image=str(t / "image.bin"))
        r.va, r.fp, r.flags, r.src_abs, r.sym = 0x1234, {"size": 16}, ["/O2"], str(t / "s.cpp"), "?F@@YAXXZ"
        r.kinds = list(ca.KINDS)
        r.say = lambda m: None
        self.env = os.environ.get("FAKE_DERIVE")

    def tearDown(self):
        if self.saved is None:
            sys.modules.pop("c2scope_readiness", None)
        else:
            sys.modules["c2scope_readiness"] = self.saved
        if self.env is None:
            os.environ.pop("FAKE_DERIVE", None)
        else:
            os.environ["FAKE_DERIVE"] = self.env
        self.tmp.cleanup()

    def derive(self, spec):
        os.environ["FAKE_DERIVE"] = json.dumps(spec)
        return self.run_.derive()

    def done(self, spec):
        with self.assertRaises(ca.Done) as cm:
            self.derive(spec)
        return cm.exception

    def argv(self):
        return json.loads((self.c2s / "tools" / "argv.json").read_text())

    def test_match_and_command_line(self):
        rounds = [{"round": 1, "bdiff": 8, "rdiff": 0, "lines": 3, "verdict": "STUCK", "exit": 5, "file": "KEEP/round1/f"},
                  {"round": 2, "bdiff": 0, "rdiff": 0, "lines": 2, "verdict": "MATCH", "exit": 0, "file": "KEEP/round2/f"}]
        best = self.derive({"exit": 0, "file": "# x\nscratch F t1 eax\nscratch F t2 ecx\n",
                            "rec": {"verdict": "MATCH", "exit": 0, "bdiff": 0, "lines": 2, "best_round": 2,
                                    "rounds": rounds, "compiles": 30}})
        self.assertEqual((best["bdiff"], best["lines"], best["round"]), (0, 2, 2))
        self.assertIn("scratch F t2 ecx", best["text"])
        self.assertEqual(len(self.run_.res["rounds"]), 2)
        a = self.argv()
        cut = a.index("--")
        self.assertEqual(a[cut + 1:], ["/O2"])
        tool = a[:cut]
        for k, v in (("--target", "upstream4"), ("--rounds", "4"), ("--derive", "reg,scratch,order"),
                     ("--budget", "7200"), ("--func", "?F@@YAXXZ"), ("--asm-func", "?F@@YAXXZ")):
            self.assertEqual(tool[tool.index(k) + 1], v, k)
        self.assertIn("--minimize", tool)
        self.assertNotIn("--force-eligible", tool)
        self.assertNotIn("--directives", tool)                    # the derive runs its own rounds

    def test_force_eligible_is_passed_on(self):
        self.run_.a.force_eligible = True
        self.derive({"exit": 0, "file": "scratch F t1 eax\n", "rec": {"verdict": "MATCH", "bdiff": 0, "lines": 1}})
        self.assertIn("--force-eligible", self.argv())

    def test_stuck(self):
        d = self.done({"exit": 5, "file": "reg F v edi\n", "rec": {
            "verdict": "STUCK", "bdiff": 8, "lines": 1, "best_round": 1,
            "rounds": [{"round": 1, "bdiff": 8, "file": "KEEP/round1/f"}],
            "residual": {"class": "register", "classes": ["register"], "detail": ["registers: 2 read(s)"]}}})
        self.assertEqual(d.verdict, "STUCK")
        self.assertEqual(d.extra["residual_class"], "register")
        self.assertIn("best round 1: bdiff 8 with 1 line(s)", d.why)
        self.assertTrue(d.extra["best_file"].endswith("derived.c2force"))

    def test_nothing_derived(self):
        d = self.done({"exit": 5, "rec": {"verdict": "NOTHING_DERIVED", "bdiff": 11, "lines": 0,
                                          "unforced": {"bdiff": 11, "rdiff": 3}, "file": None}})
        self.assertEqual((d.verdict, d.extra["residual_class"]), ("STUCK", "nothing"))
        self.assertIn("no directive", d.why)
        self.assertIsNone(d.extra["best_file"])

    def test_stock_already_bdiff_0(self):
        d = self.done({"exit": 0, "rec": {"verdict": "MATCH", "bdiff": 0, "lines": 0, "unforced": {"bdiff": 0}}})
        self.assertEqual((d.verdict, d.extra["residual_class"]), ("STUCK", "bdiff0"))

    def test_later_round_found_nothing_keeps_the_best_rounds_rest(self):
        d = self.done({"exit": 5, "file": "order F 0 1 < 2\n",
                       "keep_files": {"round1/round.json": {"verdict": "STUCK", "bdiff": 4, "residual": {
                           "class": "order", "detail": ["issue order: 2 instruction(s) moved"]}}},
                       "rec": {"verdict": "NOTHING_DERIVED", "bdiff": 4, "lines": 0, "best_round": 1,
                               "rounds": [{"round": 1, "bdiff": 4, "file": "KEEP/round1/derived.c2force"},
                                          {"round": 2, "bdiff": None, "file": None, "verdict": "NOTHING_DERIVED"}]}})
        self.assertEqual(d.extra["residual_class"], "order")
        self.assertIn("best round 1: bdiff 4 with 1 line(s)", d.why)

    def test_not_eligible(self):
        d = self.done({"exit": 4, "rec": {"verdict": "NOT_ELIGIBLE", "eligibility": {"calls": [3, 2], "jcc": [7, 7]}}})
        self.assertEqual(d.verdict, "NOT_ELIGIBLE")
        self.assertIn("calls 3/2", d.why)

    def test_target_problem_is_stuck(self):
        d = self.done({"exit": 6, "file": "reg F v edi\n", "rec": {
            "verdict": "TARGET", "target_problems": ["65 lines (the replay reads 64)"], "lines": 65}})
        self.assertEqual((d.verdict, d.extra["residual_class"]), ("STUCK", "target"))
        self.assertIn("65 lines", d.extra["residual"])

    def test_review_exit_7_records_review_and_continues(self):
        rr = {"kind": "void", "how": "no OPRET", "review": ["retail returns a value in eax; our source returns void"],
              "note": []}
        best = self.derive({"exit": 7, "file": "scratch F t1 eax\n", "rec": {
            "verdict": "REVIEW", "exit": 7, "bdiff": 0, "rdiff": 0, "lines": 1, "best_round": 1,
            "return_review": rr}})
        self.assertEqual((best["bdiff"], best["lines"]), (0, 1))
        self.assertEqual(self.run_.res["derive"]["return_review"], rr)
        self.assertTrue(any("c2scope REVIEW:" in x and "returns a value in eax" in x for x in self.run_.res["review"]))

    def test_compile_failure_is_a_tool_error(self):
        d = self.done({"exit": 2, "rec": {"verdict": "COMPILE_FAILED", "error": "fatal error C1001 in c2"}})
        self.assertEqual(d.verdict, "TOOL_ERROR")
        self.assertIn("C1001", d.why)

    def test_no_record_is_a_tool_error(self):
        d = self.done({"exit": 0, "log": "usage: c2force.py ..."})
        self.assertEqual(d.verdict, "TOOL_ERROR")

    def test_timeout(self):
        self.run_.a.rounds, self.run_.a.round_timeout = 1, 1
        d = self.done({"exit": 0, "sleep": 30, "rec": {"verdict": "MATCH"}})
        self.assertEqual(d.verdict, "TOOL_ERROR")
        self.assertIn("timed out", d.why)

    def test_older_c2scope_is_refused(self):
        (self.c2s / "tools" / "c2force.py").write_text(FAKE.replace("upstream4", "u4"))
        d = self.done({"exit": 0})
        self.assertEqual(d.verdict, "TOOL_ERROR")
        self.assertIn("predates", d.why)
        self.assertFalse((self.c2s / "tools" / "argv.json").exists())     # never ran


class Record(unittest.TestCase):
    """--record: upstream record re-serialises lines and drops `#k` (audit B1); the wrapper puts them back."""
    def test_hash_k_restored_after_upstream_record(self):
        with tempfile.TemporaryDirectory() as co:
            calls = []

            def directives_path(rows_file, va):
                return os.path.join(os.path.dirname(rows_file), "equivalent", "%08x.c2force" % va)

            def record(src, sym, va, flags, directives, fp):       # upstream's B1: "reg F pNode#1 edi" -> "reg F pNode"
                d = os.path.join(co, "match", os.path.dirname(src))
                os.makedirs(os.path.join(d, "equivalent"), exist_ok=True)
                open(os.path.join(d, "equivalent.txt"), "w").write("row\n")
                lines = [l.split("#", 1)[0].strip() for l in open(directives) if not l.startswith("#")]
                open(directives_path(os.path.join(d, "equivalent.txt"), va), "w").write(
                    "# header from record\n" + "".join(l + "\n" for l in lines if l))

            def check_row(rows_file, src, sym, va, flags, fps):
                calls.append(open(directives_path(rows_file, va)).read())
                return "EQUIV" if "pNode#1 edi" in calls[-1] else "FAIL"

            C = types.SimpleNamespace(record=record, directives_path=directives_path, check_row=check_row,
                                      load_fps=lambda: {})
            r = ca.Run.__new__(ca.Run)
            r.U = types.SimpleNamespace(C=C)
            r.co, r.src, r.sym, r.va, r.flags, r.fp = co, "slices/s1/s1.cpp", "F", 0x1234, ["/O2"], {}
            r.final_lines = ["reg F pNode#1 edi", "scratch F t5 eax"]
            r.final = os.path.join(co, "final.c2force")
            open(r.final, "w").write("# x\n" + "".join(l + "\n" for l in r.final_lines))
            r.res, r.a = {}, types.SimpleNamespace(json=True)
            r.say = lambda m: None
            r.record()
            self.assertEqual(calls[-1], "# header from record\nreg F pNode#1 edi\nscratch F t5 eax\n")
            self.assertEqual(r.res["recorded"]["check"], "EQUIV")


class Checkout(unittest.TestCase):
    def test_find_checkout_none_outside(self):
        self.assertIsNone(ca.find_checkout("/"))

    def test_rounds_out_of_range_is_a_usage_error(self):
        with self.assertRaises(SystemExit), open(os.devnull, "w") as null:
            saved, sys.stderr = sys.stderr, null
            try:
                ca.main(["0x1234", "--rounds", "5"])
            finally:
                sys.stderr = saved


try:
    import capstone
    from capstone import x86_const as X86
except ImportError:
    capstone = None


def fake_closeness():
    """The parts of tools/equiv/closeness.py that shape_features reads (its constants, as on upstream main)."""
    import collections, re as re_
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    return types.SimpleNamespace(
        X=X86, capstone=capstone, MD=md, collections=collections,
        GPR=re_.compile(r"\b(e?[abcd]x|[abcd][lh]|e?[sd]i|e?[sb]p)\b"), XMM=re_.compile(r"\bxmm\d\b"),
        HEX=re_.compile(r"0x[0-9a-f]+"), _reloc_bytes=lambda f: {o + k for o in f.relocs for k in range(4)})


def func(code, relocs=(), va=0x401000):
    return types.SimpleNamespace(va=va, code=code, relocs={o: ("abs", 0) for o in relocs})


@unittest.skipUnless(capstone, "needs capstone (run with a checkout's .venv python)")
class ShapeReading(unittest.TestCase):
    """shape_features: the three fixes to closeness.py's reading found by the step 5 benchmark (2026-12-01)."""
    def setUp(self):
        self.C = fake_closeness()

    def stores(self, f):
        return dict(ca.shape_features(self.C, f)[2])

    def test_a_switch_table_is_not_read_as_code(self):
        va = 0x401000
        t = va + 13
        code = (b"\x83\xf8\x02\x77\x07\xff\x24\x85" + t.to_bytes(4, "little") + b"\xc3"
                + (va + 12).to_bytes(4, "little") * 3)
        toks, calls, stores, shape = ca.shape_features(self.C, func(code, relocs=(8, 13, 17, 21), va=va))
        self.assertEqual(len(toks), 4)                             # cmp, ja, jmp, ret: no table entries
        self.assertEqual(dict(stores), {})
        self.assertEqual(shape, (1, 0, 1))

    def test_ebp_as_a_general_register_keeps_its_stores(self):
        self.assertEqual(self.stores(func(b"\x89\x45\x00\xc3")), {"+0": 1})          # mov [ebp+0], eax; ret

    def test_ebp_as_the_frame_pointer_is_the_stack(self):
        code = b"\x55\x8b\xec\x89\x45\xfc\x5d\xc3"                 # push ebp; mov ebp, esp; mov [ebp-4], eax
        self.assertEqual(self.stores(func(code)), {})

    def test_a_relocated_displacement_reads_alike_on_both_sides(self):
        retail = func(bytes.fromhex("89be306d6d01c3"), relocs=(2,))   # mov [esi+0x16d6d30], edi (retail)
        ours = func(bytes.fromhex("89be00000000c3"), relocs=(2,))     # mov [esi+0], edi plus a relocation (ours)
        self.assertEqual(self.stores(retail), {"global+r": 1})
        self.assertEqual(self.stores(ours), {"global+r": 1})

    def test_a_relocated_immediate_is_still_a_field_store(self):
        f = func(bytes.fromhex("c70678563412c3"), relocs=(2,))       # mov dword ptr [esi], OFFSET x
        self.assertEqual(self.stores(f), {"+0": 1})


@unittest.skipUnless(capstone, "needs capstone (run with a checkout's .venv python)")
class R1(unittest.TestCase):
    """eax_set_before_every_ret: eax written by the function itself last, on every path to every ret (handoff item 8,
    2026-12-01: the 8-instruction window missed 0x0096e000)."""
    VA = 0x401000

    def check(self, hexcode, relocs=None, va=None):
        return ca.eax_set_before_every_ret(bytes.fromhex(hexcode), va or self.VA, relocs)

    def test_eax_set_in_the_first_instruction(self):
        # retail 0x0096e000: mov eax, ecx; 19 stores through eax; ret (the step 4 row the old window missed)
        code = ("8bc1c740042ca73f0133c9894808c7400ccc954001c700f81d4401c74004e01d4401c7400cb81d4401c740107f7f7fff"
                "89481489481889481c89482089482489482889482c89483089483489483889483cc3")
        self.assertTrue(self.check(code, {o: ("abs", 0) for o in (5, 17, 23, 30, 37)}, 0x0096e000))

    def test_eax_set_after_the_last_call(self):
        # retail 0x00b507d0: call eax; mov eax, [esp+0x14]; ...; ret 0xc (the old window found this one too)
        code = ("83ec108b44241cf30f1040148d1424528b54241c894424108b018b40186a0052c744240cc0134601c644241400f30f1144"
                "2410ffd08b4424148a4c2408880883c410c20c00")
        self.assertTrue(self.check(code, {36: ("abs", 0x014613c0)}, 0x00b507d0))

    def test_a_call_last_is_not_the_function_setting_eax(self):
        self.assertFalse(self.check("e800100000c3"))                 # call out; ret

    def test_eax_never_written(self):
        self.assertFalse(self.check("b901000000c3"))                 # mov ecx, 1; ret

    def test_one_path_leaves_the_entry_value(self):
        self.assertFalse(self.check("85c97405b801000000c3"))         # test ecx,ecx; je L; mov eax,1; L: ret

    def test_every_path_sets_eax(self):
        self.assertTrue(self.check("85c97406b801000000c331c0c3"))    # ...; mov eax,1; ret; L: xor eax,eax; ret

    def test_switch_cases_are_followed_through_the_table(self):
        # cmp eax,1; ja D; jmp [eax*4+T]; C0: mov eax,1; ret; C1: ret; D: xor eax,eax; ret; T: dd C0, C1
        # C1 returns the switch index (eax from entry). Without the table C1 is unreached and the answer is True.
        t = self.VA + 22
        code = "83f801770eff2485" + t.to_bytes(4, "little").hex() + "b801000000c3c331c0c3" \
            + (self.VA + 12).to_bytes(4, "little").hex() + (self.VA + 18).to_bytes(4, "little").hex()
        relocs = {8: ("abs", t), 22: ("abs", self.VA + 12), 26: ("abs", self.VA + 18)}
        self.assertFalse(self.check(code, relocs))

    def test_switch_cases_that_all_set_eax(self):
        # as above, but C1: xor eax,eax; ret. The table's bytes are never decoded as code.
        t = self.VA + 24
        code = "83f8017710ff2485" + t.to_bytes(4, "little").hex() + "b801000000c331c0c331c0c3" \
            + (self.VA + 12).to_bytes(4, "little").hex() + (self.VA + 18).to_bytes(4, "little").hex()
        relocs = {8: ("abs", t), 24: ("abs", self.VA + 12), 28: ("abs", self.VA + 18)}
        self.assertTrue(self.check(code, relocs))

    def test_a_tail_call_has_no_ret(self):
        self.assertFalse(self.check("b801000000e900100000"))         # mov eax, 1; jmp out


try:
    import numpy
except ImportError:
    numpy = None


@unittest.skipUnless(capstone and numpy, "needs capstone and numpy (run with a checkout's .venv python)")
class R1Callers(unittest.TestCase):
    """retail_eax_use: what retail's callers do with the eax a function leaves (user: "Yes, add it", 2026-12-01)."""
    F = 0x401000

    def use(self, *callers, data=None, op=b"\xe8"):
        """A code section holding F (mov eax, 1; ret) and one caller per item: `call F` (or `jmp F`) then its bytes."""
        code = bytearray(bytes.fromhex("b801000000c3") + b"\xcc" * 10)
        for body in callers:
            site = self.F + len(code)
            code += op + ((self.F - (site + 5)) & 0xffffffff).to_bytes(4, "little") + bytes.fromhex(body)
        secs = [(self.F, bytes(code), True)] + ([(0x402000, data, False)] if data is not None else [])
        return ca.retail_eax_use(secs, self.F)

    def test_every_caller_overwrites(self):
        u = self.use("33c0c3", "8b442404c3")                        # xor eax, eax; ret | mov eax, [esp+4]; ret
        self.assertEqual(u["verdict"], "unused")
        self.assertEqual(len(u["calls"]["overwrites"]), 2)

    def test_a_caller_reads(self):
        u = self.use("33c0c3", "85c0c3")                            # ... | test eax, eax; ret
        self.assertEqual(u["verdict"], "used")
        self.assertEqual(u["calls"]["reads"], ["%08x" % (self.F + 16 + 8)])

    def test_a_caller_returning_it_cannot_tell(self):
        self.assertEqual(self.use("c3")["verdict"], "unknown")        # call F; ret: eax goes to its own caller

    def test_a_read_on_one_branch(self):
        self.assertEqual(self.use("85c9740150" "33c0c3")["verdict"], "used")   # je over `push eax`, else push it

    def test_another_call_overwrites(self):
        self.assertEqual(self.use("ffd285c0c3")["verdict"], "unused")         # call edx; test eax, eax

    def test_an_address_reference_may_hide_a_caller(self):
        u = self.use("33c0c3", data=b"\0\0\0\0" + self.F.to_bytes(4, "little"))   # a vtable slot
        self.assertEqual((u["verdict"], u["refs"]), ("unknown", ["00402004"]))

    def test_no_callers(self):
        u = self.use()
        self.assertEqual((u["verdict"], sum(len(v) for v in u["calls"].values())), ("unknown", 0))

    def test_a_tail_jump_may_hide_a_caller(self):
        u = self.use("cc", op=b"\xe9")
        self.assertEqual((u["verdict"], len(u["jumps"])), ("unknown", 1))

    def test_the_text_names_what_the_callers_do(self):
        t = ca.eax_use_text(self.use("85c0c3", "33c0c3"))
        self.assertIn("2 direct call(s): 1 read it, 1 overwrite it", t)
        self.assertIn("e.g. 0x", t)

    # Following upward (user: "Yes, follow them", 2026-12-01): F at 0x401000, G at 0x401010 calls (or jumps to) F,
    # H at 0x401030 calls G. containing() maps each address to its function.
    G, H = 0x401010, 0x401030

    def chain(self, g_body, h_body=None, g_op=b"\xe8", data=None):
        def branch(site, target, op=b"\xe8"):
            return op + ((target - (site + 5)) & 0xffffffff).to_bytes(4, "little")

        def pad(b, size):
            self.assertLessEqual(len(b), size)
            return b + b"\xcc" * (size - len(b))
        code = pad(bytes.fromhex("b801000000c3"), 16)
        code += pad(branch(self.G, self.F, g_op) + bytes.fromhex(g_body), 32)
        code += pad(branch(self.H, self.G) + bytes.fromhex(h_body) if h_body is not None else b"", 32)
        secs = [(self.F, code, True)] + ([(0x402000, data, False)] if data is not None else [])
        cont = lambda a: next((s for s, n in ((self.F, 16), (self.G, 32), (self.H, 32)) if s <= a < s + n), None)
        return ca.retail_eax_use(secs, self.F, containing=cont)

    def test_passed_on_then_overwritten_is_unused(self):
        u = self.chain("c3", "33c0c3")                              # G: call F; ret | H: call G; xor eax, eax
        self.assertEqual(u["verdict"], "unused")
        self.assertEqual(u["follow"], {"00401010": {"caller": "00401010", "bytes": 0b1111, "verdict": "unused"}})
        self.assertIn("followed up: 1 unused", ca.eax_use_text(u))

    def test_passed_on_then_read_is_used(self):
        self.assertEqual(self.chain("c3", "85c0c3")["verdict"], "used")          # H: call G; test eax, eax

    def test_a_read_of_the_callers_own_al_is_not_a_read(self):
        # G: call F; mov al, 1; ret. H reads al (G's own 1), then clears eax: F's upper bytes are never read.
        u = self.chain("b001c3", "84c033c0c3")
        self.assertEqual((u["verdict"], u["follow"]["00401010"]["bytes"]), ("unused", 0b1110))

    def test_a_read_of_the_bytes_left_over_is_a_read(self):
        self.assertEqual(self.chain("b001c3", "85c0c3")["verdict"], "used")      # G: mov al, 1 | H: test eax, eax

    def test_a_caller_reached_only_by_address_is_unknown(self):
        u = self.chain("c3", data=self.G.to_bytes(4, "little"))     # G's callers: only a vtable slot
        self.assertEqual((u["verdict"], u["follow"]["00401010"]["verdict"]), ("unknown", "unknown"))

    def test_a_tail_jump_is_followed(self):
        u = self.chain("", "33c0c3", g_op=b"\xe9")                  # G: jmp F | H: call G; xor eax, eax
        self.assertEqual((u["verdict"], u["jumps"]), ("unused", ["00401010"]))


class Eligibility(unittest.TestCase):
    """A shape other than SAME SHAPE warns and goes on to the derive; the build flags still refuse."""
    def run_with(self, label, flags=("/O2",)):
        r = ca.Run.__new__(ca.Run)
        r.a = types.SimpleNamespace(force_eligible=False, json=True)
        r.res = {"warnings": []}
        r.flags, r.ident, r.va = list(flags), "x", 0x1234
        r.cand = {"closeness": {"label": label, "similarity": 0.85, "n_retail": 36, "n_ours": 30,
                                "diffs": ["calls: retail 4, ours 3"], "text": label}}
        r.say = lambda m: None
        r.eligibility()
        return r

    def test_different_shape_only_warns(self):
        r = self.run_with("DIFFERENT SHAPE")
        self.assertTrue(any("closeness DIFFERENT SHAPE" in w and "derive's own check" in w
                            for w in r.res["warnings"]))
        self.assertEqual(r.res["eligibility"]["label"], "DIFFERENT SHAPE")

    def test_od_is_still_refused(self):
        with self.assertRaises(ca.Done) as e:
            self.run_with("SAME SHAPE", flags=("/Od",))
        self.assertEqual(e.exception.verdict, "NOT_ELIGIBLE")


class Assembly(unittest.TestCase):
    """Copies with inline assembly, as asm_audit.transcribed() reads them (check.py and the CI gate): 0x00d2f630 and
    0x00d2f710 came out BYTE_EXACT from a naked copy that check.py refuses (step 5 benchmark, 2026-12-01)."""
    def run_(self):
        r = ca.Run.__new__(ca.Run)
        r.res = {"warnings": [], "candidates": [{}]}
        return r

    def best(self, asm, stock):
        return {"src": "slices/s00d2ec50/s00d2ec50.cpp", "asm": asm, "stock": stock}

    def test_a_naked_copy_that_matches_is_not_byte_exact(self):
        with self.assertRaises(ca.Done) as e:
            self.run_().assembly(self.best("naked", "PASS"))
        self.assertEqual(e.exception.verdict, "NOT_ELIGIBLE")
        self.assertIn("assembly transcription (naked)", e.exception.why)

    def test_a_long_asm_block_is_refused_before_forcing(self):
        with self.assertRaises(ca.Done) as e:
            self.run_().assembly(self.best("__asm block of 30 instructions", "size 40, retail 44"))
        self.assertEqual(e.exception.verdict, "NOT_ELIGIBLE")

    def test_a_matching_copy_with_a_helper_is_not_byte_exact(self):
        with self.assertRaises(ca.Done) as e:
            self.run_().assembly(self.best("inline-assembly helper Clamp", "PASS"))
        self.assertEqual(e.exception.verdict, "NOT_ELIGIBLE")
        self.assertIn("does not count", e.exception.why)

    def test_a_helper_in_a_copy_that_differs_only_warns(self):
        r = self.run_()
        r.assembly(self.best("inline assembly", "bytes differ"))
        self.assertTrue(any("inline assembly" in w for w in r.res["warnings"]))

    def test_no_assembly_changes_nothing(self):
        r = self.run_()
        r.assembly(self.best(None, "PASS"))
        self.assertEqual(r.res["warnings"], [])

    def test_copies_without_assembly_rank_first(self):
        k = {"label": "SAME SHAPE", "similarity": 1.0, "n_retail": 10, "n_ours": 10}
        naked = {"asm": "naked", "stock": "PASS", "closeness": k}
        cpp = {"asm": None, "stock": "bytes differ", "closeness": dict(k, label="NEAR", similarity=0.8)}
        self.assertIs(min([naked, cpp], key=ca.Run.rank), cpp)


FAKE_SYMVAL = """\
import json, os, sys
open(os.path.join(os.path.dirname(sys.argv[2]), "seen.json"), "w").write(
    json.dumps({"argv": sys.argv[1:], "pythonpath": os.environ.get("PYTHONPATH", "")}))
mode = os.environ.get("FAKE_SYMVAL", "reject")
if mode == "crash":
    raise RuntimeError("no image")
v = {"reject": "REJECT", "accept": "ACCEPT"}[mode]
print(json.dumps({"verdict": v, "kind": "differs" if v == "REJECT" else "", "reason": "eax differs" if v == "REJECT"
                  else "", "nodes": 3, "notes": ["void function: eax at return differs"] if v == "ACCEPT" else []},
                 indent=1))
sys.exit(0 if v == "ACCEPT" else 1)
"""


class Symval(unittest.TestCase):
    """symval (audit A2) in the review checks: which file runs, its verdict, and that it only ever warns."""
    def test_outcome(self):
        o = ca.symval_outcome(1, json.dumps({"verdict": "REJECT", "kind": "differs", "reason": "x", "notes": []}))
        self.assertEqual((o["verdict"], o["kind"], o["reason"], o["notes"]), ("REJECT", "differs", "x", []))
        o = ca.symval_outcome(0, json.dumps({"verdict": "ACCEPT", "kind": "", "reason": "", "notes": ["n"]}))
        self.assertEqual((o["verdict"], o["notes"]), ("ACCEPT", ["n"]))
        o = ca.symval_outcome(1, "", "Traceback ...\nSystemExit: needs work/SporeApp.analysis.bin\n")
        self.assertIsNone(o["verdict"])
        self.assertIn("needs work/SporeApp.analysis.bin", o["error"])
        self.assertIsNone(ca.symval_outcome(None, "", "timed out after 300 s")["verdict"])
        self.assertIsNone(ca.symval_outcome(0, json.dumps({"verdict": "MAYBE"}))["verdict"])

    def test_script_choice(self):
        with tempfile.TemporaryDirectory() as t:
            t = Path(t)
            shared, own = t / "shared" / "symval.py", t / "co" / "tools" / "equiv" / "symval.py"
            shared.parent.mkdir(parents=True)
            shared.write_text("")
            saved, ca.SYMVAL_SHARED = ca.SYMVAL_SHARED, shared
            try:
                self.assertEqual(ca.symval_script(t / "co"), shared)          # upstream checkouts have none
                own.parent.mkdir(parents=True)
                own.write_text("")
                self.assertEqual(ca.symval_script(t / "co"), own)             # the checkout's own copy first
                self.assertEqual(ca.symval_script(t / "co", str(shared)), shared)
                self.assertIsNone(ca.symval_script(t / "co", str(t / "missing.py")))
                shared.unlink()
                own.unlink()
                self.assertIsNone(ca.symval_script(t / "co"))
            finally:
                ca.SYMVAL_SHARED = saved

    def run_symval(self, mode):
        with tempfile.TemporaryDirectory() as t:
            t = Path(t)
            script = t / "symval.py"
            script.write_text(FAKE_SYMVAL)
            stock, forced = t / "build" / "stock.obj", t / "final" / "forced.obj"
            for f in (stock, forced):
                f.parent.mkdir()
                f.write_bytes(b"obj")
            r = ca.Run.__new__(ca.Run)
            r.a = types.SimpleNamespace(symval=str(script), json=True)
            r.co, r.out, r.va, r.objname, r.forced_obj = t, t / "out", 0x1234, "?F@@YAXXZ", str(forced)
            r.out.mkdir()
            r.res = {"warnings": [], "review": []}
            r.say = lambda m: None
            old = os.environ.get("FAKE_SYMVAL")
            os.environ["FAKE_SYMVAL"] = mode
            try:
                r.symval(str(stock))
            finally:
                os.environ.pop("FAKE_SYMVAL") if old is None else os.environ.__setitem__("FAKE_SYMVAL", old)
            seen = json.loads((r.out / "symval" / "seen.json").read_text()) if mode != "crash" else None
            return r.res, seen, t

    def test_reject_is_a_warning_only(self):
        res, seen, t = self.run_symval("reject")
        self.assertEqual(res["symval"]["verdict"], "REJECT")
        self.assertEqual(res["review"], [])                                  # never a review flag
        self.assertEqual(len(res["warnings"]), 1)
        self.assertIn("symval REJECT (differs): eax differs", res["warnings"][0])
        self.assertEqual(seen["argv"][0], "00001234")
        self.assertEqual(Path(seen["argv"][1]).name, "stock.obj")            # a kept copy in out/symval
        self.assertEqual(seen["argv"][2:], [str(t / "final" / "forced.obj"), "?F@@YAXXZ"])
        self.assertEqual(seen["pythonpath"].split(os.pathsep)[0], str(t / "tools" / "equiv"))

    def test_accept_and_no_verdict(self):
        res, _seen, _t = self.run_symval("accept")
        self.assertEqual((res["symval"]["verdict"], res["warnings"], res["review"]), ("ACCEPT", [], []))
        self.assertEqual(res["symval"]["notes"], ["void function: eax at return differs"])
        res, _seen, _t = self.run_symval("crash")
        self.assertIsNone(res["symval"]["verdict"])
        self.assertIn("RuntimeError: no image", res["symval"]["error"])
        self.assertEqual(len(res["warnings"]), 1)
        self.assertEqual(res["review"], [])


if __name__ == "__main__":
    unittest.main()
