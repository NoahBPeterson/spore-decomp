# Plan: the batch kit runs the unmatched check before it publishes

User, 2026-12-03: "Yes, wire it in" (to "Make the batch kit's publish script run the check automatically?"), after
the rule in SESSION-START.md section 1: every PR that changes code runs `tools/unmatched_bytes_check.py` first, and
every function it flags blocks the PR until someone has read it.

## In plain words

Today a batch publishes after `validate_final.sh` (checks the matches) and `publish_final.sh` (pushes and updates the
draft PR). Neither looks at the unmatched functions the batch's edits can move (a changed struct, header or helper
reaches every function that uses it). After this change, `validate_final.sh` ends by running the unmatched check, and
`publish_final.sh` refuses to push unless that check passed for the exact base and head being published.

What could go wrong: a false flag blocks a publish until someone reads it (cost: a reading per flag); a missing
`work/third_party` makes files fail to compile at both sides, which hides their functions (handled below); a long
check run slows publishing (minutes at most). All of it is local and can be undone by restoring the two scripts.

**Scope gap, found while planning:** the recent Gemini match batches (fresh99 s1-s7, PRs #888-#908) did not use the
kit's publish scripts; each wrote its own (`spore-fresh99-s7-20261202/work/f99s7/`). This change covers the kit
(the GLM routine and any coordinator that uses it). For the others, the new gate is one standalone command, and the
docs name it; a git pre-push hook would enforce it everywhere, but that is the user's call (not in this plan).

## Changes

1. **New `tools/batch-kit/unmatched_gate.py`** (copied into each run by `setup_run.sh`, like the kit's other files).
   - Reads the check's `--json` output. A function blocks when its result is "changed" with verdict "further" or
     "can't tell", or with a SUSPECT entry; "missing at head"; or "compile failure" whose `why` says the base built
     and the head failed. Exact and equivalent rows at head are never in the results (the check only counts them),
     so the batch's own new matches cannot block it.
   - A block is lifted by a line in `$run/unmatched-signoff.tsv`: `0x<va><TAB><why it is not a break, read against
     retail>`. A reason shorter than 15 characters is refused. Lines for addresses that are no longer flagged are
     listed as unused (warning, not a failure).
   - Writes `$review/final-unmatched/summary.json` (`passed`, `base`, `head`, counts, every flagged function with
     its sign-off) and `section.md` (the PR body section: how many unmatched functions the check compared, how many
     changed, each flagged one with its reason; "compile failure at both sides" counted separately).
   - Exit 0 and `UNMATCHED_OK ...` when nothing is unsigned; otherwise exit 1 with `STOPPED:` and, per unsigned
     function, its file, verdict, why, and its dump path, plus how to sign off or fix.
   - Also usable outside the kit: `unmatched_gate.py --json ... --signoff ... --out ...`.
2. **New `tools/batch-kit/unmatched_final.sh`**, called as the last step of `validate_final.sh` and rerunnable by
   itself after sign-offs:
   - base = `publish-base-sha.txt`, head = `outgoing-sha.txt`; `cd` to the checkout as the other scripts do.
   - If `work/third_party` is missing, run upstream's `sh tools/ci/setup_oss.sh` (downloads are cached in the
     shared `work/toolchain/downloads/oss`; it skips steps whose output exists). Stop if it fails.
   - tmp dir: `/mnt/mslug-hdd/spore/tmp` when `/mnt/mslug-hdd` is a mountpoint, else `$repo/work/tmp-unmatched`
     (the internal drive filled up on 2026-12-02).
   - Runs the check only when `check.json` is missing or records a different base/head (sign-off reruns are fast);
     an older output for a different head is set aside with `set_aside`, never deleted.
   - Runs `unmatched_gate.py`, then puts `section.md` into `draft-update.json`'s body between
     `<!-- unmatched-check <head> -->` and `<!-- /unmatched-check -->` markers (replacing an earlier section).
3. **`validate_final.sh`**: after `closeout.py record` (which writes `draft-update.json`), run
   `bash "$run/unmatched_final.sh"`.
4. **`publish_final.sh`**: next to the `final-gate/summary.json` check, require
   `final-unmatched/summary.json` with `.passed and .head==$head and .base==$base`, and `draft-update.json`'s body
   containing `<!-- unmatched-check $head -->`.
5. **Not changed:** `tools/batch-kit-addons/publish_split.py` (the clean/steering split it serves was dropped on
   2026-11-29; it stays as is, noted in KIT-ADDON-POLICIES.md); runs set up before this change keep their own copies
   of the scripts.
6. **Tests:** `tools/tests/test_unmatched_gate.py` on small JSON fixtures: which results block, sign-off parsing
   (short reason, unused line, case of the address), the section's idempotent replacement, the exit status.
7. **Trial on real data:** run the check and the gate on #908 (fresh99-s7: base `ef92a9f23`, head `ffd49088f`, in
   `spore-fresh99-s7-20261202`) and on a kit-run batch if one is still intact; report runtime and what it flags.
   This also says whether our match batches move unmatched functions too.
8. **Docs:** SESSION-START.md's rule names `unmatched_final.sh` / `unmatched_gate.py`; the kit's step list (where
   `validate_final.sh` is described) says what to do when it stops; memory updated.

## Cost

About an hour of building and testing; one plan review. The trial on #908 is CPU time plus reading its flags.

## Changes after review 1 (`BATCH-KIT-UNMATCHED-GATE-PLAN-review-1.md`, Sonnet, 2026-12-03)

- Wrong claim fixed (H1): covered (exact/equivalent) rows *are* in the results, as `result: "covered"`; the gate
  ignores them and counts them. A fixture includes one.
- The check always exits 0 (H2): `unmatched_final.sh` sets the old outputs aside before a run, and the gate stops
  when `check.json` is missing, unreadable, or for another base/head. The check runs as
  `.venv/bin/python /home/d/Documents/spore/tools/unmatched_bytes_check.py` (absolute path; not copied into runs).
- `publish_split.py` (H3): its `publish` step now calls the same `verify` as `publish_final.sh` for the combined
  head; KIT-ADDON-POLICIES.md says the check covered the union, not each group.
- Compile failures (M4): block on `head: failed` without `base: failed`; failed-at-both and can't-bind are counted
  as not compared. The tool's stdout is kept as `final-unmatched/report.txt` (it has the compiler errors).
- `suspect` is tested for truthiness; every flagged line shows `verdict_why`; closer/same functions whose offsets or
  targets grew (`worse`) are listed in the section without blocking (M5).
- Stale sign-offs (M6): `summary.json` records the sign-off file's sha256; `verify` recomputes it. The stop message
  says to rerun `unmatched_final.sh` alone after signing off. If `closeout.py record` is rerun alone, the body loses
  its section and `verify` stops the publish (the safe failure); rerun `unmatched_final.sh`.
- `setup_oss.sh` is not run automatically (M7): it deletes and rebuilds trees and needs network. A missing
  `work/third_party` stops with the command to run (by a person). tmp: `mountpoint -q`, `mkdir -p`.
- L8-L11: `BATCHNAME` and `kit_lib.sh` as in the other scripts, `grep` not `rg`; the section never has a line that
  starts with `claim:`; it says slices get the gate only and that new-at-head / can't-bind functions are not
  compared; the reason for a "missing at head" sign-off can say the function moved file; SESSION-START.md names the
  standalone command for batches that don't use the kit.

## Built, reviewed and changed after the result review (2026-12-03)

Built as planned, with these changes from the result review (`BATCH-KIT-UNMATCHED-GATE-review-2.md`, rechecked
once, all fixes hold): a file that fails to compile at both sides is flagged (a sign-off line may name the file);
`publish_split.py` now checks each group's own commit (`unmatched_final.sh <group>`), not the combined one; the
check is reused only for the same tool version and third_party path (`UNMATCHED_RECHECK=1` forces a new run);
`gate` requires `--base` and `--head`; reasons may not contain HTML comment marks. Trial: #908 in
`spore-fresh99-s7-20261202/work/scratch/runs/ugate-trial-20261203/` (placeholder sign-offs, not readings); that
checkout's `work/third_party` is now a link to `spore-phase2-w1-20261202`'s.
