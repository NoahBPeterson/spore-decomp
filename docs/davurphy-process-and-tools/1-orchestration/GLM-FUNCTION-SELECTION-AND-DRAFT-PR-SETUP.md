# GLM function selection and Draft PR set up

A fixed routine for GLM agents opening a bounded Spore matching batch. Do it top to bottom, exactly as written.
Do not redesign it, do not read beyond what a step names, and do not continue past its end state.

**End state:** the roster is frozen, a draft pull request on upstream carries the claim for every roster address,
the ledger is bound to that pull request, and the workers are activated and briefed.

**Not part of this routine:** launching workers, repairs, integration, publishing a final pull request.

## Start here

The user's message gives: the path of a handoff note, the worker model and reasoning, and anything that changes the
standing limits. If it only names the handoff note, ask once whether to start, then follow this routine. If a limit
or authority this routine needs is missing — including whether coordinator declaration/flag bundles are allowed,
whether to launch workers after `FREEZE_COMPLETE`, or whether to keep the widened pool default — ask for it in that
single opening question **before running Step 3 (`pool.sh`)**. Never ask again mid-run, and do not run the depleted
easy/moderate band first just to watch it stop.

Read, once, in this order, and nothing else:

1. this document;
2. the handoff note;
3. `run-contract.template.json` in the kit.

Never open these to "get oriented": `run_ledger.py`, `experiment.py`, `worker.py`, `tools/RUN-LEDGER.md`,
`MATCHING-*.md`, `AGENTS.md`, anything under `docs/`, the kit's scripts, or the previous run's records. The scripts
already encode their checks. Open one only when a command fails and its error names it.

## Names and numbers

| Item | Value |
| --- | --- |
| Kit (every script this routine runs) | `/home/d/Documents/spore/tools/batch-kit` |
| Checkout | **External SSD rule (2026-12-06):** new checkouts belong under `/mnt/mslug-hdd/spore/spore-<NAME>` (verify `mountpoint -q /mnt/mslug-hdd` first; internal `/` is nearly full). `tools/batch-kit/setup_run.sh` defaults to `/mnt/mslug-hdd/spore` and checks `mountpoint -q /mnt/mslug-hdd` (updated 2026-12-07). Run name `<NAME>` = `sol62-bounded-21-<batch>-<YYYYMMDD>` |
| Branch | `codex/<NAME>` |
| Run directory | `<checkout>/work/scratch/runs/<NAME>` |
| Functions / workers / functions per worker | 21 / 7 / 3 |
| Distinct functions that may be launched | 20 (the twenty-first row is held) |
| Repair launches per function / per worker | 8 / 25; continuation reviewed after 4 |
| Shortlist size | 400 (`screen.py`, up to 10 per source file; widened `--level any --max-size 300 --by diff`, `MIN=60`) |

These are `setup_run.sh`'s defaults. When the user's message changes one, pass it as an option in Step 1; every
later script reads the numbers from `run-contract.json`.

## Rules for every step

1. **Never type `rm`.** In the b13 session, zcode held every command that contained `rm` for the user's approval
   while nobody was watching. Six such commands waited about 106 minutes in total; the other 76 waited
   2 seconds. The kit's scripts never delete. When a script redoes work, it moves the old output aside to
   `<name>.old-<time>`. Leave those folders alone.
2. **One script per machine step, and read only its last lines.** Each script runs its own gates and ends with
   one status line: `..._OK` / `..._COMPLETE`, or `STOPPED: <what to do>`. Run it as
   `bash <script> 2>&1 | tail -n 30` (or with output to a log, as Step 8 shows). Do not recheck a gate by hand.
   zcode's `grep` and `find` are other programs (ugrep and bfs) whose options differ, and the scripts already
   use the real tools.
3. **Read only what a step names.** "Getting oriented" is the single largest waste of a session.
4. **Print little.** `wc -l` before any file; `tail -n 30` for logs; selected fields for JSON records. Never `cat`
   a readiness record, a ledger, an ownership snapshot or a pull request diff.
5. **Copy, do not write.** Scripts come from the kit. A session writes by hand only the text placeholders of
   `run-contract.json`, plus `triage-notes.tsv`, `assignment.txt`, `alternates.txt` and `claim-lead.txt`. When
   declaration bundles are authorized, it also writes `bundles.json` and `bundle-headers.tsv`.
6. **One, then all.** Run a loop's command on one item first, check its exit code and output, then loop.
7. **The upstream gate is built in.** `pool.sh`, `claim_checks.sh`, `reserve_edit.sh` and `freeze.sh` each check
   upstream first. A script that stops with "upstream moved" sends you to "Upstream moved" in Step 7.
8. **Long commands run in the foreground with a long timeout** (15 minutes for `pool.sh`, `claim_checks.sh` and
   `freeze.sh`), or as one background statement of their own. Never `cmd && long & tail`.
9. **One status line per step to the user.** No narration between steps.
10. **Time boxes:** Steps 1–3: 15 min. Step 4–5: 45 min, hard stop at 60. Steps 6–8: 30 min. Past a box, tell
    the user in one line and continue with the best current state; never catch up by reading more.
11. **Widened pool by default; screen once (policy 2026-12-08).** The easy/moderate band had fewer than 20 eligible
    rows left after b18/b19, so `pool.sh` now defaults to `--level any --max-size 300 --by diff` (`POOL_CAP=400`,
    `POOL_PER_SOURCE=10`, `POOL_MAX_DIFF=300`, `MIN=60`). Do not run `--narrow` first just to hit a stop, and do not
    run a second wider screen afterward — pass `POOL_CAP` / `POOL_PER_SOURCE` once if you need different caps.
12. **Triage baselines stay in `readiness-pool/` with zero `task.py` calls (policy 2026-12-08).** `pool.sh` populates
    `$RUN/readiness-pool/` via `prepare_baselines.py --triage`, which reuses source-, flag-, and header-verified
    baselines from `<prior-run>/readiness-pool/`, `readiness/`, and `readiness.old-*` and compiles only misses.
    **Never** run `fetch_tasks.sh` or per-address `task.py` over the full triage shortlist, and **never** write triage
    baselines into `$RUN/readiness/`. Reserve `$RUN/readiness/` and `fetch_tasks.sh` strictly for Step 6
    (`claim_checks.sh`) on the chosen roster + alternates so `claim_checks.sh --refresh` never hides the triage cache
    from the next batch.
13. **Install mid-row add-on overlays before freeze when declaration bundles are authorized (policy 2026-12-08).**
    Whenever the run contract permits coordinator declaration/flag changes, install the add-ons once before Step 8
    with `--overlays apply_bundle_keep_evidence,apply_bundle_mid_row` (not `--overlays none`), so both pre-launch
    and mid-row (P3) bundles work without a mid-run backup and reinstall.

## Step 1 — Checkout and contract numbers (one command)

```sh
mountpoint -q /mnt/mslug-hdd || { echo "SSD not mounted"; exit 1; }
ROOT=/mnt/mslug-hdd/spore; KIT=/home/d/Documents/spore/tools/batch-kit
NAME=sol62-bounded-21-<batch>-<YYYYMMDD>; NEW=$ROOT/spore-$NAME; RUN=$NEW/work/scratch/runs/$NAME
bash "$KIT/setup_run.sh" <previous NAME> "$NAME" 2>&1 | tail -n 30
```

Add limit options only when the user changed a limit: `--functions`, `--workers`, `--per-worker`, `--launch-cap`,
`--worker-launches`, `--function-launches` and `--checkpoint`, each followed by a number.

`setup_run.sh`, in order:
- It copies the previous batch's checkout, keeping the virtualenv link, the toolchain link and the analysis
  image. It leaves out the run folders, which stay in the old checkout. It also leaves out the compile caches,
  which rebuild on first use, and the old c2scope Wine prefix. The new checkout gets a fresh
  `work/c2scope-wineprefix` copied from `c2scope/work/toolchain/wineprefix`.
- It fetches, then branches `codex/<NAME>` from upstream main.
- It copies the kit into the run directory and fills in the run name.
- It writes `base-sha.txt` and `prior-run.txt`.
- It fills the contract's numbers.

Gate: the script's own. It ends with `SETUP_OK <run directory>` and the list of placeholders left for Step 2.

## Step 2 — Contract text (local, 5 minutes)

Fill the remaining placeholders by editing `$RUN/run-contract.json`:

| Placeholder | Fill with |
| --- | --- |
| `<MODEL>`, `<REASONING>`, `<MODEL_NOTE>` | the worker model and reasoning from the user's message |
| `<USER MESSAGE>` | the user's instruction for this session, verbatim |
| `<PRIOR INSTRUCTION>` | the standing instruction it refers to, verbatim, or `none` |
| `<CLAIM PR AUTHORITY>` | the user's words about opening the draft claim pull request, verbatim |
| `<COORDINATOR LEVEL CHANGES>` | the user's words authorizing declaration or flag changes outside a body, or `Not authorized: roster repairs are body-only through the guarded runner.` |
| `<SCOPE EXCEPTION>` | addresses the user re-admitted despite the scope, or `none` |
| `<PRIOR BATCHES>` | the pull request numbers of the earlier batches |

When `<SCOPE EXCEPTION>` names addresses, also write them, one per line, to `$RUN/readmitted-addresses.txt`.

Gate: `python3 "$RUN/contract_check.py"` prints `CONTRACT_OK`.

## Step 3 — Candidate pool (machine, ~3–5 minutes)

```sh
bash "$RUN/pool.sh" 2>&1 | tail -n 30
```

`pool.sh` runs, in order (widened default; pass `--narrow` only if the user explicitly requests easy/moderate-only):
1. the contract and upstream gates;
2. a fresh ownership snapshot;
3. the widened task list (`--level any --max-size 300 --by diff`);
4. `screen.py` (pre-indexed markers, ~1–1.5 minutes, `POOL_CAP=400`, up to `POOL_PER_SOURCE=10` per source file);
5. `prepare_baselines.py --triage` into `$RUN/readiness-pool/` (zero `task.py` calls, zero production `check.py`
   runs; reuses source-, flag-, and header-verified records from `<prior-run>/readiness-pool/`, `readiness/`, and
   `readiness.old-*`, compiling only misses);
6. `classify.py` (reads `$RUN/readiness-pool/` via `normdis.py`, zero `norecord` rows).

`screen.py` drops what no body repair can ever score:
- already matched;
- earlier rosters (except addresses listed in `readmitted-addresses.txt`);
- live claims and overlaps;
- source files an open pull request touches;
- initializer-list constructors;
- `__asm` bodies;
- markers and declarations the preflight rejects;
- unresolved refutation markers.

It writes `screened-candidates.json` and `proposed-addresses.txt`. `classify.py` writes `classify.tsv`, one line per
candidate, sorted by the kind of residual.

Gate: the script's own. It ends with `POOL_OK <N> shortlisted`, and it stops when N is below `MIN` (60 by default;
200 with `--narrow`). Never follow `pool.sh` with a hand-run `fetch_tasks.sh` over `proposed-addresses.txt`.

## Step 4 — Function selection (judgment, 45 minutes, hard stop at 60)

This is the step that decides the batch's hit rate. It is done from `classify.tsv` and short digests, never from
byte counts. Run the commands below from the checkout (`cd "$NEW"`).

**4.1 Which rows to read.** Take `classify.tsv` in its own order, kinds `sel`, `sched`, then `tail`. Never read a
`regswap` row. Read `large` rows only after the small ones, in descending unmasked ratio (smallest size first among
equals): user decision 2026-12-09, "yes, large rows can be read", after b22 found the small rows used up (b21 read
8 `large` rows and matched 3). Read at most 36 functions in the whole step. For the default 21-row roster, stop at
27 kept: the roster plus six alternates.

**4.2 Read six at a time, capped:**

```sh
.venv/bin/python "$RUN/digest.py" --max 26 --body 480 0x<va> 0x<va> 0x<va> 0x<va> 0x<va> 0x<va>
```

**4.3 Record each function the moment you have read it**, one line in `triage-notes.tsv`:

`<va><TAB><tier><TAB><hypothesis>`

- `hypothesis` names the retail instruction(s), our instruction(s), and the concrete source change to try first,
  written as the code to type. No concrete first repair within two minutes: the tier is `needs_investigation`.
- `tier` is `ready`, `coordinator`, `needs_investigation` or `rejected`.

In `classify.tsv` the `signature` column reads `ours > retail`, and `cat` marks a retail-only line with `-` and an
ours-only line with `+`. Check the direction against `digest.py`'s `--- retail / +++ ours` header before writing a
hypothesis (b21 and b22 wrote `0x01131460`'s counter backwards).

**4.4 Reject a candidate when any of these holds.**

| Reject when | Why |
| --- | --- |
| Same instructions, registers exchanged (`regswap`) | Body spelling rarely moves it; every such row failed in the batch that tried them |
| The residual is only a virtual call's register pair, or sits only at a tail transfer or a frame prologue/epilogue | Same: every such row failed in the batch that tried them |
| The note's flag list differs from the frozen flags, or retail has `call dword ptr [reg+N]` | A profile lead. Probe it first (4.5); trust nothing unprobed |
| A claim, an open pull request's source file, or `prior-roster-exclusions.txt` covers it | Not available, unless the user re-admitted it |
| Two roster rows would share a source file under different owners | The second worker's launches fail the source check |

**4.5 Probe a profile lead before rostering it.** `profile_probe.py` compiles the unchanged source under the other
flags:

```sh
.venv/bin/python "$RUN/profile_probe.py" <va> <tag> "<flags>" "<why this flag set>"
```

Roster it only if the residual under the candidate flags differs from the frozen-flags residual and is smaller.
If both builds are identical, the flags are not the difference: tier `rejected`, and say so in the line.

**4.6 Declaration-level leads, only when the contract authorizes coordinator-level changes.**
- Disassemble the retail caller and callee yourself before believing a lead.
- Every file the change edits must be the row's reserved source, or a header you list in `bundle-headers.tsv`
  (`<va><TAB><path>`).
- Write the bundle into `bundles.json` (see the head of `apply_bundle.py`) and check it:
  `.venv/bin/python "$RUN/apply_bundle.py" 0x<va> --anchors-only`.

When the contract does not authorize them: tier `needs_investigation`, one line, move on.

**4.7 Leads that are not in the pool** (from the handoff note's banked leads, or found while reading): check
availability with `.venv/bin/python "$RUN/lead_ownership.py" 0x<va>`; it must print `unclaimed=True
source_available=True`. Apply 4.4 and 4.5 to each banked lead; record `kept` or `rejected` with the reason.

## Step 5 — Roster (part of the same 45 minutes)

1. `assignment.txt`: lines `<owner><TAB><va>`, the contract's functions per worker for each worker, in work order.
   - Put a strong row first in each worker's list.
   - Same-file rows go to one owner.
   - Spread `coordinator` rows over different workers.

   The kit requires `worker_count x functions_per_worker == function_count` and exactly that many rows per worker
   (`build_roster.py` stops otherwise). A roster below 21 must be a product of two numbers, with same-file rows on
   one owner. When the roster size is known only here, change the contract's numbers in `run-contract.json` by hand
   and rerun `contract_check.py` (b22: 6 rows, 3 workers x 2), and say so in the Step 9 report.
2. The held row is the weakest `ready` body-level row.
3. `alternates.txt`: up to six kept rows that are not assigned, one address per line.
4. Build: `python3 "$RUN/build_roster.py" 0x<held va>`.
5. **If declaration/flag bundles are authorized**, install the add-ons now (before Step 8) with the mid-row overlays
   included:
   ```sh
   python3 /home/d/Documents/spore/tools/batch-kit-addons/install_addons.py "$RUN" --overlays apply_bundle_keep_evidence,apply_bundle_mid_row
   ```
   (Do not install `--overlays none` when declaration bundles are authorized; see rule 13.)

Gate: `build_roster.py` prints `roster <function count> | held 0x…` and the list of coordinator bundles.

## Step 6 — Claim checks and baselines (machine, 15 minutes)

```sh
bash "$RUN/claim_checks.sh" 2>&1 | tail -n 30
```

`claim_checks.sh` runs, in order:
1. the upstream gate;
2. `proposed-A.txt`, the roster rows then the alternates;
3. `task.py` for each address, one after another (it rewrites the shared claim index, so never in parallel);
4. the production baselines;
5. `prepare_roster.py`, which writes the packets and `roster.json`.

Gate: the script's own. It ends with `CLAIM_CHECKS_OK`. The gates check only the current roster rows and
alternates, so records of a replaced row never need deleting. Every roster row must pass: `rc=0`, `complete, not
byte-exact yet`, unclaimed, a NOMATCH baseline, and a production check of `NO MATCH` without a stub. An alternate
that fails is listed but does not stop the run: it just can't be used. (Before 2026-11-25 every alternate had to
pass as well. The user kept the change, verbatim: "Keep it".)

**A roster row that fails** (claimed, excluded, or a failed baseline): the script stops and lists the usable
alternates. Swap that row for one of them in `assignment.txt` and `alternates.txt`, rerun `build_roster.py`
(Step 5.4), then rerun `claim_checks.sh`. Only the new addresses run again.

## Step 7 — Reserve edit (local, 5 minutes)

Write `$RUN/claim-lead.txt`: one line, `<batch tag> lead: <the held row's hypothesis>`. Then:

```sh
bash "$RUN/reserve_edit.sh" 2>&1 | tail -n 30
```

`reserve_edit.sh`, in order:
1. the upstream gate;
2. `draft-body.md`, from the contract's numbers;
3. `claim-file.txt` (the held row's note file);
4. the reserve edit: this batch's lead appended to the held row's note line. The claim pull request needs a diff.

Gate: the script's own. It ends with `RESERVE_EDIT_OK <note file>` when exactly that one file changed.

**Upstream moved** (any script before Step 8 stopped with "upstream moved"):

```sh
bash "$RUN/follow_upstream.sh" 2>&1 | tail -n 30
```

It fast-forwards the branch, records the new base in `base-sha.txt` and `run-contract.json`, and lists the chosen
candidates the new commits touched. Then it takes a fresh `ownership-initial` snapshot. It refuses while the
checkout has changes. If the reserve edit was already made, undo it with `git checkout -- <note file>` first.

Its last line is `UPSTREAM_FOLLOWED <base> STALE <rows>`. Then:
- Re-triage each `STALE` row (4.3).
- Run `bash "$RUN/claim_checks.sh" --refresh`. It sets the old records aside and redoes them all.
- Run `pool.sh` again first when the move added or removed more than a handful of matches.
- Then return to the start of Step 7.

## Step 8 — Draft PR set up (10 minutes; the only step that leaves the machine)

```sh
bash "$RUN/freeze.sh" > "$RUN/freeze.log" 2>&1; echo "rc=$?"; tail -n 30 "$RUN/freeze.log"
```

Give it a 15-minute timeout: it waits up to six minutes for the claim index.

`freeze.sh`, in order:
1. a fresh upstream check and ownership snapshot;
2. ledger init;
3. the reserve commit;
4. the live upstream path check;
5. a push of that one commit to the fork;
6. it opens the draft on upstream;
7. it verifies that every roster address is indexed under the new pull request, trying once a minute for up to
   six minutes;
8. a fresh snapshot;
9. it binds the ledger to the pull request and seeds the workers' ownership snapshot;
10. it activates the workers and renders the worker instructions and briefs;
11. it runs the gates.

Gate: the script's own. The last line is `FREEZE_COMPLETE pr=<N>`. The line before it shows `commits past
upstream/main: 1`, the claim index count and the pull request state, `OPEN` and draft.

**If it stopped** (last line `STOPPED: …`, or any error):
- Read the last 30 lines of `freeze.log`, fix that one cause, and rerun the same command. `freeze.sh` resumes:
  it skips every step that already happened, and it never makes a second commit, push or pull request.
- Before the claim commit, it sets the old ledger aside and makes a new one from the current roster.
- After the claim commit, it keeps the ledger. It stops if the roster changed: ask the user.
- "The claim index has not caught up": wait a few minutes, then rerun.
- Nothing before the push leaves the machine, so a failure before the push costs nothing.

## Step 9 — Stop

1. Append the roster to the kit's exclusion list; it is claimed now:
   `python3 -c "import json;print(' '.join(r['address'][2:] for r in json.load(open('$RUN/roster.json'))))" >> "$KIT/prior-roster-exclusions.txt"`
2. Report to the user in ten lines or fewer: base SHA, the roster by worker with tiers, the held row, the
   coordinator bundles, the draft pull request link, and the gate line before `FREEZE_COMPLETE`.
3. Do not launch workers from this routine. Never rebase or rewrite the branch after the ledger is bound.

**If the user stops the session before Step 8:** nothing public exists. Leave the checkout as it is and add one
line saying so to `$RUN/RUN-STATUS.md`.

## Finishing the batch (only when the user has you run the workers)

Step 9 ends the setup. If the user later has you run the workers, the closeout is this order (b18, 2026-12-06):

1. Release each worker (`release_worker.py <owner>`) once its three rows are terminal. A finished row cannot be
   reopened: after 4 repairs on a row, tell the worker to stop at the checkpoint and wait for your review, not
   to `finish`.
2. `validate_final.sh` (15-minute timeout). It commits, runs the audits, the gate and the unmatched-bytes gate.
3. `make_pr_initials.sh` **before the first `publish_final.sh`** (B8-NEXT-SESSION.md, finishing rule 3). Without
   those records the publish stops before the push on `unexpected new open PR <N>`; it stops the same way whenever
   a new pull request opens upstream, so rerun it (it fetches only the missing numbers) and publish again.
4. `publish_final.sh` pushes the match commit and rewrites the draft's title and body. Steering constructs and
   the `readability.py` result go in the body: add them to `draft-update.json` first, outside the
   unmatched-check block.
5. Recheck claims and open PRs for each included address, then `gh pr ready <N>` once the head checks pass.
   The claims job runs in one global group and is cancelled by any other pull request event; marking ready
   retriggers it.
6. Archive: `archive_batch.py` and `issue_specs.py` in the b18 run folder.

Never reformat an integrated body. The closeout binds it to the worker's compiled candidate byte for byte, so a
whitespace-only "fix" after `integrate.py review` fails `closeout.py record`.
