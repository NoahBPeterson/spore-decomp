"""Public-case privacy, provenance, compatibility and offline consumption."""
from concurrent.futures import ThreadPoolExecutor
import copy
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest

TOOLS = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(TOOLS))
import issue_tracking as issues
from spore_match import cases
from spore_match.schema import ResultError, digest, encoded, read_json, template

CANARY = "PRIVATE_DIAGNOSTIC_CANARY_DO_NOT_EXPORT"


class CaseTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)
        self.archive = self.root / "private-archive"
        self.archive.mkdir()
        self.directory = self.archive / "00000100/private-attempt-identity"
        self.directory.mkdir(parents=True)
        self.report = CANARY + "\nThe local qualifier restores the required alignment.\n/home/private/build\nmov eax, ecx\n"
        files = []
        for name, data in [("report.md", self.report.encode()),
                           ("compiler.log", (CANARY + " password=LOCAL_SECRET").encode()),
                           ("original.bin", b"\x00\x01\x02" + CANARY.encode()),
                           ("candidate.patch", (CANARY + "\nfull private source").encode())]:
            path = self.directory / "artifacts" / name
            path.parent.mkdir(exist_ok=True)
            path.write_bytes(data)
            files.append({"path": "artifacts/" + name, "sha256": digest(data), "bytes": len(data)})
        self.record = {"schema_version": 1, "address": "00000100", "attempt_id": self.directory.name,
            "function": CANARY, "date": "2026-11-12", "recorded_at": "2026-11-12T12:00:00Z", "outcome": "match",
            "baseline": "a" * 40, "source": "match/slices/test/test.cpp", "flags": ["/vc71", "/O2"],
            "snapshots": [{"label": "result", "commit": "b" * 40}], "report": "artifacts/report.md", "files": files,
            "validation": {"production_match": True, "affected_gate_passed": True, "target_abi_audit_passed": True},
            "result": CANARY, "measurement": {"symbol": "f", "diagnostics": CANARY},
            "observations": [CANARY], "failed_hypotheses": [CANARY]}
        self.write_record()
        self.classify()
        self.review = self.curate(cases.init_review(self.archive, "100", self.directory.name, "public-alignment-case"))

    def write_record(self):
        (self.directory / "attempt.json").write_bytes(encoded(self.record))

    def classify(self, **overrides):
        spec = {"schema_version": 1, "address": "100", "attempt_id": self.directory.name, "revision": "first",
            "primary_issue": "type_layout", "secondary_issues": [], "suspected_issues": [], "confidence": "confirmed",
            "fix_group": "private-fix-group", "supersedes": None,
            "issue_evidence": [{"path": "artifacts/report.md", "quote": "The local qualifier restores the required alignment.",
                                "explanation": CANARY}]}
        spec.update(overrides)
        with issues.issue_lock(self.archive):
            issues.record_classification(self.archive, spec)

    def curate(self, draft):
        public = draft["public_case"]
        public["title"] = "Local alignment controls stack frame shape"
        public["function"]["name"] = "Widget::collect"
        public["finding"].update(
            symptom="The unaligned local produces a different stack frame.",
            correction="Declare the contact-point local with the native alignment.",
            before="Value local;",
            after="__declspec(align(16)) Value local;",
            conditions=["Tested with the recorded VC7.1 profile."],
            limitations=["No broader compiler-profile result is established."],
            patterns=["aligned-local", "stack-frame"],
            controls=[{"change": "Add only the local alignment qualifier.", "outcome": "fingerprint_match",
                       "observation": "The guarded control reproduces the target fingerprint."}])
        public["references"] = [{"kind": "pull_request", "title": "Public source correction",
                                  "url": "https://github.com/NoahBPeterson/spore-decomp/pull/301"}]
        return draft

    def export(self, name="bundle", review=None, sha=None):
        review = review or self.review
        payload = cases.prepare_case(review, self.archive)
        return cases.export_case(review, self.archive, self.root / name, sha or digest(encoded(payload)))

    def cli(self, *args, expected=0):
        p = subprocess.run([sys.executable, str(TOOLS / "spore-match"), "case", *map(str, args)],
                           capture_output=True, text=True)
        self.assertEqual(p.returncode, expected, p.stdout + p.stderr)
        return p

    def test_draft_requires_explicit_curation_and_copies_no_report_text(self):
        draft = cases.init_review(self.archive, "100", self.directory.name)
        self.assertEqual(draft["public_case"]["title"], "")
        self.assertEqual(draft["public_case"]["finding"]["controls"], [])
        self.assertNotIn(CANARY, encoded(draft).decode())
        with self.assertRaises(ResultError):
            cases.prepare_case(draft, self.archive)

    def test_export_contains_only_curated_public_records_and_no_private_artifacts(self):
        before = {p: p.read_bytes() for p in self.archive.rglob("*") if p.is_file()}
        self.export()
        bundle = self.root / "bundle"
        self.assertEqual({p.name for p in bundle.iterdir()}, cases.FILES)
        text = "".join(p.read_text() for p in bundle.iterdir())
        for private in (CANARY, "LOCAL_SECRET", "/home/private", self.directory.name, "compiler.log", "candidate.patch",
                        "private_source", "compatibility", "private-fix-group"):
            self.assertNotIn(private, text)
        case = cases.validate_bundle(bundle)
        self.assertEqual(case["verification"]["status"], "recorded_verified")
        self.assertIsNone(case["classification"]["fix_group"])
        self.assertEqual(before, {p: p.read_bytes() for p in self.archive.rglob("*") if p.is_file()})

    def test_unknown_fields_cannot_smuggle_attachments_or_legacy_data(self):
        for change in (lambda d: d.update(evidence={"report": CANARY}),
                       lambda d: d["source"].update(local_path="/home/private"),
                       lambda d: d["finding"].update(raw_log=CANARY),
                       lambda d: d["verification"].update(compilation={"object": CANARY})):
            value = copy.deepcopy(self.review["public_case"])
            change(value)
            with self.assertRaises(ResultError):
                cases.validate_case(value)

    def test_privacy_checks_reject_paths_credentials_dumps_and_encoded_payloads(self):
        samples = ["/home/person/private/report.log", "C:\\Users\\person\\private.txt",
                   "file:///tmp/private.txt", "password=LOCAL_SECRET", "ghp_" + "a" * 30,
                   "user@example.com", "mov eax, dword ptr [ecx]", "AA BB CC DD EE FF 00 11 22",
                   "A" * 160, "matching-attempts/record", "[private](../../private.txt)",
                   "__asm { mov eax, 1 }", "Hidden\u202econtent"]
        for text in samples:
            with self.subTest(sample=text):
                value = copy.deepcopy(self.review["public_case"])
                value["finding"]["symptom"] = text
                with self.assertRaises(ResultError):
                    cases.validate_case(value)

    def test_private_or_artifact_links_are_rejected(self):
        for url in ["file:///home/private/report.md", "https://internal.example/report",
                    "https://github.com/user/spore-decomp/blob/main/work/report.log",
                    "https://github.com/user/spore-decomp/blob/main/report.bin",
                    "https://github.com/user/spore-decomp/pull/\n301",
                    "https://github.com/user/spore-decomp/pull/301?token=secret",
                    "https://person:secret@github.com/user/spore-decomp/pull/301"]:
            value = copy.deepcopy(self.review["public_case"])
            value["references"][0]["url"] = url
            with self.assertRaises(ResultError):
                cases.validate_case(value)

    def test_payload_hash_prevents_export_after_content_changes(self):
        sha = digest(encoded(cases.prepare_case(self.review, self.archive)))
        self.review["public_case"]["finding"]["limitations"].append("Another limitation.")
        with self.assertRaisesRegex(ResultError, "Reviewed payload hash differs"):
            self.export(sha=sha)
        self.assertFalse((self.root / "bundle").exists())

    def test_measured_metadata_or_confidence_cannot_be_rewritten(self):
        for change in (lambda d: d["compiler"].update(flags=["/O2"]),
                       lambda d: d["target"].update(address="0x00000200"),
                       lambda d: d["classification"].update(primary_issue="scheduling"),
                       lambda d: d["source"].update(result_commit="c" * 40)):
            draft = copy.deepcopy(self.review)
            change(draft["public_case"])
            with self.assertRaises(ResultError):
                cases.prepare_case(draft, self.archive)

    def test_source_corruption_and_new_classification_invalidate_old_reviews(self):
        self.classify(revision="second", supersedes="first")
        with self.assertRaisesRegex(ResultError, "classification changed"):
            cases.prepare_case(self.review, self.archive)
        fresh = self.curate(cases.init_review(self.archive, "100", self.directory.name))
        (self.directory / "artifacts/compiler.log").write_text("changed")
        with self.assertRaisesRegex(ResultError, "checksum"):
            cases.prepare_case(fresh, self.archive)

    def test_no_match_keeps_hypotheses_unresolved(self):
        shutil.rmtree(self.archive / "issues/classifications")
        self.record["outcome"] = "no_match"
        self.record["validation"] = {"production_match": False, "affected_gate_passed": False, "target_abi_audit_passed": False}
        self.write_record()
        self.classify(primary_issue="unknown", suspected_issues=["scheduling"], confidence="hypothesis", fix_group=None)
        draft = self.curate(cases.init_review(self.archive, "100", self.directory.name))
        self.export(review=draft)
        public = cases.validate_bundle(self.root / "bundle")
        self.assertEqual(public["verification"]["status"], "unresolved")
        self.assertEqual(public["classification"]["confidence"], "hypothesis")
        public["classification"].update(primary_issue="scheduling", confidence="confirmed")
        with self.assertRaises(ResultError):
            cases.validate_case(public)

    def test_legacy_unknowns_and_unsafe_flags_remain_unknown(self):
        shutil.rmtree(self.archive / "issues/classifications")
        self.record["flags"] = ["/vc71", "/O2", "/I/home/private/include"]
        self.record["baseline"] = None
        self.write_record()
        self.classify()
        draft = self.curate(cases.init_review(self.archive, "100", self.directory.name))
        public = cases.prepare_case(draft, self.archive)
        self.assertIsNone(public["compiler"]["flags"])
        self.assertIsNone(public["source"]["baseline_commit"])
        self.assertIsNone(public["target"]["binary_sha256"])
        self.assertNotIn("/home/private", encoded(public).decode())

    def test_new_common_result_is_supported_without_copying_its_extensions(self):
        shutil.rmtree(self.archive / "issues/classifications")
        common = template("100", self.directory.name, source=self.record["source"])
        common["extensions"]["private_diagnostics"] = CANARY
        self.record["common_result"] = common
        self.write_record()
        self.classify()
        draft = self.curate(cases.init_review(self.archive, "100", self.directory.name))
        self.assertNotIn(CANARY, encoded(cases.prepare_case(draft, self.archive)).decode())

    def test_export_preserves_skipped_outcome_from_embedded_result(self):
        shutil.rmtree(self.archive / "issues/classifications")
        common = template("100", self.directory.name, source=self.record["source"])
        common["outcome"] = "skipped"
        common["extensions"]["process"] = {"state": "parked", "repair_count": 0}
        self.record.update(outcome="no_match", validation=common["validation"], common_result=common)
        self.write_record()
        self.classify(primary_issue="unknown", confidence="unknown", fix_group=None)
        draft = self.curate(cases.init_review(self.archive, "100", self.directory.name))
        draft["public_case"]["finding"]["controls"] = [
            {"change": "Consider the local alignment.", "outcome": "not_tested", "observation": "No build was made."}]
        self.export(review=draft)
        verification = cases.validate_bundle(self.root / "bundle")["verification"]
        self.assertEqual((verification["outcome"], verification["status"]), ("skipped", "incomplete"))
        self.assertEqual(len(cases.list_cases(self.root, outcome="skipped")), 1)
        self.assertEqual(cases.list_cases(self.root, outcome="no_match"), [])

    def test_existing_outputs_archive_paths_and_extra_files_are_rejected(self):
        self.export()
        before = (self.root / "bundle/case.json").read_bytes()
        with self.assertRaisesRegex(ResultError, "already exists"):
            self.export()
        with self.assertRaisesRegex(ResultError, "outside the private archive"):
            self.export(name="private-archive/bundle")
        self.assertEqual((self.root / "bundle/case.json").read_bytes(), before)
        (self.root / "bundle/private.log").write_text(CANARY)
        with self.assertRaises(ResultError):
            cases.validate_bundle(self.root / "bundle")

    def test_bundle_tampering_and_symlink_attachments_are_rejected(self):
        self.export()
        path = self.root / "bundle/README.md"
        original = path.read_bytes()
        path.write_text("tampered")
        with self.assertRaisesRegex(ResultError, "documentation changed"):
            cases.validate_bundle(path.parent)
        path.unlink()
        other = self.root / "other.md"
        other.write_bytes(original)
        path.symlink_to(other)
        with self.assertRaisesRegex(ResultError, "symlinks"):
            cases.validate_bundle(path.parent)

    def test_same_destination_concurrent_exports_do_not_overwrite(self):
        def attempt(_):
            try:
                self.export()
                return True
            except ResultError:
                return False
        with ThreadPoolExecutor(2) as pool:
            results = list(pool.map(attempt, range(2)))
        self.assertEqual(sum(results), 1)
        cases.validate_bundle(self.root / "bundle")

    def test_offline_cli_preview_export_validation_and_filtered_search(self):
        review_file = self.root / "review.json"
        review_file.write_bytes(encoded(self.review))
        preview = json.loads(self.cli("preview", "--archive", self.archive, "--review", review_file).stdout)
        self.assertNotIn("private_source", preview)
        self.cli("export", "--archive", self.archive, "--review", review_file,
                 "--reviewed-payload-sha256", preview["public_payload_sha256"], "--output", self.root / "bundle")
        shutil.rmtree(self.archive)
        self.cli("validate", "--bundle", self.root / "bundle")
        result = json.loads(self.cli("list", "--directory", self.root, "--compiler", "vc71", "--issue", "type_layout", "--search", "aligned-local").stdout)
        self.assertEqual(len(result), 1)
        result = json.loads(self.cli("list", "--directory", self.root, "--compiler", "vc9sp1").stdout)
        self.assertEqual(result, [])


if __name__ == "__main__":
    unittest.main()
