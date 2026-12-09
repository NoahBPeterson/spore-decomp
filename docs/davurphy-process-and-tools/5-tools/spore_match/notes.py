"""Preview a short, hand-curated public note for a reviewed comparison."""
from pathlib import Path
import re

from .cases import PUBLIC_PATH, public_link, public_text, require
from .schema import relative, validate
from .workflow import pinned_evidence

# Keep the public row vocabulary compatible with tools/contrib/task.py.
CATEGORIES = ("regalloc", "schedule", "frame", "inline", "layout", "data", "other")
SCRATCH = re.compile(r"https://decomp\.me/scratch/[A-Za-z0-9]+")
# task.py displays the first 300 characters of the current note.
NOTE_LENGTH = 300


def preview(result, *, repo, evidence_root, summary, category="other", diff_bytes=0, reference=None):
    validate(result)
    require(result["target"]["project"] == "spore", "Public notes use the Spore contribution format")
    process = result["extensions"].get("process")
    require(result["outcome"] == "no_match" and result["validation"]["production_match"] is not True
            and (process is None or process["state"] == "valid_failure"),
            "A public nonmatching note needs a valid comparison that did not match")

    issue = result["classification"]
    require(issue is not None and issue["confidence"] in ("unknown", "hypothesis")
            and issue["primary_issue"] == "unknown", "A reviewed unresolved classification is required")
    evidence = pinned_evidence(result, evidence_root)
    reports = [item for item in evidence if item["kind"] == "report"]
    quote = issue["quote"]
    require(len(reports) == 1 and quote and len(quote.strip()) >= 10
            and quote in reports[0]["data"].decode(errors="replace")
            and (issue["explanation"] or "").strip(),
            "The reviewed classification must cite the pinned report")

    public_text(summary, "Public note")
    require(summary.splitlines() == [summary] and "\t" not in summary and summary.strip(),
            "Write the public note on one nonempty line")
    require(category in CATEGORIES and type(diff_bytes) is int and diff_bytes >= 0,
            "Use a supported note category and a nonnegative differing byte count")
    if reference and not SCRATCH.fullmatch(reference):
        public_link(reference)
    reason = f"{category}: {summary.strip()}"
    if reference:
        reason += f" ({reference})"
    require(len(reason) <= NOTE_LENGTH, f"Keep the public note within {NOTE_LENGTH} characters")

    source = result["source"]["path"]
    require(source and PUBLIC_PATH.fullmatch(source) and source.startswith(("match/slices/", "src/game/"))
            and relative(source) == source, "A repository-relative production source path is required")
    repo, source_path = Path(repo).resolve(), Path(source)
    source_file = (repo / source_path).resolve()
    require(repo in source_file.parents and source_file.is_file(), "Source file missing from the selected checkout")
    module = source_path.parent if source.startswith("match/slices/") else source_path.with_suffix("")
    require(repo in (repo / module).resolve().parents and (repo / module).is_dir(),
            "Module notes directory missing from the selected checkout")
    address = result["target"]["address"][2:]
    manifest = repo / module / "manifest.txt"
    require(repo in manifest.resolve().parents, "Manifest path escapes the selected checkout")
    if manifest.is_file():
        match = re.compile(rf"^[ \t]*\S+[ \t]+\S+[ \t]+{address}\b", re.I | re.M)
        require(not match.search(manifest.read_text(encoding="utf-8")), "Target already has a manifest row; refresh the result")
    note_row = re.compile(rf"^{address}[ \t]", re.I | re.M)
    paths = [module / name for name in ("nonmatching.txt", "partial.txt")]
    existing = []
    for path in paths:
        absolute = repo / path
        require(repo in absolute.resolve().parents, "Note path escapes the selected checkout")
        if absolute.is_file():
            existing.extend([path] * len(note_row.findall(absolute.read_text(encoding="utf-8"))))
    require(len(existing) <= 1, "Multiple note rows found for the address in this module")
    target = existing[0] if existing else paths[0]
    return {"path": target.as_posix(), "row": f"{address} {diff_bytes} {reason}"}
