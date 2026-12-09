# Orchestration Notes: Model Scaling & What Mattered Most in Practice

## Important caveat when reading the orchestration docs

Several shared documents in this folder (`SESSION-START.md`, `GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md`, and `tools/batch-kit/setup_run.sh`'s default flags) default to **7 workers × 3 functions = 21 functions** and advise **skipping difficult or large functions**.

**Those limits are NOT general limits of our orchestration system.** They exist because GLM sessions edited the shared orchestration docs in place for their own runs instead of maintaining a separate GLM-only doc. The 21-function cap and avoidance of difficult functions are strictly workarounds for **GLM-5.4**, which struggles with larger rosters, harder functions, and unstructured exploration.

The underlying batch kit (`run_ledger.py`, `setup_run.sh`, `batch-kit-addons`) is parameterized by `run-contract.json` and scales to much larger and harder batches with stronger models.

---

## How we actually scale batches by model capability

| Pattern | Typical models | Roster & concurrency | Budget / checkpoint | Real examples |
| --- | --- | --- | --- | --- |
| **High-throughput 100-function batch** (`BATCH100-NEXT-SESSION.md`) | Claude Sonnet / Opus, Gemini 4 Neon / Hydrogen | Up to **100 functions** (e.g., 25 workers × 4 functions), **5 active at once** with rolling activation (`freeze_staged_activation` + `activate_next.py`) | 8 guarded launches/fn, coordinator checkpoint at 4 | `fresh92m` (32 matches), `fresh93l` (37 matches), `fresh99j` (55 matches), `fresh100` (29 matches) |
| **Difficult / large-function batch (2–10 KB)** (`BATCH100-NEXT-SESSION.md`, "Batch B" layout) | Claude Opus (High), Gemini 4 Neon / Hydrogen (High / XHigh) | **1 dedicated worker per function** (e.g., 20 workers × 1), 5 active at once, rolling starts; optionally a 2nd round of high/xhigh breakthrough specialists | 16 guarded launches/fn, checkpoint at 8 | `big20` (15/20 matched), `big20b` (7/20 matched), `openprs-t12-hydrogen` (14 matches totaling 12,592 bytes, including a 4,238 B function) |
| **Targeted retry batch** (`example-run-status-fresh100-r2-hydrogen.md`) | Gemini 4 Neon coordinator + Hydrogen Medium workers | 24 high-leverage retries (6 workers × 4, max 5 active), pre-seeded with archived residual evidence & pre-launch bundles | 8 launches/fn, checkpoint at 4 | `fresh100-r2-hydrogen` (13/24 matched without `c2scope`/`c2force`) |
| **Bounded GLM batch** (`GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md`) | GLM-5.4 (low reasoning) | **21 functions** (7 workers × 3, 20 launch cap + 1 held) or smaller; simpler/smaller candidates; strict step-by-step script routine | 8 launches/fn, checkpoint at 4 | `b12`–`b22` |

---

## Practices that made the biggest real-world difference

1. **Strict coordinator/worker separation with guarded edits.**
   Workers only edit inside their single assigned method body through `worker.py` -> `experiment.py` (`source_guard.py` + `target_preflight.py` + `safe_compiler.py`). They never edit headers, sibling functions, manifests, or git state. This eliminates accidental cross-function damage and wrong-method edits, and makes every worker attempt reproducible and auditable.

2. **Midpoint checkpoints + pre-tested P3 declaration/flag bundles.**
   Many functions cannot be matched from inside the body alone (wrong compiler flags, missing extern or `_ReadWriteBarrier` declaration, wrong return/parameter type, or file-scope constructor order). Stopping workers at a midpoint checkpoint (e.g., 4 of 8 launches) lets the coordinator inspect the actual compiled diffs (`attempts.py`), formulate an out-of-body fix, verify zero sibling byte drift with `bundle_pretest.py`, apply it mid-row (`apply_bundle.py`), and cleanly revert bundles for any rows that still fail to match (`revert_bundles.py`).

3. **Shared/exclusive `validation_lock.py`.**
   Early large batches lost worker launches when a coordinator write touched a file while a worker compiler was running ("inputs changed during compilation"). Giving `experiment.py` a *shared* lock (so workers still compile in parallel) while coordinator writers (`apply_bundle.py`, `bundle_pretest.py`, `revert_bundles.py`, `check.py`) take an *exclusive* lock eliminated the race completely (`KIT-DECISIONS-20261130.md`).

4. **Pre-publish unmatched-bytes safety gate (`unmatched_bytes_check.py`).**
   Upstream CI checks functions that *already match*, so a PR can pass CI green while silently breaking hundreds of *unmatched* functions (we learned this during Phase 2 cleanups). Running `unmatched_bytes_check.py` + `unmatched_gate.py` (`unmatched_final.sh`) diffs every unmatched function in touched `src/game/*.cpp` files against retail at base vs head in ~10–30 seconds and blocks publishing until every flagged function is fixed or signed off.

5. **Hub-and-spoke lessons learned (`MATCHING-LESSONS.md` -> `lessons/<topic>.md`).**
   Dumping all accumulated lessons into every worker prompt burns context and causes agents to ignore the rules that actually matter. Splitting lessons into a ~130-line symptom-routing hub + 7 topic guides — and attaching only the 1–2 topic files relevant to a worker's specific function — dramatically improved signal-to-noise.

6. **Reusable triage baselines (`readiness-pool/`) and one-PR-per-batch publishing.**
   - Reusing source-, flag-, and header-verified unchanged-source baselines in `readiness-pool/` across runs (instead of running `task.py` on 400 candidates every time) cut batch setup from ~70 minutes to minutes.
   - Turning the batch's single draft claim PR directly into its one ready match PR (`publish_final.sh`) automatically releases all unmatched functions without leaving stale claim PRs or notes-only PRs open on GitHub; unmatched leads stay local in `matching-attempts/`.

7. **Mandatory masked-operand & target-binding audits (`audit_matches.py`, `name_bindings.py`).**
   Because retail fingerprints mask call targets and address operands, a `MATCH` alone does not guarantee every callee, global, vtable slot, or RTTI prefix is right. Auditing masked operands and running `name_bindings.py` caught subtle issues (wrong callee bindings, missing `/GR-`, swapped call arguments) before PR submission.

8. **Immutable archiving + residual similarity search + safe post-merge cleanup.**
   Every completed attempt (matched or unmatched) is archived with SHA-256 checksums (`attempt_archive.py`), classified into a stable 11-cause taxonomy (`issue_tracking.py`) distinguishing distinct functions from shared `fix_group`s, and made searchable by compiler residual (`spore-match archive similar --residual ...`). Once verified in the archive and merged upstream, `post_merge_cleanup.py` safely slims old checkouts and packs run folders losslessly with a SHA-256 manifest.
