# Maintaining matching issue statistics

[ISSUE-STATS.md](ISSUE-STATS.md) is generated from archived attempts and reviewed classifications.
The standalone tool is [issue_tracking.py](/home/d/Documents/spore/tools/issue_tracking.py).
It uses Python's standard library on POSIX systems. It never invokes Git, compilers, repository
helpers or queue commands, and it does not rewrite attempts, source snapshots or the archive catalog.

## Counting policy

- Count **distinct function addresses**, not experiments, variants, commits or PRs. For an address with
  multiple verified successes, use its most recent eligible successful attempt. A new unclassified
  success waits for review; an older classification is not silently substituted for it.
- A verified match needs archived production MATCH, a passing affected/module gate, and a passing
  target/ABI audit. Missing or differently structured metadata is pending review, not proof tests failed.
- Give each counted function exactly one **primary issue**. These function counts sum to the counted
  total. This is a reviewed attribution of the main demonstrated problem, not an automatic causal proof.
- Add **secondary issues** only for other evidenced contributors. Primary-or-secondary counts overlap
  and must not be summed. Zero counts simply mean this archive has not counted that cause yet.
- A **fix group** identifies one actual correction shared by functions. The two attribute getters
  depending on the same static helper are two functions and one fix group. Applying a similar no-EH
  change independently to two manifest rows is two fix groups. Do not group by technique alone.
- Unresolved attempts keep `primary_issue: "unknown"`, no confirmed secondary issues and no fix group.
  Use `suspected_issues` with `confidence: "hypothesis"` for search leads. They never increase resolved
  counts. A verified match whose cause remains unknown also waits for classification.
- Archived v2 `skipped` and `incomplete` outcomes are counted separately from `no_match` attempts.
  Historical records with only a legacy outcome retain their recorded label.
- Counts describe this archive's observed work. Do not infer the distribution of all remaining game
  functions from it, and do not add metrics to MATCHING-LESSONS.md after every run.

## Stable issue IDs

The taxonomy is [issues/taxonomy.json](issues/taxonomy.json).

| ID | Use for |
| --- | --- |
| `calling_convention` | Receiver, stack/register arguments, hidden returns, cleanup and same-TU helper conventions |
| `compiler_profile` | Wrong compiler or build flags, including inappropriate exception-handling scaffolding |
| `compiler_intrinsic` | Source operation selection for compiler intrinsic lowering under unchanged compiler/flags |
| `type_layout` | Wrong types, widths, aggregates, field offsets or layouts |
| `initialization_lifetime` | Base/member construction, temporary construction and object lifetime |
| `scheduling` | Evaluation order, aliasing, local ownership and register lifetime |
| `control_flow` | Branch/loop/dispatch source structure |
| `floating_point` | Precision, rounding, conversion and floating-point arithmetic behavior |
| `integer_arithmetic` | Integer arithmetic signs, constants and range calculations; distinct from integer widths/layouts |
| `tooling` | A demonstrated symbol-binding, extent, harness or validation-tool defect needed for resolution |
| `unknown` | Cause not established; excluded from resolved issue totals |

Use the smallest adequate existing set of labels. Keep IDs stable; do not rename or remove a used ID.
Add a new category only for a durable distinction that existing categories cannot represent. Old
notes being wrong does not, by itself, make every subsequent source fix a `tooling` resolution.

## After each completed attempt

1. Import the completed attempt with `attempt_archive.py` as described in [README.md](README.md).
   Preserve the report, tested source/flags, measurements and gate/audit evidence.
2. Review the actual successful change and its report. Decide the primary/secondary causes and whether
   a fix group already represents the same shared change. Do not classify from keywords alone.
3. Save an issue specification in your own scratch area using the schema below. Cite exact quotes
   from checksummed files in that attempt. The tool pins both attempt metadata and evidence hashes.
4. Run `record`. It appends a new classification and automatically regenerates both statistics files.
   It never increments an old total or rewrites the original attempt.
5. If no cause was established, record `unknown` or a hypothesis rather than guessing a confirmed issue.

```bash
python3 /home/d/Documents/spore/tools/issue_tracking.py \
  --archive /home/d/Documents/spore/matching-attempts record \
  --spec /absolute/path/to/your-issue-classification.json
```

Template for a fully verified successful attempt; replace the example address, attempt ID, quote and
fix-group ID with your own evidence:

```json
{
  "schema_version": 1,
  "address": "0x01234567",
  "attempt_id": "YOUR_IMPORTED_ATTEMPT_ID",
  "revision": "2026-11-11-review-v1",
  "primary_issue": "scheduling",
  "secondary_issues": [],
  "suspected_issues": [],
  "fix_group": "unique-actual-change-id",
  "confidence": "confirmed",
  "supersedes": null,
  "issue_evidence": [
    {
      "path": "artifacts/report.md",
      "quote": "EXACT SENTENCE FROM YOUR ARCHIVED REPORT",
      "explanation": "Explain how the measured change supports this attribution."
    }
  ],
  "note": "Any limits of the evidence or interactions with other changes."
}
```

For an unresolved attempt, set `primary_issue` to `unknown`, `fix_group` to null, leave
`secondary_issues` empty, set `confidence` to `hypothesis`, and put candidate causes in
`suspected_issues`. Use `confidence: "unknown"` with no suspected labels if even that is unclear.
The initial [backfill specifications](issues/backfill-specs/) provide complete real examples.

## Verification metadata and older records

For new imports, the canonical validation fields are:

```json
{
  "validation": {
    "production_match": true,
    "affected_gate_passed": true,
    "target_abi_audit_passed": true
  }
}
```

`module_gate_passed: true` is also accepted when `affected_gate_passed` is absent. A false canonical
field is never hidden by a true alias. Only actual JSON booleans count;
numeric variant counts, prose containing MATCH, or a proposed audit specification are insufficient.

Older immutable records may use other structures. After reviewing their archived result evidence,
add a `verification_review` object with those same three true fields to the **issue specification**,
and cite supporting report/result quotes in `issue_evidence`. This normalizes the reviewed result
without editing attempt.json or creating a fictional new experiment. Do this only when all three
checks are actually supported. Otherwise leave the case pending. The tool checks evidence integrity
and exact quotes; it cannot decide whether a human's interpretation of the evidence is correct.
An issue review cannot override an explicit false validation field. Preserve that failed result;
archive a genuinely successful retest when one exists.

## Correct classifications without rewriting history

```bash
python3 /home/d/Documents/spore/tools/issue_tracking.py \
  --archive /home/d/Documents/spore/matching-attempts show 0x01234567
```

Choose a new revision ID and set `supersedes` to the current revision. Provide the corrected labels
and supporting evidence, then run `record` again. Existing classification files are immutable; a
stale parent, fork, duplicate revision, changed attempt hash or changed evidence hash is rejected.
Reclassification changes attribution without adding another matched function.

A genuinely new experiment belongs in a new archived attempt. Do not rewrite old reports or mark
an unmeasured hypothesis confirmed merely to improve the counter.

## Regenerate and validate

```bash
python3 /home/d/Documents/spore/tools/issue_tracking.py \
  --archive /home/d/Documents/spore/matching-attempts generate

python3 /home/d/Documents/spore/tools/issue_tracking.py \
  --archive /home/d/Documents/spore/matching-attempts generate --check

python3 /home/d/Documents/spore/tools/issue_tracking.py \
  --archive /home/d/Documents/spore/matching-attempts taxonomy
```

`generate` rebuilds [ISSUE-STATS.md](ISSUE-STATS.md) and [issues/stats.json](issues/stats.json).
`--check` validates and computes without rewriting those reports. An unchanged input snapshot
produces identical output. Commands return exit 2 for malformed or inconsistent evidence.
Pending classifications are reported explicitly; they do not make this bookkeeping check a build gate.

Writes lock only `issues/.lock`; no checkout or live run lock is acquired. Existing archive imports
can continue. A generation reflects the immutable records visible when it starts; regenerate after
new imports to refresh coverage. Unclassified or differently structured newly arriving matches are
listed as pending instead of being guessed or silently counted.

## Initial backfill and tests

The initial review classified the original **25-attempt snapshot**: **13 confirmed functions from
12 independent fix groups**, plus **12 unresolved hypotheses** excluded from resolution totals.
Records arriving from the active run during implementation were left untouched and pending review.
No compiler, Git command, source retest or active queue operation was run for issue backfill.

```bash
python3 -m unittest discover -s /home/d/Documents/spore/matching-attempts/_tests \
  -p test_issue_tracking.py -v
```

Eleven tests cover shared-fix deduplication, unresolved exclusions, validation requirements, immutable
legacy normalization, append-only corrections, repeated-address attempts, exact evidence, stale hashes,
deterministic output, explicit failed-validation exclusions and concurrent-review safety. The original
attempt files and artifacts are unchanged.
