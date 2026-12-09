'''Scope-check integration and record exact-head acceptance.'''
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys

RUN=Path(__file__).resolve().parent
sys.path.insert(0,str(RUN/"toolkit"))
from _matching import atomic_json,git
import run_ledger
from source_guard import inspect_method,read_source
from spore_match.schema import validate

REPO=Path("/mnt/mslug-hdd/spore/spore-BATCHNAME")
REVIEW=REPO/"work/scratch/runs"/RUN.name/"coordinator"
LEDGER=RUN/"ledger"
WORDS="zero one two three four five six seven eight nine ten eleven twelve".split()


def spelled(n):
    return WORDS[n] if 0 <= n < len(WORDS) else str(n)


def settled():
    state=json.loads((LEDGER/"ledger.json").read_text())
    assert all(status=="released" for status in state["workers"].values())
    status=run_ledger.summary(state)
    assert status["assigned_functions"]==state["contract"]["function_count"]
    assert status["in_flight_repairs"]==0
    assert status["functions_satisfying_attempt_unit"] <= state["contract"]["max_distinct_launches"]
    assert all(row["result"] for row in state["rows"] if row["attempts"])
    return state


def prepare():
    state=settled()
    accepted=[row for row in state["rows"] if row["state"]=="fingerprint_match_pending"]
    assert accepted
    scope={resource for row in accepted for resource in row["resources"]}
    specs=[]
    for row in sorted(accepted,key=lambda item:item["address"]):
        va=row["address"][2:]
        p=REVIEW/(va+"-production.txt")
        assert p.read_text().startswith("MATCH  "+row["address"]+"  "), p
        abi=REVIEW/(va+"-abi.txt")
        assert abi.is_file()
        spec=json.loads((REVIEW/(va+"-audit-spec.json")).read_text())
        assert spec["address"]==row["address"]
        specs.append(spec)

    raw=subprocess.run(["git","status","--porcelain","-z","--untracked-files=all"],cwd=REPO,
                       capture_output=True,check=True).stdout
    paths=set()
    for item in raw.rstrip(b"\0").split(b"\0"):
        assert item[:3] in (b" M ",b"?? "),item
        paths.add(os.fsdecode(item[3:]))
    assert paths <= scope, sorted(paths-scope)
    # Ported 2026-11-30 from fresh100-c2scope-20261129: a flags-only match (listed in RUN/flags-only-matches.txt,
    # "0x<va> <reason>" per line, "#" lines are comments) has no source edit: its source must equal HEAD and its
    # manifest must be changed instead. Every other accepted row must still change its source file.
    flags_only={line.split()[0] for line in (RUN/"flags-only-matches.txt").read_text().splitlines()
                if line.strip() and not line.startswith("#")} if (RUN/"flags-only-matches.txt").is_file() else set()
    for row in accepted:
        if row["source"] in paths:
            continue
        assert row["address"] in flags_only, row["address"]
        assert subprocess.run(["git","diff","--quiet","HEAD","--",row["source"]],cwd=REPO).returncode==0, row["source"]
        assert any(r.endswith("/manifest.txt") and r in paths for r in row["resources"]), row["address"]
    subprocess.run(["git","add","--",*sorted(paths)],cwd=REPO,check=True)
    atomic_json(REVIEW/"final-audit-spec.json",{"schema_version":1,"functions":specs})
    (RUN/"accepted-addresses.txt").write_text("".join(spec["address"]+"\n" for spec in specs))
    print(len(accepted),"reviewed functions;",len(paths),"staged paths")


def record():
    state=settled()
    head=git(REPO,"rev-parse","--verify","HEAD")
    assert head==(RUN/"outgoing-sha.txt").read_text().strip()
    assert not git(REPO,"status","--porcelain")
    gate_path=REVIEW/"final-gate/summary.json"
    audit_path=REVIEW/"final-audit/report.json"
    gate=json.loads(gate_path.read_text())
    audit=json.loads(audit_path.read_text())
    checked_base=(RUN/"publish-base-sha.txt").read_text().strip()
    assert gate["passed"] and gate["head"]==head and gate["base"]==checked_base
    assert audit["passed"]
    expect=set((RUN/"accepted-addresses.txt").read_text().split())
    assert expect=={"0x"+a for a in gate["actual_new"]}=={"0x"+a for a in gate["expected_new"]}
    assert expect=={"0x"+entry["address"] for entry in audit["results"] if entry["passed"]}

    for row in state["rows"]:
        address=row["address"]
        if address not in expect or row["state"]=="accepted_match":
            continue
        va=address[2:]
        assert row["state"]=="fingerprint_match_pending"
        result=row["result"]["record"]
        compiled=json.loads(Path(result["extensions"]["worker_report"]).read_text())
        assertions=compiled["source_validation"]
        frozen=json.loads((RUN/"packets"/(va+".json")).read_text())
        src=REPO/row["source"]
        method=inspect_method(read_source(src),{"signature":frozen["target_declaration"]})
        assert assertions["after_body_sha256"]==method["body_sha256"]
        production=REVIEW/(va+"-final-production.txt")
        assert production.read_text().startswith("MATCH  "+address+"  ")
        abi=REVIEW/(va+"-abi.txt")
        result["extensions"]["compiled_candidate_source_sha256"]=result["source"]["result_sha256"]
        result["source"].update(result_commit=head,result_sha256=hashlib.sha256(src.read_bytes()).hexdigest())
        result["extensions"]["process"]["state"]="accepted_match"
        result["validation"].update(production_match=True,target_abi_audit_passed=True,affected_gate_passed=True)
        proof=(("production_check",production),("operand_audit",audit_path),("abi_review",abi),("affected_gate",gate_path))
        result["extensions"]["coordinator_review"]={key:run_ledger.pin(path) for key,path in proof}
        result_path=REVIEW/(va+"-accepted-result.json")
        atomic_json(result_path,validate(result))
        run_ledger.mutate(LEDGER,REPO,lambda current:run_ledger.finish(current,address,result_path))

    state=settled()
    counts=run_ledger.summary(state)
    assert counts["accepted_matches"]==len(expect)
    atomic_json(RUN/"final-counts.json",counts)
    idle=[row['address'] for row in state['rows'] if not row['attempts']]
    contract=state["contract"]
    cap=contract["max_distinct_launches"]
    held_va=(RUN/"held-address.txt").read_text().strip()
    idle_line=(f"The held roster function {held_va} was not started, within the {cap}-function launch cap."
               if idle==[held_va] else
               f"{len(idle)} roster functions ({', '.join(idle) or 'none'}) ended with zero launches, keeping distinct launches within the {cap}-function cap.")
    model=contract["model"].rstrip("/").split("/")[-1]
    workers=f"{spelled(contract['worker_count']).capitalize()} {model} workers at {contract['reasoning']} reasoning"
    rows=json.loads((REVIEW/"final-gate/gate.json").read_text())
    equivalent=sum(row["tag"]=="EQUIV" for row in rows)
    lines=[
        f"Matches {len(expect)} existing C++ functions in a bounded contribution batch.",
        "",
        *(f"- `{a}` {run_ledger.row_for(state,a)['result']['record']['context']['function']}" for a in sorted(expect)),
        "",
        f"The batch started at `{state['base']}`. Verified commit `{head}` against current upstream `{checked_base}`.",
        "",
        f"{workers} attempted {counts['functions_satisfying_attempt_unit']} distinct functions, "
        f"with {counts['repair_launches']} guarded launches, {counts['valid_comparisons']} valid comparisons, "
        f"and {counts['invalid_repairs']} invalid launches. {idle_line}",
        "",
        "",
        f"Production checks, operand and ABI audits and the affected-build gate passed. The gate recorded "
        f"{gate['passing_rows']} fingerprint passes and {equivalent} retained equivalent rows across {gate['affected_manifests']} manifests. "
        f"All {gate['baseline_addresses']:,} baseline addresses were preserved.",
        "",
        "claim: "+" ".join(sorted(expect)),
        "",
    ]
    atomic_json(RUN/"draft-update.json",{"title":f"Match {len(expect)} existing C++ functions","body":"\n".join(lines)})
    print(json.dumps(counts,indent=2))


if __name__=="__main__":
    {"prepare":prepare,"record":record}[sys.argv[1]]()
