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
    KNOWN, GENERATED = "tools/ci/known_failures.txt", "match/synth/x.manifest"

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        root = patch.object(build, "ROOT", tmp.name)
        root.start()
        self.addCleanup(root.stop)
        build._ROWS.clear()
        build.git("init", "-q")
        self.prs, self.rebased, self.suspended = [], {}, []
        self.base = self.commit("Maintainer", "base", {})

    def commit(self, who, subject, files, *parents):
        """a commit whose manifests are `files` ({path: addresses})"""
        build.git("read-tree", "--empty")
        for path, vas in files.items():
            f = self.root / path
            f.parent.mkdir(parents=True, exist_ok=True)
            row = "%08x\n" if path == self.KNOWN else "a.cpp  f  %08x  /O2\n"
            f.write_text("".join(row % v for v in vas))
            build.git("add", path)
        tree = build.git("write-tree").strip()
        args = [a for p in parents for a in ("-p", p)]
        return build.git("-c", "user.name=" + who, "-c", "user.email=%s@example.invalid" % who, "commit-tree", tree,
                         *args, "-m", subject).strip()

    def merged(self, number, login, sha):
        self.prs.append({"number": number, "author": {"login": login}, "mergeCommit": {"oid": sha},
                         "mergedAt": "2026-01-01T00:00:%02dZ" % len(self.prs)})

    def credit(self, head, cache=None):
        """({address: logins}, audit findings)"""
        build.git("update-ref", "HEAD", head)
        prs, fixes = self.root / "prs.json", self.root / "tools/site/credit_fixes.json"
        prs.write_text(json.dumps(self.prs))
        fixes.parent.mkdir(parents=True, exist_ok=True)
        fixes.write_text(json.dumps({"closed": {}, "fixes": [], "rebased": self.rebased,
                                     "suspended": self.suspended}))
        vas, credited = {1, 2, 3}, {}
        build.pr_credits(prs, {v: 1 for v in vas}, cache=cache, credited=credited)
        return credited, [(v, who) for v, who, _got, _sha in credit_audit.findings(prs, credited, vas)]

    def rebase(self):
        """ann's pull request 1, two commits rebased onto main; her pull request 2 tells the audit who she is"""
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        two = self.commit("Ann", "two", {self.MODULE: [1, 2]}, one)
        three = self.commit("Ann", "three (#2)", {self.MODULE: [1, 2, 3]}, two)
        self.merged(1, "ann", two)
        self.merged(2, "ann", three)
        return three

    def test_dropping_a_generated_row_keeps_the_credit_for_the_written_source(self):
        """#2660: the function was still on known_failures.txt, and ann's row was not seen as the one that stays"""
        start = self.commit("Maintainer", "start", {self.KNOWN: [1], self.GENERATED: [1, 3]}, self.base)
        ann = self.commit("Ann", "one (#1)", {self.KNOWN: [1], self.GENERATED: [1, 3], self.MODULE: [1]}, start)
        drop = self.commit("Maintainer", "two (#2)", {self.KNOWN: [1], self.GENERATED: [3], self.MODULE: [1]}, ann)
        self.merged(1, "ann", ann)
        self.merged(2, "maintainer", drop)
        self.assertEqual(self.credit(drop)[0], {1: {"ann"}})

    def suspend(self, repairer="bob"):
        """ann wrote 1; the maintainer takes it off the list for a new check; somebody repairs it and adds 2"""
        ann = self.commit("Ann", "one (#1)", {self.MODULE: [1]}, self.base)
        off = self.commit("Maintainer", "two (#2)", {self.MODULE: []}, ann)
        fixed = self.commit(repairer.title(), "three (#3)", {self.MODULE: [1, 2]}, off)
        self.merged(1, "ann", ann)
        self.merged(2, "maintainer", off)
        self.merged(3, repairer, fixed)
        return fixed

    def functions(self, head):
        """{pull request: functions it is credited with}"""
        self.credit(head)
        return {r["n"]: r["f"] for r in build.pr_credits(self.root / "prs.json", {v: 1 for v in (1, 2, 3)})}

    def test_suspended_function_is_credited_to_its_author_and_its_repairer(self):
        self.suspended = [2]
        head = self.suspend()
        self.assertEqual(self.credit(head), ({1: {"ann", "bob"}, 2: {"bob"}}, []))
        self.assertEqual(self.functions(head), {1: 1, 2: 0, 3: 2})

    def test_suspended_function_nobody_repaired_stays_credited(self):
        self.suspended = [2]
        self.suspend()
        del self.prs[2]
        self.assertEqual(self.functions(self.prs[1]["mergeCommit"]["oid"]), {1: 1, 2: 0})

    def test_repairing_ones_own_function_counts_once(self):
        self.suspended = [2]
        self.assertEqual(self.functions(self.suspend("ann")), {1: 0, 2: 0, 3: 2})

    def test_removed_work_done_again_is_credited_to_who_did_it(self):
        self.assertEqual(self.credit(self.suspend())[0], {1: {"bob"}, 2: {"bob"}})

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

    def test_short_merge_subjects_in_a_batch(self):
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        two = self.commit("Ben", "two", {self.MODULE: [2]}, self.base)
        first = self.commit("Maintainer", "Merge #1 by ann", {self.MODULE: [1]}, self.base, one)
        second = self.commit("Maintainer", "Merge #2 by ben", {self.MODULE: [1, 2]}, first, two)
        batch = self.commit("Maintainer", "batch", {self.MODULE: [1, 2]}, self.base, second)
        self.merged(1, "ann", first)
        self.merged(2, "ben", second)
        self.merged(3, build.MAINTAINER, batch)
        self.assertEqual(self.credit(batch), ({1: {"ann"}, 2: {"ben"}}, []))

    def test_main_advanced_before_single_wrapper(self):
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        inner = self.commit("Maintainer", "Merge pull request #1 from ann/x", {self.MODULE: [1]}, self.base, one)
        update = self.commit("Ben", "other", {self.SLICE: [2]}, self.base)
        both = self.commit("Maintainer", "wrapper", {self.MODULE: [1], self.SLICE: [2]}, update, inner)
        self.merged(2, "ben", update)
        self.merged(1, "ann", inner)
        self.merged(3, build.MAINTAINER, both)
        self.assertEqual(self.credit(both), ({1: {"ann"}, 2: {"ben"}}, []))

    def test_main_advanced_and_the_wrapper_fixed_something(self):
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        inner = self.commit("Maintainer", "Merge pull request #1 from ann/x", {self.MODULE: [1]}, self.base, one)
        fix = self.commit("Maintainer", "fix", {self.MODULE: [1], self.SLICE: [3]}, inner)
        update = self.commit("Ben", "other", {self.SLICE: [2]}, self.base)
        both = self.commit("Maintainer", "wrapper", {self.MODULE: [1], self.SLICE: [2, 3]}, update, fix)
        self.merged(2, "ben", update)
        self.merged(3, build.MAINTAINER, both)
        self.prs.append({"number": 1, "author": {"login": "ann"}, "mergeCommit": None})
        self.assertEqual(self.credit(both)[0][1], {"ann"})

    def test_inner_branch_rebased_after_landing(self):
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        inner = self.commit("Maintainer", "Merge pull request #1 from ann/x", {self.MODULE: [1]}, self.base, one)
        extra = self.commit("Maintainer", "extra", {self.MODULE: [1, 2]}, inner)
        wrapper = self.commit("Maintainer", "wrapper", {self.MODULE: [1, 2]}, self.base, extra)
        self.merged(2, build.MAINTAINER, wrapper)
        cache = self.root / "facts.json"
        self.credit(wrapper, cache)  # prime the cache as if only merged PRs were available
        self.prs.append({"number": 1, "author": {"login": "ann"}, "mergeCommit": None, "mergedAt": None})
        self.assertEqual(self.credit(wrapper, cache), ({1: {"ann"}, 2: {build.MAINTAINER}}, []))

    def test_unmerged_pr_requires_matching_login_and_maintainer_wrapper(self):
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        inner = self.commit("Maintainer", "Merge #1 by ann", {self.MODULE: [1]}, self.base, one)
        wrapper = self.commit("Maintainer", "wrapper", {self.MODULE: [1]}, self.base, inner)
        for login, owner in (("other", build.MAINTAINER), ("ann", "other")):
            with self.subTest(login=login, owner=owner):
                self.prs = [{"number": 1, "author": {"login": login}, "mergeCommit": None}]
                self.merged(2, owner, wrapper)
                self.assertEqual(self.credit(wrapper)[0], {1: {owner}})

    def test_unmerged_pr_named_only_in_a_side_branch(self):
        one = self.commit("Ann", "one", {self.MODULE: [1]}, self.base)
        nested = self.commit("Ann", "Merge #1 by ann", {self.MODULE: [1]}, self.base, one)
        inner = self.commit("Maintainer", "Merge #2 by ben", {self.MODULE: [1]}, self.base, nested)
        batch = self.commit("Maintainer", "batch", {self.MODULE: [1]}, self.base, inner)
        self.prs.append({"number": 1, "author": {"login": "ann"}, "mergeCommit": None})
        self.merged(2, "ben", inner)
        self.merged(3, build.MAINTAINER, batch)
        self.assertEqual(self.credit(batch)[0], {1: {"ben"}})

    def test_moving_a_function_keeps_its_credit(self):
        one = self.commit("Ann", "one (#1)", {self.SLICE: [1]}, self.base)
        both = self.commit("Maintainer", "add (#2)", {self.SLICE: [1], self.MODULE: [1]}, one)
        moved = self.commit("Maintainer", "drop (#3)", {self.SLICE: [], self.MODULE: [1]}, both)
        for n, who, sha in ((1, "ann", one), (2, build.MAINTAINER, both), (3, build.MAINTAINER, moved)):
            self.merged(n, who, sha)
        self.assertEqual(self.credit(moved), ({1: {"ann"}}, []))


if __name__ == "__main__":
    unittest.main()
