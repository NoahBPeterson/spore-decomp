"""Canonical process state assertions must not contradict v2 outcomes/checks."""
import copy
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from spore_match.schema import PROCESS_OUTCOMES, ResultError, template, validate, verification_status


class ProcessResultTests(unittest.TestCase):
    def record(self, state):
        value = template("1000", "process-test")
        value["outcome"] = PROCESS_OUTCOMES[state]
        value["extensions"]["process"] = {"state": state, "repair_count": 0 if state in ("parked", "interrupted") else 1}
        if state == "accepted_match":
            value["validation"].update(production_match=True, affected_gate_passed=True, target_abi_audit_passed=True)
        if state == "rejected_match":
            value["validation"].update(production_match=True, target_abi_audit_passed=False)
        return value

    def test_all_supported_state_outcome_pairs(self):
        for state in PROCESS_OUTCOMES:
            with self.subTest(state=state):
                validate(self.record(state))

    def test_every_wrong_outcome_is_rejected(self):
        for state, expected in PROCESS_OUTCOMES.items():
            for outcome in ("match", "no_match", "skipped", "incomplete", "unknown"):
                if outcome == expected: continue
                value = self.record(state); value["outcome"] = outcome
                with self.subTest(state=state, outcome=outcome), self.assertRaises(ResultError):
                    validate(value)

    def test_parked_verified_counterexample_is_rejected_on_both_entry_points(self):
        value = self.record("parked"); value["outcome"] = "match"
        value["validation"] = dict.fromkeys(value["validation"], True)
        for check in (validate, verification_status):
            with self.assertRaises(ResultError): check(value)

    def test_repair_counts_are_real_nonnegative_integers(self):
        for count in (None, True, -1, 1.5, "1"):
            value = self.record("invalid"); value["extensions"]["process"]["repair_count"] = count
            with self.subTest(count=count), self.assertRaises(ResultError): validate(value)

    def test_parked_never_has_repairs_and_scored_states_need_one(self):
        value = self.record("parked"); value["extensions"]["process"]["repair_count"] = 1
        with self.assertRaises(ResultError): validate(value)
        for state in set(PROCESS_OUTCOMES) - {"parked", "interrupted"}:
            value = self.record(state); value["extensions"]["process"]["repair_count"] = 0
            with self.subTest(state=state), self.assertRaises(ResultError): validate(value)

    def test_unstarted_unknown_and_missing_process_states_do_not_validate(self):
        for process in ({}, {"state": "unstarted", "repair_count": 0}, {"state": "typo", "repair_count": 0}, None):
            value = template("1000", "test"); value["extensions"]["process"] = process
            with self.subTest(process=process), self.assertRaises(ResultError): validate(value)

    def test_accepted_match_requires_all_actual_canonical_checks(self):
        for field in ("production_match", "affected_gate_passed", "target_abi_audit_passed"):
            for unknown in (None, False):
                value = self.record("accepted_match"); value["validation"][field] = unknown
                with self.subTest(field=field, value=unknown), self.assertRaises(ResultError): validate(value)
        value = self.record("accepted_match"); value["validation"]["module_gate_passed"] = False
        with self.assertRaises(ResultError): validate(value)

    def test_pending_is_not_verified_or_already_rejected(self):
        value = self.record("fingerprint_match_pending")
        value["validation"].update(production_match=True, module_gate_passed=True, target_abi_audit_passed=True)
        self.assertEqual(verification_status(value), "incomplete")
        value["validation"]["target_abi_audit_passed"] = False
        with self.assertRaises(ResultError): validate(value)
        value = self.record("fingerprint_match_pending")
        value["validation"] = dict.fromkeys(value["validation"], True)
        with self.assertRaises(ResultError): validate(value)

    def test_rejected_match_needs_measured_match_and_failed_acceptance(self):
        for failed in ("production_match", "target_abi_audit_passed", "affected_gate_passed"):
            value = self.record("rejected_match"); value["validation"] = dict.fromkeys(value["validation"])
            value["validation"][failed] = False
            validate(value)
        value["validation"].update(production_match=True, affected_gate_passed=True, target_abi_audit_passed=True,
                                   module_gate_passed=False)
        self.assertEqual(verification_status(validate(value)), "recorded_failure")
        value["validation"] = dict.fromkeys(value["validation"])
        with self.assertRaises(ResultError): validate(value)

    def test_legacy_without_canonical_process_is_not_rewritten(self):
        value = template("1000", "historical")
        value["extensions"]["eh200"] = {"status": "invalid"}
        before = copy.deepcopy(value)
        self.assertEqual(validate(value), before)
        self.assertEqual(verification_status(value), "incomplete")


if __name__ == "__main__": unittest.main()
