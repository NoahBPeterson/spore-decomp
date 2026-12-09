"""Regression checks for reservation safety and validation false-positive cases."""
from concurrent.futures import ThreadPoolExecutor
import copy
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

TOOLS = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(TOOLS))
from _matching import ToolError, baseline_addresses, git
from audit_matches import verify_operands
from batch_gate import changed_paths, check_new_matches


class QueueAndGitTests(unittest.TestCase):
    def setUp(self):
        self.temporary = tempfile.TemporaryDirectory()
        self.addCleanup(self.temporary.cleanup)
        parent = Path(self.temporary.name)
        self.repo, self.run = parent / "repo", parent / "run"
        self.repo.mkdir()
        subprocess.run(["git", "init", "-q", str(self.repo)], check=True)
        for name in ("tools/contrib", "tools/ci", "symbols", "src/game/Test/a"):
            (self.repo / name).mkdir(parents=True)
        (self.repo / "tools/ci/gate.py").write_text("")
        (self.repo / "tools/ci/fingerprint.py").write_text("")
        (self.repo / "symbols/lib_names.txt").write_text("")
        (self.repo / ".gitignore").write_text("work/\n__pycache__/\n")
        for module, addresses in (("a", [0x200, 0x210]), ("b", [0x300]), ("c", [0x400])):
            (self.repo / f"src/game/Test/{module}.cpp").write_text(
                "\n".join(f"// @ 0x{va:08x}\nvoid f{va:x}() {{}}" for va in addresses))
        (self.repo / "src/game/Test/a/manifest.txt").write_text("../src/game/Test/a.cpp old 00000100\n")
        (self.repo / "tools/contrib/task.py").write_text('''
import json
from pathlib import Path
ROOT=Path(__file__).resolve().parents[2]
def claims():
    p=ROOT/'claims.json'
    return {int(k,16):v for k,v in json.loads(p.read_text()).items()} if p.exists() else {}
def stale(entries): return False
def blocked(): return {}
def tries(): return {}
def ndiff(diff): return int(diff)
def sources(): return [str(p) for p in (ROOT/'src/game/Test').glob('*.cpp')]
def open_work(max_size):
    return [(12,va,'1','src/game/Test/'+module,'complete') for module,vas in
            [('a',[0x200,0x210]),('b',[0x300]),('c',[0x400])] for va in vas]
''')
        self.commit("initial")

    def commit(self, title):
        git(self.repo, "add", ".")
        git(self.repo, "-c", "user.name=Test", "-c", "user.email=test@example.invalid", "commit", "-qm", title)

    def queue(self, *args, expected=0):
        p = subprocess.run([sys.executable, str(TOOLS / "matching_queue.py"), "--repo", str(self.repo),
                            "--run", str(self.run), *args], capture_output=True, text=True)
        self.assertEqual(p.returncode, expected, p.stdout + p.stderr)
        return json.loads(p.stdout) if p.returncode == 0 else p.stderr

    def initialize(self):
        return self.queue("init", "--base", "HEAD")

    def test_initialization_never_rewrites_existing_pool_or_state(self):
        self.initialize()
        self.queue("claim", "first", "200")
        before = {p.name: p.read_bytes() for p in self.run.iterdir()}
        self.queue("init", "--base", "HEAD", "--exclude", "200", expected=2)
        self.assertEqual(before, {p.name: p.read_bytes() for p in self.run.iterdir()})

    def test_concurrent_claims_reserve_distinct_modules(self):
        self.initialize()
        with ThreadPoolExecutor(3) as executor:
            claims = list(executor.map(lambda owner: self.queue("claim", owner), ["one", "two", "three"]))
        self.assertEqual(len({x["source"] for x in claims}), 3)
        self.assertEqual(len(self.queue("status")["assignments"]), 3)
        self.queue("claim", "four", expected=2)

    def test_owner_retry_and_explicit_sequential_module_reuse(self):
        self.initialize()
        first = self.queue("claim", "one", "200")
        self.assertEqual(first, self.queue("claim", "one"))
        before = (self.run / "state.json").read_bytes()
        self.assertIn("different active address", self.queue("claim", "one", "210", expected=2))
        self.assertEqual(before, (self.run / "state.json").read_bytes())
        self.queue("claim", "two", "210", "--reuse-completed-module", expected=2)
        self.queue("finish", "one", "match", "--note", "independently validated")
        self.queue("claim", "two", "210", expected=2)
        self.assertEqual(self.queue("claim", "two", "210", "--reuse-completed-module")["address"], "00000210")

    def test_new_public_claim_is_checked_before_reservation(self):
        self.initialize()
        (self.repo / "claims.json").write_text(json.dumps({"200": [[99, "other", "2026-11-11"]]}))
        self.queue("claim", "one", "200", expected=2)
        self.assertEqual(self.queue("status")["assignments"], [])

    def test_handoff_preserves_same_function_and_module_lock(self):
        self.initialize()
        first = self.queue("claim", "one", "200")
        report = self.run / "report.md"
        report.write_text("Regressing after fifteen minutes; best variant and source restoration recorded.\n")
        replacement = self.queue("handoff", "one", "fresh", "--report", str(report),
                                 "--note", "saved evidence; ownership rechecked")
        self.assertEqual(replacement["address"], first["address"])
        self.assertEqual(replacement["source"], first["source"])
        self.assertEqual(replacement["predecessor_owner"], "one")
        history = self.queue("status")["assignments"]
        self.assertEqual([x["status"] for x in history], ["fail", "active"])
        self.assertEqual(history[0]["successor_owner"], "fresh")
        self.queue("claim", "other", "210", expected=2)

    def test_handoff_rejects_used_owner_without_mutating_history(self):
        self.initialize()
        self.queue("claim", "one", "200")
        self.queue("claim", "two", "300")
        report = self.run / "report.md"
        report.write_text("Saved work.\n")
        before = (self.run / "state.json").read_bytes()
        for owner in ("one", "two", " "):
            self.queue("handoff", "one", owner, "--report", str(report), "--note", "handoff", expected=2)
        self.assertEqual(before, (self.run / "state.json").read_bytes())

    def test_handoff_requires_report_and_active_predecessor(self):
        self.initialize()
        self.queue("claim", "one", "200")
        report = self.run / "report.md"
        before = (self.run / "state.json").read_bytes()
        self.queue("handoff", "one", "fresh", "--report", str(report), "--note", "handoff", expected=2)
        report.write_text("")
        self.queue("handoff", "one", "fresh", "--report", str(report), "--note", "handoff", expected=2)
        self.assertEqual(before, (self.run / "state.json").read_bytes())
        report.write_text("Saved work.\n")
        self.queue("finish", "one", "fail", "--note", "done")
        self.queue("handoff", "one", "fresh", "--report", str(report), "--note", "handoff", expected=2)

    def test_refresh_preserves_assignment_history(self):
        self.initialize()
        self.queue("claim", "one", "200")
        self.queue("finish", "one", "fail", "--note", "bounded attempts")
        before = self.queue("status")["assignments"]
        self.queue("refresh")
        self.assertEqual(before, self.queue("status")["assignments"])
        self.assertNotEqual(self.queue("claim", "one")["address"], "00000200")

    def test_refreshed_baseline_can_preserve_and_exclude_merged_matches(self):
        self.initialize()
        self.queue("claim", "one", "200")
        self.queue("finish", "one", "match", "--note", "verified first")
        self.queue("claim", "two", "300")
        self.queue("finish", "two", "match", "--note", "verified second")
        manifest = self.repo / "src/game/Test/a/manifest.txt"
        manifest.write_text(manifest.read_text()+"../src/game/Test/a.cpp new 00000200\n")
        self.commit("upstream merged one target")
        self.queue("set-base", "HEAD")
        self.assertEqual(self.queue("status")["counts"]["match"], 2)
        result = self.queue("set-base", "HEAD", "--reconcile-merged")
        self.assertEqual(result["superseded_matches"], ["00000200"])
        history = self.queue("status")["assignments"]
        self.assertEqual(history[0]["status"], "skip")
        self.assertEqual(history[0]["prior_status"], "match")
        self.assertEqual(history[0]["prior_note"], "verified first")
        self.assertEqual(history[1]["status"], "match")
        self.assertEqual(self.queue("set-base", "HEAD", "--reconcile-merged")["superseded_matches"], [])

    def test_baseline_and_changed_paths_include_committed_work_and_untracked_files(self):
        base = git(self.repo, "rev-parse", "HEAD")
        self.assertEqual(baseline_addresses(self.repo, base), {0x100})
        new = self.repo / "src/game/Test/committed.cpp"
        new.write_text("void committed() {}\n")
        self.commit("new function")
        (self.repo / "src/game/Test/a.cpp").write_text("// edited\n")
        (self.repo / "src/game/Test/untracked.cpp").write_text("void new_file() {}\n")
        self.assertEqual(changed_paths(self.repo, base), ["src/game/Test/a.cpp", "src/game/Test/committed.cpp",
                                                       "src/game/Test/untracked.cpp"])

    def test_batch_gate_accepts_only_shape_only_removals_for_expected_matches(self):
        shape = self.repo / "match/shape_only.txt"
        shape.parent.mkdir()
        header = "# va twin borrowed-source symbol\n"
        matched = "00000200 00000100 test.cpp test\n"
        other = "00000300 00000100 test.cpp other\n"
        shape.write_text(header + matched + other)
        (self.repo / "tools/ci/affected.py").write_text("""
from pathlib import Path
def affected(changed):
    assert 'match/shape_only.txt' in changed
    return [str(Path(__file__).resolve().parents[2] / 'src/game/Test/a/manifest.txt')]
""")
        (self.repo / "tools/ci/gate.py").write_text("""
import json, sys
from pathlib import Path
Path(sys.argv[sys.argv.index('--json') + 1]).write_text(json.dumps([
    {'va': '00000100', 'tag': 'PASS'}, {'va': '00000200', 'tag': 'PASS'}]))
""")
        self.commit("shape-only baseline")
        manifest = self.repo / "src/game/Test/a/manifest.txt"
        manifest.write_text(manifest.read_text() + "../src/game/Test/a.cpp new 00000200\n")
        output = self.repo.parent / "output"
        cmd = [sys.executable, str(TOOLS / "batch_gate.py"), "--repo", str(self.repo), "--base", "HEAD",
               "--expect", "200", "--output", str(output)]
        shape.write_text(header + other)
        git(self.repo, "config", "core.filemode", "false")
        shape.chmod(0o755)
        passed = subprocess.run(cmd, capture_output=True, text=True)
        self.assertEqual(passed.returncode, 0, passed.stdout + passed.stderr)
        self.assertEqual(json.loads(passed.stdout)["actual_new"], ["00000200"])

        for contents in (header + matched + other, header, header + other.replace("other", "renamed"),
                         header + other + "00000400 00000100 test.cpp added\n"):
            with self.subTest(contents=contents):
                shape.write_text(contents)
                failed = subprocess.run(cmd, capture_output=True, text=True)
                self.assertEqual(failed.returncode, 2, failed.stdout + failed.stderr)
                self.assertIn("match/shape_only.txt must remove exactly", failed.stderr)


class ValidationTests(unittest.TestCase):
    def test_exact_new_set_rejects_missing_extra_and_known_failure_targets(self):
        rows = [{"va": "100", "tag": "PASS"}, {"va": "200", "tag": "PASS"}]
        self.assertEqual(check_new_matches(rows, {0x100}, {0x200}), {0x200})
        for expected in ({0x300}, {0x200, 0x300}, set()):
            with self.assertRaises(ToolError):
                check_new_matches(rows, {0x100}, expected)
        rows[1]["tag"] = "KNOWN"
        with self.assertRaises(ToolError):
            check_new_matches(rows, {0x100}, {0x200})

    def operands(self):
        data = (4).to_bytes(4, "little") + (0x1234).to_bytes(4, "little")
        original = (0x1004).to_bytes(4, "little") + data[4:]
        actual = [{"offset": 0, "symbol": "global", "kind": "DIR32", "addend": 4}]
        spec = {"relocations": [{"offset": 0, "symbol": "global", "kind": "DIR32", "target": "0x1000", "addend": 4}],
                "literals": [{"offset": 4, "value": "0x1234"}]}
        return data, original, set(range(8)), actual, spec, 0x2000

    def test_adjacent_masked_words_require_relocation_and_literal_coverage(self):
        values = self.operands()
        self.assertEqual(verify_operands(*values)["masked_bytes"], 8)
        values[4]["literals"] = []
        with self.assertRaises(ToolError):
            verify_operands(*values)

    def test_wrong_symbol_addend_target_and_literal_cannot_pass(self):
        for field, wrong in (("symbol", "other"), ("addend", 0), ("target", "0x2000"), ("kind", "REL32")):
            values = copy.deepcopy(self.operands())
            values[4]["relocations"][0][field] = wrong
            with self.assertRaises(ToolError, msg=field):
                verify_operands(*values)
        values = self.operands()
        values[4]["literals"][0]["value"] = "0x5678"
        with self.assertRaises(ToolError):
            verify_operands(*values)

    def test_relative_call_target_resolution(self):
        va, target, offset = 0x4000, 0x5000, 0
        original = (target - va - offset - 4).to_bytes(4, "little", signed=True)
        actual = [{"offset": offset, "symbol": "callee", "kind": "REL32", "addend": 0}]
        spec = {"relocations": [{"offset": offset, "symbol": "callee", "kind": "REL32", "target": "0x5000"}]}
        verify_operands(bytes(4), original, set(range(4)), actual, spec, va)

    def test_zero_mask_requires_full_raw_equality(self):
        verify_operands(b"abc", b"abc", set(), [], {}, 0x1000)
        with self.assertRaises(ToolError):
            verify_operands(b"abc", b"abd", set(), [], {}, 0x1000)


if __name__ == "__main__":
    unittest.main()
