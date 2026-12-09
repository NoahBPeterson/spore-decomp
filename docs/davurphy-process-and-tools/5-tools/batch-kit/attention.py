"""Exit 0 (and print why) when the coordinator must act; otherwise print a heartbeat and exit 1.

Attention conditions: a fingerprint PASS awaiting integration, a function at the 4-repair checkpoint
awaiting continuation review, a zero-launch park (frees the held address), or all workers released.
"""
import json
from pathlib import Path
import sys
from datetime import datetime

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from run_ledger import counted_launches  # a launch discarded for changed inputs uses no budget
state = json.loads((RUN / 'ledger/ledger.json').read_text())
CHECKPOINT_AFTER = state['contract']['repair_checkpoint_after']
CAP = state['contract']['max_distinct_launches']
rows = state['rows']
released = [w for w, s in state['workers'].items() if s == 'released']
integrated = {p.name.split('-')[0] for p in (RUN / 'coordinator').glob('*-production.txt')}
live = {r['source'] for r in rows if r['state'] in ('unstarted', 'in_progress')}
pending = [r['address'] for r in rows if r['state'] == 'fingerprint_match_pending' and r['result']
           and r['address'][2:] not in integrated and r['source'] not in live]
blocked = [r['address'] for r in rows if r['state'] == 'fingerprint_match_pending' and r['result']
           and r['address'][2:] not in integrated and r['source'] in live]
seen_file = RUN / 'coordinator' / 'checkpoint-seen.txt'
seen = set(seen_file.read_text().split()) if seen_file.is_file() else set()
checkpoint = [r['address'] for r in rows if r['state'] == 'in_progress' and counted_launches(r['attempts']) >= CHECKPOINT_AFTER
              and r['attempts'][-1]['evaluation'] is not None and r['address'] not in seen]
parked = [r['address'] for r in rows if r['state'] == 'parked' and not r['attempts']]
inflight = sum(1 for r in rows for a in r['attempts'] if a['evaluation'] is None)
launches = sum(counted_launches(r['attempts']) for r in rows)
discarded = sum(len(r['attempts']) for r in rows) - launches
distinct = sum(1 for r in rows if counted_launches(r['attempts']))
stamp = datetime.now().strftime('%H:%M:%S')
print(f"{stamp} launches={launches} discarded={discarded} distinct={distinct}/{CAP} in-flight={inflight} PASS-pending={len(pending)} integrated={len(integrated)} blocked-by-live-sibling={len(blocked)} "
      f"accepted={sum(r['state'] == 'accepted_match' for r in rows)} released={len(released)} "
      f"states={ {s: sum(r['state'] == s for r in rows) for s in sorted({r['state'] for r in rows})} }")
if pending:
    print('ATTENTION PASS-pending:', ' '.join(pending)); sys.exit(0)
if checkpoint:
    print('ATTENTION checkpoint:', ' '.join(checkpoint)); sys.exit(0)
if parked:
    print('ATTENTION zero-launch park (held address may be released):', ' '.join(parked)); sys.exit(0)
if released and len(released) == len(state['workers']):
    print('ATTENTION all workers released'); sys.exit(0)
sys.exit(1)
