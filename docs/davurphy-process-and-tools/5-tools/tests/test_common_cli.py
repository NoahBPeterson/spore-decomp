"""Contract, compatibility, CLI and completion integration tests (no game/toolchain)."""
from concurrent.futures import ThreadPoolExecutor
from contextlib import redirect_stdout
import copy
from io import StringIO
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

TOOLS = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(TOOLS))
import attempt_archive as archives
import issue_tracking as issues
from spore_match.cli import main
from spore_match.schema import ResultError, address, digest, encoded, normalize, read_json, template, validate, verification_status
from spore_match.workflow import complete
from spore_match.compiler_flags import flag_identity
from spore_match import __version__


class SchemaTests(unittest.TestCase):
    def test_new_template_is_incomplete_and_unknowns_are_not_false(self):
        result = template("100", "test")
        self.assertEqual(result["target"]["address"], "0x00000100")
        self.assertTrue(all(x is None for x in result["validation"].values()))
        self.assertEqual(verification_status(result), "incomplete")
        self.assertIsNone(result["compiler"]["flags"])

    def test_strict_schema_rejects_unknown_keys_wrong_types_and_versions(self):
        for edit in (lambda d: d.update(extra=True), lambda d: d.update(schema_version=3),
                     lambda d: d["validation"].update(production_match=1),
                     lambda d: d["compiler"].update(flags="/O2"),
                     lambda d: d["target"].update(address="100"),
                     lambda d: d["source"].update(path="../outside.cpp")):
            result = template("100", "test")
            edit(result)
            with self.assertRaises(ResultError):
                validate(result)
        with self.assertRaises(ResultError):
            address(True)
        with self.assertRaises(ResultError):
            normalize({"schema_version": True, "address": "100"})

    def test_legacy_conversion_is_lossless_deterministic_and_read_only(self):
        old = {"schema_version": 1, "address": "100", "flags": "/vc71 /O2",
               "actual_change": {"before": "a", "after": "b"},
               "production_match": True, "module_gate_passed": True, "target_abi_audit_passed": True,
               "baseline": "HEAD", "custom_old_field": [1, {"keep": "me"}]}
        snapshot = copy.deepcopy(old)
        result = normalize(old)
        self.assertEqual(old, snapshot)
        self.assertEqual(result, normalize(old))
        self.assertEqual(result["compatibility"]["original"], old)
        self.assertEqual(result["change"]["details"], old["actual_change"])
        self.assertEqual(result["compiler"]["flags"], ["/vc71", "/O2"])
        self.assertIsNone(result["source"]["baseline_commit"])
        self.assertIsNone(result["target"]["build_id"])
        self.assertEqual(verification_status(result), "recorded_verified")
        self.assertEqual(normalize(result), result)
        result["compatibility"]["original"]["custom_old_field"] = []
        with self.assertRaisesRegex(ResultError, "checksum"):
            validate(result)

    def test_explicit_failure_is_never_hidden_by_alias_or_nested_success(self):
        old = {"address": "100", "outcome": "match", "production_match": True,
               "validation": {"production_match": False, "affected_gate_passed": False,
                              "module_gate_passed": True, "target_abi_audit_passed": True}}
        result = normalize(old)
        self.assertIs(result["validation"]["production_match"], False)
        self.assertIs(result["validation"]["affected_gate_passed"], False)
        self.assertEqual(verification_status(result), "recorded_failure")
        old["validation"]["target_abi_audit_passed"] = 1
        self.assertIsNone(normalize(old)["validation"]["target_abi_audit_passed"])

    def test_trailing_newlines_in_identifiers_and_hashes_are_rejected(self):
        for edit in (lambda result: result.update(attempt_id="test\n"),
                     lambda result: result["source"].update(baseline_commit="a" * 40 + "\n"),
                     lambda result: result["source"].update(result_sha256="a" * 64 + "\n")):
            result = template("100", "test")
            edit(result)
            with self.assertRaises(ResultError):
                validate(result)

    def test_legacy_failure_and_explicitly_unknown_commit_survive_normalization(self):
        old = {"address": "100", "attempt_id": "legacy", "outcome": "match", "files": [],
               "validation": {"production_match": True, "affected_gate_passed": True,
                              "module_gate_passed": False, "target_abi_audit_passed": True},
               "snapshots": [{"label": "result", "commit": "a" * 40}]}
        self.assertEqual(normalize(old)["source"]["result_commit"], "a" * 40)
        old["result_commit"] = None
        result = normalize(old)
        self.assertIsNone(result["source"]["result_commit"])
        self.assertEqual(verification_status(result), "recorded_failure")

    def test_agent_proposal_is_not_promoted_to_confirmed_classification(self):
        result = normalize({"address": "100", "issue": {"primary": "scheduling", "fix_group": "test"}})
        self.assertEqual(result["classification"]["confidence"], "proposed")

    def test_archive_validation_keeps_priority_over_embedded_agent_measurements(self):
        old = {"schema_version": 1, "address": "100", "attempt_id": "first", "files": [], "outcome": "match",
               "flags": None, "validation": {"production_match": True, "affected_gate_passed": True, "target_abi_audit_passed": True},
               "measurement": {"validation": {"affected_gate_passed": False}, "flags": ["/O2"]}}
        result = normalize(old)
        self.assertEqual(verification_status(result), "recorded_verified")
        self.assertIsNone(result["compiler"]["flags"])

    def test_absolute_source_requires_an_explicit_repository(self):
        with tempfile.TemporaryDirectory() as folder:
            old = {"address": "100", "source": str(Path(folder) / "match/test.cpp")}
            self.assertIsNone(normalize(old)["source"]["path"])
            self.assertEqual(normalize(old, repo=folder)["source"]["path"], "match/test.cpp")

    def test_duplicate_keys_and_nonfinite_numbers_are_not_accepted(self):
        with tempfile.TemporaryDirectory() as folder:
            path = Path(folder) / "bad.json"
            for text in ('{"address":"100","address":"200"}', '{"measurement":NaN}'):
                path.write_text(text)
                with self.assertRaises(ResultError):
                    read_json(path)


class CompletionTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)
        self.repo, self.archive, self.evidence = [self.root / name for name in ("repo", "archive", "evidence")]
        for p in (self.repo, self.archive, self.evidence):
            p.mkdir()
        self.source = "match/slices/test/test.cpp"
        self.module = self.repo / "match/slices/test"
        self.module.mkdir(parents=True)
        (self.repo / "tools/contrib").mkdir(parents=True)
        (self.repo / ".gitignore").write_text("work/\n__pycache__/\n")
        # Deliberate fixture: assert exact --dry-run invocation, never compile a game.
        (self.repo / "tools/contrib/check.py").write_text('''import pathlib,sys
assert sys.argv[1:]==['0x00000100','--dry-run']
if pathlib.Path('work/fail').exists():sys.exit(1)
print('MATCH  0x00000100  f  [/vc71 /O2]')
''')
        (self.module / "test.cpp").write_text("int f() { return 1; }\n")
        (self.module / "manifest.txt").write_text("slices/test/test.cpp old 00000099 /vc71 /O2\n")
        (self.module / "nonmatching.txt").write_text("00000100 4 different\n")
        self.git("init", "-q")
        self.base = self.commit("baseline")
        baseline_sha = digest((self.repo / self.source).read_bytes())
        (self.module / "test.cpp").write_text("int f() { return 2; }\n")
        with (self.module / "manifest.txt").open("a") as stream:
            stream.write("slices/test/test.cpp f 00000100 /vc71 /O2\n")
        (self.module / "nonmatching.txt").write_text("00000200 5 calls 0x00000100 before returning\n")
        self.head = self.commit("match")
        self.result = template("100", "one-attempt", build_id="fixture-build", source=self.source)
        self.result["source"].update(baseline_commit=self.base, result_commit=self.head,
            baseline_sha256=baseline_sha, result_sha256=digest((self.repo / self.source).read_bytes()))
        self.result["target"]["symbol"] = "f"
        self.result["compiler"].update(profile="vc71", flags=["/vc71", "/O2"])
        self.result["outcome"] = "match"
        self.result["change"]["summary"] = "Reverse a measured predicate."
        self.result["validation"] = dict.fromkeys(self.result["validation"], True)
        self.result["context"].update(date="2026-11-12", function="f", owner="test")
        self.quote = "The controlled predicate reversal restores the native branch."
        self.result["classification"] = {"primary_issue": "control_flow", "secondary_issues": [],
            "suspected_issues": [], "confidence": "confirmed", "fix_group": "fixture-predicate",
            "quote": self.quote, "explanation": "The isolated control and native audit support the source change."}
        self.pin("report", "report.md", self.quote.encode())
        self.gate = {"passed": True, "repo": str(self.repo), "base": self.base, "head": self.head,
                     "expected_new": ["00000100"], "actual_new": ["00000100"], "errors": []}
        self.pin("gate", "gate.json", encoded(self.gate))
        self.audit = {"passed": True, "repo": str(self.repo), "results": [{"passed": True,
                      "address": "00000100", "source": self.source, "symbol": "f", "flags": ["/vc71", "/O2"], "bytes": 12}]}
        compiler = self.root / "fixture-compiler.exe"
        compiler.write_bytes(b"fixture compiler identity, never executed")
        dependency = self.root / "fixture-header.h"
        dependency.write_bytes(b"fixture dependency")
        identity = {"profile": "vc71", "compiler": str(compiler), "compiler_files": [{"path": str(compiler), "sha256": digest(compiler.read_bytes())}]}
        self.receipt = {"source": str(self.repo / self.source), "source_sha256": self.result["source"]["result_sha256"],
                        "flags": ["/vc71", "/O2"], "key": "b" * 64, "compiler": identity,
                        "dependencies": [{"path": str(dependency), "sha256": digest(dependency.read_bytes())}]}
        self.audit["results"][0]["compilation"] = {"key": "b" * 64, "compiler": identity, "compiler_invoked": True, "cache_hit": False}
        self.pin("compiler", "compiler.json", encoded(self.receipt))
        self.pin("abi", "audit.json", encoded(self.audit))

    def git(self, *args):
        p = subprocess.run(["git", "-C", str(self.repo), *args], capture_output=True, check=True)
        return p.stdout.decode().strip()

    def commit(self, title):
        self.git("add", ".")
        self.git("-c", "user.name=Test", "-c", "user.email=test@example.invalid", "commit", "-qm", title)
        return self.git("rev-parse", "HEAD")

    def pin(self, kind, name, data):
        (self.evidence / name).write_bytes(data)
        self.result["evidence"] = [x for x in self.result["evidence"] if x["kind"] != kind]
        self.result["evidence"].append({"kind": kind, "path": name, "sha256": digest(data)})

    def finish(self, name="output", **kwargs):
        return complete(self.result, repo=self.repo, archive=self.archive, evidence_root=self.evidence,
                        output=self.root / name, **kwargs)

    def attempt(self):
        return self.archive / "00000100/one-attempt/attempt.json"

    def test_default_prepares_without_importing_or_mutating_checkout(self):
        before = self.git("rev-parse", "HEAD")
        self.assertEqual(self.finish()["status"], "validated")
        self.assertFalse(self.attempt().exists())
        self.assertEqual(self.git("rev-parse", "HEAD"), before)
        self.assertEqual(self.git("status", "--porcelain"), "")
        self.assertTrue((self.root / "output/production-check.log").exists())

    def test_apply_imports_classifies_and_resume_does_not_duplicate_counts(self):
        self.assertEqual(self.finish(apply=True)["status"], "complete")
        before = self.attempt().read_bytes()
        self.assertEqual(issues.compute(self.archive)["counts"]["counted_functions"], 1)
        self.assertEqual(self.finish(apply=True, resume=True)["status"], "complete")
        self.assertEqual(self.attempt().read_bytes(), before)
        self.assertEqual(issues.compute(self.archive)["counts"]["counted_functions"], 1)
        archives.verify_attempt(self.attempt().parent)
        self.assertTrue((self.archive / ".gitignore").exists())

    def test_wine_include_spelling_completes_without_rewriting_actual_receipt(self):
        include = self.repo / "src/include"; include.mkdir(parents=True)
        selected = ["/vc71", "/O2", "/Isrc/include"]
        self.result["compiler"]["flags"] = selected
        self.audit["results"][0]["flags"] = selected
        self.receipt["flags"] = ["/vc71", "/O2", "/IZ:" + str(include).replace("/", "\\")]
        self.receipt["compiler"].update(native=False, working_directory=str(self.repo))
        checker = self.repo / "tools/contrib/check.py"
        checker.write_text(checker.read_text().replace("[/vc71 /O2]", "[/vc71 /O2 /Isrc/include]"))
        manifest = self.module / "manifest.txt"
        manifest.write_text(manifest.read_text().replace("f 00000100 /vc71 /O2", "f 00000100 /vc71 /O2 /Isrc/include"))
        self.head = self.commit("fixture include spelling")
        self.result["source"]["result_commit"] = self.head; self.gate["head"] = self.head
        self.pin("gate", "gate.json", encoded(self.gate)); self.pin("abi", "audit.json", encoded(self.audit))
        self.pin("compiler", "compiler.json", encoded(self.receipt))
        original = (self.evidence / "compiler.json").read_bytes()
        state = self.finish(apply=True)
        self.assertEqual(state["compiler_flag_identity"]["mode"], "resolved_include_paths")
        self.assertEqual((self.evidence / "compiler.json").read_bytes(), original)
        self.assertEqual((self.attempt().parent / "artifacts/compiler.json").read_bytes(), original)

    def test_complete_through_cli_and_reject_mixed_target_builds(self):
        result_file = self.root / "result.json"
        result_file.write_bytes(encoded(self.result))
        command = [sys.executable, str(TOOLS / "spore-match"), "complete", "--result", str(result_file),
                   "--repo", str(self.repo), "--archive", str(self.archive), "--evidence-root", str(self.evidence),
                   "--output", str(self.root / "cli-output"), "--apply"]
        process = subprocess.run(command, capture_output=True, text=True)
        self.assertEqual(process.returncode, 0, process.stdout + process.stderr)
        self.assertEqual(json.loads(process.stdout)["status"], "complete")
        self.result["target"]["build_id"] = "another-build"
        self.result["attempt_id"] = "different-attempt"
        with self.assertRaisesRegex(ResultError, "another known target build"):
            self.finish("different-output", apply=True)
        self.assertEqual(issues.compute(self.archive)["counts"]["archived_attempts"], 1)

    def test_interrupted_classification_is_resumable_without_reimport(self):
        with patch.object(issues, "record_classification", side_effect=issues.IssueError("injected interruption")):
            with self.assertRaises(issues.IssueError):
                self.finish(apply=True)
        before = self.attempt().read_bytes()
        self.assertEqual(read_json(self.root / "output/completion.json")["status"], "archived")
        self.assertEqual(self.finish(apply=True, resume=True)["status"], "complete")
        self.assertEqual(self.attempt().read_bytes(), before)

    def test_resume_repairs_missing_archive_index_and_preserves_complete_state(self):
        with patch.object(archives, "reindex", side_effect=OSError("injected index interruption")):
            with self.assertRaises(OSError):
                self.finish(apply=True)
        before = self.attempt().read_bytes()
        self.assertFalse((self.archive / "INDEX.md").exists())
        self.assertEqual(self.finish(apply=True, resume=True)["status"], "complete")
        self.assertTrue((self.archive / "INDEX.md").is_file())
        self.assertEqual(self.finish(resume=True)["status"], "complete")
        self.assertEqual(read_json(self.root / "output/completion.json")["status"], "complete")
        self.assertEqual(self.attempt().read_bytes(), before)

    def test_evidence_destination_alias_fails_before_planning(self):
        self.result["evidence"].append({"kind": "other", "path": "./report.md",
                                        "sha256": digest(self.quote.encode())})
        with self.assertRaisesRegex(ResultError, "paths must be unique"):
            self.finish()
        self.pin("other", "./common-result.json", b"reserved name")
        with self.assertRaisesRegex(ResultError, "reserved for completion"):
            self.finish()
        self.assertFalse((self.root / "output").exists())

    def test_concurrent_completions_import_and_count_once(self):
        with ThreadPoolExecutor(2) as pool:
            results = list(pool.map(lambda name: self.finish(name, apply=True), ["first", "second"]))
        self.assertTrue(all(x["status"] == "complete" for x in results))
        counts = issues.compute(self.archive)["counts"]
        self.assertEqual(counts["archived_attempts"], 1)
        self.assertEqual(counts["counted_functions"], 1)

    def test_changed_evidence_and_false_validation_are_rejected_before_import(self):
        (self.evidence / "gate.json").write_text("{}")
        with self.assertRaisesRegex(ResultError, "checksum"):
            self.finish(apply=True)
        self.assertFalse(self.attempt().exists())
        self.pin("gate", "gate.json", encoded(self.gate))
        self.result["validation"]["affected_gate_passed"] = False
        with self.assertRaisesRegex(ResultError, "three canonical"):
            self.finish(apply=True)

    def test_old_source_receipt_and_changed_dependency_are_rejected(self):
        self.receipt["source_sha256"] = "0" * 64
        self.pin("compiler", "compiler.json", encoded(self.receipt))
        with self.assertRaisesRegex(ResultError, "production source"):
            self.finish(apply=True)
        self.receipt["source_sha256"] = self.result["source"]["result_sha256"]
        self.pin("compiler", "compiler.json", encoded(self.receipt))
        (self.root / "fixture-header.h").write_bytes(b"changed dependency")
        with self.assertRaisesRegex(ResultError, "dependency changed"):
            self.finish(apply=True)

    def restore_for_unresolved_result(self, outcome):
        for path in (self.source, "match/slices/test/manifest.txt", "match/slices/test/nonmatching.txt"):
            (self.repo / path).write_bytes(subprocess.check_output(["git", "-C", str(self.repo), "show", self.base + ":" + path]))
        head = self.commit("restore bounded attempt")
        self.result["source"].update(result_commit=head, result_sha256=self.result["source"]["baseline_sha256"])
        self.result["outcome"] = outcome
        self.result["validation"] = dict.fromkeys(self.result["validation"], False)
        self.result["classification"].update(primary_issue="unknown", secondary_issues=[], suspected_issues=["scheduling"], confidence="hypothesis", fix_group=None)

    def test_no_match_is_archived_without_resolution_credit(self):
        self.restore_for_unresolved_result("no_match")
        self.assertEqual(self.finish(apply=True)["status"], "complete")
        counts = issues.compute(self.archive)["counts"]
        self.assertEqual(counts["counted_functions"], 0)
        self.assertEqual(counts["no_match_attempts"], 1)

    def test_skipped_archive_does_not_increase_no_match_count(self):
        self.restore_for_unresolved_result("skipped")
        self.result["validation"] = dict.fromkeys(self.result["validation"])
        self.result["extensions"]["process"] = {"state": "parked", "repair_count": 0}
        self.assertEqual(self.finish(apply=True)["status"], "complete")
        record = read_json(self.attempt())
        self.assertEqual(record["outcome"], "no_match")  # v1 compatibility field
        self.assertEqual(normalize(record)["outcome"], "skipped")
        self.assertIn("Reported outcome: `skipped`", (self.attempt().parents[1] / "SUMMARY.md").read_text())
        counts = issues.compute(self.archive)["counts"]
        self.assertEqual(counts["no_match_attempts"], 0)
        self.assertEqual(counts["skipped_attempts"], 1)

    def test_public_note_preview_uses_review_and_current_note_path(self):
        self.restore_for_unresolved_result("no_match")
        self.result["extensions"]["process"] = {"state": "valid_failure", "repair_count": 1}
        path = self.evidence / "result.json"
        path.write_bytes(encoded(self.result))
        existing = self.module / "nonmatching.txt"
        existing.rename(self.module / "partial.txt")
        before = self.git("status", "--porcelain")
        args = [sys.executable, str(TOOLS / "spore-match"), "note", "preview", "--repo", str(self.repo),
                "--result", str(path), "--diff-bytes", "4", "--reference", "https://decomp.me/scratch/example",
                "--summary"]
        note = "Moving the store left the call order unchanged."
        process = subprocess.run([*args, note], capture_output=True, text=True, check=True)
        self.assertEqual(json.loads(process.stdout), {
            "path": "match/slices/test/partial.txt",
            "row": f"00000100 4 other: {note} (https://decomp.me/scratch/example)",
        })
        self.assertEqual(self.git("status", "--porcelain"), before)
        for unsafe in ("path /home/private/report.md", "second row\n00000200 3 other: injected", "x" * 301):
            with self.subTest(unsafe=unsafe):
                bad = subprocess.run([*args, unsafe], capture_output=True, text=True)
                self.assertEqual(bad.returncode, 2)
                self.assertEqual(bad.stdout, "")
        self.result["extensions"]["process"]["state"] = "rejected_match"
        path.write_bytes(encoded(self.result))
        rejected = subprocess.run([*args, note], capture_output=True, text=True)
        self.assertEqual(rejected.returncode, 2)
        self.assertIn("valid comparison", rejected.stderr)

    def test_batch_status_reports_recorded_classification_and_claim(self):
        self.restore_for_unresolved_result("no_match")
        self.finish(apply=True)
        result_path = self.evidence / "result.json"
        result_path.write_bytes(encoded(self.result))
        second = self.evidence / "second.json"
        second.write_bytes(encoded(template("200", "second")))
        release = self.evidence / "release.json"
        release.write_bytes(encoded({"github": "owner/repo", "checked_at": "2026-11-18T00:00:00Z",
                                    "addresses": [{"address": "100", "unclaimed": False}]}))
        stdout = StringIO()
        with redirect_stdout(stdout):
            self.assertEqual(main(["result", "closeout-status", "--archive", str(self.archive),
                                   "--result", str(result_path), "--result", str(second),
                                   "--release-check", str(release)]), 0)
        batch = json.loads(stdout.getvalue())
        first, second_row = batch["attempts"]
        self.assertTrue(first["archived"])
        self.assertTrue(first["result_matches_archive"])
        self.assertEqual(first["classification_revision"], "common-result-v2")
        self.assertIs(first["unclaimed_at_check"], False)
        self.assertFalse(second_row["archived"])
        self.assertIsNone(second_row["unclaimed_at_check"])

    def test_import_uses_frozen_evidence_not_later_scratch_edits(self):
        original_add = archives.add

        def mutate_scratch(archive, spec):
            (self.evidence / "report.md").write_text("Changed after preflight")
            return original_add(archive, spec)

        with patch.object(archives, "add", side_effect=mutate_scratch):
            self.finish(apply=True)
        saved = self.attempt().parent / "artifacts/report.md"
        self.assertEqual(saved.read_text(), self.quote)
        archives.verify_attempt(self.attempt().parent)

    def test_gate_wrong_head_or_unexpected_new_set_is_rejected(self):
        for update in ({"head": self.base}, {"actual_new": ["100", "200"]}, {"passed": False}):
            changed = {**self.gate, **update}
            self.pin("gate", "gate.json", encoded(changed))
            with self.assertRaises(ResultError):
                self.finish(apply=True)
        self.assertFalse(self.attempt().exists())

    def test_audit_wrong_flags_and_failed_current_production_are_rejected(self):
        self.audit["results"][0]["flags"] = ["/O2"]
        self.pin("abi", "audit.json", encoded(self.audit))
        with self.assertRaisesRegex(ResultError, "flags"):
            self.finish(apply=True)
        self.audit["results"][0]["flags"] = ["/vc71", "/O2"]
        self.pin("abi", "audit.json", encoded(self.audit))
        (self.repo / "work").mkdir()
        (self.repo / "work/fail").touch()
        with self.assertRaisesRegex(ResultError, "production check"):
            self.finish(apply=True)

    def test_uncommitted_source_and_missing_build_identity_are_rejected(self):
        (self.repo / self.source).write_text("changed")
        with self.assertRaisesRegex(ResultError, "clean"):
            self.finish(apply=True)
        self.git("restore", self.source)
        self.result["target"]["build_id"] = None
        with self.assertRaisesRegex(ResultError, "target build"):
            self.finish(apply=True)

    def test_invalid_completion_date_or_unreviewed_proposal_is_rejected(self):
        for date in ("20261112", "2026-02-31", None):
            self.result["context"]["date"] = date
            with self.assertRaisesRegex(ResultError, "YYYY-MM-DD"):
                self.finish(apply=True)
        self.result["context"]["date"] = "2026-11-12"
        self.result["classification"]["confidence"] = "proposed"
        with self.assertRaisesRegex(ResultError, "reviewed classification"):
            self.finish(apply=True)

    def test_existing_attempt_and_resume_inputs_cannot_be_overwritten(self):
        self.finish(apply=True)
        before = self.attempt().read_bytes()
        self.result["change"]["summary"] = "Another result"
        with self.assertRaisesRegex(ResultError, "Resume result differs"):
            self.finish(apply=True, resume=True)
        with self.assertRaisesRegex(ResultError, "Existing attempt differs"):
            self.finish("other-output", apply=True)
        self.assertEqual(self.attempt().read_bytes(), before)

    def test_evidence_symlink_escape_and_archive_output_are_rejected(self):
        outside = self.root / "outside.md"
        outside.write_text(self.quote)
        (self.evidence / "report.md").unlink()
        (self.evidence / "report.md").symlink_to(outside)
        with self.assertRaisesRegex(ResultError, "evidence root"):
            self.finish(apply=True)
        with self.assertRaisesRegex(ResultError, "outside the immutable archive"):
            complete(self.result, repo=self.repo, archive=self.archive, evidence_root=self.evidence,
                     output=self.archive / "output", apply=True)


class CompilerFlagIdentityTests(unittest.TestCase):
    def test_only_include_path_spellings_can_differ(self):
        with tempfile.TemporaryDirectory() as folder:
            repo = Path(folder); include = repo / "include"; include.mkdir(); (repo / "other").mkdir()
            compiler = {"native": False, "working_directory": str(repo)}
            wanted = ["/O2", "/Iinclude", "/DVALUE=1"]
            wine = "/IZ:" + str(include).replace("/", "\\")
            proof = flag_identity(repo, wanted, ["/O2", wine, "/DVALUE=1"], compiler)
            self.assertEqual(proof["mode"], "resolved_include_paths")
            for actual in (["/O1", wine, "/DVALUE=1"], ["/O2", wine, "/DVALUE=2"],
                           ["/O2", "/Iother", "/DVALUE=1"], [wine, "/O2", "/DVALUE=1"],
                           ["/O2", "/IC:\\include", "/DVALUE=1"], ["/O2", "/I", "/DVALUE=1"]):
                with self.subTest(actual=actual):
                    self.assertIsNone(flag_identity(repo, wanted, actual, compiler))
            self.assertIsNone(flag_identity(repo, wanted, ["/O2", wine, "/DVALUE=1"],
                                            {**compiler, "native": True}))
            self.assertIsNone(flag_identity(repo, wanted, ["/O2", wine, "/DVALUE=1"],
                                            {**compiler, "working_directory": str(include)}))
            self.assertIsNone(flag_identity(repo, None, None, compiler))
            self.assertIsNone(flag_identity(repo, [], [], compiler))

    def test_separate_and_quoted_include_arguments_preserve_spaces(self):
        with tempfile.TemporaryDirectory() as folder:
            repo = Path(folder); (repo / "include path").mkdir()
            flags = ["/O2", "/I", '"include path"']
            actual = ["/O2", '/I"' + str(repo / "include path") + '"']
            self.assertIsNotNone(flag_identity(repo, flags, actual, {"working_directory": str(repo)}))


class CliTests(unittest.TestCase):
    def run_cli(self, *args, expected=0):
        process = subprocess.run([sys.executable, str(TOOLS / "spore-match"), *map(str, args)], capture_output=True, text=True)
        self.assertEqual(process.returncode, expected, process.stdout + process.stderr)
        return process

    def test_module_launcher_and_legacy_help(self):
        self.assertIn("common", self.run_cli("--help").stdout.lower())
        self.assertIn("--archive", self.run_cli("result", "check-archive", "--help").stdout)
        for command in ("queue", "experiment", "gate", "audit", "archive", "issues"):
            self.assertIn("usage:", self.run_cli(command, "--help").stdout)
        process = subprocess.run([sys.executable, "-m", "spore_match", "--version"], cwd=TOOLS, capture_output=True, text=True)
        self.assertEqual(process.returncode, 0)
        self.assertEqual(process.stdout.strip(), __version__)

    def test_release_check_reports_note_only_pr_even_before_index_refresh(self):
        snapshot = {"checked_at": "2026-11-18T00:00:00Z", "github": "owner/repo", "claims": {},
                    "pull_requests": [{"number": 1, "author": "contributor", "draft": False, "files": [],
                                       "url": "https://github.com/owner/repo/pull/1",
                                       "diff": "+00000100 4 other: unresolved comparison"}]}
        stdout = StringIO()
        with patch("eh_scan.snapshot_ownership", return_value=snapshot), redirect_stdout(stdout):
            self.assertEqual(main(["note", "check-release", "--github", "owner/repo", "--output", "unused",
                                   "--address", "100", "--address", "200"]), 1)
        first, second = json.loads(stdout.getvalue())["addresses"]
        self.assertEqual(first["pr_mentions"][0]["where"], ["diff"])
        self.assertFalse(first["unclaimed"])
        self.assertTrue(second["unclaimed"])

    def test_init_validate_normalize_and_no_overwrite(self):
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            path = root / "result.json"
            self.run_cli("result", "init", "--address", "100", "--attempt-id", "test", "--output", path)
            self.assertEqual(json.loads(self.run_cli("result", "validate", "--input", path).stdout)["verification_status"], "incomplete")
            before = path.read_bytes()
            self.run_cli("result", "init", "--address", "200", "--attempt-id", "test", "--output", path, expected=2)
            self.assertEqual(path.read_bytes(), before)
            old = root / "old.json"
            old.write_text('{"address":"100","flags":"/O2"}')
            old_bytes = old.read_bytes()
            self.run_cli("result", "validate", "--input", old, expected=2)
            self.run_cli("result", "validate", "--legacy", "--input", old)
            self.run_cli("result", "normalize", "--input", old, "--output", root / "adapted.json")
            self.assertEqual(old.read_bytes(), old_bytes)

    def test_archive_commands_keep_legacy_results_and_exit_codes(self):
        with tempfile.TemporaryDirectory() as folder:
            archive = Path(folder)
            record = archive / "00000100/first/attempt.json"
            record.parent.mkdir(parents=True)
            report = record.parent / "artifacts/report.md"
            report.parent.mkdir()
            report.write_text("A bounded attempt did not find a match.")
            record.write_bytes(encoded({"schema_version": 1, "address": "00000100", "attempt_id": "first", "outcome": "no_match", "function": "test", "date": "2026-11-12", "recorded_at": "2026-11-12", "report": "artifacts/report.md", "files": [{"path": "artifacts/report.md", "sha256": digest(report.read_bytes()), "bytes": report.stat().st_size}]}))
            self.run_cli("archive", "--archive", archive, "reindex")
            old = subprocess.run([sys.executable, str(TOOLS / "attempt_archive.py"), "--archive", str(archive), "list"], capture_output=True, text=True)
            new = self.run_cli("archive", "--archive", archive, "list")
            self.assertEqual(old.stdout, new.stdout)
            before = record.read_bytes()
            output = json.loads(self.run_cli("result", "check-archive", "--archive", archive).stdout)
            self.assertEqual(output["records_read"], 1)
            self.assertFalse(output["modified"])
            self.assertEqual(record.read_bytes(), before)
            self.run_cli("archive", "--archive", archive, "show", "ffffffff", expected=2)


if __name__ == "__main__":
    unittest.main()
