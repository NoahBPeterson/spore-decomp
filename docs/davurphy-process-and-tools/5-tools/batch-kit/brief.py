"""Compact coordinator view of readiness records for triage (no whole-record dumps).

usage: brief.py [--max N] [--scores] 0xVA [0xVA ...]   (run from anywhere)
  --max N     cap instruction-diff lines per function (default 110)
  --scores    prefix each header with the classify_pool score and rank
Prints: header, current source body, retail-vs-ours instruction diff, relocations.
"""
import difflib
import json
from pathlib import Path
import re
import sys

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from source_guard import _tokens, inspect_method, read_source

REPO = RUN.parents[3]
args = sys.argv[1:]
limit = 110
with_scores = False
while args and args[0].startswith('--'):
    if args[0] == '--max':
        limit = int(args[1]); args = args[2:]
    elif args[0] == '--scores':
        with_scores = True; args = args[1:]
    else:
        raise SystemExit('unknown option ' + args[0])

scores = {}
if with_scores:
    for rank, s in enumerate(json.loads((RUN / 'pool-scores.json').read_text()), 1):
        scores[s['address']] = (rank, s)


def declaration(text, va):
    """The reviewed declaration under the marker (comments stripped), as prepare_roster derives it."""
    lines = text.split('\n')
    rx = re.compile(r"//\s*@\s*0x0*%x\b" % va, re.I)
    index = next(i for i, line in enumerate(lines) if rx.search(line))
    tail = '\n'.join(lines[index + 1:])
    boundary = next(t for t in _tokens(tail) if t.text in ('{', ':', ';'))
    cleaned = re.sub(r'//[^\n]*', '', tail[:boundary.start])
    return ' '.join(part.strip() for part in cleaned.splitlines() if part.strip())


for arg in args:
    va = arg.removeprefix('0x')
    path = RUN / 'readiness' / f'{va}.json'
    if not path.is_file():
        path = RUN / 'readiness-pool' / f'{va}.json'
    if not path.is_file():
        print(f'=== 0x{va}: no readiness record'); continue
    rec = json.loads(path.read_text())
    if rec.get('status') != 'NOMATCH':
        print(f"=== 0x{va}: {rec.get('status')} {rec.get('excluded', '')}"); continue
    un = rec.get('aligned_unmasked_bytes') or {}
    head = f"=== 0x{va}  {rec['source']}  module {rec.get('module')}"
    if va in scores:
        rank, s = scores[va]
        head += f"  [pool rank {rank}, score {s['score']:+d}, risk {s['risk']}]"
    print(head)
    print(f"symbol ?{rec.get('symbol')}  | retail {rec.get('size')} / ours {rec.get('ours_size')}  "
          f"unmasked {un.get('matching')}/{un.get('compared')}  | flags {' '.join(rec.get('flags') or [])} ({rec.get('flags_from')})")
    task = RUN / 'tasks' / f'{va}.txt'
    if task.is_file():
        for line in task.read_text().splitlines()[:8]:
            if 'differ' in line or 'claimed' in line or 'blocked' in line:
                print('task: ' + line.strip()[:400])
    check = RUN / 'readiness' / f'{va}.check.txt'
    if check.is_file():
        print('check: ' + ' | '.join(l.strip() for l in check.read_text().splitlines()[:1])[:300])
    text = read_source(REPO / rec['source'])
    try:
        decl = declaration(text, int(va, 16))
        view = inspect_method(text, {'signature': decl})
        print(f'--- source body ({view["lines"]}) ---')
        body = view['body'][1:-1].strip('\n')
        print(body if len(body) < 3500 else body[:3500] + '\n... (truncated)')
    except Exception as error:
        print(f'--- source body unavailable: {error}')
    retail = rec.get('retail_disassembly') or []
    build = rec.get('build_disassembly') or []
    if retail and build:
        diff = list(difflib.unified_diff([l.split('  ', 1)[1] for l in retail],
                                         [l.split('  ', 1)[1] for l in build],
                                         fromfile='retail', tofile='ours', lineterm='', n=3))
        print('--- retail (-) vs ours (+) ---')
        for line in diff[:limit]:
            print('  ' + line)
        if len(diff) > limit:
            print(f'  ... {len(diff) - limit} more diff lines')
    relocs = rec.get('relocated_symbols') or {}
    if relocs:
        names = []
        for off, item in sorted((int(k), v) for k, v in relocs.items()):
            if item[1] not in names:
                names.append(item[1])
        print('--- relocation targets ---')
        print('  ' + ' ; '.join(names[:24]))
    print()
