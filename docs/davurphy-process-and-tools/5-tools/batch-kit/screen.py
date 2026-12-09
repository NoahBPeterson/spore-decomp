"""Choose unchanged-source screens from the task list and pinned live ownership.

b9 screening hardening (per B8-NEXT-SESSION.md), adapted to the post-mig41 layout:
- wider cap (260 shortlisted, extras stay warm against upstream movement)
- the candidate source is the checkout's resolved location (task.locate order), with
  per-file marker uniqueness; stale post-migration slice copies are not candidates
- reject initializer-list constructors at screening time (declaration boundary token ":")
- reject bodies containing __asm (body guard can never score assembly transcription)
- reject candidates whose unchanged source fails target_preflight (marker comments with
  other identifiers, unparseable declarations, template-instantiation markers, ...)
- reject candidates whose nonmatching note carries an unresolved REFUTED marker
  (a stale-looking bracketed refutation needs a native-backed packet correction)
"""
import collections
import hashlib
import json
import os
from pathlib import Path
import re
import sys

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from _matching import atomic_json
import eh_scan
import target_preflight
import triage_signatures
from source_guard import _tokens, inspect_method

CAP = int(os.environ.get('POOL_CAP', '400'))
PER_SOURCE = int(os.environ.get('POOL_PER_SOURCE', '10'))
MAX_DIFF = int(os.environ.get('POOL_MAX_DIFF', '300'))
MAX_SIZE = int(os.environ.get('POOL_MAX_SIZE', '300'))
repo = Path.cwd()
snapshot = json.loads((RUN / 'ownership-initial/snapshot.json').read_text())
snapshot['claims'] = {int(key): rows for key, rows in snapshot['claims'].items()}
assert snapshot['remote_head'] == (RUN / 'base-sha.txt').read_text().strip()
co = triage_signatures.Checkout(repo)
import check
import gate
import run_all

resolver, _ = target_preflight.load_resolver(repo)

# Pre-index line-start markers once in task.sources() order (matching task.locate(), skipping "(source in ...)" pointers)
# so screening 400 candidates takes seconds instead of scanning every .cpp on each address.
_marker_rx = re.compile(r'(?mi)^//\s*@\s*0x([0-9a-f]+)\b(?![^\n]*\(source in )')
_marker_index = {}
_file_text_cache = {}
for _src in co.T.sources():
    _txt = Path(_src).read_text(errors='replace')
    _file_text_cache[_src] = _txt
    for _m in _marker_rx.finditer(_txt):
        _marker_index.setdefault(int(_m.group(1), 16), _src)


def fast_locate(address):
    src = _marker_index.get(address)
    if not src:
        return None, None
    rel = os.path.relpath(src, repo)
    if rel.startswith('src' + os.sep):
        stem = os.path.splitext(os.path.basename(src))[0]
        d = os.path.basename(os.path.dirname(src))
        return src, (stem if co.S.module_dir(stem) else f'{d}/{stem}')
    return src, rel.split(os.sep)[2]


excluded = {int(x, 16) for x in (RUN / 'prior-roster-exclusions.txt').read_text().split()}
readmitted_file = RUN / 'readmitted-addresses.txt'
if readmitted_file.is_file():
    excluded -= {int(x, 16) for x in readmitted_file.read_text().split()}
excluded.update(row[2] for row in run_all.read_rows(gate.all_manifests(), ''))
excluded.update(co.T.equivalent(), co.T.library_functions(), co.T.blocked(), co.T.shape_only())

notes = collections.defaultdict(list)
for top in ('src/game', 'match/slices'):
    for name in ('nonmatching.txt', 'partial.txt'):
        for path in (repo / top).rglob(name):
            for va, _, note in co.S.read_rows(str(path)):
                notes[va].append((path.relative_to(repo).as_posix(), note or ''))

eligible = []
by_source = collections.Counter()
alternatives = collections.defaultdict(list)
for path in (repo / 'src').rglob('*.manifest.txt'):
    alternatives[path.name.removesuffix('.manifest.txt')].append(path.relative_to(repo).as_posix())
reason_counts = collections.Counter()


def source_rejections(va, path):
    """Cheap source-level gates; return a rejection reason or None."""
    refuted = [n for _, n in notes[va] if 'REFUTED' in n.upper()]
    if refuted:
        return 'unresolved refutation marker in note'
    text = _file_text_cache.get(str(path))
    if text is None:
        text = path.read_text(errors='replace')
        _file_text_cache[str(path)] = text
    lines = text.splitlines()
    matches = [i for i, line in enumerate(lines)
               if re.fullmatch(r"//\s*@\s*0x0*" + f"{va:x}" + r"\b[^\r\n]*", line, re.I)]
    if len(matches) != 1:
        return 'ambiguous target marker in resolved source'
    marker_index = matches[0]
    digest = hashlib.sha256(text.encode('utf-8')).hexdigest()
    try:
        definition = resolver(lines, marker_index)
    except Exception:
        definition = None
    if not definition:
        return 'resolver cannot find the target definition'
    if 'operator' in definition.lower():
        return 'operator-style definition cannot bind by marker'
    tail = "\n".join(lines[marker_index + 1:])
    try:
        tokens = _tokens(tail)
    except Exception as error:
        return f'tokenizer rejects declaration: {str(error)[:80]}'
    boundary = next((t for t in tokens if t.text in ("{", ":", ";")), None)
    if boundary is None:
        return 'no inline body after marker'
    if boundary.text == ':':
        return 'constructor initializer list form is unsupported'
    declaration = tail[:boundary.start].strip()
    cleaned = re.sub(r"//[^\n]*", "", declaration)
    declaration = " ".join(part.strip() for part in cleaned.splitlines() if part.strip())
    if not declaration:
        return 'unparseable declaration'
    try:
        preflight = target_preflight.inspect_target(text, va, definition, declaration, digest, resolver)
    except Exception as error:
        return f'preflight error: {str(error)[:80]}'
    if not preflight['passed']:
        return 'unchanged declaration preflight failed'
    try:
        guard = inspect_method(text, {"signature": declaration})
    except Exception as error:
        return f'body selector cannot bind: {str(error)[:80]}'
    if '__asm' in guard['body']:
        return 'body contains __asm (assembly transcription unsupported)'
    return None


for line in (RUN / 'task-list.txt').read_text().splitlines():
    # task.py --list columns: function level tries differ size where/note (tries can be "?", differ can be "-")
    fields = re.match(r'^\s+0x([0-9a-f]{8})\s+(\S+)\s+(\d+|\?)\s+(\d+|-)\s+(\d+)\s+', line)
    if not fields or 'no source yet' in line:
        continue
    va, level, _tries, diff, size = fields.groups()
    diff_n = int(diff) if diff != '-' else None
    size_n = int(size)
    if (diff_n is not None and diff_n > MAX_DIFF) or size_n > MAX_SIZE:
        continue
    address = int(va, 16)
    if address in excluded:
        reason_counts['coverage, prior roster, or source'] += 1
        continue
    try:
        source, module_id = fast_locate(address)
    except Exception:
        source, module_id = None, None
    if not source:
        reason_counts['no resolvable source'] += 1
        continue
    relative = Path(source).relative_to(repo)
    root = Path(co.S.slice_dir(module_id)).relative_to(repo)
    if ((root / 'nonmatching.txt').as_posix() not in [n for n, _ in notes[address]]
            or co.ltcg.stubs_file(module_id, address)):
        reason_counts['incomplete or linked route'] += 1
        continue
    if by_source[relative] >= PER_SOURCE:
        reason_counts['per-source cap'] += 1
        continue
    reason = source_rejections(address, repo / relative)
    if reason:
        reason_counts[reason.split(':')[0]] += 1
        continue
    resources = {relative.as_posix(), *(n for n, _ in notes[address])}
    resources.update((root / f'{name}.txt').as_posix() for name in ('manifest', 'nonmatching', 'partial', 'equivalent'))
    resources.update(alternatives[Path(module_id).name])
    if not all(path.startswith(('src/game/', 'match/slices/')) for path in resources):
        reason_counts['bookkeeping beyond upstream filter'] += 1
        continue
    hit = eh_scan.ownership_hits(address, resources, snapshot)
    if not hit['unclaimed'] or not hit['source_available']:
        reason_counts['live ownership'] += 1
        continue
    eligible.append({'address': va, 'source': relative.as_posix(), 'module': str(root), 'level': level,
                     'reported_diff': diff_n if diff_n is not None else -1, 'size': size_n, 'note': line.strip()})
    by_source[relative] += 1
    if len(eligible) == CAP:
        break
atomic_json(RUN / 'screened-candidates.json', eligible)
(RUN / 'proposed-addresses.txt').write_text(''.join(f"{row['address']}\n" for row in eligible))
print(len(eligible), 'shortlisted addresses', dict(reason_counts))
