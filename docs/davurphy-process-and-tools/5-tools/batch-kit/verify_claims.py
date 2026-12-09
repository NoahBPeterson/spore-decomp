"""Verify every roster address is indexed under the new claim PR (task.py view)."""
import re
import subprocess
import sys
from pathlib import Path

RUN = Path(__file__).resolve().parent
REPO = RUN.parents[3]
pr = int(sys.argv[1])
addrs = [line.strip() for line in (RUN / 'roster-addresses.txt').read_text().split() if line.strip()]
ok, bad = [], []
for va in addrs:
    live = subprocess.run(['/mnt/mslug-hdd/spore/spore-BATCHNAME/.venv/bin/python', 'tools/contrib/task.py', '0x' + va],
                          cwd=REPO, capture_output=True, text=True)
    claimed = [line for line in live.stdout.splitlines() if line.startswith('claimed')]
    hit = next((line for line in claimed if re.search(r'#(\d+)', line) and int(re.search(r'#(\d+)', line)[1]) == pr), None)
    (ok if hit else bad).append((va, hit or ('; '.join(claimed) or 'no claim line')))
(RUN / 'verified-claim-addrs.txt').write_text(''.join(va + '\n' for va, _ in ok))
for va, line in ok:
    print(f'OK   0x{va}: {line.strip()}')
for va, line in bad:
    print(f'BAD  0x{va}: {line.strip()}')
print(f'{len(ok)} verified, {len(bad)} unverified')
sys.exit(1 if bad else 0)
