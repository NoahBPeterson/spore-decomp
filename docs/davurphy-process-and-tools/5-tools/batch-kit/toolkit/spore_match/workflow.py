"""Evidence-checked, resumable completion using the unmodified archive tools."""
import copy
import json
from datetime import date
from pathlib import Path
import re
import subprocess
import sys

from .schema import ResultError, address, digest, encoded, read_json, relative, validate
from .compiler_flags import flag_identity


def require(condition, message):
    if not condition:
        raise ResultError(message)


def git(repo, *args):
    p = subprocess.run(["git", "-C", str(repo), *args], capture_output=True)
    require(p.returncode == 0, p.stderr.decode(errors="replace").strip() or "Git inspection failed")
    return p.stdout


def pinned_evidence(result, root):
    root = Path(root).resolve()
    evidence = []
    for item in result["evidence"]:
        destination = relative(item["path"])
        path = (root / destination).resolve()
        require(root in path.parents, "Evidence must remain inside its explicit evidence root")
        data = path.read_bytes()
        require(item["sha256"] is not None and digest(data) == item["sha256"], f"Evidence checksum missing or changed: {item['path']}")
        evidence.append({**item, "path": destination, "file": path, "data": data})
    require(len({x["path"] for x in evidence}) == len(evidence), "Evidence paths must be unique")
    require(not any(x["path"].split("/", 1)[0] in {"common-result.json", "completion"} for x in evidence),
            "common-result.json and completion/ are reserved for completion evidence")
    return evidence


def closeout_status(results, archive, release_check=None):
    """Read archive/classification status alongside an optional recorded claim check."""
    import issue_tracking as issues

    archive = Path(archive).resolve()
    require(archive.is_dir(), "Archive does not exist")
    attempts = issues.attempts(archive)
    classifications = issues.classifications(archive, attempts, issues.taxonomy(archive)["issues"])
    claims = {}
    if release_check is not None:
        for row in release_check["addresses"]:
            require(type(row["unclaimed"]) is bool, "Invalid claim status in release check")
            claims[address(row["address"])] = row["unclaimed"]

    rows = []
    for result in results:
        va, attempt_id = result["target"]["address"], result["attempt_id"]
        key = (va[2:], attempt_id)
        attempt, classification = attempts.get(key), classifications.get(key)
        archived_result = attempt["record"].get("common_result") if attempt else None
        rows.append({"address": va, "attempt_id": attempt_id, "outcome": result["outcome"],
                     "archived": attempt is not None,
                     "result_matches_archive": archived_result == result if archived_result is not None else None,
                     "classification_revision": classification["revision"] if classification else None,
                     "unclaimed_at_check": claims.get(va)})
    return {"claim_check": {k: release_check[k] for k in ("github", "checked_at")} if release_check else None,
            "attempts": rows}


def compatible_build(result, archive):
    require(result["target"]["project"] == "spore", "Existing archive backend supports the Spore project only")
    build = result["target"]["binary_sha256"] or result["target"]["build_id"]
    require(bool(build and build.strip()), "Completion requires an explicit target build ID or binary SHA-256; legacy unknowns cannot be guessed")
    # The old archive indexes addresses only. Do not silently mix known binaries.
    for path in archive.glob("[0-9a-f]" * 8 + "/*/attempt.json"):
        old_target = read_json(path).get("common_result", {}).get("target", {})
        old_build = old_target.get("binary_sha256") or old_target.get("build_id")
        require(not old_build or (old_build == build and old_target.get("project") == "spore"),
                "This archive already contains another known target build; use a separate archive")


def preflight(result, repo, archive, evidence_root):
    import issue_tracking as issues

    validate(result)
    require(bool(result["change"]["summary"].strip()), "Describe the actual change or unresolved outcome")
    try:
        if not re.fullmatch(r"\d{4}-\d{2}-\d{2}", result["context"]["date"] or ""):
            raise ValueError("Expected YYYY-MM-DD")
        date.fromisoformat(result["context"]["date"])
    except (ValueError, TypeError) as exc:
        raise ResultError("Completion requires a valid YYYY-MM-DD context.date") from exc
    repo, archive = Path(repo).resolve(), Path(archive).resolve()
    require(archive.is_dir(), "Archive must already exist; choose its location explicitly")
    compatible_build(result, archive)
    require(git(repo, "rev-parse", "--show-toplevel").decode().strip() == str(repo), "--repo must be the checkout root")
    require(not git(repo, "status", "--porcelain"), "Complete only a clean, committed checkout")
    source, target = result["source"], result["target"]
    require(source["path"] is not None and source["path"].startswith(("match/slices/", "src/game/")), "A contribution source path is required")
    require(all(source[key] is not None for key in ("baseline_commit", "result_commit", "baseline_sha256", "result_sha256")),
            "Completion requires both commits and both source hashes")
    head = git(repo, "rev-parse", "HEAD").decode().strip()
    require(source["result_commit"] == head, "Result commit is not current HEAD")
    git(repo, "merge-base", "--is-ancestor", source["baseline_commit"], head)
    baseline = git(repo, "show", source["baseline_commit"] + ":" + source["path"])
    final = git(repo, "show", head + ":" + source["path"])
    require(digest(baseline) == source["baseline_sha256"] and digest(final) == source["result_sha256"], "Source snapshot checksum mismatch")
    source_file = (repo / relative(source["path"])).resolve()
    require(repo in source_file.parents and source_file.read_bytes() == final, "Production source differs from the committed result")
    evidence = pinned_evidence(result, evidence_root)

    def one(kind):
        matches = [x for x in evidence if x["kind"] == kind]
        require(len(matches) == 1, f"Exactly one {kind} evidence file is required")
        return matches[0]

    report = one("report")
    issue = result["classification"]
    require(issue is not None and issue["confidence"] != "proposed", "Completion needs a reviewed classification, not an agent proposal")
    require(isinstance(issue["quote"], str) and len(issue["quote"].strip()) >= 10 and issue["quote"] in report["data"].decode(errors="replace"), "Classification quote must occur exactly in the pinned report")
    require(bool(issue["explanation"].strip()), "Classification needs an explanation")
    taxonomy = issues.taxonomy(archive)["issues"]
    labels = [issue["primary_issue"], *issue["secondary_issues"], *issue["suspected_issues"]]
    require(all(label in taxonomy for label in labels), "Classification references an unknown taxonomy ID")
    require("unknown" not in issue["secondary_issues"] + issue["suspected_issues"], "Unknown is not a secondary or suspected issue")
    production = None
    compiler_flags = None
    if result["outcome"] == "match":
        require(all(result["validation"][key] is True for key in ("production_match", "affected_gate_passed", "target_abi_audit_passed")), "Verified completion requires all three canonical checks")
        require(not any(v is False for v in result["validation"].values()), "A failed validation cannot be overridden during completion")
        gate = json.loads(one("gate")["data"])
        require(gate.get("passed") is True and not gate.get("errors"), "Affected gate did not pass")
        require(gate.get("head") == head and gate.get("base") == source["baseline_commit"], "Gate baseline/head differs from this result")
        require(Path(gate.get("repo", "")).resolve() == repo, "Gate belongs to another checkout")
        actual = {address(x) for x in gate.get("actual_new", [])}
        expected = {address(x) for x in gate.get("expected_new", [])}
        require(actual == expected and target["address"] in actual, "Gate does not establish this exact new match")
        audit = json.loads(one("abi")["data"])
        require(audit.get("passed") is True and Path(audit.get("repo", "")).resolve() == repo, "ABI audit failed or belongs to another checkout")
        rows = [x for x in audit.get("results", []) if address(x["address"]) == target["address"]]
        require(len(rows) == 1 and rows[0].get("passed") is True, "ABI audit does not pass the target exactly once")
        row = rows[0]
        require(row.get("source") == source["path"] and row.get("symbol") == target["symbol"] and row.get("flags") == result["compiler"]["flags"], "Audit source, symbol or flags disagree with result")
        require(row.get("bytes", 0) > 0, "ABI audit has no target extent")
        require(result["compiler"]["flags"] is not None and target["symbol"], "Actual flags and symbol are required")
        receipt = json.loads(one("compiler")["data"])
        compilation = row.get("compilation", {})
        compiler_flags = flag_identity(repo, result["compiler"]["flags"], receipt.get("flags"),
                                       receipt.get("compiler"))
        require(receipt.get("source_sha256") == source["result_sha256"] and
                Path(receipt.get("source", "")).resolve() == source_file and
                compiler_flags is not None,
                "Compiler receipt does not establish this production source and flags")
        require(isinstance(receipt.get("key"), str) and re.fullmatch(r"[0-9a-f]{64}", receipt["key"]) and
                receipt["key"] == compilation.get("key") and receipt.get("compiler") == compilation.get("compiler"),
                "ABI audit and pinned compiler receipt disagree")
        require(compilation.get("compiler_invoked") is True or compilation.get("cache_hit") is True,
                "ABI audit has no actual compiler/cache provenance")
        compiler = receipt["compiler"]
        require(isinstance(compiler, dict) and isinstance(compiler.get("profile"), str), "Compiler profile is missing")
        if result["compiler"]["profile"] is not None:
            require(compiler["profile"] == result["compiler"]["profile"], "Compiler profile differs from the canonical result")
        files = compiler.get("compiler_files", []) + compiler.get("wrappers", [])
        executable = [x for x in files if x.get("path") == compiler.get("compiler")]
        require(len(executable) == 1, "Compiler executable identity is missing")
        if result["compiler"]["identity_sha256"] is not None:
            require(executable[0].get("sha256") == result["compiler"]["identity_sha256"], "Compiler executable hash differs from result")
        require(isinstance(receipt.get("dependencies"), list), "Compiler dependency receipt is missing")
        for item in [*files, *receipt["dependencies"]]:
            path = Path(item["path"])
            require(path.is_absolute() and digest(path.read_bytes()) == item.get("sha256"),
                    "Compiler, wrapper or dependency changed since the ABI audit: " + str(path))
        flags = result["compiler"]["flags"]
        process = subprocess.run([sys.executable, str(repo / "tools/contrib/check.py"), target["address"], "--dry-run"], cwd=repo, capture_output=True, text=True)
        production = process.stdout + process.stderr
        match = re.search(r"^MATCH\s+(0x[0-9a-fA-F]+)\s+" + re.escape(target["symbol"]) + r"\s+\[([^\]]*)\]", process.stdout, re.M)
        require(process.returncode == 0 and match is not None and address(match[1]) == target["address"] and match[2].split() == flags, "Current production check does not print MATCH for the exact target, symbol and flags")
        require(not git(repo, "status", "--porcelain") and git(repo, "rev-parse", "HEAD").decode().strip() == head,
                "Checkout changed during production verification")
    else:
        require(result["outcome"] in {"no_match", "skipped"}, "Complete a match, bounded no_match, or skipped result")
        require(source["baseline_sha256"] == source["result_sha256"], "Unresolved attempt must restore its production source")
        require(issue["confidence"] in {"unknown", "hypothesis"} and issue["primary_issue"] == "unknown", "Unresolved attempts cannot claim a confirmed resolution")
    if issue["confidence"] == "confirmed":
        require(result["outcome"] == "match", "Only verified matches can have confirmed causes")
    if issue["confidence"] == "unknown":
        require(not issue["suspected_issues"], "Suspected causes need hypothesis confidence")
    module = str(Path(source["path"]).parent) if source["path"].startswith("match/slices/") else source["path"].removesuffix(".cpp")
    snapshots = []
    for label, commit in (("baseline", source["baseline_commit"]), ("result", head)):
        paths = [source["path"]]
        for name in ("manifest.txt", "nonmatching.txt", "partial.txt"):
            path = module + "/" + name
            found = subprocess.run(["git", "-C", str(repo), "cat-file", "-e", commit + ":" + path], capture_output=True)
            if found.returncode == 0:
                paths.append(path)
        snapshots.append({"label": label, "repo": str(repo), "commit": commit, "paths": paths})
    if result["outcome"] == "match":
        pattern = re.compile(r"(?i)(?<![0-9a-f])(?:0x)?" + target["address"][2:] + r"(?=\s|$)")
        manifest = git(repo, "show", head + ":" + module + "/manifest.txt").decode()
        require(sum(bool(pattern.search(line)) for line in manifest.splitlines()) == 1, "Target must have exactly one module manifest row")
        note_address = target["address"][2:].lstrip("0") or "0"
        note_row = re.compile(rf"(?i)^\s*(?:0x)?0*{note_address}(?=\s|$)")
        for path in snapshots[-1]["paths"]:
            if path.endswith(("/nonmatching.txt", "/partial.txt")):
                require(not any(note_row.match(line) for line in git(repo, "show", head + ":" + path).decode().splitlines()), "Target still has a stale nonmatching/partial note")
    return {"repo": repo, "archive": archive, "evidence": evidence, "report": report,
            "snapshots": snapshots, "production": production, "compiler_flag_identity": compiler_flags}


def complete(result, *, repo, archive, evidence_root, output, apply=False, resume=False):
    import attempt_archive as archives
    import issue_tracking as issues
    from _matching import atomic_json, run_lock

    result = copy.deepcopy(validate(result))
    output, archive = Path(output).resolve(), Path(archive).resolve()
    require(output != archive and archive not in output.parents, "Completion output must be outside the immutable archive")
    require(".git" not in output.parts, "Completion output cannot be inside Git metadata")
    result_sha = digest(encoded(result))
    with run_lock(output):
        if resume:
            require(output.is_dir(), "Resume needs an existing completion directory")
            state = read_json(output / "completion.json")
            require(state.get("result_sha256") == result_sha, "Resume result differs; use a new output directory")
            require(state.get("repo") == str(Path(repo).resolve()) and state.get("archive") == str(archive), "Resume repository/archive differs")
            require((output / "common-result.json").read_bytes() == encoded(result), "Saved canonical input changed; do not resume this output")
            if not apply:
                return state
        else:
            require(not output.exists(), "Output exists; use --resume for the same result or choose a new directory")
        prepared = preflight(result, repo, archive, evidence_root)
        if not resume:
            output.mkdir()
            (output / "common-result.json").write_bytes(encoded(result))
            state = {"schema_version": 1, "result_sha256": result_sha, "repo": str(prepared["repo"]),
                     "archive": str(archive), "attempt_id": result["attempt_id"], "status": "validated"}
        if prepared["compiler_flag_identity"] is not None:
            state["compiler_flag_identity"] = prepared["compiler_flag_identity"]
        atomic_json(output / "completion.json", state)
        if prepared["production"] is not None:
            (output / "production-check.log").write_text(prepared["production"])
        addr = result["target"]["address"].removeprefix("0x")
        # Import our frozen, hash-checked bytes, never mutable agent scratch paths.
        artifacts = []
        for item in prepared["evidence"]:
            frozen = output / "inputs" / item["path"]
            require(output in frozen.resolve().parents, "Frozen evidence path escapes completion output")
            frozen.parent.mkdir(parents=True, exist_ok=True)
            if frozen.exists():
                require(frozen.read_bytes() == item["data"], "Frozen completion evidence changed")
            else:
                frozen.write_bytes(item["data"])
                frozen.chmod(0o444)
            artifacts.append({"source": str(frozen), "destination": item["path"]})
        artifacts.append({"source": str(output / "common-result.json"), "destination": "common-result.json"})
        if prepared["production"] is not None:
            artifacts.append({"source": str(output / "production-check.log"), "destination": "completion/production-check.log"})
        source = result["source"]
        spec = {"schema_version": 1, "address": addr, "attempt_id": result["attempt_id"],
            "function": result["context"]["function"] or result["target"]["symbol"] or "Function " + result["target"]["address"],
            "date": result["context"]["date"], "outcome": "match" if result["outcome"] == "match" else "no_match",
            "baseline": source["baseline_commit"], "source": source["path"], "flags": result["compiler"]["flags"],
            "result": result["change"]["summary"], "measurement": result["extensions"],
            **{key: result["context"][key] for key in ("observations", "failed_hypotheses", "untested_leads")},
            "validation": result["validation"], "validation_baseline": source["baseline_commit"],
            "common_result": result, "report": prepared["report"]["path"], "artifacts": artifacts,
            "snapshots": prepared["snapshots"]}
        atomic_json(output / "import-spec.json", spec)
        issue = result["classification"]
        issue_spec = {"schema_version": 1, "address": addr, "attempt_id": result["attempt_id"],
            "revision": "common-result-v2", "primary_issue": issue["primary_issue"], "secondary_issues": issue["secondary_issues"],
            "suspected_issues": issue["suspected_issues"], "confidence": issue["confidence"], "fix_group": issue["fix_group"],
            "supersedes": None, "issue_evidence": [{"path": "artifacts/" + prepared["report"]["path"],
                "quote": issue["quote"], "explanation": issue["explanation"]}], "note": "Imported through the evidence-checked common result workflow."}
        atomic_json(output / "issue-spec.json", issue_spec)
        if not apply:
            return state
        destination = archive / addr / result["attempt_id"]
        with archives.lock(archive):
            compatible_build(result, archive)  # Recheck after acquiring the shared archive lock.
            ignore = archive / ".gitignore"
            if not ignore.exists():
                with ignore.open("x") as stream:
                    stream.write("# Local-only evidence, including private game-derived diagnostics.\n*\n")
            if destination.exists():
                previous = archives.verify_attempt(destination)
                require(previous.get("common_result") == result and
                        (destination / "artifacts/common-result.json").read_bytes() == encoded(result),
                        "Existing attempt differs; immutable records were not overwritten")
                archives.reindex(archive)
            else:
                archives.add(archive, spec)
        if state["status"] == "validated":
            state["status"] = "archived"
            atomic_json(output / "completion.json", state)
        classification = archive / "issues/classifications" / addr / result["attempt_id"] / "common-result-v2.json"
        with issues.issue_lock(archive):
            if classification.exists():
                all_attempts = issues.attempts(archive)
                existing = issues.classifications(archive, all_attempts, issues.taxonomy(archive)["issues"])[(addr, result["attempt_id"])]
                require(all(existing.get(key) == value for key, value in issue_spec.items() if key not in {"supersedes", "issue_evidence"}), "Existing classification differs; append a reviewed revision with the issues command")
                # Rebuild derived reports in case a previous process stopped after the append.
                issues.generate(archive)
            else:
                issues.record_classification(archive, issue_spec)
        state["status"] = "complete"
        atomic_json(output / "completion.json", state)
        return state
