#!/usr/bin/env python3
"""Activate the next reserved worker once a ledger slot is free (rosters with more workers than active slots).

With the freeze_staged_activation overlay, freeze.sh activates only max_active_workers workers. When a worker's
row has ended, the coordinator runs release_worker.py <owner> (which checks its artifacts and releases its slot),
then this tool. It picks the first reserved owner in owner order, the order freeze.sh used, and activates it
through the run's own run_ledger.py, which enforces the limit again. An owner whose only row is the held row is
skipped unless --held is given, because that row waits for the coordinator's release.

usage: activate_next.py [--run RUN] [--owner OWNER] [--held] [--dry-run]
  --owner    activate this reserved owner instead of the next one in order
  --held     allow the owner that holds only the held row (the coordinator has released that row)
  --dry-run  print the choice and change nothing
Exit 0 activated (or the dry-run choice), 3 refused: no free slot, nothing reserved, or a bad --owner.
"""
import argparse
import json
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import _addon_lib as L  # noqa: E402


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("--run")
    ap.add_argument("--owner")
    ap.add_argument("--held", action="store_true")
    ap.add_argument("--dry-run", action="store_true")
    a = ap.parse_args()
    run = L.find_run(a.run)
    repo = L.find_repo(None, run)
    L.use_checkout_python(repo)
    state = json.loads((run / "ledger" / "ledger.json").read_text())
    roster = json.loads((run / "roster.json").read_text())
    held = (run / "held-address.txt").read_text().strip()
    L.require(not state.get("stopped") and state.get("approved_pr") is not None,
              "the run is stopped or its claim PR is not bound (finish freeze.sh first)")
    workers = state["workers"]
    active = sorted(w for w, s in workers.items() if s == "active")
    limit = state["contract"]["max_active_workers"]
    L.require(len(active) < limit,
              f"{len(active)} of {limit} workers active ({', '.join(active)}); "
              "release a finished one first with release_worker.py <owner>")

    def only_held(owner):
        return [r["address"] for r in roster if r["owner"] == owner] == [held]

    reserved = sorted(w for w, s in workers.items() if s == "reserved")
    if a.owner:
        L.require(a.owner in reserved, f"{a.owner} is not reserved (it is {workers.get(a.owner)!r})")
        L.require(a.held or not only_held(a.owner),
                  f"{a.owner} holds only the held row {held}; pass --held once the coordinator has released it")
        owner = a.owner
    else:
        waiting = [w for w in reserved if a.held or not only_held(w)]
        L.require(bool(waiting), "no reserved worker is waiting" +
                  (f" (the held row's owner is skipped without --held)" if reserved else ""))
        owner = waiting[0]
    rows = [r["address"] for r in roster if r["owner"] == owner]
    print(f"{len(active)} of {limit} active; next: {owner} ({', '.join(rows)}); "
          f"still reserved after it: {len(reserved) - 1}")
    if a.dry_run:
        print("dry run: nothing changed")
        return 0
    command = [sys.executable, str(run / "toolkit" / "run_ledger.py"), "--repo", str(repo),
               "--run", str(run / "ledger"), "activate", owner]
    done = subprocess.run(command, capture_output=True, text=True)
    sys.stdout.write(done.stdout)
    sys.stderr.write(done.stderr)
    L.require(done.returncode == 0, f"run_ledger.py activate {owner} exited {done.returncode}")
    after = json.loads((run / "ledger" / "ledger.json").read_text())["workers"][owner]
    L.require(after == "active", f"{owner} is {after!r} after activate")
    print(f"ACTIVATED {owner}: its brief is {run / f'brief-{owner}.md'} (rendered by freeze.sh step 10)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
