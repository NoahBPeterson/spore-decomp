"""After upstream moved: which chosen candidates did the new commits touch? (read-only)

usage (cwd = checkout, after `git merge --ff-only upstream/main`):
  chosen_sources_changed.py <old base sha>
A candidate is stale when its source file or one of its note files changed: re-triage those; the rest keep their
triage. Every claimed/matched status is re-established anyway by rerunning the claim checks and the baselines.
Sources and notes come from each candidate's task record (`tasks/<va>.txt`) and readiness record.
"""
from pathlib import Path
import json
import subprocess
import sys

RUN = Path(__file__).resolve().parent
repo = Path.cwd()
old = sys.argv[1]
changed = set(subprocess.run(['git', 'diff', '--name-only', old, 'HEAD'], capture_output=True, text=True, check=True).stdout.split())
chosen = (RUN / 'roster-draft.txt').read_text().split() if (RUN / 'roster-draft.txt').is_file() else []
chosen += (RUN / 'alternates.txt').read_text().split() if (RUN / 'alternates.txt').is_file() else []
if not chosen:
    chosen = [r['address'].removeprefix('0x') for r in json.loads((RUN / 'screened-candidates.json').read_text())]
stale = {}
chosen = [va.lower().removeprefix('0x') for va in chosen]
for va in dict.fromkeys(chosen):
    files = []
    task = RUN / 'tasks' / f'{va}.txt'
    if task.is_file():
        for line in task.read_text().splitlines():
            if line.startswith('source '):
                files.append(line.split()[1])
    ready = RUN / 'readiness' / f'{va}.json'
    if not ready.is_file():
        ready = RUN / 'readiness-pool' / f'{va}.json'
    if ready.is_file():
        record = json.loads(ready.read_text())
        files += [record.get('source', '')] + list(record.get('bookkeeping') or [])
    hit = sorted(f for f in set(files) if f in changed)
    if hit:
        stale[va] = hit
print(f'{len(set(chosen))} chosen candidates checked against {len(changed)} files changed since {old[:9]}')
for va, hit in stale.items():
    print(f'STALE 0x{va}: ' + ', '.join(hit))
if not stale:
    print('STALE none')
sys.exit(1 if stale else 0)
