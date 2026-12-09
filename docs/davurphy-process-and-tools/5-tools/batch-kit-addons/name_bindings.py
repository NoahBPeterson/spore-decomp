#!/usr/bin/env python3
"""Do the names in a build point where retail points? Runs upstream CI's own check (tools/ci/targets.py) and
reports a same-set swap ("reordered") separately.

Why: the fingerprint masks address operands, and audit_matches.py builds its spec from retail's operands, so
neither sees a `g_XXXXXXXX` name bound at the wrong place. targets.py calls a swap within the same set of addresses
"reordered" and CI accepts it, but the linked bytes then differ from retail (big5-c2scope-20261128, 0x00eff790:
71 agree, 4 reordered). Policy P1 in KIT-ADDON-POLICIES.md says what to do with each verdict.

usage:
  name_bindings.py --repair <worker repair dir> [--label variant|control|original]
        the object a guarded launch built (builds.json + spec.json in the repair dir; no compile)
  name_bindings.py --production VA [--flags "/O2 ..."]
        compile the checkout's production source the way check.py does (triage_signatures.Checkout.collect)
  common: [--repo CHECKOUT] [--allow-reordered] [--json OUT]

exit 0  every checked name agrees (agree, folded or thunk)
exit 1  a name disagrees (CI rejects this)
exit 2  a same-set swap and no --allow-reordered (CI accepts it; the linked bytes differ from retail)
exit 3  could not check (no masked bytes in the fingerprint, object missing, LTCG build, ...)
"""
import argparse
import hashlib
import json
import sys
from collections import Counter
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import _addon_lib as L  # noqa: E402


def fingerprints(repo):
    return {int(d["va"], 16): d for d in map(json.loads, open(repo / "tools" / "ci" / "fingerprints.jsonl"))}


def from_repair(repo, repair, label):
    repair = Path(repair).resolve()
    spec = json.loads((repair / "spec.json").read_text())
    builds = {b["label"]: b for b in json.loads((repair / "builds.json").read_text())}
    L.require(label in builds, f"{repair}/builds.json has no '{label}' build")
    build = builds[label]
    L.require(build.get("compiled"), f"the {label} build did not compile")
    obj = Path(build["object"])
    L.require(obj.is_file(), f"object {obj} is gone (the object cache was cleared); rebuild or use --production")
    L.require(hashlib.sha256(obj.read_bytes()).hexdigest() == build["object_sha256"],
              f"object {obj} changed since the launch recorded it")
    # the slice id comes from the production path (the variant copy lives under workers/)
    production = builds.get("original", build)["source"]
    return {"address": spec["address"], "symbol": spec["symbol"], "object": str(obj), "source": production,
            "source_sha256": build["source_sha256"], "from": f"{repair} [{label}]"}


def from_production(repo, va, flags):
    sys.path.insert(0, str(L.toolkit_dir()))
    import triage_signatures
    co = triage_signatures.Checkout(repo)
    ctx = {}
    rec = co.collect(va, flags=flags, context=ctx)
    L.require(ctx, f"0x{va:08x}: {rec['status']} {rec.get('verdict', '')[:300]}")
    L.require(not ctx["ltcg"], f"0x{va:08x} builds through /LTCG stubs: targets.py cannot read that object")
    return {"address": f"0x{va:08x}", "symbol": ctx["symbol"], "object": str(ctx["obj"]), "source": str(ctx["src"]),
            "source_sha256": hashlib.sha256(Path(ctx["src"]).read_bytes()).hexdigest(),
            "from": f"production {rec['source']} ({rec['status']})", "build_status": rec["status"]}


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    what = ap.add_mutually_exclusive_group(required=True)
    what.add_argument("--repair")
    what.add_argument("--production")
    ap.add_argument("--label", default="variant")
    ap.add_argument("--flags")
    ap.add_argument("--repo")
    ap.add_argument("--allow-reordered", action="store_true")
    ap.add_argument("--json")
    a = ap.parse_args()
    repo = L.find_repo(a.repo)
    L.use_checkout_python(repo)

    target = from_repair(repo, a.repair, a.label) if a.repair else from_production(repo, L.address(a.production), a.flags)
    sys.path.insert(0, str(repo / "tools" / "ci"))
    import targets
    fps = fingerprints(repo)
    va = L.address(target["address"])
    L.require(va in fps, f"0x{va:08x} has no fingerprint")
    found = targets.check(fps[va], target["object"], target["symbol"], fps, target["source"])
    L.require(found is not None, f"0x{va:08x}: no masked bytes in the fingerprint, or {target['symbol']} is not "
                                 f"defined in {target['object']}")
    counts = Counter(v for _o, _n, v, _w, _a, _h in found)
    odd = [{"offset": o, "symbol": n, "verdict": v, "name_says": f"0x{w:08x}", "retail_uses": f"0x{r:08x}", "how": h}
           for o, n, v, w, r, h in found if v != "agree"]
    verdict = ("disagree" if counts["disagree"] else
               "reordered" if counts["reordered"] and not a.allow_reordered else
               "reordered-allowed" if counts["reordered"] else "agree")
    report = {"schema": "name-bindings-v1", "address": target["address"], "symbol": target["symbol"],
              "built_from": target["from"], "source": target["source"], "source_sha256": target["source_sha256"],
              "flags": a.flags, "object": target["object"], "checked_names": len(found),
              "counts": dict(counts), "not_agreeing": odd, "verdict": verdict,
              "ci_would_reject": bool(counts["disagree"]), "ci_lines": targets.describe(found)}
    if a.json:
        L.write_json(a.json, report)
    print(f"{target['address']} {target['symbol']}: {len(found)} names checked"
          + "".join(f", {k} {v}" for k, v in sorted(counts.items())) + f" -> {verdict.upper()}")
    if not found:
        print("   no relocation names an address (no hex name, no recorded symbol): nothing for CI to compare")
    print(f"   built from {target['from']}")
    for x in odd:
        print(f"   +{x['offset']} {x['symbol']}: {x['verdict']} (the name says {x['name_says']} by {x['how']}, "
              f"retail uses {x['retail_uses']})")
    if counts["reordered"]:
        print("   'reordered' = the same addresses at swapped places. CI accepts it; the linked bytes differ from "
              "retail. See KIT-ADDON-POLICIES.md P1.")
    return 1 if verdict == "disagree" else 2 if verdict == "reordered" else 0


if __name__ == "__main__":
    raise SystemExit(main())
