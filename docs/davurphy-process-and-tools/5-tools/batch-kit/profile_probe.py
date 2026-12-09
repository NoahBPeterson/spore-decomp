"""Unchanged-source baseline under an alternative, documented flag set (read-only; no production edit).

A profile lead says a function was compiled with different options than the ones frozen from its module. This
compiles the unchanged production source under the candidate profile so the coordinator can see the residual before
the roster is frozen. It is an unchanged-source baseline, never a scored repair.

usage (cwd = checkout): profile_probe.py VA TAG "FLAG STRING" "why this flag set" [VA TAG FLAGS WHY ...]
"""
import json
import sys
from pathlib import Path

RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
import eh_scan  # noqa: F401
import safe_compiler
import triage_signatures
from _matching import atomic_json
from normdis import streams

repo = Path.cwd()
co = triage_signatures.Checkout(repo)
OUT = RUN / 'profile-probes'
OUT.mkdir(exist_ok=True)
receipts, build_cache = {}, {}


def unchanged_compile(source, flags):
    key = (source, tuple(flags))
    if key not in build_cache:
        receipt = {}
        build_cache[key] = safe_compiler.compile_obj(co.S, source, flags, receipt=receipt)
        receipts[key] = receipt
    return build_cache[key]


co.S.compile_obj = unchanged_compile
args = sys.argv[1:]
assert len(args) % 4 == 0, 'groups of VA TAG FLAGS WHY'
for va, tag, flag_text, why in zip(args[0::4], args[1::4], args[2::4], args[3::4]):
    va = f'{int(va, 16):08x}'
    flags = flag_text.split()
    original = co.S.choose_flags
    co.S.choose_flags = lambda sid, _, override=None, f=flags: (list(f), 'coordinator-profile-probe: ' + why)
    try:
        context = {}
        record = co.collect(int(va, 16), context=context)
    finally:
        co.S.choose_flags = original
    receipt = receipts.get((str(co.T.locate(int(va, 16))[0]), tuple(flags)), {})
    record.update({'prepared_base': (RUN / 'base-sha.txt').read_text().strip(), 'flags': flags,
                   'flags_from': 'coordinator-profile-probe: ' + why, 'probe_tag': tag, 'compiler_receipt': receipt})
    if context:
        fp = context['fp']
        retail = co.retail(int(va, 16), fp['size'])
        mask = set(co.F.unpack_mask(fp['mask']))
        own = context['data']
        compared = [i for i in range(min(len(retail), len(own))) if i not in mask]
        record['aligned_unmasked_bytes'] = {'compared': len(compared), 'matching': sum(retail[i] == own[i] for i in compared)}
        from capstone import Cs, CS_ARCH_X86, CS_MODE_32
        cs = Cs(CS_ARCH_X86, CS_MODE_32)
        record['retail_disassembly'] = [f'{i.address:08x}  {i.mnemonic} {i.op_str}' for i in cs.disasm(retail, int(va, 16))]
        record['build_disassembly'] = [f'+{i.address:04x}  {i.mnemonic} {i.op_str}' for i in cs.disasm(bytes(own), 0)]
        record['relocated_symbols'] = {str(k): v for k, v in context['relocs'].items()}
    atomic_json(OUT / f'{va}-{tag}.json', record)
    un = record.get('aligned_unmasked_bytes') or {}
    print(f"{va} [{tag}] {record['status']} ours {record.get('ours_size')} / retail {record.get('size')} "
          f"unmasked {un.get('matching')}/{un.get('compared')} verdict {record.get('verdict')} flags {' '.join(flags)}", flush=True)
