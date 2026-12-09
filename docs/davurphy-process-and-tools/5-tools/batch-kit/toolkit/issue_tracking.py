#!/usr/bin/env python3
"""Append evidence-backed issue classifications and derive matching statistics.

Standalone/archive-only: no repository imports, queue operations, Git commands,
compiler invocations, or changes to immutable attempts or existing archive APIs.
"""
import argparse
from contextlib import contextmanager
from datetime import datetime, timezone
import fcntl
import hashlib
import json
import os
from pathlib import Path, PurePosixPath
import re
import sys
import tempfile

DEFAULT_TAXONOMY = {
    "schema_version": 1,
    "issues": {
        "calling_convention": "Calling convention and argument/return contracts",
        "compiler_profile": "Compiler and build flags, including exception handling",
        "type_layout": "Types, integer widths, aggregates and layouts",
        "initialization_lifetime": "Base/member initialization and object lifetime",
        "scheduling": "Evaluation order, aliasing and register lifetime",
        "control_flow": "Branches, loops and dispatch structure",
        "floating_point": "Floating-point precision and rounding",
        "tooling": "Symbol binding, fingerprint extent and tool defects",
        "unknown": "Cause not established"
    }
}


class IssueError(Exception):
    pass


def require(condition, message):
    if not condition:
        raise IssueError(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def read_json(path):
    return json.loads(path.read_text())


def encoded(value):
    return (json.dumps(value, indent=2, ensure_ascii=True, allow_nan=False) + "\n").encode()


def atomic(path, data):
    path.parent.mkdir(parents=True, exist_ok=True)
    if path.is_file() and path.read_bytes() == data:
        return
    fd, temporary = tempfile.mkstemp(prefix="." + path.name, dir=path.parent)
    try:
        with os.fdopen(fd, "wb") as stream:
            stream.write(data)
            stream.flush()
            os.fsync(stream.fileno())
        os.replace(temporary, path)
    finally:
        if os.path.exists(temporary):
            os.unlink(temporary)


def address(value):
    result = value if isinstance(value, int) and not isinstance(value, bool) else int(value, 16)
    require(0 < result <= 0xffffffff, "Invalid x86 address")
    return f"{result:08x}"


def slug(value):
    require(isinstance(value, str) and bool(re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9._-]{0,100}", value)),
            "IDs must be nonempty path-safe slugs, up to101 characters")
    return value


def relative(value):
    p = PurePosixPath(value)
    require(not p.is_absolute() and p.parts and ".." not in p.parts and ".git" not in p.parts, "Unsafe relative path")
    return p.as_posix()


@contextmanager
def issue_lock(archive):
    require(archive.is_dir(), "Archive does not exist")
    directory = archive / "issues"
    directory.mkdir(exist_ok=True)
    with (directory / ".lock").open("a+") as stream:
        fcntl.flock(stream, fcntl.LOCK_EX)
        yield


def taxonomy(archive, create=False):
    path = archive / "issues/taxonomy.json"
    value = read_json(path) if path.exists() else DEFAULT_TAXONOMY
    require(isinstance(value, dict) and value.get("schema_version") == 1 and isinstance(value.get("issues"), dict),
            "Invalid issue taxonomy")
    require("unknown" in value["issues"], "Taxonomy must retain unknown")
    if create and not path.exists():
        atomic(path, encoded(value))
    return value


def attempts(archive):
    result = {}
    for path in sorted(archive.glob("[0-9a-f]" * 8 + "/*/attempt.json")):
        data = path.read_bytes()
        record = json.loads(data)
        key = (address(record["address"]), slug(record["attempt_id"]))
        require(path.parent.name == key[1] and path.parent.parent.name == key[0], "Attempt path/identity mismatch")
        result[key] = {"path": path, "record": record, "sha256": sha(data)}
    return result


def verified(record, classification=None):
    validation = record.get("validation", {})
    if not isinstance(validation, dict):
        validation = {}
    gate = validation.get("affected_gate_passed", validation.get("module_gate_passed"))
    raw = validation.get("production_match") is True and validation.get("target_abi_audit_passed") is True and gate is True
    reviewed = (classification or {}).get("verification_review", {})
    normalized = all(reviewed.get(field) is True for field in
        ("production_match", "affected_gate_passed", "target_abi_audit_passed"))
    return record.get("outcome") == "match" and (raw or normalized)


def evidence(attempt, entries):
    require(isinstance(entries, list) and bool(entries), "At least one exact evidence quote is required")
    files = {item["path"]: item for item in attempt["record"].get("files", [])}
    result = []
    for item in entries:
        require(isinstance(item, dict) and not set(item) - {"path", "quote", "explanation", "sha256"}, "Invalid evidence fields")
        path = relative(item["path"])
        require(path in files, "Evidence must name a checksummed file in the immutable attempt")
        data = (attempt["path"].parent / path).read_bytes()
        digest = sha(data)
        require(digest == files[path]["sha256"], "Archived evidence checksum changed")
        require("sha256" not in item or item["sha256"] == digest, "Evidence revision is stale")
        quote, explanation = item["quote"], item["explanation"]
        require(isinstance(quote, str) and len(quote.strip()) >= 10 and quote in data.decode(errors="replace"),
                "Evidence quote is missing or does not occur verbatim in the archived file")
        require(isinstance(explanation, str) and bool(explanation.strip()), "Evidence needs an explanation")
        result.append({"path": path, "sha256": digest, "quote": quote, "explanation": explanation})
    return result


def validate(value, attempt, issues):
    require(value.get("schema_version") == 1, "Unsupported classification schema")
    require(value["address"] == attempt["record"]["address"] and value["attempt_id"] == attempt["record"]["attempt_id"],
            "Classification/attempt identity mismatch")
    require(value.get("attempt_sha256") == attempt["sha256"], "Classification pins a different attempt.json")
    slug(value["revision"])
    if value.get("supersedes") is not None:
        slug(value["supersedes"])
    primary = value["primary_issue"]
    secondary, suspected = value.get("secondary_issues", []), value.get("suspected_issues", [])
    require(primary in issues, f"Unknown primary issue: {primary}")
    for name, labels in (("secondary_issues", secondary), ("suspected_issues", suspected)):
        require(isinstance(labels, list) and all(isinstance(x, str) for x in labels), f"{name} must be a list of IDs")
        require(len(labels) == len(set(labels)), f"Duplicate {name}")
        require(all(x in issues and x != "unknown" for x in labels), f"Unknown label in {name}")
    require(primary not in secondary, "Primary issue must not be repeated as a secondary issue")
    confidence = value["confidence"]
    require(confidence in ("confirmed", "hypothesis", "unknown"), "Invalid confidence")
    if "verification_review" in value:
        review = value["verification_review"]
        fields = {"production_match", "affected_gate_passed", "target_abi_audit_passed"}
        require(isinstance(review, dict) and set(review) == fields and all(review[k] is True for k in fields),
                "A legacy verification review must explicitly affirm all three checks; cite supporting archived evidence")
        original = attempt["record"].get("validation", {})
        require(not isinstance(original, dict) or not any(original.get(k) is False for k in fields | {"module_gate_passed"}),
                "Issue review cannot override an explicit failed validation; retain the result and archive a genuinely successful retest")
    if confidence == "confirmed":
        require(verified(attempt["record"], value), "Confirmed resolutions require archived production MATCH, gate and target/ABI verification")
        require(primary != "unknown" and not suspected, "Confirmed causes require a known primary issue and no suspected labels")
        slug(value["fix_group"])
    else:
        require(primary == "unknown" and not secondary and value.get("fix_group") is None,
                "Unconfirmed classifications must keep the primary unknown and have no fix group/confirmed secondary labels")
        require(confidence != "unknown" or not suspected, "Use hypothesis confidence for suspected issues")
    evidence(attempt, value["issue_evidence"])


def latest_revision(entries):
    if not entries:
        return None
    by_id = {entry["revision"]: entry for entry in entries}
    require(len(by_id) == len(entries), "Duplicate classification revision")
    children, roots = {}, []
    for entry in entries:
        parent = entry.get("supersedes")
        if parent is None:
            roots.append(entry["revision"])
        else:
            require(parent in by_id and parent != entry["revision"], "Missing/self-referential superseded revision")
            require(parent not in children, "Classification history forks; append corrections to the current head")
            children[parent] = entry["revision"]
    require(len(roots) == 1, "Classification history must have one root")
    current, seen = roots[0], set()
    while current in children:
        require(current not in seen, "Classification revision cycle")
        seen.add(current)
        current = children[current]
    require(len(seen) + 1 == len(entries), "Disconnected classification revision history")
    return by_id[current]


def classifications(archive, all_attempts, issues):
    grouped = {}
    for path in sorted((archive / "issues/classifications").glob("*/*/*.json")):
        value = read_json(path)
        key = (address(value["address"]), slug(value["attempt_id"]))
        require(key in all_attempts, "Classification references a missing attempt")
        require(path.name == value["revision"] + ".json" and path.parent.name == key[1] and path.parent.parent.name == key[0],
                "Classification path/identity mismatch")
        validate(value, all_attempts[key], issues)
        grouped.setdefault(key, []).append({**value, "classification_path": path.relative_to(archive).as_posix()})
    return {key: latest_revision(entries) for key, entries in grouped.items()}


def compute(archive):
    from attempt_archive import reported_outcome

    types = taxonomy(archive)
    all_attempts = attempts(archive)
    selected = classifications(archive, all_attempts, types["issues"])
    by_address, unresolved, excluded = {}, [], []
    for key, attempt in all_attempts.items():
        record = attempt["record"]
        if verified(record, selected.get(key)):
            by_address.setdefault(key[0], []).append(attempt)
        elif record.get("outcome") == "match":
            excluded.append({"address": key[0], "attempt_id": key[1], "reason": "Verification metadata needs normalization/review; no conclusion about actual test results"})
        else:
            item = selected.get(key)
            unresolved.append({"address": key[0], "attempt_id": key[1], "outcome": reported_outcome(record),
                               "suspected_issues": item.get("suspected_issues", []) if item else [],
                               "classification_path": item["classification_path"] if item else None})
    counted, pending = [], []
    for addr, choices in sorted(by_address.items()):
        chosen = max(choices, key=lambda a: (a["record"].get("date", ""), a["record"].get("recorded_at", ""), a["record"]["attempt_id"]))
        record = chosen["record"]
        issue = selected.get((addr, record["attempt_id"]))
        if not issue or issue["confidence"] != "confirmed":
            pending.append({"address": addr, "attempt_id": record["attempt_id"], "reason": "No confirmed cause classification"})
            continue
        counted.append({"address": addr, "attempt_id": record["attempt_id"], "function": record["function"],
                        "primary_issue": issue["primary_issue"], "secondary_issues": issue["secondary_issues"],
                        "fix_group": issue["fix_group"], "classification_path": issue["classification_path"],
                        "report_path": (chosen["path"].parent / record["report"]).relative_to(archive).as_posix()})
    rows = {}
    for issue, description in types["issues"].items():
        if issue == "unknown":
            continue
        primary = [r for r in counted if r["primary_issue"] == issue]
        any_role = [r for r in counted if r["primary_issue"] == issue or issue in r["secondary_issues"]]
        rows[issue] = {"description": description, "primary_functions": len(primary),
                      "primary_fix_groups": len({r["fix_group"] for r in primary}),
                      "any_role_functions": len(any_role), "any_role_fix_groups": len({r["fix_group"] for r in any_role}),
                      "primary_addresses": [r["address"] for r in primary], "any_role_addresses": [r["address"] for r in any_role]}
    input_state = {"taxonomy": types, "attempts": sorted((list(key), value["sha256"]) for key, value in all_attempts.items()),
                   "classifications": sorted((list(key), value) for key, value in selected.items())}
    return {"schema_version": 1, "input_sha256": sha(encoded(input_state)),
            "counts": {"archived_attempts": len(all_attempts), "archived_functions": len({k[0] for k in all_attempts}),
                       "classified_attempts": len(selected), "eligible_verified_functions": len(by_address),
                       "counted_functions": len(counted), "independent_fix_groups": len({r["fix_group"] for r in counted}),
                       "pending_verified_functions": len(pending),
                       "no_match_attempts": sum(row["outcome"] == "no_match" for row in unresolved),
                       "skipped_attempts": sum(row["outcome"] == "skipped" for row in unresolved),
                       "incomplete_attempts": sum(row["outcome"] == "incomplete" for row in unresolved),
                       "incompletely_verified_match_attempts": len(excluded)},
            "issues": rows, "functions": counted, "pending": pending,
            "unresolved": unresolved, "excluded_match_attempts": excluded}


def markdown(stats):
    counts = stats["counts"]
    lines = ["# Matching issue statistics", "", "Generated from immutable archived evidence and append-only issue classifications. Do not edit counts by hand.",
             "See [ISSUE-TRACKING.md](ISSUE-TRACKING.md) for definitions, commands and maintenance policy.", "",
             f"- Archived histories: **{counts['archived_functions']} functions / {counts['archived_attempts']} attempts**.",
             f"- Eligible verified matches: **{counts['eligible_verified_functions']} distinct functions**.",
             f"- Classified resolutions counted: **{counts['counted_functions']} functions / {counts['independent_fix_groups']} independent fix groups**.",
             f"- Verified functions awaiting a confirmed cause classification: **{counts['pending_verified_functions']}**.",
             f"- No-match attempts: **{counts['no_match_attempts']}**.",
             f"- Skipped attempts: **{counts['skipped_attempts']}**. Incomplete attempts: **{counts['incomplete_attempts']}**.",
             f"- Reported match attempts awaiting verification-metadata normalization/review: **{counts['incompletely_verified_match_attempts']}**; excluded pending review, not a verdict on their actual tests.",
             "", "## Primary issue", "", "Each counted function has one primary issue; these function counts add up to the counted total.",
             "", "| Issue | Verified functions | Independent fix groups |", "| --- | ---: | ---: |"]
    for issue, row in stats["issues"].items():
        lines.append(f"| `{issue}` — {row['description']} | {row['primary_functions']} | {row['primary_fix_groups']} |")
    lines += ["", "## Primary or secondary issue", "", "These labels overlap. Neither function counts nor fix-group counts in this table should be summed.",
              "", "| Issue | Verified functions | Independent fix groups |", "| --- | ---: | ---: |"]
    for issue, row in stats["issues"].items():
        lines.append(f"| `{issue}` | {row['any_role_functions']} | {row['any_role_fix_groups']} |")
    lines += ["", "## Counted evidence", "", "A function is counted once, using its most recent eligible verified successful attempt. Reclassifications replace attribution, not evidence or counts.",
              "", "| Function | Primary | Secondary | Fix group | Evidence |", "| --- | --- | --- | --- | --- |"]
    for row in stats["functions"]:
        lines.append(f"| [0x{row['address']}]({row['address']}/SUMMARY.md) | `{row['primary_issue']}` | " +
                     (", ".join(f"`{x}`" for x in row["secondary_issues"]) or "—") +
                     f" | `{row['fix_group']}` | [Classification]({row['classification_path']}) · [Report]({row['report_path']}) |")
    lines += ["", "## Unresolved hypotheses", "", "These are search leads only, not confirmed causes or resolved matches.",
              "", "| Function / attempt | Outcome | Suspected issues | Classification |", "| --- | --- | --- | --- |"]
    for row in stats["unresolved"]:
        path = row["classification_path"]
        link = f"[Evidence]({path})" if path else "Unclassified"
        lines.append(f"| [0x{row['address']}]({row['address']}/SUMMARY.md) / `{row['attempt_id']}` | `{row['outcome']}` | " +
                     (", ".join(f"`{x}`" for x in row["suspected_issues"]) or "Unknown") + f" | {link} |")
    if stats["pending"] or stats["excluded_match_attempts"]:
        lines += ["", "## Pending / excluded records", ""]
        lines += [f"- `0x{r['address']}` / `{r['attempt_id']}`: {r['reason']}" for r in stats["pending"] + stats["excluded_match_attempts"]]
    lines += ["", "Counts describe this archive's verified work. Primary labels are reviewed attributions; secondary labels record other evidenced contributors.",
              "A shared helper correction can produce two verified functions from one fix group. Similar techniques applied independently use different fix groups.",
              "", f"Input snapshot SHA-256: `{stats['input_sha256']}`."]
    return "\n".join(lines) + "\n"


def generate(archive, write=True):
    stats = compute(archive)
    if write:
        atomic(archive / "issues/stats.json", encoded(stats))
        atomic(archive / "ISSUE-STATS.md", markdown(stats).encode())
    return stats


def record_classification(archive, spec):
    allowed = {"schema_version", "revision", "address", "attempt_id", "primary_issue", "secondary_issues", "suspected_issues",
               "fix_group", "confidence", "issue_evidence", "note", "supersedes", "reviewer", "attempt_sha256", "verification_review"}
    require(isinstance(spec, dict) and not set(spec) - allowed, "Unknown issue specification field")
    addr, attempt_id, revision = address(spec["address"]), slug(spec["attempt_id"]), slug(spec["revision"])
    destination = archive / "issues/classifications" / addr / attempt_id / (revision + ".json")
    require(not destination.exists(), "Classification revision already exists; append a new revision rather than overwriting")
    types = taxonomy(archive, create=True)
    all_attempts = attempts(archive)
    key = (addr, attempt_id)
    require(key in all_attempts, "Attempt must be imported before classifying it")
    attempt = all_attempts[key]
    require("attempt_sha256" not in spec or spec["attempt_sha256"] == attempt["sha256"], "Supplied attempt hash is stale")
    existing = classifications(archive, all_attempts, types["issues"]).get(key)
    require(spec.get("supersedes") == (existing["revision"] if existing else None),
            "Set supersedes to the current revision when correcting an existing classification")
    value = {**spec, "schema_version": 1, "address": addr, "attempt_id": attempt_id, "revision": revision,
             "secondary_issues": spec.get("secondary_issues", []), "suspected_issues": spec.get("suspected_issues", []),
             "attempt_sha256": attempt["sha256"], "supersedes": spec.get("supersedes"),
             "recorded_at": datetime.now(timezone.utc).isoformat()}
    value["issue_evidence"] = evidence(attempt, spec["issue_evidence"])
    validate(value, attempt, types["issues"])
    atomic(destination, encoded(value))
    destination.chmod(0o444)
    stats = generate(archive)
    return {"classification": str(destination), "counts": stats["counts"]}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--archive", required=True, type=Path)
    sub = parser.add_subparsers(dest="command", required=True)
    sub.add_parser("taxonomy")
    record = sub.add_parser("record", help="Append a classification and regenerate statistics")
    record.add_argument("--spec", required=True, type=Path)
    producing = sub.add_parser("generate", help="Rebuild counts from evidence, never from previous totals")
    producing.add_argument("--check", action="store_true", help="Validate/compute without rewriting reports")
    show = sub.add_parser("show")
    show.add_argument("address")
    args = parser.parse_args()
    archive = args.archive.expanduser().resolve()
    require(archive.is_dir(), "Archive does not exist")
    if args.command == "taxonomy":
        print(json.dumps(taxonomy(archive), indent=2))
        return
    with issue_lock(archive):
        if args.command == "record":
            result = record_classification(archive, read_json(args.spec))
        elif args.command == "generate":
            if not args.check:
                taxonomy(archive, create=True)
            result = generate(archive, write=not args.check)["counts"]
        else:
            all_attempts = attempts(archive)
            values = classifications(archive, all_attempts, taxonomy(archive)["issues"])
            result = [value for (addr, _), value in values.items() if addr == address(args.address)]
    print(json.dumps(result, indent=2))


if __name__ == "__main__":
    try:
        raise SystemExit(main() or 0)
    except (IssueError, OSError, ValueError, KeyError, TypeError) as exc:
        print(f"error: {exc}", file=sys.stderr)
        raise SystemExit(2)
