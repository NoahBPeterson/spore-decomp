"""Coordinator view of one roster function's guarded repairs: hypothesis, outcome, body change, instruction diff.

usage (cwd = checkout): attempts.py 0xVA [--max N]    (N = instruction-diff lines per repair, default 60)
"""
import difflib
import json
from pathlib import Path
import sys

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from triage_signatures import Checkout
from run_ledger import counted_launches

args = [a for a in sys.argv[1:] if not a.startswith('--')]
limit = 60
if '--max' in sys.argv:
    limit = int(sys.argv[sys.argv.index('--max') + 1]); args = [a for a in args if a != str(limit)]
va = args[0].removeprefix('0x')
start = int(va, 16); va = f'{start:08x}'

state = json.loads((RUN / 'ledger/ledger.json').read_text())
row = next(r for r in state['rows'] if r['address'] == '0x' + va)
packet = json.loads((RUN / 'packets' / f'{va}.json').read_text())
ready = json.loads((RUN / 'readiness' / f'{va}.json').read_text())

import capstone
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
co = Checkout(Path.cwd())
fp = co.fps[start]
native = co.retail(start, fp['size'])
retail = [f'{i.mnemonic} {i.op_str}' for i in md.disasm(native, start)]
un = ready.get('aligned_unmasked_bytes') or {}
print(f"=== 0x{va} {row['owner']} state={row['state']} repairs={len(row['attempts'])} (counted {counted_launches(row['attempts'])}) | {packet['source']} | {packet['target_declaration']}")
print(f"flags {' '.join(packet['flags'])} | retail {ready['size']} / baseline {ready['ours_size']} bytes, baseline unmasked {un.get('matching')}/{un.get('compared')}")
print('retail:')
for i in md.disasm(native, start):
    print(f"  {i.address:08x}  {i.mnemonic} {i.op_str}")

for attempt in row['attempts']:
    ev = attempt['evaluation']
    number = attempt['attempt_id'].rsplit('-', 1)[1]
    task = RUN / 'workers' / row['owner'] / va
    hypothesis = (task / f'setup-{number}' / 'hypothesis.txt')
    item = Path(ev['evidence']['path']) if ev else None
    report_path = item.parent / 'report.json' if item else None
    print(f"\n## repair-{number} [{ev['status'] if ev else 'in flight'}]")
    if hypothesis.is_file():
        print('  hypothesis: ' + ' '.join(hypothesis.read_text().split())[:900])
    if not report_path or not report_path.is_file():
        continue
    rep = json.loads(report_path.read_text())
    comp = rep.get('compilation') or {}
    print(f"  fingerprint_passed={comp.get('fingerprint_passed')} ({comp.get('variant_fingerprint')}) input_identity_verified={comp.get('input_identity_verified')} baseline_parity={comp.get('baseline_parity')}")
    for line in (rep.get('source_validation') or {}).get('unified_diff', '').splitlines():
        if line[:1] in '+-' and not line.startswith(('+++', '---')):
            print('  ' + line[:200])
    builds = comp.get('builds') or []
    if not builds or not comp.get('experiment_completed', True) and not builds:
        log = report_path.parent / 'variant-compiler.log'
        if log.is_file():
            print('  variant compiler log tail: ' + ' '.join(log.read_text().split())[-500:])
        continue
    variant = builds[-1]
    try:
        obj = Path(variant['object'])
        data, _ = co.F.extract(*co.F.parse_coff(obj), packet['symbol'])
    except Exception as error:
        print(f'  (no object to compare: {error})'); continue
    ours = [f'{i.mnemonic} {i.op_str}' for i in md.disasm(bytes(data), 0)]
    diff = [l for l in difflib.unified_diff(retail, ours, fromfile='retail', tofile='variant', lineterm='', n=2)]
    print(f'  variant {len(data)} bytes vs retail {len(native)}; {"byte-identical to baseline body" if False else ""}')
    for line in diff[:limit]:
        print('    ' + line)
    if len(diff) > limit:
        print(f'    ... {len(diff) - limit} more diff lines')
