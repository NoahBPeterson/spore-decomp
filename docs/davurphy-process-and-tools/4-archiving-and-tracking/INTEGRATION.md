# Opt-in integration for later sessions

The current matching session's checkout, branch, reservations, tools and startup documents were left
unchanged. The archive and two new standalone entry points are already usable.

## Pointer for MATCHING-LESSONS.md after the live session finishes

Add near the startup instructions:

> Before selecting a previously attempted function, read its history in
> [matching-attempts/INDEX.md](/home/d/Documents/spore/matching-attempts/INDEX.md).
> Compare the frozen baseline/source hashes, tested approaches and remaining leads with your current
> source and compiler profile. Reading history does not consume a new-experiment lever. Recheck the
> current production fingerprint before resuming; historical failures are not permanent blacklists.

The existing failed-attempt section can link individual addresses to their new `SUMMARY.md` files.
Old scratch paths can remain provenance references; the originals were retained.

## Inventory rows for TOOLS-INVENTORY.md after the live session finishes

| Tool | Function |
| --- | --- |
| [attempt_archive.py](/home/d/Documents/spore/tools/attempt_archive.py) | Imports immutable historical reports/experiments and frozen source snapshots; indexes, searches, verifies and prepares them in a new directory without executing anything. |
| [queue_with_history.py](/home/d/Documents/spore/tools/queue_with_history.py) | Opt-in wrapper that attaches archived histories to the existing queue's JSON candidates/assignments without changing its reservation logic or filtering on historical failures. |
| [issue_tracking.py](/home/d/Documents/spore/tools/issue_tracking.py) | Records append-only, evidence-backed issue classifications and generates distinct verified-function and independent-fix counts without changing immutable attempts or live matching runs. |

Read [README.md](README.md) for commands and schema. No existing queue source needs modification.
Adopt the wrapper explicitly for a future run instead of changing another session's current command.

## Issue maintenance pointer for future startup messages

> After archiving a completed attempt, follow
> [ISSUE-TRACKING.md](/home/d/Documents/spore/matching-attempts/ISSUE-TRACKING.md) to record confirmed
> primary/secondary causes, the actual shared fix group and exact supporting evidence. Keep unresolved
> causes as hypotheses. The tool regenerates [ISSUE-STATS.md](/home/d/Documents/spore/matching-attempts/ISSUE-STATS.md);
> do not increment counters by hand or append per-session metrics to MATCHING-LESSONS.md.

These shared startup-guide/inventory edits remain deferred while the other session is active.
