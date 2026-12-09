#!/usr/bin/env python3
"""Pre-test a coordinator bundle before apply_bundle.py: are the target's same-file siblings unchanged?

A declaration change is shared by every function in the file. In big5-c2scope-20261128 the first form of the
0x005a33c0 bundle (a forwarder Clamp) changed sibling 0x005a3e10's frame (0x48 to 0x4c) and lost target bytes;
only the direct form was neutral. This tool makes that test one command (policy P3).

It applies the edits to the checkout for the length of the test, builds every function marked in the touched
files before and after (check.py's build, triage_signatures.Checkout.collect), puts the files back byte for byte
and compares:
  siblings  code bytes, relocation symbols, status and size must be identical
  target    status, size and aligned unmasked bytes, before -> after (reported, not judged)
A sibling whose code bytes, status, size and relocation sites (offset and type) are identical and whose only
difference is a relocation's symbol name (fresh100-c2scope-20261129: a void-return bundle for 0x00a991f0 changed its
mangled name, which sibling 0x00a99410 calls) is judged by what the names are:
  - every changed name is the target's own symbol before -> after the edit: "ACCEPTED (calls the renamed target)";
    it passes the gate (user decision 2026-11-30, KIT-DECISIONS-20261130.md item 2);
  - any other name change: "CHANGED (relocation name only)"; it fails the gate.
Both list the names. Callers of a renamed target outside the touched files are not built here; the report says so.
The files' original bytes are kept in the report folder while the test runs; a leftover IN-PROGRESS marker means a
test was killed before it restored them, and the tool refuses until they are restored by hand.

usage (installed): RUN/addons/bundle_pretest.py VA [--bundle FILE] [--flags "/O2 ..."] [--note TEXT]
  --bundle FILE  JSON {"title": ..., "edits": [[path, old, new], ...]} (a candidate form); default the run's
                 bundles.json entry for VA. Anchors must be unique, as apply_bundle.py requires.
  --flags        build flags for the target only (default: what check.py would choose)
Writes RUN/addons/pretest/<va>-<edits sha256[:12]>/report.json.
exit 0 siblings unchanged, 1 a sibling changed (or a build failed after the edit), 3 refused
"""
import argparse
import hashlib
import json
import re
import signal
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import _addon_lib as L  # noqa: E402

MARK = re.compile(r"(?mi)^//\s*@\s*0x([0-9a-f]+)\b")
# Numbered names (found in big20-c2scope-20261129, 2026-11-29): cl numbers some internal symbols per translation unit ($SG41585 string
# literals, $caseD_4096dd1$53588 switch labels, $LN12 labels). A declaration added above a sibling shifts the numbers
# while the sibling's code and targets stay the same. Such a name is compared by what it points at: a label in the
# function's own section by its offset from the function start, anything else by its section name and the sha256 of
# its bytes up to the next symbol. relocations_raw_sha256 keeps the unresolved names.
# cl 13.10 (/vc71 units) numbers the same way but names them $T2406 (.rdata temporaries) and $L2404 (labels), and
# there every extern declaration added anywhere in the unit shifts the numbers, not only one added above the sibling
# (sol62-bounded-21-b21-20261208, 0x011eca90: three comment lines shift nothing, each extern shifts by one).
NUMBERED = re.compile(r"^\$SG\d+$|^\$\w+\$\d+$|^\$LN\d+|^\$T\d+$|^\$L\d+$")


def resolve_numbered(c, fsym, name):
    if not name or not NUMBERED.search(name):
        return name
    s = c.by_name.get(name)
    if s is None or not s.defined:
        return name
    if fsym is not None and s.secno == fsym.secno:
        return "<label +%#x>" % (s.value - fsym.value)
    sec = c.section_of(s)
    nxt = sorted(x.value for x in c.syms.values() if x.secno == s.secno and x.value > s.value)
    end = nxt[0] if nxt else len(sec.data)
    return "<%s %s>" % (sec.name, sha(sec.data[s.value:end])[:16])


def sha(data):
    return hashlib.sha256(data).hexdigest()


def edits_key(edits):
    return sha(json.dumps(edits, ensure_ascii=False).encode())[:12]


def snapshot(co, va, flags, keep=None):
    """keep: optional dict; keep[va] receives the resolved relocation list (not written to the report)."""
    ctx = {}
    rec = co.collect(va, flags=flags, context=ctx)
    out = {"status": rec["status"], "size": rec.get("size"), "ours_size": rec.get("ours_size"),
           "source": rec.get("source"), "flags": rec.get("flags")}
    if ctx:
        out["symbol"] = ctx.get("symbol") if isinstance(ctx.get("symbol"), str) else None
        data = bytes(ctx["data"])
        raw = sorted({(o, str(e[0]), e[1]) for o, e in ctx["relocs"].items()})
        c = ctx.get("coff")
        fsym = c.by_name.get(ctx.get("symbol")) if c is not None and isinstance(ctx.get("symbol"), str) else None
        relocs = sorted({(o, t, resolve_numbered(c, fsym, n) if c is not None else n) for o, t, n in raw})
        fp = ctx["fp"]
        retail = co.retail(va, fp["size"])
        mask = set(co.F.unpack_mask(fp["mask"]))
        compared = [k for k in range(min(len(retail), len(data))) if k not in mask]
        if keep is not None:
            keep[va] = relocs
        out.update(code_sha256=sha(data), relocations_sha256=sha(json.dumps(relocs).encode()),
                   relocations_raw_sha256=sha(json.dumps(raw).encode()),
                   relocation_sites_sha256=sha(json.dumps(sorted({(o, t) for o, t, _n in relocs})).encode()),
                   numbered_names_resolved=len({n for _o, _t, n in raw if n and NUMBERED.search(n)}),
                   relocation_count=len({e[1] for e in ctx["relocs"].values()}),
                   unmasked={"compared": len(compared), "matching": sum(retail[k] == data[k] for k in compared)})
    return out


def classify(b, x, relocs_before=None, relocs_after=None, renamed=None):
    """(passes, kind, name_changes). kind is None (identical), "target rename" (passes: each changed name is
    renamed[0] -> renamed[1], the target's own symbol before and after), "relocation name only" or "changed"
    (both fail the gate)."""
    if all(b.get(k) == x.get(k) for k in ("status", "ours_size", "code_sha256", "relocations_sha256")):
        return True, None, []
    name_only = (all(b.get(k) == x.get(k) for k in ("status", "ours_size", "code_sha256")) and
                 b.get("code_sha256") is not None and b.get("relocation_sites_sha256") is not None and
                 b.get("relocation_sites_sha256") == x.get("relocation_sites_sha256"))
    if not name_only:
        return False, "changed", []
    names_b = {(o, t): n for o, t, n in relocs_before or []}
    names_x = {(o, t): n for o, t, n in relocs_after or []}
    changes = []
    for o, t in sorted(set(names_b) | set(names_x)):
        n = {"offset": o, "type": t, "before": names_b.get((o, t)), "after": names_x.get((o, t))}
        if n["before"] == n["after"]:
            continue
        last = changes[-1] if changes else None
        # a relocation covers several byte offsets (triage_signatures lists each); keep its first offset only
        if last and last["type"] == t and last["before"] == n["before"] and last["after"] == n["after"] and \
                last["offset"] + last["bytes"] == o:
            last["bytes"] += 1
            continue
        changes.append({**n, "bytes": 1})
    if renamed and changes and all((c["before"], c["after"]) == tuple(renamed) for c in changes):
        return True, "target rename", changes
    return False, "relocation name only", changes


def require_passed(run, va, edits, repo):
    """For apply_bundle.py's mid-row overlay: these exact edits passed a pre-test on the files as they are now."""
    hexva = f"{L.address(va):08x}"
    edits = [list(e) for e in edits]
    report = Path(run) / "addons" / "pretest" / f"{hexva}-{edits_key(edits)}" / "report.json"
    L.require(report.is_file(), f"no pre-test for these edits ({report}): run addons/bundle_pretest.py 0x{hexva}")
    r = json.loads(report.read_text())
    L.require(r["edits"] == edits and r["siblings_unchanged"], f"{report}: siblings changed {r.get('changed')}")
    for path, f in r["files"].items():
        L.require(sha((Path(repo) / path).read_bytes()) == f["sha256_before"],
                  f"{path} changed since the pre-test ({report}): pre-test again")
    return report


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("va")
    ap.add_argument("--bundle")
    ap.add_argument("--flags")
    ap.add_argument("--note", default="")
    ap.add_argument("--run")
    a = ap.parse_args()
    run = L.find_run(a.run)
    repo = L.find_repo(None, run)
    L.use_checkout_python(repo)
    sys.path.insert(0, str(L.toolkit_dir(run)))
    import triage_signatures
    from validation_lock import validation_lock

    va = L.address(a.va)
    hexva = f"{va:08x}"
    bundle = json.loads(Path(a.bundle).read_text()) if a.bundle else json.loads((run / "bundles.json").read_text())[hexva]
    edits = [list(e) for e in bundle["edits"]]
    pretest = run / "addons" / "pretest"
    stale = sorted(pretest.glob("*/IN-PROGRESS"))
    L.require(not stale, f"an earlier pre-test did not restore its files: {stale[0] if stale else ''} (copy its before/ files back, "
                         "check git status, then rename the marker)")
    before_bytes, after_bytes = {}, {}
    for path, old, new in edits:
        L.require(old != new, f"{path}: an edit must change the text")
        data = after_bytes.get(path)
        if data is None:
            data = before_bytes[path] = (repo / path).read_bytes()
        count = data.count(old.encode())
        L.require(count == 1, f"{path}: anchor occurs {count} times, expected exactly 1: {old[:80]!r}")
        after_bytes[path] = data.replace(old.encode(), new.encode())
    key = edits_key(edits)
    folder = pretest / f"{hexva}-{key}"
    L.require(not (folder / "report.json").exists(), f"{folder}/report.json exists: this exact bundle was pre-tested")

    marked = set()
    for path in before_bytes:
        marked |= {int(m, 16) for m in MARK.findall(before_bytes[path].decode(errors="replace"))}
        marked |= {int(m, 16) for m in MARK.findall(after_bytes[path].decode(errors="replace"))}
    L.require(va in marked, f"0x{hexva} is not marked in the touched files")
    touched = {str((repo / p).resolve()) for p in before_bytes}

    def interrupted(signum, _frame):
        raise SystemExit(f"stopped by signal {signum}")
    signal.signal(signal.SIGTERM, interrupted)
    signal.signal(signal.SIGHUP, interrupted)

    report = {"schema": "bundle-pretest-v1", "address": "0x" + hexva, "title": bundle.get("title"), "note": a.note,
              "edits_key": key, "edits": edits, "bundle_file": a.bundle or str(run / "bundles.json"),
              "files": {p: {"sha256_before": sha(before_bytes[p]), "sha256_during": sha(after_bytes[p])}
                        for p in before_bytes}, "started": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime())}
    with validation_lock(repo):
        co = triage_signatures.Checkout(repo)
        vas = sorted(v for v in marked if co.locate(v)[0] and str(Path(co.locate(v)[0]).resolve()) in touched)
        flags = {v: (a.flags if v == va else None) for v in vas}
        report["functions"] = [f"0x{v:08x}" for v in vas]
        relocs_before, relocs_after = {}, {}
        before = {v: snapshot(co, v, flags[v], relocs_before) for v in vas}
        (folder / "before").mkdir(parents=True, exist_ok=True)
        for p, data in before_bytes.items():
            keep = folder / "before" / p
            keep.parent.mkdir(parents=True, exist_ok=True)
            keep.write_bytes(data)
        (folder / "IN-PROGRESS").write_text("files edited; originals in before/\n")
        try:
            for p, data in after_bytes.items():
                (repo / p).write_bytes(data)
            co2 = triage_signatures.Checkout(repo)       # fresh caches (asm transcription is cached per source)
            after = {v: snapshot(co2, v, flags[v], relocs_after) for v in vas}
        finally:
            for p, data in before_bytes.items():
                (repo / p).write_bytes(data)
            restored = all(sha((repo / p).read_bytes()) == report["files"][p]["sha256_before"] for p in before_bytes)
            if restored:
                (folder / "IN-PROGRESS").rename(folder / "restored.txt")
        L.require(restored, f"files did not restore byte for byte; originals are in {folder}/before")

    old_symbol, new_symbol = before.get(va, {}).get("symbol"), after.get(va, {}).get("symbol")
    renamed = (old_symbol, new_symbol) if old_symbol and new_symbol and old_symbol != new_symbol else None
    rows, changed, accepted = [], [], []
    for v in vas:
        b, x = before[v], after[v]
        passes, kind, names = classify(b, x, relocs_before.get(v), relocs_after.get(v),
                                       renamed if v != va else None)
        role = "target" if v == va else "sibling"
        if role == "sibling" and not passes:
            changed.append(f"0x{v:08x}" + (" (relocation name only)" if kind == "relocation name only" else ""))
        if role == "sibling" and kind == "target rename":
            accepted.append(f"0x{v:08x}")
        if role == "target" and x["status"] not in ("MATCH", "NOMATCH"):
            changed.append(f"0x{v:08x} (target {x['status']})")
        row = {"address": f"0x{v:08x}", "role": role, "unchanged": kind is None, "change": kind, "before": b, "after": x}
        if kind in ("relocation name only", "target rename"):
            row["relocation_name_changes"] = names
        rows.append(row)
    report.update(results=rows, siblings_unchanged=not changed, changed=changed,
                  target_symbol={"before": old_symbol, "after": new_symbol, "renamed": bool(renamed)},
                  accepted_target_rename=accepted,
                  finished=time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()))
    if renamed:
        report["note_outside_callers"] = ("the target's symbol changed; callers outside the touched files were not "
                                          "built by this test")
    L.write_json(folder / "report.json", report)
    for r in rows:
        b, x = r["before"], r["after"]
        um = lambda s: f"{s['unmasked']['matching']}/{s['unmasked']['compared']}" if s.get("unmasked") else "-"
        label = {None: "unchanged", "target rename": "ACCEPTED (calls the renamed target)",
                 "relocation name only": "CHANGED (relocation name only)"}.get(r["change"], "CHANGED")
        print(f"{r['address']} {r['role']:7} {label}: "
              f"{b['status']} {b.get('ours_size')}/{b.get('size')} unmasked {um(b)} -> "
              f"{x['status']} {x.get('ours_size')}/{x.get('size')} unmasked {um(x)}")
        for n in r.get("relocation_name_changes", []):
            print(f"    relocation at +{n['offset']:#x} ({n['type']}): {n['before']} -> {n['after']}")
    if renamed:
        print(f"target symbol renamed: {old_symbol} -> {new_symbol}; callers outside the touched files were not built")
    print(("SIBLINGS UNCHANGED" if not changed else "CHANGED: " + ", ".join(changed))
          + (f" ({len(accepted)} accepted: they only call the renamed target)" if accepted and not changed else "")
          + f"; report {folder}/report.json")
    if any(r["role"] == "sibling" and r["change"] == "relocation name only" for r in rows):
        print("note: a relocation-name-only sibling passes only when every changed name is the target's own symbol "
              "before -> after; this one names something else, so it still fails the SIBLINGS UNCHANGED gate")
    return 0 if not changed else 1


if __name__ == "__main__":
    raise SystemExit(main())
