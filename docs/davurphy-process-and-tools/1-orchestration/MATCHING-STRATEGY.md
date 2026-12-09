# Bounded matching strategy

This is the revised strategy for a future **user-authorized** run. Revising these
instructions does not start matching, publish claims, or resume a historical run.
PR434 and its ten completed attempts remain unchanged.

## Default contract

Unless the next user instruction changes these preferences, prepare ten distinct
eligible function attempts with three `gpt-6.1-terra` low workers. Give each three
initial functions and reserve the tenth for the first worker to finish two
**coordinator-reviewed producer outcomes**. This is a scheduling rule, not a
ranking of solver ability. The same three workers do all the work.

Use up to four repair launches per function; ten attempts is not a success quota.
Stop repairs at the first fingerprint PASS and perform acceptance separately.
No replacements, extra agents or second pass are implied. Current user limits
always override these defaults. Freeze the actual contract before selection.

For a fixed roster, use these additional ledger options:

```json
{
  "max_repairs_per_function": 4,
  "repair_checkpoint_after": 2,
  "require_early_stop_reason": true
}
```

The existing reservation ledger supports equal initial groups. Reserve the nine
initial assignments and the conditional tenth separately under the same exact
indexed draft; the tenth's holding reservation is never an agent or an active
worker. Check resource disjointness across both reservations. Transfer only the
unstarted tenth to the winning existing worker. Record the review and completion
timestamps; do not infer them from file modification times.

## 1. Select a repair that is ready to test

Use size/diff counts and toolkit family searches as discovery signals, then rank
by native evidence and the remaining repair. Historical family counts are not
current availability. Keep the complete upstream inventory, linked-library scope,
live claims, every open PR/draft diff, and `task.py` checks in force.

A candidate is **Ready** only when its packet establishes:

- A complete unchanged-source build, expected symbol, extent, ABI and exact profile.
- The relevant native calls, constants, lifetimes/EH graph and current residual.
- Prior failed controls and any semantic refutation. A refutation needs a concrete
  native-backed correction in the initial bundle; it is not a scheduling-only issue.
- One distinct prospective repair, its expected effect and facts that would refute it.
  For a register or instruction-count residual on cl 15.00 code, a `c2scope_readiness.py` run supplies
  them: a `regmap` WANTS row and one `rasim want` edit carried out in C++
  ([c2scope register evidence](MATCHING-PROCESS.md#c2scope-register-evidence);
  coordinator guide: [C2SCOPE-ORCHESTRATOR.md](C2SCOPE-ORCHESTRATOR.md)).
- A usable driver and explicit change scope. Required intrinsics, declarations,
  includes, layout changes and profile support are already identified. A body-only
  assignment cannot silently depend on a declaration change it cannot test.
- All source/header/bookkeeping resources and preservation boundaries.

Otherwise use **Needs investigation** or **Blocked**, with the missing fact named.
Do not fill the roster with old register-allocation near misses just because the
byte count is small. Report a readiness shortfall before freezing the batch.
Preparation is read-only or unchanged-source compilation until public claims are
verified; readiness does not permit pre-claim edits or variant builds.

## 2. Review continuation after two repairs

Four is a ceiling. After two launched repairs, the coordinator reviews the actual
comparisons and permits continuation only for a distinct, native-backed hypothesis.
Record what the first two tested, what the next changes, supporting evidence, and
the expected effect. Flat matching-byte counts do not forbid a strong new direction;
minor spelling churn is not a reason to consume the remaining slots.

Use `run_ledger.py checkpoint` before repair three. It pins the source, completed
repair history, review and native evidence. A PASS still forbids another repair.
This review does not increase the four-repair budget or certify semantics by itself.

If no supported direction remains, stop with a concrete reason and preserve the
best/latest variants and measurements. Do not invent repairs to reach four.

## 3. Review early finishes before awarding work

A nonmatch ending below the ceiling must record `extensions.stopping_reason`:

```json
{
  "category": "unsupported_scope",
  "detail": "The remaining load-boundary intrinsic needs a declaration outside the reviewed body scope."
}
```

Other categories are `semantic_blocker`, `no_supported_hypothesis`,
`ownership_conflict`, and `build_or_binding_blocker`. State the actual missing
evidence, unsupported region, or exhausted distinct hypotheses in the report.
"Still differs" and "finished quickly" do not establish a satisfactory completion.

The coordinator checks results, counts, evidence and stopping reasons before a
second outcome qualifies for the tenth assignment. A pending fingerprint PASS may
finish the producer stage while acceptance follows. A valid failure can qualify;
forcing extra compiles or demanding two successes would distort the bounded run.
Use the rule to keep workers occupied, not to reward early abandonment. Compare
worker results only with their different candidate difficulty and repair counts visible.

## 4. Reduce coordination friction without dropping checks

- Preflight the toolkit, remote names, compiler route, driver scope, archive flag
  representation and publication constraints before claiming. Run its regression
  tests after adapting a copy; never rename remotes to fit a helper. A run-specific
  exception such as PR336 in PR434 does not become a permanent exemption.
- The coordinator shares a complete ownership snapshot while it is within the
  ledger's 120-second window. Refresh claims, open/draft PR metadata and coverage
  at required transitions. `snapshot_ownership(previous=...)` can reuse only a
  complete diff whose head/base/statistics still agree with fresh API metadata.
  A changed body/title is checked live; a changed/new PR requires a fresh diff.
  Network failure is never an empty exclusion set. Preserve every snapshot.
- Run legacy validation writers through the shared checkout lock. The standalone
  batch gate and kit gate/check paths share it. Do not run unwrapped legacy compilers
  against the same cache concurrently. Guarded fresh worker builds may remain parallel.
- Completion compares include paths narrowly: a recorded Wine Z path and the
  checkout-relative `/I` directory can agree after resolving to the same existing
  directory. Option order, other flags, source/compiler/object identity and dependency
  hashes remain checked. Preserve raw receipts; never edit them to pass validation.
- Automate phase/result bookkeeping, but retain native operand/ABI review, independent
  acceptance review, exact-new-address preservation and final-head CI. Keep fingerprint
  rows, equivalence rows and known failures separate.

Record prospective phase timestamps and token/cost data when available. Separate
producer work, ownership refresh, validation, archive work, approval waits and CI;
do not sum parallel durations as elapsed time or infer model superiority from one batch.

The full [process](MATCHING-PROCESS.md) and [ledger guide](tools/RUN-LEDGER.md)
define claims, receipts, acceptance, accounting, archiving and stopping requirements.
