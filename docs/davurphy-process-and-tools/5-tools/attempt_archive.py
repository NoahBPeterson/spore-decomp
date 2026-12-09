#!/usr/bin/env python3
"""Store immutable matching-attempt snapshots and look up historical evidence.

Reads explicit files and frozen Git blobs only. Never checks out, builds, fetches,
imports repository helpers, executes saved scripts, or modifies an existing run.
"""
import argparse
from collections import defaultdict
from contextlib import contextmanager
from datetime import datetime, timezone
import difflib
import fcntl
import hashlib
import json
import os
from pathlib import Path, PurePosixPath
import re
import shutil
import subprocess
import sys
import tempfile

TEXT_SUFFIXES = {".md", ".txt", ".json", ".py", ".cpp", ".cc", ".c", ".h", ".hpp", ".inl", ".patch", ".diff", ".log"}
RESIDUAL_WORD = re.compile(r"0x[0-9a-f]+|[a-z_][a-z0-9_]*")
RESIDUAL_STOP = frozenset("""
a after also an and are as at attempt baseline be before both build byte by candidate change
compared comparison compiler could difference differ diff for from function had has have in into is it
match matched mismatch native no not of on only or originally original our production remains
remaining residual result retail same source than that the their then these this through to tried unchanged
uses variant was were when where which while will with would
""".split())


class ArchiveError(Exception):
    pass


def va(value):
    result = value if isinstance(value, int) and not isinstance(value, bool) else int(value, 16)
    if not 0 < result <= 0xffffffff:
        raise ArchiveError("Address must be a nonzero x86 hexadecimal VA")
    return f"{result:08x}"


def relative(value):
    path = PurePosixPath(value)
    if path.is_absolute() or not path.parts or any(x in ("..", ".git") for x in path.parts):
        raise ArchiveError(f"Unsafe relative path: {value}")
    return path.as_posix()


def digest(data):
    return hashlib.sha256(data).hexdigest()


def read_json(path):
    return json.loads(Path(path).read_text())


def atomic(path, data):
    path.parent.mkdir(parents=True, exist_ok=True)
    fd, name = tempfile.mkstemp(prefix="." + path.name, dir=path.parent)
    try:
        with os.fdopen(fd, "wb") as stream:
            stream.write(data)
            stream.flush()
            os.fsync(stream.fileno())
        os.replace(name, path)
    finally:
        if os.path.exists(name):
            os.unlink(name)


def json_bytes(value):
    return (json.dumps(value, indent=2, ensure_ascii=True, allow_nan=False) + "\n").encode()


@contextmanager
def lock(archive):
    archive.mkdir(parents=True, exist_ok=True)
    with (archive / ".archive.lock").open("a+") as stream:
        fcntl.flock(stream, fcntl.LOCK_EX)
        yield


def stable_file(path):
    if path.suffix.lower() not in TEXT_SUFFIXES:
        raise ArchiveError(f"Only text artifacts are accepted: {path}")
    before = path.stat()
    if before.st_size > 16 * 1024 * 1024:
        raise ArchiveError(f"Artifact exceeds 16 MiB: {path}")
    data = path.read_bytes()
    after = path.stat()
    fields = lambda s: (s.st_dev, s.st_ino, s.st_size, s.st_mtime_ns, s.st_ctime_ns)
    if fields(before) != fields(after) or len(data) != after.st_size:
        raise ArchiveError(f"Artifact changed during copying; retry later: {path}")
    if b"\0" in data:
        raise ArchiveError(f"Binary/NUL-containing artifact refused: {path}")
    return data


def git_blob(repo, commit, path):
    if not re.fullmatch(r"[0-9a-fA-F]{40}|[0-9a-fA-F]{64}", commit):
        raise ArchiveError("Snapshots require a full, frozen commit hash, not a branch name")
    path = relative(path)
    if Path(path).suffix.lower() not in TEXT_SUFFIXES:
        raise ArchiveError("Only source/text Git snapshots are accepted")
    process = subprocess.run(["git", "--no-pager", "-C", str(repo), "cat-file", "blob", commit + ":" + path],
                             env={**os.environ, "GIT_OPTIONAL_LOCKS": "0"}, capture_output=True)
    if process.returncode:
        raise ArchiveError(process.stderr.decode(errors="replace").strip())
    if b"\0" in process.stdout or len(process.stdout) > 16 * 1024 * 1024:
        raise ArchiveError("Binary or oversized Git snapshot refused")
    return process.stdout


def records(archive):
    return [(p, read_json(p)) for p in sorted(archive.glob("[0-9a-f]" * 8 + "/*/attempt.json"))]


def reported_outcome(record):
    outcome = record.get("outcome", "unknown")
    common = record.get("common_result")
    if outcome == "no_match" and isinstance(common, dict) and common.get("schema_version") == 2:
        if common.get("outcome") in ("skipped", "incomplete"):
            return common["outcome"]
    return outcome


def residual_words(text):
    """Normalize case and common plurals without guessing instruction or compiler synonyms."""
    return [word[:-1] if len(word) > 4 and word.endswith("s") and not word.endswith(("ss", "us", "is")) else word
            for word in RESIDUAL_WORD.findall(text.casefold())]


def recorded_comparison(record, state, measurement, verified):
    outcome = reported_outcome(record)
    if outcome == "match":
        return outcome if verified and state in (None, "accepted_match") else None
    if outcome != "no_match" or state not in (None, "valid_failure"):
        return None
    validation = record.get("validation")
    if isinstance(validation, dict) and validation.get("production_match") is True:
        return None
    if measurement.get("eligibility_skip") or measurement.get("outcome") in (
            "skipped", "incomplete", "invalid", "rejected_match", "parked", "untested"):
        return None
    groups = ("valid_comparisons", "valid_groups", "valid_lever_groups", "source_experiments")
    if any(type(measurement.get(key)) is int and measurement[key] == 0 for key in groups):
        return None
    return outcome


def best_residual_text(record, common, measurement, phrase, terms):
    context = common.get("context", {})
    observations = record.get("observations", context.get("observations", [])) or []
    prefix = "observations" if "observations" in record else "common_result.context.observations"
    fields = [(f"{prefix}[{index}]", observation) for index, observation in enumerate(observations)]
    fields += [(f"measurement.{key}", measurement.get(key)) for key in ("residual", "remaining_mismatch", "natural_residual")]
    fields.append(("common_result.extensions.residual", common.get("extensions", {}).get("residual")))
    fields.append(("result", record.get("result")))
    minimum = 1 if len(terms) == 1 else max(2, (len(terms) + 1) // 2)
    best = None
    for field, text in fields:
        if not isinstance(text, str):
            continue
        if field == "result":
            # Some legacy summaries append an expressly labeled lead.
            text = re.split(r"(?i)\b(?:lead|hypothesis|next step)s?:", text, maxsplit=1)[0].rstrip()
        words = residual_words(text)
        overlap = terms.intersection(words)
        if len(overlap) < minimum:
            continue
        exact = f" {phrase} " in f" {' '.join(words)} "
        rank = (exact, len(overlap))
        if best is None or rank > best[0]:
            best = (rank, {"field": field, "text": text, "terms": sorted(overlap), "exact_phrase": exact})
    return best


def comparison_details(path, record, common, measurement, classification):
    files = {entry["path"] for entry in record.get("files", [])}
    report = record.get("report")
    context, source, target = (common.get(key, {}) for key in ("context", "source", "target"))
    compiler = common.get("compiler", {})
    profile = compiler.get("profile") or record.get("compiler") or measurement.get("compiler")
    return {
        "address": "0x" + record["address"],
        "function": record["function"],
        "attempt_id": record["attempt_id"],
        "date": record.get("date"),
        "recorded_at": record.get("recorded_at"),
        "summary": record.get("result"),
        "failed_hypotheses": record.get("failed_hypotheses", context.get("failed_hypotheses", [])),
        "untested_leads": record.get("untested_leads", context.get("untested_leads", [])),
        "compiler": {"profile": profile if isinstance(profile, str) else None,
                     "flags": record.get("flags", compiler.get("flags"))},
        "source": {"path": record.get("source", source.get("path")),
                   "baseline_commit": record.get("baseline", source.get("baseline_commit")),
                   "baseline_sha256": source.get("baseline_sha256"), "result_commit": source.get("result_commit")},
        "target": {"build_id": target.get("build_id"), "binary_sha256": target.get("binary_sha256")},
        "best_variant": measurement.get("best_variant"),
        "candidate_patch": str(path.parent / "candidate.patch") if "candidate.patch" in files else None,
        "module_changes_patch": str(path.parent / "module-changes.patch") if "module-changes.patch" in files else None,
        "classification": {
            **{key: classification.get(key) for key in ("confidence", "primary_issue", "suspected_issues")},
            "record": str(path.parents[2] / relative(classification["classification_path"])),
        } if classification else None,
        "report": str(path.parent / relative(report)) if report in files else None,
        "metadata": str(path),
    }


def known_later_match(compared, matches):
    if not compared["date"]:
        return None
    for match in matches:
        if not match["date"] or match["date"] < compared["date"]:
            continue
        same_day = match["date"] == compared["date"]
        if same_day and (not match["recorded_at"] or not compared["recorded_at"]
                         or match["recorded_at"] <= compared["recorded_at"]):
            continue
        if all(not value or not match["target"][key] or match["target"][key] == value
               for key, value in compared["target"].items()):
            basis = "archive_timestamp_same_day" if same_day else "later_attempt_date"
            return {**match, "ordering_basis": basis}
    return None


def similar(archive, residual, *, address=None, compiler=None, flags=(), limit=5):
    """Find other addresses with similar recorded comparison text."""
    import issue_tracking as issues

    phrase = " ".join(residual_words(residual))
    terms = set(phrase.split()) - RESIDUAL_STOP
    if not terms or limit < 1:
        raise ArchiveError("Supply a specific residual and a positive limit")
    if not archive.is_dir():
        raise ArchiveError("Archive directory does not exist")
    excluded = va(address) if address is not None else None
    try:
        attempts = issues.attempts(archive)
        classifications = issues.classifications(archive, attempts, issues.taxonomy(archive)["issues"])
    except issues.IssueError as exc:
        raise ArchiveError(str(exc)) from exc
    neighbors = []
    matches = defaultdict(list)
    requested_flags = set(flags)
    for key, attempt in attempts.items():
        path, record = attempt["path"], attempt["record"]
        if record["address"] == excluded:
            continue
        common = record.get("common_result") or {}
        measurement = record.get("measurement")
        measurement = measurement if isinstance(measurement, dict) else {}
        state = (common.get("extensions", {}).get("process") or {}).get("state")
        classification = classifications.get(key)
        outcome = recorded_comparison(record, state, measurement, issues.verified(record, classification))
        if outcome is None:
            continue
        relevance = best_residual_text(record, common, measurement, phrase, terms)
        if relevance is None and outcome != "match":
            continue
        result = comparison_details(path, record, common, measurement, classification)
        result.update(outcome=outcome, process_state=state)
        if outcome == "match":
            matches[result["address"]].append(result)
        if relevance is None:
            continue
        rank, matched = relevance
        profile, actual_flags = (result["compiler"][key] for key in ("profile", "flags"))
        flag_overlap = sorted(requested_flags.intersection(actual_flags)) if isinstance(actual_flags, list) else []
        same_profile = profile.casefold() == compiler.casefold() if profile and compiler else None
        result["compiler"].update(profile_equal=same_profile, overlapping_flags=flag_overlap)
        result["matched_text"] = matched
        score = (*rank, same_profile is True, len(flag_overlap), outcome == "match",
                 record.get("date") or "", record.get("recorded_at") or "")
        neighbors.append((score, result))
    neighbors.sort(key=lambda item: item[0], reverse=True)
    unique = {}
    for _, result in neighbors:
        va_key = result["address"]
        if va_key in unique:
            continue
        if result["outcome"] == "no_match":
            later = sorted(matches[va_key], key=lambda attempt: (attempt["date"] or "", attempt["recorded_at"] or ""))
            result["later_verified_match"] = known_later_match(result, later)
        unique[va_key] = result
        if len(unique) == limit:
            break
    return list(unique.values())


def cell(value):
    return str(value).replace("|", "\\|").replace("\n", " ")


def reported_experiments(text):
    groups = []
    for match in re.finditer(r"(?m)^\d+[.)]\s+(.+(?:\n[ \t]+\S.*)*)", text):
        groups.append(" ".join(line.strip() for line in match[1].splitlines()))
    if groups:
        return groups
    paragraphs = [p.strip().replace("\n", " ") for p in text.split("\n\n")
                  if len(p) > 100 and re.search(r"tested|tried|variants|lever groups|Bounded tests", p, re.I)]
    return paragraphs[:2]


def reindex(archive):
    grouped = {}
    for path, record in records(archive):
        grouped.setdefault(record["address"], []).append((path, record))
    catalog = {"schema_version": 1, "functions": {}}
    index = ["# Matching attempt archive", "", "Historical evidence only. Check current upstream, claims, flags and the production baseline before resuming.",
             "", "See [README.md](README.md) for lookup, import and safe preparation instructions.", "",
             "| Address | Function | Historical status | Attempts | Residual / successful lead |", "| --- | --- | --- | ---: | --- |"]
    for address, entries in sorted(grouped.items(), key=lambda item: (any(r["outcome"] == "match" for _, r in item[1]), item[0])):
        entries.sort(key=lambda item: (item[1].get("date", ""), item[1]["recorded_at"]))
        status = "matched historically" if any(r["outcome"] == "match" for _, r in entries) else "unresolved"
        newest = entries[-1][1]
        summary_path = archive / address / "SUMMARY.md"
        summary = [f"# 0x{address}: {newest['function']}", "", f"Historical status: **{status}**. This is not a current task/claim verdict.",
                   "Freshly check the current production source and its actual flags before experimenting.", "",
                   "Reviewing old evidence does not consume a new-experiment lever. Retest saved candidates; negative results are tied to their source/compiler context."]
        for path, record in reversed(entries):
            attempt = record["attempt_id"]
            outcome = reported_outcome(record)
            summary += ["", f"## {attempt}", "", f"Reported outcome: `{outcome}`. {record.get('result', '')}",
                        "", f"Date: {record.get('date', 'unknown')}; baseline: `{record.get('baseline') or 'not recorded'}`.",
                        f"Flags: `{record.get('flags') if record.get('flags') is not None else 'not recorded; inspect original context'}`.",
                        "", f"[Original report]({attempt}/{record['report']}) · [Saved files]({attempt}/FILES.md) · [Metadata/checksums]({attempt}/attempt.json)",
                        "", "Measurement:", "", "```json", json.dumps(record.get("measurement", {}), indent=2), "```"]
            for key, heading in (("observations", "Confirmed observations"), ("failed_hypotheses", "Tested approaches that failed"),
                                 ("untested_leads", "Untested leads"), ("dependencies", "Replay dependencies"), ("reproduction", "Reproduction plan")):
                values = record.get(key, [])
                summary += ["", f"### {heading}", ""] + ([f"- {x}" for x in values] if values else ["No additional item recorded; consult the original report."])
            if outcome == "no_match":
                experiments = reported_experiments((path.parent / record["report"]).read_text(errors="replace"))
                if experiments:
                    summary += ["", "### Experiment details extracted from the original report", ""]
                    summary += [f"- {item}" for item in experiments]
            files = [f"# Files for {attempt}", "", "Immutable copies; SHA-256 values are recorded in attempt.json.", "",
                     "| File | Bytes |", "| --- | ---: |"]
            files += [f"| [{cell(item['path'])}]({item['path']}) | {item['bytes']} |" for item in record["files"]]
            atomic(path.parent / "FILES.md", ("\n".join(files) + "\n").encode())
            for generated in ("candidate.patch", "module-changes.patch"):
                if (path.parent / generated).exists():
                    summary += ["", f"[{generated}]({attempt}/{generated}) — inspect against its frozen source; never assume it applies to current main."]
        atomic(summary_path, ("\n".join(summary) + "\n").encode())
        catalog["functions"][address] = {"address": address, "function": newest["function"], "historical_status": status,
            "attempts": len(entries), "summary": f"{address}/SUMMARY.md", "result": newest.get("result", ""),
            "baselines": sorted({r["baseline"] for _, r in entries if r.get("baseline")}),
            "leads": newest.get("untested_leads", []),
            "search": " ".join(json.dumps(r, ensure_ascii=True) for _, r in entries)}
        index.append(f"| [0x{address}]({address}/SUMMARY.md) | {cell(newest['function'])} | {status} | {len(entries)} | {cell(newest.get('result', ''))} |")
    atomic(archive / "catalog.json", json_bytes(catalog))
    atomic(archive / "INDEX.md", ("\n".join(index) + "\n").encode())
    return catalog


def add(archive, spec):
    if not isinstance(spec, dict) or spec.get("schema_version") != 1 or spec.get("outcome") not in ("match", "no_match"):
        raise ArchiveError("Expected schema_version 1 and outcome match/no_match")
    if not isinstance(spec.get("function"), str) or not spec["function"].strip():
        raise ArchiveError("A function name/description is required")
    address, attempt = va(spec["address"]), spec["attempt_id"]
    if not re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9._-]{0,100}", attempt) or attempt in (".", ".."):
        raise ArchiveError("Invalid attempt ID")
    destination = archive / address / attempt
    if destination.exists():
        raise ArchiveError(f"Attempt already exists; history is immutable: {destination}")
    temporary = Path(tempfile.mkdtemp(prefix=".import-", dir=archive))
    try:
        record = {k: v for k, v in spec.items() if k not in ("artifacts", "snapshots", "best_artifact")}
        record.update(address=address, recorded_at=datetime.now(timezone.utc).isoformat(), files=[], snapshots=[])

        def save(relative_path, data, origin):
            relative_path = relative(relative_path)
            path = temporary / relative_path
            if path.exists():
                raise ArchiveError(f"Duplicate destination: {relative_path}")
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_bytes(data)
            path.chmod(0o444)
            record["files"].append({"path": relative_path, "sha256": digest(data), "bytes": len(data), "origin": origin})

        for artifact in spec["artifacts"]:
            source = Path(artifact["source"]).expanduser().resolve()
            save("artifacts/" + relative(artifact["destination"]), stable_file(source), str(source))
        record["report"] = "artifacts/" + relative(spec["report"])
        if not (temporary / record["report"]).is_file():
            raise ArchiveError("The original report must be among the copied artifacts")
        for snapshot in spec.get("snapshots", []):
            label = snapshot["label"]
            if label not in ("baseline", "result"):
                raise ArchiveError("Snapshot label must be baseline or result")
            paths = [relative(p) for p in snapshot["paths"]]
            for path in paths:
                save(label + "/" + path, git_blob(Path(snapshot["repo"]), snapshot["commit"], path),
                     f"git:{snapshot['commit']}:{path}")
            record["snapshots"].append({"label": label, "commit": snapshot["commit"], "paths": paths})
        source_path = relative(spec["source"]) if spec.get("source") else None
        baseline = temporary / "baseline" / source_path if source_path else None
        candidate = temporary / "artifacts" / relative(spec["best_artifact"]) if spec.get("best_artifact") else None
        result = temporary / "result" / source_path if source_path else None
        other = candidate if candidate is not None else result
        if baseline and baseline.is_file() and other and other.is_file():
            patch = "".join(difflib.unified_diff(baseline.read_text(errors="replace").splitlines(True),
                      other.read_text(errors="replace").splitlines(True), fromfile="a/" + source_path, tofile="b/" + source_path))
            if patch:
                save("candidate.patch" if candidate else "module-changes.patch", patch.encode(), "derived from frozen source snapshots")
        atomic(temporary / "attempt.json", json_bytes(record))
        (temporary / "attempt.json").chmod(0o444)
        destination.parent.mkdir(parents=True, exist_ok=True)
        os.rename(temporary, destination)
    finally:
        if temporary.exists():
            shutil.rmtree(temporary)
    reindex(archive)
    return {"address": address, "attempt_id": attempt, "directory": str(destination), "files": len(record["files"])}


def verify_attempt(directory):
    record = read_json(directory / "attempt.json")
    for entry in record["files"]:
        path = directory / relative(entry["path"])
        if digest(path.read_bytes()) != entry["sha256"]:
            raise ArchiveError(f"Archived file checksum differs: {path}")
    return record


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--archive", required=True, type=Path)
    commands = parser.add_subparsers(dest="command", required=True)
    importing = commands.add_parser("import", help="Copy stable files and explicit Git snapshots; original files stay in place")
    importing.add_argument("--spec", required=True, type=Path)
    commands.add_parser("reindex")
    listing = commands.add_parser("list")
    listing.add_argument("--status", choices=("unresolved", "matched", "all"), default="all")
    listing.add_argument("--search", default="")
    retrieval = commands.add_parser("similar", help="Find cross-function history by a recorded mismatch")
    retrieval.add_argument("--residual", required=True, help="Words describing the observed comparison difference")
    retrieval.add_argument("--address", help="Exclude the current function's address")
    retrieval.add_argument("--compiler", help="Prefer the recorded profile when textual relevance ties")
    retrieval.add_argument("--flag", action="append", default=[], help="Prefer recorded flag overlap when text ties; repeat as needed")
    retrieval.add_argument("--limit", type=int, default=5, help="Maximum distinct addresses (default: 5)")
    showing = commands.add_parser("show")
    showing.add_argument("address")
    showing.add_argument("--attempt")
    showing.add_argument("--json", action="store_true")
    verify = commands.add_parser("verify")
    verify.add_argument("address", nargs="?")
    prepare = commands.add_parser("prepare", help="Copy an attempt into a NEW directory; never execute it")
    prepare.add_argument("address")
    prepare.add_argument("--attempt", required=True)
    prepare.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    archive = args.archive.expanduser().resolve()
    if args.command in ("import", "reindex"):
        with lock(archive):
            ignore = archive / ".gitignore"
            if not ignore.exists():
                ignore.write_text("# Local-only evidence, including private game-derived diagnostics.\n*\n")
            result = add(archive, read_json(args.spec)) if args.command == "import" else reindex(archive)
        print(json.dumps(result, indent=2))
        return
    if args.command == "similar":
        print(json.dumps(similar(archive, args.residual, address=args.address, compiler=args.compiler,
                                 flags=args.flag, limit=args.limit), indent=2))
        return
    catalog = read_json(archive / "catalog.json")
    if args.command == "list":
        result = [{k: v for k, v in item.items() if k != "search"} for item in catalog["functions"].values()
                  if (args.status == "all" or (item["historical_status"] == "unresolved") == (args.status == "unresolved"))
                  and args.search.casefold() in item["search"].casefold()]
        print(json.dumps(result, indent=2))
    elif args.command == "show":
        address = va(args.address)
        if address not in catalog["functions"]:
            raise ArchiveError("No history for that address")
        if args.attempt:
            record = verify_attempt(archive / address / relative(args.attempt))
            print(json.dumps(record, indent=2))
        elif args.json:
            print(json.dumps({k: v for k, v in catalog["functions"][address].items() if k != "search"}, indent=2))
        else:
            print((archive / address / "SUMMARY.md").read_text(), end="")
    elif args.command == "verify":
        address = va(args.address) if args.address else None
        entries = [(p, r) for p, r in records(archive) if address is None or r["address"] == address]
        if not entries:
            raise ArchiveError("No attempts to verify")
        for path, _ in entries:
            verify_attempt(path.parent)
        print(json.dumps({"verified_attempts": len(entries)}))
    else:
        directory = archive / va(args.address) / relative(args.attempt)
        record = verify_attempt(directory)
        output = args.output.expanduser().resolve()
        if output.exists():
            raise ArchiveError("Preparation output must be a new directory")
        if output == archive or archive in output.parents:
            raise ArchiveError("Prepare outside the immutable archive")
        output.mkdir(parents=True)
        for entry in record["files"]:
            target = output / relative(entry["path"])
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_bytes((directory / entry["path"]).read_bytes())
        (output / "attempt.json").write_bytes((directory / "attempt.json").read_bytes())
        (output / "REPLAY-NOTES.md").write_text("# Prepared evidence\n\nNothing was executed or applied. This directory is not a configured checkout.\n"
            "Review attempt.json and the original report. Legacy generators may read/write hard-coded work/scratch paths\n"
            "or absolute include paths. Adapt them to your own fresh run before executing.\n"
            "The baseline and candidate/result snapshots are references, not current production source.\n")
        print(json.dumps({"prepared": str(output), "files": len(record["files"]), "executed": False}, indent=2))


if __name__ == "__main__":
    try:
        raise SystemExit(main() or 0)
    except (ArchiveError, OSError, ValueError, TypeError, KeyError) as exc:
        print(f"error: {exc}", file=sys.stderr)
        raise SystemExit(2)
