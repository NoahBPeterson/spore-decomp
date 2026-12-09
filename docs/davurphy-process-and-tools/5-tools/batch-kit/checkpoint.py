'''Record a coordinator-reviewed continuation after inspecting all prior attempts.'''
import json
from pathlib import Path
import sys

RUN=Path(__file__).resolve().parent
sys.path.insert(0,str(RUN/"toolkit"))
from _matching import address, atomic_json
import run_ledger

REPO=Path("/mnt/mslug-hdd/spore/spore-BATCHNAME")
WORK=REPO/"work/scratch/runs"/RUN.name
LEDGER=RUN/"ledger"

va, next_hypothesis, distinct_from_prior = sys.argv[1:]
va=f"{address(va):08x}"
state=json.loads((LEDGER/"ledger.json").read_text())
row=run_ledger.row_for(state,va)
packet=json.loads((RUN/"packets"/(va+".json")).read_text())
attempts=row["attempts"]
assert run_ledger.counted_launches(attempts)>=state["contract"]["repair_checkpoint_after"] and all(a["evaluation"] for a in attempts)  # the contract's threshold; discarded launches do not count
proof=WORK/"coordinator"/f"checkpoint-{va}-{len(attempts)}.json"
evidence=[packet["baseline"]]
for a in attempts:
    item=Path(a["evaluation"]["evidence"]["path"])
    report=item.parent/"report.json"
    assert report.is_file()
    evidence.append(str(report))
    residual=item.parent/"normalized-comparison.json"
    if residual.is_file():
        evidence.append(str(residual))
proof.parent.mkdir(parents=True,exist_ok=True)
assert not proof.exists()
atomic_json(proof,{
    "schema_version":1,"address":row["address"],"after_repairs":len(attempts),
    "source_sha256":packet["source_sha256"],"reviewed_by":"coordinator",
    "next_hypothesis":next_hypothesis,"distinct_from_prior":distinct_from_prior,"native_evidence":evidence})
source=REPO/row["source"]
run_ledger.mutate(LEDGER,REPO,lambda current:run_ledger.checkpoint(current,va,proof,source=source))
print(proof)
