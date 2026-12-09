import json
from pathlib import Path
import subprocess
import sys

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN/"toolkit"))
import re
from _matching import atomic_json
from source_guard import inspect_method, read_source, _tokens


def guard_declaration(source_text, va):
    """Strip comments and any constructor initializer list from the reviewed declaration."""
    lines = source_text.split("\n")
    rx = re.compile(r"//\s*@\s*0x0*%x\b" % va, re.I)
    index = next(i for i, line in enumerate(lines) if rx.search(line))
    tail = "\n".join(lines[index+1:])
    boundary = next(t for t in _tokens(tail) if t.text in ("{", ":", ";"))
    cleaned = re.sub(r"//[^\n]*", "", tail[:boundary.start])
    return " ".join(part.strip() for part in cleaned.splitlines() if part.strip())


def optional(name):
    """Text of a run-directory file a session may leave absent."""
    path = RUN / name
    return path.read_text() if path.is_file() else ""


REPO = Path.cwd()
READY = REPO/"work/scratch/runs"/RUN.name/"readiness"
archive_root = Path("/home/d/Documents/spore/matching-attempts")
# the exclusion list mixes `0x0041e6a0` and bare `0081bbe0` spellings: compare as numbers
excluded = {int(a, 16) for a in (RUN/"prior-roster-exclusions.txt").read_text().split()}
# earlier-roster leads the user re-admitted for this run (written by build_roster.py): one address per line
allowed = {a.removeprefix("0x") for a in optional("coordinator-leads-allowed.txt").lower().split()}
excluded -= {int(a, 16) for a in allowed}
# archived or earlier-roster functions the user re-admitted on purpose (run-contract.json authority.scope_exception),
# one address per line; lifts only the earlier-roster exclusion, unlike coordinator-leads-allowed.txt, which also
# marks a row as having a coordinator bundle
excluded -= {int(a, 16) for a in optional("readmitted-addresses.txt").split()}
# a row whose declaration bundle edits a header reserves that header: lines `va<TAB>path`
bundle_headers = {}
for line in optional("bundle-headers.tsv").splitlines():
    if line.strip():
        va, path = line.split("\t")
        bundle_headers.setdefault(va.removeprefix("0x"), []).append(path.strip())
draft_rows = []
owner_by_path = {}
held = None

packets = RUN/"packets"
packets.mkdir(exist_ok=True)
for line in (RUN/"hypotheses.tsv").read_text().splitlines():
    owner, va, mode, hypothesis = line.split("\t",3)
    record_path = READY/(va+".json")
    record = json.loads(record_path.read_text())
    assert record["status"]=="NOMATCH" and record["compiler_receipt"].get("sidecar"), va
    check = READY/(va+".check.txt")
    assert check.read_text().startswith("NO MATCH") and "STUB:" not in check.read_text(), va
    assert record["preflight"]["passed"], va
    address = "0x"+va
    assert int(va, 16) not in excluded, f"{address} is on prior-roster-exclusions.txt"
    source = record["source"]
    code = read_source(REPO/source)
    decl = guard_declaration(code, int(va, 16))
    guard = inspect_method(code, {"signature":decl})
    assert guard["source_sha256"]==record["source_sha256"], source
    row={"owner":owner,"address":address,"source":source,"module":record["module"],
         "headers":bundle_headers.get(va,[]),"bookkeeping":record["bookkeeping"]}
    draft_rows.append(row)
    if mode=="held":
        assert held is None
        held = address
    else:
        assert mode=="active"
    resources=[source,*row["headers"],*row["bookkeeping"],
               *(row["module"]+"/"+kind+".txt" for kind in ("manifest","nonmatching","partial","equivalent"))]
    for p in resources:
        assert owner_by_path.setdefault(p,owner)==owner, (p, owner_by_path[p], owner)
    task_path=RUN/"tasks"/(va+".txt")
    raw_task=task_path.read_text()
    notes=raw_task.split("status     ",1)[1].split("flags      ",1)[0].strip()
    archive=archive_root/va/"SUMMARY.md"
    prior=[str(archive)] if archive.exists() else []
    evidence=RUN/"prior-evidence"/va
    if evidence.is_dir():
        prior += [str(p) for p in sorted(evidence.iterdir()) if p.is_file()]

    native_transfers=[i for i in record["retail_disassembly"] if "  call " in i or "  ret" in i or "  jmp " in i]
    packet={**row,"base_sha":record["prepared_base"],"source_sha256":record["source_sha256"],
            "flags":record["flags"],"flags_from":record["flags_from"],"symbol":record["symbol"],
            "target_definition":record["preflight"]["expected_definition"],"target_declaration":decl,
            "source_guard":{k:guard[k] for k in ("signature","scopes","body_sha256","source_sha256","lines")},
            "native_extent":record["size"],"unchanged_extent":record["ours_size"],
            "unchanged_aligned_unmasked_bytes":record["aligned_unmasked_bytes"],
            "native_frame":record["retail"]["frame"],"native_control_transfers":native_transfers,
            "baseline":str(record_path),"task_result":str(task_path),"prior_evidence":prior,
            "current_note":notes,"production_baseline_check":str(check),
            "ready_reason":"Complete C++ source with verified unchanged build, scoped declaration guard, native residual and specific testable body change.",
            "prospective_repair":hypothesis,
            "constraints":"Scratch body changes only. Production edits, headers and bookkeeping are coordinator-only. Preserve ABI, operand targets, lifetime, extent, and sibling source. Stop at the first fingerprint PASS.",
            "accepted_patch":"Unified patch against frozen source. No commits from workers.",
            "result":"Canonical v2 result.json with actual repair counts and evidence. Held unstarted row has no result.",
            "coordinator_bundle":("The coordinator applies this row's declaration change to the reserved production source "
                                  "after the claim is bound, then rebuilds this packet. Workers edit the body only; the "
                                  "declaration, any file-scope stand-in and the frozen symbol are already final.") if va in allowed else None}
    atomic_json(packets/(va+".json"),packet)

assert len(draft_rows)==json.loads((RUN/"run-contract.json").read_text())["function_count"] and len({r["address"] for r in draft_rows})==len(draft_rows) and held
_contract = json.loads((RUN/"run-contract.json").read_text())
assert len({r["owner"] for r in draft_rows})==_contract["worker_count"]
assert all(sum(r["owner"]==o for r in draft_rows)==_contract["functions_per_worker"] for o in set(r["owner"] for r in draft_rows))
atomic_json(RUN/"roster.json",draft_rows)
(RUN/"held-address.txt").write_text(held+"\n")
print("Prepared",len(draft_rows),"disjoint assignments,",len(owner_by_path),"paths;",held,"held")
