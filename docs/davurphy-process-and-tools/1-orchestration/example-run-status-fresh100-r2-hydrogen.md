# RUN-STATUS — fresh100-r2-hydrogen-20261130

Coordinator: Gemini 4 Neon (High). Workers: 6 Gemini 4 Hydrogen (Medium) swarm workers (max 5 active at once, rolling start), 4 functions each (24 functions total), 8 guarded rebuilds per function, continuation checkpoint after 4, 32 launches per worker. Add-ons installed (`KIT-ADDON-POLICIES.md` P1–P5). **No `c2scope` and no `c2force`** (per user instruction: a Claude session is currently improving c2scope).

## User's words (verbatim)
- 2026-11-30: "continue working on these functions using hydrogen sub-agents. Use the previous session's work to inform your briefs for the next session. Skip using c2scope and c2force. There's a claude session currently trying to improve c2scope right now, so we should n't use it. @[spore-decomp#796:Reserve 71 unmatched functions from batch fresh100-c2scope-20261129]"
- Confirmed via questions:
  - Scope: Top 24 highest-leverage functions first (closest residuals + newly unblocked Gap 2/3, `<intrin.h>`, and upstream-fixed leads — fits 19% quota best).
  - Model & layout: Hydrogen Medium (`gemini-4-hydrogen-medium`), 5 concurrent workers, 4 functions/worker, 8 launches/function (checkpoint at 4).
  - Publication: Turn PR #796 into one ready match PR once all checks pass (releases unmatched rows per 2026-11-30 rules).

## Timeline
- 2026-12-01 UTC: Live state audited. `upstream/main` at `2d2a8a95be49c323c89386bfab355aca29699492`. 6 open PRs upstream (#818, #817, #796, #781, #779, #771). Zero file overlap between PR #796's 71 functions and all other open PRs (paginated API check); all 71 cleanly claimed solely by #796.
- Checkout `spore-fresh100-r2-hydrogen-20261130` copied from `spore-fresh100-c2scope-20261129` without `work/scratch/runs/*`, `work/difftest/obj`, `work/ci/obj`, or `work/c2scope-wineprefix*` (zero touch to `/home/d/Documents/spore/c2scope/`).
- Saved old PR #796 head `8dc1f7b3edf88ea082996b26d5cfff921ef3e214` at `refs/set-aside/pr796-head-before-r2-20261130`. Rebased `codex/fresh100-c2scope-20261129` onto `2d2a8a95b`, cherry-picked the 1-line reservation edit (`586bfc6378fe7a592d92289d664c5575fc1f6be9`), verified `prepublish_paths.py`, and force-pushed with lease to PR #796.
- Contract filled (`CONTRACT_OK 24 functions, 6 workers x 4, launch cap 24, base 2d2a8a95b`), batch-kit add-ons installed (10 tools, 7 overlays).
- Run-local adaptations (originals preserved in `set-aside/kit-originals/`):
  - `contract_check.py` & `publish_final.sh`: allow reusing PR #796's existing branch `codex/fresh100-c2scope-20261129`.
  - `toolkit/run_ledger.py`: added `--approved-pr` to `init` so the ledger initializes directly against our existing open draft claim PR #796 (retaining every live snapshot, freshness <=120s, draft, branch, ancestor, claim-index, and zero-other-PR-conflict check).
- Extracted prior `fresh100-c2scope-20261129` evidence for all 24 rows into `coordinator/prior-evidence-24.json`.
- Roster finalized: 24 rows across 6 workers x 4 (`0x0060c6d0` dropped for PR #817 diff mention, `0x00e2cb00` dropped for `NO_SYMBOL` on `operator[]`, swapped in `0x0068b880` and `0x00549dc0`). All 24 passed baselines, P2 `extent_check`, `asm_audit`, P1 `name_bindings` (24/24 agree), and `verify_claims.py 796` (24/24 verified).
- Pre-launch P3 bundles applied and refreshed: `0x00cf7710` (`__stdcall`), `0x00a991f0` & `0x00a99240` (`void` return via Gap 3 fix), `0x009a3a10` & `0x00b2d160` (`_ReadWriteBarrier` decls), `0x00b6a530` (`Stopwatch* Init`), and `0x00549dc0` (`/Od` note flags).
- Mid-row P3 bundles applied (`SIBLINGS UNCHANGED`): `0x0068b880` (`_ReadWriteBarrier` decl), `0x00613b10` (`_ReadWriteBarrier` decl), `0x00d2c280` (`cSPUIEventLog::FUN_00dd5a10`, by-value `FUN_00ac8f00` overload, `g_0169e294`). All 3 belonged to unmatched functions and were reverted cleanly via `addons/revert_bundles.py` (`SIBLINGS UNCHANGED`) at closeout.
- Workers (`worker_01`..`worker_06`, Gemini 4 Hydrogen Medium, max 5 active at once, rolling start): 100 guarded launches, 99 valid comparisons, 1 invalid launch; **13/24 matches** (`0x00549dc0`, `0x00815370`, `0x00992ee0`, `0x009a3a10`, `0x00a56030`, `0x00a991f0`, `0x00a99240`, `0x00b2d160`, `0x00b6a530`, `0x00c5b3d0`, `0x00cc3490`, `0x00cdff70`, `0x00cf7710`).
- Integration & validation: all 13 passed `integrate.py review`, P1 `name_bindings` (13/13 `AGREE`), ABI notes, `integrate.py record`, `addons/commit_with_trailer.sh` (`3121333f5`), reservation-note revert on unmatched `0x008f36c0` (`8a7883aff`), `validate_final.sh` (13/13 production MATCH, 13/13 `audit_matches`, `batch_gate` passed 280 rows / 19 manifests / 71,346 baseline addresses preserved / exact 13 new), `asm_check.py`, `goto_check.py` (40 -> 40), `license_check.py` (`--notices` and `--oss` clean), `readability.py` (warnings stated in PR body), and paginated open-PR zero-overlap check (0 overlaps).
- Published PR #796 via `publish_final.sh` and marked ready (`gh pr ready 796`): `"Match 13 existing C++ functions"`, head `8a7883aff43ea7b6c761a9a926d4ceef3b050c4c`, releasing the remaining 58 unmatched rows automatically.
- Archived all 24 attempts in `matching-attempts/` (`archived-attempts.json`) and classified all 13 matches in `issue_tracking.py`.
