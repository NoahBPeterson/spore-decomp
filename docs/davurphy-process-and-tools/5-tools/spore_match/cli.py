"""One additive entry point; legacy command arguments and exit codes stay intact."""
import argparse
from collections import Counter
import importlib.util
from pathlib import Path
import re
import shutil
import subprocess
import sys
import uuid

from . import __version__
from .notes import CATEGORIES, preview as preview_note
from .schema import ResultError, address, encoded, normalize, read_json, schema, template, validate, verification_status

TOOLS = Path(__file__).resolve().parents[1]
DELEGATES = {"queue": "matching_queue.py", "queue-history": "queue_with_history.py",
    "experiment": "experiment.py", "gate": "batch_gate.py", "audit": "audit_matches.py",
    "archive": "attempt_archive.py", "issues": "issue_tracking.py"}


def emit(value):
    sys.stdout.write(encoded(value).decode("ascii"))


def new_json(path, value):
    path = Path(path)
    # Explicitly refuse to replace a record, including a dangling symlink.
    with path.open("xb") as stream:
        stream.write(encoded(value))


def doctor(repo=None):
    checks = [{"name": "python", "passed": sys.version_info >= (3, 10), "detail": sys.executable},
              {"name": "posix-locking", "passed": importlib.util.find_spec("fcntl") is not None,
               "detail": "Existing queue/archive tools use POSIX flock; Windows contributors can use WSL."}]
    for command, filename in DELEGATES.items():
        checks.append({"name": command, "passed": (TOOLS / filename).is_file(), "detail": str(TOOLS / filename)})
    if repo is not None:
        repo = Path(repo).resolve()
        checks.append({"name": "git", "passed": shutil.which("git") is not None, "detail": "Read-only checkout inspection"})
        for name in ("pefile", "capstone"):
            checks.append({"name": name, "passed": importlib.util.find_spec(name) is not None,
                           "detail": "Use the prepared checkout's Python interpreter for matching commands."})
        for name in ("tools/contrib/check.py", "tools/contrib/task.py", "tools/ci/gate.py", "tools/ci/fingerprint.py", "tools/difftest/slice.py"):
            checks.append({"name": name, "passed": (repo / name).is_file(), "detail": str(repo / name)})
        if shutil.which("git"):
            process = subprocess.run(["git", "-C", str(repo), "rev-parse", "--show-toplevel"], capture_output=True, text=True)
            checks.append({"name": "checkout-root", "passed": process.returncode == 0 and process.stdout.strip() == str(repo), "detail": str(repo)})
    return {"passed": all(x["passed"] for x in checks), "version": __version__, "checks": checks,
            "scope": "Local interpreter and input layout only; no installs, network calls, compiler execution or toolchain identity certification."}


def parser():
    p = argparse.ArgumentParser(prog="spore-match", description="Common result contracts and the existing matching workflow, without rewriting old tools or records.")
    p.add_argument("--version", action="version", version=__version__)
    commands = p.add_subparsers(dest="command", required=True)
    d = commands.add_parser("doctor", help="Check this interpreter and optional prepared checkout without changing anything")
    d.add_argument("--repo", type=Path)
    s = commands.add_parser("schema", help="Print the canonical result JSON Schema")
    s.add_argument("--output", type=Path)
    result = commands.add_parser("result", help="Create, validate or adapt results without changing their originals")
    actions = result.add_subparsers(dest="action", required=True)
    init = actions.add_parser("init", help="Create a v2 draft with unknown verification fields")
    init.add_argument("--address", required=True)
    init.add_argument("--attempt-id", help="Defaults to a new UUID-based ID")
    init.add_argument("--project", default="spore")
    init.add_argument("--build-id")
    init.add_argument("--binary-sha256")
    init.add_argument("--source")
    init.add_argument("--output", required=True, type=Path)
    for action in ("validate", "normalize"):
        r = actions.add_parser(action)
        r.add_argument("--input", required=True, type=Path)
        r.add_argument("--repo", type=Path, help="Explicit root for adapting legacy absolute source paths")
        if action == "normalize":
            r.add_argument("--output", required=True, type=Path)
        else:
            r.add_argument("--legacy", action="store_true", help="Validate an in-memory compatible view of a v1 record")
    old = actions.add_parser("check-archive", help="Read and adapt old attempts in memory; never rewrite the archive")
    old.add_argument("--archive", required=True, type=Path)
    status = actions.add_parser("closeout-status", help="Show archive, classification and recorded claim status for a batch")
    status.add_argument("--archive", required=True, type=Path)
    status.add_argument("--result", required=True, action="append", type=Path, help="Repeat for each reviewed result")
    status.add_argument("--release-check", type=Path, help="Optional JSON printed by note check-release")
    finish = commands.add_parser("complete", help="Validate evidence and prepare an import; --apply imports and classifies, --resume retries safely")
    finish.add_argument("--result", required=True, type=Path)
    finish.add_argument("--repo", required=True, type=Path)
    finish.add_argument("--archive", required=True, type=Path)
    finish.add_argument("--evidence-root", type=Path, help="Defaults to result file's parent; evidence must stay inside this root")
    finish.add_argument("--output", required=True, type=Path)
    finish.add_argument("--apply", action="store_true")
    finish.add_argument("--resume", action="store_true")
    case = commands.add_parser("case", help="Curate, preview, export and search shareable cases; private evidence stays local")
    actions = case.add_subparsers(dest="action", required=True)
    contract = actions.add_parser("schema", help="Print the shareable case JSON Schema")
    contract.add_argument("--output", type=Path)
    draft = actions.add_parser("init", help="Create a private curation draft for one immutable archived attempt")
    draft.add_argument("--archive", required=True, type=Path)
    draft.add_argument("--address", required=True)
    draft.add_argument("--attempt", required=True)
    draft.add_argument("--case-id")
    draft.add_argument("--output", required=True, type=Path)
    for action in ("preview", "export"):
        item = actions.add_parser(action)
        item.add_argument("--archive", required=True, type=Path)
        item.add_argument("--review", required=True, type=Path)
        if action == "export":
            item.add_argument("--output", required=True, type=Path)
            item.add_argument("--reviewed-payload-sha256", required=True, help="Hash printed by preview, attesting review of this exact public payload")
    checking = actions.add_parser("validate", help="Check a public case or complete public bundle without private evidence")
    choice = checking.add_mutually_exclusive_group(required=True)
    choice.add_argument("--input", type=Path)
    choice.add_argument("--bundle", type=Path)
    listing = actions.add_parser("list", help="Search exported bundles without access to the private archive")
    listing.add_argument("--directory", required=True, type=Path)
    listing.add_argument("--search", default="")
    listing.add_argument("--compiler")
    listing.add_argument("--issue")
    listing.add_argument("--outcome", choices=("match", "no_match", "skipped", "incomplete", "unknown"))
    note = commands.add_parser("note", help="Preview a public nonmatching note and check claim release")
    actions = note.add_subparsers(dest="action", required=True)
    preview = actions.add_parser("preview", help="Render one reviewed attempt as a public note row")
    preview.add_argument("--result", required=True, type=Path)
    preview.add_argument("--repo", required=True, type=Path)
    preview.add_argument("--evidence-root", type=Path, help="Defaults to the result file's parent")
    preview.add_argument("--summary", required=True, help="One public line describing the comparison and remaining difference")
    preview.add_argument("--category", choices=CATEGORIES, default="other")
    preview.add_argument("--diff-bytes", type=int, default=0, help="Measured differing bytes, or 0 for unknown")
    preview.add_argument("--reference", help="Optional public project link or decomp.me scratch")
    release = actions.add_parser("check-release", help="Check the live claims index and full open-PR diffs")
    release.add_argument("--github", required=True, help="GitHub OWNER/REPO with the published claims index")
    release.add_argument("--branch", default="main")
    release.add_argument("--address", required=True, action="append", help="Repeat for each released function")
    release.add_argument("--output", required=True, type=Path, help="New directory for ownership evidence")
    release.add_argument("--previous", type=Path, help="Revalidate and reuse unchanged PR diffs from an earlier snapshot")
    for name in DELEGATES:
        commands.add_parser(name, add_help=False, help=f"Forward unchanged arguments to {DELEGATES[name]} (use {name} --help)")
    return p


def main(argv=None):
    argv = list(sys.argv[1:] if argv is None else argv)
    if argv and argv[0] in DELEGATES:
        remaining = argv[1:]
        if remaining[:1] == ["--"]:
            remaining = remaining[1:]
        return subprocess.run([sys.executable, str(TOOLS / DELEGATES[argv[0]]), *remaining]).returncode
    args = parser().parse_args(argv)
    try:
        if args.command == "doctor":
            result = doctor(args.repo)
            emit(result)
            return 0 if result["passed"] else 1
        if args.command == "schema":
            if args.output:
                new_json(args.output, schema())
            else:
                emit(schema())
        elif args.command == "result":
            if args.action == "init":
                value = template(args.address, args.attempt_id or "attempt-" + uuid.uuid4().hex, args.project, args.build_id, args.source)
                value["target"]["binary_sha256"] = args.binary_sha256
                new_json(args.output, validate(value))
                emit({"output": str(args.output), "verification_status": "incomplete"})
            elif args.action == "check-archive":
                counts, errors, total = Counter(), [], 0
                root = args.archive.resolve()
                if not root.is_dir():
                    raise ResultError("Archive does not exist")
                for path in sorted(root.glob("[0-9a-f]" * 8 + "/*/attempt.json")):
                    total += 1
                    try:
                        counts[verification_status(normalize(read_json(path))) ] += 1
                    except (ResultError, OSError, ValueError, KeyError, TypeError) as exc:
                        errors.append({"path": str(path.relative_to(root)), "error": str(exc)})
                emit({"passed": total > 0 and not errors, "records_read": total, "recorded_statuses": dict(counts), "errors": errors,
                      "modified": False, "scope": "Raw attempt metadata only; separate legacy issue reviews remain handled by the issues tool."})
                return 0 if total > 0 and not errors else 1
            elif args.action == "closeout-status":
                import issue_tracking
                from .workflow import closeout_status

                results = [validate(read_json(path)) for path in args.result]
                release_check = read_json(args.release_check) if args.release_check else None
                try:
                    emit(closeout_status(results, args.archive, release_check))
                except issue_tracking.IssueError as exc:
                    raise ResultError(str(exc)) from exc
            else:
                raw = read_json(args.input)
                value = normalize(raw, repo=args.repo) if args.action == "normalize" or args.legacy else validate(raw)
                if args.action == "normalize":
                    new_json(args.output, value)
                emit({"schema_version": 2, "verification_status": verification_status(value),
                      "warnings": (value["compatibility"] or {}).get("warnings", []),
                      **({"output": str(args.output)} if args.action == "normalize" else {})})
        elif args.command == "case":
            from . import cases
            from .schema import digest
            import issue_tracking
            try:
                if args.action == "schema":
                    value = read_json(cases.CASE_SCHEMA)
                    if args.output:
                        new_json(args.output, value)
                    else:
                        emit(value)
                elif args.action == "init":
                    archive_root, output = args.archive.resolve(), args.output.resolve()
                    if output == archive_root or archive_root in output.parents or ".git" in output.parts:
                        raise ResultError("Create private review drafts outside the immutable archive and Git metadata")
                    new_json(args.output, cases.init_review(args.archive, args.address, args.attempt, args.case_id))
                    emit({"output": str(args.output), "scope": "Private review draft only; curate public_case before preview/export."})
                elif args.action == "preview":
                    value = cases.prepare_case(read_json(args.review), args.archive)
                    emit({"public_case": value, "public_payload_sha256": digest(encoded(value))})
                elif args.action == "export":
                    emit(cases.export_case(read_json(args.review), args.archive, args.output, args.reviewed_payload_sha256))
                elif args.action == "validate":
                    value = cases.validate_bundle(args.bundle) if args.bundle else cases.validate_case(read_json(args.input))
                    emit({"passed": True, "case_id": value["case_id"], "scope": "Public schema/privacy/consistency checks; historical claims are not rerun."})
                else:
                    emit(cases.list_cases(args.directory, search=args.search, compiler=args.compiler,
                                          issue=args.issue, outcome=args.outcome))
            except issue_tracking.IssueError as exc:
                raise ResultError(str(exc)) from exc
        elif args.command == "note":
            if args.action == "preview":
                emit(preview_note(read_json(args.result), repo=args.repo,
                                  evidence_root=args.evidence_root or args.result.resolve().parent,
                                  summary=args.summary, category=args.category, diff_bytes=args.diff_bytes,
                                  reference=args.reference))
            else:
                from _matching import ToolError
                from eh_scan import ownership_hits, snapshot_ownership

                if not re.fullmatch(r"[A-Za-z0-9_.-]+/[A-Za-z0-9_.-]+", args.github):
                    raise ResultError("Provide a GitHub OWNER/REPO")
                addresses = list(dict.fromkeys(address(value) for value in args.address))
                try:
                    snapshot = snapshot_ownership(args.github, args.branch, args.output, previous=args.previous,
                                                  attribute_source=True)
                except ToolError as exc:
                    raise ResultError(str(exc)) from exc
                rows = [{"address": va, **ownership_hits(int(va, 16), [], snapshot)} for va in addresses]
                released = all(row["unclaimed"] for row in rows)
                emit({"released": released, "github": snapshot["github"], "checked_at": snapshot["checked_at"],
                      "snapshot": str(args.output / "snapshot.json"), "addresses": rows})
                return 0 if released else 1
        elif args.command == "complete":
            from .workflow import complete
            import attempt_archive
            import issue_tracking
            try:
                value = validate(read_json(args.result))
                emit(complete(value, repo=args.repo, archive=args.archive, evidence_root=args.evidence_root or args.result.resolve().parent,
                              output=args.output, apply=args.apply, resume=args.resume))
            except (attempt_archive.ArchiveError, issue_tracking.IssueError) as exc:
                raise ResultError(str(exc)) from exc
        return 0
    except (ResultError, OSError, ValueError, KeyError, TypeError) as exc:
        print(f"error: {exc}", file=sys.stderr)
        return 2
