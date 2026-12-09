"""Normalized instruction streams and record loading for triage (read-only).

streams(record, va, retail_mask) turns a readiness record's text listings into instruction lists with relocated
operands shown as R on both sides, so a diff shows structure, not where each side's symbols live. Our side is
marked from the record's own relocation offsets; retail from the fingerprint's masked byte offsets, which is
where its addresses are (constants such as 0x811c9dc5 are not masked and stay visible on both sides).

load_record(run, va) returns this run's official readiness record, else this run's readiness-pool/ record, else
a prior run's record (checking readiness-pool/, readiness/, and readiness.old-* newest first) when the candidate's
source file, compiler flags (when checked), and recorded header dependencies are byte-identical to the current
checkout. Cached records are triage evidence only: every roster row gets a fresh baseline and task.py check in
Step 6 (claim_checks.sh).
"""
import hashlib
import json
import re
from pathlib import Path

NUM = r'(?:0x)?[0-9a-f]+'
ABS = re.compile(r'0x[0-9a-f]{6,8}')
_SHA_CACHE = {}


def mark(text):
    """Our build: the relocated operand (a placeholder number) becomes R."""
    mnemonic, _, ops = text.partition(' ')
    ops = ops.strip()
    if mnemonic in ('call', 'jmp') or mnemonic.startswith('j'):
        ops = re.sub(r'^' + NUM + '$', 'R', ops)
    else:
        ops = re.sub(r',\s*' + NUM + '$', ', R', ops)
        ops = re.sub(r'\[' + NUM + r'\]', '[R]', ops)
        if re.fullmatch(NUM, ops):
            ops = 'R'
    return mnemonic + ' ' + ops


def mark_retail(text):
    """Retail: the relocated operand is a real address of 6 to 8 hex digits."""
    return ABS.sub('R', text)


def retail_mask(co, va):
    """Byte offsets of the retail function that hold addresses, or None when there is no fingerprint for va."""
    try:
        return set(co.F.unpack_mask(co.fps[int(va, 16)]['mask']))
    except (AttributeError, KeyError, TypeError, ValueError):
        return None


def streams(rec, va, mask=None):
    relocs = sorted(int(k) for k in (rec.get('relocated_symbols') or {}))
    out = []
    for key, base in (('retail_disassembly', int(va, 16)), ('build_disassembly', 0)):
        lines = rec.get(key) or []
        rows = []
        for n, line in enumerate(lines):
            head, _, text = line.partition('  ')
            start = int(head.lstrip('+'), 16) - base
            end = (int(lines[n + 1].partition('  ')[0].lstrip('+'), 16) - base
                   if n + 1 < len(lines) else start + 15)
            text = text.strip()
            if key == 'build_disassembly':
                rows.append(mark(text) if any(start <= o < end for o in relocs) else text)
            elif mask:
                rows.append(mark_retail(text) if any(start <= o < end for o in mask) else text)
            else:  # no mask available: right only while both streams still line up
                rows.append(mark(text) if any(start <= o < end for o in relocs) else text)
        out.append(rows)
    return out


def _sha256_file(path, sha_cache=None):
    cache = _SHA_CACHE if sha_cache is None else sha_cache
    key = str(path)
    if key in cache:
        return cache[key]
    digest = hashlib.sha256(path.read_bytes()).hexdigest() if path.is_file() else None
    cache[key] = digest
    return digest


def _deps_match(record, repo, rel_source, sha_cache=None):
    """Verify every recorded compiler dependency still matches in repo; fail closed if sidecar missing or unmappable."""
    sidecar = record.get('compiler_sidecar')
    if not isinstance(sidecar, dict):
        return False
    deps = sidecar.get('dependencies')
    if not deps:
        return True
    sidecar_src = (sidecar.get('source') or '').replace('\\', '/')
    norm_rel = rel_source.replace('\\', '/')
    if not sidecar_src.endswith('/' + norm_rel):
        return False
    prior_root = sidecar_src[:-len(norm_rel)]  # includes trailing '/'
    for dep in deps:
        dep_path = (dep.get('path') or '').replace('\\', '/')
        expected = dep.get('sha256')
        if not dep_path or not expected:
            continue
        if dep_path.startswith(prior_root):
            local = repo / dep_path[len(prior_root):]
        else:
            local = Path(dep_path)
        if _sha256_file(local, sha_cache) != expected:
            return False
    return True


def triage_record_valid(record, repo, expected_source=None, expected_sha=None, expected_flags=None, sha_cache=None):
    """True when a cached readiness record is a valid NOMATCH disassembly for repo's current source, flags & headers."""
    if not isinstance(record, dict) or record.get('excluded') or record.get('status') != 'NOMATCH':
        return False
    if not record.get('retail_disassembly') or not record.get('build_disassembly'):
        return False
    rel_source = record.get('source') or ''
    if not rel_source or (expected_source is not None and rel_source != expected_source):
        return False
    repo_path = Path(repo)
    actual_sha = expected_sha if expected_sha is not None else _sha256_file(repo_path / rel_source, sha_cache)
    if not actual_sha or actual_sha != record.get('source_sha256'):
        return False
    if expected_flags is not None and list(record.get('flags') or []) != list(expected_flags):
        return False
    return _deps_match(record, repo_path, rel_source, sha_cache)


def _prior_readiness_dirs(previous):
    yield previous / 'readiness-pool', 'prior run (pool)'
    yield previous / 'readiness', 'prior run'
    olds = sorted((p for p in previous.glob('readiness.old-*') if p.is_dir()),
                  key=lambda p: p.stat().st_mtime, reverse=True)
    for old_dir in olds:
        yield old_dir, 'prior run (old)'


def load_cached_triage(run, va, repo=None, expected_source=None, expected_sha=None,
                       expected_flags=None, sha_cache=None, include_own_pool=False):
    """Find a verified NOMATCH triage record in this run's readiness-pool/ (optional) or prior-run.txt."""
    va = va.removeprefix('0x')
    run_path = Path(run)
    repo_path = Path(repo) if repo is not None else Path.cwd()
    sources = []
    if include_own_pool:
        sources.append((run_path / 'readiness-pool', 'this run (pool)'))
    pointer = run_path / 'prior-run.txt'
    if pointer.is_file():
        previous = Path(pointer.read_text().strip())
        if previous.is_dir():
            sources.extend(_prior_readiness_dirs(previous))
    for directory, origin in sources:
        path = directory / f'{va}.json'
        if not path.is_file():
            continue
        try:
            record = json.loads(path.read_text())
        except Exception:
            continue
        if triage_record_valid(record, repo_path, expected_source=expected_source,
                               expected_sha=expected_sha, expected_flags=expected_flags,
                               sha_cache=sha_cache):
            return record, origin
    return None, None


def load_record(run, va):
    """(record, origin) or (None, None). Run with the checkout as cwd: pool/prior records are hash-checked against it."""
    va = va.removeprefix('0x')
    run_path = Path(run)
    own = run_path / 'readiness' / f'{va}.json'
    if own.is_file():
        return json.loads(own.read_text()), 'this run'
    pool = run_path / 'readiness-pool' / f'{va}.json'
    if pool.is_file():
        try:
            record = json.loads(pool.read_text())
        except Exception:
            record = None
        if record is not None:
            if triage_record_valid(record, Path.cwd()):
                return record, 'this run (pool)'
            base_file = run_path / 'base-sha.txt'
            base = base_file.read_text().strip() if base_file.is_file() else ''
            if record.get('status') != 'NOMATCH' and base and record.get('prepared_base') == base:
                return record, 'this run (pool)'
    return load_cached_triage(run_path, va, repo=Path.cwd(), include_own_pool=False)
