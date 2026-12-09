"""Print the repository path of the held row's module note file, for claim-file.txt.

usage: held_note.py     (reads held-address.txt and readiness/<va>.json in the run directory holding this script)
"""
import json
from pathlib import Path

RUN = Path(__file__).resolve().parent
held = (RUN / 'held-address.txt').read_text().strip().removeprefix('0x')
record = json.loads((RUN / 'readiness' / f'{held}.json').read_text())
# a slice row's note lives under match/slices/, which upstream's publish allowlist also covers
notes = [p for p in record['bookkeeping'] if p.startswith(('src/game/', 'match/slices/')) and p.endswith('/nonmatching.txt')]
if len(notes) > 1:   # a src/game module row also lists its slice note; the module note is the row's own
    notes = [p for p in notes if p.startswith('src/game/')]
assert len(notes) == 1, (held, record['bookkeeping'])
print(notes[0])
