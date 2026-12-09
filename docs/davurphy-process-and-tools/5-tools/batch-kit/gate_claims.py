"""Step 6 gates, for the current proposed addresses only (proposed-A.txt), roster rows and alternates apart.

usage: python3 gate_claims.py tasks        task.py records: rc 0, `complete, not byte-exact yet`, no claim or block
       python3 gate_claims.py baselines    readiness records: NOMATCH, not excluded; production check NO MATCH, no STUB
Records of addresses no longer proposed (a row replaced by an alternate) are ignored, so nothing needs deleting.
Every roster row must pass. A failing alternate is only listed: it cannot replace a roster row.
Last line: GATE_OK, or STOPPED naming the roster rows to replace.
"""
import json
from pathlib import Path
import sys

RUN = Path(__file__).resolve().parent


def addresses(name):
    path = RUN / name
    return [a.lower().removeprefix('0x').zfill(8) for a in path.read_text().split()] if path.is_file() else []


def task_problem(va):
    record, rc = RUN / 'tasks' / f'{va}.txt', RUN / 'tasks' / f'{va}.rc'
    if not record.is_file() or record.stat().st_size == 0:
        return 'no task record'
    if rc.is_file() and rc.read_text().strip() != '0':
        return f'task.py rc={rc.read_text().strip()}'
    lines = record.read_text().splitlines()
    if not any(line.startswith('status') and 'complete, not byte-exact yet' in line for line in lines):
        status = next((line for line in lines if line.startswith('status')), 'no status line')
        return 'status: ' + ' '.join(status.split()[1:])[:70]
    taken = [line.strip() for line in lines if line.startswith(('claimed', 'blocked'))]
    return '; '.join(taken)[:120] if taken else None


def baseline_problem(va):
    path, check = RUN / 'readiness' / f'{va}.json', RUN / 'readiness' / f'{va}.check.txt'
    if not path.is_file():
        return 'no readiness record'
    record = json.loads(path.read_text())
    if record.get('excluded'):
        return 'excluded: ' + record['excluded']
    if record.get('status') != 'NOMATCH':
        return f"status {record.get('status')}"
    if not check.is_file():
        return 'no production check'
    text = check.read_text()
    if not text.startswith('NO MATCH'):
        return 'production check: ' + (text.splitlines() or ['empty'])[0][:70]
    if 'STUB:' in text:
        return 'production check reports a STUB'
    return None


mode = sys.argv[1] if len(sys.argv) > 1 else ''
problem = {'tasks': task_problem, 'baselines': baseline_problem}.get(mode)
if problem is None:
    sys.exit(__doc__)
roster, alternates = addresses('roster-draft.txt'), addresses('alternates.txt')
alternates = [a for a in dict.fromkeys(alternates) if a not in roster]
failed_roster, usable = [], []
for kind, group in (('roster', roster), ('alternate', alternates)):
    for va in group:
        why = problem(va)
        if why:
            print(f'FAIL 0x{va} ({kind}): {why}')
            if kind == 'roster':
                failed_roster.append(va)
        elif kind == 'alternate':
            usable.append(va)
print(f'{mode}: roster {len(roster) - len(failed_roster)}/{len(roster)} pass; usable alternates: '
      + (' '.join('0x' + a for a in usable) or 'none'))
if not roster:
    print('STOPPED: roster-draft.txt is empty (run build_roster.py)')
    sys.exit(1)
if failed_roster:
    print('STOPPED: replace ' + ' '.join('0x' + a for a in failed_roster)
          + ' with a usable alternate (Step 5), then run claim_checks.sh again')
    sys.exit(1)
print(f'GATE_OK {mode}')
