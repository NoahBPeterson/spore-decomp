#!/usr/bin/env python3
"""Refresh retail EH candidates against an explicit clean upstream checkout and live GitHub ownership.

Run with the checkout's Python. Does not fetch/switch Git branches, edit production,
or claim functions. Outputs include private normalized disassembly: use ignored work/.
Example: eh_scan.py --repo CHECKOUT --base upstream/main --github OWNER/REPO
                   --output CHECKOUT/work/scratch/eh-refresh --fresh --jobs 8
"""
import argparse
import base64
import collections
from concurrent.futures import ThreadPoolExecutor, as_completed
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
import threading
import time
from urllib.parse import quote

from _matching import (ToolError, atomic_json, commit, git, main_guard,
                       output_directory, repository, timestamp)
import safe_compiler
import triage_signatures as TS

FS_PREFIX = re.compile(rb"\x64(?:\xa1|\xa3|\x8b|\x89)")
CLAIM_LINE = re.compile(r"^(0x[0-9a-fA-F]+)\s+#(\d+)\s+(\S+)\s+(\d{4}-\d{2}-\d{2})(?:\s|$)")
CLAIM_HEADER = re.compile(r"# Functions in open pull requests \(claims\)\. Generated "
                          r"\d{4}-\d{2}-\d{2} \d{2}:\d{2} UTC from \d+ open pull requests\.")
SOURCE_MARKER = re.compile(r"^\s*//\s*@\s*0x([0-9a-fA-F]+)\b")
HUNK_START = re.compile(r"^@@ -(\d+)(?:,(\d+))? \+\d+(?:,\d+)? @@")


def decode_pages(text):
    """Accept gh --paginate concatenated JSON arrays, preserving every page."""
    if not text.strip():
        raise ToolError('No open-PR response; ownership is unknown')
    decoder, rows = json.JSONDecoder(), []
    while text.strip():
        text = text.lstrip()
        page, end = decoder.raw_decode(text)
        if not isinstance(page, list):
            raise ToolError('Expected an array page from GitHub')
        rows.extend(page)
        text = text[end:]
    return rows


def parse_claims(text):
    claims = collections.defaultdict(list)
    if not text.startswith('# Functions in open pull requests'):
        raise ToolError('Unrecognized claims snapshot; ownership is unknown')
    for line in text.splitlines():
        if not line.strip() or line.startswith('#'):
            continue
        match = CLAIM_LINE.match(line)
        if not match:
            raise ToolError('Malformed public claim row; ownership is unknown')
        claims[int(match[1], 16)].append({'pr': int(match[2]), 'author': match[3],
                                       'updated': match[4], 'line': line})
    return dict(claims)


def contents_text(detail):
    if detail.get('encoding') != 'base64' or type(detail.get('size')) is not int:
        raise ToolError('Incomplete GitHub contents response; ownership is unknown')
    data = base64.b64decode(''.join(detail['content'].split()), validate=True)
    if len(data) != detail['size']:
        raise ToolError('GitHub contents size mismatch; ownership is unknown')
    return data.decode('utf-8')


def live_claims(detail):
    text = contents_text(detail)
    lines = text.splitlines()
    if (len(lines) < 3 or not text.endswith('\n') or not CLAIM_HEADER.fullmatch(lines[0])
            or not lines[1].startswith('# A claim lasts while its pull request is open;')
            or lines[2].split() != ['#', 'address', 'pr', 'author', 'last', 'update']):
        raise ToolError('Incomplete public claim index; ownership is unknown')
    return text, parse_claims(text)


def address_regex(va):
    # Accept a padded or unpadded native address, never a suffix of another hex word.
    return re.compile(r'(?i)(?<![0-9a-f])(?:0x)?0*%x(?![0-9a-f])' % va)


def git_path(value):
    """Decode Git's C-quoted UTF-8 path spelling, failing closed on unknown escapes."""
    if not value.startswith('"'):
        return value
    if len(value) < 2 or not value.endswith('"'):
        raise ToolError('Malformed quoted Git path; ownership is unknown')
    value, data, index = value[1:-1], bytearray(), 0
    escapes = {'a': 7, 'b': 8, 't': 9, 'n': 10, 'v': 11, 'f': 12, 'r': 13, '\\': 92, '"': 34}
    while index < len(value):
        char = value[index]; index += 1
        if char != '\\':
            data.extend(char.encode('utf-8')); continue
        if index == len(value):
            raise ToolError('Incomplete Git path escape')
        escaped = value[index]; index += 1
        if escaped in escapes:
            data.append(escapes[escaped])
        elif escaped in '01234567':
            octal = escaped
            while index < len(value) and len(octal) < 3 and value[index] in '01234567':
                octal += value[index]; index += 1
            number = int(octal, 8)
            if number > 255: raise ToolError('Invalid Git path escape')
            data.append(number)
        else:
            raise ToolError('Unsupported Git path escape; ownership is unknown')
    return data.decode('utf-8', errors='surrogateescape')


def diff_paths(diff):
    """Cover both sides of every section, including pure rename/copy, modes and binaries."""
    sections = re.split(r'^diff --git ', diff, flags=re.M)
    if len(sections) < 2 or sections[0].strip():
        raise ToolError('Unrecognized Git diff sections; ownership is unknown')
    paths = set()
    for section in sections[1:]:
        lines = section.splitlines()
        match = re.fullmatch(r'("(?:[^"\\]|\\.)*"|a/.*?) ("(?:[^"\\]|\\.)*"|b/.*)', lines[0])
        if not match:
            raise ToolError('Cannot establish both Git diff paths; ownership is unknown')
        if not any(value.startswith('"') for value in match.groups()) and lines[0].count(' b/') > 1:
            raise ToolError('Ambiguous unquoted Git diff paths; ownership is unknown')
        for value, prefix in zip(match.groups(), ('a/', 'b/')):
            path = git_path(value)
            if not path.startswith(prefix): raise ToolError('Unexpected Git diff path prefix')
            paths.add(path[2:])
        for line in lines[1:]:
            if line.startswith(('@@ ', 'GIT binary patch', 'Binary files ')): break
            for prefix in ('rename from ', 'rename to ', 'copy from ', 'copy to '):
                if line.startswith(prefix): paths.add(git_path(line[len(prefix):]))
            for prefix, side in (('--- ', 'a/'), ('+++ ', 'b/')):
                if line.startswith(prefix):
                    path = git_path(line[len(prefix):])
                    if path == '/dev/null': continue
                    if not path.startswith(side): raise ToolError('Unexpected Git file-header path')
                    paths.add(path[2:])
    if any(not p or p.startswith('/') or '..' in Path(p).parts or '\x00' in p for p in paths):
        raise ToolError('Unsafe Git diff path; ownership is unknown')
    return sorted(paths)


def diff_stats(diff):
    """Count hunk lines, not file headers; compare to GitHub's complete-diff statistics."""
    additions = deletions = files = 0
    in_hunk = False
    for line in diff.splitlines():
        if line.startswith('diff --git '):
            files += 1
            in_hunk = False
        elif line.startswith('@@ '):
            in_hunk = True
        elif in_hunk:
            additions += line.startswith('+')
            deletions += line.startswith('-')
    return {'additions': additions, 'deletions': deletions, 'changed_files': files}


def _local_pr_diff(project, number, base_sha, head_sha):
    """Rebuild an oversized PR diff with git when GitHub refuses to serve it whole."""
    import tempfile
    url = f'https://github.com/{project}.git'
    with tempfile.TemporaryDirectory(prefix='eh-scan-pr-') as scratch:
        def git(*args):
            proc = subprocess.run(['git', '-C', scratch, *args], capture_output=True, text=True)
            if proc.returncode:
                raise ToolError(f'Local rebuild of PR #{number} diff failed: {proc.stderr.strip()[-400:]}')
            return proc.stdout
        git('init', '-q')
        git('fetch', '-q', '--no-tags', url, head_sha, base_sha)
        merge_base = git('merge-base', base_sha, head_sha).strip()
        if not re.fullmatch(r'[0-9a-f]{40}', merge_base):
            raise ToolError(f'Invalid merge base for PR #{number}; ownership is unknown')
        diff = git('diff', '--no-color', '--find-renames', merge_base, head_sha)
    if not diff.strip() or not diff.startswith('diff --git '):
        raise ToolError(f'Local rebuild produced no complete diff for PR #{number}')
    return diff


def known_failure_notes(text):
    """Keep registered exceptions separate: a manifest row alone is not a passing check."""
    result, comments = {}, []
    for line in text.splitlines():
        if not line.strip():
            comments = []
        elif line.startswith('#'):
            comments.append(line.lstrip('# ').strip())
        else:
            fields = line.split('#', 1)[0].split()
            if fields and re.fullmatch(r'(?:0x)?[0-9a-fA-F]{8}', fields[0]):
                result[int(fields[0], 16)] = ' '.join(comments)
    return result


def ownership_hits(va, resources, snapshot):
    rx, hits, overlaps = address_regex(va), [], []
    for pr in snapshot['pull_requests']:
        where = [key for key in ('title', 'body', 'diff') if rx.search(pr.get(key) or '')]
        if 'diff' not in where and va in pr.get('source_addresses', ()):
            where.append('diff')
        if where:
            hits.append({'pr': pr['number'], 'author': pr['author'], 'draft': pr['draft'],
                         'url': pr['url'], 'where': where})
        common = sorted(set(resources) & set(pr['files']))
        if common:
            overlaps.append({'pr': pr['number'], 'url': pr['url'], 'files': common})
    claims = snapshot['claims'].get(va, [])
    return {'claims': claims, 'publicly_claimed': bool(claims),
            'pr_mentions': hits, 'source_overlaps': overlaps,
            'unclaimed': not claims and not hits,
            'source_available': not overlaps, 'checked_at': snapshot['checked_at']}


def gh(*args):
    proc = subprocess.run(['gh', *args], capture_output=True, text=True)
    if proc.returncode:
        raise ToolError('Live GitHub ownership check failed: ' + proc.stderr.strip()[-600:])
    return proc.stdout


def pr_identity(pr, side):
    ref = pr[side]
    repository = ((ref.get('repo') or {}).get('full_name') or '').casefold()
    if not ref.get('ref') or not re.fullmatch(r'[0-9a-f]{40}', ref.get('sha') or ''):
        raise ToolError(f'Incomplete {side} identity for PR #{pr["number"]}; ownership is unknown')
    return {'repo': repository or None, 'ref': ref['ref'], 'sha': ref['sha']}


def source_addresses(project, base, head, diff):
    """Attribute body-only edits to address markers at the PR's merge base."""
    addresses = set()
    merge_base = None
    for section in re.split(r'^diff --git ', diff, flags=re.M)[1:]:
        lines = section.split('\n')
        old_header = next((line for line in lines if line.startswith(('--- ', '@@ '))), '')
        old_file = old_header.removeprefix('--- ')
        if not old_file.startswith(('a/', '"a/')):
            continue
        path = git_path(old_file.rstrip('\t'))[2:]
        if not path.endswith(('.cpp', '.c', '.h', '.inl')) or not any(HUNK_START.match(line) for line in lines):
            continue
        if merge_base is None:
            comparison = json.loads(gh('api', f'repos/{project}/compare/{base}...{head}'))
            merge_base = comparison['merge_base_commit']['sha']
            if not re.fullmatch(r'[0-9a-f]{40}', merge_base):
                raise ToolError('Invalid PR merge base; ownership is unknown')
        source = contents_text(json.loads(gh('api', f'repos/{project}/contents/{quote(path)}?ref={merge_base}')))
        blob = source.encode('utf-8')
        object_id = hashlib.sha1(f'blob {len(blob)}\0'.encode() + blob, usedforsecurity=False).hexdigest()
        old_blob = re.search(r'^index ([0-9a-f]+)\.\.[0-9a-f]+(?: |$)', section, re.M)
        if old_blob is None or not object_id.startswith(old_blob[1]):
            raise ToolError(f'PR diff and merge-base source disagree for {path}; ownership is unknown')
        owners, owner = [None], None
        for line in source.split('\n'):
            marker = SOURCE_MARKER.match(line)
            if marker:
                owner = int(marker[1], 16)
            owners.append(owner)
        old_line = None
        for line in lines:
            hunk = HUNK_START.match(line)
            if hunk:
                old_line = int(hunk[1])
                if hunk[2] == '0':
                    old_line += 1
            elif old_line is not None and line.startswith(('-', '+', ' ')):
                index = old_line - 1 if line.startswith('+') else old_line
                if not 0 <= index < len(owners):
                    raise ToolError(f'PR hunk exceeds merge-base source {path}; ownership is unknown')
                if line[0] in '+-' and owners[index] is not None:
                    addresses.add(owners[index])
                if line[0] != '+':
                    old_line += 1
    return sorted(addresses)


def snapshot_ownership(project, branch, directory, *, previous=None, attribute_source=False):
    """Refresh all live ownership; optionally reuse only a verified immutable PR diff.

    Claims, the paginated open-PR list and each PR's detailed metadata are always
    fetched live. Reuse requires identical head/base SHAs and complete diff stats;
    body/title changes still appear in the fresh snapshot. Older/invalid cached
    diff records fall back to fetching the complete diff, never to availability.
    """
    previous_path, cached = None, {}
    if previous is not None:
        previous_path = Path(previous)
        if previous_path.is_dir(): previous_path /= 'snapshot.json'
        old = json.loads(previous_path.read_text())
        if old.get('github') != project:
            raise ToolError('Previous ownership snapshot belongs to another project')
        cached = {p['number']: p for p in old.get('pull_requests', [])}
    directory = Path(directory)
    directory.mkdir(parents=True, exist_ok=False)
    start = timestamp()
    detail = json.loads(gh('api', f'repos/{project}/contents/claims.txt?ref=claims'))
    claims_text, claims = live_claims(detail)
    (directory / 'claims.txt').write_text(claims_text)
    atomic_json(directory / 'claims-api.json', detail)
    prs = decode_pages(gh('api', '--paginate', f'repos/{project}/pulls?state=open&per_page=100'))
    atomic_json(directory / 'open-prs.json', prs)
    pulled, numbers = [], set()
    for pr in prs:
        number = pr['number']
        if type(number) is not int or number <= 0 or number in numbers:
            raise ToolError('Invalid or duplicate open PR number; ownership is unknown')
        numbers.add(number)
        listed_head, listed_base = pr_identity(pr, 'head'), pr_identity(pr, 'base')
        diff, reused = None, False
        old_pr = cached.get(number)
        if old_pr is not None:
            current = json.loads(gh('api', f'repos/{project}/pulls/{number}'))
            old_diff = old_pr.get('diff', '')
            try:
                reusable = (old_pr.get('head') == current['head']['sha'] == pr['head']['sha'] and
                            old_pr.get('base') == current['base']['sha'] and
                            current.get('state') == 'open' and old_diff.startswith('diff --git ') and
                            diff_stats(old_diff) == old_pr['verified_diff_stats'] and
                            diff_paths(old_diff) == old_pr['files'] and
                            all(old_pr['verified_diff_stats'][k] == current[k]
                                for k in ('additions', 'deletions', 'changed_files')) and
                            (previous_path.parent / f'pr-{number}.diff').read_text() == old_diff)
            except (KeyError, OSError, ToolError):
                reusable = False
            if reusable:
                diff, reused = old_diff, True
        if diff is None:
            # A failed/truncated diff cannot silently become an empty ownership check.
            try:
                diff = gh('pr', 'diff', str(number), '--repo', project)
            except ToolError as error:
                if 'exceeded the maximum number of files' not in str(error):
                    raise
                diff = _local_pr_diff(project, number, listed_base['sha'], listed_head['sha'])
            current = json.loads(gh('api', f'repos/{project}/pulls/{number}'))
        # A PR that changes no files (a claim-only draft such as #819) has an empty diff. Accept that only when
        # GitHub's live detail reports 0 changed files, 0 additions and 0 deletions; any other empty or partial
        # diff still means ownership is unknown.
        empty_ok = (not diff.strip() and current.get('changed_files') == 0 and current.get('additions') == 0
                    and current.get('deletions') == 0)
        if not empty_ok and (not diff.strip() or not diff.startswith('diff --git ')):
            raise ToolError(f'No complete diff for open PR #{number}; availability remains unknown')
        if (current.get('number') != number or current.get('state') != 'open' or
                pr_identity(current, 'head') != listed_head or pr_identity(current, 'base') != listed_base or
                listed_base['repo'] != project.casefold() or
                current['user']['login'].casefold() != pr['user']['login'].casefold()):
            raise ToolError(f'PR #{number} changed while checking ownership; retry')
        stats = diff_stats(diff) if not empty_ok else {'additions': 0, 'deletions': 0, 'changed_files': 0}
        if any(stats[key] != current[key] for key in stats):
            raise ToolError(f'Incomplete diff for PR #{number}; file/line counts disagree with GitHub')
        (directory / f'pr-{number}.diff').write_text(diff)
        atomic_json(directory / f'pr-{number}-metadata.json', current)
        pulled.append({'number': number, 'author': current['user']['login'], 'draft': current['draft'],
                       'url': current['html_url'], 'head': current['head']['sha'],
                       'base': current.get('base', {}).get('sha'), 'title': current['title'],
                       'body': current.get('body') or '', 'diff': diff, 'files': diff_paths(diff) if not empty_ok else [],
                       'head_identity': listed_head, 'base_identity': listed_base,
                       'verified_diff_stats': stats,
                       'diff_provenance': {'mode': 'revalidated_unchanged' if reused else 'fetched',
                                           'previous_snapshot': str(previous_path.resolve()) if reused else None,
                                           'sha256': hashlib.sha256(diff.encode()).hexdigest()}})
        if attribute_source and not empty_ok:
            pulled[-1]['source_addresses'] = source_addresses(project, listed_base['sha'], listed_head['sha'], diff)
    remote_head = json.loads(gh('api', f'repos/{project}/commits/{branch}'))['sha']
    result = {'started_at': start, 'checked_at': timestamp(), 'github': project, 'branch': branch,
              'remote_head': remote_head, 'claims': claims, 'pull_requests': pulled}
    atomic_json(directory / 'snapshot.json', result)
    return result


def retail_sweep(checkout):
    """Search every fingerprint for recognized inline EH/SEH registration patterns."""
    rows = []
    for va, fp in sorted(checkout.fps.items()):
        code = checkout.retail(va, fp['size'])
        if len(code) != fp['size']:
            raise ToolError(f'Incomplete retail extent at 0x{va:08x}')
        if not FS_PREFIX.search(code):
            continue
        instructions = TS.render(code, len(code), TS.retail_decider(checkout.F.unpack_mask(fp['mask'])))
        facts = TS.features(instructions)
        rows.append({'address': f'{va:08x}', 'size': fp['size'], **facts})
    return rows


def selected_note(checkout, ident, va, cache):
    directory = Path(checkout.S.slice_dir(ident))
    if directory not in cache:
        notes = {}
        for name, state in [('partial.txt', 'partial'), ('nonmatching.txt', 'complete')]:
            for address, diff, reason in checkout.S.read_rows(str(directory / name)):
                notes[address] = {'source_status': state, 'old_diff': diff, 'note': reason}
        cache[directory] = notes
    return cache[directory].get(va, {'source_status': 'unlisted', 'old_diff': None, 'note': ''})


def render_list(rows, path):
    columns = ['address', 'size', 'source_status', 'build_status', 'signatures',
               'diff_lines', 'source_available', 'source', 'note']
    with path.open('w') as stream:
        stream.write('\t'.join(columns) + '\n')
        for row in rows:
            cells = []
            for key in columns:
                value = row.get(key, '')
                if isinstance(value, list):
                    value = ','.join(value)
                cells.append(str(value).replace('\t', ' ').replace('\n', ' '))
            stream.write('\t'.join(cells) + '\n')


def scan(args):
    repo = repository(args.repo)
    base = commit(repo, args.base)
    if commit(repo, 'HEAD') != base or git(repo, 'status', '--porcelain'):
        raise ToolError('Use a clean checkout exactly at --base; no branches or files were changed')
    output = args.output.expanduser().resolve()
    if (repo / 'work').resolve() not in output.parents:
        raise ToolError('EH disassembly records must be written beneath the checkout ignored work/ directory')
    git(repo, 'check-ignore', '--quiet', str(output))
    out = output_directory(output)
    first = snapshot_ownership(args.github, args.branch, out / 'ownership-before')
    if first['remote_head'] != base:
        raise ToolError('Fetched base is behind live upstream; fetch/rebase before scanning')
    co = TS.Checkout(str(repo), args.image)
    image_sha = hashlib.sha256(co.image.read_bytes()).hexdigest()
    sweep = retail_sweep(co)
    atomic_json(out / 'retail-sweep.json', sweep)
    native = [row for row in sweep if row['frame'] is not None]
    print(f'Retail sweep: {len(native)} EH/SEH frames; {len(sweep)} FS-prefilter candidates', flush=True)
    import run_all, gate
    registered = {r[2] for r in run_all.read_rows(gate.all_manifests(), '')}
    known = known_failure_notes((repo / 'tools/ci/known_failures.txt').read_text())
    equivalent, library, blocked = co.T.equivalent(), co.T.library_functions(), co.T.blocked()
    notes_cache, inventory, groups = {}, [], collections.defaultdict(list)
    saved = set()
    if args.saved_scan:
        saved = {int(x['address'], 16) for x in json.loads(Path(args.saved_scan).read_text())}
    for retail in native:
        va = int(retail['address'], 16)
        row = {**retail, 'upstream_registered': va in registered,
               'known_failure': va in known, 'known_failure_reason': known.get(va),
               'proven_equivalent': va in equivalent, 'open_source_library': va in library,
               'blocked': str(blocked[va]) if va in blocked else None,
               'in_saved_scan': va in saved, 'build_status': 'NOT_REBUILT',
               'source': None, 'source_status': 'no_source', 'note': ''}
        src = co.index().get(va)
        resources = []
        if src:
            src, ident = co.locate(va)
            row['source'] = Path(src).relative_to(repo).as_posix()
            row.update(selected_note(co, ident, va, notes_cache))
            module = Path(co.S.slice_dir(ident)).relative_to(repo).as_posix()
            row['module'] = module
            resources = [row['source'], *(module + '/' + n for n in
                         ('manifest.txt', 'nonmatching.txt', 'partial.txt', 'equivalent.txt'))]
        row['resources'] = resources
        row.update(ownership_hits(va, resources, first))
        inventory.append(row)
        if (not row['upstream_registered'] and not row['open_source_library']
                and not row['blocked'] and src and row['source_status'] == 'complete'
                and row['unclaimed'] and row['source_available']):
            groups[src].append(row)
    records = out / 'records'
    records.mkdir()
    builds = out / 'builds'
    builds.mkdir()
    compile_lock = threading.Lock()
    compiled = {}

    def compile_once(source, flags):
        key = (str(Path(source).resolve()), tuple(flags))
        with compile_lock:
            hit = compiled.get(key)
        if hit:
            return hit['object'], hit['log']
        receipt = {}
        obj, log = safe_compiler.compile_obj(co.S, source, flags,
                                             use_cache=not args.fresh, receipt=receipt)
        with compile_lock:
            build_id = f'{len(compiled) + 1:04d}'
            if obj:
                shutil.copyfile(receipt['sidecar'], builds / (build_id + '-compiler.json'))
            atomic_json(builds / (build_id + '-receipt.json'), receipt)
            compiled[key] = {'object': obj, 'log': log, 'receipt': receipt, 'build_id': build_id}
        return obj, log

    co.S.compile_obj = compile_once

    def compare_group(rows):
        for row in rows:
            va = int(row['address'], 16)
            try:
                record = co.collect(va)
            except Exception as exc:
                record = {'address': row['address'], 'status': 'ERROR',
                          'verdict': type(exc).__name__ + ': ' + str(exc), 'signatures': []}
            atomic_json(records / (row['address'] + '.json'), record)
            row.update(build_status=record['status'], symbol=record.get('symbol'),
                       signatures=record.get('signatures', []), verdict=record.get('verdict'),
                       compiled_size=record.get('ours_size'), flags=record.get('flags'),
                       ours_frame=(record.get('ours') or {}).get('frame'),
                       diff_lines=(record.get('minus', 0) + record.get('plus', 0))
                       if 'minus' in record else None)
        return len(rows)

    total = sum(map(len, groups.values()))
    print(f'Building {total} unclaimed complete-source candidates in {len(groups)} source files', flush=True)
    complete = 0
    with ThreadPoolExecutor(max_workers=args.jobs) as executor:
        futures = [executor.submit(compare_group, rows) for rows in groups.values()]
        last_progress = time.monotonic()
        for future in as_completed(futures):
            complete += future.result()
            if time.monotonic() - last_progress > 15 or complete == total:
                print(f'Built {complete}/{total}', flush=True)
                last_progress = time.monotonic()
    if commit(repo, 'HEAD') != base or git(repo, 'status', '--porcelain'):
        raise ToolError('Checkout changed during scan; results are incomplete')
    final = snapshot_ownership(args.github, args.branch, out / 'ownership-after')
    if final['remote_head'] != base:
        raise ToolError('Upstream moved during scan; refresh against its new head before using availability')
    for row in inventory:
        row.update(ownership_hits(int(row['address'], 16), row['resources'], final))
        row['verified_unmatched'] = row['build_status'] == 'NOMATCH'
        row['available'] = (row['verified_unmatched'] and row['unclaimed'] and row['source_available']
                            and not row['proven_equivalent'] and not row['blocked'])
    available = [r for r in inventory if r['available']]
    available.sort(key=lambda r: (r.get('diff_lines') if r.get('diff_lines') is not None else 10**9,
                                  r['size'], r['address']))
    unclaimed = [r for r in inventory if not r['upstream_registered'] and not r['open_source_library']
                 and r['unclaimed'] and r['build_status'] != 'MATCH']
    claimed = [r for r in inventory if not r['upstream_registered'] and not r['unclaimed']]
    atomic_json(out / 'inventory.json', inventory)
    atomic_json(out / 'available.json', available)
    original_available = [r for r in available if r['in_saved_scan']]
    missing_eh = [r for r in available if 'EH_RETAIL_ONLY' in r['signatures']]
    atomic_json(out / 'available-original-scan.json', original_available)
    atomic_json(out / 'missing-eh-frame.json', missing_eh)
    atomic_json(out / 'unmatched-unclaimed.json', unclaimed)
    atomic_json(out / 'claimed.json', claimed)
    known_rows = [r for r in inventory if r['upstream_registered'] and r['known_failure']]
    atomic_json(out / 'registered-known-exceptions.json', known_rows)
    render_list(known_rows, out / 'registered-known-exceptions.txt')
    atomic_json(out / 'unregistered-matches.json', [r for r in inventory if r['build_status'] == 'MATCH'])
    render_list(available, out / 'available.txt')
    render_list(original_available, out / 'available-original-scan.txt')
    render_list(missing_eh, out / 'missing-eh-frame.txt')
    render_list(sorted(unclaimed, key=lambda r: (r['source_status'], r['size'], r['address'])),
                out / 'unmatched-unclaimed.txt')
    summary = {'schema_version': 1, 'repo': str(repo), 'base': base,
               'github': args.github, 'checked_at': final['checked_at'], 'image_sha256': image_sha,
               'retail_frames': len(native), 'frame_kinds': dict(collections.Counter(r['frame'] for r in native)),
               'registered': sum(r['upstream_registered'] for r in inventory),
               'unregistered_nonlibrary': sum(not r['upstream_registered'] and not r['open_source_library'] for r in inventory),
               'public_claims_unregistered': sum(r['publicly_claimed'] for r in inventory if not r['upstream_registered']),
               'claims_or_pr_mentions_unregistered': len(claimed),
               'registered_known_exceptions': len(known_rows),
               'unmatched_unclaimed': len(unclaimed),
               'unmatched_unclaimed_source_states': dict(collections.Counter(r['source_status'] for r in unclaimed)),
               'unclaimed_source_overlaps': sum(not r['source_available'] for r in unclaimed),
               'rebuilt': total, 'build_statuses': dict(collections.Counter(r['build_status'] for r in inventory if r['build_status'] != 'NOT_REBUILT')),
               'available_verified_unmatched': len(available),
               'available_signature_counts': dict(collections.Counter(s for r in available for s in r['signatures'])),
               'available_up_to_512_bytes': sum(r['size'] <= 512 for r in available),
               'saved_scan_records': len(saved), 'saved_now_registered': sum(int(r['address'],16) in saved and r['upstream_registered'] for r in inventory),
               'saved_still_available': sum(r['in_saved_scan'] for r in available),
               'compile_profiles': len(compiled), 'fresh_requested': args.fresh,
               'compiler_invocations': sum(x['receipt'].get('compiler_invoked') is True for x in compiled.values()),
               'open_prs': [{'number': p['number'], 'head': p['head'], 'draft': p['draft']} for p in final['pull_requests']],
               'scope': 'All fingerprints searched for recognized inline retail EH/SEH registration patterns; helper-delegated prologues are outside this detector. Build results cover unclaimed complete-source candidates whose source/module is not held by an open PR. Equivalence, partial/missing source, blocked and unknown build states remain separate. This scan creates no claims.'}
    atomic_json(out / 'summary.json', summary)
    print(json.dumps(summary, indent=2))
    return 0


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--repo', required=True)
    parser.add_argument('--base', default='upstream/main')
    parser.add_argument('--github', required=True, help='Explicit OWNER/REPO to check live claims and PRs')
    parser.add_argument('--branch', default='main', help='Live upstream branch that must equal --base')
    parser.add_argument('--image')
    parser.add_argument('--output', type=Path, required=True, help='New ignored directory below repo/work/')
    parser.add_argument('--saved-scan', type=Path, help='Optional prior classified.json for reconciliation counts')
    parser.add_argument('--jobs', type=int, default=8)
    parser.add_argument('--fresh', action='store_true', help='Invoke compiler once per source/profile; never use disk cache')
    args = parser.parse_args()
    if not re.fullmatch(r'[A-Za-z0-9_.-]+/[A-Za-z0-9_.-]+', args.github) or args.jobs < 1:
        raise ToolError('A valid OWNER/REPO and positive worker count are required')
    return scan(args)


if __name__ == '__main__':
    raise SystemExit(main_guard(main))
