"""Coordinator integration for one fingerprint-PASS roster row (run with cwd = the b13 checkout).

  integrate.py review 0xVA    apply the guarded candidate patch to production, extract the audit intake, derive
                              the audit spec (proposed operands + callee return-convention checks) and print the
                              relocation / callee / convention summary for the coordinator's ABI review
  integrate.py record 0xVA    after coordinator/<va>-abi.txt exists: run the production check in recording mode
                              (adds the manifest row, removes every note row) and keep its output as the proof

Nothing here accepts a match: acceptance is the coordinator's review plus closeout.py record.
"""
import json
from pathlib import Path
import subprocess
import sys

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
from validation_lock import validation_lock

REPO = Path.cwd()
REVIEW = RUN / 'coordinator'
SPEC_KEYS = {'address', 'symbol', 'flags', 'relocations', 'literals', 'instructions', 'checks', 'tables', 'image_values'}


def row_of(va):
    state = json.loads((RUN / 'ledger/ledger.json').read_text())
    return next(r for r in state['rows'] if r['address'] == '0x' + va)


def fingerprint_size(va):
    key = '{"va":"%08x"' % va
    with open(REPO / 'tools/ci/fingerprints.jsonl') as table:
        for line in table:
            if line.startswith(key):
                return json.loads(line)['size']
    return None


def callee_table(spec, start, extent):
    """Per direct call/jmp relocation: the callee's `ret N` set read from the retail image and the caller's next
    instruction. Returns (lines, audit checks); a check is emitted only when the callee's whole fingerprint extent
    decodes as instructions, which is what the audit tool's instruction assertions need."""
    import capstone
    import pefile
    image = pefile.PE(str(REPO / 'work/SporeApp.analysis.bin'), fast_load=True)
    base = image.OPTIONAL_HEADER.ImageBase
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    insns = list(md.disasm(image.get_data(start - base, extent), start))
    lines, checks = [], []
    for reloc in spec['relocations']:
        if reloc['kind'] != 'REL32':
            continue
        off = reloc['offset']
        at = next((k for k, i in enumerate(insns) if i.address - start <= off < i.address - start + i.size), None)
        if at is None:
            lines.append(f"    +{off:<4} no instruction covers this offset"); continue
        insn = insns[at]
        target = int(reloc['target'], 16)
        if insn.mnemonic not in ('call', 'jmp'):
            lines.append(f"    +{off:<4} {insn.mnemonic} {insn.op_str} -> 0x{target:08x} (address operand, not a call)"); continue
        following = insns[at + 1] if at + 1 < len(insns) else None
        size = fingerprint_size(target) or 256
        window = list(md.disasm(image.get_data(target - base, size), target))
        rets = sorted({int(i.op_str, 0) if i.op_str else 0 for i in window if i.mnemonic == 'ret'})
        after = f"{following.mnemonic} {following.op_str}" if following else '(none)'
        lines.append(f"    +{off:<4} {insn.mnemonic} 0x{target:08x} {reloc['symbol'][:70]} | callee ret {rets or 'none found'}"
                     f" | caller next: {after}")
        if size and rets and sum(i.size for i in window) == size:
            checks.append({'address': f'0x{target:08x}', 'instructions': {'returns': rets}})
    return lines, checks


def main():
    action, value = sys.argv[1], sys.argv[2].removeprefix('0x')
    va = f'{int(value, 16):08x}'
    row = row_of(va)
    assert row['state'] == 'fingerprint_match_pending', row['state']
    assert row['result'], 'worker has not finished this function yet (no v2 result)'
    REVIEW.mkdir(exist_ok=True)
    abi = REVIEW / f'{va}-abi.txt'
    spec_path = REVIEW / f'{va}-audit-spec.json'

    if action in ('review', 'summarize'):
        if action == 'review':  # 'summarize' re-derives the spec from an intake that already exists
            subprocess.run([sys.executable, str(RUN / 'review_pending.py'), '0x' + va], check=True)
            subprocess.run([sys.executable, str(RUN / 'audit_intake.py'), '0x' + va], check=True)
        intake = json.loads((REVIEW / f'{va}-audit-intake.json').read_text())
        spec = intake['proposed_spec']
        assert set(spec) <= SPEC_KEYS, set(spec) - SPEC_KEYS
        lines, checks = callee_table(spec, int(va, 16), intake['retail_extent'])
        if checks:
            spec['checks'] = checks
        spec_path.write_text(json.dumps(spec, indent=2) + '\n')
        print(f"0x{va} {row['source']}  {row['result']['record']['context'].get('function')}")
        print(f"  symbol {spec['symbol']}")
        print(f"  flags {' '.join(spec['flags'])}")
        print(f"  fingerprint PASS; extent {intake['retail_extent']} = retail; own ret set {spec['instructions']['returns']}; "
              f"relocations {len(spec['relocations'])}, literals {len(spec['literals'])}, callee checks {len(checks)}")
        for reloc, binding in zip(spec['relocations'], intake['bindings']):
            print(f"    +{reloc['offset']:<4} {reloc['kind']} {reloc['symbol'][:84]} -> {reloc['target']} addend {reloc['addend']}"
                  f" | native operand {binding['native_operand']} | name claim {binding['claimed']}")
        print('  callee conventions:')
        for line in lines:
            print(line)
        print('  literals:', spec['literals'])

    if action == 'record':
        assert abi.is_file() and abi.read_text().strip(), 'write the ABI review note first'
        spec = json.loads(spec_path.read_text())
        assert set(spec) <= SPEC_KEYS, set(spec) - SPEC_KEYS
        assert spec['address'] == '0x' + va == row['address']
        out = REVIEW / f'{va}-production.txt'
        assert not out.exists(), 'production record already exists'
        # dry run first: every file it would touch must be inside the row's reserved resources
        dry = subprocess.run([sys.executable, 'tools/contrib/check.py', '0x' + va, '--dry-run', '--no-quick'],
                             capture_output=True, text=True)
        assert dry.stdout.startswith('MATCH  '), dry.stdout[:600] + dry.stderr[-600:]
        touched = {line.split(' from ')[-1].strip() for line in dry.stdout.splitlines() if ' line from ' in line}
        touched |= {line.replace('would add to ', '').strip().rstrip(':') for line in dry.stdout.splitlines() if line.startswith('would add to ')}
        reserved = {str(REPO / r) for r in row['resources']}
        outside = sorted(p for p in touched if str(REPO / p) not in reserved)
        assert not outside, f'bookkeeping outside the reserved resources: {outside}'
        (REVIEW / f'{va}-production-dryrun.txt').write_text(dry.stdout + dry.stderr)
        with out.open('w') as log, validation_lock(REPO):
            code = subprocess.run([sys.executable, 'tools/contrib/check.py', '0x' + va, '--no-quick'],
                                  stdout=log, stderr=subprocess.STDOUT, check=False).returncode
        text = out.read_text()
        assert text.startswith('MATCH  0x' + va + '  '), text[:800]
        print(text.rstrip())
        print('  rc', code)
        print(subprocess.run(['git', 'status', '--porcelain'], capture_output=True, text=True).stdout, end='')


if __name__ == '__main__':
    main()
