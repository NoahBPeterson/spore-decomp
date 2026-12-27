"""Regression tests for build.merged_prs. Run with python3 tools/site/test_credit.py."""
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

import build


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


if __name__ == "__main__":
    unittest.main()
