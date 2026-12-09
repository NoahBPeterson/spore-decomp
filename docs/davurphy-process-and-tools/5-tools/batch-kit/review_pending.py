'''Apply a worker PASS after checking source and patch identity.'''
import hashlib
import json
from pathlib import Path
import subprocess
import sys

RUN=Path(__file__).resolve().parent
sys.path.insert(0,str(RUN/"toolkit"))
from _matching import address
from source_guard import inspect_method, read_source

REPO=Path("/mnt/mslug-hdd/spore/spore-BATCHNAME")
WORK=REPO/"work/scratch/runs"/RUN.name
va=f"{address(sys.argv[1]):08x}"
state=json.loads((RUN/"ledger/ledger.json").read_text())
row=next(r for r in state["rows"] if r["address"]=="0x"+va)
assert row["state"]=="fingerprint_match_pending" and row["result"]
import os
for sibling in state["rows"]:
    if sibling["address"]!=row["address"] and sibling["source"]==row["source"]:
        if os.environ.get("SIBLING_REFRESH") == "1":
            assert sibling["state"] == "unstarted" and not sibling["attempts"], \
                "SIBLING_REFRESH requires unstarted siblings (no frozen base in use)"
            print(f"SIBLING_REFRESH: {sibling['address']} unstarted; its packet must be rehashed after this integration")
        else:
            assert sibling["state"] not in ("unstarted","in_progress"), "Source sibling still requires its frozen base"
packet=json.loads((RUN/"packets"/(va+".json")).read_text())
source=REPO/row["source"]
result=row["result"]["record"]
source_report=Path(result["extensions"]["worker_report"])
candidate=source_report.parent/"variant"/source.name
report=json.loads(source_report.read_text())
assert report["experiment_completed"] and report["compilation"]["fingerprint_passed"]
assert hashlib.sha256(candidate.read_bytes()).hexdigest()==result["source"]["result_sha256"]
base_method=inspect_method(read_source(source),{"signature":packet["target_declaration"]})
assert base_method["body_sha256"]==packet["source_guard"]["body_sha256"], "Target body changed before integration"
patch=Path(row["result"]["path"]).parent/"candidate.patch"
assert patch.is_file()
paths=subprocess.run(["git","apply","--numstat","--",str(patch)],cwd=REPO,check=True,
                     text=True,capture_output=True).stdout.splitlines()
assert len(paths)==1 and paths[0].rsplit("\t",1)[-1]==row["source"], paths
subprocess.run(["git","apply","--check","--",str(patch)],cwd=REPO,check=True)
subprocess.run(["git","apply","--",str(patch)],cwd=REPO,check=True)
view=inspect_method(read_source(source),{"signature":packet["target_declaration"]})
assert view["body_sha256"]==report["source_validation"]["after_body_sha256"], "Integrated target body differs from guarded body"
print(source)
