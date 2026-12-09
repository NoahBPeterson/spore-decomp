"""Append this batch's lead to the held row's note line: the reserve commit's only change.

usage (cwd = checkout): make_claim_edit.py [--check]
Inputs (run directory): claim-file.txt (one repository-relative note path), held-address.txt, claim-lead.txt
(one line of text to append to that function's row). --check prints the resulting row and writes nothing.
"""
from pathlib import Path
import sys

RUN = Path(__file__).resolve().parent
REPO = RUN.parents[3]
claim_file = (RUN / 'claim-file.txt').read_text().strip()
held = (RUN / 'held-address.txt').read_text().strip().removeprefix('0x').lower()
lead = ' '.join((RUN / 'claim-lead.txt').read_text().split())
assert lead, 'claim-lead.txt is empty'
path = REPO / claim_file
lines = path.read_text().split('\n')
hits = [i for i, line in enumerate(lines) if line.startswith(held + ' ') or line.startswith(held + '\t')]
assert len(hits) == 1, f'expected exactly one note row for 0x{held} in {claim_file}, found {hits}'
assert lead not in lines[hits[0]], 'the lead is already on the row'
new = lines[hits[0]].rstrip('\r') + ' ' + lead
if '--check' in sys.argv:
    print(f'{claim_file} line {hits[0] + 1} would become:\n{new}')
    raise SystemExit(0)
lines[hits[0]] = new
path.write_text('\n'.join(lines))
print('claim edit:', claim_file, 'line', hits[0] + 1)
