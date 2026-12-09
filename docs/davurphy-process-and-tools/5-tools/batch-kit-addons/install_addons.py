#!/usr/bin/env python3
"""Install the batch-kit add-ons into one run, after tools/batch-kit/setup_run.sh made it.

Copies the add-on tools into RUN/addons/ and applies the overlays to the RUN copies of kit files (never to
tools/batch-kit). Each overlay is a list of exact replacements; every old text must occur exactly once in the RUN
file, or nothing is written. The RUN file's original is kept in RUN/addons/originals/. A record of what was
installed (files and hashes, overlays applied, the policy document) goes to RUN/addons/installed.json.

usage: install_addons.py RUN [--overlays all|none|name,name,...] [--check]
  --check  apply the overlays in memory and report, write nothing
Overlays: see overlays/*.py (README.md lists them).
"""
import argparse
import hashlib
import json
import runpy
import shutil
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
TOOLS = ["_addon_lib.py", "name_bindings.py", "extent_check.py", "bundle_pretest.py", "publish_split.py",
         "commit_with_trailer.sh", "refresh_packets.py", "activate_next.py", "revert_bundles.py", "README.md"]
POLICY = HERE.parent.parent / "KIT-ADDON-POLICIES.md"
KIT_FILES = ("toolkit/run_ledger.py", "integrate.py", "closeout.py", "apply_bundle.py", "freeze.sh")


def refuse(message):
    print("REFUSED:", message, file=sys.stderr)
    sys.exit(3)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def overlays():
    return {p.stem: runpy.run_path(str(p)) for p in sorted((HERE / "overlays").glob("*.py"))}


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("run")
    ap.add_argument("--overlays", default="all")
    ap.add_argument("--check", action="store_true")
    a = ap.parse_args()
    run = Path(a.run).resolve()
    missing = [f for f in KIT_FILES if not (run / f).is_file()]
    if missing:
        refuse(f"{run} is not a batch-kit run (missing {missing})")
    if (run / "addons" / "installed.json").exists() and not a.check:
        refuse(f"add-ons already installed in {run} (addons/installed.json)")
    known = overlays()
    chosen = list(known) if a.overlays == "all" else [] if a.overlays == "none" else a.overlays.split(",")
    unknown = [n for n in chosen if n not in known]
    if unknown:
        refuse(f"unknown overlays {unknown}; known: {sorted(known)}")

    # every overlay is computed on the run's current text before anything is written
    new_text, applied = {}, []
    for name in chosen:
        ov = known[name]
        target = ov["FILE"]
        text = new_text.get(target)
        if text is None:
            text = (run / target).read_text()
        for old, new in ov["EDITS"]:
            count = text.count(old)
            if count != 1:
                refuse(f"overlay {name}: {target} has the anchor {count} times, expected 1:\n{old}")
            text = text.replace(old, new)
        new_text[target] = text
        applied.append({"overlay": name, "file": target, "edits": len(ov["EDITS"]), "tested": ov.get("TESTED", "")})
    for target, text in new_text.items():
        if target.endswith(".py"):
            compile(text, str(run / target), "exec")
    for item in applied:
        print(f"overlay {item['overlay']}: {item['file']} ({item['edits']} edit(s)); tested: {item['tested']}")
    if a.check:
        print("check only: nothing written")
        return 0

    dest = run / "addons"
    (dest / "originals").mkdir(parents=True, exist_ok=True)
    copied = {}
    for name in TOOLS:
        shutil.copy2(HERE / name, dest / name)
        copied[name] = sha((dest / name).read_bytes())
    (dest / "overlays").mkdir(exist_ok=True)
    for p in sorted((HERE / "overlays").glob("*.py")):
        shutil.copy2(p, dest / "overlays" / p.name)
    files = {}
    for target, text in new_text.items():
        before = (run / target).read_bytes()
        keep = dest / "originals" / target
        keep.parent.mkdir(parents=True, exist_ok=True)
        keep.write_bytes(before)
        (run / target).write_text(text)
        files[target] = {"sha256_before": sha(before), "sha256_after": sha((run / target).read_bytes()),
                         "original_kept": str(keep)}
    source_rev = subprocess.run(["git", "-C", str(HERE), "rev-parse", "HEAD"], capture_output=True, text=True)
    record = {"schema": "batch-kit-addons-v1", "installed_at": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
              "source": str(HERE), "source_git": source_rev.stdout.strip() or None, "tools": copied,
              "overlays": applied, "overlaid_files": files,
              "policy": {"path": str(POLICY), "sha256": sha(POLICY.read_bytes()) if POLICY.is_file() else None}}
    (dest / "installed.json").write_text(json.dumps(record, indent=1) + "\n")
    print(f"installed {len(copied)} tools and {len(applied)} overlays into {dest}; record {dest}/installed.json")
    print(f"policies for this run: {POLICY}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
