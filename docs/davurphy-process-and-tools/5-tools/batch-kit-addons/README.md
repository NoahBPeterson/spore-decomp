# Batch-kit add-ons

Optional tools and run-local changes layered on top of `tools/batch-kit`. They come from the lessons of
`big5-c2scope-20261128`. The base kit and the base policy documents (AGENTS.md, SESSION-START.md,
MATCHING-PROCESS.md) are unchanged. A run uses the add-ons only if they are installed in it, and then
[KIT-ADDON-POLICIES.md](../../KIT-ADDON-POLICIES.md) applies to that run as well as the base policies.

## Install into a run

Run this after `tools/batch-kit/setup_run.sh` has made the run and before `freeze.sh` (the freeze overlay
only helps if it is in place when freeze.sh runs):

```bash
python3 /home/d/Documents/spore/tools/batch-kit-addons/install_addons.py <RUN> --check
python3 /home/d/Documents/spore/tools/batch-kit-addons/install_addons.py <RUN>
```

The installer copies the tools into `<RUN>/addons/` and applies the overlays to the run's own copies of kit
files. An overlay is a list of exact text replacements; if any old text is not found exactly once, nothing is
written. The originals are kept in `<RUN>/addons/originals/`, and `<RUN>/addons/installed.json` records what was
installed. `--overlays none` installs the tools only, and `--overlays a,b` installs the listed overlays.

## Tools

| Tool | What it does | Network |
|---|---|---|
| `name_bindings.py` | Runs upstream CI's own name check (`tools/ci/targets.py`) on a worker's object (`--repair DIR`) or on the production build (`--production VA`). Exits 1 on a disagreement, which CI rejects. Exits 2 on a same-set swap ("reordered"), which CI accepts even though the linked bytes differ from retail. | no |
| `extent_check.py` | Checks whether a fingerprint row runs into the next function: a known start inside the extent, or int3 padding at a 16-byte boundary. Use it at selection. | no |
| `bundle_pretest.py` | Applies a bundle for the length of a test, builds the target and its same-file siblings before and after, then restores the files byte for byte. Exits 1 if a sibling changed. Names cl numbers per translation unit (`$SG`, `$LN`, `$caseD_…$N`) are compared by what they point at, so renumbering alone is not a change. A sibling whose code bytes and relocation sites are identical and only a relocation's symbol name differs passes as `ACCEPTED (calls the renamed target)` when every changed name is the target's own symbol before -> after (user decision 2026-11-30); any other name change is `CHANGED (relocation name only)` and fails. Both list the names. | no |
| `revert_bundles.py` | At closeout, reverts the bundles of rows that did not match. `plan GROUP NAME...` writes the reverse edits to `coordinator/bundle-candidates/revert-GROUP.json`; pre-test that file with `bundle_pretest.py --bundle`; `apply GROUP REPORT` applies exactly the pre-tested edits and records them in `coordinator/bundles-reverted/`. It creates both folders. Run it from the checkout. | no |
| `refresh_packets.py` | Refreshes the packet and readiness record after a bundle, keeping the replaced files in `addons/refresh-history/`. | no |
| `commit_with_trailer.sh` | Makes the combined commit from a message file that has the Co-Authored-By trailer. `validate_final.sh` then checks that commit and does not make its own trailer-less one. | no |
| `activate_next.py` | For a roster with more workers than `max_active_workers`: after `release_worker.py <owner>` frees a slot, activates the next reserved owner in owner order. Skips the owner that holds only the held row unless `--held`. `--owner` picks one, `--dry-run` changes nothing. Refuses (exit 3) when no slot is free. | no |
| `publish_split.py` | Publishes a gated commit as separate PRs by group and narrows the claim PR. Since 2026-11-29 a batch publishes one PR (the kit's `publish_final.sh`, which turns the claim PR itself into the match PR and releases unmatched rows); use this only when accepted matches cannot all go in one PR, for example rows on a file another open PR holds. Since 2026-11-30, `narrow-claim` is only for file-blocked accepted matches, never unmatched functions or attempt descriptions (close the claim PR when no matches remain to hold). The steps are `plan`, `build`, `overlap`, `publish`, `claims-status` and `narrow-claim`. Since 2026-12-03, `publish` refuses unless the kit's unmatched check passed for the group's own commit (`unmatched_final.sh <group>`) and the group's body holds its section (KIT-ADDON-POLICIES.md, Publishing a batch). | GitHub, only with `--network` (writes also need `--publish`) |

Each tool's docstring gives its usage and exit codes. Exit 3 always means refused or could not check.

## Overlays (run copies only)

| Overlay | File | Change | Tested |
|---|---|---|---|
| `integrate_flags` | integrate.py | `record` runs check.py with the audit spec's flags | used for the 4 rows of big5-c2scope-20261128 |
| `integrate_name_bindings` | integrate.py | `record` needs a current `coordinator/<va>-name-bindings.json` with verdict agree, or reordered-allowed with the swap explained in the ABI note | on a kit copy |
| `closeout_post_pass_fix` | closeout.py | a row whose body changed after the worker's PASS closes only with `coordinator/<va>-post-pass-fix.json`, which holds the user's decision and both body hashes | generalised from the 0x00eff790 one-row exception |
| `closeout_held_matches` | closeout.py | `closeout.py prepare` leaves out the fingerprint-PASS rows listed in `RUN/held-matches.txt` (`0x<va> <reason>` per line); they stay pending and claimed, and `commit_with_trailer.sh` subtracts them from its count. Since 2026-11-30 no match is held for style; the list is only for a match that must wait for someone else's open PR on the same file | fresh92m-c2scope-20261128, 9 held rows |
| `apply_bundle_keep_evidence` | apply_bundle.py | a later bundle on a row writes `<va>.<n>.json`; earlier evidence is never overwritten | on a kit copy |
| `freeze_staged_activation` | freeze.sh | step 9 activates workers in owner order only until `max_active_workers` are active and leaves the rest reserved (the base step 9 stops with "Concurrency limit reached" when there are more workers than slots) | step 9 and `activate_next.py` on a kit copy with a 20-worker ledger, 5 slots |
| `apply_bundle_mid_row` | apply_bundle.py | a started row can take a bundle when no repair is in flight and `bundle_pretest.py` passed for those exact edits | **not end to end**: only the guard is checked |

## More workers than active slots

To give each function its own worker but run only a few at once (for example 20 workers × 1 function, 5 at a
time), set `max_active_workers` in `run-contract.json` below `worker_count` after `setup_run.sh` (which sets
both to `--workers`), install the add-ons, then freeze. freeze.sh activates the first `max_active_workers`
owners. Each time a worker's row ends, run `release_worker.py <owner>`, then `addons/activate_next.py`, and give
the new owner's brief (`brief-<owner>.md`) to a fresh sub-agent. Owners activate in sorted owner order, so put
the rows in assignment.txt in the order they should start, and give the held row the last owner.

## What a run does differently with the add-ons

See [KIT-ADDON-POLICIES.md](../../KIT-ADDON-POLICIES.md): P1 name bindings, P2 extent check, P3 mid-row
declaration changes, P4 read-only helper analysts, and P5 upstream's rules for steering constructs and post-PASS
fixes (one PR, constructs named in its body, no per-function question).
