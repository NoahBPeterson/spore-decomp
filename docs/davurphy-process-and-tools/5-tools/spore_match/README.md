# Common result schema and unified matching CLI

Run the new entry point with the prepared checkout's Python. No installation or new
third-party dependency is required. The existing scripts and their APIs stay available.

```bash
task_matching_python=/home/d/Documents/spore/spore-codex/.venv/bin/python
task_matching_cli=/home/d/Documents/spore/tools/spore-match
"$task_matching_python" "$task_matching_cli" --help
"$task_matching_python" "$task_matching_cli" doctor --repo /home/d/Documents/spore/spore-codex
```

`PYTHONPATH=/home/d/Documents/spore/tools python -m spore_match` is another entry point.
The CLI uses the same interpreter for delegated commands and production checks. Doctor
checks the interpreter, matching dependencies and checkout input layout; it does not install
packages, fetch anything, switch branches or certify a compiler binary. Archive-only commands
need the standard library; matching commands retain the existing prepared-toolchain requirements.

## Existing commands

These commands forward arguments and exit codes to the original scripts, including `--help`:

| CLI command | Existing implementation |
| --- | --- |
| `queue` | `matching_queue.py` |
| `queue-history` | `queue_with_history.py` |
| `experiment` | `experiment.py` |
| `gate` | `batch_gate.py` |
| `audit` | `audit_matches.py` |
| `archive` | `attempt_archive.py` |
| `issues` | `issue_tracking.py` |

Keep their original argument order, including global options before subcommands:

```bash
"$task_matching_python" "$task_matching_cli" archive --archive /home/d/Documents/spore/matching-attempts list --search barrier
"$task_matching_python" "$task_matching_cli" issues --archive /home/d/Documents/spore/matching-attempts generate --check
"$task_matching_python" "$task_matching_cli" experiment --help
```

Before a retry, use `archive similar` to find other functions with a comparable observed mismatch.
Use the linked reports to check the compiler, source context, and tested changes before reusing an idea.
[Archive usage](/home/d/Documents/spore/matching-attempts/README.md#look-across-functions-by-the-remaining-difference)

`source_guard.py` remains a Python API used through `experiment`; it has no standalone CLI.
No new command publishes claims, pushes code or marks a PR ready. Existing ownership and review
requirements still apply. These tools live outside the contribution checkouts, so updating them
does not rewrite ready-PR branches or depend on a particular matching session.

## Result contract v2

The machine-readable contract is [result-v2.json](schemas/result-v2.json). Print it with
`spore-match schema`, or export to a **new** file with `schema --output FILE`.
`schema.py` validates the schema vocabulary used here plus path and classification invariants;
unsupported constraint keywords fail rather than being silently ignored.

New agent/coordinator result files use `schema_version: 2`, `record_type: matching_result`:

| Field | Meaning |
| --- | --- |
| `attempt_id` | Stable path-safe attempt identity; init generates a UUID-based ID unless supplied |
| `target` | Project, explicit build ID and/or binary SHA-256, canonical address, exact symbol |
| `source` | Repository-relative path, full baseline/result commits and SHA-256 source hashes |
| `compiler` | Profile, actual argument list, optional compiler executable SHA-256 |
| `outcome` | `match`, `no_match`, `skipped`, `incomplete` or `unknown` |
| `change` | One string summary plus optional structured details |
| `validation` | Actual booleans or null for production, affected gate, module gate and ABI checks |
| `evidence` | Relative paths, evidence roles and SHA-256 pins |
| `classification` | Reviewed cause or explicitly proposed/unknown/hypothetical attribution |
| `context` | Function/owner/date and observations, failed hypotheses and remaining leads |
| `extensions` | Extra measurements; new top-level keys are rejected |
| `compatibility` | Original legacy object, its canonical-JSON checksum and adaptation warnings |

`null` means unknown or not recorded, **not false or verified**. Flags are arrays, addresses use
`0x` plus eight lowercase hexadecimal digits, and change summaries are always strings. Extra
measurements belong in `extensions`. A proposal remains `confidence: proposed` until reviewed.
`result validate` checks the contract; `recorded_verified` describes the recorded assertions,
not a fresh compiler or ABI result. Only completion performs the additional evidence checks.

```bash
"$task_matching_python" "$task_matching_cli" result init \
  --address 0x01000000 --attempt-id my-run-agent1-attempt1 \
  --build-id YOUR_VERIFIED_TARGET_BUILD --source match/slices/example/example.cpp \
  --output /tmp/new-result.json
"$task_matching_python" "$task_matching_cli" result validate --input /tmp/new-result.json
```

The template deliberately contains unknown values. Agents fill their measured results, and the
coordinator supplies final integration/gate evidence after source registration and commits. Do not
fill in a build, hash, timestamp or successful check by assumption. Full source/commit identities
are required by completion even though partial drafts and historical views may contain unknowns.

New fixed-roster runs also use canonical `extensions.process` with `state` and nonnegative integer
`repair_count`. Validation rejects contradictory state/outcome/check pairs: `parked` requires zero
repairs and `skipped`; `invalid` uses `incomplete`; `valid_failure` uses `no_match`; pending/accepted
matches use `match`; `rejected_match` uses `no_match`. `interrupted` uses `incomplete` and may have zero
repairs. `unstarted` belongs only in the roster. Accepted results require true production, affected-gate
and target-ABI checks without any failed canonical check. Pending matches retain unknown acceptance
checks; rejected scratch matches record a failed acceptance check, including final production failure.
The ledger joins rejected states to a preceding scratch PASS. These remain recorded
assertions, not independent evidence verification. Historical extensions without this namespace are
unchanged. See the [process state table](/home/d/Documents/spore/MATCHING-PROCESS.md) and
[ledger operating guide](/home/d/Documents/spore/tools/RUN-LEDGER.md).

Use the ledger's recorded repair-launch/evaluation events for runtime denominators. `complete` retains
legacy archive mappings (including skipped-to-no_match compatibility); issue/archive aggregate totals
cannot distinguish all new process states and must not be used as the run's failure or attempt count.

## Older records

There is no in-place archive migration. Existing v1 attempts, classifications, APIs, checksums and
statistics continue through the original tools unchanged. Compatibility conversion reads an original
and writes a separate v2 view, preserving the entire original object:

```bash
"$task_matching_python" "$task_matching_cli" result normalize \
  --input /path/to/old-result.json --output /tmp/old-result-view-v2.json
"$task_matching_python" "$task_matching_cli" result validate --legacy --input /path/to/old-result.json
"$task_matching_python" "$task_matching_cli" result check-archive --archive /home/d/Documents/spore/matching-attempts
```

An optional `--repo` allows an absolute legacy source path to be made repository-relative. Without
an explicit root, an unresolvable source path remains unknown. Missing provenance stays unknown.
Legacy strings for flags become arrays; structured change descriptions stay in `change.details`.
An explicit failed canonical check is never hidden by a positive alias. Archive-level reviewed
validation takes precedence over embedded, earlier agent measurements. Separate legacy verification
reviews remain in the original issue tracker; compatibility views do not rewrite or reinterpret them.
The `compatibility.input_sha256` hashes the canonical JSON encoding of `compatibility.original`.

Unknown future schema versions and malformed new records are rejected. `init`, `normalize` and
schema export refuse to overwrite files, including the original input. Existing historical records
with incomplete provenance remain readable; they are not automatically eligible for a new completion.

## Evidence-checked completion

`complete` prepares a plan by default. Add `--apply` to import and classify. It never changes source,
branches, manifests, queue assignments, claims or PR state. Perform registration and commits first.

For a match, provide exactly one pinned evidence file of each role:

- `report`: the reviewed human report containing the exact classification quote;
- `gate`: a passing `batch_gate.py` summary for this checkout, baseline and final HEAD, including this address in its exact new-match set;
- `abi`: a passing `audit_matches.py` report covering the target, exact source, symbol and flags;
- `compiler`: the audit target's safe-compiler JSON sidecar, copied beneath the evidence root and pinned by SHA-256.

The compiler sidecar must agree with the audit's compilation key and identity, committed production
source hash and selected flags. Its compiler/wrapper/dependency file hashes must still match local
inputs. Optional canonical profile/executable hash claims must agree too. This rejects an old audit
for a different source or changed header. Evidence paths cannot escape their root through symlinks.

For flags, only explicit `/I`/`-I` path spellings may normalize. Relative Unix paths
and absolute Wine Z paths must resolve, in the recorded checkout working directory,
to the same existing include directories in the same option order. Wine mapping
requires a recorded non-native compiler. Other drives, profiles, defines, option
ordering and all non-include tokens remain exact. Raw receipts are never changed;
completion records the include-path comparison proof in `completion.json`.
Other supporting files may use `other`, `source` or `production` roles.

Completion checks a clean committed checkout, source snapshots, current module bookkeeping, explicit
target build identity and known issue IDs. It then reruns the exact target's production checker with
`--dry-run`, requiring MATCH for its symbol and flags. It freezes the pinned evidence into its own
output directory before import, including the canonical result and fresh production log. This does
not replace manual ABI, semantic, vtable, source-change or ownership review.

```bash
"$task_matching_python" "$task_matching_cli" complete \
  --result /path/to/result-v2.json --repo /path/to/prepared-checkout \
  --archive /path/to/local-archive --evidence-root /path/to/pinned-evidence \
  --output /path/to/new-completion-directory

# Apply the same validated result, or recover after an interruption:
"$task_matching_python" "$task_matching_cli" complete \
  --result /path/to/result-v2.json --repo /path/to/prepared-checkout \
  --archive /path/to/local-archive --evidence-root /path/to/pinned-evidence \
  --output /path/to/new-completion-directory --resume --apply
```

Use output outside the archive, source/header input directories and Git metadata, such as an ignored
run folder or a separate tooling evidence directory. Keep the original result and evidence available
for resume. The frozen input and repository/archive identity must agree with the original plan.

The importer emits a normal v1 archive record containing the full v2 `common_result`, so old readers
and frequency tracking continue working. It appends a classification through the existing issue
tracker and regenerates statistics. Confirmed matches require all canonical checks; unresolved or
skipped attempts require restored production source and unknown/hypothetical causes, with zero
resolution credit. They need the pinned report but no successful gate/ABI receipt.

An interruption after import can leave an unclassified attempt. `--resume --apply` verifies and
reuses that immutable attempt, completing classification without importing or counting it again.
Conflicting existing attempts/revisions are rejected. A later correction uses the existing append-only
`issues record` workflow. Archive import and classification retain separate locks and phases; this is
a resumable operation, not a cross-file transaction with rollback.

The existing archive backend is address-indexed for one Spore target. Completion requires a named
build or binary hash and rejects mixing different known builds, including under concurrent imports.
Historical unknown build identities remain unknown. Multi-project/multi-build indexing is a separate
future change. Source snapshots currently require the same source path to exist at both commits;
other historical cases remain accessible through the existing archive commands.

The archive remains local-only under its existing policy. The separate [shareable case workflow](CASES.md)
exports only explicitly curated public records; it never publishes the archive or its diagnostic artifacts.

## Exit codes and tests

New commands return 0 on success, 1 for failed doctor/archive compatibility checks, and 2 for invalid
input or setup errors. Delegated commands preserve their original exit codes, including experiment's
distinction between a valid nonmatch and an invalid experiment.

```bash
python3 -m unittest discover -s /home/d/Documents/spore/tools/tests -v
python3 -m unittest discover -s /home/d/Documents/spore/matching-attempts/_tests -v
```

Completion tests use disposable Git checkouts and deliberate checker fixtures. They cover pinned
evidence, stale source/dependencies, concurrent submissions, interrupted classification, safe resume,
unresolved counting and original-tool compatibility without requiring a game image or compiler.


## Shareable case records

Use `case init`, `case preview` and `case export` to create a reviewed public bundle from curated text. `case validate` and `case list` work without the private archive. See [the case workflow](CASES.md) and [case schema](schemas/case-v1.json).

## Public nonmatching notes and release checks

For a valid comparison that still differs, preview a short note from the reviewed v2 result and
its pinned report. Summarize the first meaningful difference and the change that was tried.
An optional public project reference or existing decomp.me scratch can help the next contributor
reproduce it. The note is capped at 300 characters, including its category and reference, so
`task.py` displays it in full. Omit the byte count if it is unknown. The row then uses the
repository's `0` placeholder.

```bash
python tools/spore-match note preview --result /path/to/result.json \
  --repo /path/to/checkout --evidence-root /path/to/pinned-evidence \
  --category schedule --diff-bytes 4 \
  --summary 'Moving the store earlier left the same call order difference.'
```

Review the emitted row before sharing it. The JSON gives a repository-relative path and the exact
row. It targets an existing `partial.txt` or `nonmatching.txt` entry for that module, or defaults to
`nonmatching.txt` for an address without a row. Private report content stays in its evidence folder.
Use the [case workflow](CASES.md) when the finding needs more detail.

**Policy note (2026-11-30):** We no longer open notes-only PRs or keep unmatched-function description PRs open on
`NoahBPeterson/spore-decomp`; keep unmatched notes and leads local in `matching-attempts/` and run folders.
`note preview` remains available for local formatting, and `note check-release` checks that closing a draft claim
PR released the addresses.

Check availability after closing a draft claim PR (or any historical notes-only PR). An open PR
that changes a notes row still claims the address.

```bash
python tools/spore-match note check-release \
  --github NoahBPeterson/spore-decomp --address 0x01000000 \
  --output /path/to/new-ownership-evidence > /path/to/release-check.json
python tools/spore-match result closeout-status --archive /path/to/private-archive \
  --result /path/to/result.json --release-check /path/to/release-check.json
```

Repeat `--address` and `--result` for a batch. The release check refreshes the public claims index,
examines full open-PR diffs, and uses function markers in verified merge-base sources to attribute
body-only edits. It exits 1 when an index entry or open PR still claims the address and 2 when the
check fails. The status view shows archive presence, the current classification
revision, and claim status at the time of the optional check. A claim status of null means the
address was absent from the supplied check or the check was omitted. Both commands leave GitHub
and the archive untouched.
