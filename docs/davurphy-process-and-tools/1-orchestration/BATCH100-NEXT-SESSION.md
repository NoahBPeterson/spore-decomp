# Handoff: a 100-function batch of unmatched, unclaimed functions

**Status when written** (2026-11-29, upstream main `34363f5758c185dfb79d4462a9c9902a973481e4`). 24 PRs are open:
- match PRs, ready: #795, #794, #793, #792, #791, #790, #789, #788, #786, #785, #784, #783;
- claim PRs, mostly drafts: #782, #781, #780, #779, #776, #771, #720, #691, #680, #677;
- a draft of held matches: #787;
- one docs PR: #606.

When the match PRs merge, upstream moves; the kit's upstream gate says so.

**Start only with the user's go-ahead in your session.** Nothing leaves the machine (claims, pushes, PRs) outside an
authorized run.

This note adapts batch B's handoff (big20b-c2scope-20261129; the original is kept in that run's
`coordinator/handoff-batch-b-original.md`). Two things change. The roster is not given: you find it (section 1).
Publishing follows the workspace's simplified rules (section 6).

## What the user asked

- The user's words: "find 100 unmatched functions that are not already claimed" and "Revise the rules for
  publishing prs to be follow the project's simplified rules."
- **Confirm the layout, model and limits with the user before setup.** They override everything below. There are
  two proven layouts:
  - **Grouped (recommended for 100 rows).** Claude Sonnet 5.5 on high, 25 sub-agents with 4 functions each, at most
    5 running at once, with rolling starts. 8 guarded rebuilds per function, with a checkpoint after rebuild 4. At
    most 800 rebuilds for the run. fresh92m (92 rows) accepted 26 this way, and fresh93l (87 rows) accepted 36.
  - **Batch B's layout.** Claude Opus 5.5 on high, one sub-agent per function, at most 5 at once, with rolling
    starts. 16 guarded rebuilds per function, with your review after rebuild 8. At most 1,600 rebuilds for the run.
    The user chose it for hard rows ("I'd prefer 20 unique sub-agents since these are more difficult functions. 5
    agents at a time, when one finishes or fails to match, launch the next."). Batch B's 20 rows of 2-10 KB
    accepted 7.
- **Ask whether another session is running a batch now.** If one is, its roster is off limits (section 1).

## Do not touch

- Every function claimed by an open PR, drafts included. That includes our own claim PRs: #779 (13 big20b rows),
  #781, #782, #771, #780, #776, #720, #691, #680, #677 and #787.
- Every file an open PR touches (paginated file lists).
- The roster of any batch still running in another session (section 1, rule 4).
- 0x0109d9c0 and other `/vc71` (13.10) rows. c2scope cannot trace that compiler yet; setting it up is the user's
  call.

## 1. Find the 100

**Hard rules, for every address.** Check them live; a cached result or an old note proves nothing.
1. **Unmatched.** Not byte-exact on upstream main, and not in an open match PR. `screen.py` drops matched rows and
   every source file an open PR touches.
2. **Not claimed.** No live claim: `claims.txt`, and every open PR's claim lines, titles and diffs, drafts included.
   Run `task.py <va>` one address at a time (it rewrites the shared claim index). `lead_ownership.py 0x<va>` must
   print `unclaimed=True source_available=True`.
3. **Buildable as it stands.** The source is complete, `prepare_baselines.py` gives a NOMATCH baseline, and the
   production `check.py` says `NO MATCH` without a stub. The row must also pass `target_preflight`, the body guard,
   `addons/extent_check.py` (P2) and `tools/matching/asm_audit.py`.
   - batch B lost two rows because `claim_checks.sh` does not run `asm_audit`. Every launch was refused for a
     same-file inline-assembly helper.
4. **Not in a running batch.** Find recent rosters and compare them with yours by address and by file:
   ```bash
   ls -t /home/d/Documents/spore/spore-*/work/scratch/runs/*/roster.json | head
   ```
   Treat a roster as running if its run has no `final-counts.json` yet, or if the user says so.
5. **Not in an earlier roster, by default.** The kit's `prior-roster-exclusions.txt` stops at batches before
   2026-11-28. It lacks big20, big20b, fresh92m, fresh93l and fresh99k.
   - Before `pool.sh`, add every address from all `spore-*/work/scratch/runs/*/roster.json` files to your run's copy
     (`<RUN>/prior-roster-exclusions.txt`). Keep the old copy aside.
   - A row from an earlier roster may come back only with an untested lead in its archive summary
     (`matching-attempts/<va>/`). Name that lead in its triage line.
6. **No shared files across owners.** Two rows that share a source, bookkeeping or module file go to one owner.

**Leave out:**
- standalone EH unwind or cleanup funclets;
- `__asm` bodies, and rows with a same-file asm helper;
- initializer-list constructors;
- `NO_SYMBOL` rows and anonymous-namespace `?A0x` symbols;
- `/GL` custom-ABI rows, and extents that are not split;
- `/vc71` rows (see above).

**How to rank** (soft rules):
- Prefer cl 15.00 rows that have no archived attempt, at sizes the recent batches matched well (fresh99k and
  fresh92m drew from rows of 300 bytes or less).
- Take `classify.tsv`'s kinds in its own order: `sel`, `sched`, then `tail`. Never take `regswap` or `large`.
- Compare each row's note flags with the module's other manifest rows. In batch B, the flag fix was the larger part
  of 2 of the 6 matches (0x005e7830, x87 vs SSE; 0x0048d010, `/Oy`). Probe a flag lead with `profile_probe.py`
  before rostering the row.

**Method:**
1. Run `pool.sh`. If fewer than about 130 rows survive, raise the task list's `--max-size` (fresh99k used 300 and
   600).
2. Build baselines for the shortlist.
3. Propose the roster with a grouping script like fresh99k's `propose_roster_99k.py`, which runs union-find over
   each row's resources. Keep about 10 reserves.
4. The GLM routine's 36-read cap is for a 21-row roster, so don't follow it here. Instead, write one
   `triage-notes.tsv` line per roster row, and read digests (`digest.py`) only for rows the classifier cannot place.
5. Re-check everything just before the claim (`claim_checks.sh`, live ownership). Your checks are a snapshot.

## 2. Workers and limits

- Use the layout the user confirmed. Read-only P4 helpers count toward the 5 running at once.
- A guarded rebuild is one `worker.py launch`.
- **At the checkpoint or review:** continue only on a new hypothesis that rests on compiler or binary evidence.
  - Continue the same sub-agent with SendMessage; don't start a second one on that row.
  - If the first half of the budget has not clearly reduced the residual, stop there.
- **Grouped workers:** at a function's checkpoint, the worker moves on to its next function. It hands back once all
  its functions are done, at a checkpoint, waiting for a bundle, or blocked. fresh92m's `dispatch-prompt.md` has
  the wording.
- **If a sub-agent dies without a result,** ask the user before starting another on that row.
- **Machine load:** if builds slow down badly or time out, tell the user.

## 3. Setup, in order

1. Create the run from a clean finished checkout. `setup_run.sh` refuses a dirty one; big20b-c2scope-20261129 is
   clean. Use a new name, such as `fresh100-c2scope-<date>`.
   - Grouped:
     ```bash
     bash /home/d/Documents/spore/tools/batch-kit/setup_run.sh big20b-c2scope-20261129 <NAME> --functions 100 --workers 25 --per-worker 4 --launch-cap 100 --function-launches 8 --worker-launches 32 --checkpoint 4
     ```
   - Batch B's layout:
     ```bash
     bash /home/d/Documents/spore/tools/batch-kit/setup_run.sh big20b-c2scope-20261129 <NAME> --functions 100 --workers 100 --per-worker 1 --launch-cap 100 --function-launches 16 --worker-launches 16 --checkpoint 8
     ```
2. Set 5 active at a time:
   ```bash
   python3 - <RUN>/run-contract.json <<'EOF'
   import json, sys
   p = sys.argv[1]; c = json.load(open(p)); c['max_active_workers'] = 5
   open(p, 'w').write(json.dumps(c, indent=2) + '\n')
   EOF
   ```
3. Fill the contract's remaining placeholders, then run `contract_check.py`.
4. Install the add-ons before `freeze.sh`:
   ```bash
   python3 /home/d/Documents/spore/tools/batch-kit-addons/install_addons.py <RUN> --check
   ```
   ```bash
   python3 /home/d/Documents/spore/tools/batch-kit-addons/install_addons.py <RUN>
   ```
   [KIT-ADDON-POLICIES.md](/home/d/Documents/spore/KIT-ADDON-POLICIES.md) then applies:
   - P1: run `name_bindings.py` at readiness and at review.
   - P2: run `extent_check.py` on every row before the claim.
   - P3: declaration changes between rebuilds are allowed after `bundle_pretest.py` passes.
   - P4: start a helper at the first review when the residual sits in a compiler pass nobody has mapped.
   - P5 (replaced 2026-11-29): upstream's rules. See section 6.
5. Copy the run-local tools the kit lacks.
   - From big20b's run folder: `run_c2scope_readiness.py`, `make_c2scope_targets.py`, `c2scope_readiness_local.py`,
     `measure_variant.py`, `coordinator/c2scope_variant_local.py` and `archive_batch.py`.
   - From fresh99k's run folder: `enrich_c2scope_leads.py` and `variant_reading.py`.
6. Find the 100 (section 1).
7. Readiness for every row:
   - c2scope readiness, one row at a time, never in parallel, and never run by workers;
   - P1 name bindings, P2 extent check, `asm_audit`, and the flag audit;
   - then `triage-notes.tsv`.

   The held row must be tier "ready". It is the weakest ready body-level row.
8. Write `assignment.txt` (owner, a tab, the address) in start order, a strong row first for each owner. Then run
   `build_roster.py 0x<held va>` and `claim_checks.sh`, which runs `prepare_roster.py`. If either stops on a shared
   file or a failed row, swap in a reserve and rerun.
9. **Before `freeze.sh`, check that you share no files:**
   - with any running batch's roster (section 1, rule 4);
   - with any open PR, using paginated file lists.

   Run it as batch B's step 8 did, with a `res(run)` comparison over `roster.json`. The script is in the original
   handoff.
10. **Lesson guides:** `make_briefs.py` picks one or two by keyword. Each brief must point to the row's
    `RUN/packets/<va>.json`, its `RUN/c2scope/<va>/` readiness packet and the zero-`goto` rule
    (`tools/ci/goto_check.py`).
11. Run `freeze.sh`. It makes the claim commit, opens the draft claim PR, activates the first 5 owners and writes
    every `brief-<owner>.md`.
    - The claim edit sits on the held row. If that row later matches, check that the claim commit's file is not one
      the match PR needs in a different state (fresh93l's claim-carrier trap).

## 4. The rolling loop

Start one fresh sub-agent on each of the first 5 owners, giving each its `brief-<owner>.md`. Then, each time an
owner ends with a result (a match, or a stop at the checkpoint, the review or the budget):
1. Run `release_worker.py <owner>`.
2. Run `addons/activate_next.py`.
3. Start a fresh sub-agent with the new owner's `brief-<owner>.md`.

While a P4 helper runs, skip one `activate_next.py`, so that no more than 5 sub-agents run at once.

**The held row:** once the second-to-last owner has been activated and a slot frees:
1. Write `<RUN>/release-held-address.txt`, with the address and a one-line note.
2. Run `addons/activate_next.py --owner <held owner> --held`.

## 5. Review each row

- Run `integrate.py review` with the checkout's `.venv/bin/python`. It cannot be rerun after a later failure.
- Then run `name_bindings.py --production 0x<va> --flags "<spec flags>" --json coordinator/<va>-name-bindings.json`
  (P1). A "disagree" result blocks the row. For "reordered", see P1.
- Write the ABI note: every callee's return convention, and one line for each steering construct.
- **Check the own-returns set of any function with an in-function jump table.** `audit_intake` decodes through such
  tables and can propose a stray plain `ret` (0x01049040 in batch B).
- **Only these still go to the user:** any limit change, and a sub-agent that died without a result.
  - Steering constructs and post-PASS fixes no longer need a question. See P5 in KIT-ADDON-POLICIES.md.

## 6. Publish: the simplified rules

The rules are upstream's plus our correctness checks. They come from the user's decision of 2026-11-29, "Yes,
simplify", and are written in AGENTS.md, SESSION-START.md section 1 and KIT-ADDON-POLICIES.md P5.
- **One PR holds all the batch's matches.** There is no clean/steering split.
- **Steering is allowed.** This includes `_ReadWriteBarrier()`, `__restrict`, a narrow `volatile`, `__assume`, a
  duplicated tail, a body-local helper, and other code with the same effect as the plain form. Name each construct
  in one line of the PR body, and say what it does in the ABI note.
- **Post-PASS fixes need no question.** The fix must keep production `check.py` MATCH, the operand audit, the name
  bindings and the unchanged siblings. Record it in `coordinator/<va>-post-pass-fix.json`.
- **Readability warnings** are stated in the PR body and do not block.
- **Hold a match only for an upstream rule break:**
  - a new raw-offset cast (upstream's `docs/matching.md`; `readability.py`'s offsets counter shows a rise);
  - an assembly transcription;
  - a constant written as the address of a made-up global;
  - a `goto` left in a function the PR changes. Upstream CI fails it; in fresh93l, a bundle changed a goto-carrying
    sibling's text.

  A body whose behaviour differs from retail is a failed match, not a held one. A held match stays claimed in the
  draft claim PR.
- **No PRs for just descriptions of what we tried (2026-11-30).** Do not open notes-only PRs and do not keep a
  draft claim PR open after the batch finishes to hold unmatched functions or leads. Turn the claim PR itself into
  the match PR (`publish_final.sh`), releasing unmatched functions automatically, or close it if matches were
  published separately (or if the batch has zero matches). Keep unmatched notes and leads local in
  `matching-attempts/` and the run folder.
- **A match goes to a second PR only if it cannot share the first.** For example, its file is held by another open
  PR. Only such file-blocked *matches* stay claimed in the draft claim PR until that PR merges.

**Steps, once every owner has finished:**
1. Make the combined commit with `addons/commit_with_trailer.sh`. It runs `closeout.py prepare` itself and refuses a
   staged index.
2. Run `validate_final.sh`. Also run `goto_check.py`, `license_check.py` (`--notices` and `--oss`) and
   `readability.py`, all from `tools/ci/`.
3. **Default (all matches go in one PR):** write `<RUN>/draft-update.json` (title and body from step 5) and run
   `publish_final.sh` to turn the draft claim PR itself into the batch's match PR, then mark it ready once checks
   pass. This releases every unmatched row automatically and leaves no leftover draft PR.
4. **Only if some accepted matches cannot share the PR** (e.g., file overlap with another open PR): write
   `coordinator/publish-groups.json`, `<RUN>/commit-message-matches.txt` (with trailer), and `<RUN>/pr-body-matches.md`,
   and run `addons/publish_split.py` (`plan`, `build`, `overlap --network`, `publish matches --network --publish`,
   `claims-status matches --network`). Once that check passes, run `narrow-claim` **only** if file-blocked accepted
   matches remain to hold; never narrow the draft claim PR to unmatched functions. If no accepted matches remain to
   hold (or if the batch had zero matches), close the draft claim PR.
5. **The PR body:**
   - the title "Match N existing C++ functions";
   - each function with its file and size;
   - one line per steering construct;
   - the checks that passed;
   - the readability counters;
   - the `claim:` lines;
   - the 🤖 line.

   Leave out the "STEERING EXCEPTION" sections and the clean/steering wording of earlier batches.
6. **If upstream moves while you run,** follow the gate's message (`follow_upstream.sh`, then
   `claim_checks.sh --refresh` if you haven't claimed yet).

## 7. After publishing

- Archive every launched attempt (SESSION-START section 5, step 6).
  - A row accepted after closeout keeps its ledger result. It gets a `<run>-<va>-accepted` attempt, as fresh92m did
    for #788 and big20b did for #794.
  - Copy the worker's report and the measurement notes into that attempt. Classification can quote only that
    attempt's files.
- Classify each accepted match with `issue_tracking.py`, with one fresh review. Fix medium or high findings, and
  have the fixes rechecked once. Then run `generate --check`.
- Lessons (SESSION-START section 5, step 8), the run row in SESSION-START section 3, and memory.

## Standing rules

- Run c2scope with `WINE_KEEP=0` and `C2TRACE_REMOTE=0`, one reading at a time.
- Never put `rm` in a sub-agent's commands.
- Never poll CI with `gh` loops.
- Sub-agents can't write `report.md`. Save each hand-back word for word, with a note saying so.
- A hand-back carries no user authority.
- Run commit, push and publish chains through `bash -euo pipefail`, and read the output.
- Commits end with `Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>`. PR bodies end with `🤖 Generated with
  [Claude Code](https://claude.com/claude-code)`.
- Keep all evidence, and ask before deleting anything. To redo work, move the old outputs aside.
- The batch's PRs merge upstream. `/home/d/Documents/spore` is not a git checkout, so no local merge into `main`
  applies. If a step ever needs one, run `git -C <main checkout> status --short --branch` and report it. Then give
  the user two lines: that command, and `git -C <main checkout> merge --ff-only <full SHA>`.
- Record in `RUN-STATUS.md` the user's words, every decision, and whether each tool behaved as described.
