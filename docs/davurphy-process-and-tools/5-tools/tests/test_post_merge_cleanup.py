"""post_merge_cleanup.py against throwaway checkouts with real Git repositories and a fake pull request list.

Nothing outside the temporary folder is read or changed, apart from the /proc scan for paths in use.
"""
import hashlib
import io
import json
import os
from contextlib import redirect_stdout
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import time
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import post_merge_cleanup as P

OLD = time.time() - 7 * 86400
GIT_ENV = {"GIT_CONFIG_GLOBAL": os.devnull, "GIT_CONFIG_NOSYSTEM": "1", "GIT_AUTHOR_NAME": "t",
           "GIT_AUTHOR_EMAIL": "t@example.invalid", "GIT_COMMITTER_NAME": "t", "GIT_COMMITTER_EMAIL": "t@example.invalid"}


def sh(*args, cwd=None):
    subprocess.run(args, cwd=cwd, check=True, capture_output=True, env=dict(os.environ, **GIT_ENV))


def age(top):
    for path, _ in P.walk(top):
        if not os.path.islink(path):
            os.utime(path, (OLD, OLD))
    os.utime(top, (OLD, OLD))


def tree(top):
    """Path -> (kind, content hash or link target) for everything below top."""
    out = {}
    for path, st in P.walk(top):
        rel = os.path.relpath(path, top)
        if os.path.islink(path):
            out[rel] = ("link", os.readlink(path))
        elif os.path.isdir(path):
            out[rel] = ("dir", None)
        else:
            out[rel] = ("file", hashlib.sha256(Path(path).read_bytes()).hexdigest(), st.st_mode & 0o777)
    return out


class Fixture(unittest.TestCase):
    def setUp(self):
        self.env = patch.dict(os.environ, GIT_ENV)
        self.env.start()
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name).resolve() / "spore"
        (self.root / "work").mkdir(parents=True)
        (self.root / "spore-decomp" / ".venv" / "bin").mkdir(parents=True)
        self.remote = Path(self.tmp.name).resolve() / "origin.git"
        sh("git", "init", "-q", "--bare", str(self.remote))
        self.prs = []

    def tearDown(self):
        self.env.stop()
        self.tmp.cleanup()

    def checkout(self, stem, pr_state="MERGED", archived=True, prior=None, number=None):
        c = self.root / f"spore-{stem}"
        branch = f"codex/{stem}"
        (c / "src").mkdir(parents=True)
        (c / "src" / "a.cpp").write_text(f"int {stem.replace('-', '_')};\n")
        (c / ".gitignore").write_text("work/\n.venv\n")
        sh("git", "init", "-q", "-b", branch, cwd=c)
        sh("git", "add", ".", cwd=c)
        sh("git", "commit", "-q", "-m", stem, cwd=c)
        sh("git", "remote", "add", "origin", str(self.remote), cwd=c)
        sh("git", "push", "-q", "-u", "origin", branch, cwd=c)
        (c / ".venv").symlink_to(self.root / "spore-decomp" / ".venv")
        run = c / "work" / "scratch" / "runs" / stem
        (run / "readiness").mkdir(parents=True)
        (run / "workers" / "w1").mkdir(parents=True)
        (run / "RUN-NOTES.md").write_text(f"# {stem}\n")
        (run / "run-contract.json").write_text("{}\n")
        (run / "make_briefs.py").write_text("print(1)\n")
        (run / "big-snapshot.json").write_text("x" * (P.LOOSE_MAX + 10))
        (run / "readiness" / "00401000.json").write_text('{"status": "NOMATCH"}\n')
        (run / "workers" / "w1" / "report.md").write_text("report\n")
        os.link(run / "workers" / "w1" / "report.md", run / "workers" / "w1" / "report-copy.md")
        (run / "workers" / "w1" / "latest").symlink_to("report.md")
        os.chmod(run / "readiness" / "00401000.json", 0o444)
        if prior:
            (run / "prior-run.txt").write_text(str(prior) + "\n")
        for cache in ("difftest/obj", "ci/obj", "c2scope-wineprefix/drive_c"):
            (c / "work" / cache).mkdir(parents=True)
            (c / "work" / cache / "x.bin").write_bytes(b"\0" * 4096)
        (c / "work" / "c2scope-wineprefix.lock").write_text("")
        (c / "work" / "difftest" / "fail_inputs").mkdir()
        (c / "work" / "difftest" / "fail_inputs" / "keep.cpp").write_text("evidence\n")
        if archived:
            attempt = self.root / "matching-attempts" / "00401000" / f"{stem}-00401000"
            attempt.mkdir(parents=True)
            (attempt / "attempt.json").write_text("{}\n")
        self.prs.append({"number": number or 100 + len(self.prs), "state": pr_state, "isDraft": False,
                         "headRefName": branch, "mergedAt": None})
        age(c)
        return c, run

    def main(self, *args):
        prs = Path(self.tmp.name) / "prs.json"
        prs.write_text(json.dumps(self.prs))
        out = io.StringIO()
        with redirect_stdout(out):
            rc = P.main(["--root", str(self.root), "--prs-json", str(prs), *args])
        return rc, out.getvalue()

    def line(self, out, stage, name):
        hits = [l for l in out.splitlines() if l.startswith(f"stage {stage}") and f" {name}" in l]
        self.assertTrue(hits, f"no stage {stage} line for {name} in:\n{out}")
        return hits[0]


class Stage1(Fixture):
    def test_plan_changes_nothing(self):
        self.checkout("a")
        before = tree(self.root)
        rc, out = self.main()
        self.assertEqual(rc, 0)
        self.assertIn("slim, frees about", self.line(out, 1, "spore-a"))
        self.assertEqual(tree(self.root), before)

    def test_slims_merged_checkout_and_keeps_work(self):
        c, run = self.checkout("a")
        run_before = tree(run)
        rc, out = self.main("--stage", "1", "--apply")
        self.assertEqual(rc, 0, out)
        self.assertEqual(sorted(p.name for p in c.iterdir()), [".venv", P.NOTE, "work"])
        self.assertEqual(tree(run), run_before)
        self.assertTrue((c / "work" / "difftest" / "fail_inputs" / "keep.cpp").is_file())
        for gone in ("difftest/obj", "ci/obj", "c2scope-wineprefix", "c2scope-wineprefix.lock"):
            self.assertFalse((c / "work" / gone).exists(), gone)
        note = (c / P.NOTE).read_text()
        self.assertIn("codex/a", note)
        self.assertIn("#100", note)
        entry = json.loads((self.root / "work" / "post-merge-cleanup" / "journal.jsonl").read_text().splitlines()[0])
        self.assertEqual((entry["action"], entry["prs"]), ("slim", [100]))
        rc, out = self.main("--stage", "1")
        self.assertIn("already slimmed", self.line(out, 1, "spore-a"))

    def test_blocks(self):
        cases = {}
        cases["open pull request #101"] = self.checkout("open", pr_state="OPEN", number=101)[0]
        c, _ = self.checkout("unpushed")
        (c / "src" / "b.cpp").write_text("x\n")
        sh("git", "add", ".", cwd=c)
        sh("git", "commit", "-q", "-m", "local", cwd=c)
        age(c)
        cases["commits not on any remote"] = c
        c, _ = self.checkout("dirty")
        (c / "src" / "a.cpp").write_text("changed\n")
        age(c)
        cases["uncommitted changes"] = c
        c, _ = self.checkout("stash")
        (c / "src" / "a.cpp").write_text("changed\n")
        sh("git", "stash", "-q", cwd=c)
        age(c)
        cases["stashed changes"] = c
        c, run = self.checkout("recent")
        (run / "RUN-NOTES.md").write_text("still working\n")
        cases["quiet window"] = c
        cases["no pull request"] = self.checkout("nopr")[0]
        self.prs = [p for p in self.prs if p["headRefName"] != "codex/nopr"]
        lender, _ = self.checkout("lender")
        sh("git", "clone", "-q", "--shared", str(lender), str(self.root / "borrower"))
        cases["git alternates"] = lender
        target, _ = self.checkout("linked")
        (self.root / "work" / "pointer").symlink_to(target / "src" / "a.cpp")
        cases["symlink"] = target
        main_repo, _ = self.checkout("mainrepo")
        sh("git", "worktree", "add", "-q", str(self.root / "spore-wt"), "-b", "codex/wt", cwd=main_repo)
        cases["git worktree"] = main_repo
        cases["is a git worktree"] = self.root / "spore-wt"
        before = tree(self.root)
        rc, out = self.main("--stage", "1", "--apply")
        self.assertEqual(rc, 0, out)
        for reason, c in cases.items():
            self.assertIn(reason, self.line(out, 1, c.name), out)
        self.assertEqual(tree(self.root), before)

    def test_inherited_branch_pr_does_not_count(self):
        """A checkout copied from a merged batch keeps that batch's branch; its own branch has no pull request."""
        old, _ = self.checkout("old")
        new = self.root / "spore-new"
        shutil.copytree(old, new, symlinks=True)
        sh("git", "switch", "-q", "-c", "codex/new", cwd=new)
        sh("git", "push", "-q", "-u", "origin", "codex/new", cwd=new)
        age(new)
        rc, out = self.main("--stage", "1")
        self.assertIn("no pull request", self.line(out, 1, "spore-new"))
        self.assertIn("slim", self.line(out, 1, "spore-old"))

    def test_links_into_work_or_venv_do_not_block(self):
        c, run = self.checkout("a")
        (self.root / "work" / "notes-link").symlink_to(run / "RUN-NOTES.md")
        (self.root / "work" / "venv-link").symlink_to(c / ".venv")
        rc, out = self.main("--stage", "1", "--apply")
        self.assertIn("slimmed", self.line(out, 1, "spore-a"))
        self.assertTrue((self.root / "work" / "notes-link").resolve().is_file())

    def test_git_failure_with_empty_output_blocks(self):
        """A repository whose borrowed objects are gone must not pass the checks on empty output."""
        lender, _ = self.checkout("lender")
        borrower = self.root / "spore-borrower"
        sh("git", "clone", "-q", "--shared", str(lender), str(borrower))
        (borrower / "work").mkdir()
        self.prs.append({"number": 300, "state": "MERGED", "isDraft": False, "headRefName": "codex/lender",
                         "mergedAt": None})
        shutil.rmtree(lender / ".git")
        age(borrower)
        rc, out = self.main("--stage", "1", "--apply")
        self.assertIn("failed", self.line(out, 1, "spore-borrower"))
        self.assertTrue((borrower / ".git").is_dir())


class Stage2(Fixture):
    def slim_all(self):
        rc, out = self.main("--stage", "1", "--apply")
        self.assertEqual(rc, 0, out)

    def test_only_an_unfinished_run_holds_back_its_prior_run(self):
        """y <- x <- live: x stays loose while the live batch may read it; y, named only by finished x, packs."""
        c_y, run_y = self.checkout("y")
        c_x, run_x = self.checkout("x", prior=run_y)
        c_l, run_l = self.checkout("live", pr_state="OPEN", prior=run_x)
        self.slim_all()
        rc, out = self.main("--stage", "2", "--apply")
        self.assertIn("prior-run.txt of unfinished run", self.line(out, 2, "spore-x/x"))
        self.assertFalse((run_x / P.PACKED).exists())
        self.assertTrue((run_y / P.TARBALL).is_file())
        self.prs[-1]["state"] = "MERGED"  # the live batch finishes and is slimmed
        age(c_l)
        self.slim_all()
        rc, out = self.main("--stage", "2", "--apply")
        self.assertEqual(rc, 0, out)
        for run in (run_x, run_y):
            self.assertTrue((run / P.TARBALL).is_file())
            loose = sorted(p.name for p in run.iterdir())
            self.assertIn("RUN-NOTES.md", loose)
            self.assertIn("run-contract.json", loose)
            self.assertNotIn("big-snapshot.json", loose)
            self.assertNotIn("make_briefs.py", loose)
            self.assertNotIn("workers", loose)
        self.assertIn("prior-run.txt", sorted(p.name for p in run_x.iterdir()))

    def test_restore_gives_back_every_byte(self):
        c, run = self.checkout("a")
        self.slim_all()
        before = tree(run)
        rc, out = self.main("--stage", "2", "--apply")
        self.assertIn("packed", self.line(out, 2, "spore-a/a"))
        self.assertNotEqual(tree(run), before)
        with redirect_stdout(io.StringIO()):
            P.main(["--root", str(self.root), "restore", str(run)])
        after = tree(run)
        for extra in (P.TARBALL, P.MANIFEST, P.PACKED):
            after.pop(extra)
        self.assertEqual(after, before)
        self.assertEqual(os.stat(run / "workers" / "w1" / "report.md").st_ino,
                         os.stat(run / "workers" / "w1" / "report-copy.md").st_ino)
        rc, out = self.main("--stage", "2")
        self.assertIn("already packed", self.line(out, 2, "spore-a/a"))

    def test_restore_refuses_a_changed_file(self):
        c, run = self.checkout("a")
        self.slim_all()
        self.main("--stage", "2", "--apply")
        (run / "RUN-NOTES.md").write_text("edited after packing\n")
        with self.assertRaises(SystemExit):
            with redirect_stdout(io.StringIO()):
                P.main(["--root", str(self.root), "restore", str(run)])

    def test_unarchived_run_needs_the_flag(self):
        c, run = self.checkout("a", archived=False)
        self.slim_all()
        rc, out = self.main("--stage", "2", "--apply")
        self.assertIn("matching-attempts", self.line(out, 2, "spore-a/a"))
        self.assertFalse((run / P.TARBALL).exists())
        rc, out = self.main("--stage", "2", "--apply", "--allow-unarchived")
        self.assertIn("packed", self.line(out, 2, "spore-a/a"))

    def test_a_missing_recorded_attempt_blocks(self):
        """Each record of what was imported must still match the archive, wherever the record is kept."""
        for where in ("run", "top", "maintenance"):
            with self.subTest(where=where):
                stem = f"r{where}"
                c, run = self.checkout(stem)
                record = {"run": run / "archived-attempts.json",
                          "top": self.root / "work" / "scratch" / "runs" / stem / "archived-attempts.json",
                          "maintenance": self.root / "matching-attempts" / "_maintenance" / "import-specs" / "x"
                          / f"archived-attempts-{stem}.json"}[where]
                record.parent.mkdir(parents=True, exist_ok=True)
                record.write_text(json.dumps([{"attempt_id": f"{stem}-00401000"},
                                              {"attempt_id": f"{stem}-00402000"}]))
                age(c)
                self.slim_all()
                rc, out = self.main("--stage", "2", "--only", c.name)
                self.assertIn(f"1 recorded attempt(s) missing from matching-attempts/, e.g. {stem}-00402000",
                              self.line(out, 2, f"{c.name}/{stem}"))
                missing = self.root / "matching-attempts" / "00402000" / f"{stem}-00402000"
                missing.mkdir(parents=True)  # an empty attempt folder does not count
                rc, out = self.main("--stage", "2", "--only", c.name)
                self.assertIn("missing from matching-attempts/", self.line(out, 2, f"{c.name}/{stem}"))
                (missing / "attempt.json").write_text("{}\n")
                rc, out = self.main("--stage", "2", "--only", c.name)
                self.assertIn(" pack (", self.line(out, 2, f"{c.name}/{stem}"))

    def test_failed_read_back_deletes_nothing(self):
        c, run = self.checkout("a")
        self.slim_all()
        before = tree(run)
        real = P.listing

        def wrong_hash(r):
            rows = real(r)
            next(x for x in rows if x["path"] == "RUN-NOTES.md")["sha256"] = "0" * 64
            return rows

        with patch.object(P, "listing", wrong_hash):
            rc, out = self.main("--stage", "2", "--apply")
        self.assertEqual(rc, 2, out)
        self.assertIn("FAILED", self.line(out, 2, "spore-a/a"))
        self.assertEqual(tree(run), before)

    def test_link_into_run_blocks_packing(self):
        c, run = self.checkout("a")
        self.slim_all()
        (self.root / "work" / "pointer").symlink_to(run / "readiness" / "00401000.json")
        rc, out = self.main("--stage", "2", "--apply")
        self.assertIn("symlink", self.line(out, 2, "spore-a/a"))


if __name__ == "__main__":
    unittest.main()
