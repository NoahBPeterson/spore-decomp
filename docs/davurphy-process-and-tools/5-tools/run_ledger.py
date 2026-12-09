#!/usr/bin/env python3
"""Local fixed-roster reservations and event accounting. Never compiles or publishes claims.

Ownership inputs are fresh complete snapshots from eh_scan.snapshot_ownership.
The ledger permits only the exact approved PR, never an account-wide exemption.
Historical matching_queue and archive records are not migrated or rewritten.
"""
import argparse
import base64
import copy
from collections import Counter
from contextlib import suppress
from datetime import datetime, timezone
import hashlib
import json
from pathlib import Path

from _matching import (ToolError, address, atomic_json, commit, git, main_guard,
                       output_directory, read_json, repository, require_ancestor,
                       run_lock, timestamp)
from eh_scan import diff_paths, diff_stats, ownership_hits
from spore_match.schema import decode_json, validate


def require(condition, message):
    if not condition:
        raise ToolError(message)


# A launch whose compile result experiment.py threw away because a checkout input changed while it ran
# (InputsChangedError). It stays recorded, with its evidence, but uses no budget: not the row's repair
# budget, the checkpoint threshold or the distinct-launch count (user decision, KIT-DECISIONS-20261130.md, item 1).
INPUTS_CHANGED = "inputs_changed_during_compile"
INPUTS_CHANGED_ERRORS = ("Source or compiler identity changed during compilation",
                         "Compiler/cache inputs changed during compilation; result discarded",
                         "Baseline source changed during variant compilation",
                         "Header changed after compiler input verification")


def counted(attempt):
    """False only for a launch the runner discarded because an input changed during its compile."""
    return (attempt["evaluation"] or {}).get("discarded") != INPUTS_CHANGED


def counted_launches(attempts):
    return sum(counted(a) for a in attempts)


def positive(value):
    return type(value) is int and value > 0


def pin(path):
    path = Path(path).expanduser().resolve()
    require(path.is_file(), f"Missing evidence file: {path}")
    return {"path": str(path), "sha256": hashlib.sha256(path.read_bytes()).hexdigest()}


def resource(repo, value):
    require(isinstance(value, str) and (value.startswith(("src/game/", "match/slices/", "match/include/", "match/synth/"))
                                       or value in ("match/manifest.txt", "match/clones.txt")),
            "Resources must be explicit contribution paths")
    require(".." not in Path(value).parts and "\\" not in value, "Unsafe resource path")
    path = (repo / value).resolve()
    require(repo in path.parents, "Resource escapes the checkout")
    return path.relative_to(repo).as_posix()


def snapshot(path, state, rows, approved_pr=None):
    """Check recorded freshness/fullness and exact PR ownership; no network is hidden here."""
    path = Path(path).expanduser().resolve()
    raw = path.read_bytes()
    data = decode_json(raw)
    require(data.get("github") == state["contract"]["github"], "Ownership snapshot belongs to another project")
    initial_branch = state.get("initial_ownership", {}).get("branch")
    require(initial_branch is None or data.get("branch") == initial_branch,
            "Ownership snapshot targets another upstream branch")
    checked = datetime.fromisoformat(data["checked_at"].replace("Z", "+00:00"))
    require(checked.tzinfo is not None, "Ownership time must include timezone")
    age = (datetime.now(timezone.utc) - checked).total_seconds()
    require(-5 <= age <= 120, "Generate a fresh complete live ownership snapshot (at most 120 seconds old)")
    require(isinstance(data.get("claims"), dict) and isinstance(data.get("pull_requests"), list),
            "Ownership snapshot is incomplete")
    claims = {}
    for key, entries in data["claims"].items():
        va = int(key, 16 if key.lower().startswith("0x") else 10)
        require(0 < va <= 0xffffffff and isinstance(entries, list) and
                all(isinstance(entry, dict) and positive(entry.get("pr")) for entry in entries),
                "Ownership snapshot has an invalid claim entry")
        claims.setdefault(va, []).extend(entries)
    data["claims"] = claims
    numbers = set()
    for pr in data["pull_requests"]:
        require(positive(pr.get("number")) and pr["number"] not in numbers
                and isinstance(pr.get("title"), str) and isinstance(pr.get("body"), str)
                and isinstance(pr.get("author"), str) and type(pr.get("draft")) is bool
                and isinstance(pr.get("url"), str) and isinstance(pr.get("head"), str),
                "Ownership snapshot has missing or duplicate PR metadata")
        numbers.add(pr["number"])
        # A PR that changes no files has an empty diff; eh_scan records one only when GitHub's live detail
        # reported 0 files, 0 additions and 0 deletions.
        empty = (pr["diff"] == "" and pr["files"] == [] and
                 pr["verified_diff_stats"] == {"additions": 0, "deletions": 0, "changed_files": 0})
        require(empty or (pr["diff"].startswith("diff --git ") and diff_stats(pr["diff"]) == pr["verified_diff_stats"]
                          and diff_paths(pr["diff"]) == pr["files"]), "Ownership snapshot has an incomplete PR diff")
    if approved_pr is not None:
        own = [pr for pr in data["pull_requests"] if pr["number"] == approved_pr]
        require(len(own) == 1, "Approved claim PR is not open in this snapshot")
        pr = own[0]
        require(pr["draft"] is True, "Keep the bound claim PR a draft until final review")
        if "branch" in data:
            base, head = pr.get("base_identity", {}), pr.get("head_identity", {})
            require(base.get("repo") == state["contract"]["github"].casefold() and
                    base.get("ref") == data["branch"] and base.get("sha") == pr["base"] and
                    head.get("repo") and head.get("ref") and head.get("sha") == pr["head"],
                    "Approved claim PR targets another project or branch, or its identity is incomplete")
        # A different active branch under our account is not this run's claim.
        require(git(state["repo"], "branch", "--show-current") == state["branch"], "Checkout branch changed")
        require_ancestor(Path(state["repo"]), commit(Path(state["repo"]), pr["head"]))
    for row in rows:
        hits = ownership_hits(address(row["address"]), row["resources"], data)
        if approved_pr is None:
            require(hits["unclaimed"] and hits["source_available"], f"Unavailable roster target {row['address']}")
        else:
            require(any(x["pr"] == approved_pr for x in hits["claims"]), "Target is not indexed under the approved PR")
            require(not any(x["pr"] != approved_pr for kind in ("claims", "pr_mentions", "source_overlaps")
                            for x in hits[kind]), f"Another PR conflicts with {row['address']}")
    return {"path": str(path), "sha256": hashlib.sha256(raw).hexdigest(),
            "checked_at": data["checked_at"], "approved_pr": approved_pr, "branch": data.get("branch")}


def initialize(repo, base, contract, roster, ownership):
    require(contract.get("mode") == "fixed_roster", "Use this ledger only for a fixed roster")
    for key in ("function_count", "max_active_workers", "max_repairs_per_function"):
        require(positive(contract.get(key)), f"Contract needs positive {key}")
    require(contract.get("attempt_unit") in ("repair_launch", "valid_comparison"),
            "Freeze attempt_unit as repair_launch or valid_comparison")
    if "repair_checkpoint_after" in contract:
        require(positive(contract["repair_checkpoint_after"]) and
                contract["repair_checkpoint_after"] <= contract["max_repairs_per_function"],
                "Checkpoint must be a positive repair count within the repair budget")
    require("require_early_stop_reason" not in contract or type(contract["require_early_stop_reason"]) is bool,
            "require_early_stop_reason must be an explicit boolean")
    require(isinstance(contract.get("github"), str) and contract["github"].count("/") == 1,
            "Contract needs explicit GitHub OWNER/REPO")
    require(isinstance(roster, list) and len(roster) == contract["function_count"], "Roster count differs from contract")
    rows, owners, seen = [], {}, set()
    for raw in roster:
        va = f"0x{address(raw['address']):08x}"
        require(va not in seen, "Duplicate roster address")
        seen.add(va)
        owner = raw["owner"]
        require(isinstance(owner, str) and bool(owner.strip()), "Empty owner")
        source, module = resource(repo, raw["source"]), resource(repo, raw["module"])
        require((repo / source).is_file(), "Roster source is missing")
        paths = sorted({source, *(resource(repo, p) for p in raw.get("headers", [])),
                        *(resource(repo, p) for p in raw.get("bookkeeping", [])),
                        *(module + "/" + n for n in ("manifest.txt", "nonmatching.txt", "partial.txt", "equivalent.txt"))})
        for path in paths:
            require(path not in owners or owners[path] == owner, f"Concurrent owners share resource {path}")
            owners[path] = owner
        rows.append({"address": va, "owner": owner, "source": source, "module": module,
                     "resources": paths, "initial_hashes": {p: pin(repo / p)["sha256"] for p in paths if (repo / p).is_file()},
                     "state": "unstarted", "attempts": [], "result": None})
    counts = Counter(row["owner"] for row in rows)
    if "functions_per_worker" in contract:
        require(positive(contract["functions_per_worker"]) and all(n == contract["functions_per_worker"] for n in counts.values()),
                "Each worker must receive exactly functions_per_worker")
    if "worker_count" in contract:
        require(positive(contract["worker_count"]) and len(counts) == contract["worker_count"], "Worker count differs from contract")
    if "max_total_workers" in contract:
        require(positive(contract["max_total_workers"]) and contract["max_total_workers"] >= len(counts),
                "Total worker budget is smaller than the initial roster")
    require("allow_handoff" not in contract or type(contract["allow_handoff"]) is bool,
            "allow_handoff must be an explicit boolean")
    branch = git(repo, "branch", "--show-current")
    require(bool(branch), "Use a named run branch")
    state = {"schema_version": 1, "record_type": "fixed_run_ledger", "repo": str(repo), "base": base,
             "branch": branch, "contract": contract, "created_at": timestamp(),
             "approved_pr": None, "stopped": False, "rows": rows, "resources": owners,
             "workers": {o: "reserved" for o in counts}, "events": []}
    state["initial_ownership"] = snapshot(ownership, state, rows)
    return state


def event(state, kind, **fields):
    state["events"].append({"sequence": len(state["events"]) + 1, "time": timestamp(), "kind": kind, **fields})


def mutate(run, repo, operation):
    """Atomic API used by receipt-capable scoring drivers, without hidden network calls."""
    run, repo = Path(run).resolve(), Path(repo).resolve()
    with run_lock(run):
        state = read_json(run / "ledger.json")
        require(state.get("record_type") == "fixed_run_ledger" and state["repo"] == str(repo), "Wrong ledger/repository")
        result = operation(state)
        atomic_json(run / "ledger.json", state)
        return result


def row_for(state, va):
    va = f"0x{address(va):08x}"
    row = next((r for r in state["rows"] if r["address"] == va), None)
    require(row is not None, "Address is not in the immutable roster")
    return row


def active(state, row):
    require(not state["stopped"], "Run is stopped; create a newly authorized run instead of resuming it")
    require(state["workers"][row["owner"]] == "active", "Activate the assigned worker first")


def source_binding(state, row, source):
    actual = Path(source).expanduser().resolve()
    expected = Path(state["repo"]) / row["source"]
    require(actual == expected and actual.is_file(), "Actual production source differs from reserved roster source")
    require(all(state["resources"].get(p) == row["owner"] for p in row["resources"]),
            "Production resources are reserved to another owner")
    return pin(actual)


def begin_function(state, va, ownership, evidence, *, source):
    row = row_for(state, va)
    active(state, row)
    actual = source_binding(state, row, source)
    require(row["state"] in ("unstarted", "in_progress"), "Function already ended")
    require_continuation(state, row, actual)
    require(state["approved_pr"] is not None, "Bind the indexed claim PR first")
    checked = snapshot(ownership, state, [row], state["approved_pr"])
    row["state"] = "in_progress"
    event(state, "baseline", address=row["address"], ownership=checked, production_source=actual, evidence=pin(evidence))


def note(state, va, kind, evidence):
    row = row_for(state, va)
    require(kind in ("preparation", "baseline", "control", "setup_failure", "control_failure", "validation"), "Unsupported phase")
    if kind not in ("preparation", "setup_failure", "control_failure"):
        active(state, row)
    require(row["state"] in ("unstarted", "in_progress", "interrupted", "fingerprint_match_pending"), "Function already ended")
    if kind in ("baseline", "control"):
        require(row["state"] in ("unstarted", "in_progress"), "Cannot restart controls after a fingerprint PASS or interruption")
    if kind == "baseline": row["state"] = "in_progress"
    event(state, kind, address=row["address"], evidence=pin(evidence))


def require_reviewed_repairs(attempts):
    for attempt in attempts:
        pins = (attempt["candidate"], attempt["input_evidence"], attempt["ownership"],
                attempt["evaluation"]["evidence"])
        require(all(pin(item["path"])["sha256"] == item["sha256"] for item in pins),
                "Reviewed repair evidence changed; restore the original evidence")


def require_continuation(state, row, actual):
    """Fail before repeated control builds as well as immediately before launch."""
    threshold = state["contract"].get("repair_checkpoint_after")
    if threshold is not None and counted_launches(row["attempts"]) >= threshold:
        review = row.get("continuation_checkpoint")
        require(review is not None, "Record the reviewed continuation checkpoint before another repair")
        count = len(review["attempts"])
        require(threshold <= counted_launches(review["attempts"]) and count <= len(row["attempts"]) and
                review["source"] == actual and
                review["attempts"] == row["attempts"][:count],
                "Checkpoint source or reviewed repair history changed; review again")
        require(pin(review["evidence"]["path"]) == review["evidence"] and
                all(pin(item["path"]) == item for item in review["native_evidence"]),
                "Checkpoint evidence changed; review again")
        require_reviewed_repairs(review["attempts"])


def start_repair(state, va, attempt_id, candidate, flags, ownership, *, source, evidence):
    row = row_for(state, va)
    active(state, row)
    actual = source_binding(state, row, source)
    require(row["state"] in ("unstarted", "in_progress"), "Function already ended; pending results advance through acceptance only")
    require(isinstance(attempt_id, str) and attempt_id.strip(), "Empty attempt ID")
    require(all(a["attempt_id"] != attempt_id for r in state["rows"] for a in r["attempts"]), "Duplicate attempt ID")
    require(not any(a["evaluation"] is None for a in row["attempts"]), "A prior repair is still in flight")
    require(not any((a["evaluation"] or {}).get("status") == "fingerprint_match_pending" for a in row["attempts"]),
            "Fingerprint PASS advances through acceptance, not another repair")
    require(counted_launches(row["attempts"]) < state["contract"]["max_repairs_per_function"], "Repair budget exhausted")
    require_continuation(state, row, actual)
    require(isinstance(flags, list) and bool(flags) and all(isinstance(x, str) and x for x in flags), "Use complete flags as an array")
    require(state["approved_pr"] is not None, "Bind the exact indexed claim PR before repairs")
    checked = snapshot(ownership, state, [row], state["approved_pr"])
    attempt = {"attempt_id": attempt_id, "candidate": pin(candidate), "production_source": actual,
               "input_evidence": pin(evidence), "flags": flags,
               "started_at": timestamp(), "ownership": checked, "evaluation": None}
    row["attempts"].append(attempt)
    row["state"] = "in_progress"
    event(state, "repair_launch", address=row["address"], owner=row["owner"], **attempt)
    return attempt


def checkpoint(state, va, evidence, *, source):
    """Record a coordinator's prospective continuation review, not a semantic proof."""
    row = row_for(state, va)
    active(state, row)
    actual = source_binding(state, row, source)
    threshold = state["contract"].get("repair_checkpoint_after")
    count = len(row["attempts"])
    require(threshold is not None and threshold <= counted_launches(row["attempts"]) < state["contract"]["max_repairs_per_function"]
            and row["state"] == "in_progress",
            "Review at or after the configured checkpoint with repair budget remaining")
    require(all(a["evaluation"] is not None and a["evaluation"]["status"] != "fingerprint_match_pending"
                for a in row["attempts"]), "Finish prior comparisons; a PASS never authorizes another repair")
    require_reviewed_repairs(row["attempts"])
    proof = read_json(evidence)
    require(type(proof.get("schema_version")) is int and proof["schema_version"] == 1 and
            proof.get("address") == row["address"] and type(proof.get("after_repairs")) is int and
            proof["after_repairs"] == count and proof.get("source_sha256") == actual["sha256"],
            "Checkpoint target, count or source identity disagrees")
    for key in ("reviewed_by", "next_hypothesis", "distinct_from_prior"):
        require(isinstance(proof.get(key), str) and bool(proof[key].strip()), f"Checkpoint needs {key}")
    require(isinstance(proof.get("native_evidence"), list) and bool(proof["native_evidence"]),
            "Checkpoint needs concrete native evidence files")
    require(all(isinstance(path, str) and path.strip() for path in proof["native_evidence"]),
            "Checkpoint native evidence must name files")
    native = [pin(path) for path in proof["native_evidence"]]
    review = {"source": actual, "attempts": copy.deepcopy(row["attempts"]),
              "evidence": pin(evidence), "native_evidence": native, "review": proof}
    row["continuation_checkpoint"] = review
    event(state, "continuation_checkpoint", address=row["address"], **copy.deepcopy(review))
    return review


def evaluate(state, va, attempt_id, status, evidence):
    row = row_for(state, va)
    worker = state["workers"][row["owner"]]
    if worker != "released":
        active(state, row)
    require(status in ("valid_failure", "invalid", "fingerprint_match_pending", "setup_failure"), "Unsupported evaluation status")
    require(row["attempts"] and row["attempts"][-1]["attempt_id"] == attempt_id, "Evaluation does not identify the latest repair")
    attempt = row["attempts"][-1]
    require(attempt["evaluation"] is None, "Repair was already evaluated; validation is a separate event")
    discarded = False
    if status == "invalid" and Path(evidence).suffix == ".json":
        with suppress(ToolError):
            proof = read_json(evidence)
            discarded = isinstance(proof, dict) and proof.get("discarded") == INPUTS_CHANGED
    if discarded:
        # Narrow: only the runner's own refusal, written beside this launch's input evidence.
        require(proof.get("status") == "invalid" and proof.get("error") in INPUTS_CHANGED_ERRORS and
                Path(evidence).resolve().parent == Path(attempt["input_evidence"]["path"]).parent,
                "A discarded launch must carry the runner's input-change refusal from its own output folder")
    attempt["evaluation"] = {"status": status, "evidence": pin(evidence), "finished_at": timestamp()}
    if discarded:
        attempt["evaluation"]["discarded"] = INPUTS_CHANGED
    if status == "fingerprint_match_pending" and worker == "active":
        row["state"] = "fingerprint_match_pending"
    event(state, "repair_evaluation", address=row["address"], attempt_id=attempt_id, **attempt["evaluation"])
    return attempt["evaluation"]


def finish(state, va, result_path):
    row = row_for(state, va)
    result_path = Path(result_path).resolve()
    raw = result_path.read_bytes()
    result = validate(decode_json(raw))
    process = result["extensions"].get("process")
    require(process is not None, "New ledger results require canonical extensions.process")
    require(not state["stopped"] or row["attempts"], "Stopped runs only accept results for launched work")
    require(result["target"]["address"] == row["address"] and result["context"]["owner"] == row["owner"]
            and result["source"]["path"] == row["source"], "Result target/owner/source differs from roster")
    require(process["repair_count"] == len(row["attempts"]), "Result repair count differs from recorded launches")
    if (state["contract"].get("require_early_stop_reason") and
            process["state"] in ("valid_failure", "invalid", "parked") and
            counted_launches(row["attempts"]) < state["contract"]["max_repairs_per_function"]):
        reason = result["extensions"].get("stopping_reason", {})
        require(isinstance(reason, dict) and reason.get("category") in
                ("unsupported_scope", "semantic_blocker", "no_supported_hypothesis",
                 "ownership_conflict", "build_or_binding_blocker") and
                isinstance(reason.get("detail"), str) and bool(reason["detail"].strip()),
                "Early completion needs a concrete categorized stopping_reason")
    require(row["state"] in ("unstarted", "in_progress", "fingerprint_match_pending", "interrupted")
            and (row["result"] is None or row["state"] == "fingerprint_match_pending"), "Function already has a terminal result")
    if row["attempts"]:
        last = row["attempts"][-1]
        require(result["attempt_id"] == last["attempt_id"], "Result identifies a different repair")
        measured = (last["evaluation"] or {}).get("status")
        expected = {"valid_failure": {"valid_failure"}, "invalid": {"invalid", "setup_failure"},
                    "fingerprint_match_pending": {"fingerprint_match_pending"},
                    "accepted_match": {"fingerprint_match_pending"}, "rejected_match": {"fingerprint_match_pending"}}
        if process["state"] in expected:
            require(measured in expected[process["state"]], "Result disagrees with its recorded repair evaluation")
        if measured == "fingerprint_match_pending":
            require(process["state"] in ("fingerprint_match_pending", "accepted_match", "rejected_match"),
                    "A fingerprint PASS must advance through acceptance")
    row["state"], row["result"] = process["state"], {
        "path": str(result_path), "sha256": hashlib.sha256(raw).hexdigest(), "record": result,
        "content_base64": base64.b64encode(raw).decode("ascii")}
    event(state, "function_result", address=row["address"], process_state=row["state"], result=copy.deepcopy(row["result"]))
    return row


def summary(state):
    counts = Counter(row["state"] for row in state["rows"])
    launches = sum(len(row["attempts"]) for row in state["rows"])
    valid = sum((a["evaluation"] or {}).get("status") in ("valid_failure", "fingerprint_match_pending")
                for row in state["rows"] for a in row["attempts"])
    evaluations = Counter((a["evaluation"] or {}).get("status", "in_flight")
                          for row in state["rows"] for a in row["attempts"])
    attempted = sum(counted_launches(row["attempts"]) > 0 if state["contract"]["attempt_unit"] == "repair_launch" else
                    any((a["evaluation"] or {}).get("status") in ("valid_failure", "fingerprint_match_pending") for a in row["attempts"])
                    for row in state["rows"])
    uncounted = sum(not counted(a) for row in state["rows"] for a in row["attempts"])
    return {"assigned_functions": len(state["rows"]), "states": dict(counts), "repair_launches": launches,
            "counted_launches": launches - uncounted, "discarded_inputs_changed": uncounted,
            "valid_comparisons": valid, "evaluations": dict(evaluations),
            "invalid_repairs": evaluations["invalid"], "in_flight_repairs": evaluations["in_flight"],
            "attempt_unit": state["contract"]["attempt_unit"],
            "functions_satisfying_attempt_unit": attempted, "accepted_matches": counts["accepted_match"],
            "auxiliary_events": dict(Counter(e["kind"] for e in state["events"] if e["kind"] in
                ("baseline", "control", "setup_failure", "control_failure", "validation"))),
            "stopped": state["stopped"]}


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--repo", required=True)
    p.add_argument("--run", type=Path, required=True)
    sub = p.add_subparsers(dest="command", required=True)
    init = sub.add_parser("init")
    init.add_argument("--base", required=True)
    init.add_argument("--contract", type=Path, required=True)
    init.add_argument("--roster", type=Path, required=True)
    init.add_argument("--snapshot", type=Path, required=True)
    bind = sub.add_parser("bind-claim")
    bind.add_argument("--pr", type=int, required=True)
    bind.add_argument("--snapshot", type=Path, required=True)
    activate = sub.add_parser("activate"); activate.add_argument("owner")
    start = sub.add_parser("repair-start")
    start.add_argument("address"); start.add_argument("--attempt-id", required=True)
    start.add_argument("--candidate", type=Path, required=True); start.add_argument("--flags-file", type=Path, required=True)
    start.add_argument("--source", type=Path, required=True, help="Actual production source; candidate may be a mapped scratch copy")
    start.add_argument("--evidence", type=Path, required=True, help="Pinned pre-invocation input/control proof")
    start.add_argument("--snapshot", type=Path, required=True)
    measured = sub.add_parser("evaluate")
    measured.add_argument("address"); measured.add_argument("--attempt-id", required=True)
    measured.add_argument("--status", required=True); measured.add_argument("--evidence", type=Path, required=True)
    done = sub.add_parser("finish"); done.add_argument("address"); done.add_argument("--result", type=Path, required=True)
    review = sub.add_parser("checkpoint"); review.add_argument("address")
    review.add_argument("--source", type=Path, required=True)
    review.add_argument("--evidence", type=Path, required=True)
    phase = sub.add_parser("note"); phase.add_argument("address")
    phase.add_argument("--kind", choices=("preparation", "baseline", "control", "setup_failure", "control_failure", "validation"), required=True)
    phase.add_argument("--evidence", type=Path, required=True)
    release = sub.add_parser("release"); release.add_argument("owner"); release.add_argument("--evidence", type=Path, required=True)
    hand = sub.add_parser("handoff"); hand.add_argument("owner"); hand.add_argument("new_owner"); hand.add_argument("--evidence", type=Path, required=True)
    stop = sub.add_parser("stop"); stop.add_argument("--evidence", type=Path, required=True)
    sub.add_parser("status")
    args = p.parse_args(argv)
    repo, run = repository(args.repo), args.run.expanduser().resolve()
    with run_lock(run):
        if args.command == "init":
            base = commit(repo, args.base); require_ancestor(repo, base)
            state = initialize(repo, base, read_json(args.contract), read_json(args.roster), args.snapshot)
            output_directory(run)
            try:
                atomic_json(run / "ledger.json", state)
            finally:
                if not (run / "ledger.json").exists():
                    with suppress(OSError):
                        run.rmdir()
        else:
            state = read_json(run / "ledger.json")
            require(state.get("record_type") == "fixed_run_ledger" and state["repo"] == str(repo), "Wrong ledger/repository")
            if args.command == "bind-claim":
                require(not state["stopped"] and state["approved_pr"] is None and args.pr > 0, "Claim PR is already bound or run stopped")
                checked = snapshot(args.snapshot, state, state["rows"], args.pr)
                state["approved_pr"] = args.pr; event(state, "claim_bound", evidence=checked)
            elif args.command == "activate":
                require(not state["stopped"] and state["approved_pr"] is not None, "Run stopped or claim PR not bound")
                require(state["workers"].get(args.owner) == "reserved", "Worker is not reserved")
                require(sum(v == "active" for v in state["workers"].values()) < state["contract"]["max_active_workers"], "Concurrency limit reached")
                state["workers"][args.owner] = "active"; event(state, "worker_active", owner=args.owner)
            elif args.command == "repair-start":
                start_repair(state, args.address, args.attempt_id, args.candidate, read_json(args.flags_file), args.snapshot,
                             source=args.source, evidence=args.evidence)
            elif args.command == "evaluate":
                evaluate(state, args.address, args.attempt_id, args.status, args.evidence)
            elif args.command == "finish":
                finish(state, args.address, args.result)
            elif args.command == "checkpoint":
                checkpoint(state, args.address, args.evidence, source=args.source)
            elif args.command == "note":
                note(state, args.address, args.kind, args.evidence)
            elif args.command == "handoff":
                require(not state["stopped"] and state["contract"].get("allow_handoff") is True, "Contract forbids handoff")
                require(state["workers"].get(args.owner) == "released" and args.new_owner not in state["workers"] and args.new_owner.strip(), "Release the old worker and use a fresh owner")
                require(len(state["workers"]) < state["contract"].get("max_total_workers", len(state["workers"])), "Total worker budget forbids a replacement")
                pending = [r for r in state["rows"] if r["owner"] == args.owner and r["state"] == "unstarted"]
                require(bool(pending), "No unstarted functions to hand off; ended attempts are not retried")
                for row in pending:
                    row["owner"] = args.new_owner
                    for path in row["resources"]:
                        state["resources"][path] = args.new_owner
                state["workers"][args.new_owner] = "reserved"
                event(state, "handoff", owner=args.owner, new_owner=args.new_owner, evidence=pin(args.evidence))
            elif args.command in ("release", "stop"):
                proof = pin(args.evidence)
                owners = list(state["workers"]) if args.command == "stop" else [args.owner]
                for owner in owners:
                    require(owner in state["workers"], "Unknown worker")
                    for row in state["rows"]:
                        if row["owner"] == owner and row["state"] == "in_progress": row["state"] = "interrupted"
                    state["workers"][owner] = "released"
                    event(state, "worker_released", owner=owner, evidence=proof)
                if args.command == "stop": state["stopped"] = True
            elif args.command != "status":
                raise ToolError("Unsupported command")
            if args.command != "status": atomic_json(run / "ledger.json", state)
        print(json.dumps(summary(state), indent=2))


if __name__ == "__main__":
    raise SystemExit(main_guard(main))
