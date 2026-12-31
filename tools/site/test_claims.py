#!/usr/bin/env python3
"""python3 tools/site/test_claims.py"""
import datetime, os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import claims as C
import stale_drafts as D

HOME = {0x401000: {"src/game/A/B/", "src/game/A/B."}, 0x402000: {"match/slices/s00402000/", "match/slices/s00402000."}}
DIFF = "diff --git a/src/game/A/B.cpp b/src/game/A/B.cpp\n+// @ 0x00403000\n"


class Claims(unittest.TestCase):
    def test_no_files_claims_nothing(self):
        rows, notes = C.decide([(1, "a", "d", "list", "claim: 0x00401000 0x00402000", "")], set(HOME), HOME)
        self.assertEqual(rows, [])
        self.assertIn("names 2 function(s)", notes[0])

    def test_named_counts_when_its_file_changes(self):
        rows, _ = C.decide([(1, "a", "d", "t", "claim: 0x00401000 0x00402000", DIFF)], set(range(100)), HOME)
        self.assertEqual([r[0] for r in rows], [0x401000, 0x403000])      # B.cpp is 0x401000's file, not 0x402000's

    def test_notes_directory_counts(self):
        diff = "diff --git a/src/game/A/B/nonmatching.txt b/src/game/A/B/nonmatching.txt\n"
        self.assertTrue(C.backed(0x401000, C.changed(diff)[1], HOME))

    def test_no_source_yet_needs_any_file(self):
        self.assertTrue(C.backed(0x500000, ["src/game/New.cpp"], HOME))
        self.assertFalse(C.backed(0x500000, ["README.md"], HOME))

    def test_limit(self):
        self.assertEqual([C.limit(n) for n in (0, 1, 3, 10, 11, 887)], [1, 1, 1, 1, 2, 89])

    def test_cap_per_author_oldest_first(self):
        open_ = set(range(0x600000, 0x600014))                           # 20 open: 2 per author
        diff = "diff --git a/src/game/X.cpp b/src/game/X.cpp\n" + "".join("+// @ 0x%08x\n" % v for v in sorted(open_)[:3])
        rows, notes = C.decide([(7, "a", "d", "t", "", diff), (5, "a", "d", "0x00600010", "", "diff --git a/src/game/Y.cpp b/src/game/Y.cpp\n"),
                                (9, "b", "d", "t", "", diff)], open_, {})
        self.assertEqual(sorted((r[1], r[0]) for r in rows if r[2] == "a"), [(5, 0x600010), (7, 0x600000)])
        self.assertEqual(len([r for r in rows if r[2] == "b"]), 2)
        self.assertTrue(any("over the limit of 2" in n for n in notes))


class Drafts(unittest.TestCase):
    NOW = datetime.datetime(2026, 12, 30, 12, 0, tzinfo=datetime.timezone.utc)

    def test_clock(self):
        commit = lambda t: {"event": "committed", "committer": {"date": t}}
        prs = [(1, set(), "2026-12-30T05:00:00Z", []),                                       # 7 h, no push
               (2, set(), "2026-12-29T05:00:00Z", [commit("2026-12-30T07:00:00Z")]),         # pushed 5 h ago
               (3, {"keep-open"}, "2026-12-29T05:00:00Z", []),
               (4, set(), "2026-12-29T05:00:00Z", [{"event": "renamed", "created_at": "2026-12-30T11:00:00Z"}]),
               (5, set(), "2026-12-29T05:00:00Z", [{"event": "reopened", "created_at": "2026-12-30T11:00:00Z"}])]
        self.assertEqual([n for n, _ in D.stale(prs, self.NOW, 6)], [1, 4])


if __name__ == "__main__":
    unittest.main()
