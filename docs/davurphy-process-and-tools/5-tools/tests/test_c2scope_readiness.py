"""c2scope_readiness.py: flag resolution, build selection, extents, digests and refusals (offline, no c2scope run)."""
import gzip
import json
import os
from pathlib import Path
import sys
import tempfile
import unittest

TOOLS = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(TOOLS))
import c2scope_readiness as cr

REGMAP = """var (IL)     regs name      ours                     original's votes             verdict
_section     section        edi:4                    esi:4                        WANTS esi
      from: Color (a globreg: `regs --why`, `rasim want` on a regs --export snapshot)
_n           n              esi:3                    eax:2 ebx:1                  mixed (3 of 3 votes differ: esi->eax:2 esi->ebx:1)
_this        this           ecx:2                    ecx:2                        ok
# 7 variables checked, 5 agree with the original everywhere
"""
WANT = """work/regmap.txt: 2 registers wanted, 0 to keep (rows marked ok), 1 rows skipped
  skipped t144 (WANTS eax): not a value Color coloured
section (pop 3, prio 20): now edi, wanted esi; avail when coloured: edi:0 ebx:0 ebp:0
  piVar3 weights (wanted edx):
    eax:1 = +1 iVar1 (an uncoloured neighbour) prefers eax (1 PREF)
  (weight: ChoosePhysReg's cost per register)
source-level edits to a variable: 22 single changes tried, 2 give every target its register
  ref:section:2                       no other register changes  [I: 2 inferred relations]
      section prio 20 -> 28
  after:ar:section                   gap 4     no other register changes
"""


class Pure(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.co = Path(self.temp.name)
        (self.co / "match" / "include").mkdir(parents=True)
        (self.co / "src" / "game" / "include").mkdir(parents=True)
        (self.co / "work" / "match" / "scratch_inc").mkdir(parents=True)

    def test_resolve_flags_mirrors_run_all(self):
        got = cr.resolve_flags(["/O2", "/Isrc/game/include", "/Iscratch_inc", "/IZ:\\x", "/I/abs"], self.co)
        self.assertEqual(got[0], "/O2")
        self.assertEqual(got[1], "/I" + str((self.co / "src/game/include").resolve()))
        self.assertEqual(got[2], "/I" + str((self.co / "work/match/scratch_inc").resolve()))   # work/match first
        self.assertEqual(got[3:5], ["/IZ:\\x", "/I/abs"])                                       # left alone
        self.assertEqual(got[-1], "/I" + str((self.co / "match/include").resolve()))           # run_all's INCLUDE

    def test_missing_include_refused(self):
        with self.assertRaises(cr.Refused):
            cr.resolve_flags(["/Inope"], self.co)

    def test_vc71_refused_until_set_up(self):
        self.assertEqual(cr.select_build(["/O2", "/MD"]), ("15.00", ["/O2", "/MD"]))
        with self.assertRaises(cr.Refused):
            cr.select_build(["/vc71", "/O2"])

    def test_retail_size(self):
        d = self.co / "tools" / "ci"
        d.mkdir(parents=True)
        with self.assertRaises(cr.Refused):                      # neither file
            cr.retail_size(self.co, 0x011e4d70)
        with gzip.open(d / "fingerprints.jsonl.gz", "wt") as f:  # before upstream #578
            f.write(json.dumps({"va": "011e4d70", "size": 51}) + "\n")
        self.assertEqual(cr.retail_size(self.co, 0x011e4d70), 51)
        (d / "fingerprints.jsonl").write_text(json.dumps({"va": "011e4d70", "size": 50}) + "\n")
        self.assertEqual(cr.retail_size(self.co, 0x011e4d70), 50)   # the plain file wins
        with self.assertRaises(cr.Refused):
            cr.retail_size(self.co, 0x00401000)

    def test_digest(self):
        out = self.co / "out"
        out.mkdir()
        (out / "regmap.txt").write_text(REGMAP)
        (out / "rasim-want.txt").write_text(WANT)
        (out / "judge.txt").write_text("EQUIVALENT: 3 paths and loop heads paired\n")
        d = cr.digest_outputs(out)
        self.assertEqual(d["regmap_agreement"], "# 7 variables checked, 5 agree with the original everywhere")
        self.assertEqual([w[:3] for w in d["regmap_wants"]],
                         [("_section", "section", "WANTS esi"),
                          ("_n", "n", "mixed (3 of 3 votes differ: esi->eax:2 esi->ebx:1)")])
        self.assertEqual([e.split()[0] for e in d["rasim_want_edits"]], ["ref:section:2", "after:ar:section"])
        self.assertTrue(d["judge"].startswith("EQUIVALENT"))
        self.assertIsNone(d["rasim_check"])

    def test_block_vars_are_the_disputed_rows(self):
        self.assertEqual(cr.block_vars(REGMAP), ["section", "n"])
        self.assertEqual(cr.block_vars("# 3 variables checked, 3 agree\n"), [])

    def test_blocks_reading_leaves_out_scratch_temporaries(self):
        calls = []

        def call(names):
            calls.append(list(names))
            if "t185" in names:
                return 2, "  t185: not costed in any Spillcosts pass\n"
            return 0, "block   w    P   vt\n    1   1    2   +4 (c2)\n"
        code, text, dropped, asked = cr.blocks_reading(["vt", "t185"], call)
        self.assertEqual((code, dropped, asked, calls), (0, ["t185"], ["vt"], [["vt", "t185"], ["vt"]]))
        self.assertIn("block   w", text)
        self.assertIn("scratch temporaries left out: t185", text)

    def test_blocks_reading_asks_for_each_piece_of_a_split_variable(self):
        # 0x0081f020: eight scratch temporaries, then `t` split in two
        calls = []

        def call(names):
            calls.append(list(names))
            if "t227" in names:
                return 2, "  t227: not costed in any Spillcosts pass\n"
            if "t" in names:
                return 2, "rasim: t has 2 pieces here; use t#f64688 or t#f648c8\n"
            return 0, "block table\n"
        code, text, dropped, asked = cr.blocks_reading(["w", "t", "b", "t227"], call)
        self.assertEqual((code, dropped, asked), (0, ["t227"], ["w", "t#f64688", "t#f648c8", "b"]))
        self.assertEqual(len(calls), 3)
        self.assertIn("split variables asked about by piece: t -> t#f64688 t#f648c8", text)

    def test_blocks_reading_only_temporaries_or_other_failure(self):
        only = lambda names: (2, "  t185: not costed in any Spillcosts pass\n")
        code, text, dropped, asked = cr.blocks_reading(["t185"], only)
        self.assertEqual((code, dropped, asked), ("skipped (only scratch temporaries)", ["t185"], []))
        broken = lambda names: (1, "error: no such variable\n")       # other failures are reported as they are
        self.assertEqual(cr.blocks_reading(["vt"], broken), (1, "error: no such variable\n", [], ["vt"]))

    def test_definition_line_is_below_the_marker(self):
        src = "\n".join(["// @ 0x009250C0", "void A() {}", "", "// @ 0x00924BD0", "", "Server::~Server() {", "}"])
        self.assertEqual(cr.definition_lines(src, 0x00924bd0), [6])     # case-insensitive, blank line skipped
        self.assertEqual(cr.definition_lines(src, 0x009250c0), [2])
        self.assertEqual(cr.definition_lines(src, 0x009250c), [])       # a prefix of another address
        self.assertEqual(cr.definition_lines("void f() {}\n", 0x00401000), [])


class Refusals(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.co = Path(self.temp.name)
        (self.co / "work").mkdir()
        cwd = os.getcwd()
        os.chdir(self.co)
        self.addCleanup(os.chdir, cwd)

    def args(self, out, flags=("--", "/O2")):
        return ["--va", "011e4d70", "--source", "a.cpp", "--symbol", "?f@@YAXXZ", "--out", str(out), *flags]

    def test_needs_flags(self):
        self.assertEqual(cr.main(self.args(self.co / "work" / "o", ())), 2)

    def test_existing_out(self):
        (self.co / "work" / "o").mkdir()
        self.assertEqual(cr.main(self.args(self.co / "work" / "o")), 2)

    def test_out_outside_work(self):
        self.assertEqual(cr.main(self.args(self.co / "elsewhere")), 2)
        self.assertFalse((self.co / "elsewhere").exists())


try:
    import capstone  # noqa: F401
except ImportError:
    capstone = None


@unittest.skipUnless(capstone, "needs capstone (run with a checkout's .venv python)")
class OrigListing(unittest.TestCase):
    """decode_orig: the listing stops at the first switch table (step 5 benchmark, 2026-12-01)."""
    VA = 0x401000

    def switch(self, pad=b""):
        # cmp eax, 2; ja L; jmp dword ptr [eax*4 + T]; L: ret; [pad]; T: three case addresses (L)
        t = self.VA + 13 + len(pad)
        code = b"\x83\xf8\x02" + b"\x77\x07" + b"\xff\x24\x85" + t.to_bytes(4, "little") + b"\xc3" + pad
        return code + (self.VA + 12).to_bytes(4, "little") * 3, t

    def test_stops_at_the_table(self):
        data, t = self.switch()
        lines = cr.decode_orig(data, self.VA, len(data))
        self.assertEqual([l.split()[1] for l in lines], ["cmp", "ja", "jmp", "ret"])
        self.assertIn("dword ptr [eax*4 + 0x%x]" % t, lines[2])

    def test_alignment_padding_before_the_table_is_kept(self):
        data, t = self.switch(pad=b"\x8b\xff")                     # mov edi, edi: cl's 2-byte npad
        lines = cr.decode_orig(data, self.VA, len(data))
        self.assertEqual(lines[-1].split()[1], "mov")
        self.assertEqual(int(lines[-1].split()[0], 16) + 2, t)

    def test_an_instruction_across_the_table_is_refused(self):
        data, _ = self.switch(pad=b"\x8b")                         # a 1-byte pad that decodes into the table
        with self.assertRaises(cr.Refused) as e:
            cr.decode_orig(data, self.VA, len(data))
        self.assertIn("first switch table", str(e.exception))

    def test_without_a_table_the_extent_end_still_decides(self):
        data = b"\x8b\xc1\xc3"                                     # mov eax, ecx; ret
        self.assertEqual(len(cr.decode_orig(data, self.VA, 3)), 2)
        with self.assertRaises(cr.Refused) as e:
            cr.decode_orig(data + b"\x8b", self.VA, 4)
        self.assertIn("extent end", str(e.exception))

    def test_a_table_outside_the_function_is_not_a_cut(self):
        data = b"\xff\x24\x85\x00\x20\x40\x00" + b"\xc3"            # jmp dword ptr [eax*4 + 0x402000]; ret
        self.assertEqual(len(cr.decode_orig(data, self.VA, len(data))), 2)


if __name__ == "__main__":
    unittest.main()
