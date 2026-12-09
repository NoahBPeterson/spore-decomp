# Matching tools inventory

Reusable local tools live in `/home/d/Documents/spore/tools`, outside the contribution checkouts.
They take an explicit Spore checkout and run/output paths; none depends on a previous session's
addresses, owner names, run ledger or match count. They do not switch branches, commit, push or publish claims.

The [shared review index](/home/d/Documents/spore/shared-reviews/README.md) includes the safeguards implementation and independent review, with their saved validation evidence.

[MATCHING-PROCESS.md](/home/d/Documents/spore/MATCHING-PROCESS.md) defines the current run-contract,
evidence-packet, resource-ownership, precompile and outcome-accounting workflow. Reading or maintaining
these instructions does not authorize a matching run.

| Tool | Function |
| --- | --- |
| [triage_signatures.py](/home/d/Documents/spore/tools/triage_signatures.py) | Unchanged-source candidate triage: builds each function as `check.py` does, normalises fix-ups on both sides from the object's relocations and the fingerprint mask, and labels structural diff signatures (EH/SEH frame, cookie, thread-local access, stray relocation, float). Replaces the R48 text classifier. |
| [eh_scan.py](/home/d/Documents/spore/tools/eh_scan.py) | Refreshes the full retail EH/SEH inventory against an explicit clean upstream checkout, live public claims and every open PR's title/body/full diff; rebuilds complete-source candidates and separates direct claims, source-file conflicts, partial source, proofs and symbol/build failures. |
| [matching_queue.py](/home/d/Documents/spore/tools/matching_queue.py) | Builds a candidate snapshot, reserves source modules/files across agents with file locks, records rotations and results, and preserves assignment history. |
| [post_merge_cleanup.py](/home/d/Documents/spore/tools/post_merge_cleanup.py) | Post-merge cleanup policy (SESSION-START.md section 1). Stage 1 slims a checkout whose own pull requests are all merged or closed to `work/`, its `.venv` link and a `CHECKOUT-SLIMMED.md` note. Stage 2 packs a slimmed checkout's run folder into `packed-run.tar.gz` with a SHA-256 manifest, once no unfinished run names it in `prior-run.txt` and every attempt its import records list is a non-empty folder in `matching-attempts/`. Plan mode is the default; `--apply` acts and writes `work/post-merge-cleanup/journal.jsonl`; `restore <run>` unpacks. Tests: `tests/test_post_merge_cleanup.py`. |
| [run_ledger.py](/home/d/Documents/spore/tools/run_ledger.py) | Fixed grouped rosters: reserves sibling sources/headers/bookkeeping, binds one exact indexed draft PR, enforces worker/repair limits and records launches/evaluations separately from controls. [Operating guide](/home/d/Documents/spore/tools/RUN-LEDGER.md). |
| [validation_lock.py](/home/d/Documents/spore/tools/validation_lock.py) | Per-checkout cross-process serialization for legacy gate/cache writers, shared with the toolkit wrappers. Guarded fresh worker builds stay parallel. |
| [batch_gate.py](/home/d/Documents/spore/tools/batch_gate.py) | Captures a frozen Git baseline's full manifest address set, finds all affected manifests, runs the repository gate with `--keep`, and requires exactly the expected new passing addresses. |
| [prepublish_paths.py](/home/d/Documents/spore/tools/prepublish_paths.py) | Checks an outgoing commit's PR diff against the live upstream base branch's allowlist. Run before a manual push and use the same checked commit in the push. See [publication workflow](MATCHING-PROCESS.md#check-upstream-paths-before-publishing). |
| [audit_matches.py](/home/d/Documents/spore/tools/audit_matches.py) | Compiles production functions and checks fingerprints, every masked operand, literal addresses, vtable entries, image constants and explicit instruction/ABI assertions from a JSON specification. Aggregates any number of audits. |
| [experiment.py](/home/d/Documents/spore/tools/experiment.py) | Inspects a method, generates or verifies an exact scoped edit, and optionally runs compiler-aware baseline/variant comparisons. Rejects wrong-method edits before compilation and records validity separately from fingerprint results. |
| [source_guard.py](/home/d/Documents/spore/tools/source_guard.py) | Reusable source-only inspection/edit/verification API with body hashes, scope selection and unchanged-surrounding-source checks. |
| [target_preflight.py](/home/d/Documents/spore/tools/target_preflight.py) | Source-only precompile check: pins the reviewed candidate hash and full target declaration, rejects displaced/duplicate/trailing markers, and checks `_def_name_after` plus all `marker_names` candidates, rejecting alternate address-comment names. |
| [safe_compiler.py](/home/d/Documents/spore/tools/safe_compiler.py) | Stable compiler-aware cache API for shared tools, including checkouts whose own slice helper predates the safeguard. Implementation is vendored in `matching_safeguards/`. |
| [safe_compiler_selection.py](/home/d/Documents/spore/tools/safe_compiler_selection.py) | Explicit, allowlisted VC9 SP1/RTM package comparisons through one fresh-only executor with fixed SP1 headers. Leaves default routing and caches unchanged. |
| [header_fix_check.py](/home/d/Documents/spore/tools/header_fix_check.py) | Report-only check of a `src/game/include/` diff ([HEADER-FIXES.md](/home/d/Documents/spore/HEADER-FIXES.md)): moved, removed and retyped members, their uses per `// @` function with row status, a retail-offset verdict (OK / REVIEW / unclear) for unmatched functions, the row status of cited addresses, the overrides and gotchas entries, and path and stand-in checks for new headers. Tests: `tests/test_header_fix_check.py`. |

`_matching.py` supplies shared internal support. `examples/audits.json` contains three completed-case
examples, not a candidate list. `tests/test_tools.py` contains regression tests. The old scripts in
`work/scratch/` remain historical evidence; use these tools for new runs.

## Requirements and common setup

Use Python 3.10+ on Linux/macOS/WSL; queue locking uses POSIX `flock`. Use the chosen checkout's Python
environment so its `pefile` and `capstone` dependencies are available. The tools call that checkout's
current matching APIs and compiler wrappers. Gate/audit commands need its prepared toolchain;
target audits additionally need the user's local analysis PE. No game bytes are written to reports.

```bash
task_matching_repo=/home/d/Documents/spore/spore-codex
task_matching_tools=/home/d/Documents/spore/tools
task_matching_python="$task_matching_repo/.venv/bin/python"
task_matching_run="$task_matching_repo/work/scratch/runs/example-run"
```

Start on the intended fresh branch before initialization. Choose a **new run directory** each time.
Gate/audit/experiment output directories must also be new; existing reports are never overwritten. The CLI
entry points support `--help`. Supply their global options before the queue subcommand.

The [revised bounded strategy](MATCHING-STRATEGY.md) uses a coordinator continuation
checkpoint after two repairs and concrete early-stop reasons. These are opt-in ledger
contract controls so historical runs are not reinterpreted. Ownership refresh can pass
`previous=SNAPSHOT` to `eh_scan.snapshot_ownership`: all live claims and PR metadata are
still fetched, while an unchanged verified head/base diff can be reused. The scored
runner uses the supplied snapshot as that optional diff cache during launch refresh.

## Guarded source experiments

Use `experiment.py` or the source-guard API for new method-body source experiments. A successful
compile cannot verify that a handwritten global replacement hit the intended method. The guard
requires an exact definition signature, a frozen body/source hash and a specific old/new change.
It rejects edits outside that body, protects earlier lookalike methods and records a source diff.
Production source is never edited by this tool.

Replacement `old`/`new` text must select statements **inside** the method's outer braces.
`inspect` includes those braces in its returned body and body hash, but copying the entire
brace-delimited body into a replacement is rejected before compilation. Such a rejected input
is `invalid_transform` / `not_tested`, not a negative compiler experiment.

The JSON specification uses `schema_version: 1`, `method`, `expected_body_sha256`,
`expected_source_sha256` and `replacement`. **Compile additionally requires** `address`, a nonempty
complete `flags` array, frozen mangled `symbol`, source `target_definition` and full
`target_declaration`. Prepare/verify are source-only and do not require those compile fields.
For inspection, only the version and method selector are required:

```json
{
  "schema_version": 1,
  "method": {
    "signature": "void SP::cActionCircle::RemoveAgent(cGameData* agent)",
    "scopes": []
  }
}
```

This is a completed-case illustration, not a new candidate. Adapt the selector to the source.
`scopes` names the full enclosing namespace/class path for an in-class definition, for example
`["namespace SP", "class cActionCircle", "class tSlot"]` with signature `void Clear()`.
An out-of-class fully qualified definition may have an empty enclosing scope path. Omitted
scopes require a unique signature across the whole source. Comments and literals do not count
as definitions. Ambiguous definitions, inactive/conditional targets and unsupported syntax fail
closed. This lexical guard does not prove C++ semantics or call-path reachability; constructor
initializer lists/function-try blocks and certain preprocessing forms need another reviewed approach.
Declaration/layout edits, added includes and multi-method changes are outside this single-body
guard's scope; use explicit reviewed change regions and comparison controls rather than claiming
the method validator covered them.

```bash
"$task_matching_python" "$task_matching_tools/experiment.py" inspect \
  --source "$task_matching_repo/match/slices/s00afab70/s00afab70.cpp" \
  --spec "$task_matching_run/selector.json"
```

Copy the inspected `body_sha256` and `source_sha256` into the two expected-hash fields of a
new experiment specification. Add `replacement` with literal `old` and `new` strings and optional
`expected_count` (default 1). The replacement must match code-token boundaries inside the chosen
body; no-op, missing or excess matches are rejected. Review the actual diff before compiling.

```bash
"$task_matching_python" "$task_matching_tools/experiment.py" prepare \
  --source "$task_matching_source" --spec "$task_matching_run/experiment.json" \
  --output "$task_matching_run/prepared-1"

"$task_matching_python" "$task_matching_tools/experiment.py" verify \
  --source "$task_matching_source" --variant "$task_matching_variant" \
  --spec "$task_matching_run/experiment.json" --output "$task_matching_run/verified-1"

"$task_matching_python" "$task_matching_tools/experiment.py" compile \
  --repo "$task_matching_repo" --source "$task_matching_source" \
  --spec "$task_matching_run/experiment.json" --output "$task_matching_run/compiled-1" --fresh
```

`task_matching_source` is the unchanged baseline file; `task_matching_variant` is an existing
candidate produced by another driver. Both are explicit paths. Compile requires the target's
actual production source and the explicit compile fields above. Inspect `task.py`'s selected profile
and freeze its complete flags; compile no longer silently selects an unreviewed default. It validates
the edit, candidate marker/declaration/hash and checkout source-name helpers before any C++ build.
It independently runs `slice.find_symbol` and requires the frozen symbol on each
object. It compiles the original and an unchanged scratch control first,
requiring exact target bytes and relocation-symbol/kind/addend parity before compiling the variant.
The scratch control/variant add an original-parent include root; any resulting target drift blocks
the experiment. This catches filename/include-context effects without silently changing production.

Reports contain frozen hashes, source validity/diff, target preflight, timestamps, compiler receipts,
pinned successful-build sidecars, input-identity comparisons, build logs,
baseline parity and the variant fingerprint. They contain no retail image bytes. Invalid edits
are recorded as `invalid_transform` / `not_tested`; a valid negative fingerprint is a completed
experiment, not an invalid transformation. A fingerprint PASS never sets production/module/ABI
validation flags: perform those separate gates before counting a resolved function.
Source/flags/compiler/object identities must match each actual successful receipt/sidecar and
dependency identities must agree across all three builds. Missing legacy receipts fail closed.
For a fixed roster, pass `--ledger RUN --attempt-id ID --ownership-snapshot FILE` together to record
baseline/control and the candidate's launch/evaluation in [run_ledger.py](/home/d/Documents/spore/tools/run_ledger.py).
The ledger launch is written immediately before compiler/cache dispatch, after successful setup/controls.
The runner supports ordinary COFF. Linked/LTCG/stub and assembly-transcription routes reject before
builds; global-manifest fallback targets fail closed at unchanged object selection. A reviewed custom
production-equivalent driver is required for unsupported routes. Production/control compiler identity
must agree except for the documented include mapping; control/candidate identity must be identical.
The ledger checks the actual production file against the reserved row before controls and launch.
`--refresh-launch-ownership BRANCH` explicitly obtains a new live complete `eh_scan` snapshot after
controls, avoiding repeated controls when the initial ownership evidence expires.
The checkout's legacy `check.py` is an unchanged/final-production check, not the scored-candidate path.
Multi-region custom drivers need the equivalent safe-compiler checks described in the operating guide.

Exit codes: 0 means source validation or the requested experiment completed (the fingerprint may
still fail); 1 means an invalid edit, target binding or scratch-context mismatch; 2 means setup/build failure.
Inspect prints metadata to stdout; other actions require a new output directory. Existing results
and production files are not overwritten.

## Target marker preflight

An exact edit-region check does not prove the address marker still selects that function. Before a
candidate C++ compile, freeze its intended source definition, full declaration and reviewed source hash
in the attempt packet, then check the prepared variant (or reviewed production candidate):

```bash
"$task_matching_python" "$task_matching_tools/target_preflight.py" \
  --repo "$task_matching_repo" --source "$task_matching_variant" \
  --address 0x01000000 \
  --expected-definition 'Target::~Target' \
  --expected-declaration 'Target::~Target()' \
  --expected-source-sha256 "$task_matching_candidate_sha256" \
  --output "$task_matching_run/target-preflight-1"
```

The address/signature above illustrate the command; use the actual prospectively reviewed packet.
Do not obtain the expected definition by blindly accepting whichever name the candidate currently binds.
`task_matching_candidate_sha256` comes from review/source-guard evidence. Keep reports in a **new**
ignored `work/` directory; reports outside the checkout are also supported for local tooling verification.

The check reads `_def_name_after` and `marker_names` from the selected checkout and records the file hash,
without importing compiler/toolchain code or invoking a C++ compiler. It rejects unsupported helper
signatures/defaults before evaluating function definitions, and rejects extra source-name candidates
from marker annotations or other address comments. It rejects a helper inserted between marker and target,
an overloaded declaration mismatch, stale source hash, ambiguous/misplaced marker, intervening directive,
or a marker inside unsupported conditional/comment/literal context. Constructor initializer syntax is
supported for this marker check; it does not broaden the single-body source guard's supported edit regions.

It writes `report.json` for a completed check, including rejected candidates. Exit 0 is PASS, 1 is a source/
target rejection, and 2 is setup failure. It never edits source, checks live ownership, or verifies a compiled
object. PASS covers unexpanded source spelling only: source/include/command-line macros are not expanded,
and `find_symbol` can still prefer manifest/slice records. Review relevant preprocessing context and,
after building, compare the actual selected mangled symbol/extent against the frozen expectation or
approved rename, alongside flags and ABI. Join the preflight's candidate hash/path, effective flags and
relevant header hashes to the actual safe-compiler receipt and referenced successful-build sidecar
(which records source/hash, flags and dependencies); preserve equality/mismatch evidence. Failed builds
may have no successful sidecar; retain logs, available receipt and pre-invocation input evidence. Controlled scratch paths/include changes also require unchanged-source context parity.
Preflight rejections are not completed repair comparisons. Under a one-pass contract that permits no retry, a launched candidate
build that fails or binds incorrectly is still the one repair slot; do not correct and recompile another variant.

Regression coverage: `tests/test_target_preflight.py`. The saved wrong-helper case from the stopped
2026-11-17 trial is also checked read-only in
[the original verification record](/home/d/Documents/spore/tooling-upgrade/process-preflight-20261117/verification.json).
[Terra's independent review](/home/d/Documents/spore/tooling-upgrade/process-preflight-20261117/review-terra/report.md)
and the subsequent [review verification](/home/d/Documents/spore/tooling-upgrade/process-preflight-20261117/review-verification.json)
preserve the reviewed files, demonstrated limitations and corrections.

## Compiler-aware object cache

The tooling branch's `slice.compile_obj` and the stable shared `safe_compiler` API use a versioned
cache keyed by verified compiler/DLL identities, supported wrapper bytes, build environment,
source, flags and headers. Object sidecars pin provenance and output/dependency hashes. Legacy
source-only objects are ignored; a missing, changed or unverifiable compiler cannot yield a hit.
Unreviewed wrapper routing and unsupported compiler overrides are rejected rather than guessed.
Computed include graphs conservatively compile fresh when safe reuse cannot be established.
Keep cache/build outputs outside the source-input directory. Directory membership participates
in input identity; creating outputs beneath it during a build can invalidate that build.

Shared audits and guarded experiments use the vendored implementation outside the checkout, so
these protections survive switching to an older upstream branch. Direct calls to an unpatched
checkout's old `slice.compile_obj` still have the historical limitation. For custom drivers use:

```python
from pathlib import Path
from _matching import load_repo
import safe_compiler

repo = Path("/path/to/spore-checkout")
load_repo(repo)
import slice as slices
safe_compiler.require_checkout(slices, repo)
receipt = {}
obj, log = safe_compiler.compile_obj(slices, source, flags,
                                   use_cache=False, receipt=receipt)
```

The existing `(object_path, log)` return convention is retained. `use_cache=False` always invokes
the verified compiler into a unique output. The receipt distinguishes `cache_hit` from
`compiler_invoked` and identifies the sidecar. Use this mode for compiler A/B tests and keep other
inputs fixed; source-edit validation alone does not establish compiler-comparison validity.

The vendored engine and identity modules are exact copies of the repository implementation;
their hashes and source revision are recorded in `matching_safeguards/vendor.json`. Update both
copies together after review. Supported wrapper hashes are deliberately pinned: a wrapper-routing
change needs a corresponding identity review, not a bypass of verification.

### Explicit VC9 package comparisons

The fresh-only [selection companion](/home/d/Documents/spore/tools/safe_compiler_selection.py)
supports the pinned SP1 and RTM packages without relabeling toolchains or replacing wrappers.
Pass the package name, absolute binary root and prepared Wine prefix explicitly. Both packages
use the same executor and fixed SP1 include/library roots. The [usage and limits](/home/d/Documents/spore/tools/safe_compiler_selection.md)
document the API, rejected overrides, dependency pins, sanitized environment and output receipts.

Require a successful verified object and independently parsed COFF; a launch-attempt flag alone
does not prove a failed compiler launch reached the compiler. Preserve original-to-fixed-source
context parity and explicit-SP1-to-default-SP1 parity before comparing RTM on those same fixed
paths. Source validity, fingerprints, native ABI and production compiler selection remain separate.
Wine/OS and the complete loader/registry dependency closure are outside the attested input set.

Verification: **30 new selection regressions, 50 existing shared-tool regressions and 29 cache
regressions passed**. The cache tests ran from a disposable snapshot of safeguards revision
`7a967bc`, because this contribution branch lacks that test file. Existing wrappers, default API
and vendored safeguards remained unchanged. The [review evidence](/home/d/Documents/spore/tools/safe-compiler-selection-review/validation.json)
records package pins and tests. A [real eight-build control](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261111-r20/compiler-package-control/report.md)
passed both parity stages and found identical complete target and sibling bytes/relocations for
the tested original and fenced sources under RTM/SP1. That negative applies to those inputs;
it does not identify the retail compiler or establish a production match.

## Candidate triage by diff signature

Use `triage_signatures.py` before choosing a signature batch. Do not search `check.py`'s printed diff
for text. That diff compares retail's linked code with our unlinked object. In the object, every
operand still awaiting a fix-up prints as its addend, usually 0. The R48 classifier therefore read a
thread-local access, `fs:[0x2c]` in retail and `fs:[0]` in ours, as an exception frame
(`0x004bfc10`, `0x004bdae0`). It also read `<addr>` against `0` as a wrong argument in four briefs.

```bash
"$task_matching_python" "$task_matching_tools/triage_signatures.py" collect \
  --repo "$task_matching_repo" --out "$task_matching_run/triage" \
  --pool "$task_matching_run/pool.json" --max-diff 24 --min-size 16 \
  --exclude-archived /home/d/Documents/spore/matching-attempts --jobs 10
"$task_matching_python" "$task_matching_tools/triage_signatures.py" classify \
  --out "$task_matching_run/triage" --pool "$task_matching_run/pool.json"
"$task_matching_python" "$task_matching_tools/triage_signatures.py" show \
  --out "$task_matching_run/triage" 0x004bfc10
```

`collect` also accepts addresses as arguments or `--file`. It builds each function exactly as
`check.py` does (flags, symbol, `/LTCG` stubs, verdict), compiling each source file in one worker at a
time. It then disassembles both sides with fix-ups normalised from evidence:

- **Ours:** the COFF relocation table. DIR32 becomes `<addr>`, REL32 `<ext>`, SECREL `<secrel>`, and
  `fs:[__tls_array]` stays a name. An unrelocated 4-byte value inside the image also becomes
  `<addr>`: retail masks such values, and the check zeroes them on both sides.
- **Retail:** the fingerprint mask. `fs:[0x2c]` becomes `fs:[__tls_array]`. `fs:[0]`, the
  exception-chain head, stays literal, as in an object.

It writes one record per address under `records/`: status, verdict, sizes, the normalised diff,
per-side features and signatures. Records contain retail disassembly, so keep `--out` inside an
ignored `work/` directory. Existing records are reused unless `--force` is given.

Signatures are computed from each side's complete instruction stream, not from diff lines:

| Signature | Evidence |
| --- | --- |
| `EH_RETAIL_ONLY` / `EH_OURS_ONLY` | A C++ EH frame on one side only. The detector anchors on the registration store `mov fs:[0], esp\|r` and needs, in the 16 instructions before it, `push -1`, one pushed handler, `mov r, fs:[0]` and `push r`, in any order. cl schedules the chain read before, between or after the pushes. |
| `SEH_RETAIL_ONLY` / `SEH_OURS_ONLY` | A `__try` frame: `push -2`, or two pushed handlers. |
| `COOKIE_RETAIL_ONLY` / `COOKIE_OURS_ONLY` | `mov r, [<addr>]` followed directly by `xor r, ebp` or `xor r, esp`. |
| `TLS` | `mov r, fs:[__tls_array]` followed by a `[r + idx*4]` slot load, on either side. |
| `TLS_SLOT_RELOC` | Our object has a SECREL relocation. Retail's slot displacement is a literal the fingerprint does not mask, so no source spelling can pass. `known_failures.txt` already lists this case (`s004bd850`). |
| `STRAY_RELOC` | The check's verdict: a relocation where the retail bytes are fixed. |
| `NORMALIZED_IDENTICAL` | Not a MATCH, but both normalised streams are identical. Look at relocation placement or data, not codegen. |
| `FLOAT_X87_VS_SSE` / `FLOAT_DIFF` | Float mnemonics in the normalised diff. These are side effects as often as causes: check `/Od` rows and logic first. |

A signature is a lead, not a cause. A real retail-only EH frame can still leave register or
stack-slot differences.

Tests: `tests/test_triage_signatures.py`, using synthetic compiler idioms and no game bytes. The
normalisation tests need capstone, so run them with the checkout's Python. The default system-Python
suite skips them.

Validation on 2026-11-17 used detached worktrees of the merge bases, with the run in
[triage-signatures-20261117](/home/d/Documents/spore/spore-codex/work/scratch/runs/triage-signatures-20261117/REPORT.md).
On PR 380 and PR 382, all 100 functions were NOMATCH before and MATCH after:

- All 71 real-lifetime EH functions were labelled `EH_RETAIL_ONLY` before. After, both sides had the frame.
- All seven `/GS-` rows were labelled `COOKIE_OURS_ONLY`.
- All 18 flag-only float rows had a float signature.
- No matched build had any signature.

The R48 triage set (3,052 addresses) was rebuilt at its baseline in under two minutes, and every
status matched the old run:

- 83 of the 85 old EH flags were confirmed. `0x004bfc10` and `0x004bdae0` became `TLS` +
  `TLS_SLOT_RELOC`.
- Fix-up artifact lines in the diffs fell from 6,000 to 6, and the remaining six are real
  differences.
- Two `xor eax, ebp` cookies the old regex missed were found.
- Three x87/SSE flags corrected: two artifacts dropped, one hidden case exposed.

A retail sweep of the 3,581 functions with `fs:` bytes recognised all 2,004 registered frames. The
only exceptions were three CRT SEH helpers that restore the chain. Six functions read TLS, none
passes, and none has a frame.

Two implementation constraints matter for future changes:

- VC 7.1 objects address the chain head as `fs:[__except_list]`, which the tool resolves to `fs:[0]`.
- The checkout's symbol lookup fills lazy module caches and is not thread-safe. `collect` runs
  bookkeeping under a lock and compiles in parallel. Keep that if you change it, or symbol binding
  becomes run-dependent.

## c2scope readiness evidence

[c2scope](https://github.com/NoahBPeterson/c2scope), the upstream maintainer's tool, traces MSVC's back end
during a compile. Its register model (rasim) proposes the source edit that gives each variable the
original's register. `c2scope_readiness.py` runs its read-only tools for one function and writes a packet
summary. The rules for using that summary are in
[MATCHING-PROCESS.md](MATCHING-PROCESS.md#c2scope-register-evidence).

[C2SCOPE-ORCHESTRATOR.md](C2SCOPE-ORCHESTRATOR.md) covers coordinator use with any model. Nothing in the install
is specific to Claude. On 2026-11-25 the script ran in 3.8 s from a shell started with `env -i`.

```bash
"$task_matching_python" "$task_matching_tools/c2scope_readiness.py" --va 011e4d70 \
  --source match/slices/s011e4a20/s011e4a20.cpp \
  --symbol '?rw_ArenaSectionAtoms_Fixup@@YAIPAXPAUArena@@@Z' \
  --out "$task_matching_run/c2scope/011e4d70" -- /O2 /MD /Gy /TP /arch:SSE /fp:fast
```

Run it from the checkout. Pass the packet's source path, compiled symbol and complete flags. Relative `/I`
paths and `match/include` are resolved as `run_all.py` does. A run takes a few seconds and writes, into the
new directory under `work/`:

- `orig.s`: the original, at its `tools/ci/fingerprints.jsonl` extent (the older `.gz` as a fallback).
- `regs.txt`, `regs.json` and `rasim-check.txt`: the register candidates, their priorities, and whether the
  model reproduces them.
- `regmap.txt`: our registers against the original's, with WANTS rows.
- `rasim-want.txt`: the edits that give every WANTS row its register.
- `il-spillcosts.txt`: the function's IL at `@Spillcosts@12`, the pass rasim models. IL line numbers count
  from the definition line, the line below the `// @ 0xVA` marker. `readiness.md` gives that line, so file
  line = definition line + IL line.
- `rasim-blocks.txt`: rasim's per-block terms for the regmap rows marked WANTS or mixed. Its columns are
  the loop weight `w`, `P` (the number of variables the block references) and each variable's term.
  - Scratch temporaries are not Color candidates, so they are left out and named. `rasim-scratch.txt`
    covers them.
  - A variable whose range is split is asked about piece by piece (`t#f64688`).
  - Added in tool version 2, 2026-11-25.
- `scratch.txt` and `rasim-scratch.txt`: eax/ecx/edx picks.
- `icount.txt`: extra or missing instructions, the pass responsible and a lift comparison.
- `judge.txt`: the static equivalence verdict.
- `summary.json` and `readiness.md`: hashes, provenance and the lines to quote.

It refuses to run when:
- the source is untracked or differs from HEAD, or `--out` exists or is outside `work/`;
- c2scope is not at the reviewed commit `ed2677ee7c` (`--allow-c2scope-commit` records another);
- c2scope's compiler, header or SDK header files differ from `tools/ci/toolchain.sha256` (all 2229 are
  checked);
- a compile server is configured;
- the flags contain `/vc71`.

Every compile is fresh (`CCACHE=0`) and local (`C2TRACE_REMOTE=0`).

**Installation** (2026-11-25), at `/home/d/Documents/spore/c2scope`, pinned to
`ed2677ee7ccc59f1eb3ef4aa1667139e31d2cccc`:
- `.venv` holds capstone 5.0.7 and pefile 2024.8.26; uv is not installed.
- rasim is built with cargo.
- `tools/c2build.py setup --c2 15.00` copied `spore-decomp/work/toolchain/vc9sp1`.
- `work/pdb/15.00.30729.1/c2.pdb` came from Microsoft's symbol server (sha256 `a510c6e0…f7563`).
- `work/llvm` is Ubuntu's `llvm-18` 1:18.1.3-1ubuntu1, unpacked without installing; it uses the system
  libLLVM 18.
- The function index `work/index/15.00.30729.1/c2.dll.csv` has 5080 functions.
- c2scope's own suite passes 424 of 424 on 15.00 (`work/trial/tests-15.00-index.log`).
- Trial notes: `work/trial/RESULTS.md`.

To run c2scope tools by hand, use its `.venv/bin/python` with c2scope as the working directory, and set:
- `C2_BUILD=15.00`, `C2TRACE_REMOTE=0` and `WINE_KEEP=0`;
- `LLVM_PDBUTIL=work/llvm/usr/lib/llvm-18/bin/llvm-pdbutil`;
- `PATH` with `work/llvm/usr/lib/llvm-18/bin` first.

**`WINE_KEEP=0` is required here.** c2scope's wine keeper runs `wine regedit /dev/null`. On Linux wine 11.0
that opens a "regedit: the file '/dev/null' was not found" dialog, which stays open. Stop one with
`WINEPREFIX=/home/d/Documents/spore/c2scope/work/toolchain/wineprefix wineserver -k`. The script warns
if one is running.

Tests: `"$task_matching_python" -m unittest tools/tests/test_c2scope_readiness.py` from
`/home/d/Documents/spore` (offline). cl 13.10 (`/vc71`, Havok) would need `c2build.py setup --c2 13.10
--from …/vc71tk` and that build's c2.pdb, so it is not set up.

## Refreshing the EH inventory

The reusable scanner is [eh_scan.py](/home/d/Documents/spore/tools/eh_scan.py). It uses the shared
structural classifier above; the original run-specific sweep and ownership scripts remain historical
evidence. Fetch upstream and prepare a clean checkout at that exact commit before invoking it. The
scanner verifies the live GitHub branch SHA, but does not fetch, switch branches, edit source or publish
claims. It checks public claims and all open PR titles, bodies and full diffs before and after rebuilding.
A failed ownership query or upstream movement aborts rather than declaring functions available.
Each full PR diff is checked against GitHub's file/addition/deletion counts and head SHA.

```bash
"$task_matching_python" "$task_matching_tools/eh_scan.py" \
  --repo "$task_matching_repo" --base upstream/main \
  --github NoahBPeterson/spore-decomp \
  --output "$task_matching_run/eh-scan" --fresh --jobs 8
```

`--fresh` invokes the pinned compiler once per source/profile and reuses that exact object only within
the scan; without it, the compiler-aware verified cache is allowed. The scanner writes actual compiler
receipts and sidecars. An optional `--saved-scan PATH` reconciles a prior `classified.json` address set.
It searches all fingerprinted retail functions for recognized inline EH/SEH registration patterns,
without the old 512-byte limit. Helper-delegated prologues are outside this detector. It does not
discover new ours-only frames outside that retail-frame inventory.

Use `available.json` / `available.txt` for freshly verified `NOMATCH` functions that have complete source,
no proof, no claim/PR mention, no blocked build and no source/module conflict with an open PR.
`available-original-scan.json` / `.txt` restrict that list to the prior scan when supplied;
`missing-eh-frame.json` / `.txt` restrict it to `EH_RETAIL_ONLY` candidates.
`unmatched-unclaimed.json` / `.txt` also retain partial, missing-source, proven-equivalent and unresolved
build/symbol states with explicit labels. `claimed.json`, `unregistered-matches.json`, `inventory.json`
and `summary.json` retain the other outcomes. `registered-known-exceptions.json` / `.txt` separately
preserve manifest rows listed in upstream's known-failure file; registration is not called a passing
rebuild. Public claims, conservative PR-reference exclusions and source-file conflicts are separately
identified in the JSON; an address in diff context is not asserted to be an explicit function claim.
These are timestamped inventory results, not reservations; recheck ownership before starting work.
Records include private normalized retail disassembly, so output must stay in ignored `work/`.

## Candidate reservations and rotation

This queue is for one active address per owner. For a preselected grouped roster (such as twenty
siblings per worker), use the [fixed-roster ledger guide](/home/d/Documents/spore/tools/RUN-LEDGER.md).
It supports same-owner siblings and exact-PR claim binding; the rotation queue has neither capability.

```bash
"$task_matching_python" "$task_matching_tools/matching_queue.py" \
  --repo "$task_matching_repo" --run "$task_matching_run" init \
  --base upstream/main --max-size 256

"$task_matching_python" "$task_matching_tools/matching_queue.py" \
  --repo "$task_matching_repo" --run "$task_matching_run" list agent_a --limit 20

"$task_matching_python" "$task_matching_tools/matching_queue.py" \
  --repo "$task_matching_repo" --run "$task_matching_run" claim agent_a

"$task_matching_python" "$task_matching_tools/matching_queue.py" \
  --repo "$task_matching_repo" --run "$task_matching_run" finish agent_a fail \
  --note 'Bounded experiments exhausted; own source edits restored; report saved.'
```

Call `claim` again to rotate. An optional hexadecimal address selects a specific candidate.
An owner's repeated `claim` without a different address returns its existing active assignment;
an explicit request for another address fails. The queue locks both the source
file and its bookkeeping module, so different addresses in the same file cannot be assigned concurrently.

- `init --exclude VA` is repeatable; `--exclude-file PATH` reads one hexadecimal address per line with
  optional `#` comments. `--skip-pattern REGEX` controls the reason filter; an empty pattern disables it.
- Only existing-source open work is pooled. The repository's blocked functions, library list and live
  public claims are excluded. Candidates rank by attempts, size band and an owner-specific stable shuffle.
  Read `task.py` and native evidence to judge suitability; note filters do not prove compiler provenance.
- `refresh` updates the candidate/claims snapshot without changing the baseline or losing history.
  Claims are also rechecked before reservation through the repository's claims API/cache. Unavailable
  claims stop initialization/reservation unless the run was explicitly initialized with `--allow-offline`.
- `finish OWNER match|fail|skip --note TEXT` **records** the outcome. It does not build, verify a match,
  revert edits or change public PR claims. Restore failed edits yourself; verify successes with the
  production checker, gate and target audits before recording `match`.
- `status` prints the full ledger and counts. A single owner may rotate through failures or obtain
  several matches; every assignment stays in history, and distinct addresses are counted once.
- After a completed module's owner finishes, a coordinator can authorize sequential reuse with
  `claim OWNER ADDRESS --reuse-completed-module`. Active source/module reservations remain blocked.
- For the progress-based regression rule in `SESSION-START.md`, use
  `handoff OWNER FRESH_OWNER --report /absolute/path/report.md --note TEXT` while the old reservation
  is active. This atomically records the predecessor as failed and reserves the **same address and
  module** for a previously unused owner, preserving both records and the module lock. First stop the
  old worker, preserve best/latest evidence and restore its production edits; recheck public ownership
  before dispatching the replacement. The command requires a nonempty report but does not inspect
  its truth, restore source, recheck public claims, archive the attempt or start/stop agents.
- After performing a rebase separately, `set-base REF` records the new validation baseline. It requires
  all active assignments to be finished and the new base to be an ancestor of HEAD. It does not run Git rebase.
  Add `--reconcile-merged` when upstream has merged targets during the run: matched addresses already
  in that baseline become superseded `skip` records, retaining their prior verified outcome and notes.
  They remain in history and no longer count toward the new-match gate. Refresh the candidate pool and
  give those producers replacement functions only when the current contract permits replacements and the requested number of new matches is still unmet.

Keep shared-header edits coordinated separately. This local queue does not replace the repository's
draft-PR claim workflow. Historical `rotation-state.json` files use a different schema; initialize a new
run with this tool instead of feeding it old scratch state.

## Frozen-baseline gate

Read expected addresses from a completed queue run:

```bash
"$task_matching_python" "$task_matching_tools/batch_gate.py" \
  --repo "$task_matching_repo" --run "$task_matching_run" \
  --require-matches 10 --output "$task_matching_run/gate-1"
```

The match count is optional and arbitrary. Without it, the expected set comes from all matched
assignments in the run. Active assignments block a final gate; `--allow-active` permits an explicitly
intermediate check. `--base REF` overrides the run's validation baseline for that invocation.

The gate also works without a queue. Supply `--base REF` and repeat `--expect VA`, or use
`--expect-file PATH` with hexadecimal addresses and optional `#` comments. There is no dependency on
an old run ledger or a hard-coded ten-address list.

The tool includes committed changes, staged/unstaged edits and new untracked contribution files.
It rejects files outside the repository's allowed contribution paths and targets already present in
the baseline. It then invokes the chosen checkout's `affected.py` and `gate.py`, preserves every
baseline manifest address, and rejects both missing and unexpected new passing addresses.

Outputs: `summary.json`, `gate.json`, `gate.log`, `keep.txt`, `changed.txt`, `manifests.txt` and
`diff-check.log`. Exit 0 means the gate, exact new-address set and tracked-file whitespace check passed;
1 means validation failed; 2 means bad inputs/setup. Reports distinguish baseline address preservation
from compilation of the affected functions; the tool does not rebuild the entire repository.

Masked-target audits remain separate. Run the repository's added-assembly check before submission,
after committing the proposed files:

```bash
"$task_matching_python" "$task_matching_repo/tools/ci/asm_check.py" BASE_SHA HEAD
```

## Data-driven target and ABI audits

```bash
"$task_matching_python" "$task_matching_tools/audit_matches.py" \
  --repo "$task_matching_repo" --spec "$task_matching_tools/examples/audits.json" \
  --output "$task_matching_run/audit-1"
```

Adapt the example into a new specification for your targets. `--image PATH` overrides the default
`work/SporeApp.analysis.bin`. The tool continues across failed functions by default; `--fail-fast`
stops at the first failure. It writes metadata-only `report.json`; exit codes are 0 for all passing,
1 for failed audits and 2 for input/setup errors.

The specification is a JSON object with `"schema_version": 1` and a nonempty `"functions"` list.
Each function supports:

| Key | Meaning |
| --- | --- |
| `address` | Required retail VA. Hexadecimal strings may have a `0x` prefix; JSON integers are numeric. |
| `symbol` | Optional exact compiled symbol; otherwise bind the production marker using the fingerprint's size. |
| `flags` | Optional exact expected selected flag list. This checks the production profile; it does not override it. |
| `relocations` | Every COFF operand: `offset`, exact `symbol`, `kind` (`DIR32` or `REL32`), retail target VA and optional `addend` (default 0). Wrong symbols, targets, kinds, addends or omitted relocations fail. |
| `literals` | Non-relocated masked words: `offset`, `value`, optional `width` (default 4; 1/2/4/8 supported). Both compiled and retail bytes must encode that value. |
| `instructions` | Assertions on the selected compiled function. Supports `exact`, `prefix`, `suffix`, `contains` as lists of `[mnemonic, operand_text]`, and `returns` as the exact set of cleanup byte counts (plain ret is 0). |
| `checks` | Apply instruction assertions to a compiled helper (`object_symbol`) and/or native callee (`address`, optional `size`; otherwise use its fingerprint size). Each check has its own `instructions`. |
| `tables` | Verify native vtable identity: `address` and a `slots` object mapping slot indices to target VAs. Slots are four bytes. |
| `image_values` | Verify a native constant/string: `address`, `kind` (`uint32`, `float32`, `utf8`, `utf16le`) and `value`. String checks include a trailing NUL. |

Every masked byte must be covered by a relocation or literal specification, including merged mask
ranges and address literals with no COFF relocation. A function without masking must match all raw
bytes. Other relocation kinds are rejected rather than silently accepted. Native helper instruction
checks use the exact stated/fingerprint extent and require it to decode completely.

For offsets, widths, cleanup counts, addends and literal integer values, use JSON integers or
`0x`-prefixed strings. Instruction text follows the checkout's Capstone rendering. Assertions test
what the specification actually states; manually review receiver/argument/return contracts, object
bounds and uncovered behavior. Neither a fingerprint nor a few instruction assertions prove complete
behavioral equivalence. No emulator PASS is inferred.

## Verification and maintenance

Run the regression suite without Wine or game files:

```bash
python3 -m unittest discover -s /home/d/Documents/spore/tools/tests -v
```

The tooling branch also supplies compiler-cache regressions, using fake compilers and temporary
header trees without Wine/game files:

```bash
python3 -m unittest discover -s /home/d/Documents/spore/spore-codex/tools/difftest \
  -p test_compile_cache.py -v
```

Safeguard implementation verification: **50 shared-tool regressions and 29 compiler-cache
regressions pass**. Real Wine checks reject the historical wrong-method edit before compilation,
reproduce the R18 98-byte receiver match with scratch-baseline parity, verify legacy-helper
cache miss/hit/fresh/VC7.1 behavior and pass a shared native audit. Exact source versions and
evidence are in the [implementation report](/home/d/Documents/spore/shared-reviews/tool-safeguards/implementation-report.md).

Initial verification: **11 regression tests passed**. Real-checkout smoke tests initialized a fresh
candidate snapshot, passed **101/101** affected rows with all **63,672** baseline addresses retained
and the exact ten expected additions, and passed **3/3** data-driven example audits (raw bytes,
relocations, a literal vtable, helper/callee instructions and table identities). These are historical
validation results; future runs must validate their own base and targets.

The tools remain local outside the ready PR and use the repository's matching APIs. If those APIs or
manifest formats change, review compatibility before reuse. Keep run artifacts inside ignored `work/`
directories; do not put analysis images or generated game-derived diagnostics in this tools folder.


## Common result schema and unified CLI

New runs can use [spore-match](/home/d/Documents/spore/tools/spore-match) with the prepared checkout's Python. It routes existing queue, experiment, gate, audit, archive and issue commands unchanged, and adds `doctor`, a strict v2 result contract, read-only legacy adapters and evidence-checked resumable completion. Existing tools/APIs remain available; no archive migration or lesson replacement is required.

[Usage, compatibility and completion requirements](/home/d/Documents/spore/tools/spore_match/README.md) · [Result schema](/home/d/Documents/spore/tools/spore_match/schemas/result-v2.json). Use `result init` for new result files, `result validate` before integration and `result normalize` to create a separate view of an older result. Missing checks remain unknown. Completion prepares a plan by default; `--apply` imports/classifies after pinned evidence and current production checks pass, and `--resume` recovers without duplicate counting. It does not publish claims or change source, branches, queue state or PR readiness.

`spore-match archive similar` searches historical attempts across functions by the observed remaining mismatch and returns the evidence for each result. [Archive usage](/home/d/Documents/spore/matching-attempts/README.md#look-across-functions-by-the-remaining-difference)


## Curated shareable cases

For a one-line claim-release handoff, use `spore-match note preview`. Use `note check-release` to refresh claims and open PRs, and `result closeout-status` to see which reviewed attempts are archived and classified. [Public note and release workflow](/home/d/Documents/spore/tools/spore_match/README.md#public-nonmatching-notes-and-release-checks)

The unified CLI now provides `case init`, `case preview`, `case export`, `case validate`, `case list` and `case schema`. [Workflow and privacy boundary](/home/d/Documents/spore/tools/spore_match/CASES.md) · [Public case schema](/home/d/Documents/spore/tools/spore_match/schemas/case-v1.json) · [Portable examples](/home/d/Documents/spore/shareable-cases/README.md). Private archive reports, diagnostics, attachments and review bindings remain local. Export requires review of the exact public payload and creates only the case, rendered README and integrity checksums. Reading or exporting does not alter the archive, issue counts, source or PR state.
