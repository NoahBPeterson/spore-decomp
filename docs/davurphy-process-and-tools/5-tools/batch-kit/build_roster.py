"""Assemble the roster from the coordinator's triage notes and the worker assignment.

usage: build_roster.py <held address, 0x-prefixed>      (reads and writes the run directory holding this script)

Inputs (all in the run directory):
  triage-notes.tsv   lines `va<TAB>tier<TAB>hypothesis`; tier is ready, coordinator, needs_investigation or rejected
  assignment.txt     lines `owner<TAB>va`, the contract's functions_per_worker for each of its worker_count workers, in work order
Outputs:
  hypotheses.tsv     owner, va, mode, hypothesis  (the packet builder's input; mode is active or held)
  coordinator-leads-allowed.txt   the rows with a coordinator bundle

Checks: the roster has the contract's function count, every owner has functions_per_worker rows, every roster
row is ready or coordinator with a hypothesis, and the held row is a ready body-level row.
"""
from collections import Counter
from pathlib import Path
import json
import sys

RUN = Path(__file__).resolve().parent
contract = json.loads((RUN / 'run-contract.json').read_text())
held = sys.argv[1].removeprefix('0x').lower()
notes = {}
for line in (RUN / 'triage-notes.tsv').read_text().splitlines():
    if line.strip():
        va, tier, hypothesis = line.split('\t', 2)
        notes[va.removeprefix('0x').lower()] = (tier, hypothesis.strip())
rows = [line.split() for line in (RUN / 'assignment.txt').read_text().splitlines() if line.strip()]
rows = [(owner, va.removeprefix('0x').lower()) for owner, va in rows]

assert len(rows) == contract['function_count'], (len(rows), contract['function_count'])
assert len({va for _, va in rows}) == len(rows), 'an address is assigned twice'
assert all(len(members) == contract['functions_per_worker'] for members in
           [[va for o, va in rows if o == owner] for owner in sorted({o for o, _ in rows})]), 'a worker has the wrong count'
assert len({o for o, _ in rows}) == contract['worker_count'], 'wrong number of workers'
assert held in {va for _, va in rows} and notes[held][0] == 'ready', 'the held row must be a ready body-level row'
for _, va in rows:
    assert va in notes, f'0x{va} has no triage note'
    assert notes[va][0] in ('ready', 'coordinator'), (va, notes[va][0])
    assert notes[va][1], f'0x{va} has no hypothesis'
lines = [f"{owner}\t{va}\t{'held' if va == held else 'active'}\t{notes[va][1]}" for owner, va in rows]
(RUN / 'hypotheses.tsv').write_text('\n'.join(lines) + '\n')
(RUN / 'coordinator-leads-allowed.txt').write_text(
    ''.join(va + '\n' for va in sorted({va for _, va in rows if notes[va][0] == 'coordinator'}))
    if any(notes[va][0] == 'coordinator' for _, va in rows) else '')
(RUN / 'roster-draft.txt').write_text(''.join(va + '\n' for _, va in rows))
for owner in sorted({o for o, _ in rows}):
    print(owner, ' | '.join(f"0x{va} [{notes[va][0]}]" for o, va in rows if o == owner))
print('roster', len(rows), '| held 0x' + held, '| coordinator bundles:',
      sorted(va for va in (RUN / 'coordinator-leads-allowed.txt').read_text().split()))
print('tiers in the triage notes (not all rostered):', dict(Counter(t for t, _ in notes.values())))
