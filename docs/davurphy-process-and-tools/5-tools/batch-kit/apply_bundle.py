"""Apply one coordinator declaration bundle to the reserved production source (after the claim is bound).

A bundle is a declaration change that the body guard cannot make and that the user authorized for the run
(run-contract.json authority.coordinator_level_changes). Bundles live in the run directory's bundles.json:
  {"<8-hex address>": {"title": "...", "native_evidence": ["..."], "worker_repair": "...",
                       "edits": [["repo/path", "exact old text", "new text"], ...]}}
Every edit is an exact, unique string replacement inside the row's reserved resources; nothing else changes.

usage (cwd = checkout, PYTHONPATH=<run>/toolkit):
  apply_bundle.py VA --anchors-only   check every anchor is unique on the current tree; no ledger needed, writes nothing
  apply_bundle.py VA --dry-run        show the diff; needs the bound claim, writes nothing
  apply_bundle.py VA                  apply, record the diff as evidence and add a preparation event to the ledger
"""
import difflib
import hashlib
import json
import sys
from pathlib import Path

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from _matching import address, atomic_json
import run_ledger

REPO = Path.cwd()
LEDGER = RUN / 'ledger'
OUT = RUN / 'coordinator' / 'bundles'


def sha(data):
    return hashlib.sha256(data).hexdigest()


def main():
    va = f'{address(sys.argv[1]):08x}'
    mode = next((a for a in sys.argv[2:] if a in ('--anchors-only', '--dry-run')), '--apply')
    bundle = json.loads((RUN / 'bundles.json').read_text())[va]
    touched, read_hash = {}, {}
    if mode != '--anchors-only':
        state = json.loads((LEDGER / 'ledger.json').read_text())
        row = run_ledger.row_for(state, va)
        run_ledger.require(state['approved_pr'] is not None, 'Bind the indexed claim before any production edit')
        run_ledger.require(row['state'] == 'unstarted' and not row['attempts'], 'Bundle must precede every launch of its row')
        reserved = set(row['resources'])
    else:
        reserved = None
    for path, old, new in bundle['edits']:
        if reserved is not None:
            run_ledger.require(path in reserved, f'{path} is not a reserved resource of 0x{va}')
        run_ledger.require(old != new, f'{path}: an edit must change the text')
        data = touched.get(path)
        if data is None:
            data = (REPO / path).read_bytes()
            touched[path] = data
            read_hash[path] = sha(data)
        before, after = old.encode(), new.encode()
        count = data.count(before)
        run_ledger.require(count == 1, f'{path}: anchor occurs {count} times, expected exactly 1: {old!r}')
        touched[path] = data.replace(before, after)
    print(f'0x{va}: {bundle["title"]}')
    if mode == '--anchors-only':
        for path, data in touched.items():
            print(f'   {path}: {len(data)} bytes after {sum(1 for e in bundle["edits"] if e[0] == path)} edit(s); anchors unique')
        return 0
    diff = ''.join(''.join(difflib.unified_diff((REPO / p).read_bytes().decode().splitlines(keepends=True),
                                                 d.decode().splitlines(keepends=True), 'a/' + p, 'b/' + p))
                   for p, d in touched.items())
    print(diff)
    if mode == '--dry-run':
        return 0
    from validation_lock import validation_lock
    # Worker builds hold this lock shared, so the write waits for every compile in progress and no
    # compile sees a half-applied bundle (KIT-DECISIONS-20261130.md, item 1).
    with validation_lock(REPO):
        before_hash = {p: sha((REPO / p).read_bytes()) for p in touched}
        run_ledger.require(before_hash == read_hash, 'A bundle file changed while the bundle was prepared; run it again')
        for path, data in touched.items():
            (REPO / path).write_bytes(data)
    OUT.mkdir(parents=True, exist_ok=True)
    (OUT / f'{va}.diff').write_text(diff)
    evidence = OUT / f'{va}.json'
    atomic_json(evidence, {
        'schema_version': 1, 'address': '0x' + va, 'owner': row['owner'], 'approved_pr': state['approved_pr'],
        'title': bundle['title'], 'native_evidence': bundle['native_evidence'],
        'worker_repair': bundle.get('worker_repair'), 'base_commit': state['base'],
        'edits': [{'path': p, 'old': old, 'new': new} for p, old, new in bundle['edits']],
        'files': {p: {'sha256_before': before_hash[p], 'sha256_after': sha((REPO / p).read_bytes())} for p in touched},
    })
    run_ledger.mutate(LEDGER, REPO, lambda current: run_ledger.note(current, va, 'preparation', evidence))
    print('applied and recorded:', evidence)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
