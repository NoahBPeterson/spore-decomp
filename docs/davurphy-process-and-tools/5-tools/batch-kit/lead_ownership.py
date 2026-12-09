"""Ownership + flag facts for named addresses against the initial snapshot (read-only)."""
import json, sys
from pathlib import Path
RUN = Path(__file__).resolve().parent
sys.path.insert(0, str(RUN / 'toolkit'))
import eh_scan, triage_signatures
repo = Path.cwd()
snap = json.loads((RUN / 'ownership-initial/snapshot.json').read_text())
snap['claims'] = {int(k, 16): v for k, v in snap['claims'].items()}
co = triage_signatures.Checkout(repo)
import check
for arg in sys.argv[1:]:
    va = int(arg, 16)
    try:
        source, module_id = co.T.locate(va)
    except Exception as e:
        print(f'0x{va:08x} locate error {e}'); continue
    if not source:
        print(f'0x{va:08x} no resolvable source'); continue
    source = Path(source); module = Path(co.S.slice_dir(module_id))
    rel_source = source.relative_to(repo).as_posix(); rel_module = module.relative_to(repo).as_posix()
    notes = [Path(p).relative_to(repo).as_posix() for p in check.note_files(va)]
    resources = [rel_source, *notes, *(rel_module + '/' + n for n in ('manifest.txt', 'nonmatching.txt', 'partial.txt', 'equivalent.txt'))]
    hit = eh_scan.ownership_hits(va, resources, snap)
    flags = co.S.choose_flags(module_id, va, None)
    print(f"0x{va:08x} {rel_source} | module {rel_module} | notes {notes}")
    print(f"    unclaimed={hit['unclaimed']} source_available={hit['source_available']} | "
          + ' '.join(f"{k}={[ (x.get('pr'), x.get('path','')) for x in v][:4]}" for k, v in hit.items() if isinstance(v, list) and v and k not in ('claims',) or (k=='claims' and v)))
    print(f"    flags ({flags[1]}): {' '.join(flags[0])}")
