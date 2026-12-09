# Persistent matching-attempt archive

Start with [INDEX.md](INDEX.md). It lists unresolved functions first, followed by historically matched
examples. Each address has a `SUMMARY.md`; each attempt preserves its original report, experiments,
checksums and any available frozen source/header snapshots. `FILES.md` provides clickable file links.

[R38 supplemental evidence](R38-EVIDENCE.md) preserves actual variants, region reviews and fresh compiler receipts for four report-only imports. Their original immutable records are unchanged; append-only issue revisions link the checksummed packs.

For the latest saved comparison against merged upstream, read [CURRENT-UPSTREAM.md](CURRENT-UPSTREAM.md).
It separates byte-exact matches, proven equivalence, unresolved work and ambiguous bookkeeping. The
historical catalog and issue statistics deliberately retain their original outcomes. Refresh upstream
and check live ownership before selecting a new batch; a saved status audit is not a live claim check.

The [2026-11-13 maintenance record](/home/d/Documents/spore/review-packets/archive-maintenance-20261113/README.md)
documents lossless storage cleanup. All attempt records and evidence paths remain available. Identical
immutable artifacts inside this archive share hard links; never edit frozen evidence in place. Use
`prepare` to make independent copies before experimenting. Scratch files are not linked to the archive.
Retired scratch folders for upstream-matched functions have a `COLD-STORAGE.txt` pointer; their full
contents remain in a checksummed compressed backup with a restore helper. Keep that backup and its
manifest alongside this archive. Unresolved/equivalence-only/ambiguous work and shared run directories
were retained as loose files.

Issue tracking: [ISSUE-STATS.md](ISSUE-STATS.md) shows evidence-backed resolution counts;
[ISSUE-TRACKING.md](ISSUE-TRACKING.md) explains how to classify completed attempts and maintain them.
This is optional archive-side metadata and does not change an active branch, run or queue.

For cross-batch reasoning and tool-validation reviews, use the [shared review index](/home/d/Documents/spore/shared-reviews/README.md). Function-specific immutable evidence remains in this archive.

This archive was created alongside an active matching run. The migration copied historical files;
it did not move originals, write to either checkout, run compilers, fetch, change branches, execute
saved generators, edit the live queue, or modify the existing startup guide/tools inventory.

## Initial migration

- **12 unresolved functions** with their measured residuals, tested approaches and next-step leads.
- **13 historically verified matches** illustrating successful ABI, flag, type and scheduling fixes.
- **25 immutable attempts**, **36 baseline/result source snapshots** and **503 checksummed files**.
- A candidate patch for `0x00aa1cc0`'s saved 108-byte/six-difference form. It is still a failed candidate.
- Two older attempts have no recorded baseline commit/complete flags. Those fields remain unknown;
  no current-branch source was substituted to make the histories appear more complete.

The initial migration selected historical address-prefixed files no newer than the saved PR205 CI
log. It read source/header blobs at explicit commit hashes with Git optional locks disabled. Current
working-tree files, new-session artifacts, compiled objects, analysis images and toolchains were not
used as source snapshots. The original reports remain verbatim; their measurements were not rerun.

This is local-only evidence and may include private game-derived diagnostic text. `.gitignore`
excludes the whole archive. Keep it local; do not add analysis images/binaries or publish the archive.

## Read previous evidence

The new helper is standalone and uses only Python's standard library on POSIX systems:

```bash
python3 /home/d/Documents/spore/tools/attempt_archive.py \
  --archive /home/d/Documents/spore/matching-attempts list --status unresolved

python3 /home/d/Documents/spore/tools/attempt_archive.py \
  --archive /home/d/Documents/spore/matching-attempts list --search 'barrier'

python3 /home/d/Documents/spore/tools/attempt_archive.py \
  --archive /home/d/Documents/spore/matching-attempts show 0x00aa1cc0
```

These lookup commands do not import repository helpers or modify a queue/run. `show --json` returns
the compact catalog entry; `show ADDRESS --attempt ID` returns that attempt's metadata/checksums.
Historical status does not establish the current upstream status or make a reservation.

Reading old evidence does not consume a new-experiment lever. Recheck current claims, source,
compiler/flags and the unchanged production fingerprint in your own run. Compare source hashes and
the context of negative results before replaying or discarding a lead. A failed spelling can behave
differently after an ownership/type/profile change; a small old residual does not prove a new match.

### Look across functions by the remaining difference

Describe the first meaningful difference from your current comparison, such as a vptr store moving
across a load. Use the current address to exclude its own history and pass compiler or flags
when known.

```bash
python3 /home/d/Documents/spore/tools/spore-match archive \
  --archive /home/d/Documents/spore/matching-attempts similar \
  --address 0x0108c790 --residual 'vptr store' --flag /Od --limit 3
```

The command prefers a phrase match, then overlap in specific words. Recorded compiler profile and
flag overlap break textual ties. It returns at most one attempt per address and shows the matched
text and its metadata field. Search covers recorded observations, residual fields and result
summaries. Failed hypotheses, untested leads and reviewed classifications are reported as context.
Skipped, incomplete, rejected, invalid and explicitly zero-comparison records are excluded.
Historical no-matches without a recorded process state retain their original evidence status.
An empty list means the stored text offered too little overlap for this query.

Use the report and checksummed metadata to review the actual comparison. A listed `candidate.patch`
is a saved variant selected when the attempt was archived. A listed `module-changes.patch` can
include changes to other functions. A nonmatch may link to a later verified match at the same
address with no known build conflict. For same-day entries the ordering comes from archive
timestamps, which record import order. Compare dates, binary identities, snapshots and compiler
flags before interpreting the relationship or borrowing a source change. The search reads local
metadata and cited classification evidence and leaves the archive and queue untouched.

The cross-function lookup follows the handoff idea used in
[Parasite Eve 2’s mismatch retrieval workflow](https://github.com/GabeRealB/parasite-eve-2-decomp/blob/main/tools/claude-decomp-env/MATCH_LOOP.md#diagnosis).

## Prepare evidence for a new attempt

```bash
python3 /home/d/Documents/spore/tools/attempt_archive.py \
  --archive /home/d/Documents/spore/matching-attempts prepare 0x00aa1cc0 \
  --attempt 2026-11-11-11e28fc79 --output /tmp/aa1cc0-review-new
```

The output must not exist. Preparation checks all saved hashes, copies evidence to the new directory,
and writes `REPLAY-NOTES.md`. It does not apply patches, execute experiments, write to the original
scratch folder or create/switch a worktree. Choose a directory belonging to your own run.

Legacy scripts retain their original contents. Many use hard-coded `work/scratch/` lookups, infer a
repository from `__file__`, or include absolute header paths. Review and adapt those paths before
running them in a separate run/worktree. The prepared directory is evidence, not a configured build.
Use the saved full-source candidate or patch as a starting point; validate the complete fingerprint.

`module-changes.patch` is a cumulative baseline-to-result **module** diff, which may help multiple
functions; it is not necessarily a function-only fix. `candidate.patch` is a saved unsuccessful full-TU
candidate when one was explicitly selected. Neither should be blindly applied to current production.

## Optional queue history, without changing the current queue

`queue_with_history.py` is a new opt-in wrapper around the existing `matching_queue.py`. It appends
`history` information to JSON candidates/assignments: summary path, historical status, baselines,
result and leads. It never filters a candidate based on old failures. The existing queue file and
any active run's configuration are unchanged.

To use it in a future run, replace the queue entry point and forward the same arguments after `--`:

```bash
/path/to/your/checkout/.venv/bin/python /home/d/Documents/spore/tools/queue_with_history.py \
  --archive /home/d/Documents/spore/matching-attempts -- \
  --repo /path/to/your/checkout --run /path/to/your/new-run list agent_a --limit 20
```

The wrapper delegates the requested command to the existing queue. `list/status` have their normal
read behavior; `claim/finish/init` retain their normal state-changing behavior if you explicitly ask
for them. It does not retrofit itself into another session or modify that session's run.

## Add later attempts

Create an import specification and run:

```bash
python3 /home/d/Documents/spore/tools/attempt_archive.py \
  --archive /home/d/Documents/spore/matching-attempts import --spec /path/to/new-attempt.json
```

The specification uses `schema_version: 1`, a hexadecimal `address`, a unique `attempt_id`,
`function`, `date`, `outcome` (`match` or `no_match`), `baseline` (full SHA or null), `source`
(repo-relative path), `flags` (list or null), `result`, `measurement`, `observations`,
`failed_hypotheses`, `untested_leads`, `dependencies`, `reproduction`, and:

```json
{
  "report": "work/scratch/function-results.md",
  "artifacts": [
    {"source": "/path/to/checkout/work/scratch/function-results.md", "destination": "work/scratch/function-results.md"}
  ],
  "snapshots": [
    {"label": "baseline", "repo": "/path/to/checkout", "commit": "FULL_FROZEN_SHA", "paths": ["match/slices/example/example.cpp"]}
  ]
}
```

The JSON fragment above shows the artifact fields, not a complete import specification. See
`_maintenance/import-specs/` for complete initial examples. Snapshot labels are `baseline`/`result`;
branch names are rejected. The explicit files must be stable text artifacts (up to 16 MiB each).
Binary/NUL-containing files, path traversal and overwriting an existing attempt are refused.
`best_artifact` optionally selects an archived full-source candidate for a derived candidate patch.

Use a new attempt ID for genuinely new experiments. Do not rewrite an old record to imply it tested
the current source. `reindex` regenerates summaries/catalogs from immutable records; `verify` checks
every archived file's SHA-256 (optionally for one address). Imports/index updates lock only this archive.

## Tests and deferred shared-document pointers

```bash
python3 -m unittest discover -s /home/d/Documents/spore/matching-attempts/_tests -v
```

Six tests cover immutable imports, corruption/path safety, read-only frozen Git snapshots,
non-overwriting preparation, queue annotation without filtering/state changes, and argument/exit-code
forwarding using a fixture queue instead of the live implementation. All passed;
all25 imported attempts' checksums were verified. No matching build or source retest was performed.

[INTEGRATION.md](INTEGRATION.md) contains the short pointers for the shared lessons guide and tools
inventory. Those edits are deferred while the other session is active, keeping its startup documents
and live tooling stable. The archive is usable now by its direct index/lookup paths.
