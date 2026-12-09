# Session start

Every agent starts here: Claude, Codex (GPT) or GLM, coordinator or worker. Read sections 1 to 4, then only what
your role needs. Section 5 is the coordinator's full rule set.

[AGENTS.md](/home/d/Documents/spore/AGENTS.md) and [CLAUDE.md](/home/d/Documents/spore/CLAUDE.md) in this folder
point here:
- Codex and zcode read `AGENTS.md`, and Claude Code reads `CLAUDE.md`, when a session starts in this folder.
- Claude Code also reads `CLAUDE.md` in a session started inside a checkout.
- Codex and zcode use the checkout's own `AGENTS.md` there instead.

## 1. Rules for every session

- **Work on the external SSD (`/mnt/mslug-hdd/spore/`).** (User decisions 2026-12-02, "work should happen on the
  external ssd", and 2026-12-06, "We should be working on the external ssd with all that free space".) Put all new git
  checkouts, worktrees, run folders, scratch/build outputs, and temp files under `/mnt/mslug-hdd/spore/` (temp files in
  `/mnt/mslug-hdd/spore/tmp`), with `WINE_KEEP=0 CCACHE=0`. `/mnt/mslug-hdd` is a 600 GB btrfs loopback image
  (`/media/d/T7/mslug-work.img`) on the external Samsung T7 SSD, giving POSIX symlinks/permissions and hundreds of GB
  of free space while the internal NVMe (`/`) stays nearly full. Always check `mountpoint -q /mnt/mslug-hdd` before
  writing (an unmounted `/mnt/mslug-hdd` is just an empty directory on `/`); never put checkouts directly on
  `/media/d/T7` (it is `exfat`). Keep only small docs, shared tools (`tools/`), `lessons/`, `shared-reviews/`, and the
  attempt archive (`matching-attempts/`) in `/home/d/Documents/spore`. `tools/batch-kit/setup_run.sh` defaults to
  `/mnt/mslug-hdd/spore` and checks `mountpoint -q /mnt/mslug-hdd` (updated 2026-12-07).
- **Fast batch setup policies (user decision 2026-12-08, after b19's ~70-minute setup):**
  - **Ask once up front, before `pool.sh`.** When a batch request leaves widening, declaration/flag-bundle authority,
    or post-freeze worker launch unspecified, ask in one opening round *before* running `pool.sh` — do not run the
    depleted easy/moderate band first just to watch it stop (~16 rows left after b18/b19).
  - **Use `pool.sh`'s widened default and screen once.** `tools/batch-kit/pool.sh` now defaults to the widened band
    (`--level any --max-size 300 --by diff`, `POOL_CAP=400`, `POOL_PER_SOURCE=10`, `POOL_MAX_DIFF=300`, `MIN=60`;
    pass `--narrow` only if the user explicitly asks for easy/moderate-only). Set `POOL_CAP` / `POOL_PER_SOURCE` once
    instead of running a narrow screen followed by a wide screen.
  - **Keep triage baselines in `$RUN/readiness-pool/` with zero `task.py` calls.** `pool.sh` runs
    `prepare_baselines.py --triage` into `$RUN/readiness-pool/`, reusing source-, flag-, and header-verified records
    from `<prior-run>/readiness-pool/`, `readiness/`, and `readiness.old-*` and compiling only misses. Never run
    `fetch_tasks.sh` or per-address `task.py` over the full 260–400 triage shortlist, and never write triage baselines
    into `$RUN/readiness/`. Reserve `$RUN/readiness/` and `fetch_tasks.sh` strictly for Step 6 (`claim_checks.sh`) on
    the chosen roster + alternates so `claim_checks.sh --refresh` never hides the triage cache from the next batch.
  - **Install mid-row add-on overlays before freeze when declaration bundles are authorized.** Whenever the run
    contract permits declaration/flag changes, install
    `python3 /home/d/Documents/spore/tools/batch-kit-addons/install_addons.py "$RUN" --overlays apply_bundle_keep_evidence,apply_bundle_mid_row`
    before Step 8 (`freeze.sh`) instead of installing `--overlays none` and reinstalling mid-run.
- **`large` rows may be read (user decision 2026-12-09, "yes, large rows can be read").** After b22 left the small
  rows of the pool used up (22 left, 9 of them the unreachable slice rows), a batch reads `large` rows after the
  small ones, in descending unmasked ratio. b22's pool had 365 of them and none at 0.9 or better; b21 read 8 and
  matched 3 (`0x007cc9a0`, `0x011573b0`, `0x011eca90`).
- **Start only matching work the user has authorized in this session.** A request to improve instructions or
  tooling does not start or resume matching. The 2026-11-17 EH single-pass trial was stopped by the user and
  remains stopped.
- **The user's current limits override every default** in these documents: function count, workers, model,
  reasoning, repair budget and publication scope.
- **Nothing leaves the machine outside an authorized run.** Claims, pushes and pull requests happen only inside the
  run contract the user authorized. Inside an authorized matching batch, **publish one PR of matches and mark it
  ready as soon as checks pass** (unless the user asks to keep it as a draft for review). Once all workers finish:
  - verify zero file overlap against all open PRs (paginated GitHub API file lists, not truncated
    `gh pr list --json files`);
  - run the local checks: `check.py`, `audit_matches.py`, the name-binding check, `batch_gate.py`, `asm_check.py`,
    `license_check.py`, `git diff --check` and `prepublish_paths.py`;
  - publish the PR, mark it ready and wait for its `Claims / Publish claims.txt` check.

  The rules are upstream's plus those correctness checks (user decision 2026-11-29, "Yes, simplify"):
  - no clean/steering split;
  - steering constructs are allowed, as upstream's docs recommend (`_ReadWriteBarrier()`, `__restrict`, narrow
    `volatile`, `__assume`, and other code with the same effect as the plain form), with one line each in the PR
    body;
  - readability warnings from CI are stated in the PR body and do not block;
  - no match is held: one that adds a raw-offset cast (discouraged by upstream's `docs/matching.md`) goes in the
    PR with the warning stated (user decision 2026-11-30, "Stop holding functions. Make them ready to merge");
  - **no PRs for just descriptions of what we tried** (user decision 2026-11-30): do not open notes-only PRs
    (`nonmatching.txt` / `partial.txt` updates without a match), and do not keep a batch's draft claim PR open
    after the batch finishes to hold unmatched functions or leads. Turn the draft claim PR itself into the batch's
    match PR (`publish_final.sh`), releasing unmatched functions automatically; if the batch has zero matches (or
    matches were published in a separate PR due to file overlap), close the draft claim PR rather than narrowing it
    to unmatched rows. Keep unmatched notes and leads local in `matching-attempts/` and run folders.
- **Before any PR that changes code, check what it does to unmatched functions** (user decision 2026-12-03, "Yes,
  add the rule"). CI's gate checks only functions that already match, so a PR can pass every check while it moves
  unmatched functions away from retail. Our Phase 2 waves (#861, #864, #865, #868, #876, #879, #880, #882, merged
  2026-12-02) did exactly that: about 700 functions to repair or claim, at a cost the user called "basically my
  weekly allowance". This applies to every PR that changes code: match batches, cleanups, header fixes and repairs.
  - Run [unmatched_bytes_check.py](/home/d/Documents/spore/tools/unmatched_bytes_check.py) from the PR's base to its
    head: `--repo <checkout> --base <base> --head <head> --tmp-dir /mnt/mslug-hdd/spore/tmp --json <out>.json
    --dump-dir <out>-dumps`. On 2026-12-03 it took 10-30 seconds for PRs of up to 20 files. The checkout needs
    `work/third_party`, or third-party files fail to compile. It builds `src/game` files only; slice manifests get
    the gate only.
  - Every function it rates "further" or "can't tell", marks SUSPECT, or reports missing at head blocks the PR until
    someone has read it against retail. Fix it, or state in the PR body why it is not a break.
  - State the result in the PR body: how many unmatched functions changed, and how each flagged one was settled.
  - **The batch kit does this itself** (since 2026-12-03, user: "Yes, wire it in"). `validate_final.sh` ends with
    `unmatched_final.sh`, which runs the check from `publish-base-sha.txt` to `outgoing-sha.txt` and stops on any
    unread flag; `publish_final.sh` and the `publish_split.py` add-on refuse to push until it has passed. After
    reading a flagged function, fix it or add `0x<address><TAB><why it is not a break>` to
    `RUN/unmatched-signoff.tsv` (`src/game/<file>.cpp<TAB><why>` settles every compile failure in that file), then
    rerun `unmatched_final.sh` alone; it reuses the check and puts the section into `draft-update.json`. A file that
    fails to compile at both sides is flagged too: a broken toolchain or an incomplete `work/third_party` looks like
    that. Runs set up before 2026-12-03 keep their old scripts.
  - A checkout without `work/third_party` stops with the command to make it (`sh tools/ci/setup_oss.sh`, which needs
    the network). On 2026-12-03 no checkout with kit runs in it had one (the `spore-phase2-w*` checkouts and the SSD
    repair checkouts do). `setup_run.sh` has no step for it; a new checkout has it only if the previous checkout it
    copies did.
  - **Outside the kit** (hand-made publish scripts, repairs, cleanups), run the check as above, then
    `python3 tools/batch-kit/unmatched_gate.py gate --json <out>.json --out <dir> --base <full sha> --head <full sha>
    --signoff <file>.tsv`; it stops on every flag without a sign-off and writes `<dir>/section.md` for the PR body.
  - Before trusting any passing check on a bulk change, ask what that check does not look at.
- **Before matching a function in a file our 2026-12-02 cleanups touched, assume its code is damaged** (user
  decision 2026-12-03, "Yes, add it"). Those PRs left many unmatched functions wrong in ways that look right, and CI
  passes them. These steps use plain git and upstream's `check.py`, not our own lists.
  1. **Check the file.** In a checkout with upstream `main` fetched:

     ```bash
     for m in ae811fdaa cf8661098 14cf509fd 39e9bdb16 bd46b67ad b511541c6 f2626c4a5 ca30002f3 fd2c4f3eb; do git diff --quiet $m^1 $m -- src/game/PATH.cpp || echo "$m changed it"; done
     ```

     These are the merge commits of #861, #864, #865, #867, #868, #876, #879, #880 and #882, in that order. If a line
     prints, treat the function as damaged. Do the same if the file includes `cWeatherManager.h`,
     `Swarm/cEffectParams.h` or `Swarm/cIComponent.h` (changed by #861 and #867). Four functions from the match
     batch #908 are flagged and not yet read: 0x0065be20, 0x00796420, 0x0083e1c0 and 0x0084ff00.
  2. **A claimed function is reserved for repair.** Drafts #924 to #927 claim the known breaks, so `task.py --list`
     hides them. The claims go stale around 2026-12-10 unless refreshed, and the #867 and #908 functions were never
     claimed. Don't start one without the user's OK. With it, tell the repair session for that wave (owners in
     `/mnt/mslug-hdd/spore/phase2-repair-shared/CLAIMS.md`), and take the function's claim line out when the match
     lands. That is a PR edit, so the user approves it.
  3. **Start from the version before the damage, not from `main`:** `git show <commit>^1:src/game/PATH.cpp`, with the
     commit from step 1. Compare the function's two versions. Each difference is something the rewrite changed and
     may have got wrong: a flipped test, swapped arguments, a dropped call or null check, a member function turned
     into a plain one. The old version never matched either, so treat it as evidence, not as the answer. Write
     against today's headers and names; pasting back the old local class copies fails CI's readability counters.
  4. **Read the diff against retail; don't count it.** Run `.venv/bin/python tools/contrib/check.py 0x<address>
     --dry-run --no-quick` (its instruction diff needs `work/SporeApp.analysis.bin`). In the 2026-12-03 cross-check,
     3 of 6 real breaks had fewer differing lines than before the damage
     (`/mnt/mslug-hdd/spore/phase2-repair-shared/check-py-crosscheck-20261203/`). Look for:
     - a member read a few bytes off retail (`[esi + 0x15]` where retail has `[esi + 0x14]`): the header's layout is
       wrong;
     - a virtual call through another slot (`call [eax + 0x20]` where retail has `+ 0x24`): the header's vtable is
       wrong;
     - the object pushed on the stack where retail passes it in `ecx`: a helper declared as a plain function instead
       of a member;
     - arguments pushed in another order, or a jump that tests the opposite way.
  5. **Fix a wrong header in the header,** not with raw-offset casts in the function. The fix moves every function
     that uses the header, so it goes in its own PR with its `src/game/include/overrides/<path>.json`, and every flag
     from the unmatched check above gets read.
  6. **Only a byte-exact match settles it.** Notes on a closer but unmatched version stay in `matching-attempts/`,
     not in a PR.
- **Check ownership before working on a function** (section 5, step 3). A cached result or an old note does not
  establish that a function is free.
- **Keep everything.** Shared tools, lessons, the attempt archive, shared reviews and `work/` evidence stay. No hard
  reset or clean. Ask the user before deleting anything; to redo work, move old outputs aside.
- **Post-merge cleanup is the one standing exception** (adopted 2026-11-28; the user's words: "Yes, build it").
  Any agent may run [post_merge_cleanup.py](/home/d/Documents/spore/tools/post_merge_cleanup.py) at session start
  or wrap-up: first without `--apply`, to read the plan, then with `--apply`. It does two things to finished batches
  only:
  - **Stage 1, slim:** once every pull request from a checkout's own branch is merged or closed, the checkout keeps
    only `work/`, its `.venv` link and a `CHECKOUT-SLIMMED.md` note. Its git history and sources are on GitHub, and
    its caches can be rebuilt.
  - **Stage 2, pack:** once no unfinished run names it in `prior-run.txt`, a slimmed checkout's run folder is
    compressed in place, with a checksum manifest. Its notes stay loose. `post_merge_cleanup.py restore <run>`
    unpacks it.

  The tool skips anything in use, changed within 6 hours, uncommitted, unpushed, stashed, or relied on by another
  checkout (git alternates, worktrees, symlinks). It never touches `matching-attempts/`, `lessons/`,
  `shared-reviews/`, `tools/`, `spore-decomp` or `c2scope`. Do not pass `--allow-unarchived`, or delete anything
  else, without asking the user. A run the tool reports as not archived needs step 6 of section 5 first.

## 2. Find your role

| You are | Read first | Notes |
| --- | --- | --- |
| GLM, opening a bounded batch | [GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md](/home/d/Documents/spore/GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md), then the handoff note the user names | The routine drives the setup scripts in [tools/batch-kit](/home/d/Documents/spore/tools/batch-kit): `setup_run.sh`, `contract_check.py`, `pool.sh`, `claim_checks.sh`, `reserve_edit.sh` (or `follow_upstream.sh` if upstream moved) and `freeze.sh`. Follow it top to bottom; for setup it replaces section 5. |
| Coordinator of a matching run (any model) | the latest handoff (section 3), [MATCHING-STRATEGY.md](/home/d/Documents/spore/MATCHING-STRATEGY.md), [MATCHING-PROCESS.md](/home/d/Documents/spore/MATCHING-PROCESS.md), [MATCHING-LESSONS.md](/home/d/Documents/spore/MATCHING-LESSONS.md) (short hub; consult only relevant `lessons/<topic>.md` files), [RUN-LEDGER.md](/home/d/Documents/spore/tools/RUN-LEDGER.md), the [shared review index](/home/d/Documents/spore/shared-reviews/README.md), then section 5 | The batch kit's scripts work for any agent. Pass only the matching `lessons/<topic>.md` path(s) in each worker brief rather than the whole set. For register or instruction-count residuals, add [C2SCOPE-ORCHESTRATOR.md](/home/d/Documents/spore/C2SCOPE-ORCHESTRATOR.md). Optional add-ons, opt-in per run: [tools/batch-kit-addons](/home/d/Documents/spore/tools/batch-kit-addons/README.md), with [KIT-ADDON-POLICIES.md](/home/d/Documents/spore/KIT-ADDON-POLICIES.md), which applies only to runs that install them. |
| Anyone fixing or adding a shared header in `src/game/include/` | [HEADER-FIXES.md](/home/d/Documents/spore/HEADER-FIXES.md) | Run [header_fix_check.py](/home/d/Documents/spore/tools/header_fix_check.py) on the diff: the gate does not check unmatched functions that use moved members. Only exact or equivalent rows can back a byte-exact claim. |
| Worker sub-agent | your run's `WORKER-INSTRUCTIONS.md`, your brief, the [shared review index](/home/d/Documents/spore/shared-reviews/README.md), and only the `lessons/<topic>.md` file(s) named in your brief | Do not read all files in `lessons/`. Work only through the guarded runner. Never claim, commit, push or edit bookkeeping. |
| Tooling, docs or analysis, with no matching | [TOOLS-INVENTORY.md](/home/d/Documents/spore/TOOLS-INVENTORY.md) and the handoff for that area | This starts no matching. |

## 3. Where things stand (checked 2026-11-25)

Always check live state first: `gh pr list --repo NoahBPeterson/spore-decomp --author @me --state all --limit 10`.

- **Checkouts.** Each new batch or repair run gets its own checkout or worktree on the external SSD,
  `/mnt/mslug-hdd/spore/spore-<run name>` (verify `mountpoint -q /mnt/mslug-hdd` first; see section 1). Older batches
  lived under `/home/d/Documents/spore/spore-<run name>` (`spore-codex` is the older shared checkout, last used on
  2026-11-18). On 2026-11-28, 47 finished checkouts (PRs merged) were slimmed to free disk space. Each now holds only
  `work/`, the `.venv` link and a `CHECKOUT-SLIMMED.md` note naming its branch and commit. Their run folders are
  unchanged. `tools/batch-kit/setup_run.sh` defaults to `/mnt/mslug-hdd/spore` (verifying `mountpoint -q /mnt/mslug-hdd`)
  and needs a checkout that still has `.git` as the previous NAME.
- **Recent batches:**

  | Batch | Checkout | Pull request | State |
  | --- | --- | --- | --- |
  | b12 | `spore-sol62-bounded-21-b12-20261124` | #617 | 7 matches; merged on 2026-11-25 |
  | b13 | `spore-sol62-bounded-21-b13-20261124` | none | Stopped by the user before the claim. A 21-row roster is prepared and unclaimed |
  | c2scope-r1 | `spore-c2scope-r1-20261125` | #625 | 5 matches; marked ready from the `davurphy` account on 2026-11-26 at 00:15 UTC |
  | b14 | `spore-sol62-bounded-21-b14-20261125` | #627 | 6 matches; draft. GLM-5.4 hit its usage limit mid-run; Claude Opus 5.5 finished it with Haiku 5.5 workers (`TAKEOVER.md` in the run folder has the timeline and banked leads) |
  | b15 | `spore-sol62-bounded-21-b15-20261125` | #628 | 8 matches; draft, archived. Claude Opus 5.5 coordinator with seven Haiku 5.5 workers in three rounds (110 launches); `RUN-NOTES.md` in the run folder has the timeline, the user's decisions and the closeout whitespace rule |
  | big5-c2scope | `spore-big5-c2scope-20261128` | #767, #768, #762 | 4 matches, archived: #767 clean (2), #768 steering (2), both ready on 2026-11-29. `0x008bb550` is held in draft #762 until maintainer PR #764 (fingerprint extent) merges. Opus 5.5 workers plus two read-only helpers; `RUN-STATUS.md` in the run folder has the decisions |
  | big20-c2scope | `spore-big20-c2scope-20261129` | #777, #778, #771 | 15 matches, archived: #777 clean (7), #778 steering (8), both ready on 2026-11-29; draft #771 held the 5 unmatched with their leads; #821 matched 3, and #771 was closed on 2026-12-05 under the no-holds rule, releasing the last 2 (user: "Yes, close #771 and #779"). Claude Opus 5.5 coordinator with 20 Opus 5.5 workers, 5 at a time (103 launches); `RUN-STATUS.md` in the run folder has the decisions |
  | big20b-c2scope | `spore-big20b-c2scope-20261129` | #789, #790, #794, #779 | 7 matches, archived: #789 clean (2), #790 steering (4), both ready on 2026-11-29; `0x007de7d0`, first left out, published on its own in #794 (ready, CI passed) after the rules were simplified; draft #779 held the 13 unmatched, with their leads and two production bugs found (`0x00ba0770`, `0x00aebe90`); #821 matched `0x00ba0770`, and #779 was closed on 2026-12-05 under the no-holds rule, releasing the last 12 (user: "Yes, close #771 and #779"). Claude Opus 5.5 coordinator with 20 Opus 5.5 workers, 5 at a time (149 launches); `RUN-STATUS.md` in the run folder has the decisions |
  | fresh92m-c2scope | `spore-fresh92m-c2scope-20261128` | #785, #786, #787, #788, #793, #809 | 32 matches, archived: #785 (18), #786 (2), #787 (3), #788 (3) and #793 (2) merged; #809 (4, the last held rows) ready on 2026-11-30. Draft #782 (the 60 unmatched) was closed on 2026-11-30. Claude Opus 5.5 coordinator with 23 Sonnet 5.5 workers, 5 at a time (407 launches over 83 functions); `RUN-STATUS.md` in the run folder has the decisions |
  | fresh93l-c2scope | `spore-fresh93l-c2scope-20261128` | #791, #792, #795, #810, #781 | 37 matches, archived, all merged on 2026-11-29: #791 clean (22), #792 flagged steering (14) and #795 (`0x0065ba20`, first held only by the old clean/steering split, published on its own). The held `0x0065b380` was published on 2026-11-30 in #810, with fresh99k's held `0x008c7960`: an anonymous union keeps the goto sibling `0x0065b6b0`'s text unchanged. Draft #781 claims the 49 unmatched functions. Run under the rules before the 2026-11-29 simplification. Claude Opus 5.5 coordinator with 29 Sonnet 5.5 workers, 5 at a time (385 launches over 82 functions); `RUN-STATUS.md` in the run folder has the decisions |
  | fresh99d/e/h held rows | `spore-held-pr680-20261130`, `-pr691-`, `-pr720-` | #680, #691, #720 | 8 matches published on 2026-11-30: the rows held only for file overlap with #678, #685 and #716 were rebuilt on `main` from their archived attempts. #680 (3), #691 (3) and #720 (2) became their match PRs and are ready. `0x00b738e0` stays held (a new byte offset) and is still claimed in #691's body. #691 shares `SPTerrainSphere.cpp` with draft #779 in other places; the user approved publishing it. `held-rebuild-20261130/NOTES.md` has the details |
  | fresh99j-c2scope | `spore-fresh99j-c2scope-20261128` | #772, #775, #776 | 55 matches: #772 (31) and #775 (19) merged on 2026-11-29. #776 first only reserved the 5 rows held for file overlap; on 2026-11-30 they were rebuilt on `main` and #776 was made their match PR and marked ready. `0x00806aa0` stays out for its goto. `RUN-STATUS.md` in the run folder has the decisions |
  | fresh100-c2scope | `spore-fresh100-c2scope-20261129` | #801, #796 | 29 matches, archived: #801 is one PR of all the matches under the rules simplified on 2026-11-29 (steering named in one line each for 18; 11 plain), ready on 2026-11-29 with CI green (MSVC compare and claims). Draft #796 held the 71 unmatched functions and was converted to the match PR in `fresh100-r2-hydrogen`. Claude Opus 5.5 coordinator with 25 Sonnet 5.5 workers, 5 at a time (410 launches over 86 functions); `RUN-STATUS.md` in the run folder has the decisions |
  | fresh100-r2-hydrogen | `spore-fresh100-r2-hydrogen-20261130` | #796 | 13 matches, archived, merged on 2026-12-01 (`d27b703f7`): retry of the top 24 highest-leverage rows from draft #796 without `c2scope` or `c2force`; #796 converted into one ready match PR (`8a7883aff`) on 2026-11-30, releasing the remaining 58 unmatched rows per the 2026-11-30 rule (1 plain, 12 steering named in one line each). Gemini 4 Neon (High) coordinator with 6 Gemini 4 Hydrogen (Medium) workers, 5 at a time (100 launches, 99 valid comparisons across 24 functions); `RUN-STATUS.md` in the run folder has the decisions |
  | openprs-t12-hydrogen | `spore-openprs-t12-hydrogen-20261201` | #821 (from #771, #779, #781) | 14 matches (12,592 bytes: 6 plain C++ totaling 11,694 B including `0x0058be50` 4,238 B, `0x00ba0770` 2,824 B with bug fix, `0x00de76b0` 2,045 B, `0x01134b70` 2,006 B, plus bonus siblings `0x006deee0`/`0x006df5a0`; 8 with steering totaling 898 B), published on 2026-12-01 in one new ready PR #821 (`0b800ac5f`, CI green) without `c2scope` or `c2force`. Matched functions removed from draft PRs #771 (now 2 left; dropped `SPAppModeEditorBase.cpp` overlap), #779 (now 12 left), and #781 (now 41 left) per user request. Gemini 4 Neon (High) coordinator with 14 Hydrogen workers in Round 1 (`big-01`..`big-08` High, `sm-01`..`sm-06` Medium) + 7 Round 2 breakthrough specialists (XHigh/High); `RUN-STATUS.md` in the run folder has the details |
  | b18 | `spore-sol62-bounded-21-b18-20261206` | #1029 | 4 matches (`0x009899b0`, `0x01082600`, `0x0113fec0`, `0x011f8160`; 2 with steering named in the PR body), archived and classified, merged on 2026-12-07 (`af86599a2`), CI green before the ready mark (MSVC compare and claims). The untouched pool had 20 rows, so the user chose "Widen and fill" and a body-only roster of 12; four GLM-5.4 workers at low reasoning (37 launches over 11 functions), 7 no match, `0x011433b0` held and never started. Six coordinator-level rows stay unclaimed in the run's `triage-notes.tsv`; `RUN-STATUS.md` has the decisions and the finishing steps |
  | b19 | `spore-sol62-bounded-21-b19-20261207` | #1048 | 6 matches (`0x00c75e70`, `0x00c76010`, `0x00dc6e30`, `0x00dcbeb0`, `0x01129b40`, `0x01133a80`; steering constructs and three declaration changes named in the PR body), archived and classified, marked ready on 2026-12-07 with CI green on `0779d6b46` (MSVC compare and claims), awaiting review. The untouched pool had 16 rows, so the user chose "Widen, keep quality" and allowed coordinator declaration edits; the roster was 12 rows with a concrete first repair for four GLM-5.4 workers at low reasoning (40 launches over 11 functions), 5 no match, `0x01129420` held and never started. First GLM batch to use mid-row declaration bundles (policy P3): the two overlays were added to the run after the freeze, and one of the two bundles led to a match (`0x01133a80`). The final gate then failed on that file's `/vc71` row because `match/include/vc71/intrin.h` does not name `_ReadWriteBarrier`; fixed by declaring the intrinsic in the file. `0x00c78130` stopped one instruction position short (untested lead: a barrier after the v1c call). `RUN-STATUS.md` has the decisions and the finishing steps; `lessons/validation-and-workflow.md` the P3 findings |
  | b20 | `spore-sol62-bounded-21-b20-20261208` | #1060 | 9 matches (`0x008f2f10`, `0x00b204d0`, `0x00c78130`, `0x00efee60`, `0x00f9a760`, `0x010df500`, `0x01140b20`, `0x011fab10`, `0x011fab60`; steering constructs, bundles and five post-PASS fixes named in the PR body), archived and classified, marked ready on 2026-12-08 with CI green on `8fa059d73` (MSVC compare and claims), awaiting review. The user chose "Widened default" for the pool, allowed bundles, and filled the roster with "Re-admit + fill" and then "Re-admit b18+b19": 21 rows, seven GLM-5.4 workers at low reasoning with 3 each (60 launches over 20 functions), 11 no match, `0x01129420` held and never started. Coordinator bundles: four before the first launch and two mid-row (policy P3); one of the two was a flag bundle that dropped a wrong `/vc71` from a note and led to a match (`0x01140b20`). The first final validation failed its audit on a post-PASS fix that had renamed a symbol; fixed by keeping the worker's name (`lessons/validation-and-workflow.md`). Leads kept in the archive: `0x01140a00` was byte-identical under cl 15.00 flags only in a worker's unguarded preview (not evidence of record) and would need the `integrate_flags` overlay installed before a freeze; `0x01137cd0` needs `_ReadWriteBarrier` declared in its `/vc71` unit. `RUN-STATUS.md` has the decisions and the finishing steps |
  | b21 | `spore-sol62-bounded-21-b21-20261208` | #1061 | 10 matches (`0x007cc9a0`, `0x00989a30`, `0x00c33cc0`, `0x00de4c80`, `0x00de4d90`, `0x01137cd0`, `0x011573b0`, `0x011eca90`, `0x011f12e0`, `0x011f7de0`; steering constructs, bundles and five post-PASS fixes named in the PR body), archived and classified, marked ready on 2026-12-09 with CI green on `6366245d4` (MSVC compare and claims), merged on 2026-12-09 (`25933bcca`). The pool had 13 rows with a named repair; the user chose "Allow bundles", "Widened default", "Re-admit + fill" and then "Pad to 21" with 8 weak rows (3 of the 10 matches were weak rows). Seven GLM-5.4 workers at low reasoning with 3 each (75 launches over 20 functions), 8 no match, 2 invalid, `0x00e042d0` held and never started. Coordinator bundles: `0x011eca90` (three address-named externs), `0x01137cd0` (`_ReadWriteBarrier` declaration), and the first mid-row bundle on a file-scope constructor (`0x007cc9a0`, the `EastlFixedVector()` statement order: the unchanged body went 203/211 to 211/211 with 20 siblings unchanged); the bundles of `0x011433b0` and `0x01132fe0` were reverted. Lost: `0x011433b0` is a cl 15.00 row at 88 of 89 unmasked bytes on unchanged source, but its worker finished it at the checkpoint before the pre-tested flag bundle could be applied (kept in the run's `coordinator/bundles-not-applied/`). Leads for a later batch are in the run's `RUN-STATUS.md`; the b21 entries are in `lessons/validation-and-workflow.md` and `lessons/abi-and-profiles.md` |
| b22 | `spore-sol62-bounded-21-b22-20261208` | #1065 | 3 matches (`0x00fa42e0`, `0x00fa4360`, `0x011433b0`; steering constructs and the flag change named in the PR body), marked ready on 2026-12-09 with CI green on `cc8347532` (MSVC compare and claims), awaiting review. The pool's small rows are nearly exhausted (22, of which 9 are the unreachable slice rows); the user chose "Allow bundles", "Widened default", "Re-admit, no padding" and "Launch 7 workers", so the roster is 6 rows, the largest shape the kit takes below 7 (workers x functions per worker must equal the roster size): three GLM-5.4 workers at low reasoning with 2 each, in two rounds (16 launches over 5 functions), 2 no match, `0x01129420` held a third time and never launched. Bundles: `0x011433b0` (cl 15.00 flags, probed in triage; matched on its first launch) and `0x010a58f0` (`_ReadWriteBarrier` declaration, reverted at closeout); the member-type bundle of `0x01131460` was refuted by its pre-test and never applied. The twins matched with a narrow `volatile` copy of the argument placed before the source's existing barrier, the coordinator's checkpoint repair. `0x0108bff0` is already matched upstream (#1057). The 365 `large` rows were not read (routine rule). `RUN-STATUS.md` has the decisions and the leads; the b22 entries are in `lessons/validation-and-workflow.md`, `lessons/abi-and-profiles.md` and `lessons/c2scope-and-scheduling.md` |

- **Handoffs, newest first:**
  - [PHASE2-HEADERS-NEXT-SESSION.md](/home/d/Documents/spore/PHASE2-HEADERS-NEXT-SESSION.md): Phase 2 header fixes (#877, #878, issue #881); next, virtual-slot checks in `header_fix_check.py`, then `cIParser.h`.
  - [B12-NEXT-SESSION.md](/home/d/Documents/spore/B12-NEXT-SESSION.md): bounded-21 GLM batches and their
    selection lessons.
  - [C2SCOPE-R1-NEXT-SESSION.md](/home/d/Documents/spore/C2SCOPE-R1-NEXT-SESSION.md): the c2scope batch and
    its open decisions.
  - [B8-NEXT-SESSION.md](/home/d/Documents/spore/B8-NEXT-SESSION.md),
    [PR523-NEXT-SESSION.md](/home/d/Documents/spore/PR523-NEXT-SESSION.md) and
    [ATTEMPT-WORKFLOW-NEXT-SESSION.md](/home/d/Documents/spore/ATTEMPT-WORKFLOW-NEXT-SESSION.md).
  - Older: [spore-codex NEXT-SESSION.md](/home/d/Documents/spore/spore-codex/work/scratch/NEXT-SESSION.md)
    (PR434), [R44-NEXT-SESSION.md](/home/d/Documents/spore/R44-NEXT-SESSION.md) and
    [R9-NEXT-SESSION.md](/home/d/Documents/spore/R9-NEXT-SESSION.md).
- **Limits.** The bounded-21 batches (21 functions; 7 workers with 3 each; GLM-5.4 at max) came from the user's own
  instructions, and each run's `run-contract.json` records them. When the user sets no limits, the default in
  MATCHING-STRATEGY.md applies (section 5).

## 4. Notes by agent

- **Every agent.**
  - c2scope works for any agent from a plain shell ([C2SCOPE-ORCHESTRATOR.md](/home/d/Documents/spore/C2SCOPE-ORCHESTRATOR.md#can-any-agent-use-it)).
  - In Claude Code and zcode, `rg` is a session shell function, so scripts started with `bash` don't have it.
    Use `grep` in scripts.
- **GLM (zcode).**
  - Never type `rm` in a command. zcode held every such command for approval while nobody was watching, which
    cost the b13 setup about 106 minutes. The kit's scripts move old outputs aside instead.
  - zcode's `grep` and `find` are other programs (ugrep and bfs), so let the kit's scripts run the gates.
  - Give long scripts a 15-minute foreground timeout.
  - Follow the 2026-12-08 fast-setup policies in section 1 and `GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md`:
    ask once up front, run `pool.sh`'s widened default (triage baselines go to `readiness-pool/` with zero `task.py`
    calls), screen once, and install `--overlays apply_bundle_keep_evidence,apply_bundle_mid_row` before freeze when
    declaration bundles are authorized.
  - The worker agent is `.zcode/agents/glm-flash-matcher.md` (GLM-5.4; its `thoughtLevel` is what the user set
    there, `low` since b18).
  - A worker agent that has ended its turn could not be resumed with `SendMessage` in b22 ("No agent named … is
    reachable"). A second round is a fresh `glm-flash-matcher` agent under the same owner name, given the fixed
    facts and pointed at `workers/<owner>/report.md` and `attempts.py`. Record the checkpoint before launching it.
- **Claude Code.**
  - Workers are sub-agents in the session unless the user picks an outside model.
  - Sub-agents cannot write `report.md`. The coordinator saves each hand-back word for word, with a note saying so.
- **Codex.**
  - `~/.codex/config.toml` trusts `/home/d/Documents/spore`, so a Codex session started there can write to
    `c2scope/work`.
  - MATCHING-STRATEGY.md's default worker model is `gpt-6.1-terra` at `low`.

## 5. Coordinator rules (reference)

**Current strategy revision (2026-11-17):** use
[MATCHING-STRATEGY.md](/home/d/Documents/spore/MATCHING-STRATEGY.md) for a future authorized run.
PR434's ten-function run is complete and published as a draft; see the
[current handoff](/home/d/Documents/spore/spore-codex/work/scratch/NEXT-SESSION.md).
The revised default is ten eligible attempts, three Terra low workers, up to four
repairs each, a review after two repairs, and concrete early-stopping reasons.
The tenth assignment is load balancing after two reviewed outcomes, not a solver ranking.
This process revision selects no claims and launches no matching.

**Freeze the current run contract before selecting functions.** Read [MATCHING-PROCESS.md](/home/d/Documents/spore/MATCHING-PROCESS.md).
Record the requested objective/count, model/reasoning, worker/concurrency limits, functions per worker,
repair budget, replacements/retries, acceptance checks and stopping condition. Current user limits override
all numerical defaults below. An attempts target is not a success quota. A single-pass contract disables
progress extensions, extra levers, second-pass returns and difficult-function replacements unless the user
explicitly authorizes an exception. Process
maintenance changes neither the stopped trial's roster nor its outcomes. The historical success-target
instructions below apply only to a contract that explicitly chooses them.

Orchestrators and sub-agents must read the [shared review index](/home/d/Documents/spore/shared-reviews/README.md) at startup. Consult individual reports and their supporting evidence only when relevant to the current task, candidate or validation question; reading all six reports is not required. Opening the index does not start a matching run.

For an authorized matching run without different user-set limits, use the bounded
strategy above: ten distinct function attempts with three Terra low workers and a
four-repair ceiling. Set `repair_checkpoint_after: 2` and
`require_early_stop_reason: true` in its new ledger contract. No success quota,
candidate rotation or extra worker is implied. The success-target/15-minute
extension instructions below apply only when the user explicitly chooses a contract
that permits them; they do not override this bounded default.

**The orchestrator does not claim or solve a function of its own.** It coordinates ownership checks, assignments, evidence retrieval, reviews, integration, validation and submission. All matches must come from the assigned sub-agents; the current run contract determines their number.

1. **Prepare a fresh baseline at every session start.** Inspect checkout status and ownership, fetch `upstream`, start a fresh session branch from current `upstream/main`, and rebase that session branch onto `upstream/main` before contribution work. Record the baseline SHA before making changes. Use a new PR for this run; preserve existing ready-PR branches and never add commits to or rewrite them.

   **Preserve our unique learning and tooling files across sessions.** Keep the shared tools, lessons, attempt archive, shared reviews, and ignored `work/` evidence intact. Preserve any unique branch-only or uncommitted tooling/lesson changes in durable shared files or a retained branch before changing branches. Do not discard them with a hard reset or clean. Refreshing the contribution baseline must not erase our accumulated tools or evidence.

2. **Read the current instructions before choosing candidates:**
   - [AGENTS.md](/home/d/Documents/spore/spore-codex/AGENTS.md)
   - [codegen.md](/home/d/Documents/spore/spore-codex/docs/codegen.md)
   - [matching.md](/home/d/Documents/spore/spore-codex/docs/matching.md)
   - [MATCHING-LESSONS.md](/home/d/Documents/spore/MATCHING-LESSONS.md) — short hub routing to `lessons/<topic>.md`; consult only the matching topic files and cite only the relevant path(s) in worker briefs.
   - [TOOLS-INVENTORY.md](/home/d/Documents/spore/TOOLS-INVENTORY.md)
   - [MATCHING-METHOD-TRIAL.md](/home/d/Documents/spore/MATCHING-METHOD-TRIAL.md)
   - [C2SCOPE-ORCHESTRATOR.md](/home/d/Documents/spore/C2SCOPE-ORCHESTRATOR.md): read it when the run includes register or instruction-count residuals on cl 15.00 code. It covers c2scope for any coordinator model, and its handoff is [C2SCOPE-R1-NEXT-SESSION.md](/home/d/Documents/spore/C2SCOPE-R1-NEXT-SESSION.md).
   - [Shared review index](/home/d/Documents/spore/shared-reviews/README.md) — read the index; consult individual reports only when relevant. Candidate-specific archive evidence remains required before proposing experiments.

3. **Verify function claim ownership before assigning work.** Run `tools/contrib/task.py --list`, then `task.py <address>` for each candidate’s source, selected flags, previous notes and claim warnings. Before any analysis, experiments or edits, check **each address** against current public claims and open PRs, including drafts and the function lists/diffs of batch PRs. A cached result, stale claim or absence of a warning does not establish availability. Record the address, check time, owner and PR link (or no claim/open PR found) in the run notes. Before roster freeze, if another contributor or agent owns it, choose another candidate unless its owner explicitly agrees to a handoff; if ownership cannot be verified, leave it unassigned. After a fixed roster is frozen, park an ownership conflict unless the current contract explicitly permits replacement. The coordinator checks before assignment and every agent confirms the check before starting, including **every rotation**. After those checks, the coordinator may perform read-only readiness research and unchanged-source baseline builds before claiming. Recheck ownership before freezing the roster, then publish a draft-PR claim covering every assigned address before worker dispatch, source/header/bookkeeping edits or candidate-variant compilation; verify that the current claims publisher indexes every assigned address from its supported title, explicit body-claim or diff formats. An arbitrary address list in a PR body is insufficient. Follow the current `AGENTS.md` ownership procedure.

   For a fixed grouped roster, use [run_ledger.py](/home/d/Documents/spore/tools/run_ledger.py) and its [operating guide](/home/d/Documents/spore/tools/RUN-LEDGER.md) in a **new run directory**. It reserves same-owner siblings plus explicit headers/bookkeeping, binds only the run's exact indexed PR, and records launch/evaluation totals against the frozen attempt unit. Another batch under our account still conflicts. Use [matching_queue.py](/home/d/Documents/spore/tools/matching_queue.py) only for single-address rotation; it permits one active address per owner and does not exempt indexed own-PR claims. Neither tool publishes claims. Check dependency users and open-PR overlaps, coordinate shared headers, and manage branches/commits centrally.

4. **Consult previous evidence before experimenting.** Check the [archive index](/home/d/Documents/spore/matching-attempts/INDEX.md), the candidate’s summary, saved variants, baseline, flags and remaining leads. Also consult the [saved upstream backlog audit](/home/d/Documents/spore/matching-attempts/CURRENT-UPSTREAM.md), then refresh upstream before selecting a retry batch: historical archive outcomes are not current merged status, and proven equivalence is separate from byte-exact matching. Follow the [archive instructions](/home/d/Documents/spore/matching-attempts/README.md), including cold-storage restoration for retired scratch paths. Consult [ISSUE-STATS.md](/home/d/Documents/spore/matching-attempts/ISSUE-STATS.md) for previously confirmed patterns. Compare historical context with current source; old failures are not permanent blacklists. Reading previous evidence does not consume an experimental lever.

   The original two-batch retrieval trial is complete; follow its [adopted evidence-retrieval method](/home/d/Documents/spore/MATCHING-METHOD-TRIAL.md). Prepare the evidence packet in [MATCHING-PROCESS.md](/home/d/Documents/spore/MATCHING-PROCESS.md) before dispatch: current baseline/flags and native ABI/EH cleanup graph, supported lifetimes, prior variant plus its actual residual, resource ownership and one prospective repair bundle. For a register or instruction-count residual, include a `c2scope_readiness.py` run ([c2scope register evidence](/home/d/Documents/spore/MATCHING-PROCESS.md#c2scope-register-evidence)). [C2SCOPE-ORCHESTRATOR.md](/home/d/Documents/spore/C2SCOPE-ORCHESTRATOR.md) covers how to brief workers with it and which uses still need the user's decision. Rank evidence readiness before size/diff and group files after ranking; do not pad a convenient module with harder functions. Offer only as many experiments as the current contract allows. Include already-supported source and profile requirements together in the initial repair, and record suggested/unsuggested outcomes in `method-trial.md`.

5. **Work to the current assignment contract.** Start each candidate with an unchanged-source `check.py <address> --dry-run`. This legacy check is for baseline/final production, not scored candidate provenance. For method-body candidates use `experiment.py compile` with complete explicit flags, frozen symbol, `target_definition` and `target_declaration`; it enforces preflight, independent object selection and safe-compiler receipts. Layout/multi-region drivers must supply equivalent checks; see the fixed-roster operating guide. Inspect native calling conventions, targets and neighboring source. Keep experiments under `work/scratch/` with owner/address prefixes.

   **Apply only the budget authorized by the run contract.** The progress extensions, rotations and regression handoffs below apply only to success-target runs whose contract permits them. They never override a one-pass or attempt-limited request.

   **For those success-target runs, use a progress-based 15-minute checkpoint, not an automatic stop.** Use the model/reasoning in the current run contract; the inherited default is `gpt-6.1-terra` at `low`. Record the agent/function assignment start time and a timestamped matching-byte measurement for every valid compiled experiment, including source hash, compiler/profile, complete flags, target length, compared unmasked byte count and evidence path. Compare measurements only for the same target and scoring method; report size differences separately. Invalid edits, failed builds and masked address bytes are not matching-byte improvements.

   At 15 elapsed minutes, and after each subsequent meaningful lever group, compare the recent valid measurements. **Continue the same sub-agent on the same function beyond 15 minutes while its matching-byte count is continuing to rise.** Record the measurements supporting each extension. A historical best alone does not establish a continuing upward trend. The usual six-to-eight-group rotation point may be extended while this measured progress continues.

   **If the measurements are getting worse and the agent is past 15 minutes, have it record its work and end that assignment.** Preserve the best source variant as well as the latest variant, hashes, flags, measurements, valid and invalid experiments, failed hypotheses and remaining leads in its report and v2 result. Restore only that attempt's production changes before the handoff. Keep the function reserved/claimed for the run, recheck current ownership, and assign **a fresh sub-agent to that same function**, with the saved evidence and best variant. Do not silently replace the function in response to this regression rule. The replacement confirms ownership and reviews the actual transformations and remaining distinction before experimenting; a hard second return still requires the fresh review described below. Archive/classify each ended attempt separately, without counting a partial improvement as a match.

   Flat or insufficient measurements do not justify an improvement extension. Use the ordinary six-to-eight meaningful lever-group budget for a plateau, preserve the findings and rotate when exhausted. This budget applies per candidate attempt, not per agent; a regression handoff uses a new attempt identity and records its predecessor. The run contract determines the required successful contributors; unsuccessful predecessors do not count as successful contributors.

   **Require evidence that the experiment was applied.** For method-body variants, use the shared [experiment runner](/home/d/Documents/spore/tools/experiment.py) or [source-guard API](/home/d/Documents/spore/tools/source_guard.py) before compilation. Identify the exact method and inlined call path, assert a unique target body, inspect its before/after diff, and assert that lookalike statements in other methods remain unchanged. Record body/source hashes and the intended change. Declaration, layout and multi-scope changes need separately reviewed, explicit allowed-change regions and comparison controls; the single-method guard does not validate them. A successful compile or changed whole-file hash is insufficient. Mark a misapplied transformation invalid and the intended hypothesis not tested; do not count it as a failed source lever. The lexical guard does not replace review of C++ semantics or call-path relevance.

   **Verify marker binding before the candidate compile.** Freeze the intended definition, complete declaration and candidate hash, then run [target_preflight.py](/home/d/Documents/spore/tools/target_preflight.py). Put helper/lifetime definitions before the target marker, which must immediately precede the reviewed target declaration. This source-only check uses the checkout's `_def_name_after` and `marker_names` helpers and rejects alternate address-comment names. It does not expand macros or evaluate manifest/slice precedence. After building, compare the actual selected symbol/extent with the frozen expectation or approved rename; never adopt the observed symbol as the expectation. Freeze the candidate path/hash, effective flags and relevant header hashes before launch; recheck them at invocation and compare with the actual safe-compiler receipt and its referenced successful-build sidecar afterward (the sidecar holds source/hash, flags and dependencies). Controlled scratch copies require recorded path/include mappings and unchanged-source context parity. For a failed build, preserve the log, available receipt and pre-invocation input snapshots; do not assume a successful sidecar exists. Preserve equality/mismatch evidence with the preflight, receipt and sidecar; a mismatch leaves the intended hypothesis untested. A precompile rejection is recorded without consuming a compiled repair. In a one-pass run whose current contract permits no retry, a launched candidate build that fails or measures the wrong function is an invalid attempt with no retry, not a valid negative test of the intended hypothesis.

   Describe coverage by the actual site, source shape and context, not broad labels such as “getters tested” or “barriers tested.” A partial native instruction improvement remains separate from a full MATCH. For compiler/profile comparisons, use the persistent [safe compiler API](/home/d/Documents/spore/tools/safe_compiler.py) with `use_cache=False` or the runner's `--fresh`; prove actual invocation with its receipt and record compiler hashes, complete flags and include roots. This API remains protected on older checkouts whose direct scratch cache is unpatched. Record group start/end times and compile durations prospectively; do not reconstruct exact wasted time from artifact modification times. Usage and cache limitations are in [TOOLS-INVENTORY.md](/home/d/Documents/spore/TOOLS-INVENTORY.md).

   Before extending a hard claim into a second bounded return attempt, have a fresh agent review actual saved transformations and the coverage claims. Inspect the containing caller/receiver expression as well as the helper where machine code differs. This review should identify a concrete missing distinction or invalid control before more experiment families are added.

6. **Archive completed attempts and classify their issues.** Preserve each completed attempt’s report, useful variants, baseline/source hashes, actual flags, measurements, tested hypotheses and remaining leads. Import it with [attempt_archive.py](/home/d/Documents/spore/tools/attempt_archive.py), using a unique attempt ID and the documented schema. Name each attempt `<run name>-<address>`, or leave `archived-attempts.json` in the run folder. The post-merge cleanup packs a run folder only when every attempt listed in a record of what was imported for it (`archived-attempts.json` in the run folder or in the top-level `work/scratch/runs/<run>/`, or an `archived-attempts-<run>.json` under `matching-attempts/_maintenance/import-specs/`) is in the archive, and at least one attempt is found, because the archive is what later attempts at unmatched functions read.

   Then follow [ISSUE-TRACKING.md](/home/d/Documents/spore/matching-attempts/ISSUE-TRACKING.md) and use [issue_tracking.py](/home/d/Documents/spore/tools/issue_tracking.py) to record evidence-backed classifications:
   - Give a fully verified resolution one primary issue and any confirmed secondary issues.
   - Reuse a fix-group ID only when functions depend on the same actual correction.
   - Keep unproven causes `unknown` or hypothetical; unresolved attempts never increase resolution totals.
   - Cite exact archived evidence. Preserve immutable records and append revisions for corrections.
   - Let the tool regenerate statistics; never increment counters manually.

7. **Verify every accepted match before submission.** Check contributor/address counts against the current run contract; the bounded default requires ten attempts with three workers, without a success quota. Require production `check.py` to print `MATCH` for every accepted target. Use [batch_gate.py](/home/d/Documents/spore/tools/batch_gate.py) against the frozen baseline, preserving existing addresses and requiring exactly the accepted new-address set for this run. Use [audit_matches.py](/home/d/Documents/spore/tools/audit_matches.py) to check masked targets, addends and literal addresses; review virtual slots, receivers, arguments, returns and cleanup. Run assembly and whitespace checks. Repeat affected validation after rebasing.

   Immediately before marking the PR ready, recheck current claims and open PRs for every included address and record the result. If a new overlap appears, pause work on that function and resolve ownership with the other contributor before proceeding.

8. **Review lessons at wrap-up.** Compare what you learned with [MATCHING-LESSONS.md](/home/d/Documents/spore/MATCHING-LESSONS.md) and the relevant `lessons/<topic>.md` file(s). Add only new, durable, verified lessons or corrections: integrate details into the matching `lessons/<topic>.md` file (keeping the hub table updated only when a new symptom or routing rule is needed) and consolidate duplication. Keep detailed experiments and statistics in the archive. **If the useful lessons are already covered, leave the documents unchanged.**

   For authorized trial batches, record protocol changes and summarize suggestion outcomes and permitted repair groups, including failures. The original two-batch retrieval trial is complete; use its adopted decision rather than enrolling again from the historical register.

Report the accepted addresses, changes, validation results, archive/issue-tracking updates and PR link. For attempts trials, separately report assigned/reviewed functions, launched repairs, valid comparisons, invalid attempts, parked/interrupted/unstarted functions and accepted matches. Baselines and parked reviews are not completed repairs; keep pending/rejected fingerprint matches separate from accepted matches. On a user stop, halt workers, preserve evidence, restore unsuccessful/unfinished edits, release unfinished claims/reservations, and save a partial summary; do not start further matching or bulk archive work.

Freeze publication scope in the new run contract: local only, verified draft, or ready after successful checks. For authorized publication, use [davurphy/spore-decomp](https://github.com/davurphy/spore-decomp) and a new draft PR against [NoahBPeterson/spore-decomp](https://github.com/NoahBPeterson/spore-decomp). Finish all commits while it is a draft and wait for final-head CI. Mark ready only when the current user's scope permits it. PR434's completed draft-only instruction does not start another run or authorize a ready transition.

Before each push for a claim, draft or reviewable change, run the [upstream path check](MATCHING-PROCESS.md#check-upstream-paths-before-publishing) and push the exact commit it checked. `openpr.sh` runs the check automatically. If upstream rejects the diff, keep the commit local and report the blocked paths.

Whenever you open a new PR, run `gh pr list --repo NoahBPeterson/spore-decomp --author @me --draft` and review earlier drafts. Check that the finished changes are pushed, the PR description is complete, and final-head checks passed. Mark finished drafts ready within the authorized publication scope and flag any finished drafts outside that scope.


## Shared result contract for new runs

Use [the common v2 result schema and unified CLI](/home/d/Documents/spore/tools/spore_match/README.md) for newly produced agent/coordinator `result.json` files. Create a draft with the prepared checkout's Python and `/home/d/Documents/spore/tools/spore-match result init`, then run `result validate` before integration. Keep unknown checks as null; record flags as arrays, canonical addresses and actual source/build provenance. Agents report measured checks; the coordinator records final committed-source, affected-gate and ABI evidence before completion. Tool-specific gate/audit/experiment report formats remain unchanged.

Use the CLI's evidence-checked `complete` command to prepare an archive/classification plan and `--apply` after review; `--resume` continues an interrupted completion. Original archive/issue commands remain available for historical or unsupported cases. Adapt older records with `result normalize` into a separate new file, never by rewriting immutable archive contents. Preserve all existing tools, lessons, archive records and evidence. These commands do not replace any ownership, source review, matching, final rebase or ready-PR requirements above.


## Optional shareable knowledge cases

For work on the retry lookup or public handoff format, start with the [attempt workflow handoff](/home/d/Documents/spore/ATTEMPT-WORKFLOW-NEXT-SESSION.md). The [research report](/home/d/Documents/spore/shared-reviews/decompilation-attempt-handoffs.md) links the precedents and their source material.

We no longer open notes-only PRs or keep unmatched-function description PRs on GitHub (user decision 2026-11-30); keep unmatched notes and leads local in `matching-attempts/` and run folders. [The public note preview and release-check tools](/home/d/Documents/spore/tools/spore_match/README.md#public-nonmatching-notes-and-release-checks) remain available locally for checking claim release after closing a draft PR.

For requested public knowledge records, use [the curated case export workflow](/home/d/Documents/spore/tools/spore_match/CASES.md). Keep the existing archive local-only. Curate concise public findings, conditions, controls and source references in a separate private review draft, preview the exact public payload, and export only its three-file bundle. Never copy private reports, disassembly, patches, compiler receipts, source snapshots or original legacy objects into public case records. Historical unknowns and unresolved causes stay explicit; cases do not establish current ownership or replace native validation. Public examples live separately in `/home/d/Documents/spore/shareable-cases`.
