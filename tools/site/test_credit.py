"""Regression tests for contributor credit (build.merged_prs, build.pr_credits, credit_audit). Run with python3 tools/site/test_credit.py."""
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

import build
import credit_audit


class MergeCredit(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        root = patch.object(build, "ROOT", tmp.name)
        root.start()
        self.addCleanup(root.stop)
        build.git("init", "-q")
        build.git("config", "user.name", "Test")
        build.git("config", "user.email", "test@example.invalid")
        self.base = self.commit("base")
        self.change = self.commit("change", self.base)
        self.inner = self.commit("change", self.base, self.change, number=1)

    def commit(self, content, *parents, number=None):
        (self.root / "file").write_text(content)
        build.git("add", "file")
        tree = build.git("write-tree").strip()
        subject = "Merge pull request #%d from user/topic" % number if number else content
        args = [a for parent in parents for a in ("-p", parent)]
        return build.git("commit-tree", tree, *args, "-m", subject).strip()

    def resolve(self, head, merges):
        build.git("update-ref", "HEAD", head)
        path = self.root / "prs.json"
        path.write_text(json.dumps([{"number": k, "author": {"login": "user"}, "mergeCommit": {"oid": v}}
                                    for k, v in merges.items()]))
        return [(p["number"], p["mergeCommit"]["oid"]) for p in build.merged_prs(path)]

    def test_empty_repeat_in_batch(self):
        repeat = self.commit("change", self.inner, self.change, number=1)
        other = self.commit("other", self.base)
        second = self.commit("both", repeat, other, number=2)
        batch = self.commit("both", self.base, second, number=3)
        self.assertEqual(self.resolve(batch, {1: batch, 2: batch, 3: batch}),
                         [(1, self.inner), (2, second)])

    def test_single_wrapper_followed_by_empty_direct_merge(self):
        wrapper = self.commit("change", self.base, self.inner, number=2)
        direct = self.commit("change", wrapper, self.change, number=1)
        self.assertEqual(self.resolve(direct, {1: direct, 2: wrapper}), [(1, self.inner)])

    def test_wrapper_with_extra_work_is_retained(self):
        wrapper = self.commit("extra work", self.base, self.inner, number=2)
        self.assertIn((2, wrapper), self.resolve(wrapper, {1: self.inner, 2: wrapper}))

    def test_wrapper_with_extra_work_gets_only_the_extra(self):
        wrapper = self.commit("extra work", self.base, self.inner, number=2)
        repeat = self.commit("extra work", wrapper, self.change, number=1)
        self.assertEqual(self.resolve(repeat, {1: repeat, 2: wrapper}), [(1, self.inner), (2, wrapper)])


class FunctionCredit(unittest.TestCase):
    """Who is credited with which function, on small histories"""
    MODULE, SLICE = "src/game/A/a/manifest.txt", "match/slices/s1/manifest.txt"

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        root = patch.object(build, "ROOT", tmp.name)
        root.start()
        self.addCleanup(root.stop)
        build._ROWS.clear()
        build.git("init", "-q")
        self.prs, self.rebased = [], {}
        self.base = self.commit("Maintainer", "base", {})

    def commit(self, who, subject, files, *parents):
        """a commit whose manifests are `files` ({path: addresses})"""
        build.git("read-tree", "--empty")
        for path, vas in files.items():
            f = self.root / path
            f.parent.mkdir(parents=True, exist_ok=True)
            f.write_text("".join("a.cpp  f%x  %08x  /O2\n" % (v, v) for v in vas))
            build.git("add", path)
        tree = build.git("write-tree").strip()
        args = [a for p in parents for a in ("-p", p)]
        return build.git("-c", "user.name=" + who, "-c", "user.email=%s@example.invalid" % who, "commit-tree", tree,
                         *args, "-m", subject).strip()

    def merged(self, number, login, sha):
        self.prs.append({"number": number, "author": {"login": login}, "mergeCommit": {"oid": sha},
                         "mergedAt": "2026-01-01T00:00:%02dZ" % len(self.prs)})

    def credit(self, head):
        """({address: logins}, audit findings)"""
        build.git("update-ref", "HEAD", head)
        prs, fixes = self.root / "prs.json", self.root / "tools/site/credit_fixes.json"
        prs.write_text(json.dumps(self.prs))
        fixes.parent.mkdir(parents=True, exist_ok=True)
        fixes.write_text(json.dumps({"closed": {}, "fixes": [], "rebased": self.rebased}))
        vas, credited = {1, 2, 3}, {}
        build.pr_credits(prs, {v: 1 for v in vas}, credited=credited)
        return credited, [(v, who) for v, who, _got, _sha in credit_audit.findings(prs, credited, vas)]

    def rebase(self):
        """ann's pull request 1, two commits rebased onto main; her pull request 2 tells the audit who she is"""
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        two = self.commit("Ann", "two", {self.MODULE: [1, 2]}, one)
        three = self.commit("Ann", "three (#2)", {self.MODULE: [1, 2, 3]}, two)
        self.merged(1, "ann", two)
        self.merged(2, "ann", three)
        return three

    def test_rebased_commits_all_count(self):
        self.rebased = {"1": self.base}
        self.assertEqual(self.credit(self.rebase()), ({1: {"ann"}, 2: {"ann"}, 3: {"ann"}}, []))

    def test_audit_reports_lost_credit(self):
        credited, found = self.credit(self.rebase())            # nothing says that pull request 1 was rebased
        self.assertNotIn(1, credited)
        self.assertEqual(found, [(1, "ann")])

    def test_merge_commit_counts_every_commit(self):
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        two = self.commit("Ann", "two", {self.MODULE: [1, 2]}, one)
        merge = self.commit("Maintainer", "Merge pull request #1 from ann/x", {self.MODULE: [1, 2]}, self.base, two)
        self.merged(1, "ann", merge)
        self.assertEqual(self.credit(merge), ({1: {"ann"}, 2: {"ann"}}, []))

    def test_wrapper_does_not_take_the_work_inside(self):
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        inner = self.commit("Maintainer", "Merge pull request #1 from ann/x", {self.MODULE: [1]}, self.base, one)
        extra = self.commit("Maintainer", "extra", {self.MODULE: [1, 2]}, inner)
        wrapper = self.commit("Maintainer", "Merge pull request #2 from m/y", {self.MODULE: [1, 2]}, self.base, extra)
        self.merged(1, "ann", wrapper)
        self.merged(2, build.MAINTAINER, wrapper)
        self.assertEqual(self.credit(wrapper), ({1: {"ann"}, 2: {build.MAINTAINER}}, []))

    def test_moving_a_function_keeps_its_credit(self):
        one = self.commit("Ann", "one (#1)", {self.SLICE: [1]}, self.base)
        both = self.commit("Maintainer", "add (#2)", {self.SLICE: [1], self.MODULE: [1]}, one)
        moved = self.commit("Maintainer", "drop (#3)", {self.SLICE: [], self.MODULE: [1]}, both)
        for n, who, sha in ((1, "ann", one), (2, build.MAINTAINER, both), (3, build.MAINTAINER, moved)):
            self.merged(n, who, sha)
        self.assertEqual(self.credit(moved), ({1: {"ann"}}, []))


if __name__ == "__main__":
    unittest.main()
