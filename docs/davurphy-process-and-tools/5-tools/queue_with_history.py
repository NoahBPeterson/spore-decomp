#!/usr/bin/env python3
"""Opt-in wrapper: attach archived evidence to the existing queue's JSON results.

The existing queue implementation is not changed. Nothing is filtered or claimed
based on historical outcomes; the queue still owns its normal reservation logic.
"""
import argparse
import json
from pathlib import Path
import subprocess
import sys


def attach(value, functions, archive):
    if isinstance(value, list):
        return [attach(item, functions, archive) for item in value]
    if not isinstance(value, dict):
        return value
    result = {key: attach(item, functions, archive) for key, item in value.items()}
    address = result.get("address")
    if isinstance(address, str) and address.removeprefix("0x").lower().zfill(8) in functions:
        item = functions[address.removeprefix("0x").lower().zfill(8)]
        result["history"] = {"historical_status": item["historical_status"], "attempts": item["attempts"],
            "summary": str(archive / item["summary"]), "baselines": item["baselines"], "result": item["result"], "leads": item["leads"]}
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--archive", required=True, type=Path)
    parser.add_argument("queue_args", nargs=argparse.REMAINDER, help="Use -- followed by the existing queue's normal arguments")
    args = parser.parse_args()
    archive = args.archive.expanduser().resolve()
    catalog = json.loads((archive / "catalog.json").read_text())
    if catalog.get("schema_version") != 1:
        raise ValueError("Unsupported archive catalog schema")
    forwarded = args.queue_args[1:] if args.queue_args[:1] == ["--"] else args.queue_args
    if not forwarded:
        raise ValueError("Supply queue arguments after --")
    process = subprocess.run([sys.executable, str(Path(__file__).with_name("matching_queue.py")), *forwarded],
                             capture_output=True, text=True)
    if process.stderr:
        print(process.stderr, end="", file=sys.stderr)
    try:
        value = json.loads(process.stdout)
    except ValueError:
        print(process.stdout, end="")
    else:
        print(json.dumps(attach(value, catalog["functions"], archive), indent=2))
    return process.returncode


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, ValueError, TypeError, KeyError) as exc:
        print(f"error: {exc}", file=sys.stderr)
        raise SystemExit(2)
