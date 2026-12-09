"""Extract pinned object/retail operands for the coordinator's manual ABI review."""
import hashlib
import json
from pathlib import Path
import sys

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from _matching import atomic_json
from triage_signatures import Checkout

repo = Path.cwd()
work = repo / 'work/scratch/runs' / RUN.name / 'coordinator'
state = json.loads((RUN / 'ledger/ledger.json').read_text())
co = Checkout(repo)
import targets

for value in sys.argv[1:]:
    va = int(value, 16)
    address = f'0x{va:08x}'
    row = next(r for r in state['rows'] if r['address'] == address)
    assert row['state'] == 'fingerprint_match_pending'
    result = row['result']['record']
    report_path = Path(result['extensions']['worker_report'])
    report = json.loads(report_path.read_text())
    candidate = report['compilation']['builds'][-1]
    assert candidate['label'] == 'variant' and report['compilation']['fingerprint_passed']
    assert candidate['input_identity_verified']
    obj = Path(candidate['object'])
    assert hashlib.sha256(obj.read_bytes()).hexdigest() == candidate['object_sha256']
    name = result['target']['symbol']
    raw_coff = co.coff.Coff(obj)
    symbol = raw_coff.by_name[name]
    section = raw_coff.section_of(symbol)
    data, relocated = co.F.extract(*co.F.parse_coff(obj), name)
    fp = co.fps[va]
    assert co.F.check(fp, data, relocated) == 'PASS'
    native = co.retail(va, fp['size'])
    mask = set(co.F.unpack_mask(fp['mask']))
    covered = set()
    relocations, verification, literals = [], [], []
    kind_names = {co.coff.REL_DIR32: 'DIR32', co.coff.REL_REL32: 'REL32'}
    sid = targets.slice_of(str(repo / row['source']))
    for offset, index, reloc_kind in section.relocs:
        relative = offset - symbol.value
        if not 0 <= relative < len(data):
            continue
        kind = kind_names[reloc_kind]
        operand = raw_coff.syms[index].name
        addend = int.from_bytes(section.data[offset:offset + 4], 'little', signed=True)
        retail_value = int.from_bytes(native[relative:relative + 4], 'little', signed=kind == 'REL32')
        if kind == 'REL32':
            retail_value += va + relative + 4
        target = (retail_value - addend) & 0xffffffff
        relocations.append({'offset': relative, 'symbol': operand, 'kind': kind,
                            'addend': addend, 'target': f'0x{target:08x}'})
        claim, origin = targets.claim(operand, va, sid)
        verification.append({'offset': relative, 'symbol': operand, 'claimed': claim,
                             'origin': origin, 'native_operand': f'0x{retail_value:08x}'})
        covered.update(range(relative, relative + 4))
    outstanding = sorted(mask - covered)
    while outstanding:
        offset = outstanding[0]
        width = next(k for k in (8, 4, 2, 1) if outstanding[:k] == list(range(offset, offset + k)))
        original, compiled = native[offset:offset + width], data[offset:offset + width]
        assert compiled == original, (address, offset, compiled.hex(), original.hex())
        literals.append({'offset': offset, 'width': width,
                         'value': hex(int.from_bytes(original, 'little'))})
        outstanding = outstanding[width:]
    from capstone import Cs, CS_ARCH_X86, CS_MODE_32
    from audit_matches import code_instructions
    cs = Cs(CS_ARCH_X86, CS_MODE_32)
    # retail's code only, up to its first switch table (the object's relocations mark it; same layout): table
    # bytes decoded as instructions gave stray `ret`s and a wrong `returns` (0x01049040)
    instructions, code_end, table = code_instructions(native, va, cs, covered)
    assert code_end == len(native) or table, (address, 'retail code does not decode', hex(code_end))
    prepared = {'address': address, 'symbol': name, 'flags': result['compiler']['flags'],
                'relocations': relocations, 'literals': literals,
                'instructions': {'returns': sorted({int(i.op_str, 0) if i.op_str else 0 for i in instructions if i.mnemonic == 'ret'})}}
    atomic_json(work / f'{va:08x}-audit-intake.json', {'proposed_spec': prepared, 'bindings': verification,
                'retail_extent': len(native), 'raw_equal': data == native,
                'retail_sha256': hashlib.sha256(native).hexdigest(), 'worker_report': str(report_path),
                'code_bytes': code_end, 'table_bytes': len(native) - code_end,
                'native': [f'{i.address:08x}  {i.mnemonic} {i.op_str}' for i in instructions]
                + ([f'{va + code_end:08x}  (switch tables, {len(native) - code_end} bytes)'] if table else [])})
    print(address, len(relocations), 'relocations,', len(literals), 'fixed operands, review required')
