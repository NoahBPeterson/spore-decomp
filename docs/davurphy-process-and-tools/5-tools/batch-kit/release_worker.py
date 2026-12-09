"""Verify a finished worker's artifacts, then release its ledger slot."""
import hashlib
import json
from pathlib import Path
import subprocess
import sys

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from _matching import atomic_json
from spore_match.schema import validate
import run_ledger

repo = Path.cwd()
ledger = RUN / 'ledger'
owner = sys.argv[1]
state = json.loads((ledger / 'ledger.json').read_text())
held = (RUN / 'held-address.txt').read_text().strip()
rows = [r for r in state['rows'] if r['owner'] == owner]
assert len(rows) == state['contract']['functions_per_worker'] and state['workers'][owner] == 'active'
results = []
for row in rows:
    va = row['address']
    if va == held and not row['attempts']:
        assert row['state'] == 'unstarted' and row['result'] is None
        results.append({'address': va, 'state': row['state'], 'launches': 0})
        continue
    assert row['result'] and row['state'] in ('fingerprint_match_pending', 'valid_failure', 'parked', 'invalid'), row
    assert all(a['evaluation'] for a in row['attempts'])
    result_path = Path(row['result']['path'])
    result = validate(json.loads(result_path.read_text()))
    assert result['extensions']['process']['state'] == row['state']
    assert result['extensions']['process']['repair_count'] == len(row['attempts'])
    result_proof = run_ledger.pin(result_path)
    assert result_proof['sha256'] == row['result']['sha256']
    patch = result_path.parent / 'candidate.patch'
    if row['state'] in ('fingerprint_match_pending', 'valid_failure'):
        assert patch.is_file() and patch.stat().st_size > 0
        scope = subprocess.run(['git', 'apply', '--numstat', '--', str(patch)],
                               check=True, text=True, capture_output=True).stdout.splitlines()
        assert len(scope) == 1 and scope[0].rsplit('\t', 1)[-1] == row['source']
    results.append({'address': va, 'state': row['state'], 'launches': len(row['attempts']),
                    'result': result_proof, 'patch': run_ledger.pin(patch) if patch.is_file() else None})
report = RUN / f'{owner}-completion.json'
assert not report.exists()
atomic_json(report, {'owner': owner, 'results': results})
command = [sys.executable, str(RUN / 'toolkit/run_ledger.py'), '--repo', str(repo), '--run', str(ledger),
           'release', owner, '--evidence', str(report)]
with (RUN / f'{owner}-release.json').open('w') as output:
    subprocess.run(command, stdout=output, check=True)
print(owner, 'released', sum(r['launches'] for r in results), 'guarded launches')
