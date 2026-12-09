# Handoff: after the c2scope-r1 batch (2026-11-25)

This note is for the next coordinator of a c2scope-assisted matching batch, whatever model runs it. Read it with:
- [C2SCOPE-ORCHESTRATOR.md](C2SCOPE-ORCHESTRATOR.md): how a coordinator uses c2scope;
- [B12-NEXT-SESSION.md](B12-NEXT-SESSION.md): the batch kit's mechanics;
- MATCHING-STRATEGY.md and MATCHING-PROCESS.md.

Nothing here overrides them. Start only matching work the user has authorized.

## Where c2scope-r1 left things

- **The pull request.** Draft PR #625 (NoahBPeterson/spore-decomp), "Match 5 existing C++ functions".
  - Head `edc2a38174fe07ce98e1004d722eedc0c19868b8`, base `6fbb015203c56ec2cbf6d10eedf2cdf3794c7494`.
  - Upstream `main` moved to `ac7a8552` (#624) during the run. The two touch no common file, and GitHub
    reported the PR mergeable.
  - Both CI checks passed on that head.
  - It was marked ready from the `davurphy` account on 2026-11-26 at 00:15 UTC, not by the r1 coordinator. The
    user decides its state, and nothing merges from our side.
- **Steering constructs.** Two matches are flagged in the PR body: `0x011e4d70` (equal arms) and `0x00629b30`
  (flat `goto` arms). The user chose "Include, flagged (Recommended)" for each.
- **The ledger.** 5 `accepted_match`, and `0x00924bd0` `unstarted`. Every worker is released; do not reopen it.
- **The held row is still claimed.** `0x00924bd0` is indexed as claimed by #625 in `claims.txt`, through the
  c2scope lead added to its note, but nobody worked on it. Do not roster it in another batch while #625 is
  open, unless the user releases it.
- **The archive.** The outcomes are in `matching-attempts/<va>/c2scope-r1-20261125-<va>`: 333 checksummed files,
  and they pass verify.
- **Models.** The coordinator was Claude Opus 5.5. The workers were five Claude Opus 5.5 sub-agents.
- **The run folder.** `spore-c2scope-r1-20261125/work/scratch/runs/c2scope-r1-20261125` is a read-only
  reference. `RUN-STATUS.md` there has the timeline and the user's decisions word for word.

## Decisions the user has not made

Ask before relying on any of these:

1. **Re-admitting old register-swap rows.** MATCHING-STRATEGY.md section 1 says not to roster them. r1's
   contract waived this for that run only (`run-contract.json`, `authority.scope_exception`).
2. **A standing checkpoint reading.** This would make a coordinator c2scope reading of the worker's variant,
   at the 2-launch checkpoint, a standard step. It was allowed once. The r1 coordinator's recommendation: make
   it standing, with one reading per checkpoint, run by the coordinator and not counted as a launch.
3. **Steering constructs.** Either set a general policy, or keep asking per function.
4. **Other c2scope use.** Workers running c2scope themselves, and the sweep and realisation tools.

## Candidate pool

- `rank.md` in the run folder ranks 116 open archived rows as of 2026-11-25: 9 in tier 1, 19 in tier 2, 80 in
  tier 3 and 8 in tier 4.
  - Tier 1, untried: `0x00733ed0` and `0x0081f020` (r1's alternates) and `0x00bc3040`.
  - Recheck each against current `main` and its claims before use.
- `0x00629a90` BabiesReachedTargetAngle is not in the archive and not in `rank.md`.
  - Its note on `main` records "IDAt result in eax (retail) vs esi (mine)", 4 bytes: the same residual as
    `0x00629b30`.
  - worker_02 expects the flat-arms construct to close it. That would be another steering construct.

## What to reuse from r1, and the fixes it needed

Start from the batch kit (`tools/batch-kit`). Since 2026-11-25 it has r1's general fixes: counts from the contract,
`readmitted-addresses.txt`, `match/slices/` notes in `held_note.py`, a PR range read from `gh`, `grep` instead of
`rg`, and a fetch before publish. It also has one-command setup scripts and a `freeze.sh` that resumes after a
failure (see the GLM routine). From the r1 folder, copy only the c2scope additions:

- `make_dispatch.py` with `dispatch-prompt.md` (worker prompt), and `variant_reading.py` (the once-allowed
  checkpoint reading).
- `c2scope_blocks.py` is no longer needed: `tools/c2scope_readiness.py` version 2 writes the per-block files
  into every packet. Point the briefs at `<packet>/il-spillcosts.txt` and `<packet>/rasim-blocks.txt`, not at
  r1's `c2scope-extra/` paths.
- `make_briefs.py` replaces the kit's register-swap stopping rule with c2scope guidance.
- `closeout.py` writes a steering flag paragraph for each flagged address, keyed by address. Edit that for new
  rows.
- `archive_batch.py` imports the outcomes into `matching-attempts`. Preview first with `--preview`, or test
  with `--archive <scratch dir>`.

Problems hit at closeout and publish:

- **A reserved held worker.** `closeout.py` requires every worker to be released, and the held row's worker
  stays `reserved`. Run `run_ledger.py ... activate <owner>`, then `release_worker.py <owner>`. It records zero
  launches.
- **`rg` in scripts.** In Claude Code, `rg` is a shell function, so `validate_final.sh` stopped after its
  commit. The r1 copies and, since 2026-11-25, the kit use `grep`. A rerun skips the commit step.
- **Upstream moved.** `publish_final.sh` stopped at `git merge-base` because the new commit wasn't local. This
  happens before any push. The kit's copy now fetches upstream first; with an older copy, run
  `git fetch upstream main`, then rerun.
- **Claude sub-agents cannot write `report.md`.** The harness refuses it. The coordinator saved each hand-back
  word for word, with a note saying so.
