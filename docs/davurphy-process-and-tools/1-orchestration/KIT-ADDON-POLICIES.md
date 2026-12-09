# Batch-kit add-on policies

These policies apply only to a run that has the add-ons installed (`<RUN>/addons/installed.json` exists; see
[tools/batch-kit-addons/README.md](tools/batch-kit-addons/README.md)). They add to the base policies in
[AGENTS.md](AGENTS.md), [SESSION-START.md](SESSION-START.md) and [MATCHING-PROCESS.md](MATCHING-PROCESS.md)
and do not replace them. If an add-on policy and a base policy conflict, the base policy wins, unless the add-on
policy says it is the user's standing exception to a named base rule (only P3 is).

**Adopted by the user on 2026-11-29**, after the big5-c2scope-20261128 reflection. The user asked "Can we make
these tools separate and policies separate from the base tools and policies?" and then said "Then, yes. Do all
your proposed changes". The proposals are in that session's reflection. The lessons behind them are in
[lessons/validation-and-workflow.md](lessons/validation-and-workflow.md) (name claims) and
[lessons/c2scope-and-scheduling.md](lessons/c2scope-and-scheduling.md) (shrink-wrapping, immediate webs), both
linked from [MATCHING-LESSONS.md](MATCHING-LESSONS.md).

A run that does not install the add-ons runs on the base kit and the base policies only.

## P1. Check name bindings before launches and at review

**In plain words:** a match can pass the fingerprint and our operand audit while a name such as `g_015ad354`
sits where retail reads `g_015ad358`. Upstream CI rejects a name that points at the wrong address. It accepts
a swap within the same set of addresses ("reordered"), but then the linked game differs from retail. **What
could go wrong without it:** we submit code whose names lie about what they read, as 0x00eff790 nearly did.

- **At readiness**, run `addons/name_bindings.py --production 0x<va>` on each roster row's unchanged source and
  put the verdict in the row's packet notes. A problem already in the old source is then known before any
  launch.
- **At review**, after `integrate.py review`, run
  `addons/name_bindings.py --production 0x<va> --flags "<spec flags>" --json coordinator/<va>-name-bindings.json`.
  The `integrate_name_bindings` overlay makes `integrate.py record` require this file.
- **disagree** (exit 1) blocks the row. Fix the binding, or finish the row as a blocker.
- **reordered** (exit 2): fix it when a spelling exists that keeps the PASS and makes every name agree. For
  0x00eff790 that was commuting the two additions. A fix after the worker's PASS follows "Post-PASS fixes" in P5
  below. If no clean spelling exists, explain the swap in the
  ABI note and rerun with `--allow-reordered` ("reordered-allowed"), and the PR body says so.

## P2. Check the fingerprint extent at selection

**In plain words:** a fingerprint row can be too long and include the next function, and then no source can
match it. **What could go wrong without it:** a worker spends launches on bytes that belong to another
function, and the real fix (a maintainer PR to `tools/ci`) starts mid-run, as with 0x008bb550 and #764.

- Before the claim, run `addons/extent_check.py` on every roster candidate.
- A flag is a lead to read, not proof. If the bytes confirm a missing start, take the row out of the roster, or
  keep it only as a held row, and open the `tools/ci/extra_starts.txt` PR first. That PR changes `tools/ci`, so a
  maintainer must review it. Opening it is outward-facing, so it needs the user's go-ahead like any other PR
  outside the batch.

## P3. Declaration changes between launches (standing exception)

**In plain words:** the coordinator may change a declaration (a file-scope helper, an include, a signature) in a
row's file after the row has had launches, instead of only before the first one. **What could go wrong:** the
evidence chain gets harder to audit if the packet, control and checkpoint are not rebuilt, and a shared
declaration can change sibling functions. The tools enforce the two checks that matter. **Recommendation that
was adopted:** allow it, with the rebuild steps required.

This is the user's standing exception to the kit rule "Bundle must precede every launch of its row", for add-on
runs only. It is still a coordinator bundle under the run contract's coordinator-level-changes authority, and the
steps are these:

1. Write the bundle in `bundles.json` and run `addons/bundle_pretest.py 0x<va>`. It must report
   `SIBLINGS UNCHANGED`. Try other forms of the change until one does, and keep every report. A sibling whose
   only change is a call to the target's own renamed symbol is accepted and listed (user decision 2026-11-30,
   KIT-DECISIONS-20261130.md item 2); name the rename in the ABI note.
2. Wait until no repair of the row is in flight, then run `apply_bundle.py 0x<va>`. The `apply_bundle_mid_row`
   overlay checks the pre-test and the in-flight state. Evidence is never overwritten (`apply_bundle_keep_evidence`).
3. Run `addons/refresh_packets.py 0x<va>` (with `--flags` if the row has its own), then a new control build.
4. Re-record the row's continuation checkpoint before its next launch, with a note on what changed and why.
   `worker.py` refuses until this is done, because the old checkpoint pins the old source.
5. Name the bundle in the ABI note and in the PR body.

The mid-row path has been exercised end to end in `fresh99j-c2scope-20261128` and `sol62-bounded-21-b19-20261207`
(steps 3 and 4 were sufficient; see [lessons/validation-and-workflow.md](lessons/validation-and-workflow.md) for the
`/vc71` `intrin.h` note). Per the 2026-12-08 setup policy, whenever a run authorizes declaration/flag bundles, install
`--overlays apply_bundle_keep_evidence,apply_bundle_mid_row` before Step 8 (`freeze.sh`) rather than installing
`--overlays none`.

## P4. Read-only helper analysts at the first checkpoint

**In plain words:** when a row reaches its first continuation checkpoint and its residual sits in a compiler pass
that nobody has mapped (shrink-wrapping, register colouring, a peephole), start a read-only helper analyst for it
straight away. Before, we waited until the workers had run out of ideas. **What could go wrong:** only token
cost. Helpers make no launches and edit nothing outside their own helper folder. **Why:** in
big5-c2scope-20261128 both hard matches (0x00eff790, 0x00cf31f0) came within a few launches of a helper's report.

- A helper's brief names the row, the residual, the c2scope traces to read, and its output folder
  (`helpers/<helper>/`). Its hand-back is saved word for word, like a worker's.
- The coordinator passes the helper's findings to the row's worker as leads at the checkpoint.
- Helpers count toward the run's agent and model limits that the user set, and do not count toward launch caps.

## P5. Steering constructs and post-PASS fixes: upstream's rules (replaced 2026-11-29)

**In plain words:** some matches need code that steers the compiler instead of being the most natural source:
a barrier, `__restrict`, a narrow `volatile`, `__assume`, a duplicated tail, a body-local helper, a store
through a named pointer. Upstream's own docs recommend such levers, and other contributors' merged PRs use them
with no split and no flags. **What could go wrong:** a maintainer may object to one. They can ask for a change,
and we fix it in a new PR.

The user's decision on 2026-11-29 was "Yes, simplify". It replaces the earlier rules: two pre-approved kinds, a
per-function question for every other kind, and a separate steering PR.
- A steering construct needs no question to the user and no separate PR. The match goes in the batch's one PR.
  The PR body names the construct in one line, and the ABI note says what it does.
- No match is held (user decision 2026-11-30: "Stop holding functions. Make them ready to merge"). A match
  that adds a raw-offset cast, which upstream's `docs/matching.md` discourages, goes in the PR with the
  `readability.py` warning stated in its body; a maintainer can ask for a change. A failed check (an assembly
  transcription fails `asm_check`, a made-up global fails the name bindings) or code with different behaviour
  from retail is a failed match, not a held one.
- **Post-PASS fixes.** The coordinator may change a body after the worker's PASS without asking. Examples are
  0x00eff790's commuted additions and 0x00b35ec0's whitespace-only line. The fix must keep production `check.py`
  MATCH, the operand audit, the name bindings and the unchanged siblings. `coordinator/<va>-post-pass-fix.json`
  still records the worker's body hash and the fixed body hash, for the `closeout_post_pass_fix` overlay. Its
  `user_decision` field quotes this standing decision.

## Publishing a batch

One PR holds all the batch's accepted matches: by default, use the kit's `publish_final.sh` to turn the batch's
draft claim PR itself into the match PR (and then mark it ready as soon as checks pass), which releases every
unmatched row automatically. **Do not keep a draft claim PR open for unmatched functions or open PRs for just
descriptions of what we tried** (user decision 2026-11-30); keep unmatched notes and leads local in
`matching-attempts/` and the run folder.

Before either publish path pushes, the unmatched check must have passed for the exact base and head it pushes
(SESSION-START.md section 1). `validate_final.sh` runs `unmatched_final.sh` for the combined commit. For a split,
each group's PR pushes its own commit, so check each one by itself after `publish_split.py build` and after writing
`RUN/pr-body-<group>.md`: `bash RUN/unmatched_final.sh <group>` puts the section into that body, and `publish`
refuses without it. A header in one group and its fix in another show up here, not in the combined check.

`addons/publish_split.py` stays only for a batch whose accepted matches cannot all go in one PR, for example rows
that touch a file another open PR holds. Its `narrow-claim` step is only for holding such file-blocked *matches*,
never unmatched functions. When no accepted matches remain to hold (including a zero-match batch), close the draft
claim PR once any separate match PR's `Publish claims.txt` check passes. `claims-status` reads the check once and
never polls. Make the commit with `addons/commit_with_trailer.sh` so that it carries the Co-Authored-By line.

## Coordinator habits (tips, not rules)

- Read a command's exit code with `${PIPESTATUS[0]}` when its output goes through a pipe. `cmd | tail; echo $?`
  reports tail's code.
- Create an output folder before redirecting into it. A failed redirect runs nothing and can look like a result.
