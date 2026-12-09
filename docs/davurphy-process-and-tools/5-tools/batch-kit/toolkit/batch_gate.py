#!/usr/bin/env python3
"""Validate a Spore contribution against a frozen baseline and an explicit set of new matches."""
import argparse
import json
import os
from pathlib import Path
import subprocess
from validation_lock import validation_lock
import sys

from _matching import (ToolError, address, atomic_json, baseline_addresses, commit, git,
                       load_repo, main_guard, output_directory, repository, require_ancestor,
                       run_lock, run_state)
from shape_only_bookkeeping import SHAPE_ONLY_PATH, validate_shape_only


def changed_paths(repo, base):
    tracked = git(repo, "diff", "--name-only", "-z", "--no-renames", base, "--", binary=True)
    untracked = git(repo, "ls-files", "--others", "--exclude-standard", "-z", binary=True)
    return sorted({os.fsdecode(p) for p in (tracked + untracked).split(b"\0") if p})


def check_new_matches(rows, baseline, expected):
    new = {address(row["va"]) for row in rows if row["tag"] == "PASS"} - baseline
    if new != expected:
        missing = ", ".join(f"{x:08x}" for x in sorted(expected - new)) or "none"
        extra = ", ".join(f"{x:08x}" for x in sorted(new - expected)) or "none"
        raise ToolError(f"New-match set differs: missing={missing}; unexpected={extra}")
    return new


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo", required=True)
    parser.add_argument("--base", help="Baseline commit/ref; defaults to the run's validation baseline")
    parser.add_argument("--run", type=Path, help="Read matched assignments from matching_queue.py state")
    parser.add_argument("--expect", action="append", type=address, default=[], help="Expected new VA; repeatable")
    parser.add_argument("--expect-file", type=Path, help="One hexadecimal VA per line, with optional # comments")
    parser.add_argument("--require-matches", type=int, help="Require this exact number of distinct matches")
    parser.add_argument("--allow-active", action="store_true", help="Allow incomplete assignments for an intermediate gate")
    parser.add_argument("--output", type=Path, required=True, help="New directory for keep set, logs and JSON results")
    parser.add_argument("--jobs", type=int, default=4)
    args = parser.parse_args()
    repo = repository(args.repo)
    expected = set(args.expect)
    state = None
    if args.run:
        run = args.run.expanduser().resolve()
        with run_lock(run):
            state = run_state(run, repo)
        if not args.allow_active and any(x["status"] == "active" for x in state["assignments"]):
            raise ToolError("Run still has active assignments; finish them or use --allow-active")
        expected.update(address(x["address"]) for x in state["assignments"] if x["status"] == "match")
    if args.expect_file:
        for line in args.expect_file.read_text().splitlines():
            text = line.split("#", 1)[0].strip()
            if text:
                expected.add(address(text))
    if not expected:
        raise ToolError("Supply at least one --expect, --expect-file, or matched --run assignment")
    if args.require_matches is not None and (args.require_matches <= 0 or len(expected) != args.require_matches):
        raise ToolError(f"Expected {args.require_matches} distinct matches, got {len(expected)}")
    if args.jobs <= 0:
        raise ToolError("--jobs must be positive")
    ref = args.base or (state.get("validation_base", state["base"]) if state else None)
    if ref is None:
        raise ToolError("--base is required without --run")
    base = commit(repo, ref)
    require_ancestor(repo, base)
    baseline = baseline_addresses(repo, base)
    if expected & baseline:
        raise ToolError("Expected targets already present in the baseline: " +
                        ", ".join(f"{x:08x}" for x in sorted(expected & baseline)))
    changed = changed_paths(repo, base)
    outside = [p for p in changed
               if p != SHAPE_ONLY_PATH and not p.startswith(("src/game/", "match/slices/", "match/include/"))]
    if outside:
        raise ToolError("Changes outside contribution paths: " + ", ".join(outside))
    validate_shape_only(repo, base, expected)
    load_repo(repo)
    import affected
    manifests = affected.affected(changed)
    if not manifests:
        raise ToolError("No affected manifests; cannot validate the expected matches")
    output = output_directory(args.output)
    keep = output / "keep.txt"
    keep.write_text("".join(f"{x:08x}\n" for x in sorted(baseline)))
    (output / "changed.txt").write_text("".join(p + "\n" for p in changed))
    (output / "manifests.txt").write_text("".join(str(Path(p).relative_to(repo)) + "\n" for p in manifests))
    report = output / "gate.json"
    with validation_lock(repo), (output / "gate.log").open("w") as log:
        process = subprocess.run([sys.executable, str(repo / "tools/ci/gate.py"), *manifests,
                                  "--keep", str(keep), "--jobs", str(args.jobs), "--json", str(report)],
                                 cwd=repo, stdout=log, stderr=subprocess.STDOUT)
    rows = json.loads(report.read_text()) if report.exists() else []
    errors = []
    if process.returncode:
        errors.append(f"Repository gate failed with exit {process.returncode}; see {output / 'gate.log'}")
    try:
        new = check_new_matches(rows, baseline, expected)
    except ToolError as exc:
        errors.append(str(exc))
        new = {address(row["va"]) for row in rows if row["tag"] == "PASS"} - baseline
    whitespace = subprocess.run(["git", "-C", str(repo), "diff", "--check", base, "--"], capture_output=True, text=True)
    (output / "diff-check.log").write_text(whitespace.stdout + whitespace.stderr)
    if whitespace.returncode:
        errors.append("git diff --check failed; see diff-check.log")
    summary = {"schema_version": 1, "repo": str(repo), "base": base, "head": commit(repo, "HEAD"),
               "passed": not errors, "baseline_addresses": len(baseline), "affected_manifests": len(manifests),
               "rows": len(rows), "passing_rows": sum(r["tag"] == "PASS" for r in rows),
               "expected_new": [f"{x:08x}" for x in sorted(expected)],
               "actual_new": [f"{x:08x}" for x in sorted(new)], "errors": errors}
    atomic_json(output / "summary.json", summary)
    print(json.dumps(summary, indent=2))
    return 0 if summary["passed"] else 1


if __name__ == "__main__":
    raise SystemExit(main_guard(main))
