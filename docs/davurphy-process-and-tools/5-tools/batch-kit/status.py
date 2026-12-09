"""Coordinator status view of the batch ledger.

usage: status.py            one line per roster row + totals
       status.py --json     machine-readable summary
"""
import json
from pathlib import Path
import sys

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from run_ledger import counted_launches  # a launch discarded for changed inputs uses no budget
state = json.loads((RUN / 'ledger/ledger.json').read_text())
CHECKPOINT_AFTER = state['contract']['repair_checkpoint_after']
CAP = state['contract']['max_distinct_launches']
held = (RUN / 'held-address.txt').read_text().strip() if (RUN / 'held-address.txt').is_file() else None
released = (RUN / 'release-held-address.txt').is_file()

rows = []
for row in state['rows']:
    attempts = row.get('attempts') or []
    last = attempts[-1]['evaluation']['status'] if attempts and attempts[-1]['evaluation'] else None
    inflight = bool(attempts) and attempts[-1]['evaluation'] is None
    rows.append({'address': row['address'], 'owner': row['owner'], 'state': row['state'],
                 'launches': counted_launches(attempts), 'discarded': len(attempts) - counted_launches(attempts),
                 'last': last, 'inflight': inflight,
                 'held': row['address'] == held, 'result': bool(row.get('result')),
                 'integrated': (RUN / 'coordinator' / (row['address'][2:] + '-production.txt')).is_file()})

if '--json' in sys.argv:
    print(json.dumps({'workers': state['workers'], 'approved_pr': state.get('approved_pr'), 'rows': rows,
                      'distinct_launched': sum(1 for r in rows if r['launches']),
                      'pending': [r['address'] for r in rows if r['state'] == 'fingerprint_match_pending'],
                      'checkpoint_needed': [r['address'] for r in rows
                                            if r['state'] == 'in_progress' and r['launches'] >= CHECKPOINT_AFTER and not r['inflight']],
                      'in_flight': [r['address'] for r in rows if r['inflight']]}, indent=1))
    raise SystemExit(0)

print(f"workers: {state['workers']}  approved_pr: {state.get('approved_pr')}  held: {held}"
      f"{' (RELEASED)' if released else ' (not released)'}")
launches = {r['owner']: 0 for r in rows}
for r in rows:
    launches[r['owner']] += r['launches']
for owner in sorted(launches):
    mine = [r for r in rows if r['owner'] == owner]
    parts = []
    for r in mine:
        tag = {'unstarted': 'unstarted', 'in_progress': 'IN PROGRESS', 'parked': 'parked', 'invalid': 'INVALID',
               'valid_failure': 'valid_failure', 'fingerprint_match_pending': 'PASS-PENDING',
               'accepted_match': 'ACCEPTED', 'rejected_match': 'REJECTED', 'interrupted': 'INTERRUPTED'}.get(r['state'], r['state'])
        flag = '*' if r['inflight'] else ''
        if r['state'] == 'fingerprint_match_pending':
            tag += '(integrated)' if r.get('integrated') else ('(awaiting worker finish)' if not r.get('result') else '(result filed)')
        if r['held'] and not r['launches']:
            tag += '/held'
        if r['state'] == 'in_progress' and r['launches'] >= CHECKPOINT_AFTER and not r['inflight']:
            tag += '/CHECKPOINT'
        if r['discarded']:
            tag += f"/+{r['discarded']} discarded"
        parts.append(f"{r['address']} {r['launches']}{flag} {tag}" + (f" ({r['last']})" if r['last'] and r['state'] == 'in_progress' else ''))
    print(f"{owner} [{state['workers'][owner]}] launches={launches[owner]:>2}  " + ' | '.join(parts))
print(f"distinct launched: {sum(1 for r in rows if r['launches'])}/{CAP} cap | total launches: {sum(r['launches'] for r in rows)}"
      f" | in flight: {sum(r['inflight'] for r in rows)} | PASS-pending: {sum(r['state'] == 'fingerprint_match_pending' for r in rows)}"
      f" | accepted: {sum(r['state'] == 'accepted_match' for r in rows)}"
      f" | discarded, not counted: {sum(r['discarded'] for r in rows)}")
need = [r['address'] for r in rows if r['state'] == 'in_progress' and r['launches'] >= CHECKPOINT_AFTER and not r['inflight']]
if need:
    print('CHECKPOINT NEEDED:', ' '.join(need))
