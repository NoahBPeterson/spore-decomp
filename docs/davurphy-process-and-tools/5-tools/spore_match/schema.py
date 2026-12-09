"""Strict new results and lossless, read-only views of older result formats.

Missing legacy information remains unknown. Adaptation never verifies a result,
changes an archived record, or upgrades an issue proposal to a confirmed cause.
"""
import copy
import hashlib
import json
from pathlib import Path, PurePosixPath
import re
import shlex

SCHEMA_PATH = Path(__file__).with_name("schemas") / "result-v2.json"
CHECKS = ("production_match", "affected_gate_passed", "module_gate_passed", "target_abi_audit_passed")
PROCESS_OUTCOMES = {
    "parked": "skipped", "interrupted": "incomplete", "invalid": "incomplete",
    "valid_failure": "no_match", "fingerprint_match_pending": "match",
    "rejected_match": "no_match", "accepted_match": "match",
}


class ResultError(ValueError):
    pass


def encoded(value):
    return (json.dumps(value, indent=2, sort_keys=True, ensure_ascii=True, allow_nan=False) + "\n").encode()


def digest(data):
    return hashlib.sha256(data).hexdigest()


def decode_json(data):
    def invalid(value):
        raise ResultError(f"Non-JSON number: {value}")
    def unique(pairs):
        result = {}
        for key, value in pairs:
            if key in result:
                raise ResultError(f"Duplicate JSON key: {key}")
            result[key] = value
        return result
    return json.loads(data, parse_constant=invalid, object_pairs_hook=unique)


def read_json(path):
    return decode_json(Path(path).read_bytes())


def address(value):
    if isinstance(value, bool) or not isinstance(value, (str, int)):
        raise ResultError("Address must be a hexadecimal string or an integer")
    try:
        number = int(value, 16) if isinstance(value, str) else value
    except ValueError as exc:
        raise ResultError("Invalid hexadecimal address") from exc
    if not 0 < number <= 0xffffffff:
        raise ResultError("Address is outside the nonzero x86 range")
    return f"0x{number:08x}"


def relative(value):
    if not isinstance(value, str) or not value or "\\" in value or "\x00" in value:
        raise ResultError("Expected a nonempty POSIX relative path")
    path = PurePosixPath(value)
    if path.is_absolute() or any(p in {"..", ".git"} for p in path.parts) or not path.parts or ":" in path.parts[0]:
        raise ResultError("Unsafe relative path")
    return path.as_posix()


def schema():
    return read_json(SCHEMA_PATH)


def _structure(value, rule, root, path="$results"):
    """Validate the deliberately small JSON Schema vocabulary used by our schema."""
    supported = {"$ref", "$schema", "$id", "$defs", "title", "description", "type", "const", "enum",
                 "anyOf", "minLength", "maxLength", "pattern", "required", "properties", "additionalProperties", "items", "uniqueItems"}
    if set(rule) - supported:
        raise ResultError(f"Unsupported schema keyword: {sorted(set(rule) - supported)}")
    if "$ref" in rule:
        if not rule["$ref"].startswith("#/$defs/"):
            raise ResultError("Only local schema definitions are supported")
        return _structure(value, root["$defs"][rule["$ref"].split("/")[-1]], root, path)
    if "anyOf" in rule:
        for choice in rule["anyOf"]:
            try:
                _structure(value, choice, root, path)
                return
            except ResultError:
                pass
        raise ResultError(f"{path}: does not match an allowed type")
    types = {"object": isinstance(value, dict), "array": isinstance(value, list),
             "string": isinstance(value, str), "boolean": type(value) is bool,
             "null": value is None, "integer": type(value) is int}
    if "type" in rule and not types.get(rule["type"], False):
        raise ResultError(f"{path}: expected {rule['type']}")
    if "const" in rule and (type(value) is not type(rule["const"]) or value != rule["const"]):
        raise ResultError(f"{path}: expected {rule['const']!r}")
    if "enum" in rule and value not in rule["enum"]:
        raise ResultError(f"{path}: unsupported value {value!r}")
    if isinstance(value, str):
        if len(value) < rule.get("minLength", 0) or len(value) > rule.get("maxLength", float("inf")):
            raise ResultError(f"{path}: invalid length")
        if "pattern" in rule:
            pattern = rule["pattern"]
            # Python's dollar anchor also matches before a trailing line feed.
            matches = re.fullmatch if pattern.startswith("^") and pattern.endswith("$") else re.search
            if matches(pattern, value) is None:
                raise ResultError(f"{path}: invalid format")
    if isinstance(value, dict):
        missing = set(rule.get("required", [])) - value.keys()
        extra = value.keys() - rule.get("properties", {}).keys()
        if missing:
            raise ResultError(f"{path}: missing fields {sorted(missing)}")
        if rule.get("additionalProperties") is False and extra:
            raise ResultError(f"{path}: unknown fields {sorted(extra)}; use extensions for extra measurements")
        for key, item in value.items():
            if key in rule.get("properties", {}):
                _structure(item, rule["properties"][key], root, path + "." + key)
    if isinstance(value, list):
        if rule.get("uniqueItems") and len({encoded(x) for x in value}) != len(value):
            raise ResultError(f"{path}: duplicate items")
        for i, item in enumerate(value):
            _structure(item, rule.get("items", {}), root, f"{path}[{i}]")


def validate_process(value):
    """Enforce the opt-in canonical process namespace; legacy extensions stay opaque."""
    process = value.get("extensions", {}).get("process")
    if process is None and "process" not in value.get("extensions", {}):
        return
    if (not isinstance(process, dict) or not isinstance(process.get("state"), str)
            or process["state"] not in PROCESS_OUTCOMES):
        raise ResultError("extensions.process requires a supported state; unstarted rows belong in the run ledger")
    state, count = process["state"], process.get("repair_count")
    if type(count) is not int or count < 0:
        raise ResultError("extensions.process.repair_count must be a recorded nonnegative integer")
    if value["outcome"] != PROCESS_OUTCOMES[state]:
        raise ResultError(f"Process state {state} requires outcome {PROCESS_OUTCOMES[state]}")
    checks = value["validation"]
    if state == "parked" and count != 0:
        raise ResultError("A parked function cannot have a launched repair")
    if state in {"invalid", "valid_failure", "fingerprint_match_pending", "rejected_match", "accepted_match"} and count == 0:
        raise ResultError(f"Process state {state} requires a launched repair")
    if state in {"parked", "invalid", "valid_failure"} and checks["production_match"] is True:
        raise ResultError(f"Process state {state} cannot claim production MATCH")
    if state == "accepted_match" and (
            any(checks[key] is not True for key in ("production_match", "affected_gate_passed", "target_abi_audit_passed"))
            or any(checks[key] is False for key in CHECKS)):
        raise ResultError("An accepted match needs all canonical production/affected/ABI checks without a failed check")
    if state == "fingerprint_match_pending" and (
            any(checks[key] is False for key in CHECKS)
            or all(checks[key] is True for key in ("production_match", "affected_gate_passed", "target_abi_audit_passed"))):
        raise ResultError("A pending fingerprint match must retain unknown checks and cannot contain a failed check")
    if state == "rejected_match" and not any(checks[key] is False for key in CHECKS):
        raise ResultError("A rejected scratch match needs a failed acceptance check, including production")
    if state != "accepted_match" and value.get("classification") and value["classification"]["confidence"] == "confirmed":
        raise ResultError("Only an accepted process match may claim a confirmed resolution")


def validate(value):
    contract = schema()
    _structure(value, contract, contract)
    encoded(value)  # Reject NaN/infinity even in extension objects.
    if address(value["target"]["address"]) != value["target"]["address"]:
        raise ResultError("Target address must use 0x and eight lowercase hexadecimal digits")
    if value["source"]["path"] is not None:
        relative(value["source"]["path"])
    seen = set()
    for item in value["evidence"]:
        key = (item["kind"], relative(item["path"]))
        if key in seen:
            raise ResultError("Duplicate evidence reference")
        seen.add(key)
    issue = value["classification"]
    if issue:
        if issue["primary_issue"] in issue["secondary_issues"]:
            raise ResultError("Primary issue must not also be secondary")
        if issue["confidence"] == "confirmed":
            if issue["primary_issue"] == "unknown" or not issue["fix_group"] or issue["suspected_issues"]:
                raise ResultError("Confirmed classification needs a known cause, fix group and no suspected issues")
        elif issue["confidence"] in {"unknown", "hypothesis"}:
            if issue["primary_issue"] != "unknown" or issue["secondary_issues"] or issue["fix_group"] is not None:
                raise ResultError("Unconfirmed causes must remain unknown without a confirmed fix group")
    if value["compatibility"] is not None:
        if digest(encoded(value["compatibility"]["original"])) != value["compatibility"]["input_sha256"]:
            raise ResultError("Original legacy record checksum changed")
    validate_process(value)
    return value


def verification_status(value):
    validate_process(value)
    checks = value["validation"]
    if any(checks[key] is False for key in CHECKS):
        return "recorded_failure"
    gate = checks["affected_gate_passed"]
    if gate is None and "process" not in value.get("extensions", {}):
        gate = checks["module_gate_passed"]
    required = [checks["production_match"], gate, checks["target_abi_audit_passed"]]
    if value["outcome"] == "match" and all(x is True for x in required):
        return "recorded_verified"
    return "incomplete"


def template(addr, attempt_id, project="spore", build_id=None, source=None):
    result = {"schema_version": 2, "record_type": "matching_result", "attempt_id": attempt_id,
        "target": {"project": project, "build_id": build_id, "binary_sha256": None, "address": address(addr), "symbol": None},
        "source": {"path": source, "baseline_commit": None, "result_commit": None,
                   "baseline_sha256": None, "result_sha256": None},
        "compiler": {"profile": None, "flags": None, "identity_sha256": None},
        "outcome": "unknown", "change": {"summary": "", "details": None},
        "validation": dict.fromkeys(CHECKS), "evidence": [], "classification": None,
        "context": {"function": None, "owner": None, "date": None, "recorded_at": None,
                    "observations": [], "failed_hypotheses": [], "untested_leads": []},
        "extensions": {}, "compatibility": None}
    return validate(result)


def normalize(original, *, repo=None):
    if not isinstance(original, dict):
        raise ResultError("Result must be a JSON object")
    if original.get("schema_version") == 2:
        return copy.deepcopy(validate(original))
    if original.get("schema_version") is not None and (type(original["schema_version"]) is not int or original["schema_version"] != 1):
        raise ResultError("Unsupported result schema version; no guessed migration was attempted")
    raw = copy.deepcopy(original)
    raw_sha = digest(encoded(raw))
    warnings = []
    is_archive = "attempt_id" in raw and "outcome" in raw and "files" in raw
    result = template(raw.get("address"), raw.get("attempt_id") or "legacy-" + raw_sha[:20])
    measurement = raw.get("measurement") if isinstance(raw.get("measurement"), dict) else {}
    candidates = [raw, measurement]

    def pick(*names):
        for data in candidates:
            for name in names:
                if data.get(name) is not None:
                    return data[name]
            if any(name in data for name in names):
                return None  # An explicit unknown is not filled from a probe's measurements.
        return None

    def text(value):
        return value if isinstance(value, str) else None

    def hash_or_unknown(value, label, commit=False):
        if value is None:
            return None
        if isinstance(value, str) and re.fullmatch(r"[0-9a-fA-F]{40}|[0-9a-fA-F]{64}" if commit else r"[0-9a-fA-F]{64}", value):
            return value.lower()
        warnings.append(f"{label} is not a full hash; retained only in the original record")
        return None

    result["target"]["symbol"] = text(pick("symbol"))
    source = pick("source")
    if isinstance(source, str):
        if Path(source).is_absolute() and repo:
            try:
                source = Path(source).resolve().relative_to(Path(repo).resolve()).as_posix()
            except ValueError:
                pass
        try:
            result["source"]["path"] = relative(source)
        except ResultError:
            warnings.append("Source path could not be made repository-relative; original retained")
    elif source is not None:
        warnings.append("Non-string legacy source retained only in original record")
    result["source"]["baseline_commit"] = hash_or_unknown(pick("baseline", "branch_baseline"), "baseline", commit=True)
    snapshots = raw.get("snapshots", [])
    result_commit = next((x.get("commit") for x in snapshots if isinstance(x, dict) and x.get("label") == "result"), None) if isinstance(snapshots, list) else None
    if any("result_commit" in data for data in candidates):
        result_commit = pick("result_commit")
    result["source"]["result_commit"] = hash_or_unknown(result_commit, "result commit", commit=True)
    result["source"]["baseline_sha256"] = hash_or_unknown(pick("baseline_source_sha256", "source_baseline_sha256", "source_baseline_sha"), "baseline source")
    result["source"]["result_sha256"] = hash_or_unknown(pick("production_source_sha256", "source_final_sha256", "source_final_sha"), "result source")
    flags = pick("flags")
    if isinstance(flags, str):
        flags = shlex.split(flags)
        warnings.append("Legacy flag string split into an explicit argument list")
    if flags is not None and (not isinstance(flags, list) or not all(isinstance(x, str) and x for x in flags)):
        warnings.append("Invalid legacy flags retained only in original record")
        flags = None
    result["compiler"]["flags"] = flags
    result["compiler"]["profile"] = "vc71" if flags and "/vc71" in flags else None
    # Archive-level validation is the reviewed import result. Embedded measurements
    # can contain earlier, pending agent checks; they must not replace that result.
    validations = ([raw["validation"]] if isinstance(raw.get("validation"), dict) else [])
    if not is_archive:
        validations.append(raw)
    for key in CHECKS:
        values = [d[key] for d in validations if key in d]
        if any(type(v) is not bool and v is not None for v in values):
            warnings.append(f"{key}: non-boolean legacy value remains unknown")
        bools = [v for v in values if type(v) is bool]
        # An explicit failure is never hidden by a positive alias or nested record.
        result["validation"][key] = False if False in bools else True if True in bools else None
    outcome = raw.get("outcome")
    if is_archive and outcome == "no_match":
        from attempt_archive import reported_outcome

        outcome = reported_outcome(raw)
    if outcome in {"match", "no_match", "skipped", "incomplete", "unknown"}:
        result["outcome"] = outcome
    elif outcome is not None:
        warnings.append("Unknown legacy outcome retained without interpreting it")
    elif result["validation"]["production_match"] is True:
        result["outcome"] = "match"
    change = pick("actual_change", "change", "result")
    if isinstance(change, str):
        result["change"]["summary"] = change
    elif isinstance(change, dict):
        result["change"] = {"summary": change.get("summary") if isinstance(change.get("summary"), str) else json.dumps(change, sort_keys=True), "details": change}
        warnings.append("Structured legacy change preserved as details")
    for key in ("function", "owner", "date", "recorded_at"):
        result["context"][key] = text(pick(key))
    for key in ("observations", "failed_hypotheses", "untested_leads"):
        value = raw.get(key)
        if isinstance(value, list) and all(isinstance(x, str) for x in value):
            result["context"][key] = value
    if is_archive:
        for item in raw.get("files", []):
            if not isinstance(item, dict):
                continue
            try:
                path = relative(item.get("path"))
                sha = hash_or_unknown(item.get("sha256"), "evidence")
            except ResultError:
                warnings.append("Unsafe legacy evidence path retained only in original")
                continue
            result["evidence"].append({"kind": "report" if path == raw.get("report") else "other", "path": path, "sha256": sha})
    proposal = pick("issue", "issue_proposal")
    if isinstance(proposal, dict) and isinstance(proposal.get("primary"), str):
        secondary = proposal.get("secondary", [])
        if isinstance(secondary, str):
            secondary = [secondary]
        result["classification"] = {"primary_issue": proposal["primary"], "secondary_issues": secondary,
            "suspected_issues": [], "confidence": "proposed", "fix_group": text(proposal.get("fix_group")),
            "quote": text(pick("classification_quote", "quote") or proposal.get("quote")), "explanation": "Legacy proposal; not a reviewed classification."}
    warnings.append("Legacy target build identity is unknown; no build or compiler provenance was invented")
    result["compatibility"] = {"source_format": "attempt-v1" if is_archive else "agent-v1",
        "input_sha256": raw_sha, "warnings": warnings, "original": raw}
    return validate(result)
