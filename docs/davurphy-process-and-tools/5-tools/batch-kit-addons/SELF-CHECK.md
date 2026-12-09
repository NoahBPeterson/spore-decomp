# Self-check, 2026-11-29

These checks ran against the big5-c2scope-20261128 checkout (HEAD 4c45fc59, clean before and after). The throwaway
run made from a copy of the base kit is
`spore-big5-c2scope-20261128/work/scratch/runs/addon-selfcheck-20261129/` (git-ignored). Its `selfcheck/` and
`addons/pretest/` folders hold the inputs and reports.

| Check | Result |
|---|---|
| Installer `--check` and install on a copy of the base kit (BATCHNAME replaced) | 5 overlays applied; the overlaid files compile under the checkout's Python 3.12.3; a second install is refused (exit 3); base kit hashes unchanged |
| Installer `--check` on the big5 run (already hand-patched) | refused: the integrate_flags anchor occurs 0 times. Nothing written |
| `name_bindings.py --repair` worker_02 0x00eff790 repair-10 | 75 names: 71 agree, 4 reordered, exit 2 (the same as the hand check that used CI's own function); exit 0 with `--allow-reordered` |
| `name_bindings.py --production` on the 4 accepted rows | 0x00eff790 75/75 agree, 0x00cf31f0 27/27, 0x0131ea90 250/250, 0x005a33c0 has no names with an address claim; all exit 0. The installed copy gives the same result |
| `extent_check.py` on the 5 roster rows | 0x008bb550 flagged: known start 0x008bdab0 at +9568 (`FUN_008bdab0` in s008beca0) and int3 x8 at 0x008bdaa8. The other 4 are clean |
| `bundle_pretest.py` 0x005a33c0, forwarder form | sibling 0x005a3e10 CHANGED (unmasked 247 to 185 of 711), target MATCH to NOMATCH; exit 1. Source restored byte for byte |
| `bundle_pretest.py` 0x005a33c0, comment-only edit | all 4 functions unchanged; exit 0. Source restored byte for byte |
| Overlaid `apply_bundle.py` with a fake ledger (scratchpad) | unstarted row: kit behaviour; repair in flight: refused; no pre-test: refused; with a passing pre-test: applied; second bundle: `<va>.2.json` written, first kept; stale pre-test: refused |
| `publish_split.py plan` and `build` into a scratch folder | the split equals the hand-made plan; both commit trees equal the published #767 and #768 trees (178250de, 0c3b1ea3); a rebuild into the same folder is refused |
| `publish_split.py` guards (no network) | overlap without `--network`, publish without overlap, publish without `--network`, steering before clean's claims check, and a narrowed body that claims an accepted row: all refused. The clean dry-run and narrow-claim dry-run print the steps |
| `commit_with_trailer.sh` | a missing message file and a message without a trailer are refused before anything is staged |

Not run: any GitHub call (`overlap`, `publish`, `claims-status`, `narrow-claim` without `--dry-run`); the
closeout_post_pass_fix and integrate_name_bindings overlays end to end, which were compiled and read only (their
inputs match the files this run wrote); and a mid-row bundle in a real run (policy P3 says what the first such
run must record).

The self-check found and fixed one bug: `bundle_pretest.py` built its stale-marker message from an empty list.

## Staged activation, 2026-11-29

Run on `spore-big5-c2scope-20261128/work/scratch/runs/addon-selfcheck-staged-20261129/` (git-ignored), a fresh
copy of the base kit made the way setup_run.sh makes one (no ledger yet). Inputs and outputs are in its
`selfcheck/` folder. The fake ledger is the big5 ledger with 20 reserved workers and `max_active_workers` 5.

| Check | Result |
|---|---|
| Install before freeze | Before this change the installer required `ledger/ledger.json`, which only freeze.sh makes, so it refused on a run straight from setup_run.sh (found by reading the code). Now `--check` and install pass on the fresh copy: 6 overlays, `bash -n freeze.sh` OK, the kept original equals the base freeze.sh |
| Base step 9, 20 workers, 5 slots | stops with `error: Concurrency limit reached`, exit 2, before step 10 |
| Overlaid step 9, same ledger | exit 0; worker_01 to worker_05 active; worker_06 to worker_19 left reserved; worker_20 (held row only) left reserved |
| `activate_next.py` | at 5 of 5: refused (exit 3). After `release worker_03`: activates worker_06, then refuses at 5 of 5 again. The held owner: refused without `--held`, activated with it. Draining 07 to 19 activates them in order; then "no reserved worker is waiting". A released `--owner`: refused |
| Overlaid step 9, 5 workers, 5 slots | the same as the base kit: 4 activated, the held-only owner left reserved, no "left reserved: max_active" line |
| `_addon_lib` before freeze | a run is found by its `toolkit/run_ledger.py`, so `toolkit_dir()` is the run's copy; `find_run()` still refuses without a ledger (exit 3) |

Not run: a real freeze.sh (it claims, pushes and opens a draft PR), and `release_worker.py` itself (it needs
finished rows; the test released workers with `run_ledger.py release`).

## Numbered internal names in bundle_pretest.py, 2026-11-29

Found in batch big20-c2scope-20261129: cl numbers some internal symbols per translation unit (`$SG41585` string
literals at /Od, `$caseD_4096dd1$53588` switch labels, `$LN12` labels). A declaration added above a sibling shifts
the numbers while the sibling's code and targets stay the same, so the pre-test reported unchanged siblings as
CHANGED (the 0x00403af0 bundle pre-tests). The fix compares such a name by what it points at: a label in the
function's own section by its offset from the function start, anything else by its section name and the sha256 of
its bytes up to the next symbol. The report keeps the unresolved names as `relocations_raw_sha256` and counts them
in `numbered_names_resolved`. The old file is kept as `set-aside/bundle_pretest.py.before-numbered-names-20261129`.

| Check | Result |
|---|---|
| Three /Od test files (`spore-big20-c2scope-20261129/work/scratch/runs/big20-c2scope-20261129/coordinator/selfcheck-numbered/`): two string literals; the same with one declaration added above (numbers shifted by one); one literal changed | shifted numbers, same literals: equal (raw names differ); changed literal: differs. Run against the run copy and again against this shared copy |
| The run copy in use, big20-c2scope-20261129 | both 0x00403af0 bundles SIBLINGS UNCHANGED over 151 siblings after the fix (CHANGED before it, on names only); the 0x00df3be0 post-PASS form SIBLINGS UNCHANGED over 380 siblings |
| Shared copy against the run copy | identical apart from the one comment line; `py_compile` OK |

Not run: a pre-test whose sibling really changes, with the fixed copy. Code bytes are compared as before, and only
relocation names go through the new resolution.

## Kit gaps from fresh100-c2scope-20261129, 2026-11-30

Fixes for the gaps listed in lessons/validation-and-workflow.md ("Kit gaps found in `fresh100-c2scope-20261129`").
Three are base-kit files (`tools/batch-kit/worker.py`, `closeout.py`, `validate_final.sh`). The base kit has no
self-check file, so they are recorded here. The `.before-20261130` copies of every changed file, the check scripts,
their inputs and their logs are in `/home/d/Documents/spore/set-aside/kit-gaps-fresh100-20261130/` (`selfcheck/`).
No check wrote inside a spore-* checkout; fresh100's files were only read. A first run of three checks failed
because of a mistake in the check itself (a case that did not test what it said, an int address, a wrong expected
stop point). Those logs are kept as `*-r1-*.log` next to the passing ones.

| Gap | Fix | Check | Result |
|---|---|---|---|
| 1 `candidate.patch` | `worker.py` `git_patch()`: adds `\ No newline at end of file` after a line without a final newline; splits on `\n` only, as git does | `gap1_patch_marker.py`: 4 scratch cases with `git apply --check`, then a real apply; fresh100's 0x00b5e050 from its base file and variant | old form rejected as corrupt in 3 cases, new form applies in all 4; 0x00b5e050: old form equals `candidate.patch.as-written`, new form equals the coordinator's hand-fixed `candidate.patch` byte for byte and applies to the base file, giving the variant |
| 2 identity-changed launches | none: it would change the ledger rule and the launch cap. Written up in [KIT-DECISIONS-20261130.md](../../KIT-DECISIONS-20261130.md) | read-only scan of every run's `repair-evaluation.json` | 6 such launches in 5 runs; 4 of those rows used all 8 launches |
| 3 relocation name only | `bundle_pretest.py`: `classify()`; a sibling with the same code, size, status and relocation sites (`relocation_sites_sha256`) and a different name is `CHANGED (relocation name only)`, with `relocation_name_changes`; still in `changed`, still exit 1 | `gap3_pretest_name_only.py`: the tool's own `main()` and `require_passed()` on a fake checkout and a stand-in build | mixed (name-only, moved relocation, code change, identical): only the name-only row is labelled, the others `CHANGED`/unchanged; name-only alone: exit 1 and `require_passed` refuses (the gate is unchanged); nothing changed: exit 0 and accepted; source restored each time |
| 4 `revert_bundles.py` | new shared copy `tools/batch-kit-addons/revert_bundles.py`, from the identical fresh93l and fresh100 run copies: it creates `coordinator/bundle-candidates/` and `coordinator/bundles-reverted/`, and `apply` refuses before writing any file if the record exists; added to the installer's tool list and the README | `gap4_revert_bundles.sh` on a fake run and checkout | plan and apply with neither folder present: record written, file back to its pre-bundle bytes; existing record: refused, file not written; the old run copy, same start: plan fails, then apply writes the file and fails on the record (the gap reproduced) |
| 5 flags-only closeout | `closeout.py prepare`: a row listed in `RUN/flags-only-matches.txt` may leave its source unchanged if the source equals HEAD and its manifest changed (fresh100's change, ported) | `gap5_closeout_flags_only.py`: runs built as setup_run.sh builds them, in scratch git repos with a fake ledger | listed: 2 rows accepted; not listed or manifest unchanged: refused on the row; the before copy: refused (the gap); both sources edited: the same output from the new and old copies; `install_addons.py` on the kit copy: 10 tools and 7 overlays (all anchors still unique), and the overlaid `closeout.py` accepts the listed row |
| 6 missing publish base | `validate_final.sh`: if `publish-base-sha.txt` is missing, it writes the ledger base only when that equals `base-sha.txt`, `expected_base_sha` and the claim commit's parent, and says so; otherwise it stops with all four values. An existing file is used as before | `gap6_validate_base.sh`: the kit script on scratch repos (base commit, claim commit) | all agree: file written with the note; ledger base differs: stopped, four values shown, no file; no claim-sha.txt: stopped, no file; file present: used unchanged; the before copy: stops on `cat` (the gap) |

Hashes after the change (sha256, first 12): worker.py 0fcef58ceba8, closeout.py 262209fcf327, validate_final.sh
dfb941738118, bundle_pretest.py 9b9b63064275, revert_bundles.py 7bc017d38779, install_addons.py ce00af3d3ef0.

Not run: a real worker launch, a real `bundle_pretest.py` build, a real closeout or `validate_final.sh` past the base
block. Each would need a live checkout. `toolkit/attempt_archive.py` and `toolkit/source_guard.py` also build diffs
with difflib and have the same missing marker. No kit tool applies their output: `source.diff` and the archive's
derived patches are evidence. The patch the kit applies (`integrate.py review`, `review_pending.py`,
`release_worker.py`'s `git apply --numstat`) is worker.py's, which is fixed. So those two were left alone. A check
with `py_compile` on worker.py wrote `tools/batch-kit/__pycache__/worker.cpython-312.pyc`; the later checks ran with
`python3 -B`.

## Gap 2 from fresh100-c2scope-20261129, 2026-11-30 (user decision)

The user's decision (KIT-DECISIONS-20261130.md, item 1): "Don't keep the count, stop the cause". Backups of every
changed file and the check scripts, inputs and logs are in `/home/d/Documents/spore/set-aside/kit-gap2-20261130/`
(`before/`, `selfcheck/`). No check wrote inside a spore-* checkout; fresh100's ledger was only read.

| Part | Change | Check | Result |
|---|---|---|---|
| Stop the cause | `validation_lock(repo, shared=True)` and a command-line form for hand edits (three byte-identical copies: `tools/`, `tools/batch-kit/toolkit/`, `codex-spore-kit/tools/`); `experiment.py` holds it shared for the whole comparison; `apply_bundle.py` and `revert_bundles.py` write under it exclusively (`apply_bundle.py` also refuses if a file changed after it read it) | unit tests (`test_validation_lock.py`, `test_scored_comparison.py`); `selfcheck/apply_bundle_waits.py` and `revert_bundles_waits.py` on a scratch repo and run | two shared holders run together; a writer waits for both, and a build waits for the writer; every fake build ran with the lock shared; apply and revert each waited 2 s while a build held the lock, then wrote, recorded and exited 0 |
| Don't count | `experiment.py` `InputsChangedError` for its four input-change refusals, marked `discarded` in `repair-evaluation.json`; `run_ledger.py` `counted()`/`counted_launches()` for the budget, the checkpoint, early-stop reasons and the distinct-launch count; `summary` adds `counted_launches` and `discarded_inputs_changed`; `status.py`, `attention.py`, `checkpoint.py`, `attempts.py` and the worker brief follow | unit tests (`test_run_ledger.py`, `test_scored_comparison.py`); status and attention on a copy of fresh100's ledger with its two such launches marked | a discarded launch leaves the 1-launch budget unused and the next launch matches; the mark is refused with another error or from another folder; an ordinary failed build still uses the launch; checkpoint threshold counts only counted launches; fresh100 copy: 408 counted, 2 discarded, 0x00cf7710 and 0x00d960b0 at 7 counted each |
| Unchanged | `install_addons.py --check` on a copy of the kit files | | all 7 overlays still apply (anchors unique) |

Tests: `tools/tests` 288 passed, 11 skipped (279 before, plus 9 new). The kit copy `tools/batch-kit/toolkit/tests`:
258 passed; its three older `test_validation_lock.py` cases fail as they did before the change, because they look
for `codex-spore-kit` inside `tools/batch-kit`.

Hashes after the change (sha256, first 12): validation_lock.py e745277a1d8d, experiment.py
038a95642f41, run_ledger.py 036d41f8b434, apply_bundle.py 767d3dff95b0,
revert_bundles.py 0f4914e166b3, status.py 239aa992201e,
attention.py cba7b4e4cc54.

Not run: a real worker launch or a real coordinator write during one (each needs a live checkout and compiler).
Ledgers written before the change keep their counts; nothing rewrites them.

## Gap 3 from fresh100-c2scope-20261129, 2026-11-30 (user decision)

The user's decision (KIT-DECISIONS-20261130.md, item 2): "now fix gap 3 the same way". `bundle_pretest.py` now
records each function's own symbol, and a sibling passes as `ACCEPTED (calls the renamed target)` only when its
code, size, status and relocation sites are identical and every changed relocation name is the target's own symbol
before -> after. Backups, check scripts and logs: `/home/d/Documents/spore/set-aside/kit-gap3-20261130/`. No check
wrote inside a spore-* checkout.

| Check | Result |
|---|---|
| The earlier `gap3_pretest_name_only.py` (its target never renames), rerun unchanged on the new tool | all 3 scenarios pass: a name-only sibling still fails when the target keeps its symbol. A first run failed only on the printed note's wording, which was then kept; that log is `old-gap3-check-r1-note-wording.log` |
| New `gap3_target_rename.py`: the tool's own `main()` and `require_passed()`, fake checkout, the target's symbol following the edit (fresh100's 0x00a991f0 names) | accepted rename: exit 0, listed in `accepted_target_rename`, `require_passed` accepts; the reverse bundle (revert): same; another new name, an extra name change, a code change as well, or no target rename: exit 1 and refused; one accepted and one moved relocation: exit 1, only the moved one in `changed`; the target's symbols and the outside-callers note recorded when renamed; source restored each time |

Hash after the change (sha256, first 12): bundle_pretest.py 317f8b8a2bfa.

Not run: a real pre-test build. fresh100's 0x00a991f0 report has the accepted shape (0x00a99410: code, size, status
and relocation sites identical, names differ) but no symbol names, so it was not replayed.

## cl 13.10 numbered names in bundle_pretest.py, 2026-12-08

Found in batch sol62-bounded-21-b21-20261208: a `/vc71` unit numbers its internal symbols `$T2406` (a `.rdata`
temporary) and `$L2404` (a label), which the `NUMBERED` pattern above did not list. The `0x011eca90` bundle (three
address-named externs) was reported `CHANGED: 0x011ec8c0, 0x011ecb20 (relocation name only)` with code, size, status
and relocation sites identical (`$T2406` -> `$T2409`, `$T2439` -> `$T2442`). There every extern declaration shifts
the numbers of the whole unit, wherever it stands; a declaration placed lower in the file changed the same two
siblings, and a sibling above the declaration shifted as well. Three comment lines shifted nothing. The object file
confirms the class: `$T<n>` are static symbols in `.rdata`, beside `$L<n>` labels.

The change: `NUMBERED` gains `^\$T\d+$|^\$L\d+$`, so these names are compared by what they point at, as `$SG` names
already were. The old file is kept as `set-aside/bundle_pretest.py.before-numbered-names-vc71-20261208`.

| Check | Result |
|---|---|
| Variant bundles, one row (`.../runs/sol62-bounded-21-b21-20261208/coordinator/bundle-variants/`, reports `011eca90-*` under `addons/pretest/`) | E1 three externs above the marker: both siblings changed on names. E2 three comment lines: `SIBLINGS UNCHANGED`. E3 one extern: both changed |
| The bundle after the change | `SIBLINGS UNCHANGED` over 35 siblings, report `011eca90-6a4da92977c7`; the first report is kept beside it |
| Shared copy against the run copy | identical; `py_compile` OK |

The coordinator of that run made this change during the run and told the user. Not run: a `/vc71` pre-test whose
`$T` sibling really changes (different bytes in the temporary); the comparison is the same one the `$SG` check uses.
