# Spore decomp workspace

This folder holds the shared Spore decompilation tooling, archive, and docs:
- the shared tools, in `tools/`;
- the attempt archive, in `matching-attempts/`;
- the process documents and lessons, at this level and in `lessons/`;
- older historical checkouts (`spore-<run name>`).

**All new work belongs on the external SSD (`/mnt/mslug-hdd/spore/`):** put new git checkouts, worktrees, run
directories, build caches, and temp files under `/mnt/mslug-hdd/spore/` (temp files in `/mnt/mslug-hdd/spore/tmp`).
`/mnt/mslug-hdd` is a 600 GB btrfs loopback image (`/media/d/T7/mslug-work.img`) on the external Samsung T7 SSD, with
hundreds of GB free while the internal NVMe (`/`) is nearly full. Always check `mountpoint -q /mnt/mslug-hdd` before
writing (an unmounted `/mnt/mslug-hdd` is just an empty directory on `/`); never put checkouts directly on
`/media/d/T7` (it is `exfat`). Keep only small docs, shared tools, `lessons/`, and `matching-attempts/` in
`/home/d/Documents/spore`.

**Start with [SESSION-START.md](SESSION-START.md).** It has the rules for every session, a reading list by role,
where things stand, and notes for each agent (Claude, Codex, GLM).

The short version:

- **Work on the external SSD (`/mnt/mslug-hdd/spore/`).** Create all new checkouts, worktrees, run folders, scratch
  outputs, and temp files on `/mnt/mslug-hdd/spore/` after verifying `mountpoint -q /mnt/mslug-hdd`, and set
  `WINE_KEEP=0 CCACHE=0` (user decisions 2026-12-02 and 2026-12-06).
- Start only matching work the user has authorized in this session. Improving documents or tools starts no
  matching.
- The user's current limits override every default.
- Nothing leaves the machine (claims, pushes, pull requests) outside an authorized run.
- **Inside an authorized batch, publish one PR of matches and mark it ready as soon as checks pass** (unless the
  user asks to review it as a draft first). The rules are upstream's (the checkout's `AGENTS.md`) plus our
  correctness checks: production `check.py` MATCH, the operand and ABI audits, the name-binding check, the
  affected-build gate and zero file overlap with every open PR (paginated GitHub file lists).
  - There is no clean/steering split. Upstream's own docs recommend compiler-steering constructs
    (`_ReadWriteBarrier()`, `__restrict`, narrow `volatile`; `docs/codegen.md` also cites `__assume`). Use them,
    and other code with the same effect as the plain form, and name each in one line of the PR body.
  - Hold no match. A match that passes the checks goes in the PR, and any `readability.py` warning (such as a
    new raw-offset cast, which upstream's `docs/matching.md` discourages) is stated in its body. A check that
    fails (`asm_check`, name bindings) is a failed match, not a held one.
  - **No PRs for just descriptions of what we tried.** Do not open notes-only PRs (`nonmatching.txt` /
    `partial.txt` updates without a match), and do not keep a batch's draft claim PR open after the batch finishes
    to hold unmatched functions or leads. Turn the claim PR itself into the batch's match PR (`publish_final.sh`),
    releasing unmatched functions automatically; if a batch has zero matches (or published its matches separately
    due to file overlap), close the draft claim PR instead of narrowing it to unmatched rows. Keep unmatched notes
    and leads local in `matching-attempts/` and run folders.
  - User decisions 2026-11-29 ("Yes, simplify"), after finding that no other contributor splits or holds PRs,
    2026-11-30 ("Stop holding functions. Make them ready to merge"), and 2026-11-30 ("We're going to stop making
    pr's for just descriptions of what we tried").
- **Before any PR that changes code, run `tools/unmatched_bytes_check.py`** from the PR's base to its head, and read
  every function it flags before publishing. CI checks only functions that already match; our Phase 2 waves broke
  hundreds of unmatched functions that way (SESSION-START.md, section 1; user decision 2026-12-03).
- Keep all evidence. Ask the user before deleting anything. The one exception is
  `tools/post_merge_cleanup.py`, which slims and packs finished batches under its own checks (SESSION-START.md,
  section 1).
- **GLM opening a batch:** follow
  [GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md](GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md). It runs the setup
  scripts in `tools/batch-kit`. Never type `rm` in a command.
- **Fast batch setup policies (user decision 2026-12-08):**
  - Ask once up front (before Step 3) about any missing batch authority (widening, declaration/flag bundles, worker
    launch); use `pool.sh`'s widened default directly (do not run the depleted easy/moderate band first just to hit a
    stop) and screen once.
  - Keep triage baselines in `$RUN/readiness-pool/` via `prepare_baselines.py --triage` (run automatically by `pool.sh`,
    reusing hash-, flag-, and header-verified records from `<prior-run>/readiness-pool/`, `readiness/`, and
    `readiness.old-*` with zero `task.py` calls). Never run `fetch_tasks.sh` / per-address `task.py` over the triage
    shortlist, and never write triage baselines into `$RUN/readiness/` (reserve `$RUN/readiness/` and `fetch_tasks.sh`
    strictly for Step 6 `claim_checks.sh` so `--refresh` never hides the triage cache from the next batch).
  - When declaration/flag bundles are authorized, install the mid-row add-on overlays before freeze
    (`install_addons.py "$RUN" --overlays apply_bundle_keep_evidence,apply_bundle_mid_row`), not `--overlays none`.
- **A worker sub-agent:** your run's `WORKER-INSTRUCTIONS.md` and your brief come first.

Each checkout has its own `AGENTS.md`, with upstream's project rules. Follow it inside that checkout.
