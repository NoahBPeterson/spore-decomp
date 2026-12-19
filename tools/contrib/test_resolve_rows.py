"""resolve_rows.py: conflict merging in row files, and the clean-up of a real conflicted rebase in a scratch repo.
No game image or compiler required (the gate is skipped).

Run: python3 -m unittest discover -s tools/contrib -p 'test_resolve_rows.py'
"""
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import resolve_rows as RR  # noqa: E402

A = "../src/game/X.cpp  ?a@@YAXXZ  00401000  /O2"
B = "../src/game/X.cpp  ?b@@YAXXZ  00401100  /O2"
C = "../src/game/X.cpp  ?c@@YAXXZ  00401200  /O2"


class MergeTests(unittest.TestCase):
    def test_both_sides_add(self):
        self.assertEqual(RR.merge_block([A], [], [B]), [A, B])

    def test_deleted_on_one_side_stays_deleted(self):
        # ours deleted A (it was the base) and added C; theirs kept A and added B
        self.assertEqual(RR.merge_block([C], [A], [A, B]), [C, B])
        # theirs deleted A
        self.assertEqual(RR.merge_block([A, C], [A], [B]), [C, B])

    def test_same_line_added_twice_kept_once(self):
        self.assertEqual(RR.merge_block([A], [], [A]), [A])

    def test_no_base_keeps_both(self):
        self.assertEqual(RR.merge_block([A], None, [A, B]), [A, B])

    def test_resolve_text(self):
        text = "# head\n<<<<<<< HEAD\n%s\n||||||| base\n=======\n%s\n>>>>>>> pr\ntail" % (A, B)
        self.assertEqual(RR.resolve_text(text), "# head\n%s\n%s\ntail" % (A, B))
        self.assertIsNone(RR.resolve_text("<<<<<<< HEAD\n%s\n" % A))

    def test_address(self):
        self.assertEqual(RR.address(A, "manifest.txt"), "00401000")
        self.assertEqual(RR.address("00401000  12  regalloc: x", "nonmatching.txt"), "00401000")
        self.assertIsNone(RR.address("# fields: <va> ...", "nonmatching.txt"))


def run(cwd, *a):
    return subprocess.run(["git", *a], cwd=cwd, capture_output=True, text=True, check=True).stdout


class RebaseTest(unittest.TestCase):
    def test_conflicted_rebase(self):
        with tempfile.TemporaryDirectory() as d:
            run(d, "init", "-q", "-b", "main")
            run(d, "config", "user.email", "t@example.com")
            run(d, "config", "user.name", "t")
            os.makedirs(os.path.join(d, "src/game/X"))
            m, n = os.path.join(d, "src/game/X/manifest.txt"), os.path.join(d, "src/game/X/nonmatching.txt")
            open(m, "w").write("# source  symbol  va  flags\n%s\n" % A)
            open(n, "w").write("00401200  40  regalloc: old note\n")
            run(d, "add", "-A")
            run(d, "commit", "-qm", "base")
            run(d, "checkout", "-qb", "pr")
            open(m, "a").write(C + "\n")                       # the pull request matches 0x00401200
            open(n, "w").write("")
            run(d, "commit", "-qam", "pr")
            run(d, "checkout", "-q", "main")
            open(m, "a").write(B + "\n")                       # main matches another function beside it
            open(n, "w").write("00401200  38  regalloc: rewritten note\n")   # and rewrites the PR's note
            run(d, "commit", "-qam", "main")
            run(d, "checkout", "-q", "pr")
            r = subprocess.run(["git", "rebase", "main"], cwd=d, capture_output=True, text=True)
            self.assertNotEqual(r.returncode, 0)
            old = RR.ROOT
            RR.ROOT = d
            try:
                sys.argv = ["resolve_rows.py", "--no-gate"]
                self.assertEqual(RR.main(), 0)
            finally:
                RR.ROOT = old
            self.assertEqual([l for l in open(m).read().split("\n") if l and not l.startswith("#")], [A, B, C])
            self.assertNotIn("00401200", open(n).read())      # the note of the now-matched function is gone
            self.assertEqual(run(d, "diff", "--name-only", "--diff-filter=U"), "")


if __name__ == "__main__":
    unittest.main()
