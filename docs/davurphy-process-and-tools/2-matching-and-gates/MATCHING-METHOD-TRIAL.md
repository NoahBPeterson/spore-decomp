# Matching method retrieval trial

The original two-batch trial is complete; its register and post-trial adoption decision below are historical evidence. For future authorized runs, use the adopted evidence-ranked retrieval with the current [preparation and run-control process](/home/d/Documents/spore/MATCHING-PROCESS.md). This document does not start or resume a matching run.

The coordinator prepares a concrete evidence packet before dispatch. Include current native EH/ABI evidence, the actual historical variant/flags/residual, explicit resource ownership, and a prospective source-plus-profile repair bundle. The owner confirms applicability against the unchanged baseline before editing. Offer up to three suggestions only when the current contract permits them; a single-pass request permits one coherent repair. Rank evidence readiness before raw size/difference, and keep all outcome denominators separate.

The current [bounded strategy](MATCHING-STRATEGY.md) adds a readiness gate for
semantic refutations and driver/intrinsic scope, a reviewed continuation checkpoint
after two repairs, and concrete reasons for early completion. Four repairs is a
ceiling, not a demand to invent variants. Initial suggestions and later worker
refinements remain separately attributed; a fastest-second-completion assignment
is load balancing rather than a comparison of solver ability. These prospective
rules do not change any historical trial or completed result below.

Use this alongside [SESSION-START.md](/home/d/Documents/spore/SESSION-START.md).
The [shared review index](/home/d/Documents/spore/shared-reviews/README.md) provides the R18 retrospective, R19 adoption review and preserved trial evidence.
Use the current user-set objective and repair budget, module/dependency reservations,
archive requirements and validation gates. Historical numerical defaults never override the run contract. Current repository instructions govern
which techniques and targets are eligible.

## Methodological caveats

Apply these checks before treating a result as evidence for or against a method.
They follow the [R18 retrospective](/home/d/Documents/spore/shared-reviews/r18/retrospective.md),
which distinguishes an actual source-transform defect, overstated coverage and a
compiler-cache hazard caught before the comparison.

| Risk | Required evidence and interpretation |
| --- | --- |
| The file changed, but the intended experiment did not | Identify the exact method and inlined call path. Require a unique target body, inspect its before/after diff, assert the intended change and protect lookalike methods. Compilation and a changed whole-file hash do not establish validity. Mark a misapplied transformation `not_tested` with `invalid_transform`; preserve its output and report its wasted effort separately. |
| A broad label hides an untested distinction | Record the source site, expression shape, barrier kind, compiler and flags. A cleanup getter does not cover a comparison getter; an accessor saved to a named receiver does not cover a repeated direct receiver. Negative evidence applies to the actual tested context, not the entire family of methods. |
| A compiler comparison reuses the same cached object | Use the persistent safe compiler API or guarded runner with fresh outputs and invocation receipts. Record source and compiler-binary hashes, full commands, flags and include roots; hold other inputs fixed. Unpatched direct scratch caches still omit compiler identity. Distinguish a prevented hazard from an observed contaminated result. |
| A useful partial is credited as a solution | Inspect aligned instructions and the full fingerprint, not only the positional difference count. Record partial improvement separately. Credit contribution to a final match only when comparison controls support it; identify any required unsuggested refinement or combination. |
| Suggestions or explanations are assigned after the outcome | Freeze the initial ranked brief before experiments. Label later coordinator suggestions and owner-discovered directions separately. A broad earlier suggestion must not receive retrospective credit merely because the winning change can be described with similar words. |
| Elapsed time is reported as time lost or saved | Log group start/end and build durations prospectively, separating retrieval, review and coordination. Do not add overlapping agent durations as user elapsed time. A long search followed by a quick success does not measure the avoidable delay or prove the same result would have arrived equally quickly earlier. |
| A fresh agent's success is treated as a controlled comparison | Record the new brief, hypothesis and evidence available to that agent. Both the agent and its information may have changed. Use an independent review to challenge coverage claims; do not attribute a speed benefit to freshness alone. |

Before a second bounded return attempt on a hard claim, have a fresh agent review
the actual saved transformations and claimed coverage. Inspect the containing
caller/receiver expression as well as the helper where machine code differs. The
review should identify a concrete missing distinction or invalid control before
additional experiment families are tried; reading/review is not a lever group.

## Prepare the assignment

The coordinator owns retrieval and the assignment brief. The coordinator should retrieve the baseline and prior/native evidence before dispatch. The assigned agent confirms that the packet still describes its actual source and ownership; any refinement must precede the permitted repair compile.

1. Reserve the candidate normally. Record its address, source, frozen baseline,
   source hash, selected compiler and complete flags from `task.py <address>`.
2. Obtain the unchanged-source `check.py <address> --dry-run` result. Inspect native
   receiver, arguments, return, cleanup, targets and neighboring source. Describe
   the actual instruction difference: for example, an extra EH frame, a hidden
   result pointer, a vptr store moved across a load, or an equivalent-register tie.
3. Find relevant examples in [MATCHING-LESSONS.md](/home/d/Documents/spore/MATCHING-LESSONS.md),
   the current `docs/codegen.md` and `docs/matching.md`, and the
   [archive index](/home/d/Documents/spore/matching-attempts/INDEX.md).
   Use [ISSUE-STATS.md](/home/d/Documents/spore/matching-attempts/ISSUE-STATS.md)
   to locate confirmed issue classifications, then read their cited reports and
   saved source controls. Search for the specific operation as well as the issue
   category: a source spelling can already be documented outside the ledger.
4. Compare the historical compiler, flags, ABI, types and source context with the
   current candidate. Read failed controls and required combinations as well as
   the winner. Historical failures apply to their recorded context.
5. Include zero to three concrete experiments in the assignment. Explain why each
   fits and which native difference it should resolve. Use fewer when the evidence
   is weak; the owner can pursue a better direction when fresh evidence warrants it.

Rank examples by compiler/profile compatibility, ABI and instruction-pattern fit,
then the strength of their controlled evidence. A cross-compiler example needs an
explicit reason for transfer. Global resolution totals describe the archive's
observed work; they do not establish the likelihood of a fix for this candidate.

These read-only tools help retrieve the underlying evidence:

```bash
python3 /home/d/Documents/spore/tools/attempt_archive.py \
  --archive /home/d/Documents/spore/matching-attempts list --search 'refcount'
python3 /home/d/Documents/spore/tools/attempt_archive.py \
  --archive /home/d/Documents/spore/matching-attempts show 0x007a09f0
python3 /home/d/Documents/spore/tools/issue_tracking.py \
  --archive /home/d/Documents/spore/matching-attempts show 0x007a09f0
```

## Include concrete suggestions

Use this brief in the assignment and save it in the run's trial log:

```text
Candidate / owner:
Baseline / source hash / compiler / flags:
Fresh check and native ABI evidence:
Instruction difference:
Exact method / inlined call path / source shape being changed:
Before/after body hashes and diff; assertions protecting other methods:
Compiler identity and fresh-object evidence if changing compiler/profile:
Retrieval effort or difficulty [timing unknown unless measured]:

Suggested experiment 1 [repeat up to three]:
- Hypothesis and exact source change or required combination:
- Expected native difference to resolve:
- Historical report, winning source and comparison control links:
- Why the compiler, ABI and source context fit:
- Known limits or conditions that would make this inapplicable:
```

For example, a suggestion for an ordinary refcount ADD/SUB residual can link the
[verified independent-decrement case](/home/d/Documents/spore/matching-attempts/007a09f0/2026-11-11-r16-cleanup-007a09f0-2/artifacts/report.md)
and propose testing separately computed result and stored-update expressions.
Check the non-atomic counter contract and compiler first. An instruction spelling
alone does not justify changing an atomic operation or calling convention.

## Test and record outcomes

The owner records each suggestion as `tested_helped`, `tested_no_improvement`,
`inapplicable` or `not_tested`, with measurements and a short explanation. Include
new directions discovered during the attempt and identify them as unsuggested.
Reading evidence and obtaining the unchanged baseline do not consume an
experimental lever. Suggested experiments count toward the repair budget in the current run contract; the inherited six-to-eight-lever workflow applies only when that contract permits it.

Apply the validity checks above before assigning a `tested_*` outcome. Save the
actual method diff, before/after body hashes and scope assertions with the source
hash; use [experiment.py](/home/d/Documents/spore/tools/experiment.py) or the shared
source-guard API to enforce placement. The runner also verifies unchanged scratch
baseline context before compiling a variant; its fingerprint PASS still needs the
separate production, module and native ABI gates. An unverified transformation remains `not_tested` pending review. Invalid
controls do not count toward valid lever or tested-suggestion totals, but their raw
counts and review/rework effort remain visible. A group with some invalid controls
counts as a valid group only when its remaining controls actually test the stated
hypothesis; report the invalid controls separately. When invalidity is discovered,
stop using that driver until its scope assertions are corrected and its earlier
coverage claims have been reviewed.

Preserve the tested source, actual flags, size, fingerprint result and relevant
instruction/ABI evidence. A lower positional byte-difference count alone does not
establish improvement; check instruction alignment, function extent and contracts.
Record a useful partial result separately from a fully verified resolution. A
failed first control can become useful in a later combination; append that result
and preserve the original measurement.

When rotating, retain the failed attempt and give the next candidate its own brief.
Continue only within the assigned run objective, repair budget, replacement policy and stop condition. Production
MATCH, affected/module gates and complete target/ABI audits determine success.

## Keep a small trial log

The coordinator maintains `<new-run-directory>/method-trial.md`. Agents submit
their own scratch evidence; the coordinator updates the shared log to avoid
concurrent writes. Use absolute evidence links and include every candidate,
including unsuccessful rotations and candidates with no suitable suggestions.

Record these two tables, with the assignment briefs above them:

| Candidate | Suggested rank or unsuggested | Experiment | Validity | Outcome | Evidence and reason |
| --- | --- | --- | --- | --- | --- |
| Address | Initial rank, later coordinator suggestion, or owner-discovered | Exact method/site and concrete change | Valid, invalid_transform or unverified | One of the four outcomes | Source diff, measurement and explanation |

| Candidate and owner | Valid groups; invalid effort | Final outcome | Suggestions contributing to the result | Final validation |
| --- | ---: | --- | --- | --- |
| Address and owner | Count valid groups; report invalid groups/controls separately | MATCH, failed rotation or skip with reason | Initial ranks and later suggestions distinguished, or none | Production, gate and audit links |

After completion, continue importing attempts with
[attempt_archive.py](/home/d/Documents/spore/tools/attempt_archive.py) and recording
evidence-backed classifications with [issue_tracking.py](/home/d/Documents/spore/tools/issue_tracking.py)
under [ISSUE-TRACKING.md](/home/d/Documents/spore/matching-attempts/ISSUE-TRACKING.md).
Keep trial outcomes in the run log; the existing classification schema and
generated resolution counters retain their current meanings.

## Review after two batches

At each batch's wrap-up, report suggestions offered, tried, inapplicable and helpful,
with concrete examples. Report lever groups per candidate and per owner to the first
verified match, including failed rotations. Keep initial matching work and any
requested return pass separate. Leave unavailable timing or historical comparison
data unknown.

Record protocol changes between batches. The R18 review introduced stricter
experiment-validity and coverage gates after batch 1; apply them prospectively to
batch 2 and retain the corrected batch-1 totals. Differences between batches can
reflect these safeguards, changed briefs, candidate difficulty or agent changes as
well as retrieval. Keep those factors visible rather than treating the batches as
a controlled before/after test.

After both batches, review whether the suggestions were relevant, which helped,
which repeated known failures without a changed context, and how much retrieval
effort they required. Compare experiments needed to reach MATCH where contexts are
comparable; report failed candidates alongside successful ones. Two batches provide
a workflow trial, not a causal estimate of speed improvement.

Record a decision to adopt, revise or stop this process before extending it beyond
the trial. A larger sample can refine ranking later. Keep detailed trial metrics in
the run logs and add only durable, verified lessons to `MATCHING-LESSONS.md`.

## Trial batch register

The coordinator reserves an unused row at batch start and replaces its status with
the run path and trial-log link. Update the review field at wrap-up. After two
completed rows, perform the review above before starting another trial batch.

| Trial batch | Run and trial log | Status and review |
| --- | --- | --- |
| 1 | [R18 evidence bundle](/home/d/Documents/spore/shared-reviews/r18) · [Trial log](/home/d/Documents/spore/shared-reviews/r18/method-trial.md) | Complete: initial ten plus both return claims verified; final 85/85 gate, 12/12 audits and CI pass; [PR 233](https://github.com/NoahBPeterson/spore-decomp/pull/233) ready. [Corrected review](/home/d/Documents/spore/shared-reviews/r18/final-report.md). Initial suggestions contributed to 9/10; one source-transform group invalid. Batch 2 pending; decision deferred. |
| 2 | [R19 evidence bundle](/home/d/Documents/spore/shared-reviews/r19) · [Trial log](/home/d/Documents/spore/shared-reviews/r19/method-trial.md) | Complete:10initial claims matched,0failed rotations/return claims;244/244 final gate,10/10 audits and CI pass; [PR234](https://github.com/NoahBPeterson/spore-decomp/pull/234) ready.13validgroups;10/10 final solutions use initial suggestions;3invalid inputs rejected before compile. [Two-batch review](/home/d/Documents/spore/shared-reviews/r19/trial-review.md): adopt native-ranked retrieval with safeguards; no causal timing claim. |

### Authorized post-trial batch: R23 (2026-11-12)

[R23 run](/home/d/Documents/spore/spore-decomp/work/scratch/runs/ten-new-20261112-r23) · [Method log](/home/d/Documents/spore/spore-decomp/work/scratch/runs/ten-new-20261112-r23/method-trial.md) · [PR268](https://github.com/NoahBPeterson/spore-decomp/pull/268).

Nine distinct sub-agents and the coordinator obtained ten verified additions (928 bytes) under the
adopted native-ranked retrieval, run in the spore-decomp worktree while a parallel GPT session's r22
batch occupied spore-codex (disjoint modules enforced). During CI, upstream #264 independently
merged one of the ten (0x004615e0); the branch was rebased and the coordinator rotated twice
(0x009814c0 7 groups, 0x011e20a0 2 groups — both archived unresolved) before matching the
replacement 0x00923330. In total three failed rotations (plus 0x00cb52c0, 8 valid groups).
Of 30 frozen initial suggestions: 15 tested, 8 helped, 3 no-improvement, 4 inapplicable/absorbed;
6 of the original winners came from initial suggestions, 4 used owner-discovered directions.
Final exact-ten gate against the rebased base (63,978 baseline retained, 0 new failures),
11/11 aggregate audits, asm/whitespace checks and 14 attempt archive/classification records
passed. Workflow evidence under the adopted method, not a causal comparison.

## Post-trial decision

After both completed batches, adopt concrete historical retrieval for future authorized matching batches, ranked by fresh native evidence,compiler/profile,ABI and instruction context. Retain source guards,explicit declaration/layout regions,fresh compiler receipts and precise coverage; frequency totals guide retrieval rather than dictate experiments. The [R19 review](/home/d/Documents/spore/shared-reviews/r19/trial-review.md) compares corrected R18 and R19 metrics and their limits. No new batch is started by this decision.

### Authorized post-trial batch: R21 (2026-11-12)

[R21 results](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r21/method-trial.md) · [Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r21/final-report.md) · [PR262](https://github.com/NoahBPeterson/spore-decomp/pull/262), ready after byte-match CI passed.

Nine distinct sub-agents and coordinator obtained ten verified additions (865 bytes), including two unchanged-source registrations. Twelve candidates required23 valid lever groups across two failed rotations. Of23 frozen initial suggestions,16 were tested; eight helped a measured property, including two partial-only outcomes. Initial suggestions contributed to six of eight source-fix winners; the other two used owner-discovered directions. One invalid semantic control and one unverified diagnostic stop were preserved separately. The final117/119 gate had two existing KNOWN failures and no new failures; all63,941 baseline addresses and exactly ten new PASS addresses were verified, with10/10 aggregate audits. All12 attempts were archived/classified. Retain the adopted native-ranked retrieval and safeguards; this is useful workflow evidence, not a causal timing comparison.


### Authorized post-trial batch: R26 (2026-11-12)

[R26 verification record](/home/d/Documents/spore/spore-decomp/work/scratch/runs/ten-new-20261112-r26/final-report.md) · [Method log](/home/d/Documents/spore/spore-decomp/work/scratch/runs/ten-new-20261112-r26/method-trial.md) · [PR 271](https://github.com/NoahBPeterson/spore-decomp/pull/271), ready after byte-match CI passed.

Ten distinct sub-agents each obtained one new verified match: ten addresses and 1,007 native bytes. Twelve attempted candidates required 37 recorded valid groups, including two bounded failed rotations. Five preliminary diagnostic skips did not start source experiments. Initial source-specific suggestions contributed to seven final solutions; three used later shared or owner-discovered distinctions. Required combinations, declaration/layout controls, one rejected comment-only input and setup/audit corrections remain separately documented. This is workflow evidence under the adopted method, without a causal speed claim.

The final gate passes 163/163 affected rows, retains all 63,998 baseline addresses and requires exactly ten new passing addresses, with zero known or new failures. All ten final production checks and complete target/ABI audits pass; assembly and whitespace checks pass. Twelve attempts are archived and classified, with both unresolved rotations excluded from resolution counts. Live claims and every open PR title/body/diff were checked before assignments, rotations and ready state; all ten final addresses belong only to PR271 and no changed file overlaps another open PR, including the parallel R25/#270 batch. Existing lessons already cover the verified mechanisms, so MATCHING-LESSONS.md was left unchanged by this run.

### Authorized post-trial batch: R25 (2026-11-12)

[R25 run](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r25) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r25/method-trial.md) · [PR 270](https://github.com/NoahBPeterson/spore-decomp/pull/270), ready after byte-match CI passed.

Ten distinct sub-agents each obtained one new verified match in the spore-codex worktree, disjoint from the parallel R26 batch (PR 271, spore-decomp worktree). Twelve attempted candidates required two bounded failed rotations: 0x00643f70 after 7 valid groups/32 variants (cl15 resolves shared-return exits to the last-layout epilogue; leads: static-inline fetch helper, RTM tie-break test) and 0x0058a350 after 5 groups plus 5 probe batches (a dead call-result null test folds to `test` under SP1; the native `cmp` is against the zero register — RTM provenance lead that also covers a six-site sibling family). One handoff rotation matched in a single group (0x00621460 via 0x006214c0's free-operator construct), and one registration (0x0056c2d0) verified its twin's shared-helper fix independently. Of 30 frozen initial suggestions: 8 tested_helped (3 decisive — a01's same-module precedent, a05's EASTL spelling, plus partials at a08/a10), 9 tested_no_improvement, 6 inapplicable (two aimed at residuals already fixed upstream on 2026-11-09, exposing the stale-note risk in historical notes); the rest untested/unneeded. The final gate retains all 63,998 baseline addresses with exactly ten new PASS addresses, 6,917/6,947 affected rows and 30 pre-existing KNOWN failures, zero new; 10/10 audits cover every masked byte (69 relocations + 4 literals over 292 masked bytes) with six native callee checks; assembly and whitespace checks pass. Twelve attempts archived/classified (ten matches, two no-match). Five durable lessons added to MATCHING-LESSONS.md (volatile read materialization for two-memory x87 multiplies; free-function operator records; scope-structural /Od byte-flag packing; empty-struct default-arg byte-packing; EASTL fresh-expression anchors). Workflow evidence under the adopted method, not a causal comparison.


### Authorized post-trial batch: R27 (2026-11-12)

[R27 final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r27/final-report.md) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r27/method-trial.md) · [PR 272](https://github.com/NoahBPeterson/spore-decomp/pull/272), ready after byte-match CI passed on final head `bcd66c8f89f7ecf998fca71198cdc21f86f73ea5`.

Ten distinct sub-agents each contributed one new verified byte-exact address, totaling 667 native bytes: nine source corrections and one unchanged-source Stop registration under its existing selected profile. Fourteen completed attempts required 38 valid lever groups and 91 reported remedy body controls, including four bounded failed rotations. Two preliminary eligibility skips had zero source experiments. Two invalid semantic controls are excluded from lever credit; declaration/layout controls, later causal controls and metadata-only setup corrections remain separate in the evidence.

Of 21 initial suggestions, 19 were tested: ten helped a measured property and nine did not improve it; one was inapplicable and one untested. Initial suggestions contributed to eight of nine source-fix winners. A later fresh-review suggestion was tested without improvement and is counted separately. Partial improvements are not credited as final remedies. Retain the adopted native-ranked retrieval and validity safeguards; unmeasured retrieval/review time remains unknown, with no causal speed claim.

The final rebased gate retains all 64,020 baseline addresses, requires exactly ten new PASS addresses and passes 91/91 affected rows with zero known or new failures. All ten production checks and complete target/native ABI audits pass, covering 21 relocations and all 84 masked bytes. Assembly, contribution-path and whitespace checks pass. All 14 completed attempts are archived and classified with checksums verified: nine confirmed match causes, one unchanged registration with unknown historical cause, and four unresolved rotations excluded from resolution totals. [Archive verification](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r27/archive-verification/summary.json).

Live claims and every open PR title, body, file list and full diff were checked before assignment and each rotation; agents confirmed independently. The immediate pre-ready check at 2026-11-12T21:18:59Z covered all 27 open PRs and found no other address/module ownership, including concurrent draft batches. All contribution commits finished while draft; no commits were made after ready. Existing lessons cover the verified mechanisms, so MATCHING-LESSONS.md was left unchanged by this run.

### Authorized post-trial batch: R28 (2026-11-12)

[R28 run](/home/d/Documents/spore/spore-decomp/work/scratch/runs/ten-new-20261112-r28) · [Method log](/home/d/Documents/spore/spore-decomp/work/scratch/runs/ten-new-20261112-r28/method-trial.md) · [PR 291](https://github.com/NoahBPeterson/spore-decomp/pull/291).

Ten distinct sub-agents each obtained one new verified match on the first assignment (10/10, zero
rotations, 881 native bytes) in the spore-decomp worktree while the parallel r27 batch occupied
spore-codex (disjoint modules enforced). One pre-selected candidate (0x00835d90) was claimed by
another contributor between claims snapshots minutes before reservation; the fresh-claims recheck
caught it and a spare (0x00b5a390) replaced it. Three sub-agents hit inactivity timeouts after
their production MATCHes were already recorded by check.py; the coordinator verified each MATCH
(production check ×2), completed the pending module gates, fixed their audit specs (spec-only
errors: suffix rendering, flag-list mismatch, relocated-operand contains), and authored the
reports, archive imports and classifications.

Of 30 frozen initial suggestions: 6 helped as-is, 5 helped after owner refinement, 5
no-improvement; the remainder were unneeded (winner found first) or inapplicable after native
re-reading. A fresh RTM-vs-SP1 comparison with receipts (0x008ac070 + matched control,
byte-identical under both packages) provided family-level negative evidence for the add-vs-sub
encoding residuals, which all three family members then resolved from source shape. First gate
(base ae94605b0): all 64,020 baseline addresses retained, 260/261 affected rows (one pre-existing
known failure 0x008f24f0), zero new failures, exactly ten new PASS addresses; asm and whitespace
clean; all ten attempts archived and classified. Upstream then merged PRs #272/#296–#298; the
branch was rebased onto fc6263e3c while draft (three manifest/note conflicts resolved by
union/both-removals), all ten production checks re-verified, the validation base reset, and the
rebased gate re-passed with 64,205 baseline addresses retained, 263/264 affected rows (the same
single known failure), zero new failures and the same exact ten new PASS addresses. A concurrent
contributor's ready PR #292 independently matched 0x00da7f40 despite #291's prior claim (20:39:22Z
vs 20:42:20Z); the overlap is documented on #292 with timestamps and evidence for maintainer
arbitration. Workflow evidence under the adopted method, not a causal comparison.




### Authorized post-trial batch: R29 (2026-11-12)

[Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r29/final-report.md) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r29/method-trial.md) · [PR300](https://github.com/NoahBPeterson/spore-decomp/pull/300), ready after byte-match CI passed on final head `62266f77cc1442a2cbcacfd1686488b2999382e0`.

Ten distinct sub-agents each contributed one distinct new byte-exact match, totaling618 native bytes. Thirteen completed attempts required46 recorded valid groups (27winning,19failed-rotation groups), including three bounded failed rotations; one further candidate was skipped before experiments after fresh independent coverage review. Exact source guards, declaration/layout controls, required combinations, invalid/initially unverified controls and metadata/setup corrections remain separate in the evidence. Six winners use initial directions with source-specific refinements, including one independently co-proposed native arithmetic correction rather than a retrieved historical remedy; the other four winners use owner-discovered remedies. Preserve partial outcomes separately and retain the adopted retrieval safeguards without a causal speed claim.

The final rebased gate passes113/113 affected rows, retains all64,222 baseline addresses and requires exactly ten new PASS addresses. All ten production checks and aggregate native operand/ABI audits pass, covering7relocations/all28masked bytes; assembly, contribution paths, stale-note and whitespace checks pass. All13attempts are archived/classified with checksums verified and every archived result source equal to final production; unresolved rotations add no resolution credit. The integer_arithmetic category records the verified negative-divisor defect without mislabelling it as scheduling; existing taxonomy IDs remain unchanged. One durable signed-division lesson was added; other mechanisms were already covered. Fresh public claims and every open PR title/body/files/full diff were checked before assignments/rotations and immediately before ready state, with no competing owner or module/file overlap. All contribution commits finished while draft.


### Authorized post-trial batch: R30 (2026-11-12)

[Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r30/final-report.md) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261112-r30/method-trial.md) · [PR301](https://github.com/NoahBPeterson/spore-decomp/pull/301).

Ten distinct new sub-agents each obtained one new byte-exact match: ten attempts, no rotations,
22 meaningful valid groups, 683 native bytes. Seven winners use initial directions with any needed
owner refinements; three use owner-discovered winning directions. Partial instruction improvements,
declaration/pragma controls and metadata/setup corrections remain distinct in the original evidence.
Retain adopted native-ranked retrieval, exact transformation guards and fresh compiler receipts;
retrieval time was not measured and no causal speed claim is made.

Startup and final rebases use main `ae8d59ab4aa4139501a255e9892d39e5e5f70d25`. The final gate passes
6,876/6,888 affected rows, with 12 existing known failures and no new regressions, retaining all
64,222 baseline addresses and exactly ten new PASS addresses. All ten production checks and combined
native operand/ABI audits pass, covering 15 relocations and all 60 masked bytes. All ten attempts are
archived and classified. Source guards, checksums, complete emitted tables and actual native call
contracts are preserved in the reports. Final CI, immediate pre-ready ownership and ready status
are recorded in the linked final report.

Live claims and every open PR title/body/file/full diff were checked before reservation and independently
by each agent. Correct contributor account MugenMan had no active public claim or open PR in these
snapshots; historical PR292 explicitly withdrew `0x00da7f40` for earlier PR291, whose address/module
remained excluded. Shared tools, lessons, archive, reviews, ignored evidence and ready R29 branch
were preserved. Startup guidance now explicitly requires a rebase every session and preservation of
unique learning/tooling files. A class-specific deleting-allocator lesson was added; other source
mechanisms were already covered. The stable compiler_intrinsic taxonomy category distinguishes
source intrinsic lowering from build-profile changes; all statistics are tool-generated.

PR301 was marked ready after final-head CI passed on `94194307584e17612c33bcc56acb6512b3d48d1f`; immediate pre-ready live checks covered all five open PRs with no competing address/module owner or changed-file overlap. Archive checksums and all ten archived result sources match final production; all 18 recorded durable assets remain present, shared tool hashes and ready R29 branch unchanged. No contribution commits followed ready state.

### Authorized post-trial batch: R31 (2026-11-13)

[R31 run](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r31) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r31/method-trial.md) · [Draft PR 302](https://github.com/NoahBPeterson/spore-decomp/pull/302).

[Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r31/final-report.md). Ten distinct sub-agents supplied ten verified new matches (802 bytes); coordinator solved none. Frozen baseline `37b3dd8bc286c211174cc0e6ca51cc8ca7835d88`, final head `ce0d91ab1c542abc8d85d42a84d861eaa4b812a0`.

Final exact-ten gate:117/117 fingerprint rows plus12 retained EQUIV rows,17 affected lists, all64,269 baseline addresses retained, zero known/new failures. All ten production checks and11 target/helper audits pass; all72 masked bytes covered. Two unresolved rotations plus ten matches are archived/classified, with all433 archive attempts verified. Common v2 records retained for all new results; five supported matched records use unified completion, five use the original backend after separately verifying source migration or exact Wine include-flag normalization. No receipt or immutable record was rewritten.

Of11 concrete initial suggestions,9 helped a measured property (some diagnostic/partial),1 was inapplicable and1 gave no improvement. Five final instruction fixes use initial suggestions with documented refinements. Per-owner groups and emission/readability diagnostics remain separate in the method log; no causal timing claim. Existing lessons cover the verified mechanisms, so MATCHING-LESSONS.md remains unchanged.

Remote compilation/fingerprint, new-match and assembly checks pass. PR302 remains draft because removal of four superseded equivalence rows triggers the workflow's maintainer-only `equiv-verified` label requirement. The exact failure and required action are documented in the PR body and final report; readiness was not overridden.

### Authorized post-trial batch: R32 (2026-11-13)

[R32 run](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r32) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r32/method-trial.md) · [Draft PR 305](https://github.com/NoahBPeterson/spore-decomp/pull/305).

Ten distinct sub-agents each contributed one new verified byte-exact match, plus one distinct-COMDAT
twin (0x00a62a10) that the same fix made byte-exact and whose manifest row is kept as honest
bookkeeping — the batch therefore ships eleven new addresses, disclosed in the run notes and PR body.
One bounded failed rotation (0x00c0bb20, 8 groups, single residual opcode byte, fresh RTM-vs-SP1
comparison byte-identical) rotated to the spare 0x00a626e0 which matched in 2 groups. Frozen
baseline `11f86ddbbf1737a549b5485e39a2a3ef0cb73c84`. Final exact-eleven gate: 227/227 fingerprint
rows, 20 retained EQUIV rows, all 64,269 baseline addresses retained, 0 known/new failures. All
eleven production checks re-run by the coordinator; nine single-object audits (26 relocations + 6
literals over all masked bytes) and two link-lane audits (fingerprint PASS via /GL+/LTCG rebuild,
mask/relocation position identity, exact disassembly + returns). Three superseded equivalence rows
retired (0x012f65a0, 0x013c1b90, 0x013c3550), so PR305 requires the maintainer `equiv-verified`
label exactly like PR302; readiness is not overridden. Twelve attempts archived/classified (445
archive attempts verified); six unified completions and six original-backend imports (Wine
include-flag normalization for four, link-lane rows for two). Of 30 frozen initial suggestions: 12
helped, 9 no-improvement, 9 inapplicable; two winners came from LTCG-lane layout reproductions, a
pattern family with many same-shape sibling rows recorded as leads.


### Authorized post-trial batch: R34 (2026-11-13)

[R34 run](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r34) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r34/method-trial.md) · [Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r34/final-report.md) · [Draft PR 309](https://github.com/NoahBPeterson/spore-decomp/pull/309).

Ten distinct sub-agents each contributed one new verified byte-exact match (1,456 native bytes);
the coordinator solved none. Startup baseline `8df7cb787593abae8d34f01cfd6a368a1519b07c`; after
PRs 307/308 merged, the branch rebased cleanly onto `93ef276502391e795527e65462454a3ecc976601`
and all ten production checks were re-verified; final head `cd2846f4ae26f7aec3368b6e7b01ab4e97a3804f`.
Twelve completed attempts: 35 valid lever groups, two bounded failed rotations (0x00e5aff0
zero-constant see-saw; 0x00da6b10 constant-fold invariant, archived with a 188-function
`mov al,<r8>` family lead). One harness-invalid multi-step edit was caught by the guard, redone
and excluded from credit. Of 36 frozen suggestions: six decisive/refined winners, one partial,
one diagnostic redirect, fifteen no-improvement, three inapplicable; four winners used
owner-discovered directions. The final exact-ten gate (gate-2, final head) retains all 64,300
baseline addresses, passes 140/143 rows (3 retained EQUIV, zero failures) with exactly ten new
PASS addresses; 10/10 aggregate masked-target/ABI audits cover all 196 masked bytes (41
relocations + 8 literals); assembly, whitespace and contribution-path checks pass. All twelve
attempts are archived/classified (unified completion for ten, original backend for the two
rotations), archive checksums verified across 470 attempts, indexes and issue statistics
regenerated. Two durable lessons added to MATCHING-LESSONS.md (value-side counter copy re-keying
SIB; misread-branch-target operand-sense inversion).

### Authorized post-trial batch: R33 (2026-11-13)

[Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r33/final-report.md) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/ten-new-20261113-r33/method-trial.md) · [PR 308](https://github.com/NoahBPeterson/spore-decomp/pull/308).

Ten distinct sub-agents each contributed one new byte-exact match, totaling 295 bytes; the coordinator solved none. Twenty-four meaningful groups produced ten successful source attempts. Three eligibility skips had zero source experiments: two existing formal equivalence proofs and one JPEG library function hidden behind a misleading game stub. No failed-source rotation was needed. Initial, later, co-proposed and owner-discovered directions remain separate; partial register improvements are not credited as remedies. Retain the adopted retrieval and validity safeguards without a causal timing claim.

Startup baseline `36353867a935d030fec922301d4476f39c6e217c`; final rebased baseline `03510195968fbd36172a5eeae787ee5a00ec9f3d`; final head `38786b988ca2e4a4b84677716b53ed66e45dba6e`. The exact-ten gate retains all 64,279 baseline addresses: 155/156 fingerprint rows pass, one existing known failure and zero new regressions, plus 18 retained EQUIV rows across 18 affected lists. Ten fresh target/ABI audits pass, covering seven relocations and all 28 masked bytes. Assembly, paths and whitespace checks pass; final-head CI is green. The rebase's one notes conflict preserved upstream bookkeeping and left all ten contribution sources unchanged.

All 13 new records are archived and classified, with all 458 archive attempts checksum-verified. Five use unified completion; eight matches use the documented original backend after independently verifying Wine include-path spelling normalization, source/compiler/dependency hashes and final production checks. No immutable receipt or record was rewritten. Skips receive no resolution credit. Existing durable lessons cover every verified mechanism, so MATCHING-LESSONS.md remains unchanged. Fifteen durable assets and 57 prior branches were verified preserved before this intentional register append. Immediate pre-ready ownership and final ready state are recorded in the linked run.


### Authorized continuation: R36 (2026-11-14/15)

[R36 run](/home/d/Documents/spore/spore-codex/work/scratch/runs/fifteen-20261114-r36) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/fifteen-20261114-r36/method-trial.md) · [Final gate](/home/d/Documents/spore/spore-codex/work/scratch/runs/fifteen-20261114-r36/final-gate/gate-1/summary.json) · [Aggregate audit](/home/d/Documents/spore/spore-codex/work/scratch/runs/fifteen-20261114-r36/final-gate/audit-aggregate-2/report.json) · [PR311](https://github.com/NoahBPeterson/spore-decomp/pull/311).

Eleven distinct sub-agents each contributed one distinct new verified byte-exact match (1,530 native bytes); the coordinator solved none. The eleventh (0x00d0ca00) is a disclosed additional match validated at the user's stop-at-10 boundary and applied on explicit approval (R32 precedent). Startup baseline `ae6e2ea98`; a mid-run provider-quota outage killed six agents; after recovery the branch was rebased onto `68eb38a8e` (upstream logic-fix wave), all six banked matches re-verified, one exhausted claim rotated out (0x00d7b710, three bounded attempts incl. review-gated second attempt) and its replacement 0x00b63bd0 matched in one group; two interrupted agents' variants/insights were recovered verbatim from preserved scratch (0x00fda530, 0x00a5e8f0) and one LTCG-lane recovery (0x00ef9d90) exposed a real SetTimeLimit signature defect. Final head `e32430bc1`: gate passed=True, all 64,923 baseline addresses retained, 207 PASS + 12 retained EQUIV rows, zero failures, exactly 11 new PASS addresses; audits 10/10 aggregate (37 relocations, 156 masked bytes) plus a link-lane audit for the LTCG row; assembly/whitespace clean; CI green. All attempts archived and classified confirmed (original backend for nine metadata-corrected follow-ups per R31/R32 precedent; the unified complete path required unavailable legacy target identity). Two wind-downs preserved corpus ground-truth findings (consumer-decides-the-home; a validated-unapplied spelling later applied as the eleventh). Four durable lessons added. Workflow evidence under the adopted method; no causal timing claim.

### Authorized continuation: R35 (2026-11-14)

[Final report](/home/d/Documents/spore/spore-codex/work/scratch/r35-20261114/final-report.md) · [Consolidated method log](/home/d/Documents/spore/spore-codex/work/scratch/r35-20261114/method-trial.md) · [Reconciliation](/home/d/Documents/spore/spore-codex/work/scratch/r35-20261114/method-consolidation.json) · [PR310](https://github.com/NoahBPeterson/spore-decomp/pull/310).

Nineteen distinct sub-agents each supplied one distinct additional verified match, totaling1604native bytes. The earlier root match `0x00eed840` is retained separately; the root coordinated the continuation. Eight unsuccessful source candidates consumed53valid bounded groups and rotated after findings were preserved. Assigned `0x00a61200` was a zero-lever eligibility skip because its fingerprint combines a setter and separately entered callback; proposed replacement `0x01038250` was declined before assignment because it already had formal equivalence. Reserved `0x00bd9440` was an additional coordinator pre-assignment formal-equivalence skip with zero producer experiments; its source was restored on reservation release. The pre-reservation proposal, reserved routing skip and archived assigned extent skip remain distinct. These are not failed source experiments or resolutions.

The nineteen winning-candidate reports record51scoped source/profile families under the method log's explicit accounting: a07 includes one already-launched post-PASS diagnostic; a13 includes two parent-lifetime diagnostic families and two required table/isolation families; a18 includes one minimization family. Separate a15 COMDAT-binding and a18 domain-name controls are outside51. Two ineligible a05 placement-model families, two initially unguarded a14 controls, invalid/rejected compiler/guard inputs, collector setup failures and unrun specifications receive no valid-group credit. Per-producer source sites and exact evidence remain in the linked log; these counts are not a homogeneous effort measure or a causal timing comparison.

Suggested receiver/table snapshots, argument ownership, actual base/member construction, local scope ownership, reviewed helpers and a one-site counter copy supplied or informed several source-specific winners. Partial or negative transfers stay explicit: the first scrollbar table/fence fixed only register pairing; item-layout recovery exposed a real semantic defect without finishing that serializer; a71f90 packed-predicate and629220 constant-store SIB trials did not inherit the counter-copy fix; header-count copies failed before the actual call-argument snapshot matched. Later/owner-developed combinations and audit-driven table corrections are separated from initial suggestions. The initial629220 historical reference `00def400` was wrong and corrected to actual `0071ff50` before testing/attribution. Where late reports do not freeze individual initial-rank credit, attribution remains unspecified; no retrospective57-suggestion success fraction is asserted.

Provisional synthetic-table PASS results at a13/a17 were rejected as final evidence. Their accepted sources publish complete native external tables through bounded novtable views. The async destructor's final interface topology, class allocator/deleting helper, EH receivers, complete4/10-slot payloads and native absence of RTTI prefix were separately audited; same-source `/GR-` removes unsupported metadata while preserving target bytes. Reviewed helper/native-entry binding and genuine constructor/sret recovery replace raw transcriptions or incorrect source contracts without adding assembly. Required table/ABI/binding corrections receive separate evidence rather than fingerprint-only credit.

Final rebase base `802ab10b9a37a6c03106c857afe5ee5b7a2bb92d`, head `4452da8b069e0b32eaabacc036125966b4515ccd`. The exact20 gate retains all64,342baseline addresses across30affected manifests:384PASS,32retainedEQUIV,2existingKNOWN,zero errors and exactly nineteen new producer addresses plus the retained root address. Aggregate native audit20/20passes, covering54relocations,3literals and228masked bytes. Assembly/whitespace checks pass. Nineteen new successes and nine failed/skip attempts were archived/classified, original root archive preserved; all twenty address archives checksum-verify, the full499record result audit has no errors and issue statistics regenerate cleanly. Final claims/open-PR review finds all20solely under310. GitHub byte-match and claims-publisher CI pass; PR310 is ready at that exact head with no later contribution commits.

The adopted retrieval safeguards remain in use; this is not a new randomized trial. Per-group/build timings are preserved, but retrieval effort and causal speed gains were not measured. Existing MATCHING-LESSONS.md already covers the verified lifetime/barrier, scope/name, snapshot/SIB, natural aggregate result, reviewed helper/exact binding, allocator and complete table/RTTI-prefix mechanisms, so it remains unchanged.

### Authorized post-trial batch: R37 (2026-11-14)

[Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/twenty-20261114-r37/final-report.md) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/twenty-20261114-r37/method-trial.md) · [Per-attempt outcomes](/home/d/Documents/spore/spore-codex/work/scratch/runs/twenty-20261114-r37/method-outcomes.md) · [PR 313](https://github.com/NoahBPeterson/spore-decomp/pull/313).

Twenty distinct GPT-6.1 Sol workers at low effort supplied twenty distinct new matches (2,208 native bytes); the parent only orchestrated. Seven bounded unsuccessful attempts rotated after source restoration and evidence preservation. Initial suggestions, owner refinements, later region approvals, partial improvements and invalid/unapproved diagnostics remain separate in the per-attempt outcomes. Count units differ and some group times are missing; no aggregate suggestion fraction or causal speedup is asserted. Retain the adopted native-ranked retrieval, exact region guard and fresh compiler safeguards.

Startup base `a0b5e5e02324cbfa5e71f844717f4557707e6f54`; final clean rebase base `fb7d65fa1fb49da92ffaee178dd667c7de749baa`, head `8a90c96de0dcfba603a7a78983e55a2fe5667fa5`. Exact-twenty gate passes across 30 affected manifests: 188 PASS, 17 retained EQUIV, 6 existing KNOWN, zero new failures, all 64,365 baseline addresses retained. All twenty production checks and forced-fresh 20/20 native/operand/ABI audits pass, covering 57 relocations, 22 literals and all 296 masked bytes. The emitted 102B allocator helper is independently verified; supporting caller 008e0e10 remains nonmatching and uncounted. Independent result/allocator contract review finds no actionable issue. Assembly, whitespace and contribution paths pass; final-head CI is green and PR 313 is ready, with no later contribution commits.

All 27 attempts are archived/classified: 23 unified evidence-checked completions, 4 documented original-backend fallbacks for exact Wine include spelling after independently proving source/compiler/dependency identities, fresh parity and production MATCH. All 538 archive records checksum-verify; result audit has zero errors and issue statistics regenerate consistently. Existing pending historical classifications remain untouched. One durable lesson added to MATCHING-LESSONS.md: inherited source optimization pragma state can override selected command flags; local state restoration and separately controlled return shape were both required. Existing lessons cover the remaining mechanisms.


### Authorized post-trial batch: R40 (2026-11-15)

[Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/terra-ten-20261114-r40/final-report.md) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/terra-ten-20261114-r40/method-trial.md) · [PR333](https://github.com/NoahBPeterson/spore-decomp/pull/333).

Ten distinct gpt-6.1-terra producers supplied ten new matches totaling 733 native bytes. Root only orchestrated. Twelve actual workers were used in cohorts of at most three, with the user's minimum 30 minute lifetime before retirement. Eight unsuccessful source attempts and one routing skip with zero experiments are preserved; a prospective unstarted reservation handoff is separate from an actual attempt. Initial suggestions, later native evidence, metadata repairs, invalid setups and unapproved volatile diagnostics remain distinct in the linked reports. No homogeneous lever total or causal speed claim is asserted; retain adopted native-ranked retrieval and existing safeguards.

Frozen and refreshed base `690db8c2bedbff5a5cb486123fadfa75c1b2bd95`; final head `43f3d0f001ebb1c29dcc29fecb5e2f3686c0f15e`. Exact-ten gate retains all 64,365 baseline addresses across 13 affected lists: 128 PASS, 18 retained EQUIV, 2 existing KNOWN, zero new failures. All ten production checks and forced-fresh audits pass, covering 144 masked bytes, 22 relocations and 14 literals. Native complete-table, callback, constructor, caller, return and cleanup evidence is reviewed within the stated source-view scope. Assembly, whitespace and contribution paths pass. Final-head CI is green; the immediate ownership check found all ten solely under PR333, now ready at that exact head with no later contribution commits.

All 19 records are archived and classified: ten successes, eight failures and one routing skip. Eleven unified completions and eight reviewed original-backend fallbacks preserve the new companion baseline-path and Wine include-spelling limitations without changing immutable receipts. All 620 archive attempts checksum-verify; result audit reports zero errors and issue statistics regenerate consistently. Prior branches and shared tooling/learning assets are preserved. Existing lessons cover the verified mechanisms, so MATCHING-LESSONS.md remains unchanged.

### Authorized post-trial batch: R41 (2026-11-15)

[Report](/home/d/Documents/spore/spore-codex/work/scratch/runs/sol-ten-20261115-r41/final-report.md) · [Outcomes](/home/d/Documents/spore/spore-codex/work/scratch/runs/sol-ten-20261115-r41/method-outcomes.md) · [Original method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/sol-ten-20261115-r41/method-trial.md) · [PR336](https://github.com/NoahBPeterson/spore-decomp/pull/336).

Ten distinct GPT-6.1 Sol producers at low effort supplied ten new byte-exact matches (259 bytes); parent only orchestrated. Two unsuccessful attempts were restored and preserved; an unstarted reservation handoff and pre-assignment scope exclusion are recorded separately. Initial suggestions, later owner refinements, partial improvements, unapproved diagnostics, invalid setup and neutral contract/readability repairs remain distinct. No causal speed claim or homogeneous aggregate lever total is asserted; retain native-ranked retrieval and safeguards.

Baseline `690db8c2bedbff5a5cb486123fadfa75c1b2bd95`, final head `3c8f36e229c203854fb01c38afb16cc0b7642138`. Exact-ten gate: 242 PASS, 21 retained EQUIV across 17 affected lists; all 64,365 baseline addresses retained, zero errors. Ten final production checks and corrected forced-fresh operand/ABI audits pass. Twelve actual attempts are archived/classified; all 632 archive records checksum-verify and result audit has zero errors. Five successful records use reviewed original-backend completion for immutable normalized-include receipts; seven use unified completion. Existing lessons cover the verified mechanisms and remain unchanged.

PR336 remains a draft pending the repository's explicit maintainer equivalence recheck and `equiv-verified` label. GitHub compilation/fingerprint checks pass; the maintainer-label step is the sole failed step. The contributor account has read access, so no ready transition or label bypass is attempted. Final local StrPair proof recheck passes; source changes and all other authorized work are complete.

R41 submission decision: user explicitly requested leaving PR336 as a draft. No automatic ready transition is authorized; all matching work and evidence are preserved.

### Closed early: R42 (2026-11-15) — session-fleet experiment, user-judged failed

[Run](/home/d/Documents/spore/spore-codex/work/scratch/runs/flash-ten-20261115-r42) · [PR357](https://github.com/NoahBPeterson/spore-decomp/pull/357).

Ten GLM-5.3-Flash producers were run as ZCode app sessions (not the GPT-6.1 worker mechanism of R35–R41). The user closed the run early at five matches and judged the experiment failed because the orchestrator repeatedly failed to keep the sub-agents going. Verified facts: the whole session fleet's transports died once mid-run (`proto.sessionNotFound` with live metadata) and one replacement session died again later; between transports, agents ended their turns idle after every interim report and only resumed on manual parent nudges; queue friction (same-run retry block, pool exclusion of a retried address, a `'module'` KeyError) forced coordinator-side state edits. Outcome before close: five byte-exact matches banked and submitted (0x00622f40, 0x008428b0, 0x00b9c5c0, 0x009d6bb0, 0x010434e0) from five distinct agents; twelve bounded failures across the other assignments with evidence preserved; note updates committed for the released functions. The on-disk-state model (all agent context in run/agents/<owner>/) is what made the two fleet rebuilds possible at all. User correction (recorded): the guidance struggle is specific to GLM-5.3-Flash sub-agents — with 5.3 (max) sub-agents the orchestrator does not struggle to guide them. The missing orchestrator capability was status watchers: turn-ends and transport deaths surfaced only via manual polling; watchers would have delivered each worker's state as it changed. Corrected durable lesson in MATCHING-LESSONS.md.


### Authorized post-trial batch: R43 (2026-11-15)

[Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/terra-progress-ten-20261115-r43/final-report.md) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/terra-progress-ten-20261115-r43/method-trial.md) · [PR364](https://github.com/NoahBPeterson/spore-decomp/pull/364).

Ten distinct gpt-6.1-terra producers at low effort delivered ten final new byte-exact matches (548 native bytes). Six initial successes merged upstream during the run and their producers supplied replacements; two bounded/unsuitable candidates remain separately archived. Root coordinated only. The new progress-based 15-minute policy is saved prospectively, with same-function fresh-agent handoff and preserved evidence on post-threshold regression. No such handoff was required in this run.

Final base `87b9b8084621793fab1dcae8f3e43f6ddb317984`, ready head `ff2151227d2edbbfd0c2f7daf6036c7b6794d8eb`. Exact-ten gate passes across seven manifests: 67 PASS, all 65,043 baseline addresses retained, zero errors. Fresh ordinary 1/1 and dedicated linked 9/9 audits pass, covering every masked operand and full native extent; independent review found no actionable finding. Assembly/whitespace and 125 shared-tool checks pass. Existing equivalence records remain unchanged. Final-head GitHub CI is green and PR364 is ready, with no later contribution commits.

Nineteen immutable records were archived/classified, including the separate pre-readiness verification, superseded successes and failures. All 671 archive attempts checksum-verify; result audit has zero errors and issue statistics regenerate consistently. New source pack preserves exact final companions, original maps remain local with byte-identical text copies archived, and historical records are unchanged. Existing linked-layout guidance now covers multiple native empty returns and warns against unreviewed saved callee-effect assumptions. Retain native-ranked retrieval and safeguards; no homogeneous lever total, causal speedup or controlled agent-freshness effect is asserted.

### Authorized post-trial batch: R45 (2026-11-16)

[Final report](/home/d/Documents/spore/spore-codex/work/scratch/runs/fifteen-20261116-r45/final-report.md) · [Outcomes](/home/d/Documents/spore/spore-codex/work/scratch/runs/fifteen-20261116-r45/method-outcomes.md) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/fifteen-20261116-r45/method-trial.md) · [PR378](https://github.com/NoahBPeterson/spore-decomp/pull/378).

Fifteen distinct gpt-6.1-terra producers at low effort supplied fifteen new byte-exact matches, totaling 794 target bytes. Root orchestrated only. Five bounded unresolved attempts were restored and archived; one was a review-only hard-candidate return with zero new source groups. The twenty per-attempt outcomes distinguish initial ranked suggestions, later owner refinements, audit-driven ABI/layout corrections, invalid controls and five failed rotations. The canvas ABI and packed-color discoveries preceded frozen coordinator briefs and receive no retrospective initial-suggestion credit. No regression-triggered fresh-agent handoff was required on the recorded progress trajectories; missing timing is not reconstructed and no causal speed claim or homogeneous lever total is asserted.

Frozen/refreshed base `3d90854cb599cfdd91d3d841ddbcaaccad64722d`, final head `adc021f460cc8f3d7957e1feab3cfde598af0a55`. Exact-fifteen gate passes across 20 manifests: 175 PASS, 19 retained EQUIV, all 65,058 baseline addresses retained and zero errors. Eleven forced-fresh COFF audits and four dedicated fresh linked-extent audits cover 204 masked bytes, 48 relocations and 3 literals. Native entry separation, receiver/arguments/returns, storage bounds, literals and addends are reviewed separately from unresolved linked placeholders; no runtime-equivalence claim is made. Independent review's TableRow prefix-label clarification is included. Assembly and whitespace pass.

All 20 attempts are archived/classified: 14 unified completions and 6 reviewed original-backend completions for four unsupported linked extents, a note-cross-reference false positive and equivalent Wine include spelling. Original immutable receipts/results are preserved. All 691 archived attempts checksum-verify and issue statistics regenerate consistently: this batch adds 15 verified functions and 13 actual fix groups, with the three resource targets sharing one Release correction. Five unresolved attempts remain unknown with zero resolution credit. Existing lessons cover the verified mechanisms, so MATCHING-LESSONS.md remains unchanged. Retain the adopted retrieval, measured-progress and source-validity safeguards.

Final-head CI compilation/fingerprints, new-match and assembly checks pass; claims publication succeeds. PR378 remains a draft because the sole failed step requires a maintainer recheck and `equiv-verified` label for the five obsolete active equivalence-row removals. Historical proof JSON files remain unchanged. All 15 targets and 4 supporting entries were rechecked against live claims and every open PR's full function list/diff and appear only under 378. No maintainer-label bypass or ready transition is attempted.

### Authorized post-trial batch: R46 (2026-11-16)

[Run](/home/d/Documents/spore/spore-decomp/work/scratch/runs/glm53-five-easy-20261116-r46) · [Run state](/home/d/Documents/spore/spore-decomp/work/scratch/runs/glm53-five-easy-20261116-r46/RUN-STATE.md) · [PR379](https://github.com/NoahBPeterson/spore-decomp/pull/379).

User-set batch size five (not the default ten): five easy near-miss claims, five GLM-5.3 max sub-agents
(general-purpose vehicle with inlined matcher persona; the session-snapshotted glm-flash-matcher type
could not be re-pointed from GLM-5.3-Flash mid-session). Five distinct workers delivered the five
verified matches (1,132 bytes); the orchestrator solved none. One bounded plateau (0x00603f10,
11 lever groups, 44 variants, best 5 diff bytes) rotated to a spare; one same-function fresh-agent
handoff (g53w6 → g53w7 on 0x00d9f6f0) converted a flat 64-spelling attempt into the match via the
single-volatile-element-read lever, with the coordinator-ranked literal-VC9-STL plan item tested and
disproven. Of 15 frozen initial suggestions: decisive winners include the k-index SIB respelling
(eca010, refined from the R34 family brief), the named-bool receiver (c46ab0) and the
one-expression-call/arity-first ordering (afe80, where the dispatch note's "1 byte" was stale —
fresh baseline measured 182); the f3c330 winner used the exit-structure idea (experiment 3's family)
after experiments 1–2 proved inert. Frozen baseline `3d90854cb`; final head `bef112a7c`. Exact-five
gate: 103 PASS + 6 retained EQUIV rows across 7 manifests, all 65,058 baseline addresses retained,
zero failures. Forced-fresh audits 5/5 (38 relocations + 3 literals over all 164 masked bytes,
including three fs:[0] offset literals on the /EHsc frame). Assembly/whitespace clean; CI green and
PR379 ready with no post-ready commits. All 7 attempts archived/classified (6 unified completions +
1 original-backend rotation-failure import per R34 precedent); 698 archive attempts checksum-verify.
Two durable lessons added (volatile element read; induction-family SIB re-key). Pre-ready ownership
recheck at 2026-11-16T20:48Z found all five addresses solely under PR379. Workflow evidence under the
adopted method; no causal speed claim.

### Authorized post-trial batch: R48 (2026-11-17)

[Run state](/home/d/Documents/spore/spore-codex/work/scratch/runs/sonnet-ten-20261117-r48/RUN-STATE.md) · [Method log](/home/d/Documents/spore/spore-codex/work/scratch/runs/sonnet-ten-20261117-r48/method-trial.md) · [PR383](https://github.com/NoahBPeterson/spore-decomp/pull/383).

The user set the scope and then extended it during the run. It started as ten from ten. The user then asked
to claim more functions, add agents, have each agent solve three, and stop after the current
assignments. Eighteen claude-sonnet-5-5 (medium) producers supplied 57 new byte-exact matches, 6,122
bytes, from about 83 attempts. gpt-6.1-terra was unavailable, so the user chose Sonnet. Root solved
none. Root ran a new step before assigning work: fresh unchanged-source triage of 1,333 candidates,
grouped by diff signature (retail-only EH frame, our-only cookie or EH frame, x87 vs SSE). Suggestions
were the PR 380/382 EH-frame and flag-signature retrievals plus per-diff hand notes, frozen with each
dispatch. Many of the 57 used the suggested lever. Others needed owner-found source shapes: float
result variables, by-value float structs, typed embedded objects, and a same-TU static move.
Twenty-four bounded failures were released with notes. Two of them are fingerprint-extent data
problems. One byte-exact function (0x00689d40) was held back because matching it would retire an
equivalence row.

Final gate on head `c052834f6`: 71 manifests, 1,371/1,377 (6 known, 0 new failures), all 80
equivalence rows held, all 65,547 baseline addresses retained, and exactly 57 new. Aggregate audits
passed 57/57. Assembly and whitespace checks were clean, CI was green, and the pre-ready ownership
recheck found all 57 only under #383. Measurements are incomplete for many attempts: compared/matching
byte counts and times are often null, because agents worked fast and recorded sizes only. No causal
speed claim is made. Lesson: signature triage is an effective selection method, but each signature
is only a lead. At the user's choice, only the 26 unresolved attempts were archived (unknown cause, zero credit); match completions were skipped.

### Authorized post-trial batch: R49 (2026-11-17)

[Run state](/home/d/Documents/spore/spore-codex/work/scratch/runs/eh-twenty-20261117-r49/RUN-STATE.md) · [PR385](https://github.com/NoahBPeterson/spore-decomp/pull/385).

The user set the scope: ten claude-sonnet-5-5 (medium) agents, each with twenty EH-frame functions, worked "like a
hard test". Pass 1 took only the simple frame solves and parked anything that needed further steps; pass 2 worked
the parked functions under the 15-minute and lever-budget rules. The user stopped the run after pass 2 and skipped
archiving to save cost. Root solved none of the functions.

**Candidates.** They came from `triage_signatures.py` over the 784 open functions whose retail code has a C++ frame.
Every function whose files or note lines another open PR touches was excluded. Agents owned whole source files.

**Yield.** Pass 1 gave 18 matches and pass 2 another 59, for 77 byte-exact functions; 123 were released with notes.
Most pass-2 matches came from levers already in the lessons. Agents carried fixes to sibling functions, and root's
targeted leads helped. One root lead, the try/catch copy loop, was refuted.

**Final review.** Batch-level checks of literal identity and symbol-to-address consistency found:

- one wrong constant;
- one wrong argument, which was fixed;
- three view classes that conflated two retail classes. At the user's choice, those five functions were dropped.

**Final state.** 72 matches, 14,731 bytes. The gate passed with 0 new failures and all 65,547 baseline addresses
kept. Audits passed 72/72, with EH funclets and tables matching retail.

**Lesson.** Easy-first passes reach every simple function quickly. Most of the yield arrives in the second pass, and
masked-identity review is needed before submission. No causal speed claim is made.


### Stopped single-pass EH trial (2026-11-17)

[Stop report](/home/d/Documents/spore/spore-codex/work/scratch/runs/eh-single-pass-200-20261117/stop-report.md). The user stopped the planned 200-function trial after three of ten gpt-6.1-terra low workers started. Forty reviews ended: 30 valid failures, one invalid marker binding, nine parked; three further functions reached baseline only and 157 remained unstarted. No matches were accepted. All 63 selected source files were restored; PR390 closed and claims/reservations released. Per-function evidence and 43 valid v2 results remain local; no global archive import was reached.

Process improvements are prospective: [MATCHING-PROCESS.md](/home/d/Documents/spore/MATCHING-PROCESS.md) requires a current run contract, evidence readiness before grouping, native/previous-residual packets, source/private-header ownership, a complete initial repair bundle and honest outcome denominators. [target_preflight.py](/home/d/Documents/spore/tools/target_preflight.py) adds a source-only marker/declaration/hash gate using the checkout source-name helpers. The independent Terra review clarified its macro and manifest-precedence limits, rejected alternate address-comment names, and required review-to-receipt identity checks. These changes do not resume or retroactively alter the stopped trial, and the partial run provides no controlled model/speed comparison.

Sol's subsequent review identified four execution gaps: the rotation queue could not reserve a grouped
roster, compile could bypass target preflight/independent selection, bare CR changed the helper's source
view, and optional process states could contradict result outcomes. Prospective fixes add a dedicated
fixed-roster ledger, enforce target/provenance checks in `experiment.py compile`, reject bare CR, and
validate canonical process states against v2 outcomes/checks. Runtime totals come from launch/evaluation
events, while immutable historical archive mappings stay intact. See the
[operating guide](/home/d/Documents/spore/tools/RUN-LEDGER.md). These maintenance changes authorize no
new matching, and the stopped trial's reported numbers are unchanged.
