"""Curated public cases. No archive report, patch or attachment is exported.

Private reviews bind hand-curated public payloads to immutable local evidence.
Text checks supplement, but cannot replace, review of the exact public content.
"""
import copy
from pathlib import Path
import re
import tempfile
import os
import shutil
from urllib.parse import urlsplit
import uuid
import unicodedata

from .schema import ResultError, _structure, address, digest, encoded, normalize, read_json, relative, validate

CASE_SCHEMA = Path(__file__).with_name("schemas") / "case-v1.json"
FILES = {"case.json", "README.md", "SHA256SUMS"}
CHECKS = ("production_match", "affected_gate_passed", "module_gate_passed", "target_abi_audit_passed")
SAFE_FLAG = re.compile(r"/(?:vc71|O[12dx]|Ob[012]|O[istyb][-+]?|MDd?|MTd?|Gy[-+]?|GF[-+]?|GS[-+]?|GR[-+]?|EH(?:sc|s|a)|TP|arch:(?:SSE2?|IA32)|fp:(?:fast|precise|strict)|QIfist|GL[-+]?)\Z")
PUBLIC_PATH = re.compile(r"(?:match/(?:slices|include)/|src/game/)[A-Za-z0-9_./-]+\.(?:cpp|cc|c|h|hpp|inl)\Z")
PRIVATE_TEXT = [
    re.compile(r"(?:file|plugin|vscode|codex)://|https?://", re.I),
    re.compile(r"(?:[A-Za-z]:[\\/]|\\\\[A-Za-z0-9]|(?:^|[\s\"'=(])/(?![/\s])(?:[A-Za-z0-9_.-]+/)+)", re.M),
    re.compile(r"(?:work[/\\](?:scratch|difftest|toolchain)|matching-attempts|private_source|compatibility\.original|SporeApp\.analysis|(?:^|/)\.git(?:/|\b))", re.I),
    re.compile(r"\b(?:gh[pousr]_[A-Za-z0-9]{12,}|github_pat_[A-Za-z0-9_]+|sk-[A-Za-z0-9_-]{20,})\b"),
    re.compile(r"\b(?:api[_ -]?key|access[_ -]?token|password|secret|authorization)\s*[:=]\s*\S+", re.I),
    re.compile(r"\b[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\.[A-Za-z]{2,}\b"),
    re.compile(r"\b[0-9a-f]{40,}\b|\b[A-Za-z0-9+/]{100,}={0,2}\b", re.I),
    re.compile(r"(?:\b(?:0x)?[0-9a-f]{2}[\s,]+){8,}", re.I),
    re.compile(r"^\s*(?:(?:0x)?[0-9a-f]{6,16}:?\s+)?(?:mov(?:ss|sd|zx|sx)?|lea|push|pop|cmp|test|j(?:mp|e|ne|z|nz|le|ge|b|a|s)|ret|fld|fstp?|fmul[p]?|fadd[p]?|fxch)\b[^\n]*(?:\b(?:eax|ecx|edx|esi|edi|esp|ebp|st\d*)\b|\[|0x|ptr|\d)", re.I | re.M),
    re.compile(r"\b(?:__asm|_asm|_emit|__declspec\s*\(\s*naked)\b", re.I),
    re.compile(r"\x60\x60\x60|<\s*(?:script|iframe|img|object|embed)\b", re.I),
    re.compile(r"!?\[[^\]]*\]\([^)]+\)"),
]


def require(condition, message):
    if not condition:
        raise ResultError(message)


def public_text(text, field):
    # Never echo rejected content into errors or generated public output.
    require(isinstance(text, str) and not any(unicodedata.category(c) in {"Cc", "Cf", "Cs"} and c not in "\n\t" for c in text),
            f"{field}: invalid public text")
    require(not any(pattern.search(text) for pattern in PRIVATE_TEXT),
            f"{field}: possible private path, credential, diagnostic dump or unsafe markup; curate this field explicitly")


def public_link(url):
    require(all(33 <= ord(c) <= 126 for c in url), "Public references cannot contain whitespace or control characters")
    parts = urlsplit(url)
    require(parts.scheme == "https" and parts.netloc == "github.com" and not parts.query and
            (not parts.fragment or re.fullmatch(r"L\d+(?:-L\d+)?", parts.fragment)),
            "References must be plain public GitHub source, PR or documentation URLs")
    require(re.fullmatch(r"/[A-Za-z0-9_.-]+/spore-decomp/(?:pull/\d+|issues/\d+|commit/[0-9a-f]{40}|blob/(?:main|[0-9a-f]{40})/[A-Za-z0-9_./-]+)", parts.path) is not None,
            "Reference is not a supported project source/PR/documentation URL")
    require(".." not in parts.path.split("/") and not any(x in parts.path.lower() for x in ("/work/", "/matching-attempts/", "/.git/")),
            "Reference points to a private diagnostic area")
    if "/blob/" in parts.path:
        tail = parts.path.split("/", 5)[-1]
        require(PUBLIC_PATH.fullmatch(tail) or re.fullmatch(r"docs/[A-Za-z0-9_./-]+\.(?:md|rst)", tail) or
                tail in {"README.md", "AGENTS.md"}, "Blob reference must name public contribution source or documentation")


def validate_case(value):
    contract = read_json(CASE_SCHEMA)
    _structure(value, contract, contract, "$case")
    require(value["target"]["address"] == address(value["target"]["address"]), "Case address must be canonical")
    require(bool(value["title"].strip()), "Title needs public curation")
    public_text(value["title"], "title")
    public_text(value["case_id"], "case_id")
    require(bool(value["function"]["name"].strip()), "Function name must be curated")
    public_text(value["function"]["name"], "function.name")
    if value["function"]["symbol"] is not None:
        public_text(value["function"]["symbol"], "function.symbol")
    if value["target"]["build_id"] is not None:
        public_text(value["target"]["build_id"], "target.build_id")
    source = value["source"]["path"]
    require(source is None or (PUBLIC_PATH.fullmatch(source) and relative(source) == source),
            "Only repository contribution source paths may be shared")
    flags = value["compiler"]["flags"]
    require(flags is None or all(SAFE_FLAG.fullmatch(x) for x in flags),
            "Compiler flags contain unsupported options or local paths; withhold the whole flag list")
    if value["compiler"]["profile"] is not None:
        public_text(value["compiler"]["profile"], "compiler.profile")
    finding = value["finding"]
    require(all(bool(finding[k].strip()) for k in ("symptom", "correction")),
            "Describe the observed symptom and actual correction or unresolved result")
    require(finding["conditions"] and finding["limitations"] and finding["patterns"] and finding["controls"],
            "Cases need applicability, limitations, searchable patterns and at least one control")
    require(all(len(finding[key]) <= 16 for key in ("conditions", "limitations", "patterns", "controls")) and
            len(value["references"]) <= 16, "Use a compact case summary, not an evidence dump")
    for key in ("symptom", "correction", "before", "after"):
        if finding[key] is not None:
            public_text(finding[key], "finding." + key)
    for key in ("conditions", "limitations", "patterns"):
        for item in finding[key]:
            require(bool(item.strip()), "Empty applicability, limitation or pattern")
            public_text(item, "finding." + key)
    for control in finding["controls"]:
        require(control["change"].strip() and control["observation"].strip(), "Controls require a source-specific change and observation")
        public_text(control["change"], "control.change")
        public_text(control["observation"], "control.observation")
    issue = value["classification"]
    require(issue["primary_issue"] not in issue["secondary_issues"], "Primary issue cannot also be secondary")
    require("unknown" not in issue["secondary_issues"] + issue["suspected_issues"], "Unknown is not a secondary/suspected cause")
    for label in [issue["primary_issue"], *issue["secondary_issues"], *issue["suspected_issues"]]:
        public_text(label, "classification.label")
    if issue["fix_group"] is not None:
        public_text(issue["fix_group"], "classification.fix_group")
    verification = value["verification"]
    gate = verification["affected_gate_passed"]
    if gate is None:
        gate = verification["module_gate_passed"]
    verified = verification["outcome"] == "match" and all(x is True for x in
        (verification["production_match"], gate, verification["target_abi_audit_passed"]))
    require((verification["status"] == "recorded_verified") == verified, "Public verification status contradicts the reported checks")
    if not verified:
        require(verification["status"] == ("unresolved" if verification["outcome"] == "no_match" else "incomplete"),
                "Incomplete and unresolved outcomes must remain distinct")
    if issue["confidence"] == "confirmed":
        require(verified and issue["primary_issue"] != "unknown" and not issue["suspected_issues"],
                "Confirmed causes require a verified historical result")
    else:
        require(issue["primary_issue"] == "unknown" and not issue["secondary_issues"] and issue["fix_group"] is None,
                "Unresolved causes cannot be promoted to confirmed fixes")
    require(issue["confidence"] != "unknown" or not issue["suspected_issues"], "Suspected issues require hypothesis confidence")
    require(value["references"], "Provide at least one public source, PR or documentation reference")
    require(not (finding["before"] or finding["after"]) or any(x["kind"] in {"source", "pull_request"} for x in value["references"]),
            "Source snippets require an explicit public source or PR reference")
    for reference in value["references"]:
        require(bool(reference["title"].strip()), "Reference needs a descriptive title")
        public_text(reference["title"], "reference.title")
        public_link(reference["url"])
    return value


def load_private(archive, addr, attempt):
    """Read/checksum only the selected immutable attempt and its issue revisions."""
    import issue_tracking as issues

    archive = Path(archive).resolve()
    addr, attempt = address(addr), issues.slug(attempt)
    directory = (archive / addr[2:] / attempt).resolve()
    require(archive in directory.parents, "Attempt must remain inside the selected archive")
    record_path = directory / "attempt.json"
    record = read_json(record_path)
    require(address(record["address"]) == addr and record["attempt_id"] == attempt, "Archive identity mismatch")
    for item in record["files"]:
        file = (directory / relative(item["path"])).resolve()
        require(directory in file.parents and digest(file.read_bytes()) == item["sha256"],
                "Private archive checksum/path verification failed")
    pinned = {"path": record_path, "record": record, "sha256": digest(record_path.read_bytes())}
    revisions = []
    taxonomy = issues.taxonomy(archive)["issues"]
    for file in sorted((archive / "issues/classifications" / addr[2:] / attempt).glob("*.json")):
        value = read_json(file)
        require(file.stem == value["revision"], "Classification revision identity mismatch")
        issues.validate(value, pinned, taxonomy)
        revisions.append({**value, "_private_sha256": digest(file.read_bytes())})
    review = issues.latest_revision(revisions) if revisions else None
    binding = {"address": addr, "attempt_id": attempt, "attempt_sha256": pinned["sha256"],
               "classification_revision": review["revision"] if review else None,
               "classification_sha256": review["_private_sha256"] if review else None}
    view = normalize(record)
    if "common_result" in record:
        common = validate(record["common_result"])
        require(common["target"]["address"] == addr, "Common result/attempt identity mismatch")
    else:
        common = view
    checks = dict(view["validation"])
    if review and review.get("verification_review"):
        # Existing validator has already rejected overriding an explicit failure.
        checks.update(review["verification_review"])
    verified = issues.verified(record, review)
    flags = view["compiler"]["flags"]
    flags = flags if flags is not None and all(SAFE_FLAG.fullmatch(x) for x in flags) else None
    source_path = view["source"]["path"]
    if source_path is not None and not PUBLIC_PATH.fullmatch(source_path):
        source_path = None
    symbol = common["target"]["symbol"]
    if symbol is not None:
        try:
            public_text(symbol, "symbol")
        except ResultError:
            symbol = None
    profile = common["compiler"]["profile"]
    if profile not in {None, "vc71", "vc9", "vc9sp1", "vc9rtm", "vc9-sp1", "vc9-rtm", "native"}:
        profile = None
    outcome = view["outcome"]
    derived = {"scope": "historical",
        "target": {"project": "spore", "build_id": None, "binary_sha256": common["target"]["binary_sha256"], "address": addr},
        "source": {"path": source_path, "baseline_commit": view["source"]["baseline_commit"], "result_commit": view["source"]["result_commit"]},
        "compiler": {"profile": profile, "flags": flags},
        "classification": {"taxonomy": "spore-matching-issues", "primary_issue": review["primary_issue"] if review else "unknown",
            "secondary_issues": review["secondary_issues"] if review else [], "suspected_issues": review["suspected_issues"] if review else [],
            "confidence": review["confidence"] if review else "unknown", "fix_group": None},
        "verification": {"outcome": outcome, "status": "recorded_verified" if verified else
            "unresolved" if outcome == "no_match" else "incomplete", **checks}}
    return binding, derived, symbol


def init_review(archive, addr, attempt, case_id=None):
    binding, derived, symbol = load_private(archive, addr, attempt)
    case = {"schema_version": 1, "record_type": "matching_case",
            "case_id": case_id or "spore-" + address(addr)[2:] + "-" + uuid.uuid4().hex[:12],
            "title": "", **derived, "function": {"name": "", "symbol": symbol},
            "finding": {"symptom": "", "correction": "", "before": None, "after": None,
                        "conditions": [], "limitations": [], "patterns": [], "controls": []}, "references": []}
    return {"schema_version": 1, "record_type": "private_case_review", "private_source": binding, "public_case": case}


def prepare_case(review, archive):
    require(isinstance(review, dict) and set(review) == {"schema_version", "record_type", "private_source", "public_case"} and
            type(review["schema_version"]) is int and review["schema_version"] == 1 and review["record_type"] == "private_case_review",
            "Expected a private case review, not an archive/result dump")
    private = review["private_source"]
    require(isinstance(private, dict) and "address" in private and "attempt_id" in private, "Missing private source binding")
    binding, derived, symbol = load_private(archive, private["address"], private["attempt_id"])
    require(private == binding, "Private source or classification changed; create and review a fresh case draft")
    case = copy.deepcopy(validate_case(review["public_case"]))
    expected = copy.deepcopy(derived)
    # Only explicitly curated public build labels and fix-group names may differ.
    expected["target"]["build_id"] = case["target"]["build_id"]
    expected["classification"]["fix_group"] = case["classification"]["fix_group"]
    require(all(case[key] == value for key, value in expected.items()) and case["function"]["symbol"] == symbol,
            "Measured identity, compiler context, cause or verification was changed in the public draft")
    return case


def render(case):
    validate_case(case)
    finding, compiler, verification = case["finding"], case["compiler"], case["verification"]
    tick = chr(96)
    def prose(text):
        # Links belong in the checked reference list, not embedded in prose.
        return text.replace("\\", "\\\\").replace("[", "\\[").replace("]", "\\]").replace("<", "&lt;").replace(">", "&gt;")
    lines = ["# " + prose(case["title"]), "",
        "Historical evidence only. Refresh ownership, baseline, compiler flags and native behavior before reuse.", "",
        f"Function: {tick}{case['target']['address']}{tick} " + prose(case["function"]["name"]),
        "Target build: " + (case["target"]["build_id"] or case["target"]["binary_sha256"] or "unknown in the historical record"),
        "Source: " + (case["source"]["path"] or "unknown or withheld"),
        f"Compiler profile: {compiler['profile'] or 'unknown'}; flags: " +
            (" ".join(compiler["flags"]) if compiler["flags"] is not None else "unknown or withheld"),
        f"Outcome: {verification['outcome']}; verification: {verification['status']}; cause confidence: {case['classification']['confidence']}.",
        "Primary issue: " + case["classification"]["primary_issue"] + "; secondary issues: " +
            (", ".join(case["classification"]["secondary_issues"]) or "none confirmed"),
        "", "## Symptom", "", prose(finding["symptom"]), "", "## Correction or unresolved finding", "", prose(finding["correction"])]
    for key, title in (("before", "Before"), ("after", "After")):
        if finding[key]:
            lines += ["", "### " + title, "", tick * 3 + "cpp", finding[key], tick * 3]
    for key, title in (("conditions", "Applicability"), ("limitations", "Limits")):
        lines += ["", "## " + title, ""] + ["- " + prose(x) for x in finding[key]]
    lines += ["", "## Controlled comparisons", ""]
    lines += [f"- **{x['outcome']}** — " + prose(x["change"]) + " " + prose(x["observation"]) for x in finding["controls"]]
    lines += ["", "## Public references", ""] + [f"- [{prose(x['title'])}]({x['url']})" for x in case["references"]]
    lines += ["", "These are historical check reports, not a fresh reproduction. Private diagnostics and artifact attachments are not included.",
        "", "To reproduce: check live ownership and current source; select the recorded compiler context; guard the exact source change; run the production, module and native ABI checks.",
        "", "Search patterns: " + ", ".join(finding["patterns"]), ""]
    return "\n".join(lines).encode()


def export_case(review, archive, output, reviewed_sha256):
    from _matching import run_lock

    case = prepare_case(review, archive)
    payload = encoded(case)
    require(digest(payload) == reviewed_sha256,
            "Reviewed payload hash differs; preview and review the exact current public content")
    output, archive = Path(output).resolve(), Path(archive).resolve()
    require(output != archive and archive not in output.parents and ".git" not in output.parts,
            "Export to a new directory outside the private archive and Git metadata")
    with run_lock(output):
        require(not output.exists(), "Export output already exists; no existing records were replaced")
        temporary = Path(tempfile.mkdtemp(prefix=".case-export-", dir=output.parent))
        try:
            markdown = render(case)
            (temporary / "case.json").write_bytes(payload)
            (temporary / "README.md").write_bytes(markdown)
            (temporary / "SHA256SUMS").write_text(f"{digest(payload)}  case.json\n{digest(markdown)}  README.md\n")
            # The shared output lock serializes cooperating exporters. Publish all
            # three public files together; no private receipt is placed here.
            os.rename(temporary, output)
        finally:
            if temporary.exists():
                shutil.rmtree(temporary)
    return {"case_id": case["case_id"], "payload_sha256": digest(payload), "files": sorted(FILES), "output": str(output)}


def validate_bundle(directory):
    directory = Path(directory)
    require(directory.is_dir() and {p.name for p in directory.iterdir()} == FILES and
            all(not (directory / x).is_symlink() and (directory / x).is_file() for x in FILES),
            "A public bundle must contain exactly case.json, README.md and SHA256SUMS, with no attachments or symlinks")
    case = validate_case(read_json(directory / "case.json"))
    payload, markdown = encoded(case), render(case)
    require((directory / "case.json").read_bytes() == payload and (directory / "README.md").read_bytes() == markdown,
            "Case or rendered documentation changed")
    expected = f"{digest(payload)}  case.json\n{digest(markdown)}  README.md\n"
    require((directory / "SHA256SUMS").read_text() == expected, "Public bundle checksums changed")
    return case


def list_cases(directory, *, search="", compiler=None, issue=None, outcome=None):
    root = Path(directory)
    require(root.is_dir(), "Public case directory does not exist")
    selected = {}
    for file in sorted(root.rglob("case.json")):
        if any(part.startswith(".") for part in file.relative_to(root).parts[:-1]):
            continue
        require(not file.is_symlink(), "Public case cannot be a symlink")
        case = validate_bundle(file.parent)
        key = case["case_id"]
        require(key not in selected or selected[key] == case,
                "Conflicting public case IDs; preserve one reviewed revision per ID")
        selected[key] = case
    return [case for _, case in sorted(selected.items()) if search.casefold() in encoded(case).decode().casefold()
            and (compiler is None or case["compiler"]["profile"] == compiler)
            and (issue is None or issue in [case["classification"]["primary_issue"],
                *case["classification"]["secondary_issues"], *case["classification"]["suspected_issues"]])
            and (outcome is None or case["verification"]["outcome"] == outcome)]
