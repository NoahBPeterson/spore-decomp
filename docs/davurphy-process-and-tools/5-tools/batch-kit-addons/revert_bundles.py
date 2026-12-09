#!/usr/bin/env python3
"""Revert unused coordinator bundles for one source group (coordinator tool, fresh93l-c2scope-20261128).

Shared copy since 2026-11-30, from the identical run copies in fresh93l-c2scope-20261128 and
fresh100-c2scope-20261129 (coordinator/revert_bundles.py). One change (fresh100 kit gap): the tool creates
coordinator/bundle-candidates/ and coordinator/bundles-reverted/ itself, and apply refuses before writing any file
if the record already exists. Before, apply wrote and verified the files, then failed writing its record.
Since 2026-11-30 (KIT-DECISIONS-20261130.md, item 1) apply checks and writes under the checkout lock, so it waits
for every worker compile in progress.

usage (cwd = checkout; installed as RUN/addons/revert_bundles.py, or copied to RUN/coordinator/):
  revert_bundles.py plan  GROUP NAME [NAME ...]   write coordinator/bundle-candidates/revert-GROUP.json: the reverse
                                                  edits ([path, new, old]) of the named bundle records, latest applied
                                                  first; pre-test it with addons/bundle_pretest.py <va> --bundle FILE
  revert_bundles.py apply GROUP PRETEST_REPORT [--base-equal SHA]
                                                  (--base-equal: a changed sibling is itself a reverted row; accepted
                                                  only when every file comes back byte-identical to SHA's)
                                                  apply those exact edits after a SIBLINGS UNCHANGED pre-test, only if
                                                  each file's bytes still equal the pre-test's sha256_before; checks the
                                                  result equals sha256_during and writes coordinator/bundles-reverted/
Bundle records (coordinator/bundles/NAME.json) are kept; nothing is deleted.
"""
import hashlib, json, sys, time
from pathlib import Path
RUN = Path(__file__).resolve().parents[1]
REPO = Path.cwd()
sha = lambda b: hashlib.sha256(b).hexdigest()
mode, group = sys.argv[1], sys.argv[2]
candidates = RUN / 'coordinator' / 'bundle-candidates'
reverted = RUN / 'coordinator' / 'bundles-reverted'
candidates.mkdir(parents=True, exist_ok=True)
reverted.mkdir(parents=True, exist_ok=True)
cand = candidates / f'revert-{group}.json'
if mode == 'plan':
    names = sys.argv[3:]
    recs = [(RUN / 'coordinator' / 'bundles' / f'{n}.json') for n in names]
    recs.sort(key=lambda p: p.stat().st_mtime, reverse=True)
    edits = []
    for p in recs:
        r = json.loads(p.read_text())
        for e in reversed(r['edits']):
            edits.append([e['path'], e['new'], e['old']])
    assert not cand.exists(), f'{cand} exists'
    cand.write_text(json.dumps({'title': f'revert unused bundles {", ".join(p.stem for p in recs)} (rows did not match)',
                                'reverts': [p.stem for p in recs], 'edits': edits}, indent=1) + '\n')
    print(cand, 'order:', [p.stem for p in recs], 'edits', len(edits))
elif mode == 'apply':
    c = json.loads(cand.read_text())
    rep = json.loads(Path(sys.argv[3]).read_text())
    out = reverted / f'{group}.json'
    assert not out.exists(), f'{out} exists: this group was already reverted'
    assert rep['edits'] == c['edits'], 'pre-test does not cover these edits'
    if '--base-equal' in sys.argv:
        # every changed sibling is itself a reverted row: accept only if each file comes back byte-identical to the base
        import subprocess
        base = sys.argv[sys.argv.index('--base-equal') + 1]
        for path, f in rep['files'].items():
            blob = subprocess.run(['git', 'show', f'{base}:{path}'], capture_output=True, check=True).stdout
            assert sha(blob) == f['sha256_during'], f'{path}: the revert does not restore the base file'
        assert all(x.split()[0] in c.get('reverted_rows', []) for x in rep['changed']), f"changed rows not all reverted: {rep['changed']}"
    else:
        assert rep['siblings_unchanged'], f"siblings changed: {rep['changed']}"
    sys.path.insert(0, str(RUN / 'toolkit'))
    from validation_lock import validation_lock
    # Worker builds hold this lock shared, so the write waits for every compile in progress
    # (KIT-DECISIONS-20261130.md, item 1). The checks run under the lock too.
    with validation_lock(REPO):
        data = {}
        for path, f in rep['files'].items():
            b = (REPO / path).read_bytes()
            assert sha(b) == f['sha256_before'], f'{path} changed since the pre-test'
            data[path] = b
        for path, old, new in c['edits']:
            assert data[path].count(old.encode()) == 1, f'{path}: anchor not unique'
            data[path] = data[path].replace(old.encode(), new.encode())
        for path, b in data.items():
            assert sha(b) == rep['files'][path]['sha256_during'], f'{path}: result differs from the pre-tested bytes'
        for path, b in data.items():
            (REPO / path).write_bytes(b)
    out.write_text(json.dumps({'group': group, 'reverts': c['reverts'], 'pretest': sys.argv[3], 'edits': c['edits'],
                               'files': {p: {'sha256_before': rep['files'][p]['sha256_before'], 'sha256_after': rep['files'][p]['sha256_during']} for p in data},
                               'time': time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime())}, indent=1) + '\n')
    print('reverted', c['reverts'], '->', out)
