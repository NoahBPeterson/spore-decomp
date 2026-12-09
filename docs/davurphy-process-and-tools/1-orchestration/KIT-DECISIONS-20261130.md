# Kit decisions left for the user (2026-11-30)

These came out of fixing the six kit gaps that batch `fresh100-c2scope-20261129` found (lessons/validation-and-workflow.md,
"Kit gaps found in `fresh100-c2scope-20261129`"). Four gaps are fixed in the shared kit. Gap 3 is fixed only in how the
pre-test reports a case. Gaps 2 and 3 needed decisions; the user decided both on 2026-11-30 (items 1 and 2,
"Decided").

## 1. Should a launch that the runner threw away count against the row's launch budget? (gap 2)

**Decided 2026-11-30: do not count it, and stop the cause.** The user's words: "Don't keep the count, stop the
cause, coordinators should write in a worker's folder while it may launch. etry gap 2 here in this chat." This
takes option B together with the shared-lock fix, not the recommendation below. "should write" was read as: a
coordinator may write in a live worker's folder, and the lock makes that safe. If "shouldn't" was meant, the lock
still stops the cause; only the wording in the lesson changes. What was done, the same day:
- *Stop the cause.* `validation_lock` gained a shared mode. `experiment.py` holds it shared for the whole
  comparison (original, control and candidate builds and their input checks), so worker builds still run in
  parallel. Writers hold it exclusively: `check.py` integration and `bundle_pretest.py` already did;
  `apply_bundle.py` and `revert_bundles.py` now do. A write waits for every compile in progress, and a compile
  waits for the write. Hand edits: `python3 <toolkit>/validation_lock.py --repo <checkout> -- <command>`. No
  exclusive holder starts a comparison, so the two modes cannot wait on each other.
- *Don't count.* `experiment.py` raises `InputsChangedError` for its four input-change refusals and marks
  `repair-evaluation.json` with `"discarded": "inputs_changed_during_compile"`. `run_ledger.evaluate` accepts the
  mark only with one of those refusals, from the launch's own output folder. The launch stays recorded (evidence,
  `repair_count`) but is left out of the function budget, the checkpoint threshold and the distinct-launch count.
  `status.py`, `attention.py`, `checkpoint.py`, `attempts.py` and the worker brief follow. Other invalid launches
  still count. Ledgers written before the change are not rewritten.
- Checks: 9 new unit tests (shared tools suite 288 passed), plus self-checks in
  `tools/batch-kit-addons/SELF-CHECK.md`. Backups are in `set-aside/kit-gap2-20261130/`.

The analysis below is as written before the decision.

**In plain words.** Sometimes a file in a worker's source folder changes while the worker's candidate is compiling.
Usually the coordinator wrote it. The guarded runner then throws the compile result away and records the launch as
`invalid` with "Source or compiler identity changed during compilation". The launch still uses one of the row's
launches (8 per function in fresh100) and one of the worker's (32). The worker learns nothing from it.

**What could go wrong.**
- *Keep counting (today's rule).* A row can lose a real try because of something the coordinator did. This happened 6
  times in 5 runs. 4 of those rows then used all 8 launches and ended without a match, so each of them lost a try. At
  `0x00cf7710` the last planned body (r7) was never compiled.
- *Stop counting.* The per-function cap would no longer be a plain count of compiler launches. The exclusion would
  have to be narrow (this one refusal), or any invalid launch could be retried for free. The ledger's checks all assume
  "result repair count = recorded launches" (`run_ledger.start_repair`, `checkpoint`, `finish`, `summary`). So would
  the documented rule in `tools/batch-kit/toolkit/RUN-LEDGER.md`, "A wrong binding, failed build or receipt mismatch
  after launch records an invalid repair and consumes the single-pass slot". A mistake there would affect the launch
  accounting of every later run. The kit change itself could be undone, but ledgers written under it would keep it.

**Recommendation: keep counting. Leave the ledger as it is, and remove the cause instead.**
- Coordinators follow the lesson already recorded: write nothing in a worker's source folder while that worker may
  launch. Do not tell workers that such a launch is free. fresh100's dispatch prompt said it was, and the ledger
  counted it anyway.
- Optional follow-up tool fix (no rule change): make the race impossible. Worker builds would take
  `validation_lock` *shared* for the length of the variant compile. Coordinator writers (`bundle_pretest.py`,
  `apply_bundle.py`, `revert_bundles.py`) already take it, or would take it, *exclusive*. Workers would still build
  in parallel with one another. The cost is about an hour and a self-check. The risk is a deadlock if a tool that
  holds the exclusive lock ever calls the runner, so every caller would need checking first.

**Options and time cost.**

| Option | Changes a rule? | Time | Risk |
|---|---|---|---|
| A. Keep counting, coordinator discipline (recommended) | no | none | a row can still lose a try to a coordinator mistake |
| A + shared-lock fix | no | about 1 h plus a self-check | lock ordering must be checked across the kit |
| B. Exclude this refusal from the count | yes: the ledger rule and the meaning of the launch cap | about 2 h, with ledger tests | every run's accounting depends on it |

**Evidence.**
- Where it is counted: `experiment.py` records the launch (`run_ledger.start_repair`, which appends to
  `row["attempts"]`) *before* it calls the compiler. The refusal is raised *after* the compiler returns
  (`toolkit/experiment.py`, "Source or compiler identity changed during compilation"). It is then evaluated as
  `invalid`. The budget check `len(row["attempts"]) < max_repairs_per_function` counts it.
- What actually happened: the compiler did run. `builds.json` shows the variant build took 0.9 to 3.2 s. Then
  `matching_safeguards/cache_engine.py` found that the cache key had changed. The key includes the listing of the
  source's folder and its headers. The log says "Compiler/cache inputs changed during compilation; result
  discarded". The lesson's earlier wording, "nothing was compiled", is not quite right: the compile ran and its result
  was thrown away.
- The six cases (all read-only, from each run's `workers/<owner>/<va>/repair-NN/`):

| Run | Row | Launch | Launches used | Ended |
|---|---|---|---|---|
| fresh100-c2scope-20261129 | 0x00cf7710 | repair-05 | 8 of 8 | no_supported_hypothesis |
| fresh100-c2scope-20261129 | 0x00d960b0 | repair-04 | 8 of 8 | no_supported_hypothesis |
| fresh93l-c2scope-20261128 | 0x00c7da70 | repair-03 | 8 of 8 | no_supported_hypothesis |
| fresh99k-c2scope-20261128 | 0x00d38c00 | repair-06 | 8 of 8 | no_supported_hypothesis |
| fresh99j-c2scope-20261128 | 0x00692640 | repair-01 | 4 of 8 | unsupported_scope |
| retry99a-c2scope-20261128 | 0x007eb3b0 | repair-02 | 4 of 8 | no_supported_hypothesis |

## 2. Should a sibling whose only change is a relocation's symbol name pass the pre-test? (gap 3, optional)

**Decided 2026-11-30: yes, in the narrow form below.** The user's words, after gap 2 was fixed: "now fix gap 3 the
same way". Read as: change the gate rather than keep it, as with gap 2, using the safe rule this note named. What
was done, the same day, in `tools/batch-kit-addons/bundle_pretest.py`:
- The pre-test records each function's own symbol before and after the edit. A sibling passes as "ACCEPTED (calls
  the renamed target)" only when its code bytes, size, status and relocation sites are identical and every
  changed relocation name is the target's own symbol before -> after. It is listed in the report's
  `accepted_target_rename`, with the names, and is not in `changed`, so `require_passed()` (the mid-row overlay)
  and `revert_bundles.py` accept the report. The reverse bundle (a revert) passes the same way.
- Any other name change, a name change when the target keeps its symbol, or a name change together with a code or
  relocation-site change still fails, as before.
- When the target's symbol changes, the report and the printout say that callers outside the touched files were
  not built. The pre-test never checked them; name the bundle in the ABI note as before.
- Checks: the earlier gap 3 self-check passes unchanged, and a new one covers 7 cases
  (`tools/batch-kit-addons/SELF-CHECK.md`). fresh100's own 0x00a991f0 report fits the accepted shape (0x00a99410:
  code, size, status and relocation sites identical), but it was written before symbol names were recorded, so the
  bundle was not rebuilt to confirm the names. Backups are in `set-aside/kit-gap3-20261130/`.

The analysis below is as written before the decision.

**In plain words.** A bundle can rename a function, for example by changing its return type. A sibling that calls
that function keeps exactly the same code bytes, but its relocation now names the new symbol. The pre-test's SIBLINGS
UNCHANGED gate counts that as a change and refuses the bundle. Since today the pre-test labels such a sibling
`CHANGED (relocation name only)` and lists the names before and after. **The gate itself is unchanged.**

**What could go wrong if it passed.** The renamed symbol has to be the one the bundle meant to change. If a bundle
renamed something by accident, a caller's link target would change silently. A safe rule would accept a name-only
change only when the new name is the bundle target's own new symbol.

**Recommendation: no change now.** It cost fresh100 one bundle (`0x00a991f0`), which is kept as a lead. Decide this if
it comes up again. The pre-test report now shows the names, so the decision can be made from the report alone.
