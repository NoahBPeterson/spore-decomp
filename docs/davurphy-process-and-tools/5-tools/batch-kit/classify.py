"""Sort the shortlist by what kind of residual each function has (read-only, seconds).

A byte overlap says nothing about whether a residual is fixable from source, so rank by kind instead:
  sel       : one or two instructions replaced, none added or removed
  sched     : a few instructions added, removed or moved
  tail      : the function ends in a tail jump and its residual is more than selection
  regswap   : the same instructions with registers exchanged consistently - body spelling rarely moves these
  large     : more than that
  nomatch   : the unchanged-source record is not a NOMATCH (excluded or already matching)
  norecord  : no unchanged-source record to classify from

usage (cwd = checkout): classify.py  ->  classify.tsv, sorted sel, sched, tail, regswap, large
Columns: va kind n_ins replace insert delete unmasked ratio size ours tail frames flags_from cat origin source signature
`signature` lists ours > retail per differing instruction (relocated operands are R).
"""
import difflib
import json
import re
import sys
from collections import Counter
from pathlib import Path

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from normdis import load_record, retail_mask, streams
import triage_signatures

cands = {r['address']: r for r in json.loads((RUN / 'screened-candidates.json').read_text())}
try:
    co = triage_signatures.Checkout(Path.cwd())
except Exception as error:  # no checkout here: fall back to marking retail by our relocation offsets
    print('no checkout context for fingerprint masks:', str(error)[:120])
    co = None
REG = re.compile(r'\b(e[a-z]{2}|[a-d]x|[sd]i|[bs]p|[a-d]h|[a-d]l)\b')


def norm(ins):
    """Instruction text from streams (relocated operands already R); branch targets become T."""
    mnemonic, _, ops = ins.partition(' ')
    ops = ops.strip()
    if mnemonic in ('call', 'jmp') or mnemonic.startswith('j'):
        ops = re.sub(r'^(0x[0-9a-f]+|R)$', 'T', ops)
    return mnemonic + ' ' + ops


def regs(text):
    return REG.findall(text)


def classify(retail, build):
    a = [norm(i) for i in retail]
    b = [norm(i) for i in build]
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    replace = insert = delete = 0
    mapping, used, swap_only, sig = {}, {}, True, []

    def differs(y, x):
        if len(sig) < 8:
            sig.append(f'{y} > {x}')

    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == 'equal':
            continue
        if tag == 'replace' and i2 - i1 == j2 - j1:
            for x, y in zip(a[i1:i2], b[j1:j2]):
                mx, _, ox = x.partition(' ')
                my, _, oy = y.partition(' ')
                rx, ry = regs(ox), regs(oy)
                if mx != my or REG.sub('R', ox) != REG.sub('R', oy) or len(rx) != len(ry):
                    swap_only = False
                    differs(y, x)
                    continue
                for u, v in zip(ry, rx):  # our register u plays retail's v
                    if mapping.setdefault(u, v) != v or used.setdefault(v, u) != u:
                        swap_only = False
                        differs(y, x)
            replace += i2 - i1
        else:
            swap_only = False
            if tag == 'replace':
                replace += max(i2 - i1, j2 - j1)
                for x, y in zip(a[i1:i2], b[j1:j2]):
                    differs(y, x)
            elif tag == 'insert':
                insert += j2 - j1
                if len(sig) < 8:
                    sig.append('+' + ' ; '.join(b[j1:j2])[:110])
            else:
                delete += i2 - i1
                if len(sig) < 8:
                    sig.append('-' + ' ; '.join(a[i1:i2])[:110])
    return replace, insert, delete, swap_only, sig


HEADER = ('va\tkind\tn_ins\treplace\tinsert\tdelete\tunmasked\tratio\tsize\tours\ttail\tframes\t'
          'flags_from\tcat\torigin\tsource\tsignature\n')
ORDER = {'sel': 0, 'sched': 1, 'tail': 2, 'regswap': 3, 'large': 4, 'nomatch': 5, 'norecord': 6}
rows = []
for va, cand in cands.items():
    rec, origin = load_record(RUN, va)
    if not rec:
        rows.append(['norecord', 99, '\t' * 12 + f'{va}: no unchanged-source record'])
        continue
    if rec.get('status') != 'NOMATCH':
        rows.append(['nomatch', 99, '\t' * 12 + f"{va}: {rec.get('status')} {rec.get('excluded', '')}"])
        continue
    retail, build = streams(rec, va, retail_mask(co, va) if co else None)
    if not retail or not build:
        rows.append(['norecord', 99, '\t' * 12 + f'{va}: no disassembly in the record'])
        continue
    un = rec.get('aligned_unmasked_bytes') or {}
    compared, matching = un.get('compared') or 0, un.get('matching') or 0
    replace, insert, delete, swap_only, sig = classify(retail, build)
    # a real tail transfer: the last instruction jumps to another function or through a register (not a loop back-edge)
    raw_last = ((rec.get('retail_disassembly') or [''])[-1].partition('  ')[2] or '').strip()
    direct = re.match(r'jmp (0x[0-9a-f]+)$', raw_last)
    tail = bool(re.match(r'jmp e[a-z]{2}$', raw_last)) or bool(
        direct and int(direct.group(1), 16) >= int(va, 16) + int(rec.get('size') or 0))
    frames = sum(1 for i in retail if re.match(r'((sub|add) esp, 0x|lea eax, \[esp|mov eax, dword ptr fs:|leave)', i))
    if swap_only:
        kind = 'regswap'
    elif tail:
        kind = 'tail'
    elif insert == 0 and delete == 0 and replace <= 2:
        kind = 'sel'
    elif insert + delete <= 4 and replace <= 6:
        kind = 'sched'
    else:
        kind = 'large'
    note = cand.get('note') or ''
    cat = next((c for c in ('regalloc', 'schedule', 'frame', 'inline', 'layout', 'data', 'other')
                if re.search(r'\b' + c + r':', note)), '')
    fields = [va, kind, str(len(retail)), str(replace), str(insert), str(delete), f'{matching}/{compared}',
              str(round(matching / compared, 2) if compared else 0), str(rec.get('size')), str(rec.get('ours_size')),
              str(int(tail)), str(frames), rec.get('flags_from') or '', cat, origin, cand['source'],
              ' | '.join(dict.fromkeys(sig))[:260]]
    rows.append([kind, replace + 3 * insert + 3 * delete, '\t'.join(fields)])

rows.sort(key=lambda r: (ORDER[r[0]], r[1]))
(RUN / 'classify.tsv').write_text(HEADER + ''.join(r[2] + '\n' for r in rows))
print(len(rows), 'candidates |', dict(Counter(r[0] for r in rows)))
