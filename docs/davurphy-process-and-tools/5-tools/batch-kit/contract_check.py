"""Step 2 gate: run-contract.json is valid JSON, has no placeholder left, and its numbers agree.

usage: python3 contract_check.py      (reads the run directory holding this script)
Last line: CONTRACT_OK, or STOPPED with every problem found.
"""
import json
from pathlib import Path
import re
import sys

RUN = Path(__file__).resolve().parent
text = (RUN / 'run-contract.json').read_text()
problems = [f'placeholder left: {p}' for p in sorted(set(re.findall(r'<[A-Z _]+>', text)))]
try:
    c = json.loads(text)
except json.JSONDecodeError as error:
    print(f'STOPPED: run-contract.json is not valid JSON: {error}')
    sys.exit(1)
numbers = ('function_count', 'max_distinct_launches', 'functions_per_worker', 'worker_count', 'max_active_workers',
           'max_repairs_per_worker', 'max_repairs_per_function', 'repair_checkpoint_after')
for key in numbers:
    if not isinstance(c.get(key), int) or c[key] < 1:
        problems.append(f'{key} is not a positive whole number: {c.get(key)!r}')
if not problems:
    if c['worker_count'] * c['functions_per_worker'] != c['function_count']:
        problems.append('worker_count x functions_per_worker is not function_count')
    if c['max_distinct_launches'] > c['function_count']:
        problems.append('max_distinct_launches is above function_count')
    if c['repair_checkpoint_after'] >= c['max_repairs_per_function']:
        problems.append('repair_checkpoint_after is not below max_repairs_per_function')
if c.get('expected_base_sha') != (RUN / 'base-sha.txt').read_text().strip():
    problems.append('expected_base_sha is not base-sha.txt')
if c.get('branch') != f'codex/{RUN.name}':
    problems.append(f'branch is not codex/{RUN.name}')
for key in ('user_initial', 'claim_pr'):
    value = c.get('authority', {}).get(key) if key == 'user_initial' else c.get(key)
    if not value or not str(value).strip():
        problems.append(f'{key} is empty')
if problems:
    print('STOPPED: ' + '; '.join(problems))
    sys.exit(1)
print(f"CONTRACT_OK {c['function_count']} functions, {c['worker_count']} workers x {c['functions_per_worker']}, "
      f"launch cap {c['max_distinct_launches']}, base {c['expected_base_sha'][:9]}")
