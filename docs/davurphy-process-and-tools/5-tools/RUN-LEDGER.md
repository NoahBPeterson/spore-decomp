# Fixed-roster run ledger

This is a prospective operating guide. It does not authorize matching. The stopped EH trial stays
stopped, and its roster, claims, source, results and evidence are not migrated into this ledger.

Use `run_ledger.py` for grouped assignments whose functions are chosen before dispatch. Use
`matching_queue.py` for one-address-at-a-time rotation instead. The queue returns the current active
assignment to its owner; an explicit different-address request fails. Neither tool publishes claims.

## Contract and resources

Before selection, save the full user contract described in
[MATCHING-PROCESS.md](/home/d/Documents/spore/MATCHING-PROCESS.md). In addition to those instructions,
the executable ledger requires these keys (dummy two-function illustration):

```json
{
  "mode": "fixed_roster",
  "github": "OWNER/REPO",
  "function_count": 2,
  "functions_per_worker": 2,
  "worker_count": 1,
  "max_active_workers": 1,
  "max_repairs_per_function": 1,
  "attempt_unit": "repair_launch",
  "allow_handoff": false
}
```

`attempt_unit` is `repair_launch` or `valid_comparison`. Both total launches and valid comparisons
are always reported, along with unique functions satisfying the chosen unit. A cache hit is still
an evaluation of the launched candidate. Setup/control failures and identical-candidate validation
are separate events; they never inflate repair counts. No tool infers a retry from a failure.

For the revised bounded strategy, use four as the ceiling unless the user changes
it, plus `repair_checkpoint_after: 2` and `require_early_stop_reason: true`.
Old contracts without these options retain their behavior; never retrofit them
into completed or stopped ledgers.

The roster is an array, with one distinct address per row:

```json
[
  {"address":"0x00001000", "owner":"worker_01", "source":"src/game/Example.cpp",
   "module":"match/slices/example", "headers":["src/game/Example.h"],
   "bookkeeping":["match/slices/old-example/nonmatching.txt"]},
  {"address":"0x00001010", "owner":"worker_01", "source":"src/game/Example.cpp",
   "module":"match/slices/example", "headers":["src/game/Example.h"],
   "bookkeeping":["match/slices/old-example/nonmatching.txt"]}
]
```

These are fictional addresses/paths, not candidates. `source` must exist. `module` identifies the
actual bookkeeping directory. Each row reserves its source, explicit headers and that directory's
`manifest.txt`, `nonmatching.txt`, `partial.txt` and `equivalent.txt`. Same-owner siblings may share
resources; different owners may not. Include all mutable dependencies after reviewing their users;
the ledger cannot discover omitted dependencies or prove that a private header is exclusive.
Use `bookkeeping` to reserve fallback manifests and every old note file that final integration will
touch. The production checker can update multiple modules; the conventional four paths are not an
exhaustive list. Discover them before dispatch, or keep integration coordinator-only with fresh
resource/PR checks and no concurrent edits to any affected resource.
Coordinator selection still requires fresh upstream/matched/proven status and `task.py` for every
address. Ownership snapshots alone do not establish unmatched status.

## Reserve, publish, bind, activate

Generate complete fresh snapshots using the shared `eh_scan.snapshot_ownership(project, branch,
new_directory)` API; it fetches the claim index and all open PRs, including drafts, titles, bodies
and full diffs verified against GitHub file/line counts. This is a live network action only during
authorized work. Retain each new snapshot directory. The ledger verifies project, freshness
(120 seconds), PR diff consistency and ownership conflicts. It consumes this evidence; it does not
refresh it or attest to a hand-edited snapshot's completeness. Refresh again whenever stale.

With the environment variables from TOOLS-INVENTORY.md and a separate new ledger directory:

```bash
"$task_matching_python" "$task_matching_tools/run_ledger.py" \
  --repo "$task_matching_repo" --run "$task_matching_run/ledger" init \
  --base "$task_matching_base" --contract "$task_matching_run/run-contract.json" \
  --roster "$task_matching_run/roster.json" --snapshot "$task_matching_initial_snapshot"
```

At initialization all rows must be unclaimed and free of PR resource overlap. Publicly publish the
draft claim using the current repository's supported claim format, verify it is indexed, then obtain
a **new** complete snapshot and bind the exact PR number:

```bash
"$task_matching_python" "$task_matching_tools/run_ledger.py" \
  --repo "$task_matching_repo" --run "$task_matching_run/ledger" bind-claim \
  --pr "$task_matching_pr" --snapshot "$task_matching_claim_snapshot"
"$task_matching_python" "$task_matching_tools/run_ledger.py" \
  --repo "$task_matching_repo" --run "$task_matching_run/ledger" activate worker_01
```

Binding requires every roster address indexed under that exact open PR, its head in the current run
branch's history, and no other PR's claim, address mention or resource overlap. Another PR under our
account gets no exemption. Local reservations do not change the public index. Start actual workers
only after binding, within the contract's model, effort, assignment size and concurrency limits.
Keep the bound claim a draft until final review. Renames/copies, mode-only and binary changes reserve
both Git paths; unsupported/ambiguous diff paths make availability unknown.
`activate` tracks permission locally; it does not create an agent.

## Score and finish

For a method-body change, `experiment.py compile` requires the exact guarded source/body hashes,
literal replacement, address, **nonempty complete flags array**, frozen mangled `symbol`, expected
source `target_definition` and full `target_declaration`. For example, the last three fields might be
`"?Clear@Example@@QAEXXZ"`, `"Example::Clear"` and `"void Example::Clear()"`; review the actual target.

```bash
"$task_matching_python" "$task_matching_tools/experiment.py" compile \
  --repo "$task_matching_repo" --source "$task_matching_source" \
  --spec "$task_matching_run/experiment.json" --output "$task_matching_run/compiled-1" --fresh \
  --ledger "$task_matching_run/ledger" --attempt-id "$task_matching_attempt" \
  --ownership-snapshot "$task_matching_attempt_snapshot" --refresh-launch-ownership main
```

The runner validates the edit and preflight before C++ compilation, checks production versus scratch
control parity, and independently runs the checkout's `slice.find_symbol` on all three objects.
The supported route is ordinary COFF: linked/LTCG/stub routes and assembly transcriptions reject
before builds. The gate normalizes slash/dash options in explicit flags and `CL`/`_CL_`, and rechecks
before every compiler dispatch, including after a live ownership refresh. A target needing the
production checker's global-manifest fallback fails closed on
the unchanged build. These routes need a separately reviewed production-equivalent driver; a frozen
symbol never bypasses the actual selector.
It verifies the safe compiler's source/path/hash, effective flags, compiler, object and dependency
sidecars. It pins copies of successful sidecars and preserves failed-build logs/available receipts.
The actual production source must equal the row's reserved source under the locked ledger at baseline
and launch. The launch retains that binding plus the separate scratch candidate and input proof.
Production/control compiler packages and environment must agree; only the reviewed added include root
may differ. Scratch control and candidate use identical complete compiler identities. Known frozen
headers are rechecked before launch, then receipts/sidecars are checked afterward.
The production baseline is never edited. `--fresh` rejects cache reuse; without it, verified cache
reuse is permitted and remains a launch. Scratch flags include the recorded original-parent include
root; source and dependency parity are checked. A frozen symbol is an expectation, not a selector
override that could hide an incorrect production binding.

The runner records baseline/control separately and records the repair **immediately before** calling
the compiler/cache, after input/setup checks. Control-start evidence and the completed parity proof
are separate immutable files. Ownership must still be fresh at that transition. The explicit
`--refresh-launch-ownership BRANCH` option performs a new full live `eh_scan` snapshot after controls,
outside the ledger lock, then rechecks inputs and binds that snapshot at launch; use the project's
actual upstream branch. It does not rebuild controls. Without that option, stale ownership fails
closed before launch. A failed refresh is setup/control work, not a repair. A wrong binding, failed build or receipt
mismatch after launch records an invalid repair and consumes the single-pass slot. One exception (user decision,
2026-11-30, KIT-DECISIONS-20261130.md item 1): when a checkout input changes while the candidate compiles, the
runner throws the result away (`InputsChangedError`) and writes `"discarded": "inputs_changed_during_compile"`
with its refusal in `repair-evaluation.json`. The ledger accepts that mark only with one of the runner's four
input-change refusals, from the launch's own output folder. The launch stays recorded, with its evidence and in
`repair_count`, but it uses no budget: not `max_repairs_per_function`, not the checkpoint threshold and not the
distinct-launch count. `summary` reports `counted_launches` and `discarded_inputs_changed`. To stop the cause,
the comparison holds the checkout's `validation_lock` shared from its first build to the candidate's last input
check, and checkout writers (`check.py` integration, bundle pre-test, apply and revert) hold it exclusively, so
a write waits for every compile in progress. A hand edit goes through
`python3 <toolkit>/validation_lock.py --repo <checkout> -- <command>`. A fingerprint
pass records `fingerprint_match_pending`, not acceptance. Finish the per-function v2 result separately:

```bash
"$task_matching_python" "$task_matching_tools/spore-match" result validate \
  --input "$task_matching_result"
"$task_matching_python" "$task_matching_tools/run_ledger.py" \
  --repo "$task_matching_repo" --run "$task_matching_run/ledger" finish \
  "$task_matching_address" --result "$task_matching_result"
```

### Continuation checkpoint and early completion

When `repair_checkpoint_after` is two, repair three requires a coordinator review
after the first two evaluations. Save a JSON file with these fields (the address,
hash and path below are placeholders):

```json
{
  "schema_version": 1,
  "address": "0x00001000",
  "after_repairs": 2,
  "source_sha256": "ACTUAL_CURRENT_PRODUCTION_SOURCE_SHA256",
  "reviewed_by": "coordinator",
  "next_hypothesis": "Describe the distinct next repair and expected effect.",
  "distinct_from_prior": "State what the first two controls did not test.",
  "native_evidence": ["/absolute/path/to/preserved/native-evidence.txt"]
}
```

Record it before another candidate launch:

```bash
"$task_matching_python" "$task_matching_tools/run_ledger.py" \
  --repo "$task_matching_repo" --run "$task_matching_run/ledger" checkpoint \
  "$task_matching_address" --source "$task_matching_source" \
  --evidence "$task_matching_run/checkpoint.json"
```

The ledger pins the review, native evidence, current production source and first
two completed repairs, then rechecks those pins before later launches. Keep the prior
candidate, input, ownership and evaluation files at their pinned paths. This review
permits continuation within the existing ceiling; it does not prove the hypothesis
or justify speculative fourth repairs. Owner and coordinator must assess that
hypothesis too. A fingerprint PASS still stops repair launches immediately.
If reviewed source/evidence changes later, repeat the checkpoint with the actual
completed-repair count and refreshed source hash while budget remains. This never
resets the repair count or permits another launch after a PASS.

With `require_early_stop_reason: true`, an early `valid_failure`, `invalid` or
`parked` result needs `extensions.stopping_reason` with a nonempty `detail` and
one category: `unsupported_scope`, `semantic_blocker`, `no_supported_hypothesis`,
`ownership_conflict`, or `build_or_binding_blocker`. The tool checks presence and
category, not reasoning quality. The coordinator reviews evidence before such a
completion qualifies for a conditional assignment. Budget exhaustion does not
require inventing an early-stop category; user interruption is separate.

`extensions.process` must contain a supported `state` and exact `repair_count`. The ledger checks
address, owner, source, last attempt ID and evaluation agreement. Unstarted functions have no result.
Parked functions have zero launches and outcome `skipped`. Launched invalid work has outcome
`incomplete`; valid negatives use `no_match`. Pending/accepted matches use `match`; a failed acceptance
uses `rejected_match` / `no_match`, including when the final production check itself fails after a
scratch PASS. See the process state table. Accepted status requires recorded
production, affected preservation and native target/EH audits. Schema/ledger assertions do not run or
replace those audits or evidence-checked `spore-match complete`.

Recording a fingerprint PASS atomically changes the row to pending, even before a v2 result is supplied;
it cannot launch another repair or restart baseline controls. Pending results may advance to
accepted/rejected without another launch. Each result event retains the exact raw result bytes, hash
and validated record, so reusing an edited result path cannot discard the prior pending evidence.
Terminal results cannot be overwritten. For a contract explicitly allowing multiple repairs, keep
the function `in_progress` after negative/invalid evaluations, evaluate each launch once, and finish
only after the allowed repairs or the first fingerprint PASS;
the budget, event history and unique-function denominator do not reset.

Layout/multi-region changes require a reviewed custom safe-compiler driver. Use explicit allowed
regions, run `target_preflight`, exercise the full independent selector, join inputs to receipts and
successful sidecars, and use `begin_function` / `note` / `start_repair` / `evaluate` through the atomic
`run_ledger.mutate` API in the same order. Baseline and launch APIs require the actual `source`;
`start_repair` also requires the pre-invocation input/control `evidence` file. CLI `repair-start`
requires `--source` and `--evidence`; it and `evaluate` support manual drivers,
but do not themselves prove that a compile occurred or verify its contents. Do not score a candidate
through the checkout's legacy `check.py` compilation path; use it for unchanged/final production checks.

## Release and stop

Record preparation, setup/control failures or identical-candidate validation with `note ADDRESS
--kind KIND --evidence FILE`; automatic runner events should not be duplicated. Then:

```bash
"$task_matching_python" "$task_matching_tools/run_ledger.py" \
  --repo "$task_matching_repo" --run "$task_matching_run/ledger" release worker_01 \
  --evidence "$task_matching_worker_report"
"$task_matching_python" "$task_matching_tools/run_ledger.py" \
  --repo "$task_matching_repo" --run "$task_matching_run/ledger" status
```

The coordinator ends the real agent. Releasing marks unfinished in-progress rows interrupted and
does not activate a replacement. The ledger can still record a late evaluation for an existing
launch. Fixed-roster initial workers activate from their own reservations.
An optional `handoff OLD NEW --evidence FILE` is limited to still-unstarted rows, needs explicit
`allow_handoff: true` and an increased `max_total_workers` budget, and requires the old worker released.
It never retries an ended function or exceeds the repair budget. A one-pass contract normally forbids it.

On a user stop, halt actual workers, preserve in-flight evidence and restore unsuccessful/unfinished
edits while keeping verified siblings. Call `stop --evidence FILE` for the ledger: it releases workers
and prevents new activation, handoff or repair launch. Late metadata for already-launched work may be
recorded, but it does not authorize more compiles/audits. Public claim release is separate: remove
unfinished addresses from every supported claim source, including claim-producing note diffs, publish
and verify the refreshed index. Close a claim-only draft with no accepted work. Do not reopen the
stopped ledger; any newly authorized run gets fresh upstream/ownership and a new directory.

Use `status` for assigned/state counts, launch totals, per-evaluation states, invalid and in-flight
repairs separately, valid comparisons, the frozen unit's unique
function count and accepted matches. Historical archive aggregates retain their legacy meaning and
must not supply these runtime denominators. Existing archives and stopped-trial results stay intact.
