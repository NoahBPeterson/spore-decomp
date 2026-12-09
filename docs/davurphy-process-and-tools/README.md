# Spore Decompilation Process & Tools Collection (2026-12-09)

This folder is a snapshot of our process documentation, field guides, and local tooling for orchestrating multi-agent Spore decompilation runs, matching unmatched functions safely, maintaining lessons learned, and archiving/classifying attempts.

> **Important caveat on the 21-function / "avoid hard functions" wording:** Several shared docs (`SESSION-START.md`, `GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md`, and `setup_run.sh`'s default flags) mention **7 workers × 3 = 21 functions** and skipping difficult/large functions. **That is strictly a GLM-5.4 workaround**, because GLM edited our shared orchestration docs in place for itself rather than creating a separate GLM-only doc (GLM struggles on larger rosters and complex functions). With stronger models (Claude Sonnet/Opus, Gemini 4 Neon/Hydrogen), we run the same kit at **up to 100 functions per batch** (rolling concurrency of 5) or **1 dedicated worker per difficult 2–10 KB function**. Start with [1-orchestration/ORCHESTRATION-NOTES.md](1-orchestration/ORCHESTRATION-NOTES.md) and [1-orchestration/BATCH100-NEXT-SESSION.md](1-orchestration/BATCH100-NEXT-SESSION.md) for the full picture.
>
> **Working-notes caveat:** The remaining files are direct copies of our live docs and scripts on 2026-12-09, so they reference local paths (`/home/d/Documents/spore/...`, `/mnt/mslug-hdd/spore/...`) and "the user". The raw per-function `matching-attempts/` archive folders (3,168 functions / 4,474 attempts) are intentionally excluded because they stay local-only (game-derived diagnostics); all archiving docs, taxonomy, curated public case examples, and archiving/tracking tools are included.

---

## Quick Map to the Four Processes

### 1. Orchestration (`1-orchestration/`)
How a coordinator sets up a matching batch, reserves claims, dispatches parallel worker sub-agents, enforces budgets/checkpoints, applies pre-tested out-of-body bundles, integrates matches, and publishes one ready PR.

- **Core workflow:**
  1. Freeze a `run-contract.json` (roster size, worker count, rolling concurrency cap `max_active_workers`, launch cap, checkpoint threshold, bundle authority).
  2. Screen candidates (`pool.sh` + `screen.py` + `prepare_baselines.py --triage`) reusing hash-verified triage baselines (`readiness-pool/`), checking live upstream claims and paginated open-PR file lists.
  3. Open one draft PR claiming the frozen roster (`reserve_edit.sh` + `freeze.sh`), bind `run_ledger.py` to that exact PR, and render `WORKER-INSTRUCTIONS.md` + per-worker briefs (`5-tools/batch-kit/make_briefs.py`).
  4. Workers iterate independently through the guarded runner (`worker.py` -> `experiment.py` -> `source_guard.py` + `target_preflight.py` + `safe_compiler.py`), pausing at a coordinator checkpoint (e.g., 4 of 8 or 8 of 16 launches). The coordinator reviews diffs (`attempts.py`), pre-tests any out-of-body declaration/flag bundle (`bundle_pretest.py`, verifying zero sibling byte drift), and applies it mid-row (`apply_bundle.py`).
  5. Closeout reverts unused bundles (`revert_bundles.py`), runs full validation + the unmatched-bytes safety gate (`validate_final.sh` + `unmatched_final.sh`), and turns the draft claim PR directly into one ready match PR (`publish_final.sh`), releasing unmatched rows automatically.

| File | What it covers |
| --- | --- |
| `ORCHESTRATION-NOTES.md` | **Read first:** clarifies GLM's 21-function limits vs full-scale 100-function / hard-function layouts, plus the 8 practices that mattered most in real runs |
| `BATCH100-NEXT-SESSION.md` | Full-scale orchestration for stronger models: 100-function grouped layout (25×4, 5 active rolling) and Batch B hard-function layout (1 worker per 2–10 KB function, 16 launches/checkpoint at 8) |
| `example-run-status-fresh100-r2-hydrogen.md` | Concise 27-line real run log (`fresh100-r2-hydrogen`: 13/24 matches, P3 pre-launch & mid-row bundles, closeout, archive) |
| `SESSION-START.md` | Master rules for every session, role routing table, coordinator reference rules (sections 1–5), and recent batch log |
| `AGENTS.md` | Concise top-level workspace rules and fast-setup policies |
| `MATCHING-PROCESS.md` | Run contracts, evidence-packet preparation, resource ownership, precompile checks, outcome accounting, and publication checks |
| `MATCHING-STRATEGY.md` | Bounded matching strategy: checkpoints, readiness ranking, and concrete early-stop rules |
| `GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md` | Strict step-by-step scripted setup routine (originally built for GLM bounded-21 runs; documents the `batch-kit` scripts top to bottom) |
| `KIT-ADDON-POLICIES.md` | Policies P1–P5 for run-local batch-kit add-ons (name bindings, extent checks, mid-row declaration bundles, helper analysts, steering/post-PASS rules) |
| `KIT-DECISIONS-20261130.md` | Locking and launch-accounting decisions (shared/exclusive `validation_lock.py`, discarded mid-compile input-change races) |
| `C2SCOPE-ORCHESTRATOR.md` | Coordinator workflow for running `c2scope` register/instruction-count readiness packets |
| `B12-NEXT-SESSION.md` & `C2SCOPE-R1-NEXT-SESSION.md` | Concrete selection, screening, and c2scope coordinator lessons from real runs |
| `RUN-LEDGER.md` | Operating guide for `run_ledger.py` (fixed grouped rosters, reservations, launch/evaluation accounting) |
| `SPORE-DECOMP-BEST-PRACTICES.md` | Broader reconstruction quality principles (shared types, audits, integrated builds) |
| `glm-flash-matcher.md` | Example worker sub-agent system prompt definition (worker rules are rendered per run by `5-tools/batch-kit/make_briefs.py`) |

---

### 2. Matching Unmatched Functions & Quality Gates (`2-matching-and-gates/`)
How we triage, investigate, edit, and validate unmatched functions — plus the gates that prevent PRs (match batches, cleanups, header fixes) from silently regressing *other* unmatched functions.

- **Guarded experiments:** `experiment.py` + `source_guard.py` + `target_preflight.py` + `safe_compiler.py` verify that an edit hits only the intended method body, the `// @ 0x...` marker binds the exact frozen symbol/declaration, and compiler/include/header provenance matches between control and variant builds.
- **Correctness audits:** `batch_gate.py` (baseline `--keep` retention), `audit_matches.py` (every masked operand, literal address, vtable/RTTI, ABI assertion), `name_bindings.py` (CI target agreement), and `prepublish_paths.py`.
- **Unmatched-function protection:** `unmatched_bytes_check.py` + `unmatched_gate.py` (`unmatched_final.sh`) compile changed `src/game/*.cpp` files at base vs head and flag any unmatched function that moved further from retail, became SUSPECT, or broke compilation — blocking publish until every flagged function is fixed or signed off in `unmatched-signoff.tsv`. `header_fix_check.py` similarly audits `src/game/include/` header diffs against retail offsets of unmatched users.

| File | What it covers |
| --- | --- |
| `TOOLS-INVENTORY.md` | Complete reference for all shared matching, triage, guarded-experiment, audit, and cleanup tools |
| `MATCHING-METHOD-TRIAL.md` | Adopted evidence-retrieval method and two-batch trial findings |
| `BATCH-KIT-UNMATCHED-GATE-PLAN.md` | Design and batch-kit wiring of the pre-publish unmatched-bytes regression gate |
| `HEADER-FIXES.md` | Workflow and verification rules for fixing shared headers in `src/game/include/` |
| `safe_compiler_selection.md` | Explicit allowlisted VC9 SP1/RTM compiler package comparisons |

---

### 3. Lessons Learned Process (`3-lessons-learned/`)
We use a **hub-and-spoke** structure so agents get targeted knowledge without wasting context:

- **Hub (`MATCHING-LESSONS.md`, ~130 lines):** Read by coordinators at session start. Routes concrete symptoms (e.g., register swaps, `/Od` frame shifts, EH frame mismatches, `STRAY_RELOC`, float return spills) to the single matching topic guide.
- **Spokes (`lessons/*.md`, 7 topic guides):** Coordinators pass *only* the relevant topic file path(s) in each worker's brief — workers never read all seven guides.
- **Wrap-up maintenance loop (`SESSION-START.md` Section 5, Step 8):** At the end of every batch, compare newly verified findings against the hub and topic guides. Add only durable, evidence-backed lessons or corrections, consolidate duplication, and keep per-function experiment history/stats in the archive rather than the guides. If existing guides already cover what happened, leave them unchanged.

| File | Scope |
| --- | --- |
| `MATCHING-LESSONS.md` | Short symptom-routing hub and startup/validation checklist |
| `lessons/abi-and-profiles.md` | Call contracts, `sret`/aggregates, same-TU statics, `/vc71`/`/arch:SSE2`/`/GS-`, PDB vs invented signatures |
| `lessons/c2scope-and-scheduling.md` | MSVC `c2.dll` passes via `c2scope`, web splits, `c2force`, frame slots, barriers/`volatile`/`__restrict` |
| `lessons/control-flow-widths-and-fp.md` | Integer widths, intrinsics, switches, tail-merge, EASTL idioms, x87/SSE floating point |
| `lessons/eh-and-lifetimes.md` | Ctor/dtor order, C++ EH frames, inner-block scoping, placement `new`, empty tags |
| `lessons/od-frames.md` | `/Od /Ob1` stack slots, `__forceinline` arg order, lexical child blocks, 16-byte alignment |
| `lessons/stop-early-and-retries.md` | Triage walls, retry-gating rules, refuted-wall cautions |
| `lessons/validation-and-workflow.md` | Experiment safeguards, batch audits, vtable/RTTI checks, PR rules, archive/kit workflow lessons |

---

### 4. Archiving, Issue Tracking & Cleanup Process (`4-archiving-and-tracking/`)
How every completed attempt (matched or unmatched) is preserved immutably, classified by root cause, searched before future retries, optionally exported as a clean public case, and cleaned up after merge.

- **Immutable attempt archive (`attempt_archive.py`):** Imports completed attempts with SHA-256 checksummed reports, variants, frozen git baseline/result snapshots, flags, measurements, failed hypotheses, and remaining leads. Supports cross-function similarity lookup (`spore-match archive similar --residual ...`) and safe replay preparation (`prepare`) without ever mutating archived records.
- **Append-only issue tracking (`issue_tracking.py`):** Classifies distinct verified functions against a stable 11-ID taxonomy (`taxonomy.json`) with exact quoted evidence from checksummed artifacts, grouping shared fixes by `fix_group` and auto-regenerating `ISSUE-STATS.md`. Unresolved attempts stay `unknown` / `hypothesis` and never inflate resolution counts.
- **Unified v2 result contract (`spore-match`):** Standard `result.json` schema (`result init`, `result validate`, `complete --apply`) connecting worker/coordinator outputs to archive import and issue classification.
- **Curated public cases (`CASES.md`, `shareable-cases/`):** Privacy-checked 3-file public bundles (`case.json`, `README.md`, `SHA256SUMS`) with JSON schema validation, keeping private diagnostics out.
- **Post-merge cleanup (`post_merge_cleanup.py`):** Two-stage lossless cleanup for finished batches only: Stage 1 slims merged/closed checkouts to `work/` + `.venv` link + `CHECKOUT-SLIMMED.md`; Stage 2 compresses the run folder into `packed-run.tar.gz` + SHA-256 manifest *only after* verifying every attempt is in `matching-attempts/` and no unfinished run references it. `restore <run>` unpacks it on demand.

| File | What it covers |
| --- | --- |
| `matching-attempts-README.md` | Immutable attempt archive design, CLI commands, similarity search, replay prep, and import schema |
| `ISSUE-TRACKING.md` | Evidence-backed classification rules, counting policy, and append-only revision workflow |
| `taxonomy.json` | The 11 stable issue category IDs |
| `INTEGRATION.md` | Opt-in queue + archive history integration (`queue_with_history.py`) |
| `spore-match-README.md` | Common v2 `result.json` schema and unified `spore-match` CLI reference |
| `CASES.md` | Curated public knowledge case export & validation workflow |
| `decompilation-attempt-handoffs.md` | Research survey of decompilation attempt-handoff workflows across projects |
| `ATTEMPT-WORKFLOW-NEXT-SESSION.md` | Retry lookup and attempt-workflow notes |
| `shareable-cases/` | Three complete public curated case examples + `case-v1.schema.json` |

---

### 5. Tools (`5-tools/`)
Clean copy of our shared `tools/` directory (caches and historical backup snapshots excluded):

- `batch-kit/` — Full batch lifecycle scripts (`setup_run.sh`, `pool.sh`, `screen.py`, `prepare_baselines.py`, `claim_checks.sh`, `reserve_edit.sh`, `freeze.sh`, `make_briefs.py`, `worker.py`, `checkpoint.py`, `apply_bundle.py`, `integrate.py`, `closeout.py`, `validate_final.sh`, `unmatched_final.sh`, `unmatched_gate.py`, `publish_final.sh`, plus its embedded `toolkit/` snapshot).
- `batch-kit-addons/` — Opt-in run-local tools and overlays (`install_addons.py`, `name_bindings.py`, `extent_check.py`, `bundle_pretest.py`, `revert_bundles.py`, `refresh_packets.py`, `activate_next.py`, `publish_split.py`, `overlays/`, `README.md`, `SELF-CHECK.md`).
- `spore_match/` & `spore-match` — Unified CLI, v2 result schema, similarity search, and public case exporter.
- `matching_safeguards/` — Vendored compiler-aware object cache engine & compiler identity verification.
- Core standalone CLI tools:
  - **Orchestration & ownership:** `run_ledger.py`, `matching_queue.py`, `queue_with_history.py`, `eh_scan.py`, `validation_lock.py`, `prepublish_paths.py`
  - **Matching & guarded experiments:** `experiment.py`, `source_guard.py`, `target_preflight.py`, `safe_compiler.py`, `safe_compiler_selection.py`, `triage_signatures.py`, `c2scope_readiness.py`, `c2force_auto.py`, `symval/`
  - **Validation & unmatched protection:** `unmatched_bytes_check.py`, `batch_gate.py`, `audit_matches.py`, `header_fix_check.py`, `known_header_gotchas.json`, `shape_only_bookkeeping.py`
  - **Phase 2 cleanup helpers:** `phase2_dossier.py`, `phase2_verify.py`, `phase2_manifest_sync.py`, `copy_rejections.py`
  - **Archiving & cleanup:** `attempt_archive.py`, `issue_tracking.py`, `post_merge_cleanup.py`
- `examples/` & `tests/` — Example audit specs and unit/regression test suite.

`SHA256SUMS` at the root lists SHA-256 checksums for every file in this collection.
