'''Run-local wrapper for the guarded matching toolkit. Production source stays frozen.'''
import argparse
import difflib
from datetime import datetime, timezone
import fcntl
import json
from pathlib import Path
import re
import subprocess
import sys

RUN = Path(__file__).resolve().parent
KIT = RUN / "toolkit"
sys.path.insert(0, str(KIT))
from _matching import address, atomic_json, timestamp
import eh_scan
import run_ledger
from source_guard import inspect_method, read_source
from spore_match.schema import PROCESS_OUTCOMES, template, validate

REPO = Path("/mnt/mslug-hdd/spore/spore-BATCHNAME")
WORKERS = REPO / "work/scratch/runs/BATCHNAME/workers"
PROJECT = "NoahBPeterson/spore-decomp"
LEDGER = RUN / "ledger"


def numbered_reports(directory):
    return sorted(directory.glob("repair-*/report.json"), key=lambda p: p.parent.name)


def git_patch(before, after, path):
    """A unified diff that git apply accepts (fresh100-c2scope-20261129, 0x00b5e050).

    difflib leaves out the "\\ No newline at end of file" marker, so a slice that ends without a newline gave a
    patch git called corrupt. Lines are split on "\\n" only, as git does (str.splitlines also splits on \\f, \\v and
    others, which would put the marker in the middle of a line)."""
    def lines(text):
        parts = text.split("\n")
        return [p + "\n" for p in parts[:-1]] + ([parts[-1]] if parts[-1] else [])
    out = []
    for line in difflib.unified_diff(lines(before), lines(after), fromfile="a/" + path, tofile="b/" + path):
        out.append(line if line.endswith("\n") else line + "\n\\ No newline at end of file\n")
    return "".join(out)


def fresh_ownership():
    """Share only complete API snapshots with ample time left for the guarded compile."""
    pool = RUN / "worker-ownership"
    pool.mkdir(exist_ok=True)
    with (pool / "refresh.lock").open("a") as lock:
        fcntl.flock(lock, fcntl.LOCK_EX)
        snapshots = sorted(pool.glob("*/snapshot.json"))
        previous = snapshots[-1] if snapshots else RUN / "ownership-publish-claim/snapshot.json"
        data = json.loads(previous.read_text())
        now = datetime.now(timezone.utc)
        checked = datetime.fromisoformat(data["checked_at"].replace("Z", "+00:00"))
        if 0 <= (now - checked).total_seconds() <= 55:
            return previous
        directory = pool / now.strftime("%Y%m%dT%H%M%S%fZ")
        eh_scan.snapshot_ownership(PROJECT, "main", directory, previous=previous)
        return directory / "snapshot.json"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("body", "launch", "finish"))
    parser.add_argument("owner")
    parser.add_argument("address")
    parser.add_argument("--body", type=Path, help="Replacement body interior, without braces")
    parser.add_argument("--why", help="Native-backed hypothesis or reason for a terminal outcome")
    parser.add_argument("--category", default="no_supported_hypothesis")
    parser.add_argument("--best", type=Path, help="Optional report.json for the best tested comparison")
    args = parser.parse_args()
    va = f"{address(args.address):08x}"
    state = json.loads((LEDGER / "ledger.json").read_text())
    row = run_ledger.row_for(state, va)
    run_ledger.require(row["owner"] == args.owner, "Address is owned by another worker")
    run_ledger.require(state["approved_pr"] == int((RUN / "draft-number.txt").read_text()), "Exact indexed draft is not bound")
    run_ledger.require(state["workers"][args.owner] == "active", "Worker has not been activated")
    packet = json.loads((RUN / "packets" / (va + ".json")).read_text())
    source = REPO / row["source"]
    selector = {"signature": packet["target_declaration"]}
    code = read_source(source)
    info = inspect_method(code, selector)
    run_ledger.require(info["source_sha256"] == packet["source_sha256"], "Production source changed")
    if args.action == "body":
        print(info["body"][1:-1], end="")
        return 0

    task_dir = WORKERS / args.owner / va
    task_dir.mkdir(parents=True, exist_ok=True)
    attempts = row["attempts"]
    if args.action == "launch":
        run_ledger.require(args.body is not None and args.why and args.why.strip(),
                           "Provide --body and a native-backed --why")
        run_ledger.require("0x"+va != (RUN / "held-address.txt").read_text().strip() or (RUN / "release-held-address.txt").is_file(),
                           "Held assignment needs a coordinator release")
        run_ledger.require(row["state"] in ("unstarted", "in_progress"), "Function has already ended")
        number = len(list(task_dir.glob("setup-*"))) + 1
        setup = task_dir / f"setup-{number:02d}"
        output = task_dir / f"repair-{number:02d}"
        setup.mkdir()
        (setup / "hypothesis.txt").write_text(args.why.strip()+"\n")
        task_log = task_dir / "task-before-first-launch.txt"
        if not attempts or not task_log.is_file():
            live_task = subprocess.run([sys.executable, "tools/contrib/task.py", "0x"+va],
                                       cwd=REPO, capture_output=True, text=True)
            (setup / "task.txt").write_text(live_task.stdout + live_task.stderr)
            if live_task.returncode:
                raise SystemExit("Fresh task.py failed. See " + str(setup / "task.txt"))
            for line in live_task.stdout.splitlines():
                if line.startswith("claimed"):
                    pr = re.search(r"#(\d+)", line)
                    if pr and int(pr[1]) != state["approved_pr"]:
                        raise SystemExit("Conflicting task.py claim. See " + str(setup / "task.txt"))
            task_log.write_text(live_task.stdout)

        ownership = fresh_ownership()
        (setup / "ownership-snapshot.txt").write_text(str(ownership) + "\n")
        spec = {
            "schema_version": 1, "method": selector,
            "expected_body_sha256": info["body_sha256"],
            "expected_source_sha256": info["source_sha256"],
            "replacement": {"old": info["body"][1:-1], "new": args.body.read_text()},
            "address": "0x"+va, "flags": packet["flags"], "symbol": packet["symbol"],
            "target_definition": packet["target_definition"],
            "target_declaration": packet["target_declaration"],
        }
        atomic_json(setup / "spec.json", spec)
        return subprocess.run([
            sys.executable, str(KIT / "experiment.py"), "compile", "--repo", str(REPO),
            "--source", str(source), "--spec", str(setup/"spec.json"), "--output", str(output),
            "--ledger", str(LEDGER), "--attempt-id", f"{args.owner}-{va}-{number:02d}",
            "--ownership-snapshot", str(ownership),
        ], cwd=REPO).returncode

    if not args.why or not args.why.strip():
        raise SystemExit("Provide --why for the result")
    if attempts and attempts[-1]["evaluation"] is None:
        raise SystemExit("Last repair is still in flight")
    measured = attempts[-1]["evaluation"]["status"] if attempts else None
    outcome_state = {
        None: "parked", "setup_failure": "invalid", "invalid": "invalid",
        "valid_failure": "valid_failure", "fingerprint_match_pending": "fingerprint_match_pending",
    }[measured]
    run_ledger.require(not ("0x"+va == (RUN / "held-address.txt").read_text().strip() and not attempts), "Held and unstarted rows have no result")
    report = args.best or (numbered_reports(task_dir)[-1] if numbered_reports(task_dir) else None)
    attempt_id = attempts[-1]["attempt_id"] if attempts else f"{args.owner}-{va}-parked"
    result = template(va, attempt_id, source=row["source"])
    result["outcome"] = PROCESS_OUTCOMES[outcome_state]
    result["source"].update(baseline_commit=state["base"], baseline_sha256=info["source_sha256"])
    result["target"]["symbol"] = packet["symbol"]
    result["context"].update(owner=args.owner, function=packet["target_definition"], recorded_at=timestamp())
    result["compiler"]["flags"] = packet["flags"]
    result["change"]["summary"] = args.why.strip()
    result["extensions"]["process"] = {"state": outcome_state, "repair_count": len(attempts)}
    if outcome_state != "fingerprint_match_pending":
        result["extensions"]["stopping_reason"] = {"category": args.category, "detail": args.why.strip()}

    if report:
        report = report.resolve()
        run_ledger.require(task_dir in report.parents, "Best report must belong to this function")
        variant = report.parent / "variant" / source.name
        if variant.is_file():
            changed = read_source(variant)
            (task_dir / "candidate.patch").write_text(git_patch(code, changed, row["source"]))
            import hashlib
            result["source"]["result_sha256"] = hashlib.sha256(variant.read_bytes()).hexdigest()
        result["extensions"]["worker_report"] = str(report)
    result_path = task_dir / "result.json"
    run_ledger.require(not result_path.exists(), "Result already present")
    atomic_json(result_path, validate(result))
    run_ledger.mutate(LEDGER, REPO, lambda current: run_ledger.finish(current, va, result_path))
    print(result_path)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
