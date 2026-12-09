"""Exercise the real comparison control flow with simulated C++ builds/objects."""
from contextlib import contextmanager, redirect_stdout
import copy
import hashlib
import io
import json
import os
from pathlib import Path
import sys
import tempfile
import subprocess
from types import SimpleNamespace
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import experiment
from source_guard import inspect_method
from _matching import ToolError


class ScoredComparisonTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(); self.addCleanup(self.tmp.cleanup)
        self.repo = Path(self.tmp.name)
        self.source = self.repo / "src/game/A.cpp"; self.source.parent.mkdir(parents=True)
        self.original = "// @ 0x00001000\nint Target() { return 1; }\n"
        self.source.write_text(self.original)
        self.header = self.repo / "header.h"; self.header.write_text("// frozen header\n")
        self.reader = self.repo / "tools/difftest/slice.py"; self.reader.parent.mkdir(parents=True)
        self.reader.write_text("def _def_name_after(lines, i):\n    return 'Target'\n"
                               "def marker_names(src, va):\n    return ['Target']\n")
        inspected = inspect_method(self.original, {"signature": "int Target()"})
        self.config = {"schema_version": 1, "address": "0x1000", "method": {"signature": "int Target()"},
                       "expected_source_sha256": inspected["source_sha256"], "expected_body_sha256": inspected["body_sha256"],
                       "replacement": {"old": "return 1;", "new": "return 2;"}, "flags": ["/O2"],
                       "symbol": "?Target@@YAHXZ", "target_definition": "Target", "target_declaration": "int Target()"}
        self.output = self.repo / "comparison"; self.calls = []; self.order = []
        self.selected = self.config["symbol"]; self.tamper = None; self.no_receipt = False
        self.control_drift = False; self.fail_variant = False; self.fail_log = "synthetic compiler failure"
        self.lock_states = []
        self.stub_route = None; self.transcribed = {}; self.mutate_after_control = False
        self.identity = {"profile": "synthetic", "compiler": "fixture-only"}
        self.objects = {}

    def fake_compile(self, driver, path, flags, *, use_cache, receipt):
        path = Path(path)
        label = path.parent.name if path.parent.name in ("control", "variant") else "original"
        self.calls.append(label); self.order.append("compile:" + label)
        receipt.update(compiler_invoked=True, cache_hit=False)
        self.lock_states.append(self.lock_state())
        if label == "variant" and self.fail_variant: return None, self.fail_log
        obj = self.repo / (label + ".obj"); obj.write_bytes(b"synthetic object " + label.encode())
        self.objects[str(obj)] = label
        data = {"source": str(path), "source_sha256": hashlib.sha256(path.read_bytes()).hexdigest(),
                "flags": flags, "key": "a" * 64, "compiler": self.identity,
                "dependencies": [{"path": str(self.header), "sha256": hashlib.sha256(self.header.read_bytes()).hexdigest()}],
                "object_sha256": hashlib.sha256(obj.read_bytes()).hexdigest()}
        if label == "variant" and self.tamper == "source": data["source_sha256"] = "0" * 64
        if label == "variant" and self.tamper == "flags": data["flags"] = ["/Od"]
        if label == "variant" and self.tamper == "header":
            self.header.write_text("// changed header\n")
            data["dependencies"][0]["sha256"] = hashlib.sha256(self.header.read_bytes()).hexdigest()
        sidecar = self.repo / (label + "-compiler.json"); sidecar.write_text(json.dumps(data))
        if not self.no_receipt: receipt.update(key=data["key"], compiler=self.identity, object=str(obj), sidecar=str(sidecar))
        else: receipt.clear()
        return str(obj), ""

    def lock_state(self):
        """How the checkout lock is held now: shared, exclusive or free (probed without waiting)."""
        import fcntl
        path = self.repo / "work/scratch/locks/legacy-validation.lock"
        if not path.exists(): return "free"
        with path.open("a") as stream:
            try: fcntl.flock(stream, fcntl.LOCK_EX | fcntl.LOCK_NB)
            except BlockingIOError: pass
            else: fcntl.flock(stream, fcntl.LOCK_UN); return "free"
            try: fcntl.flock(stream, fcntl.LOCK_SH | fcntl.LOCK_NB)
            except BlockingIOError: return "exclusive"
            fcntl.flock(stream, fcntl.LOCK_UN); return "shared"

    @contextmanager
    def environment(self):
        slices = SimpleNamespace(ROOT=str(self.repo), resolve_include_flags=list, winpath=str,
                                 find_symbol=lambda *args, **kwargs: (self.selected, "fixture independent selector"))
        task = SimpleNamespace(fingerprint=lambda va: {"size": 1}, locate=lambda va: (str(self.source), "fixture"))
        def extract(path, symbols, symbol):
            label = self.objects[path]
            if label == "control" and self.mutate_after_control: self.header.write_text("// changed after checked control\n")
            return (b"\x91" if label == "variant" else b"\x92" if label == "control" and self.control_drift else b"\x90"), set()
        fp = SimpleNamespace(parse_coff=lambda path: (path, {}), extract=extract,
                             check=lambda spec, data, rel: "PASS" if data == b"\x91" else "bytes differ")
        c = SimpleNamespace(by_name={name: SimpleNamespace(defined=True, value=0) for name in (self.config["symbol"], "Wrong")},
                            section_of=lambda sym: SimpleNamespace(relocs=[], data=b""))
        with patch.dict(sys.modules, {"task": task, "slice": slices, "fingerprint": fp,
                                      "ltcg": SimpleNamespace(stubs_file=lambda ident, va: self.stub_route),
                                      "asm_audit": SimpleNamespace(transcribed=lambda path: self.transcribed),
                                      "coff": SimpleNamespace(Coff=lambda obj: c)}), \
                patch.object(experiment, "load_repo"), \
                patch.object(experiment.safe_compiler, "compiler_identity", return_value=self.identity), \
                patch.object(experiment.safe_compiler, "compile_obj", side_effect=self.fake_compile):
            yield

    def compare(self, ledger=None):
        self.output.mkdir(exist_ok=True)
        variant, _ = experiment.validate_variant(self.original, self.config)
        return experiment.compile_comparison(self.repo, self.source, variant, self.config, self.output, True, ledger)

    def test_successful_scoring_requires_preflight_exact_selection_and_all_receipts(self):
        with self.environment(): result = self.compare()
        self.assertEqual(self.calls, ["original", "control", "variant"])
        self.assertTrue(result["fingerprint_passed"])
        self.assertTrue(result["input_identity_verified"])
        self.assertTrue(result["target_preflight"]["passed"])
        self.assertTrue(all(b["input_identity_verified"] and b["function"]["symbol"] == self.config["symbol"] for b in result["builds"]))
        self.assertEqual(self.source.read_text(), self.original)

    def test_missing_frozen_target_or_flags_never_reaches_cpp_compile(self):
        original = copy.deepcopy(self.config)
        with self.environment():
            for key in ("symbol", "target_definition", "target_declaration", "flags"):
                self.config = copy.deepcopy(original); del self.config[key]
                with self.subTest(key=key), self.assertRaises(ToolError): self.compare()
        self.assertEqual(self.calls, [])

    def test_valid_body_edit_with_marker_on_wrong_target_never_compiles(self):
        self.original = "// @ 0x00001000\nint Wrong() { return 5; }\nint Target() { return 1; }\n"
        self.source.write_text(self.original)
        self.config["expected_source_sha256"] = hashlib.sha256(self.original.encode()).hexdigest()
        with self.environment(), self.assertRaises(experiment.TargetBindingError): self.compare()
        self.assertEqual(self.calls, [])
        self.assertFalse(json.loads((self.output / "target-preflight.json").read_text())["passed"])

    def test_frozen_symbol_does_not_hide_wrong_independent_object_selection(self):
        self.selected = "Wrong"
        with self.environment(), self.assertRaises(experiment.TargetBindingError): self.compare()
        self.assertEqual(self.calls, ["original"])

    def test_source_and_flags_receipt_mismatches_are_rejected(self):
        for tamper in ("source", "flags"):
            self.output = self.repo / ("comparison-" + tamper); self.tamper = tamper
            with self.environment(), self.subTest(tamper=tamper), self.assertRaisesRegex(ToolError, "sidecar"):
                self.compare()

    def test_changed_header_is_not_a_valid_comparison(self):
        self.tamper = "header"
        with self.environment(), self.assertRaisesRegex(experiment.BuildContextError, "Header identities"):
            self.compare()

    def test_legacy_nonreceipt_compile_cannot_be_scored(self):
        self.no_receipt = True
        with self.environment(), self.assertRaisesRegex(ToolError, "receipt"):
            self.compare()
        self.assertEqual(self.calls, ["original"])

    def ledger_environment(self):
        import run_ledger
        class Context:
            def __enter__(inner):
                inner.patches = [patch.object(run_ledger, "mutate", side_effect=lambda run, repo, operation: operation({})),
                    patch.object(run_ledger, "begin_function", side_effect=lambda *a, **k: self.order.append("baseline-event")),
                    patch.object(run_ledger, "note", side_effect=lambda *a: self.order.append("control-event")),
                    patch.object(run_ledger, "start_repair", side_effect=lambda *a, **k: self.order.append("repair-event")),
                    patch.object(run_ledger, "evaluate", side_effect=lambda *a: self.order.append("evaluated:" + a[3]))]
                for p in inner.patches: p.start()
                return {"run": self.repo / "ledger", "attempt_id": "new", "snapshot": self.repo / "snapshot"}
            def __exit__(inner, *args):
                for p in reversed(inner.patches): p.stop()
        return Context()

    def test_ledger_logs_candidate_before_evaluation_and_after_controls(self):
        with self.environment(), self.ledger_environment() as ledger: self.compare(ledger)
        self.assertLess(self.order.index("compile:control"), self.order.index("repair-event"))
        self.assertLess(self.order.index("repair-event"), self.order.index("compile:variant"))
        self.assertEqual(self.order[-1], "evaluated:fingerprint_match_pending")

    def test_control_failure_cannot_consume_a_repair_slot(self):
        self.control_drift = True
        with self.environment(), self.ledger_environment() as ledger, self.assertRaises(experiment.BuildContextError):
            self.compare(ledger)
        self.assertNotIn("repair-event", self.order)
        self.assertNotIn("variant", self.calls)

    def test_failed_candidate_is_logged_invalid_without_successful_sidecar(self):
        self.fail_variant = True
        with self.environment(), self.ledger_environment() as ledger, self.assertRaises(ToolError): self.compare(ledger)
        self.assertEqual(self.order[-1], "evaluated:invalid")
        self.assertTrue((self.output / "variant-compiler.log").is_file())

    def test_linked_and_transcribed_routes_stop_before_any_cpp_build(self):
        for kind in ("stubs", "gl", "transcribed"):
            self.output = self.repo / ("unsupported-" + kind)
            self.stub_route = "fixture.stubs" if kind == "stubs" else None
            self.transcribed = {"00001000": "inline assembly"} if kind == "transcribed" else {}
            self.config["flags"] = ["/GL"] if kind == "gl" else ["/O2"]
            with self.subTest(kind=kind), self.environment(), self.assertRaises(ToolError): self.compare()
        self.assertEqual(self.calls, [])

    def test_global_manifest_fallback_is_explicitly_unsupported_and_cannot_be_scored(self):
        self.selected = None
        with self.environment(), self.assertRaisesRegex(experiment.TargetBindingError, "global-manifest fallback"):
            self.compare()
        self.assertEqual(self.calls, ["original"])

    def test_link_time_options_in_both_flag_spellings_and_compiler_environment_never_compile(self):
        cases = [([flag], {"CL": "", "_CL_": ""})
                 for flag in ("-GL", "-GL+", "/LTCG:INCREMENTAL", "-LTCG")]
        cases += [(["/O2"], {"CL": cl, "_CL_": tail})
                  for cl, tail in (("/GL", ""), ("", "/GL+"), ('"-GL"', ""), ("", "/LTCG:OFF"))]
        for index, (flags, environment) in enumerate(cases):
            self.output = self.repo / f"effective-route-{index}"; self.config["flags"] = flags
            with self.subTest(flags=flags, env=environment), patch.dict(os.environ, environment), \
                    self.environment(), self.assertRaisesRegex(ToolError, "LTCG"):
                self.compare()
        self.assertEqual(self.calls, [])

    def test_explicit_disabled_gl_option_remains_an_ordinary_coff_route(self):
        self.config["flags"] = ["/GL-"]
        with patch.dict(os.environ, {"CL": "", "_CL_": ""}), self.environment():
            result = self.compare()
        self.assertTrue(result["fingerprint_passed"])

    def test_environment_route_change_during_refresh_stops_before_repair_launch(self):
        import eh_scan
        ledger = self.real_ledger(); ledger["refresh_launch_branch"] = "main"
        def fake_snapshot(project, branch, directory, *, previous=None):
            self.assertEqual(previous, ledger["snapshot"])
            directory.mkdir(); (directory / "snapshot.json").write_bytes(ledger["snapshot"].read_bytes())
            os.environ["_CL_"] = "/GL+"
        with patch.dict(os.environ, {"CL": "", "_CL_": ""}), self.environment(), \
                patch.object(eh_scan, "snapshot_ownership", side_effect=fake_snapshot), \
                self.assertRaisesRegex(ToolError, "LTCG"):
            self.compare(ledger)
        self.assertEqual(self.calls, ["original", "control"])
        state = json.loads((ledger["run"] / "ledger.json").read_text())
        self.assertEqual(state["rows"][0]["attempts"], [])

    def test_changed_candidate_compiler_is_detected_before_repair_dispatch(self):
        with self.environment(), self.ledger_environment() as ledger, \
                patch.object(experiment.safe_compiler, "compiler_identity", side_effect=[self.identity] * 4 + [{"compiler": "new"}]), \
                self.assertRaisesRegex(experiment.BuildContextError, "Candidate compiler identity"):
            self.compare(ledger)
        self.assertEqual(self.calls, ["original", "control"])
        self.assertNotIn("repair-event", self.order)

    def test_control_compiler_change_is_detected_before_control_dispatch(self):
        with self.environment(), patch.object(experiment.safe_compiler, "compiler_identity",
                side_effect=[self.identity] * 2 + [{"compiler": "new"}]), \
                self.assertRaisesRegex(experiment.BuildContextError, "production and scratch"):
            self.compare()
        self.assertEqual(self.calls, ["original"])

    def test_only_the_reviewed_original_parent_include_root_may_differ(self):
        common = {"compiler": "fixture", "environment": {"CL": ""}}
        root = {"path": "/fixture/include", "sha256": "a" * 64}
        parent = {"path": str(self.source.parent), "sha256": "b" * 64}
        original = {**common, "include_roots": [root]}
        allowed = {**common, "include_roots": [root, parent]}
        experiment.compare_compiler_context(original, allowed, self.source)
        for bad in ({**allowed, "compiler": "different"}, {**common, "include_roots": [parent]},
                    {**common, "include_roots": [root, {**parent, "path": "/unreviewed"}]}):
            with self.assertRaises(experiment.BuildContextError): experiment.compare_compiler_context(original, bad, self.source)

    def test_known_header_change_after_control_does_not_spend_a_repair(self):
        self.mutate_after_control = True
        with self.environment(), self.ledger_environment() as ledger, \
                self.assertRaisesRegex(experiment.BuildContextError, "before candidate launch"):
            self.compare(ledger)
        self.assertEqual(self.calls, ["original", "control"])
        self.assertNotIn("repair-event", self.order)

    def real_ledger(self, *, wrong_source=False):
        import run_ledger as L
        from _matching import git, timestamp
        from eh_scan import diff_paths, diff_stats
        subprocess.run(["git", "init", "-q", str(self.repo)], check=True)
        git(self.repo, "add", ".")
        git(self.repo, "-c", "user.name=Test", "-c", "user.email=test@example.invalid", "commit", "-qm", "fixture")
        base = git(self.repo, "rev-parse", "HEAD")
        contract = {"mode": "fixed_roster", "github": "fixture/project", "function_count": 1,
                    "max_active_workers": 1, "max_repairs_per_function": 1, "attempt_unit": "repair_launch"}
        source = self.source.relative_to(self.repo).as_posix()
        if wrong_source:
            source = "src/game/B.cpp"; (self.repo / source).write_text("// reserved elsewhere\n")
        rows = [{"address": "1000", "owner": "one", "source": source, "module": "match/slices/A"}]
        snapshot = self.repo / "initial-snapshot.json"
        data = {"github": contract["github"], "checked_at": timestamp(), "pull_requests": [], "claims": {}}
        snapshot.write_text(json.dumps(data))
        state = L.initialize(self.repo, base, contract, rows, snapshot)
        diff = "diff --git a/notes/claim b/notes/claim\n--- a/notes/claim\n+++ b/notes/claim\n@@ -0,0 +1 @@\n+claim\n"
        data.update(claims={str(0x1000): [{"pr": 7}]}, pull_requests=[{
            "number": 7, "author": "fixture", "draft": True, "url": "https://example.invalid/7", "head": base,
            "title": "fixture", "body": "", "diff": diff, "files": diff_paths(diff), "verified_diff_stats": diff_stats(diff)}])
        snapshot = self.repo / "claim-snapshot.json"; snapshot.write_text(json.dumps(data))
        state["approved_pr"] = 7; state["workers"]["one"] = "active"
        directory = self.repo / "ledger"; directory.mkdir(); (directory / "ledger.json").write_text(json.dumps(state))
        return {"run": directory, "snapshot": snapshot, "attempt_id": "repair-fixture"}

    def test_real_ledger_binds_actual_source_before_any_compilation(self):
        ledger = self.real_ledger(wrong_source=True)
        with self.environment(), self.assertRaisesRegex(ToolError, "reserved roster source"): self.compare(ledger)
        self.assertEqual(self.calls, [])
        state = json.loads((ledger["run"] / "ledger.json").read_text())
        self.assertEqual(state["rows"][0]["attempts"], [])

    def test_real_ledger_pins_immutable_phase_and_control_proof(self):
        ledger = self.real_ledger()
        with self.environment(): self.compare(ledger)
        state = json.loads((ledger["run"] / "ledger.json").read_text())
        self.assertEqual(state["rows"][0]["state"], "fingerprint_match_pending")
        for event in state["events"]:
            if "evidence" in event:
                pinned = event["evidence"]
                self.assertEqual(hashlib.sha256(Path(pinned["path"]).read_bytes()).hexdigest(), pinned["sha256"])
        attempt = state["rows"][0]["attempts"][0]
        invocation = json.loads(Path(attempt["input_evidence"]["path"]).read_text())
        proof = invocation["control_comparison"]
        self.assertEqual(hashlib.sha256(Path(proof["path"]).read_bytes()).hexdigest(), proof["sha256"])
        self.assertEqual(len(json.loads(Path(proof["path"]).read_text())["builds"]), 2)
        self.assertEqual(attempt["production_source"]["path"], str(self.source))

    def test_explicit_live_launch_refresh_runs_only_after_controls(self):
        import eh_scan
        ledger = self.real_ledger(); ledger["refresh_launch_branch"] = "main"
        def fake_snapshot(project, branch, directory, *, previous=None):
            self.assertEqual(self.calls, ["original", "control"])
            self.assertEqual((project, branch), ("fixture/project", "main"))
            self.assertEqual(previous, ledger["snapshot"])
            directory.mkdir(); (directory / "snapshot.json").write_bytes(ledger["snapshot"].read_bytes())
        with self.environment(), patch.object(eh_scan, "snapshot_ownership", side_effect=fake_snapshot) as refresh:
            self.compare(ledger)
        refresh.assert_called_once()
        state = json.loads((ledger["run"] / "ledger.json").read_text())
        self.assertIn("ownership-at-launch", state["rows"][0]["attempts"][0]["ownership"]["path"])


    def test_every_build_holds_the_checkout_lock_shared(self):
        # KIT-DECISIONS-20261130.md item 1: writers take it exclusively, so they wait for these builds.
        with self.environment(): self.compare()
        self.assertEqual(self.lock_states, ["shared", "shared", "shared"])
        self.assertEqual(self.lock_state(), "free")

    def test_candidate_discarded_for_changed_inputs_is_recorded_but_not_counted(self):
        import run_ledger as L
        ledger = self.real_ledger()
        self.fail_variant = True; self.fail_log = experiment.CACHE_INPUTS_CHANGED_LOG
        with self.environment(), self.assertRaises(experiment.InputsChangedError): self.compare(ledger)
        state = json.loads((ledger["run"] / "ledger.json").read_text())
        evaluation = state["rows"][0]["attempts"][0]["evaluation"]
        self.assertEqual((evaluation["status"], evaluation["discarded"]), ("invalid", L.INPUTS_CHANGED))
        # The contract allows one launch per function; the discarded one did not use it.
        self.fail_variant = False; self.output = self.repo / "comparison-2"; ledger["attempt_id"] = "repair-fixture-2"
        with self.environment(): self.compare(ledger)
        state = json.loads((ledger["run"] / "ledger.json").read_text())
        self.assertEqual(state["rows"][0]["state"], "fingerprint_match_pending")
        totals = L.summary(state)
        self.assertEqual((totals["repair_launches"], totals["counted_launches"]), (2, 1))

    def test_ordinary_candidate_failure_still_uses_the_launch(self):
        import run_ledger as L
        ledger = self.real_ledger(); self.fail_variant = True
        with self.environment(), self.assertRaisesRegex(ToolError, "variant compilation failed"): self.compare(ledger)
        state = json.loads((ledger["run"] / "ledger.json").read_text())
        self.assertNotIn("discarded", state["rows"][0]["attempts"][0]["evaluation"])
        self.assertEqual(L.summary(state)["counted_launches"], 1)


if __name__ == "__main__": unittest.main()
