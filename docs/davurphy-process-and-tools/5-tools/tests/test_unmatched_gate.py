"""batch-kit/unmatched_gate.py: which check results hold a publish, sign-offs, the PR body section and verify.

Small inline fixtures shaped like tools/unmatched_bytes_check.py's --json output; no repository or build.
"""
from pathlib import Path
import io
import json
import re
import sys
import tempfile
import unittest
from contextlib import redirect_stdout

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "batch-kit"))
import unmatched_gate as G

BASE = "a" * 40
HEAD = "b" * 40
F = "src/game/X/Y.cpp"


def row(va, result, **kw):
    return {"file": F, "va": va, "status": "nonmatching", "result": result, **kw}


def changed(va, verdict, suspect=None, worse=(), why="insns"):
    return row(va, "changed", verdict=verdict, verdict_why=why, suspect=suspect or {}, worse=list(worse))


ROWS = [
    row(0x401000, "covered", status="exact"),
    row(0x401100, "unchanged"),
    changed(0x401200, "closer"),
    changed(0x401300, "closer", worse=["tbad"]),
    changed(0x401400, "further"),
    changed(0x401500, "can't tell", why="bytes further, insns closer"),
    changed(0x401600, "same distance", suspect={"offs": [[1], [2], []]}),
    row(0x401700, "missing at head", why="no marker or row at head"),
    row(0x401800, "new at head"),
    row(0x401900, "can't bind", why="base: x; head: y"),
    row(0x401a00, "compile failure", why="base: failed; head: failed"),
    row(0x401b00, "compile failure", why="base: ok; head: failed"),
    row(0x401c00, "compile failure", why="base: failed; head: ok"),
    row(0x401d00, "something new"),
]
FLAGGED = {0x401400, 0x401500, 0x401600, 0x401700, 0x401a00, 0x401b00, 0x401d00}


class Case(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp(prefix="ugate-"))
        self.out = self.tmp / "out"
        self.json = self.tmp / "check.json"
        self.signoff = self.tmp / "signoff.tsv"
        self.write_check(ROWS)

    def write_check(self, rows, base=BASE, head=HEAD, files=(F,)):
        self.json.write_text(json.dumps({"base": base, "head": head, "files": list(files), "results": rows,
                                         "helpers": [{"file": F, "changed": ["h1"], "only_base": 0}]}))

    def run_main(self, *args):
        buf = io.StringIO()
        with redirect_stdout(buf):
            code = G.main([str(x) for x in args])
        return code, buf.getvalue()

    def gate(self, base=BASE, head=HEAD):
        return self.run_main("gate", "--json", self.json, "--out", self.out, "--base", base, "--head", head,
                             "--signoff", self.signoff)

    def sign_all(self, extra=""):
        self.signoff.write_text("# read 2026-12-03\n" + "".join(
            "0x%08X\tread against retail: not a break, %d\n" % (va, va) for va in sorted(FLAGGED)) + extra)

    def draft(self, body="Matches 2 functions.\n\nclaim: 0x00401000 0x00401100\n"):
        p = self.tmp / "draft-update.json"
        p.write_text(json.dumps({"title": "t", "body": body}))
        return p


class FlagTest(Case):
    def test_which_results_block(self):
        self.assertEqual({r["va"] for r in ROWS if G.flag(r)}, FLAGGED)

    def test_changed_without_verdict_blocks(self):
        self.assertTrue(G.flag(row(1, "changed")))

    def test_compile_failure_with_no_error_on_either_side_blocks(self):
        self.assertIn("no object", G.flag(row(1, "compile failure", why="base: ok; head: ok")))

    def test_compile_failures(self):
        self.assertIn("base or head", G.flag(row(1, "compile failure", why="base: failed; head: failed")))
        self.assertIn("no longer compiles", G.flag(row(1, "compile failure", why="base: ok; head: failed")))
        self.assertIsNone(G.flag(row(1, "compile failure", why="base: failed; head: ok")))


class GateTest(Case):
    def test_stops_and_writes_failed_summary(self):
        code, text = self.gate()
        self.assertEqual(code, 1)
        self.assertTrue(text.rstrip().splitlines()[-1].startswith("STOPPED: 7 flagged"))
        s = json.loads((self.out / "summary.json").read_text())
        self.assertFalse(s["passed"])
        self.assertEqual(s["counts"]["covered"], 1)
        self.assertEqual(s["counts"]["changed"], 5)
        self.assertEqual(s["counts"]["compile failure, flagged"], 2)
        self.assertEqual(s["counts"]["compile failure, only base"], 1)
        self.assertFalse((self.out / "section.md").exists())

    def test_passes_when_all_signed_and_lists_reasons(self):
        self.sign_all(extra="0x00999999\tan old line for a function no longer flagged\n")
        code, text = self.gate()
        self.assertEqual(code, 0, text)
        self.assertIn("UNMATCHED_OK " + HEAD, text)
        self.assertIn("warning: the sign-off for 0x00999999", text)
        sec = (self.out / "section.md").read_text()
        self.assertIn("`0x00401400` `src/game/X/Y.cpp`, further (insns). read against retail", sec)
        self.assertIn("`0x00401300` (tbad)", sec)          # grew but not flagged
        self.assertIn("Exact or equivalent at head: 1", sec)
        self.assertNotIn("0x00999999", sec)
        self.assertIsNone(G.UPSTREAM_CLAIM_LINE.search(sec))
        s = json.loads((self.out / "summary.json").read_text())
        self.assertTrue(s["passed"])
        self.assertEqual(s["unused_signoffs"], ["0x00999999"])

    def test_stopping_after_a_pass_sets_the_old_section_aside(self):
        self.sign_all()
        self.assertEqual(self.gate()[0], 0)
        self.signoff.write_text("")
        self.assertEqual(self.gate()[0], 1)
        self.assertFalse((self.out / "section.md").exists())
        self.assertTrue(list(self.out.glob("section.md.old-*")))

    def test_file_signoff_settles_compile_failures_only(self):
        others = sorted(FLAGGED - {0x401a00, 0x401b00})
        self.signoff.write_text("".join("0x%08x\tread against retail, not a break\n" % v for v in others) +
                                "%s\tthis file fails on main too, see report\n" % F)
        code, text = self.gate()
        self.assertEqual(code, 0, text)
        sec = (self.out / "section.md").read_text()
        self.assertIn("`%s`, 2 compile failures (`0x00401a00` `0x00401b00`). this file fails" % F, sec)
        self.signoff.write_text("%s\tthis file fails on main too, see report\n" % F)
        self.assertEqual(self.gate()[0], 1)          # a file sign-off does not settle a further/SUSPECT function

    def test_wrong_or_missing_json_stops(self):
        self.assertIn("is for head", self.gate(head="c" * 40)[1])
        self.json.write_text("{")
        self.assertIn("is not JSON", self.gate()[1])
        self.json.unlink()
        code, text = self.gate()
        self.assertEqual(code, 1)
        self.assertIn("is missing", text)

    def test_nothing_built(self):
        self.write_check([], files=())
        code, _ = self.gate()
        self.assertEqual(code, 0)
        self.assertIn("no `src/game` file", (self.out / "section.md").read_text())


class SignoffTest(Case):
    def bad(self, text, want):
        self.signoff.write_text(text)
        with self.assertRaises(G.Stop) as e:
            G.read_signoff(self.signoff)
        self.assertIn(want, str(e.exception))

    def test_rules(self):
        self.bad("0x00401400 no tab here at all\n", "want 0x<address>")
        self.bad("0x00401400\ttoo short\n", "fewer than 15")
        self.bad("0x00401400\tclaim: 0x00401400 is fine really\n", "claim:")
        self.bad("0x00401400\tfirst reason long enough\n0x401400\tsecond reason long enough\n", "twice")
        self.bad("0x00401400\tends the section <!-- /unmatched-check -->\n", "HTML comment")
        self.bad("src/game/X/Y.h\tnot a cpp file, so refused\n", "want 0x<address>")

    def test_case_and_comments(self):
        self.signoff.write_text("\n# note\n0X0040140A\treason of enough length\n")
        self.assertEqual(G.read_signoff(self.signoff), {0x0040140A: "reason of enough length"})
        self.assertEqual(G.read_signoff(self.tmp / "absent.tsv"), {})


class BodyVerifyTest(Case):
    def passed(self):
        self.sign_all()
        self.assertEqual(self.gate()[0], 0)

    def verify(self, draft):
        return self.run_main("verify", "--out", self.out, "--base", BASE, "--head", HEAD, "--signoff", self.signoff,
                             "--draft", draft)

    def test_section_goes_before_claim_and_is_idempotent(self):
        self.passed()
        d = self.draft()
        self.assertEqual(self.run_main("body", "--out", self.out, "--draft", d)[0], 0)
        once = json.loads(d.read_text())["body"]
        self.run_main("body", "--out", self.out, "--draft", d)
        self.assertEqual(json.loads(d.read_text())["body"], once)
        self.assertLess(once.index("<!-- unmatched-check " + HEAD), once.index("claim: 0x00401000"))
        self.assertTrue(once.startswith("Matches 2 functions.\n\n<!-- unmatched-check "))
        self.assertIn("<!-- /unmatched-check -->\n\nclaim:", once)
        self.assertEqual(self.verify(d)[0], 0)

    def test_markdown_body_before_generated_line(self):
        self.passed()
        md = self.tmp / "pr-body-clean.md"
        md.write_text("Body.\n\n\U0001f916 Generated with [Claude Code](https://claude.com/claude-code)\n")
        self.run_main("body", "--out", self.out, "--md", md)
        text = md.read_text()
        self.assertTrue(text.rstrip().endswith("(https://claude.com/claude-code)"))
        code, _ = self.run_main("verify", "--out", self.out, "--base", BASE, "--head", HEAD, "--signoff",
                                self.signoff, "--body", md)
        self.assertEqual(code, 0)

    def test_verify_refuses(self):
        self.passed()
        d = self.draft()
        code, text = self.verify(d)
        self.assertEqual(code, 1)
        self.assertIn("does not hold", text)                    # closeout record rewrote the body
        self.run_main("body", "--out", self.out, "--draft", d)
        self.signoff.write_text(self.signoff.read_text() + "0x00401111\tadded after the gate ran\n")
        self.assertIn("sign-off file changed", self.verify(d)[1])
        code, text = self.run_main("verify", "--out", self.out, "--base", BASE, "--head", "c" * 40, "--signoff",
                                   self.signoff, "--draft", d)
        self.assertIn("not " + BASE + ".." + "c" * 40, text)

    def test_body_refuses_before_a_pass(self):
        self.gate()
        code, text = self.run_main("body", "--out", self.out, "--draft", self.draft())
        self.assertEqual(code, 1)
        self.assertIn("has not passed", text)

    def test_put_section_appends_without_claim(self):
        blk = G.block(HEAD, "x\n")
        once = G.put_section("A", blk)
        self.assertEqual(once, "A\n\n" + blk)
        self.assertEqual(G.put_section(once, blk), once)
        self.assertTrue(re.search(r"<!-- unmatched-check b{40} -->\nx\n<!-- /unmatched-check -->\n$", once))


if __name__ == "__main__":
    unittest.main()
