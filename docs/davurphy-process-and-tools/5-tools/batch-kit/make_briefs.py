"""Render WORKER-INSTRUCTIONS.md and per-worker briefs from the frozen packets."""
import json
from pathlib import Path

RUN = Path(__file__).resolve().parent
REPO = RUN.parents[3]
BRANCH = json.loads((RUN / 'run-contract.json').read_text())['branch']
BASE = (RUN / 'base-sha.txt').read_text().strip()
PR = int((RUN / 'draft-number.txt').read_text().strip())
MODEL = json.loads((RUN / 'run-contract.json').read_text())['model'].rstrip('/').split('/')[-1]
HELD = (RUN / 'held-address.txt').read_text().strip()
CONTRACT = json.loads((RUN / 'run-contract.json').read_text())
WORDS = "zero one two three four five six seven eight nine ten eleven twelve".split()
spelled = lambda n: WORDS[n] if 0 <= n < len(WORDS) else str(n)
WORKERS = spelled(CONTRACT['worker_count'])
PER_WORKER = CONTRACT['functions_per_worker']
FUNCTIONS = spelled(PER_WORKER) + (' functions' if PER_WORKER != 1 else ' function')
THEIR = 'their' if PER_WORKER != 1 else 'its'
PER_FUNCTION = CONTRACT['max_repairs_per_function']
PER_WORKER_LAUNCHES = CONTRACT['max_repairs_per_worker']
CHECK = CONTRACT['repair_checkpoint_after']

instructions = f"""# Worker instructions — {RUN.name}

You are one of {WORKERS} {MODEL} matching workers in a bounded, ledger-guarded batch. The
coordinator owns selection, integration and review. You own exactly your assigned
{FUNCTIONS} and {THEIR} guarded repairs. Everything below is enforced by `worker.py` and the
run ledger; read this once, then work.

## Fixed facts

- Checkout (read-only for you except through the guarded runner): `{REPO}`
- Run directory: `.../work/scratch/runs/{RUN.name}`
- Python: `<checkout>/.venv/bin/python`
- Frozen upstream base SHA: `{BASE}`
- Bound draft claim: PR #{PR} (keep it a draft; never push, commit or edit bookkeeping yourself)
- Budget: up to **{PER_FUNCTION} guarded repair launches per function**, at most **{PER_WORKER_LAUNCHES} launches across your
  {FUNCTIONS}**, one function at a time. Stop a function at its **first fingerprint PASS**.
- After **{CHECK} completed repairs** on one function, the coordinator must review continuation
  (a checkpoint is recorded before launch {CHECK + 1}); the wrapper blocks launch {CHECK + 1} until that
  checkpoint exists. If you have a distinct, native-backed next hypothesis after repair {CHECK},
  finish your turn for that function early and report it; the coordinator records the
  checkpoint and you may be re-dispatched.
- One roster address is **held** (`held-address.txt`): its launches need a coordinator release
  file (`release-held-address.txt`). If the wrapper refuses with "Held assignment needs a
  coordinator release", do not work around it; report and move on.

## Per-function loop

Your brief lists your addresses. For each address `0x00xxxxxx` (use the exact
`0x`-prefixed lowercase form; the wrapper normalizes), packet `packets/<va>.json` holds:
frozen source hash and path, module, complete compiler flags, frozen mangled symbol,
`target_definition` / `target_declaration`, the source-guard selector, native extent,
retail/build disassembly, relocation symbols, prior evidence paths, the current public
note, and ONE prospective repair (`prospective_repair`) — the coordinator's first
native-backed hypothesis. Read the packet before editing. If your brief lists one or two
`lesson guide` paths under `/home/d/Documents/spore/lessons/`, read only those listed
topic file(s) — do not read all files in `lessons/`.

1. **Confirm ownership** — the wrapper re-runs `task.py <address>` at your first launch and
   fails on any claim that is not PR #{PR}. Do not pre-empt it with manual edits.
2. **Inspect the current body**:
   `<checkout>/.venv/bin/python <run>/worker.py body <owner> 0x<va>`
   prints the exact current method-body interior (the text your replacement must cover).
3. **Prepare a repair**: write the full replacement body interior to a file (e.g.
   `/tmp/<owner>-<va>-r1.txt`; the next repair is `-r2.txt`, and so on), then launch:
   `<checkout>/.venv/bin/python <run>/worker.py launch <owner> 0x<va> --body <file> --why "<native-backed hypothesis>"`
   The wrapper freezes the spec, takes a fresh ownership snapshot, records the launch in the
   ledger immediately before the compiler runs, compiles the unchanged control and your
   guarded variant through `experiment.py compile --fresh`, and prints a full report path.
   - The body file holds exactly what `worker.py body` printed: it starts with the newline after the
     opening brace, keeps the file's own indentation, and ends before the closing brace line. A glued
     brace or one brace too many is rejected by the source guard and the launch still counts; a glued
     brace that compiles needs a post-PASS fix later.
   - `--why` must state the hypothesis and the native fact that motivates it.
   - A launch is **consumed** even if the build fails or binds wrong. Setup failures before
     the compiler dispatch do not consume a slot.
   - One exception: if a checkout file changed during the build, the runner throws the result away and
     prints `"inputs_changed_during_compile": true`. That launch does not count against either budget.
     Launch the same body again.
   - Read `<output>/report.json`: `experiment_completed`, `compilation.fingerprint_passed`,
     and the normalized comparison. The variant is at `<output>/variant/<source-name>`.
4. **Iterate or stop**: refine the body and launch again while budget remains and no PASS.
   Stop a function early only with a concrete categorized reason (see below).
5. **Finish the function** (required, even for 0 launches if parked):
   `<checkout>/.venv/bin/python <run>/worker.py finish <owner> 0x<va> --why "<stopping reason or PASS summary>" [--category <cat>] [--best <report.json>]`
   This writes `workers/<owner>/<va>/result.json` (canonical v2 result), `candidate.patch`
   (unified diff of the best variant vs the frozen source), and marks the ledger row.
   - For a fingerprint PASS: finish with `--why` describing the accepted comparison and
     `--best <report.json>` of the PASS attempt. Do NOT launch again after a PASS.
   - For a non-PASS end below the ceiling: `--category` is mandatory and must be one of
     `unsupported_scope`, `semantic_blocker`, `no_supported_hypothesis`,
     `ownership_conflict`, `build_or_binding_blocker`, and `--why` must name the actual
     missing evidence or exhausted direction. "Still differs" is not a reason.

## Hard rules

- Scratch body changes only. Production source, headers, bookkeeping, manifests and any
  file outside the guarded runner are coordinator-only. Never `git commit`, `git push`,
  `git switch`, or edit the ledger by hand.
- Preserve ABI, operand targets, lifetimes, extent and sibling functions in the same file.
  Keep helper definitions (if any) before the target marker; the marker must immediately
  precede the reviewed declaration (`target_preflight` rejects anything else).
- Do not touch other workers' addresses or files. Same-file siblings are only yours if the
  roster gave you both.
- Every member of a local class that you call must be **defined** in that class (an empty body is
  enough). Calling a declared-only local member fails with C3640 and consumes the launch.
- A declaration, helper or symbol that is not already declared at file scope cannot be reached from
  a body: an undefined local-class member is C3640, a block-scope `__thiscall` free function is
  C3865, a defined local member is inlined or calls your own stub. Do not spend launches on those;
  report it as `unsupported_scope`.
- A sum has one pointer operand at most. `(char*)dst + m_data` is pointer + pointer and fails
  with C2110; write `(char*)dst + (unsigned)m_data` or `(char*)m_data + dst`.
- Some packets carry a `coordinator_bundle` field. For those rows the declaration change is
  already applied in the production source and the packet was rebuilt from it: edit the body only.
- A small byte count is not a reason to continue. When the remaining difference is only which
  register two values live in, or sits at a tail jump or a frame, say so in your stopping reason
  instead of spelling the body again.
- Reports and receipts are written for you; never edit them.
- Never type `rm` in a command, not even `rm -f` on your own scratch file. The harness has held
  commands containing `rm` for the user's approval while nobody was watching; one such command
  stalled a session for 50 minutes. Write each repair body to a new file name instead, and
  leave old files where they are.
- If a tool is broken, ownership changed, or instructions genuinely contradict, stop and
  report BLOCKED with the exact error.
- Never fake or round up results. Report exactly what the tools printed.

## When done

After all your functions have terminal results (PASS-pending, valid_failure, invalid or
parked), write `workers/<owner>/report.md`: per address — repairs launched, valid
comparisons, best unmasked matching/compared bytes, the best variant path, what each
repair tested, what remains, and your next-hypothesis proposal for any function stopped at
the {CHECK}-repair checkpoint. The coordinator releases your slot after verifying artifacts.
"""
(RUN / 'WORKER-INSTRUCTIONS.md').write_text(instructions)

LESSONS_ROOT = Path('/home/d/Documents/spore')


def suggest_lesson_guides(packet):
    """Return 1-2 targeted lesson-guide paths for a worker brief without loading all lessons."""
    explicit = packet.get('lesson_guides')
    if explicit:
        return [str(x) for x in explicit]
    flags = set(packet.get('flags') or [])
    lead = (packet.get('prospective_repair') or '').lower()
    guides = []
    if '/Od' in flags:
        guides.append(str(LESSONS_ROOT / 'lessons/od-frames.md'))
    elif '/vc71' in flags:
        guides.append(str(LESSONS_ROOT / 'lessons/abi-and-profiles.md'))
    elif any(k in lead for k in ('c2scope', 'rasim', 'regmap', 'regassign', 'color', 'spillcost', 'sched', 'barrier', 'restrict', 'volatile')):
        guides.append(str(LESSONS_ROOT / 'lessons/c2scope-and-scheduling.md'))
    elif any(k in lead for k in ('eh ', 'ehsc', 'dtor', 'destructor', 'ctor', 'constructor', 'vptr', 'vtable', 'lifetime')):
        guides.append(str(LESSONS_ROOT / 'lessons/eh-and-lifetimes.md'))
    elif any(k in lead for k in ('switch', 'float', 'double', 'x87', 'sse', 'interlocked', 'eastl', 'ternary', 'width', 'signed', 'unsigned')):
        guides.append(str(LESSONS_ROOT / 'lessons/control-flow-widths-and-fp.md'))
    else:
        guides.append(str(LESSONS_ROOT / 'MATCHING-LESSONS.md'))
    if packet.get('prior_evidence'):
        retry_guide = str(LESSONS_ROOT / 'lessons/stop-early-and-retries.md')
        if retry_guide not in guides:
            guides.append(retry_guide)
    return guides


rows = json.loads((RUN / 'roster.json').read_text())
packets = RUN / 'packets'
for owner in sorted({r['owner'] for r in rows}):
    lines = [f"# {owner} brief — {RUN.name}", "",
             f"Read WORKER-INSTRUCTIONS.md first. Owner name for every command: `{owner}`.",
             f"Checkout: {REPO} (branch {BRANCH},", f"base {BASE}). Run dir: {REPO}/work/scratch/runs/{RUN.name}", ""]
    for r in [x for x in rows if x['owner'] == owner]:
        va = r['address'][2:]
        p = json.loads((packets / f"{va}.json").read_text())
        rec = json.loads(Path(p['baseline']).read_text())
        un = rec.get('aligned_unmasked_bytes') or {}
        prior = ', '.join(Path(x).name for x in p['prior_evidence']) or 'none archived'
        guides = ', '.join(suggest_lesson_guides(p))
        lines += [f"## {r['address']}",
                  f"- source: {p['source']} (sha256 {p['source_sha256'][:8]}…), module {p['module']}",
                  f"- flags: {' '.join(p['flags'])}  (from {p['flags_from']})",
                  f"- symbol: {p['symbol']}",
                  f"- target: {p['target_definition']} | `{p['target_declaration']}`",
                  f"- native size {p['native_extent']} vs unchanged {p['unchanged_extent']}; "
                  f"unmasked {un.get('matching')}/{un.get('compared')} matching",
                  f"- packet: packets/{va}.json (retail/build disassembly, relocations, prior evidence, current note)",
                  f"- baseline evidence: readiness/{va}.json ; production baseline check: readiness/{va}.check.txt",
                  f"- prior evidence: {prior}",
                  f"- lesson guide(s) (read only these): {guides}",
                  f"- first prospective repair (coordinator): {p['prospective_repair']}",
                  ""]
    if HELD.startswith('0x') and any(r['address'] == HELD for r in rows if r['owner'] == owner):
        lines += [f"NOTE: {HELD} is the held assignment. Do not launch it until the coordinator publishes "
                  "`release-held-address.txt`; if the wrapper refuses with \"Held assignment needs a coordinator "
                  "release\", skip it, finish your other functions, and report.", ""]
    (RUN / f'brief-{owner}.md').write_text('\n'.join(lines))
print('briefs for', len({r['owner'] for r in rows}), 'workers; PR', PR, '; held', HELD)
