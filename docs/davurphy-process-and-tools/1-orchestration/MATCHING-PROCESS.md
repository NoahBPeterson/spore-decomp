# Matching preparation and run control

Use this for future **authorized** matching work. Process maintenance does not start or resume a run.
The EH trial stopped on 2026-11-17 remains stopped; its fixed assignments and evidence are historical.

Use the current [bounded strategy](MATCHING-STRATEGY.md): three workers, a four-repair
ceiling, a coordinator checkpoint after two repairs, stricter readiness and reviewed
early completions, unless the user specifies otherwise. These are preparation defaults,
not permission to launch a run. Completed results and old contracts are not rewritten.

## Freeze the run contract first

Write `run-contract.json` before selection. Record the user's objective (accepted matches or function
attempts), requested count, model/reasoning, worker count/concurrency, functions per worker, repair
budget, replacement/retry policy, acceptance checks, and stop condition. Quote or link the instruction
that supplies each limit. Keep unspecified preferences explicit rather than deriving them from an old run.
Numerical defaults in SESSION-START or historical reports apply only where the current request leaves
them unspecified. A one-pass contract disables success quotas, progress extensions, extra levers,
replacement candidates and second-pass handoffs unless the user explicitly authorizes them.

The coordinator owns selection, evidence retrieval, resource assignments, integration and final review.
Workers own their assigned repairs. Start new workers only within the requested worker/concurrency limits.

For an attempts target, freeze whether a function satisfies it on a **repair launch** or a
**valid comparison**. A launch includes a compiler-cache evaluation; setup and unchanged controls
have separate events. Do not choose the denominator after seeing results.

## Select for evidence readiness, then group files

Refresh upstream, matched/proven status, public claims and every open PR's title, body and complete
diff, including drafts and other batches under our account. Run `task.py` for each proposed function.
Save these checks before candidate-specific analysis. After ownership is verified, the coordinator may
perform read-only readiness research and unchanged-source baseline builds before publishing a claim.
Recheck current ownership before freezing the roster; publish and verify indexed draft claims before
worker dispatch, source/header/bookkeeping edits or any candidate-variant compilation. Each worker
confirms ownership again before starting its function. An overlap discovered after a fixed roster is
frozen is parked unless the current contract explicitly permits a replacement. This does not waive any
stricter current repository ownership rule.

Treat `task.py` rows marked `same shape as` as open candidates. Check them against fresh upstream coverage and live claims. When `check.py` records a byte-exact match, include the manifest entry and its resolved row removal from `match/shape_only.txt`. The project credits these fixes under **names fixed**, separately from its new-function totals. The local gate requires only the row deletions for the batch's new matches and preserves all other lines. [Upstream shape-only change](https://github.com/NoahBPeterson/spore-decomp/pull/501)

Run the [upstream path check](#check-upstream-paths-before-publishing) before pushing a shape-only cleanup. At upstream commit `3057b8fbd`, the PR filter rejects `match/shape_only.txt` even when local validation passes. Keep the valid commit local if the current allowlist still blocks it. [Upstream PR file filter at that commit](https://github.com/NoahBPeterson/spore-decomp/blob/3057b8fbdf3fcbd258979fe0fbb5943e7509fe7c/tools/ci/pr_files.py)

Use EH signatures, size and normalized difference as search signals. Rank the eligible functions by:

1. **Ready:** the current native cleanup actions, source lifetimes and needed profile are supported;
   one concrete repair can be described before editing and is testable with the approved driver/scope.
2. **Needs investigation:** an unresolved hierarchy, helper identity, ABI, extent or independent
   residual remains. Record that distinction and place it behind ready candidates for an easy batch.
3. **Blocked:** ownership, incomplete source/build, or unverifiable inputs prevent work. Leave it unassigned.

An unresolved semantic refutation is not a register-scheduling lead. Before calling a
candidate Ready, identify the actual native-backed correction and include it in the
initial bundle. Check the necessary intrinsic declarations/includes and any extra
change regions before dispatch. If these remain unknown or outside the permitted
driver, classify Needs investigation; a small byte difference is not sufficient.

A saved reconstruction that already restored EH but retained a register/schedule/extent residual is
evidence of more work. Identify the remaining distinction and any changed context before calling it
an easy frame fix. Old failures are not permanent blacklists. Replaying a supported prior repair once
is allowed in an attempts trial; historical failure alone does not justify parking it.

Rank functions before packing worker batches. Do not fill a convenient source file with lower-readiness
functions merely to reach twenty. Preserve the requested scope and expose any shortage of ready candidates.
When the current contract forbids replacements/returns, a frozen roster cannot be changed merely because
functions are difficult. An explicit user-authorized replacement or return policy controls other runs;
do not infer that authorization from failure or historical handoff rules. The stopped trial's roster
remains frozen.

Assign each source together with its private headers and module bookkeeping. Check include/dependency
users and all open-PR file overlaps before authorizing header changes; reserve every affected resource.
A filename match or a single literal include search alone does not prove header exclusivity. If several
assigned sources share a mutable dependency, give them one owner or schedule an explicit sequential
handoff. Shared headers need coordinated ownership and preservation gates for all affected users.

Use [run_ledger.py](/home/d/Documents/spore/tools/run_ledger.py) for a **fixed grouped roster**;
its [operating guide](/home/d/Documents/spore/tools/RUN-LEDGER.md) defines contracts, resource
reservations, exact-PR binding, worker limits and event accounting. One worker can reserve and attempt
all its siblings without rotating a single-address claim. Initialize only in a new directory after
current eligibility checks, publish the roster's draft claim, then bind that exact indexed PR against
a fresh complete `eh_scan.snapshot_ownership` snapshot. Recheck ownership at baseline and repair
launch. An unrelated PR under our account remains a conflict. The ledger never publishes claims,
checks matched status, starts agents or restores edits for you.

The coordinator may share a fresh complete snapshot across workers while it remains
within the ledger's 120-second window. A refresh may reuse an immutable full PR diff
only after live claims and fresh detailed PR metadata establish identical head/base
SHAs and diff statistics. Titles, bodies, new drafts and resource overlaps remain live
checks. `snapshot_ownership(previous=...)` records this provenance; never refresh a
timestamp by hand or treat an API failure as availability.

The older [matching_queue.py](/home/d/Documents/spore/tools/matching_queue.py) is for **single-address
rotation**. It permits one active address per owner and does not exempt the run's public claim.
Do not use it to reserve a twenty-function grouped assignment. Choose the workflow before dispatch;
neither tool's historical state should be migrated or reinitialized.

## Prepare a usable evidence packet before dispatch

The coordinator prepares this packet; a list of links alone is insufficient. Keep private native
evidence beneath the checkout's ignored `work/`. Record unavailable facts as unknown.

```text
Address / intended function / owner / contract and repair budget:
Frozen upstream SHA / source and private-header paths and hashes:
Ownership check time / public claim PR / complete open-PR evidence:
Unchanged check / selected compiler / complete flags and provenance:
Native target size / normalized diff / unmasked matching and compared bytes:
Native receiver, arguments, return and stack cleanup:
EH handler / FuncInfo / state-to-cleanup graph / cleanup target identities:
Supported object offsets, base/member lifetimes and vtable phases:
Prior variant/report / its actual flags and source context / remaining residual:
Readiness tier and reason / missing evidence or independent remaining levers:
c2scope readiness run (register or instruction-count residual) / readiness.md path / chosen edit:
ONE prospective repair bundle / source regions / justified profile changes:
Expected source definition, full declaration and compiled symbol (or reviewed rename):
Expected effect / facts that would refute the hypothesis:
Baseline snapshots / restore boundary / affected manifests and header users:
Required native target, literal, hierarchy/table and EH acceptance evidence:
```

Keep the frozen upstream SHA separate from each attempt's effective source/header baseline. When a
banked sibling changes a shared file, refresh impacted packet hashes, selected profile, source binding
and unchanged controls before the next function. Preserve the sibling in the restore boundary.
Reuse pinned readiness/baseline evidence only when source, headers, flags, compiler and target
identities still agree and the current contract permits reuse; ownership checks still occur at the
required transitions. Distinguish coordinator preparation from worker controls in the ledger.

Use the actual native unwind actions to establish lifetimes; do not invent a guard just to force EH.
When a measured difference remains, search [cross-function archive evidence](/home/d/Documents/spore/matching-attempts/README.md#look-across-functions-by-the-remaining-difference)
using that specific difference. Check the best result against the current source, compiler, flags
and cleanup graph before including a historical change in the proposed repair bundle.
Include all already-supported requirements in the initial repair bundle. For example, a lifetime
reconstruction and `/GS-` may belong together when native has no cookie. Confirm types/layout and the
native profile first; neither `/GS-` nor any other flag is a universal recipe. Do not spend the sole
repair on a source-only subset whose missing profile requirement is already known.

### c2scope register evidence

c2scope ([TOOLS-INVENTORY.md](TOOLS-INVENTORY.md#c2scope-readiness-evidence)) traces how cl 15.00 assigns
registers. Its model can name the source edit that gives each variable the original's register. Adopted
2026-11-25 for coordinator readiness research: the user said "Yes, add them".

[C2SCOPE-ORCHESTRATOR.md](C2SCOPE-ORCHESTRATOR.md) is the coordinator's guide, for any model:
- who can run c2scope;
- which uses are decided;
- the per-block reading;
- how c2scope-r1 briefed its workers;
- steering constructs.

The handoff from that batch is [C2SCOPE-R1-NEXT-SESSION.md](C2SCOPE-R1-NEXT-SESSION.md).

When a VS2008 function's residual is register assignment, scratch registers or an instruction-count
difference, the coordinator runs `c2scope_readiness.py` on the unchanged source. It is an unchanged-source
compile, so it is allowed before the claim. It builds no variant. Record the `readiness.md` path and the
`summary.json` hash in the packet. The prospective repair is then one C++ change that carries out one
`rasim want` edit. Name the edit. The expected effect is that the `regmap` WANTS rows get their registers.
The refuting fact is that the compiled repair's `regmap` still shows them.

- c2scope output is a model reading of an unscored compile. It is not a valid comparison, a repair launch,
  a matching-byte measurement or acceptance evidence. Compile the repair through `experiment.py` after the
  claim. Acceptance still needs production `check.py` MATCH and the audits.
- Use the full `regmap` before choosing an edit. `rasim need` on a hand-picked constraint can leave other
  values in the wrong register. In the 2026-11-25 trial, two of five such leads for `0x00ec6ea0` dropped
  out once all four WANTS rows were included.
- `rasim want` edits are abstract (`ref:V:B`, `pref:V:REG`, `before:A:B`). Prefer one marked
  "no other register changes". Rules marked `[I]` are inferred, not confirmed.
- `scratch` says when a register is assigned in a phase rasim does not model (RewriteAsReal). It then
  offers no edit, and the value often follows a Color value's edit.
- For an instruction-count difference, `icount`'s verdict class and its lever in c2scope's
  `docs/c2/icount.md` are a lead. Read the original at that line first.
- `judge.py` EQUIVALENT is supporting evidence only. MISMATCH or UNKNOWN refutes nothing until confirmed:
  it does not simplify `x | 0xffffffff`, so `0x00ec6ea0` reads as MISMATCH although its equivalence passes.
- Not covered: `/vc71` (cl 13.10) until it is set up. The sweep and realisation tools (`rwsweep`, `tsweep`,
  `helpersweep`, `realize`, `effectmine`) compile variants. Whether workers may use them, and how such
  compiles count against the repair budget, is not decided. Output of `lift.py` or `il2c.py` is never
  source for the checkout.

## Check the target before the candidate compile

Preserve exact pre-attempt source/header/bookkeeping snapshots, including earlier accepted sibling
changes. Verify a single-body edit with the shared source guard; declaration/layout bundles need explicit
allowed regions and unchanged-surrounding-source assertions. Keep helper definitions before the target's
standalone `// @ 0xADDRESS` marker. Immediately below that marker must be the reviewed target declaration.

For method-body experiments, use [experiment.py compile](/home/d/Documents/spore/tools/experiment.py)
with explicit `address`, complete `flags`, frozen `symbol`, `target_definition` and `target_declaration`
in the specification. It enforces [target_preflight.py](/home/d/Documents/spore/tools/target_preflight.py)
on the guarded candidate before any C++ build, independently runs the checkout's `slice.find_symbol`
and requires its result to equal the frozen symbol. It verifies actual source/flags/compiler/object
receipts and pins successful sidecars; original, scratch control and candidate must share dependency
identities. Fixed-roster runs pass `--ledger`, `--attempt-id` and `--ownership-snapshot` so controls and
repair launch/evaluation are recorded automatically. See the operating guide for the exact sequence.
Linked/LTCG/stub and assembly-transcription routes reject before builds; a global-manifest fallback
target fails closed at unchanged object selection. Those unsupported routes need a reviewed
production-equivalent driver. Source reservation and common compiler identity are checked across
the comparison, with only the documented scratch include mapping permitted. Use the explicit live
`--refresh-launch-ownership BRANCH` option when controls may outlast the initial snapshot.

For layout or multi-region bundles, use an explicitly reviewed safe-compiler driver with the same
preflight, independent symbol selection, input/receipt checks and ledger ordering. The source-guard
API alone does not implement those build checks. The checkout's legacy `check.py` remains an unchanged
baseline/final-production check; its legacy compiler path is insufficient provenance for a scored
candidate repair. Standalone preflight followed by that legacy path does not supply the missing
receipt. Run standalone preflight on those custom drivers' reviewed candidates.

Preflight checks the reviewed candidate.
It checks the candidate hash, full declaration, unique marker and both checkout source-name helpers
(`_def_name_after` and `marker_names`), rejecting additional names introduced by address comments. A rejected source-only preflight may be corrected before the candidate compile; retain the
rejection. Unsupported syntax requires explicit review rather than a claimed PASS. After compilation,
also verify the exact object symbol, target extent and calling convention before counting the comparison.
A source-only PASS means the unexpanded spelling agrees. The helper does not run the preprocessor or
`find_symbol`: macros from the source, includes or command-line definitions can change names/types, and
manifest/slice records can take precedence during object selection. Record relevant macro/preprocessing
context and review it when it affects the declaration. For example, `#define Target Other` can change
`Target::~Target()` despite a lexical PASS. Always compare the actual selected object symbol and extent
with the frozen expected symbol or prospectively approved rename; never replace the expectation with
whatever the resolver returned. Source preflight does not prove ownership, semantics or ABI correctness.
LF and CRLF are supported with exact raw-byte hashes; bare CR is rejected. The controlled helper reader
uses the same universal-newline view as the checkout's ordinary file reader.

**Join review to actual compiler input.** Before launching the repair, freeze the candidate path/content
hash, complete effective flags and relevant header hashes. Recheck immediately before invocation and
compare them with the safe-compiler receipt and its referenced successful-build sidecar afterward.
The receipt identifies compilation/cache state, key, object and sidecar; the sidecar records source/path
hash, effective flags and dependency hashes. Retain both with preflight and equality/mismatch evidence.
Failed compiles may have no successful sidecar: preserve the log, available receipt and pre-invocation
input snapshots, and keep unknown provenance unknown. A receipt/sidecar for another file,
changed body, header or profile does not test the reviewed repair. If a controlled scratch copy is used,
record the path mapping and allowed include-root changes, verify its exact candidate content, and prove
unchanged-source context parity; content equality alone does not establish include-context equivalence.
A mismatch leaves the intended hypothesis untested and is classified separately, even if its fingerprint
passes. Do not attribute or accept that result as the reviewed repair.

For a one-pass contract without an explicit retry exception, record the repair slot when a candidate compilation is launched. A failed
build or wrong-function binding does not grant another candidate compile. Unchanged-source controls
and repeated validation of the identical candidate are separate from extra repair variants. Fixing
tool setup without changing the candidate is allowed, with the failed setup preserved. Source/flag
changes after the candidate compile consume another repair and require the contract to permit it.

On failure, preserve the variant, exact diff, flags, compiler receipts, measurements and explanation;
restore only that attempt's changes. A fingerprint pass proceeds to independent masked-target,
literal, complete hierarchy/vtable, ABI and EH funclet/FuncInfo/unwind review. In a one-pass run with no authorized additional repair/return, a
failed acceptance review ends that candidate; a semantic correction is another repair, not validation.

## Bounded continuation and scheduling

For the revised four-repair contract, set `repair_checkpoint_after: 2` and
`require_early_stop_reason: true`. Before repair three, review the first two actual
comparisons and record a distinct prospective hypothesis, its native evidence and
expected effect with the ledger's `checkpoint` command. A checkpoint is a review of
continuation, not an extra repair budget. Stop at the first PASS. A flat score can
still justify a genuinely different evidence-backed direction; repeated cosmetic
spellings cannot justify filling all four slots.

A nonmatch ending below its ceiling needs a categorized concrete stopping reason
and preserved evidence. Review that reason before counting the outcome toward a
conditional assignment. Awarding the tenth after two completed outcomes is load
balancing, not proof that the fastest finisher is the strongest solver. Require the
same result/evidence quality for an early failure as for a full-budget failure.

Run legacy gates/checks serially through `validation_lock.py`; the batch gate and
kit wrappers share a per-checkout lock to avoid partially written object caches.
Fresh guarded worker builds can remain parallel. Completion may normalize only
explicit include-path spellings with proven path/context identity, retaining raw
receipts and all other flag/provenance checks. Do not weaken native acceptance or
ownership checks to reduce coordination time.

## Keep the denominators honest

Keep the v2 result schema. New ledger results require canonical `extensions.process` with `state`
and integer `repair_count`; v2 validation enforces state/outcome/check consistency and ledger completion
joins the count and final result to recorded launches/evaluations. Historical run-specific extensions
remain readable without rewriting them. `unstarted` exists only in the roster, never a fabricated result.

| State | v2 outcome | Meaning |
| --- | --- | --- |
| unstarted | No result | No function attempt begun |
| interrupted | incomplete | Stopped before a terminal outcome; repair count may be zero |
| parked | skipped | No repair launched; concrete ownership, source/build or semantic blocker |
| invalid | incomplete | Launched repair did not test the hypothesis, e.g. build failure or wrong binding |
| valid_failure | no_match | Intended repair compiled and compared correctly, with a negative full fingerprint |
| fingerprint_match_pending | match | Fingerprint passed; acceptance checks remain unknown |
| rejected_match | no_match | Fingerprint passed but an acceptance check failed |
| accepted_match | match | Production, affected preservation and full native contract/EH checks passed |

Accepted results require true production, affected-gate and target-ABI checks, with no failed canonical
check. Pending results retain unknown acceptance checks and no failed check. Rejected results identify
a scratch fingerprint pass and failed acceptance, including final production failure. These validate
assertions; they do not perform the audits.

Report assigned and reviewed functions, launched repairs, valid target comparisons, invalid work,
parked/interrupted/unstarted functions and accepted unique matches separately. A baseline, frame
improvement or parked review is not a completed repair. A compiler/binding failure is not a negative
test of the intended source hypothesis. Keep count units visible in status messages and final reports.
Use ledger launch/evaluation events for these totals, including separate invalid and in-flight counts;
historical archive/issue aggregates retain legacy mappings and cannot supply the new denominators.

At a user stop, halt workers, preserve in-flight evidence, restore unsuccessful/unfinished edits, and
save a partial summary. Preserve banked verified changes and prior branches. Release unfinished
reservations and claims; close a claim-only draft with no accepted changes. Remove unfinished addresses
from every claim-producing title/body/diff source, publish and verify the refreshed index. Keep verified
siblings and their claims when retaining a partially successful draft. Do not start replacement workers,
new experiments, production audits or bulk archive work after the stop. Save the stopping
point so any later continuation requires a new instruction and fresh ownership checks.

The [stopped trial report](/home/d/Documents/spore/spore-codex/work/scratch/runs/eh-single-pass-200-20261117/stop-report.md)
supports these preparation changes. It does not establish a causal model, speed or success-rate comparison.

## Check upstream paths before publishing

Keep the local match and shape-only checks. Before each authorized push, check the committed PR diff against the current upstream base branch's `tools/ci/pr_files.py` allowlist. The checker resolves upstream and the outgoing commit to exact SHAs and compares the outgoing commit with their Git merge base. It reports rejected paths and stops publication if the upstream policy is unavailable or its filter format needs review.

The kit's `openpr.sh` performs this check. For a manual push, run the following in the contribution checkout after verifying `origin` is your fork. Use the PR's actual upstream `--base` branch if it differs from `main`.

```sh
outgoing=$(git rev-parse --verify HEAD) &&
branch=$(git symbolic-ref --short HEAD) &&
python3 /home/d/Documents/spore/tools/prepublish_paths.py --repo . --base main --head "$outgoing" &&
git push origin "$outgoing:refs/heads/$branch"
```

If the check reports a blocked path, keep the checked commit local for review, including any shape-only row deletion.
If upstream CI explicitly uses `core.quotePath=false`, pass `--upstream-quote-path false`
to the checker or set `UPSTREAM_QUOTE_PATH=false` for `openpr.sh`.
