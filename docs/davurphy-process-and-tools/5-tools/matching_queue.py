#!/usr/bin/env python3
"""Reserve source modules and track candidate rotation across any number of agents."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import tempfile

from _matching import (ToolError, address, atomic_json, baseline_addresses, commit, load_repo, main_guard,
                       read_json, repository, require_ancestor, run_lock, run_state, timestamp)

DEFAULT_SKIP = r"EH cleanup|funclet|LTCG|custom register|linker-generated|return address|upstream EAWebKit|BIO_|EA SSL|OpenSSL|JPEG|libpng|needs asm"


def candidates(repo, config):
    load_repo(repo)
    import task as task
    claims = task.claims()
    if claims is None and not config["allow_offline"]:
        raise ToolError("Claims unavailable; retry online or explicitly use --allow-offline")
    live = {va for va, entries in (claims or {}).items() if not task.stale(entries)}
    blocked, tries = task.blocked(), task.tries() or {}
    library = set()
    for line in (repo / "symbols/lib_names.txt").read_text().splitlines():
        fields = line.split("#", 1)[0].split()
        if fields:
            library.add(address(fields[0]))
    excluded = {address(x) for x in config["exclude"]}
    skip = re.compile(config["skip_pattern"], re.I) if config["skip_pattern"] else None
    # Resolve all markers once, rather than calling task.locate over every source for every VA.
    sources = {}
    marker = re.compile(r"(?mi)^//\s*@\s*0x([0-9a-f]+)\b")
    for source in task.sources():
        relative = Path(source).resolve().relative_to(repo).as_posix()
        for match in marker.finditer(Path(source).read_text(errors="replace")):
            sources.setdefault(int(match[1], 16), relative)
    pool = []
    for size, va, diff, where, reason in task.open_work(config["max_size"]):
        if va in excluded | live | library or va in blocked or (skip and skip.search(reason)):
            continue
        source = sources.get(va)
        if not source or not where.startswith(("src/game/", "match/slices/")):
            continue
        pool.append({"address": f"{va:08x}", "size": size, "diff": task.ndiff(diff),
                     "module": where, "source": source, "reason": reason, "tries": tries.get(va, 0)})
    return pool, claims is not None


def resources(candidate):
    return {"module:" + candidate["module"], "source:" + candidate["source"]}


def available(pool, state, owner, reuse=False):
    used = {x["address"] for x in state["assignments"]}
    locked = set()
    for item in state["assignments"]:
        if item["status"] == "active" or (item["status"] == "match" and not reuse):
            locked.update(resources(item))
    result = [x for x in pool if x["address"] not in used and not resources(x) & locked]
    result.sort(key=lambda x: (x["tries"], max(16, 1 << (x["size"] - 1).bit_length()),
                              hashlib.sha256((owner + x["address"]).encode()).hexdigest()))
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo", required=True, help="Spore checkout")
    parser.add_argument("--run", required=True, type=Path, help="New run-specific state directory")
    sub = parser.add_subparsers(dest="command", required=True)
    init = sub.add_parser("init", help="Create a fresh run; never overwrite existing state")
    init.add_argument("--base", default="upstream/main")
    init.add_argument("--max-size", type=int, default=256)
    init.add_argument("--exclude", action="append", default=[], type=address)
    init.add_argument("--exclude-file", type=Path, help="One hexadecimal address per line; # comments allowed")
    init.add_argument("--skip-pattern", default=DEFAULT_SKIP, help="Case-insensitive reason filter; empty disables it")
    init.add_argument("--allow-offline", action="store_true", help="Permit unavailable public claims")
    sub.add_parser("refresh", help="Refresh the candidate/claims snapshot without losing history")
    sub.add_parser("status")
    set_base = sub.add_parser("set-base", help="Record a validation baseline after an external rebase")
    set_base.add_argument("base")
    set_base.add_argument("--reconcile-merged", action="store_true",
                          help="Retain completed matches now in the new baseline as superseded skip records")
    listing = sub.add_parser("list")
    listing.add_argument("owner")
    listing.add_argument("--limit", type=int, default=35)
    claim = sub.add_parser("claim")
    claim.add_argument("owner")
    claim.add_argument("address", nargs="?", type=address)
    claim.add_argument("--reuse-completed-module", action="store_true",
                       help="Explicit sequential reuse of a module whose earlier owner finished")
    handoff = sub.add_parser("handoff", help="Atomically retain a function reservation for a fresh owner")
    handoff.add_argument("owner")
    handoff.add_argument("new_owner")
    handoff.add_argument("--report", required=True, type=Path,
                         help="Existing saved attempt report; source restoration and ownership review are external")
    handoff.add_argument("--note", required=True)
    finish = sub.add_parser("finish")
    finish.add_argument("owner")
    finish.add_argument("result", choices=("match", "fail", "skip"))
    finish.add_argument("--note", required=True)
    args = parser.parse_args()
    if hasattr(args, "owner") and not args.owner.strip():
        raise ToolError("Owner must not be empty")
    if args.command in ("finish", "handoff") and not args.note.strip():
        raise ToolError("A nonempty result note is required")
    repo, run = repository(args.repo), args.run.expanduser().resolve()
    with run_lock(run):
        if args.command == "init":
            if run.exists():
                raise ToolError(f"Run already exists: {run}; no files were rewritten")
            if args.max_size <= 0:
                raise ToolError("--max-size must be positive")
            excludes = set(args.exclude)
            if args.exclude_file:
                for line in args.exclude_file.read_text().splitlines():
                    text = line.split("#", 1)[0].strip()
                    if text:
                        excludes.add(address(text))
            base = commit(repo, args.base)
            require_ancestor(repo, base)
            config = {"max_size": args.max_size, "exclude": [f"{x:08x}" for x in sorted(excludes)],
                      "skip_pattern": args.skip_pattern, "allow_offline": args.allow_offline}
            pool, claims_ok = candidates(repo, config)
            state = {"schema_version": 1, "repo": str(repo), "base": base, "validation_base": base,
                     "created": timestamp(), "config": config, "claims_available": claims_ok, "assignments": []}
            temporary = Path(tempfile.mkdtemp(prefix="." + run.name + ".", dir=run.parent))
            try:
                atomic_json(temporary / "pool.json", pool)
                atomic_json(temporary / "state.json", state)
                os.rename(temporary, run)
            finally:
                if temporary.exists():
                    shutil.rmtree(temporary)
            print(json.dumps({"run": str(run), "base": base, "candidates": len(pool), "claims_available": claims_ok}, indent=2))
            return
        state = run_state(run, repo)
        pool = read_json(run / "pool.json")
        if args.command == "refresh":
            pool, claims_ok = candidates(repo, state["config"])
            # Pool is a replaceable snapshot; assignments/base remain authoritative.
            atomic_json(run / "pool.json", pool)
            state.update(refreshed=timestamp(), claims_available=claims_ok)
            result = {"candidates": len(pool), "claims_available": claims_ok}
        elif args.command == "set-base":
            if any(x["status"] == "active" for x in state["assignments"]):
                raise ToolError("Finish active assignments before changing the validation baseline")
            base = commit(repo, args.base)
            require_ancestor(repo, base)
            state["validation_base"] = base
            superseded = []
            if args.reconcile_merged:
                present = baseline_addresses(repo, base)
                for item in state["assignments"]:
                    if item["status"] == "match" and address(item["address"]) in present:
                        item.update(prior_status="match", prior_note=item.get("note"), status="skip",
                                    superseded_by_base=base, superseded_at=timestamp(),
                                    note="Verified match retained in history; address is already in refreshed baseline")
                        superseded.append(item["address"])
            result = {"validation_base": base, "superseded_matches": superseded}
        elif args.command == "status":
            result = {**state, "counts": {name: sum(x["status"] == name for x in state["assignments"])
                                         for name in ("active", "match", "fail", "skip")}}
        elif args.command in ("claim", "list"):
            active = next((x for x in state["assignments"] if x["owner"] == args.owner and x["status"] == "active"), None)
            if active:
                if args.command == "claim" and args.address is not None and address(active["address"]) != args.address:
                    raise ToolError("Owner already has a different active address; finish it first or use the fixed-roster ledger")
                result = active
            else:
                reuse = getattr(args, "reuse_completed_module", False)
                if reuse and args.address is None:
                    raise ToolError("Sequential module reuse requires an explicit address")
                choices = available(pool, state, args.owner, reuse)
                if args.command == "list":
                    if args.limit <= 0:
                        raise ToolError("--limit must be positive")
                    result = choices[:args.limit]
                else:
                    selected = next((x for x in choices if args.address is None or address(x["address"]) == args.address), None)
                    if not selected:
                        raise ToolError("No available candidate; refresh the pool or choose a different module")
                    # Recheck public claims immediately before reservation using the repo's claims API/cache.
                    load_repo(repo)
                    import task as task
                    claims = task.claims()
                    if claims is None and not state["config"]["allow_offline"]:
                        raise ToolError("Claims unavailable; reservation refused")
                    entries = (claims or {}).get(address(selected["address"]), [])
                    if entries and not task.stale(entries):
                        raise ToolError("Candidate has a current public claim; refresh or choose another")
                    result = {**selected, "owner": args.owner, "status": "active", "started": timestamp()}
                    state["assignments"].append(result)
        elif args.command == "handoff":
            if not args.new_owner.strip() or any(x["owner"] == args.new_owner for x in state["assignments"]):
                raise ToolError("Handoff requires a fresh, nonempty owner identity")
            report = args.report.expanduser().resolve()
            if not report.is_file() or not report.stat().st_size:
                raise ToolError("Save a nonempty attempt report before handoff")
            previous = next((x for x in state["assignments"]
                             if x["owner"] == args.owner and x["status"] == "active"), None)
            if previous is None:
                raise ToolError(f"No active assignment for {args.owner}")
            now = timestamp()
            result = {key: previous[key] for key in
                      ("address", "size", "diff", "module", "source", "reason", "tries")}
            result.update(owner=args.new_owner, status="active", started=now,
                          predecessor_owner=args.owner, predecessor_started=previous["started"],
                          handoff_report=str(report))
            previous.update(status="fail", note=args.note, finished=now,
                            successor_owner=args.new_owner, handoff_report=str(report))
            state["assignments"].append(result)
        else:
            result = next((x for x in state["assignments"] if x["owner"] == args.owner and x["status"] == "active"), None)
            if result is None:
                raise ToolError(f"No active assignment for {args.owner}")
            result.update(status=args.result, note=args.note, finished=timestamp())
        if args.command not in ("list", "status"):
            atomic_json(run / "state.json", state)
        print(json.dumps(result, indent=2))


if __name__ == "__main__":
    raise SystemExit(main_guard(main))
