"""Fixed-roster reservations/accounting against temporary Git and ownership fixtures.

No live project, PR, compiler, claim index or attempt archive is changed.
"""
import copy
import base64
import hashlib
from datetime import datetime, timedelta, timezone
import io
import json
from contextlib import redirect_stdout
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from _matching import ToolError, git, timestamp
import run_ledger as L
from eh_scan import diff_paths, diff_stats
from spore_match.schema import PROCESS_OUTCOMES, template


class RunLedgerTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(); self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name); self.repo = self.root / "repo"; self.repo.mkdir()
        subprocess.run(["git", "init", "-q", str(self.repo)], check=True)
        for path in ("tools/contrib/task.py", "tools/ci/gate.py", "tools/ci/fingerprint.py",
                     "src/game/A.cpp", "src/game/B.cpp", "src/game/Shared.h"):
            dest = self.repo / path; dest.parent.mkdir(parents=True, exist_ok=True); dest.write_text("// fixture\n")
        git(self.repo, "add", ".")
        git(self.repo, "-c", "user.name=Test", "-c", "user.email=test@example.invalid", "commit", "-qm", "fixture")
        self.base = git(self.repo, "rev-parse", "HEAD")
        self.contract = {"mode": "fixed_roster", "function_count": 4, "functions_per_worker": 2,
                         "worker_count": 2, "max_active_workers": 1, "max_repairs_per_function": 1,
                         "attempt_unit": "repair_launch", "github": "fixture/project", "allow_handoff": False}
        self.roster = [{"address": hex(va), "owner": owner, "source": f"src/game/{module}.cpp",
                        "module": f"match/slices/{module}", "headers": []}
                       for module, owner, vas in (("A", "one", (0x1000, 0x1010)), ("B", "two", (0x2000, 0x2010)))
                       for va in vas]
        self.ownership = self.root / "ownership.json"; self.write_snapshot()
        self.evidence = self.root / "evidence.txt"; self.evidence.write_text("fixture evidence\n")
        self.candidate = self.root / "candidate.cpp"; self.candidate.write_text("// prospective candidate\n")
        self.run = self.root / "run"

    def pr(self, number=7, *, title="fixed batch", body="", path="notes/claims.txt"):
        diff = f"diff --git a/{path} b/{path}\n--- a/{path}\n+++ b/{path}\n@@ -0,0 +1 @@\n+claim\n"
        return {"number": number, "author": "our-account", "draft": True, "url": f"https://example.invalid/pr/{number}",
                "head": self.base, "title": title, "body": body, "diff": diff,
                "files": diff_paths(diff), "verified_diff_stats": diff_stats(diff)}

    def write_snapshot(self, *, prs=None, indexed=False, **update):
        value = {"github": self.contract["github"], "checked_at": timestamp(), "remote_head": self.base,
                 "claims": {str(int(r["address"], 16)): [{"pr": 7}] for r in self.roster} if indexed else {},
                 "pull_requests": prs or []}
        value.update(update); self.ownership.write_text(json.dumps(value)); return value

    def state(self, active=True):
        self.write_snapshot()
        state = L.initialize(self.repo, self.base, self.contract, self.roster, self.ownership)
        self.write_snapshot(prs=[self.pr()], indexed=True)
        L.snapshot(self.ownership, state, state["rows"], 7)
        state["approved_pr"] = 7
        if active: state["workers"]["one"] = "active"
        return state

    def launch(self, state, va="1000", attempt="repair-1"):
        return L.start_repair(state, va, attempt, self.candidate, ["/O2"], self.ownership,
                              source=self.repo / L.row_for(state, va)["source"], evidence=self.evidence)

    def result(self, state, status, va="1000"):
        row = L.row_for(state, va)
        result = template(va, row["attempts"][-1]["attempt_id"] if row["attempts"] else "review-only", source=row["source"])
        result["context"]["owner"] = row["owner"]; result["outcome"] = PROCESS_OUTCOMES[status]
        result["extensions"]["process"] = {"state": status, "repair_count": len(row["attempts"])}
        if status == "accepted_match":
            result["validation"].update(production_match=True, affected_gate_passed=True, target_abi_audit_passed=True)
        if status == "rejected_match": result["validation"].update(production_match=True, affected_gate_passed=False)
        path = self.root / (status + "-result.json"); path.write_text(json.dumps(result)); return path

    def cli(self, *args):
        with redirect_stdout(io.StringIO()) as output:
            L.main(["--repo", str(self.repo), "--run", str(self.run), *args])
        return json.loads(output.getvalue())

    def init_cli(self):
        self.write_snapshot()
        contract, roster = self.root / "contract.json", self.root / "roster.json"
        contract.write_text(json.dumps(self.contract)); roster.write_text(json.dumps(self.roster))
        self.cli("init", "--base", self.base, "--contract", str(contract), "--roster", str(roster), "--snapshot", str(self.ownership))
        self.write_snapshot(prs=[self.pr()], indexed=True)
        self.cli("bind-claim", "--pr", "7", "--snapshot", str(self.ownership))

    def test_same_owner_reserves_and_attempts_siblings_under_exact_indexed_draft(self):
        state = self.state()
        for va in ("1000", "1010"):
            L.begin_function(state, va, self.ownership, self.evidence, source=self.repo / "src/game/A.cpp")
            self.launch(state, va, "repair-" + va)
            L.evaluate(state, va, "repair-" + va, "valid_failure", self.evidence)
            L.finish(state, va, self.result(state, "valid_failure", va))
        self.assertEqual(L.summary(state)["repair_launches"], 2)
        self.assertEqual(L.summary(state)["valid_comparisons"], 2)
        self.assertEqual(L.summary(state)["states"], {"valid_failure": 2, "unstarted": 2})

    def checkpoint_state(self):
        self.contract.update(max_repairs_per_function=4, repair_checkpoint_after=2,
                             require_early_stop_reason=True)
        state = self.state()
        for n in (1, 2):
            self.launch(state, attempt=f"repair-{n}")
            L.evaluate(state, "1000", f"repair-{n}", "valid_failure", self.evidence)
        return state

    def checkpoint_proof(self):
        path = self.root / "checkpoint.json"
        path.write_text(json.dumps({"schema_version": 1, "address": "0x00001000", "after_repairs": 2,
            "source_sha256": L.pin(self.repo / "src/game/A.cpp")["sha256"], "reviewed_by": "coordinator",
            "next_hypothesis": "Pin the two receiver loads before float reads.",
            "distinct_from_prior": "Prior controls changed pointer spelling without a load boundary.",
            "native_evidence": [str(self.evidence)]}))
        return path

    def test_third_repair_requires_prospective_checkpoint_and_fourth_keeps_ceiling(self):
        state = self.checkpoint_state()
        with self.assertRaisesRegex(ToolError, "checkpoint"):
            self.launch(state, attempt="repair-3")
        self.assertEqual(len(L.row_for(state, "1000")["attempts"]), 2)
        with self.assertRaisesRegex(ToolError, "checkpoint"):
            L.begin_function(state, "1000", self.ownership, self.evidence, source=self.repo / "src/game/A.cpp")
        L.checkpoint(state, "1000", self.checkpoint_proof(), source=self.repo / "src/game/A.cpp")
        for n in (3, 4):
            self.launch(state, attempt=f"repair-{n}")
            L.evaluate(state, "1000", f"repair-{n}", "valid_failure", self.evidence)
        with self.assertRaisesRegex(ToolError, "budget"):
            self.launch(state, attempt="repair-5")
        L.finish(state, "1000", self.result(state, "valid_failure"))

    def test_changed_checkpoint_inputs_never_authorize_a_later_repair(self):
        for changed in ("source", "review", "native"):
            with self.subTest(changed=changed):
                state = self.checkpoint_state(); proof = self.checkpoint_proof()
                L.checkpoint(state, "1000", proof, source=self.repo / "src/game/A.cpp")
                path = {"source": self.repo / "src/game/A.cpp", "review": proof, "native": self.evidence}[changed]
                original = path.read_bytes(); path.write_bytes(original + b"\n")
                with self.assertRaisesRegex(ToolError, "changed"):
                    self.launch(state, attempt="repair-3")
                path.write_bytes(original)

    def test_checkpoint_detects_changed_historical_evaluation(self):
        state = self.checkpoint_state()
        recorded = self.root / "comparison.json"
        recorded.write_text("comparison evidence")
        state["rows"][0]["attempts"][0]["evaluation"]["evidence"] = L.pin(recorded)
        L.checkpoint(state, "1000", self.checkpoint_proof(), source=self.repo / "src/game/A.cpp")
        recorded.write_text("different evidence")
        with self.assertRaisesRegex(ToolError, "Reviewed repair evidence changed"):
            self.launch(state, attempt="repair-3")

    def test_snapshot_address_aliases_preserve_conflicting_claims(self):
        state = self.state()
        data = json.loads(self.ownership.read_text())
        data["claims"]["0X00001000"] = [{"pr": 8}]
        self.ownership.write_text(json.dumps(data))
        with self.assertRaisesRegex(ToolError, "Another PR conflicts"):
            L.snapshot(self.ownership, state, state["rows"], 7)

    def test_checkpoint_needs_native_evidence_and_cannot_follow_pass(self):
        state = self.checkpoint_state(); path = self.checkpoint_proof()
        proof = json.loads(path.read_text()); proof["native_evidence"] = []; path.write_text(json.dumps(proof))
        with self.assertRaisesRegex(ToolError, "native evidence"):
            L.checkpoint(state, "1000", path, source=self.repo / "src/game/A.cpp")
        row = L.row_for(state, "1000"); row["state"] = "fingerprint_match_pending"
        with self.assertRaises(ToolError):
            L.checkpoint(state, "1000", self.checkpoint_proof(), source=self.repo / "src/game/A.cpp")

    def test_later_context_change_can_be_reviewed_again_without_extending_budget(self):
        state = self.checkpoint_state(); path = self.checkpoint_proof()
        L.checkpoint(state, "1000", path, source=self.repo / "src/game/A.cpp")
        self.launch(state, attempt="repair-3")
        L.evaluate(state, "1000", "repair-3", "valid_failure", self.evidence)
        (self.repo / "src/game/A.cpp").write_text("// coordinated sibling change\n")
        with self.assertRaisesRegex(ToolError, "changed"):
            self.launch(state, attempt="repair-4")
        path = self.checkpoint_proof(); proof = json.loads(path.read_text()); proof['after_repairs'] = 3
        path.write_text(json.dumps(proof)); L.checkpoint(state, "1000", path, source=self.repo / "src/game/A.cpp")
        self.launch(state, attempt="repair-4")
        L.evaluate(state, "1000", "repair-4", "valid_failure", self.evidence)
        with self.assertRaisesRegex(ToolError, "budget"):
            self.launch(state, attempt="repair-5")

    def test_early_negative_completion_requires_a_concrete_categorized_reason(self):
        state = self.checkpoint_state(); path = self.result(state, "valid_failure")
        with self.assertRaisesRegex(ToolError, "stopping_reason"):
            L.finish(state, "1000", path)
        result = json.loads(path.read_text()); result["extensions"]["stopping_reason"] = {
            "category": "unsupported_scope", "detail": "The remaining intrinsic declaration is outside the reviewed body scope."}
        path.write_text(json.dumps(result)); L.finish(state, "1000", path)
        self.assertEqual(L.row_for(state, "1000")["state"], "valid_failure")

    def test_invalid_checkpoint_contract_is_rejected(self):
        for threshold in (0, True, 5):
            self.contract.update(max_repairs_per_function=4, repair_checkpoint_after=threshold)
            with self.assertRaisesRegex(ToolError, "Checkpoint"):
                self.state()

    def test_cross_owner_source_module_and_header_collisions_are_rejected(self):
        for key, value in (("source", "src/game/A.cpp"), ("module", "match/slices/A"), ("headers", ["src/game/Shared.h"])):
            roster = copy.deepcopy(self.roster)
            if key == "headers": roster[0][key] = value
            roster[2][key] = value
            with self.subTest(key=key), self.assertRaisesRegex(ToolError, "share resource"):
                L.initialize(self.repo, self.base, self.contract, roster, self.ownership)

    def test_duplicates_and_incorrect_frozen_batch_sizes_are_rejected(self):
        for modify in (lambda rows: rows.pop(), lambda rows: rows[1].update(address="1000"),
                       lambda rows: rows[1].update(owner="two")):
            rows = copy.deepcopy(self.roster); modify(rows)
            with self.assertRaises(ToolError): L.initialize(self.repo, self.base, self.contract, rows, self.ownership)

    def test_another_draft_under_same_account_conflicts_by_title_body_diff_or_resource(self):
        state = self.state()
        for foreign in (self.pr(8, title="owns 0x1000"), self.pr(8, body="0x1000"),
                        self.pr(8, path="src/game/A.cpp"), self.pr(8, path="notes/0x1000.txt")):
            self.write_snapshot(prs=[self.pr(), foreign], indexed=True)
            with self.subTest(pr=foreign), self.assertRaisesRegex(ToolError, "Another PR"):
                self.launch(state)
            self.assertEqual(state["rows"][0]["attempts"], [])

    def test_claim_only_pr_with_no_files_is_accepted_but_a_malformed_empty_one_is_not(self):
        state = self.state()
        empty = {**self.pr(819, title="claim only"), "author": "someone-else", "diff": "", "files": [],
                 "verified_diff_stats": {"additions": 0, "deletions": 0, "changed_files": 0}}
        self.write_snapshot(prs=[self.pr(), empty], indexed=True)
        L.snapshot(self.ownership, state, state["rows"], 7)
        for bad in ({**empty, "verified_diff_stats": {"additions": 1, "deletions": 0, "changed_files": 1}},
                    {**empty, "files": ["src/game/A.cpp"]}):
            self.write_snapshot(prs=[self.pr(), bad], indexed=True)
            with self.subTest(bad=bad), self.assertRaisesRegex(ToolError, "incomplete PR diff"):
                L.snapshot(self.ownership, state, state["rows"], 7)

    def test_own_claim_requires_exact_index_freshness_and_full_diff(self):
        state = self.state()
        cases = [{"claims": {}}, {"checked_at": (datetime.now(timezone.utc) - timedelta(seconds=180)).isoformat()},
                 {"pull_requests": []}, {"pull_requests": [self.pr(), self.pr()]},
                 {"pull_requests": [{**self.pr(), "diff": "truncated"}]}]
        for changes in cases:
            self.write_snapshot(prs=[self.pr()], indexed=True, **changes)
            with self.subTest(changes=changes), self.assertRaises(ToolError): self.launch(state)

    def test_contract_unit_is_required_and_budget_cannot_expand(self):
        broken = copy.deepcopy(self.contract); del broken["attempt_unit"]
        with self.assertRaises(ToolError): L.initialize(self.repo, self.base, broken, self.roster, self.ownership)
        state = self.state(); self.launch(state)
        with self.assertRaises(ToolError): self.launch(state, attempt="repair-2")
        L.evaluate(state, "1000", "repair-1", "invalid", self.evidence)
        with self.assertRaisesRegex(ToolError, "budget"): self.launch(state, attempt="repair-2")
        self.assertEqual(L.summary(state)["repair_launches"], 1)

    def test_baselines_controls_failures_and_validation_do_not_inflate_attempts(self):
        state = self.state()
        for kind in ("baseline", "control", "setup_failure", "control_failure", "validation"):
            L.note(state, "1000", kind, self.evidence)
        totals = L.summary(state)
        self.assertEqual(totals["repair_launches"], 0); self.assertEqual(totals["functions_satisfying_attempt_unit"], 0)
        self.launch(state); L.evaluate(state, "1000", "repair-1", "invalid", self.evidence)
        self.assertEqual(L.summary(state)["valid_comparisons"], 0)
        self.assertEqual(L.summary(state)["functions_satisfying_attempt_unit"], 1)
        state["contract"]["attempt_unit"] = "valid_comparison"  # Isolated copy models a separately frozen contract.
        self.assertEqual(L.summary(state)["functions_satisfying_attempt_unit"], 0)

    def test_results_must_match_roster_launch_count_and_evaluation(self):
        state = self.state(); self.launch(state); L.evaluate(state, "1000", "repair-1", "invalid", self.evidence)
        with self.assertRaisesRegex(ToolError, "evaluation"):
            L.finish(state, "1000", self.result(state, "valid_failure"))
        path = self.result(state, "invalid"); result = json.loads(path.read_text())
        for update in (lambda r: r["extensions"]["process"].update(repair_count=2),
                       lambda r: r["context"].update(owner="two"), lambda r: r["source"].update(path="src/game/B.cpp")):
            changed = copy.deepcopy(result); update(changed); path.write_text(json.dumps(changed))
            with self.assertRaises(ToolError): L.finish(state, "1000", path)
        path.write_text(json.dumps(result)); L.finish(state, "1000", path)
        with self.assertRaisesRegex(ToolError, "already"): L.finish(state, "1000", path)

    def test_parked_and_unstarted_are_not_failures_or_repairs(self):
        state = self.state(); L.finish(state, "1000", self.result(state, "parked"))
        totals = L.summary(state)
        self.assertEqual(totals["states"], {"parked": 1, "unstarted": 3})
        self.assertEqual(totals["repair_launches"], 0); self.assertEqual(totals["accepted_matches"], 0)

    def test_pending_advances_to_acceptance_without_another_repair(self):
        state = self.state(); state["contract"]["max_repairs_per_function"] = 2; self.launch(state)
        L.evaluate(state, "1000", "repair-1", "fingerprint_match_pending", self.evidence)
        with self.assertRaises(ToolError): self.launch(state, attempt="repair-2")
        with self.assertRaises(ToolError): L.note(state, "1000", "baseline", self.evidence)
        L.finish(state, "1000", self.result(state, "fingerprint_match_pending"))
        self.assertEqual(L.summary(state)["accepted_matches"], 0)
        with self.assertRaises(ToolError): self.launch(state, attempt="repair-2")
        L.finish(state, "1000", self.result(state, "accepted_match"))
        self.assertEqual(L.summary(state)["accepted_matches"], 1)
        self.assertEqual(L.summary(state)["repair_launches"], 1)

    def test_actual_source_must_equal_the_reserved_source_at_baseline_and_launch(self):
        state = self.state(); foreign = self.repo / "src/game/B.cpp"
        with self.assertRaisesRegex(ToolError, "reserved roster source"):
            L.begin_function(state, "1000", self.ownership, self.evidence, source=foreign)
        with self.assertRaisesRegex(ToolError, "reserved roster source"):
            L.start_repair(state, "1000", "repair-1", self.candidate, ["/O2"], self.ownership,
                           source=foreign, evidence=self.evidence)
        self.assertEqual(L.summary(state)["repair_launches"], 0)

    def test_pending_event_preserves_the_old_pinned_record_after_finalization(self):
        state = self.state(); self.launch(state)
        L.evaluate(state, "1000", "repair-1", "fingerprint_match_pending", self.evidence)
        pending = self.result(state, "fingerprint_match_pending"); L.finish(state, "1000", pending)
        first = copy.deepcopy(state["events"][-1])
        accepted = self.result(state, "accepted_match"); pending.write_bytes(accepted.read_bytes())
        L.finish(state, "1000", pending)
        saved = [e for e in state["events"] if e["kind"] == "function_result"]
        self.assertEqual(saved[0], first)
        self.assertEqual(saved[0]["result"]["record"]["extensions"]["process"]["state"], "fingerprint_match_pending")
        self.assertNotEqual(saved[0]["result"]["sha256"], saved[1]["result"]["sha256"])
        self.assertEqual(hashlib.sha256(base64.b64decode(saved[0]["result"]["content_base64"])).hexdigest(),
                         saved[0]["result"]["sha256"])

    def test_invalid_and_inflight_evaluations_survive_later_terminal_success_or_failure(self):
        state = self.state(); state["contract"]["max_repairs_per_function"] = 2
        self.launch(state); L.evaluate(state, "1000", "repair-1", "invalid", self.evidence)
        self.launch(state, attempt="repair-2")
        totals = L.summary(state)
        self.assertEqual(totals["invalid_repairs"], 1); self.assertEqual(totals["in_flight_repairs"], 1)
        L.evaluate(state, "1000", "repair-2", "valid_failure", self.evidence)
        L.finish(state, "1000", self.result(state, "valid_failure"))
        totals = L.summary(state)
        self.assertEqual(totals["invalid_repairs"], 1); self.assertEqual(totals["in_flight_repairs"], 0)
        self.assertEqual(totals["evaluations"], {"invalid": 1, "valid_failure": 1})
        self.assertEqual(totals["functions_satisfying_attempt_unit"], 1)

    def test_scratch_pass_can_be_rejected_by_final_production_failure(self):
        state = self.state(); self.launch(state)
        L.evaluate(state, "1000", "repair-1", "fingerprint_match_pending", self.evidence)
        path = self.result(state, "rejected_match"); result = json.loads(path.read_text())
        result["validation"].update(production_match=False, affected_gate_passed=None)
        path.write_text(json.dumps(result)); L.finish(state, "1000", path)
        self.assertEqual(L.summary(state)["states"]["rejected_match"], 1)
        self.assertEqual(L.summary(state)["accepted_matches"], 0)

    def test_pure_rename_of_reserved_source_blocks_another_pr(self):
        state = self.state()
        diff = ("diff --git a/src/game/A.cpp b/src/game/Renamed.cpp\n"
                "similarity index 100%\nrename from src/game/A.cpp\nrename to src/game/Renamed.cpp\n")
        foreign = self.pr(8); foreign.update(diff=diff, files=diff_paths(diff), verified_diff_stats=diff_stats(diff))
        self.write_snapshot(prs=[self.pr(), foreign], indexed=True)
        with self.assertRaisesRegex(ToolError, "Another PR"): self.launch(state)

    def test_bound_claim_must_stay_draft(self):
        state = self.state(); own = self.pr(); own["draft"] = False
        self.write_snapshot(prs=[own], indexed=True)
        with self.assertRaisesRegex(ToolError, "draft"): self.launch(state)

    def test_explicit_extra_bookkeeping_is_reserved_across_owners(self):
        self.roster[0]["bookkeeping"] = ["match/slices/old/nonmatching.txt"]
        self.roster[2]["bookkeeping"] = ["match/slices/old/nonmatching.txt"]
        with self.assertRaisesRegex(ToolError, "share resource"):
            L.initialize(self.repo, self.base, self.contract, self.roster, self.ownership)

    def test_cli_concurrency_stop_and_reinit_preserve_existing_records(self):
        self.init_cli(); self.cli("activate", "one")
        before = (self.run / "ledger.json").read_bytes()
        with self.assertRaises(ToolError): self.cli("activate", "two")
        self.assertEqual(before, (self.run / "ledger.json").read_bytes())
        self.cli("note", "1000", "--kind", "baseline", "--evidence", str(self.evidence))
        stopped = self.cli("stop", "--evidence", str(self.evidence))
        self.assertTrue(stopped["stopped"]); self.assertEqual(stopped["states"]["interrupted"], 1)
        before = (self.run / "ledger.json").read_bytes()
        with self.assertRaises(ToolError): self.cli("activate", "one")
        with self.assertRaises(ToolError): self.cli("handoff", "one", "fresh", "--evidence", str(self.evidence))
        with self.assertRaises(ToolError): self.init_cli()
        self.assertEqual(before, (self.run / "ledger.json").read_bytes())
        self.assertEqual(self.cli("status"), stopped)

    def test_late_inflight_metadata_after_stop_cannot_launch_more_work(self):
        state = self.state(); self.launch(state)
        state["stopped"] = True; state["workers"]["one"] = "released"; state["rows"][0]["state"] = "interrupted"
        L.evaluate(state, "1000", "repair-1", "invalid", self.evidence)
        L.finish(state, "1000", self.result(state, "invalid"))
        with self.assertRaisesRegex(ToolError, "stopped"): self.launch(state, "1010", "new")
        with self.assertRaisesRegex(ToolError, "launched work"):
            L.finish(state, "1010", self.result(state, "parked", "1010"))
        self.assertEqual(L.summary(state)["repair_launches"], 1)

    def test_release_allows_a_late_evaluation_without_reactivation(self):
        self.init_cli()
        self.cli("activate", "one")
        L.mutate(self.run, self.repo, self.launch)
        self.cli("release", "one", "--evidence", str(self.evidence))
        status = self.cli("evaluate", "1000", "--attempt-id", "repair-1", "--status", "invalid",
                          "--evidence", str(self.evidence))
        self.assertEqual(status["invalid_repairs"], 1)
        self.assertEqual(status["in_flight_repairs"], 0)
        self.assertEqual(status["states"]["interrupted"], 1)

    def test_pending_pass_cannot_be_replaced_with_interruption(self):
        state = self.state()
        self.launch(state)
        L.evaluate(state, "1000", "repair-1", "fingerprint_match_pending", self.evidence)
        L.finish(state, "1000", self.result(state, "fingerprint_match_pending"))
        with self.assertRaisesRegex(ToolError, "advance through acceptance"):
            L.finish(state, "1000", self.result(state, "interrupted"))
        L.finish(state, "1000", self.result(state, "accepted_match"))

    def test_failed_init_is_retryable(self):
        with patch.object(L, "atomic_json", side_effect=OSError("injected first write failure")):
            with self.assertRaises(OSError):
                self.init_cli()
        self.assertFalse(self.run.exists())
        self.init_cli()
        self.assertTrue((self.run / "ledger.json").is_file())

    def test_replaced_roster_source_cannot_point_outside_checkout(self):
        state = self.state()
        source = self.repo / "src/game/A.cpp"
        source.unlink()
        source.symlink_to(self.candidate)
        with self.assertRaisesRegex(ToolError, "differs from reserved roster source"):
            self.launch(state)

    def test_handoff_needs_explicit_policy_and_preserves_ended_rows_and_budget(self):
        self.contract.update(allow_handoff=True, max_total_workers=3)
        self.roster[0]["headers"] = ["src/game/Shared.h"]
        self.init_cli(); self.cli("activate", "one")
        self.cli("finish", "1000", "--result", str(self.result(json.loads((self.run / "ledger.json").read_text()), "parked")))
        self.cli("release", "one", "--evidence", str(self.evidence))
        self.cli("handoff", "one", "fresh", "--evidence", str(self.evidence))
        state = json.loads((self.run / "ledger.json").read_text())
        self.assertEqual(state["rows"][0]["owner"], "one"); self.assertEqual(state["rows"][1]["owner"], "fresh")
        self.assertEqual(state["resources"]["src/game/Shared.h"], "one")
        self.assertEqual(state["resources"]["src/game/A.cpp"], "fresh")
        self.assertEqual(state["contract"]["max_repairs_per_function"], 1)
        self.assertEqual(L.summary(state)["repair_launches"], 0)

    def test_mutation_is_atomic_on_rejection(self):
        self.init_cli(); before = (self.run / "ledger.json").read_bytes()
        def bad(state):
            state["stopped"] = True
            raise ToolError("reject partial mutation")
        with self.assertRaises(ToolError): L.mutate(self.run, self.repo, bad)
        self.assertEqual(before, (self.run / "ledger.json").read_bytes())

    def discard_proof(self, folder=None, error="Source or compiler identity changed during compilation"):
        folder = folder or self.evidence.parent; folder.mkdir(parents=True, exist_ok=True)
        path = folder / "repair-evaluation.json"
        path.write_text(json.dumps({"status": "invalid", "error": error, "discarded": L.INPUTS_CHANGED}))
        return path

    def test_launch_discarded_for_changed_inputs_uses_no_budget(self):
        # User decision 2026-11-30 (KIT-DECISIONS-20261130.md item 1): "Don't keep the count".
        state = self.state()
        self.launch(state, attempt="repair-1")
        L.evaluate(state, "1000", "repair-1", "invalid", self.discard_proof())
        self.assertEqual(L.row_for(state, "1000")["attempts"][0]["evaluation"]["discarded"], L.INPUTS_CHANGED)
        totals = L.summary(state)
        self.assertEqual((totals["repair_launches"], totals["counted_launches"], totals["discarded_inputs_changed"],
                          totals["functions_satisfying_attempt_unit"]), (1, 0, 1, 0))
        self.launch(state, attempt="repair-2")
        L.evaluate(state, "1000", "repair-2", "valid_failure", self.evidence)
        with self.assertRaisesRegex(ToolError, "budget"):
            self.launch(state, attempt="repair-3")
        L.finish(state, "1000", self.result(state, "valid_failure"))
        self.assertEqual(L.row_for(state, "1000")["result"]["record"]["extensions"]["process"]["repair_count"], 2)
        self.assertEqual(L.summary(state)["counted_launches"], 1)

    def test_discard_needs_the_runners_refusal_from_the_launch_folder(self):
        for name, proof in (("other error", lambda: self.discard_proof(error="variant compilation failed")),
                            ("other folder", lambda: self.discard_proof(self.root / "elsewhere"))):
            with self.subTest(name):
                state = self.state(); self.launch(state)
                with self.assertRaisesRegex(ToolError, "input-change refusal"):
                    L.evaluate(state, "1000", "repair-1", "invalid", proof())
                self.assertIsNone(L.row_for(state, "1000")["attempts"][0]["evaluation"])

    def test_other_invalid_launches_still_count(self):
        state = self.state(); self.launch(state)
        failed = self.root / "failed-evaluation.json"
        failed.write_text(json.dumps({"status": "invalid", "error": "variant compilation failed; see variant-compiler.log"}))
        L.evaluate(state, "1000", "repair-1", "invalid", failed)
        self.assertNotIn("discarded", L.row_for(state, "1000")["attempts"][0]["evaluation"])
        with self.assertRaisesRegex(ToolError, "budget"):
            self.launch(state, attempt="repair-2")

    def test_checkpoint_threshold_counts_only_counted_launches(self):
        self.contract.update(max_repairs_per_function=4, repair_checkpoint_after=2)
        state = self.state()
        self.launch(state, attempt="repair-1"); L.evaluate(state, "1000", "repair-1", "valid_failure", self.evidence)
        self.launch(state, attempt="repair-2"); L.evaluate(state, "1000", "repair-2", "invalid", self.discard_proof())
        self.launch(state, attempt="repair-3"); L.evaluate(state, "1000", "repair-3", "valid_failure", self.evidence)
        with self.assertRaisesRegex(ToolError, "checkpoint"):
            self.launch(state, attempt="repair-4")


if __name__ == "__main__": unittest.main()
