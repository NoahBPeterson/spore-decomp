"""Compact triage digest for shortlisted candidates (read-only).

usage (cwd = checkout): digest.py [--max N] [--body M] [--full] 0xVA ...
  --max N   instruction-diff lines per function (default 44)
  --body M  source-body characters per function (default 900; 0 hides it)
  --full    also print the whole retail instruction stream
Prints: header, current source body, retail(-) vs ours(+) with relocated operands as R, relocation targets.
"""
import difflib
import re
import sys
from pathlib import Path

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from normdis import load_record, retail_mask, streams
from source_guard import _tokens, inspect_method, read_source
import triage_signatures

REPO = Path.cwd()
args = sys.argv[1:]
limit, body_cap, full = 44, 900, False
while args and args[0].startswith('--'):
    if args[0] == '--max':
        limit = int(args[1]); args = args[2:]
    elif args[0] == '--body':
        body_cap = int(args[1]); args = args[2:]
    elif args[0] == '--full':
        full = True; args = args[1:]
    else:
        raise SystemExit('unknown option ' + args[0])
co = triage_signatures.Checkout(REPO)


def declaration(text, va):
    lines = text.split('\n')
    rx = re.compile(r"//\s*@\s*0x0*%x\b" % va, re.I)
    index = next(i for i, line in enumerate(lines) if rx.search(line))
    tail = '\n'.join(lines[index + 1:])
    boundary = next(t for t in _tokens(tail) if t.text in ('{', ':', ';'))
    cleaned = re.sub(r"//[^\n]*", '', tail[:boundary.start])
    return ' '.join(part.strip() for part in cleaned.splitlines() if part.strip())


for arg in args:
    va = arg.removeprefix('0x')
    rec, origin = load_record(RUN, va)
    if not rec:
        print(f'=== 0x{va}: no unchanged-source record (this run, or the prior run named in prior-run.txt)')
        continue
    if rec.get('status') != 'NOMATCH':
        print(f"=== 0x{va}: {rec.get('status')} {rec.get('excluded', '')}")
        continue
    un = rec.get('aligned_unmasked_bytes') or {}
    retail, build = streams(rec, va, retail_mask(co, va))
    rets = sorted({i for i in retail if i.startswith('ret')})
    tails = [i for i in retail[-3:] if i.startswith('jmp')]
    print(f"=== 0x{va} {rec['source'].split('/')[-1]} | retail {rec.get('size')} / ours {rec.get('ours_size')} | "
          f"unmasked {un.get('matching')}/{un.get('compared')} | {' '.join(rec.get('flags') or [])} "
          f"({rec.get('flags_from')}) | ret {rets} | tail {tails} | record: {origin}")
    text = read_source(REPO / rec['source'])
    try:
        view = inspect_method(text, {'signature': declaration(text, int(va, 16))})
        body = view['body'][1:-1].strip('\n')
        if body_cap:
            print(f'--- body ({view["lines"]}) ---')
            print(body if len(body) <= body_cap else body[:body_cap] + '\n... (truncated)')
    except Exception as error:
        print(f'--- body unavailable: {error}')
    diff = list(difflib.unified_diff(retail, build, fromfile='retail', tofile='ours', lineterm='', n=2))
    print(f'--- retail(-) vs ours(+): {len(diff)} diff lines ---')
    for line in diff[:limit]:
        print('  ' + line[:140])
    if len(diff) > limit:
        print(f'  ... {len(diff) - limit} more diff lines')
    names = []
    for off, item in sorted((int(k), v) for k, v in (rec.get('relocated_symbols') or {}).items()):
        if item[1] not in names:
            names.append(item[1])
    if names:
        print('--- relocs: ' + ' ; '.join(n[:60] for n in names[:14]))
    if full:
        print('--- retail stream ---')
        for i in retail:
            print('  ' + i[:120])
    print()
