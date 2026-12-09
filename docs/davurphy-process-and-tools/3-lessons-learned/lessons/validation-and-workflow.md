# Verification safeguards, rotation workflow, environment limits, and batch archives

Back to [Spore matching field guide](../MATCHING-LESSONS.md). Read this for coordinator workflow details (`source_guard`, `target_preflight`, `run_ledger`, `triage_signatures`, R49 batch-level audits), detailed validation rules (vtable/RTTI `/GR-`, clone manifests), local environment/tool limits, and historical PR 199–207 artifact tables.

## Safeguards, evidence scope, and prospective timing

Historical notes can be wrong about both the cause and the direction of a difference. The old
`0x00b33c70` note reversed which register retail used; the `0x00ae9150` note called an ABI defect a
source-uncontrollable allocation artifact. Re-read the evidence before inheriting either conclusion.

Verify the actual transformed method before counting a hypothesis as tested. A global
first-occurrence string replacement can change an earlier helper with identical text while
leaving the target path untouched. R18's first `if (old) old->Release();` occurred in
`AutoRefCount::operator=`, before the intended `tSlot::Clear`; several saved controls compiled
successfully but did not exercise their stated cleanup changes. Scope transformations to a
uniquely identified method, reject zero or multiple matching bodies, assert the expected old
and new bodies, and inspect the saved source diff. Protect lookalike methods with unchanged-body
assertions; include a fixture with the same statement in an earlier method. A changed
translation-unit hash proves only that some source changed. Stop using a faulty driver until
its scope checks are corrected and earlier coverage claims reviewed. Mark the intended
hypothesis `not_tested` with `invalid_transform`; exclude that control from valid experiment
totals while retaining raw counts and wasted effort. Preserve immutable measurements and
append coverage corrections. The corrected
[scoped-control attempt](../matching-attempts/00afae50/2026-11-11-r18-return12-af-00afae50-13/artifacts/report.md)
also preserves the historical coverage audit and source assertions.
The shared [source_guard.py](/home/d/Documents/spore/tools/source_guard.py) implements these
placement checks; [experiment.py](/home/d/Documents/spore/tools/experiment.py) applies them before
compilation and checks scratch-baseline parity. It deliberately rejects unsupported syntax and
does not establish semantic correctness or that the selected helper is on the target call path.

Verify address-marker binding separately from edit-region correctness. In the stopped EH trial,
[0x006c1380's saved invalid attempt](/home/d/Documents/spore/spore-codex/work/scratch/runs/eh-single-pass-200-20261117/agents/eh200_02/006c1380/report.md)
inserted a storage destructor after the marker, so the resolver selected that helper instead of the intended
derived destructor. The compiled result did not test the intended hypothesis. Keep helper definitions
before the target marker and use [target_preflight.py](/home/d/Documents/spore/tools/target_preflight.py)
with the prospectively reviewed declaration, definition and source hash before compilation. It also
rejects alternate names from address comments. Macros are not expanded, and object selection can prefer
manifest/slice records: compare the actual object symbol/extent with the frozen expectation afterward.
Bind source/header hashes and complete flags to the actual compiler receipt and its successful-build sidecar; failed builds retain available logs/input snapshots without assuming a sidecar exists. A source-only PASS
does not prove the compiled binding, input identity or ABI.

The shared `experiment.py compile` now enforces preflight, an independent direct object selection equal
to the prospectively frozen symbol, and safe-compiler receipt/sidecar joins; complete flags and both
source target fields are required. Bare CR is rejected; LF/CRLF preserve raw hashes and use the
checkout's universal-newline helper view. Legacy production `check.py` does not supply this scored
candidate provenance. Fixed grouped assignments use [run_ledger.py](/home/d/Documents/spore/tools/run_ledger.py),
not the one-active-address rotation queue. Its exact-PR exception never exempts another batch under
our account, and its launch/evaluation counts stay separate from controls and historical archive totals.
Refresh the effective source/header baseline after banked sibling changes. The
[operating guide](/home/d/Documents/spore/tools/RUN-LEDGER.md) specifies the executable sequence.
The runner rejects linked/LTCG/stub and assembly-transcription routes before builds; global-manifest
fallback targets fail closed and need a reviewed production-equivalent driver. Its locked ledger binds
the actual production file to the reserved row. Controls and candidate must share the reviewed compiler
context, phase evidence is pinned separately, and recording a fingerprint pass immediately blocks another
repair. A scratch pass rejected by production is recorded as rejected acceptance, not an invalid source
hypothesis. Reserve fallback manifests and old-module note files explicitly before integration.

Keep the scope of negative evidence in its label: exact method/call path, expression
shape, compiler/profile, and the measured residual. “Getter tested” can mean only
the cleanup snapshot, not the comparison; “accessor tested” can still retain a named
caller receiver; one barrier kind does not cover another. The instruction that differs
can be inside an inlined helper while the matching source correction belongs to the
containing caller expression. Before a second bounded return attempt, have a fresh
reviewer inspect actual saved source changes and these distinctions before adding more
families. A quick success by a fresh agent can also reflect a more precise brief, a new
hypothesis or accumulated evidence; it does not isolate the benefit of changing agents.

Record experiment start/end and build durations prospectively, separately from retrieval,
review and coordination. Overlapping agent work, file modification times and long search
windows do not measure how much time a mistake caused. Keep observed elapsed intervals,
confirmed invalid work and estimates of avoidable delay distinct. The
[R18 retrospective](/home/d/Documents/spore/shared-reviews/r18/retrospective.md)
records those limits without converting a later quick match into a claimed time saving.

## Rotate candidates until the matching goal is met

This section applies to authorized success-target runs. A user-set attempts target or one-pass limit
supersedes these rotations and extensions; use [the current run contract](/home/d/Documents/spore/MATCHING-PROCESS.md).
Do not resume a stopped run from these defaults.

The repository's six-to-eight-lever budget applies **per candidate**. After exhausting it, preserve the
local evidence, restore only that attempt's production edits and choose another function. It does not
set a total attempt limit or a wall-clock deadline for a request to obtain a number of matches.

Give each agent an outcome such as “one distinct, fully verified MATCH; keep rotating until it is
obtained.” A batch that stops after ten candidates can deliver fewer than ten matches. The first
historical batch delivered three matches from ten candidates; the PR 205 rotating batch
delivered ten from thirteen. PR 207 obtained ten from ten initial assignments. These are observed
batch results, not predictions of future yield; keep rotation available even when every initial target succeeds.

For parallel work:

- Reserve the **source module**, not just the address. Functions in one file share declarations,
  compiler output and bookkeeping; migrated functions may also have stale notes in the old slice.
- The coordinator verifies ownership before each assignment and each agent confirms the check before starting,
  including every candidate rotation. Fresh ownership checks permit coordinator read-only readiness research
  and unchanged-source baseline builds. Recheck before freezing the roster; publish indexed draft claims
  before worker dispatch, edits or candidate-variant compilation. Verify the publisher's supported formats;
  an arbitrary body list is insufficient. Release abandoned claims. A local reservation queue coordinates
  this team; it does not publish a claim to other contributors. A PR under the same account can belong to another
  active batch, so confirm the assignment. Recheck claims and open PRs for every included address immediately before
  marking the PR ready; pause work on any overlap and resolve ownership before proceeding.
- Give scratch files an owner/address prefix. Keep mutable build outputs separate across worktrees;
  never link their entire `work/` directories together.
- In a shared checkout, have one coordinator manage branches, commits and submission. Agents keep
  their source edits inside reserved modules and never switch the shared branch.
- After a shared correction, recheck sibling callers. `FindByKey`'s static convention fixed both
  `0x00805200` and `0x00805230`; each received its own fingerprint, target/ABI audit and manifest row.
  Coordinate module reuse after its previous owner finishes, and count distinct new addresses once.
- A failed sweep establishes that its tested spellings failed. It does not prove impossibility.
  Revisit when the source, types, compiler or a useful interaction changes.

**Select candidates from fresh diff signatures, not from historical notes.** R48 ran unchanged-source
`check.py <va> --dry-run --no-quick` on 1,333 unarchived near-misses in about ten minutes: ten workers,
with each source file compiled serially so no file is built twice at once. It then grouped the diffs by
signature: an EH frame only in retail, a cookie or EH frame only in ours, or x87 versus SSE float code.
Signature candidates, often three siblings in one module per agent, gave
[57 verified matches from about 83 attempts](/home/d/Documents/spore/spore-codex/work/scratch/runs/sonnet-ten-20261117-r48/RUN-STATE.md)
([PR 383](https://github.com/NoahBPeterson/spore-decomp/pull/383)). The triage also found one
unchanged-source MATCH whose note was stale (`0x00782c90`).

Classify with [triage_signatures.py](/home/d/Documents/spore/tools/triage_signatures.py), not by
searching `check.py`'s printed diff. That diff compares retail's linked code with our unlinked object,
where an operand still awaiting a fix-up prints as its addend, usually 0. R48's text classifier made
two kinds of mistake:

- It read a thread-local access, `fs:[0x2c]` in retail against `fs:[0]` in ours, as an EH frame only
  in ours (`0x004bfc10`, `0x004bdae0`).
- It read `<addr>` against `0` as a wrong argument in four briefs. All four suggestions were
  inapplicable (`0x007585c0`, `0x007da790`, `0x00712ba0`, `0x00a465b0`).

The tool normalises fix-ups from the object's relocations and the fingerprint mask, then detects
frames from their full structure. On the same 3,052 rows it confirmed the other 83 EH flags and
removed 6,000 artifact diff lines
([report](/home/d/Documents/spore/spore-codex/work/scratch/runs/triage-signatures-20261117/REPORT.md)).

**Check the masked identities of a batch, not only each function.** Per-function audits compare each
relocation's retail target with the spec drafted from the same build, so they cannot catch a wrong model. R49
added two batch-level checks:

- Every string and float constant a match references must equal retail's bytes at the masked target. One
  constant was 4.0f where retail loads 1024.0f, and one argument was a string where retail passes `&kTimeoutNone`.
- No symbol may resolve to two retail addresses across the batch. A view class reused for two retail vtables, or
  one member type covering two different destructors, is a modeling error.

R49's EH audit (`r49.py audit-draft` in its run directory) also compares our `.text$x` funclets and `.xdata$x`
FuncInfo, unwind map and try blocks with retail's. The fingerprint does not cover these.

A signature is only a lead. Several x87/SSE cases were source-shape fixes rather than flag changes:
float-typed constants, by-value float structs with copy constructors, and single float result
variables. Before choosing candidates,
also check which files other open PRs touch, because a shared module can cause a rebase conflict.

A proven-equivalent function is eligible for a byte-exact match. Use `task.py --list --show-equivalent` to include
these candidates in the list. When upstream `check.py` records the match, include its removal of the old
`equivalent.txt` row and `equivalent/<address>.json` proof. Upstream CI requires
the maintainer's `equiv-verified` label for added or changed proofs. Removal of superseded proofs is exempt.
The label requirement seen in R45 PR 378 and R47 PR 381 predates this change.
[Upstream PR #500](https://github.com/NoahBPeterson/spore-decomp/pull/500)

## Validate and submit

1. Freeze an explicit baseline SHA and capture its full manifest address set **before committing** the
   new matches. Require each proposed address to be absent from that set.
2. Run `tools/contrib/check.py <address>` on final production source. Record each manifest row and remove
   every stale nonmatching/partial note, including migrated slice duplicates.
3. Compute affected files against the frozen base, including committed changes, working-tree edits and
   new untracked contribution files. Use
   `tools/ci/affected.py` to include shared-header users; run `tools/ci/gate.py` with the baseline `--keep`
   file. Verify both retained old rows and the exact expected set of new passing addresses.
4. Audit every masked operand independently: direct targets and addends, globals/field offsets,
   imports, literals and vtables as applicable. Include **literal address operands with no COFF
   relocation**: `0x010cff30`'s derived-table literal was the third masked word after two relocations.
   Check a vtable's identity using known method entries, not its numeric address alone. When a
   relocation names an emitted C++ vtable, also compare its COFF size and ordered entry targets with
   the native slots. At `0x010e14d0`, the factory fingerprint already passed, but its symmetric-agent
   table inherited the unswapped base filter method in slot 7. Restoring the override that forwards
   `(bodyB, bodyA, input)` corrected the table; the helper's bytes, base target and cleanup were
   independently verified. A correct native table address does not validate the emitted table.
   Likewise, the Factory constructor at `0x0108d850` matched when review exposed a missing statistics
   slot and a nonvirtual `createContactMgr` declaration. Restoring those virtual declarations
   produced the correct three-entry local table. Rebind affected manifest symbols when virtualness
   changes their mangling, then gate the existing methods as well as the new constructor.
   Overloaded virtual grouping also makes the inheritance boundary material: the R9 cursor
   constructor `0x00e8d770` passed with all thirteen methods in one base, but its table was wrong.
   Recovering the actual eight-slot base plus five introduced slots restored the native order.
   Its native table has no RTTI locator; `/GR-` removed an extra compiler-emitted prefix while
   preserving the constructor match. Audit the complete table extent and its prefix as well as slots.
   Require the table symbol offset and full COFF section extent to agree with native data. An audit
   that subtracts the symbol offset can accept an unsupported RTTI prefix: review caught six such
   new prefixes in `cEditorPage` after its constructor fingerprint and ordered slots already passed.
   The later `/GR-` correction preserves those function bytes. Keep the original source comparisons
   alongside the metadata correction when explaining which change solved the instructions.
   Check every relocation's **name claim** as well as its target. A spec derived from retail's operands
   accepts a `g_XXXXXXXX` symbol that binds two different addresses, and so does the fingerprint.
   Upstream CI's `tools/ci/targets.py` reports a swap within the same set of addresses as "reordered"
   and accepts it, because behaviour is the same, so none of the three rejects it. The linked bytes
   still differ from retail. At `0x00eff790` the slice's existing `g_015ad354 + g_015ad358` compiled with
   the two globals in the opposite order from retail (`targets.check`: 71 agree, 4 reordered).
   Commuting the source operands made all six bindings agree with the fingerprint unchanged, although
   docs/codegen.md 6.2 calls that "normally neutral". Reordering the `extern` declaration had no effect.
   `tools/batch-kit-addons/name_bindings.py` runs CI's own check and flags "reordered" separately.
   - **Mid-row P3 declaration bundles end-to-end (`fresh99j-c2scope-20261128`, 2026-11-28).** Steps 1–4 of `KIT-ADDON-POLICIES.md` P3 (`bundle_pretest.py` confirming `SIBLINGS UNCHANGED` -> `apply_bundle.py` -> `refresh_packets.py` -> re-recording `checkpoint.py` when at/past rebuild 4) were exercised end-to-end on multiple mid-row bundles (including matching rows `0x00707a00` and `0x0084b1a0`, plus non-matching rows whose unused bundles were reverted before integration) and were sufficient without altering the kit's evidence chain. Three operational details to keep in mind: (a) run `refresh_packets.py` on **every** unstarted/unfinished sibling row sharing the edited `.cpp` file (otherwise `worker.py finish` rejects the sibling for `Production source changed`), (b) expect a harmless 0-cost `setup_failed` if another worker is mid-compile in the same parent directory when `apply_bundle.py` writes (never edit a `.cpp` while another function in that *same* `.cpp` is in flight; since 2026-11-30 `apply_bundle.py` waits for compiles in progress instead, KIT-DECISIONS-20261130.md item 1), and (c) pure `nonmatching.txt`-only flag edits have no `// @ 0x...` marker for `bundle_pretest.py` and go straight through `apply_bundle.py` + `refresh_packets.py` + `name_bindings.py`.
   - **Mid-row bundles in a GLM batch (`b19`, 2026-12-07), and what the pre-test cannot see.** The add-on installer
     refuses a second install; a run that was set up tools-only takes the two overlays when `addons/installed.json`
     is moved aside and the installer is re-run with `--overlays apply_bundle_keep_evidence,apply_bundle_mid_row`.
     Steps 3 and 4 of P3 were enough again (refresh every row of the edited file, re-record the checkpoint), and the
     guarded launch after the bundle matched `0x01133a80`. Three findings:
     (a) A return-type bundle must compile with the body the row has at that moment: `bool -> void` failed with C2562
     (the body still returned `false`) and `void -> int` with C4716, an error under cl 13.10 (the body returned
     nothing). Changing the *callee's* declared return type in a body-less view class compiled, and gave retail's tail
     jump. `bundle_pretest.py` reports the TU failure only as `COMPILE_FAILED`; `tools/contrib/check.py <va> --dry-run
     --no-quick` on the temporarily edited file prints the error.
     (b) **The final gate builds `/vc71` rows through `cl71.sh` with `match/include/vc71/intrin.h`, which names
     neither `_ReadWriteBarrier` nor the other VS2005-only intrinsics, and `bundle_pretest.py` and the production
     `check.py` build those rows without that stand-in.** A bundle that adds `#include <intrin.h>` to a file with a
     `/vc71` row therefore passes every kit check and fails `validate_final.sh` (b19: `FAIL 01133a20`, C3861, after
     the match commit was already made). Read `grep -c /vc71 <dir>/manifest.txt <dir>/nonmatching.txt` before choosing
     the form: for such a file declare the intrinsic in it instead (`extern "C" void _ReadWriteBarrier(void);` and
     `#pragma intrinsic(_ReadWriteBarrier)`, the form of `match/slices/s01080450/s01080450.cpp:633` and
     `src/game/Havok/_at_010f0000_cleanup.cpp:11`).
     (c) To redo the match commit after a failed validation: the commit was never pushed, so `git reset --mixed HEAD~1`
     keeps every change in the working tree; move `outgoing-sha.txt` and the failed `coordinator/final-*` outputs
     aside, fix, rerun. `apply_bundle.py` cannot change a finished row's bundle; `b19` applied the second form by hand
     with the bundle's own checks (pre-test `SIBLINGS UNCHANGED`, bytes equal to the pre-test's hashes, evidence in
     `coordinator/bundles/<va>.2.json`).
   - **Batch-kit setup bottlenecks fixed after `b19` (2026-12-08).** Initial setup of `b19` took ~70 minutes, of which
     ~38 minutes went to pool screening and building 400 triage records from scratch. Four concrete causes were fixed
     in `tools/batch-kit` and promoted to startup policies (`AGENTS.md`, `SESSION-START.md`,
     `GLM-FUNCTION-SELECTION-AND-DRAFT-PR-SETUP.md`):
     (a) `claim_checks.sh --refresh` in `b18` moved `b18`'s 352-file `readiness/` into `readiness.old-*`, where
     `normdis.py` never looked, causing 244/400 byte-identical candidates to be rebuilt from scratch. Triage baselines
     now live in `$RUN/readiness-pool/` (never touched by `claim_checks.sh --refresh`), and `normdis.py` searches
     `readiness/`, `readiness-pool/`, and `<prior-run>/{readiness-pool,readiness,readiness.old-*}` while verifying
     source SHA-256, effective flags, and every `compiler_sidecar` header dependency SHA-256.
     (b) Reusing `fetch_tasks.sh` + `prepare_baselines.py` for 400 triage rows paid ~32 minutes of sequential
     `task.py 0x<va>` subprocesses (~4.8s each) across only 160 unique `.cpp` files. `prepare_baselines.py --triage`
     (run automatically by `pool.sh`) skips `tasks/<va>.txt` and `check.py`, pre-indexes markers and note files once,
     reuses verified prior baselines, and compiles only misses (Step 6 `claim_checks.sh` still runs fresh `task.py`,
     fresh unchanged builds, and production `check.py` into `$RUN/readiness/`, refusing to skip `triage_only` records).
     (c) `screen.py` had a 4-column regex against upstream's 5-column `task.py --list` output (`tries` + `differ` +
     `size`), had `co.T.locate(va)` rescanning all `.cpp` files per candidate (~5 min), and still defaulted to the
     depleted narrow band. `screen.py` now parses all 5 columns, pre-indexes markers once, honors
     `readmitted-addresses.txt`, and `pool.sh` defaults to the widened band (`--level any --max-size 300 --by diff`,
     `POOL_CAP=400`, `POOL_PER_SOURCE=10`, `POOL_MAX_DIFF=300` because 4 of 6 b19 matches had `differ` 49–75, `MIN=60`).
     Measured on a 400-candidate scratch run reusing `b19/readiness.old-*`: `screen.py` 86s + `prepare_baselines --triage`
     88s (329/400 reused, 62 unique compiles) + `classify.py` 1s = **175s total** (and 4s on local rerun), down from ~38 min.
     (d) Installing add-ons with `--overlays apply_bundle_keep_evidence,apply_bundle_mid_row` before freeze whenever
     declaration bundles are authorized avoids the mid-run backup/reinstall churn hit in `b19`.
   - **Pre-test false positives from numbered names (`big20-c2scope-20261129`).** cl numbers some internal symbols
     per translation unit (`$SG` literals at `/Od`, `$caseD_…$N` switch labels, `$LN` labels). A declaration added
     above a sibling renumbers them, so `bundle_pretest.py` reported unchanged siblings as CHANGED. The shared
     add-on now compares such names by what they point at (`tools/batch-kit-addons/SELF-CHECK.md`, 2026-11-29).
   - **A diagnostic PASS ends the row.** `run_ledger` moves a row to `fingerprint_match_pending` on any
     fingerprint PASS and refuses further launches. At `0x00de76b0` a launch that called a body-local stand-in
     instead of retail's callee passed, could not be published, and closed the row. Test such a hypothesis offline
     (c2scope, a scratch object), never with a guarded launch that could pass.
   - **`c2trace.py --func` matches by substring.** Member functions of a struct declared inside the target carry
     its mangled name, so `regs --export` can hold the wrong function (`0x00d60f00`: the export was
     `Erase::DestructRefs`, not `SetCity`). Check the export's `func` field before handing it to a worker.
   - **Kit gaps found in `big20b-c2scope-20261129`.**
     - `claim_checks.sh` and `prepare_baselines.py` do not run `asm_audit`. Two roster rows with a same-file
       inline-assembly helper (`0x00f51680`, `0x00ff9800`) passed readiness, and then every launch was refused. Run
       asm_audit on every row before the claim.
     - `integrate.py review` applies the patch before its intake step, so it cannot be rerun after a later failure.
       It also does not check its interpreter: the system `python3` has no `pefile`. Run it with the checkout's
       `.venv/bin/python`.
     - `audit_intake` takes the expected own returns from a decode of retail's whole extent. At `0x01049040` two jump
       tables after the last `ret 4` decoded as a stray plain `ret`, so the spec said `[0, 4]` and the final audit
       failed. The fix is to decode the code region only and confirm the set against the calling convention.
       **Fixed 2026-12-01** (user: "fix the jump-table gap too"): `audit_intake.py` decodes retail's code only, up to
       the first switch table (the next entry), and 0x01049040 now gives `[4]`.
     - The final audit can also fail on the object side. `audit_matches.py` decodes the object's unrelocated bytes,
       and a switch table at the end of the function stops capstone there, while retail's relocated table decodes
       ("Instruction assertions did not decode the full extent"; `r1decl-pilot-20261201`, `0x0061fdb0` and
       `0x0061fee0`). Move the `returns` assertion into a `checks` entry on retail's address
       (`{"address": "0x…", "instructions": {"returns": [8]}}`). The operand audit already ties every object byte
       outside the relocations to retail's.
       **Fixed 2026-12-01** (user: "fix the jump-table gap too"): instruction assertions now cover the function's
       code only. `audit_matches.code_instructions()` decodes up to the first switch table: in object bytes, where
       the next instruction would start on a relocated byte, and in retail bytes, at the table a
       `jmp dword ptr [r*4 + T]` or `movzx r, byte ptr [r + B]` names. `audit_intake.py` uses the same function, so
       table bytes no longer decode as stray `ret`s. The pilot's original specs pass unchanged; the workaround is no
       longer needed. Backups and checks: `set-aside/kit-jumptable-20261201/`.
     - The variant tools match `--func` by substring, as `c2trace.py` does. A body-local helper's mangled name
       contains the enclosing symbol, so one `0x00aebe90` reading traced `WsLocal::init`. Check the traced symbol.
       `c2scope_variant_local.py` also refuses analysis copies outside a worker's variant folder, so use
       `c2trace.py regs` on those directly.
     - Pre-test or apply a bundle only when no other active worker's source is in the bundle file's directory. The
       compiler identity hashes the directory listing, so a pre-test's temporary write gave a worker a
       `setup_failed`.
     - A per-function launch-cap override must raise `max_repairs_per_worker` as well as `max_repairs_per_function`.
     - The kit has no reopen command. Reopening a parked row is a ledger hand edit, and `release_worker.py` then
       refuses while the old `<owner>-completion.json` exists. Set it aside first.
     - `addons/commit_with_trailer.sh` runs `closeout.py prepare` itself and refuses a staged index, so do not run
       prepare first.
     - **Publishing a row after closeout.** `0x007de7d0` was `rejected_match` and was then published on its own
       (#794).
       - `run_ledger.finish` refuses a second terminal result. The ledger therefore keeps the old result. The
         acceptance gets its own result file and a new `<run>-<va>-accepted` archive attempt, as fresh92m did for
         #788.
       - Copy the worker's report and the measurement notes (the RUN-STATUS lines) into that attempt. Issue
         classification can quote only files in the attempt it classifies, and without them the flag fix's size
         could not be cited.
       - `audit_matches.py` takes `{"schema_version": 1, "functions": [...]}`, so wrap a per-row audit spec.
       - Build the PR in a separate worktree on the base. Link `.venv`, `work/toolchain` and the analysis image
         into it.
   - **Kit gaps found in `fresh100-c2scope-20261129`.** Gaps 1, 4, 5 and 6 were fixed in the shared kit on
     2026-11-30. Gaps 2 and 3 were fixed the same day on the user's decisions
     ([KIT-DECISIONS-20261130.md](../KIT-DECISIONS-20261130.md), items 1 and 2). The self-checks are in
     `tools/batch-kit-addons/SELF-CHECK.md`.
     - `worker.py` writes `candidate.patch` with difflib, which leaves out the `\ No newline at end of file` marker
       when the slice ends without a newline, so `git apply` rejects the patch as corrupt. At `0x00b5e050` the
       coordinator appended the marker and kept the original as `candidate.patch.as-written`; `result_sha256` still
       matched the variant. **Fixed 2026-11-30:** `worker.py` now writes the marker (`git_patch()`), and the
       regenerated 0x00b5e050 patch equals the hand-fixed one byte for byte.
     - A launch refused with "Source or compiler identity changed during compilation" counts against the row's
       budget (`0x00cf7710`; the run's dispatch prompt had said it did not). The compiler did run; the runner threw
       its result away because the source folder's listing changed during the build (6 cases in 5 runs). **Fixed
       2026-11-30, user decision "Don't keep the count, stop the cause":** worker comparisons hold the checkout's
       `validation_lock` shared and checkout writers hold it exclusively, so a coordinator write waits for every
       compile in progress. A launch discarded for changed inputs is still recorded but uses no budget. For a hand
       edit while workers may launch, copy a prepared file in with
       `python3 RUN/toolkit/validation_lock.py --repo <checkout> -- cp <file> <checkout path>`.
     - `bundle_pretest.py` reports a sibling CHANGED when its code bytes are identical and only a relocation's symbol
       name changed (`0x00a99410`, after a void-return bundle for `0x00a991f0` changed the callee's mangled name).
       `apply_bundle.py`'s mid-row guard then refuses the bundle. Accepting such a sibling would change the SIBLINGS
       UNCHANGED gate, which is the user's decision, so the bundle was declined and kept as a lead. **Fixed
       2026-11-30, user decision "now fix gap 3 the same way":** the shared `bundle_pretest.py` accepts such a
       sibling (`ACCEPTED (calls the renamed target)`) only when every changed name is the target's own symbol before
       -> after. Any other name change still fails as `CHANGED (relocation name only)`. Callers in other files are
       still not built by the pre-test.
     - `revert_bundles.py` does not create `coordinator/bundle-candidates/` (for the plan) or
       `coordinator/bundles-reverted/` (for the apply record). Its apply writes and verifies the files, then fails
       writing the record. **Fixed 2026-11-30:** the shared copy, `tools/batch-kit-addons/revert_bundles.py`
       (installed as `RUN/addons/revert_bundles.py`), creates both folders. Its apply refuses before writing any
       file when the record exists.
     - `closeout.py prepare` asserts that every accepted row's source file changed. A flags-only match fails it
       (`0x01206b50`: the post-PASS fix removed the worker's only source edit, a comment). The run narrowed its own
       copy: a row listed in `RUN/flags-only-matches.txt` may keep its source unchanged if its manifest changed. The
       kit's copy still has the assertion. **Fixed 2026-11-30:** the kit's `closeout.py` has the same rule. The
       row's source must equal HEAD, and its manifest must be changed.
     - `validate_final.sh` stops when `RUN/publish-base-sha.txt` is missing. Write the ledger base (the claim commit's
       parent) there before running it. **Fixed 2026-11-30:** when the file is missing, the script writes the
       ledger base only if it equals `base-sha.txt`, `expected_base_sha` and the claim commit's parent, and says so.
       Otherwise it stops and shows all four values.
   - **Kit gap found in `r1decl-pilot-20261201`: a claim-only draft PR stops the ownership snapshot.** Some
     contributors open a draft that changes no files and only claims addresses (#819; #847 opened 2026-12-02).
     GitHub serves it an empty diff. `eh_scan.snapshot_ownership` read that as an incomplete diff and stopped
     ("No complete diff for open PR #…"), so no batch could take a snapshot while such a draft was open. The pilot
     patched its own copies. **Fixed in the shared kit 2026-12-01** (user: "Yes, fix it"): `eh_scan.py` accepts an
     empty diff only when GitHub's live detail for that PR reports 0 changed files, 0 additions and 0 deletions,
     and records it with no files; `run_ledger.py` accepts exactly that record. Any other empty or partial diff
     still stops the snapshot. The PR's claims in `claims.txt` still count. Both kit files and their copies at the
     top of `tools/` are changed; backups and a live check are in `set-aside/kit-emptypr-20261201/`.
   - **Matching can expose bugs in production source.** At `0x00ba0770` retail's counter is a spot index raised for
     every spot that passes a test, and the production body raises it only for clustered spots. At `0x00aebe90`
     `CommDlg`'s padding ignores the vtable pointer, which puts two vectors 4 and 8 bytes high. Neither row matched,
     so production keeps both bugs. They are recorded in the claim PR body (#779) for the next attempt.
   - **Checkpoints count ledger attempts and bind the source hash (`fresh92m-c2scope-20261128`).** A launch that
     `worker.py` rejects as a no-op is not recorded, so a worker's "four rebuilds" can be three, and `checkpoint.py`
     refuses until the fourth real one. A checkpoint also binds the row's source hash. A same-file bundle applied
     after it invalidates it ("review again"), and `checkpoint.py` will not overwrite a proof, so the old one is
     renamed (`.superseded-by-same-file-bundle.json`). Apply a file's bundles before recording its rows'
     checkpoints. After a bundle in two parts, refresh every packet on the file after the last part, because the
     file's hash changes twice.
   - **A declaration fix for two roster rows in one file cannot pass the pretest.** The second target is a sibling,
     and it changes (`virtual ~hkBaseObject() {}`: `0x01128910` 160 -> 151 B while bundled for `0x011289f0`).
     Exempting a co-target would change the SIBLINGS UNCHANGED gate, which is the user's decision. Record the
     bundle as a lead.
   - **The guarded runner needs code tokens in the target body.** It cannot launch a body that is empty (`{}`) or
     only whitespace. Two bundles were spent learning this.
   - **A whitespace-only line in a PASS body is a post-PASS fix.** `git diff --check` rejects it. Body files start
     with exactly one newline, and their blank lines must be empty. (`0x00b35ec0` was held for this. Since
     2026-11-29 the coordinator removes such a line without asking and rechecks the bytes, under
     KIT-ADDON-POLICIES.md P5.)
   - **A post-PASS fix may move a declaration, but it must keep every symbol the guarded candidate names
     (`sol62-bounded-21-b20-20261208`).** `audit_intake.py` builds the final audit's expected relocation symbols from
     the worker's PASS object, and `audit_matches.py` requires production's relocations to equal them. At
     `0x010df500` the PASS body declared its second default-slot function as a block-scope extern. The first fix
     stored an address-named `FUN_00c2e4e0` declared at file scope: production `check.py` matched (87/87) and the
     final audit failed with `Wrong symbol at +0x34`. The local commit was un-committed with `git reset --mixed`
     (never pushed). The fix that passed declared the worker's own name at file scope and stored that. In review,
     look for an extern declared inside a PASS body, and compare a fix's symbol names with the PASS object before
     committing.
   - **Write the pull request body from the diff, not from the review notes (same batch).** Three sentences in the
     coordinator's ABI notes were wrong. Two were caught before publishing, by checking against the diff and the file's
     history: a spelling called "the form the file had before the cleanup" that first appeared in that cleanup commit,
     and a "skips the loop" behaviour change for a byte test that is the same condition as the old one (`!= 0` on
     `char`, `> 0` on `unsigned char`). The third reached the published body and was corrected there: "the old `D`
     macro added the address of the global", where `D` is `A32(0x16e7c78)` and `A32(a)` is `*(unsigned int*)(a)`, so
     it loaded the same pointer through a number address. For each behavioural or history claim in a pull request
     body, open what it describes (`git diff`, `git log -S`, the macro's definition, the probe's listing) before
     writing it down.
   - **A worker that runs `finish` at its checkpoint ends the row for the batch (`sol62-bounded-21-b21-20261208`,
     `0x011433b0`).** `worker.py` refuses the fifth launch until the coordinator records a checkpoint, but it accepts
     `finish`, and the ledger cannot reopen a terminal row. The brief said not to. Minutes later the kit's probe
     showed a cl 15.00 row whose unchanged source was 88 of 89 unmasked bytes, and the pre-tested flag bundle could
     not be applied ("A mid-row bundle needs an in_progress row"). Prevention used from then on: "never `finish` at
     a 4-repair checkpoint" in the first brief and again in every checkpoint message, and a worker that reports
     `finish` at a checkpoint is read the same minute. Open kit gap, for a user decision: `finish` could be refused
     at the checkpoint while a coordinator record is missing and the launch cap is not reached.
   - **Handle every attention condition in one pass (same batch).** `attention.py` lists PASS-pending rows before
     checkpoints. A PASS was integrated first and the checkpoint of the near-match above waited; the worker used
     that time to `finish`. Read the whole `status.py` output; record the checkpoints first, because they unblock
     a waiting worker; then integrate.
   - **A residual the body cannot reach often sits in a file-scope helper the body inlines (same batch,
     `0x007cc9a0`).** After four body repairs the only difference was two store pairs that both paths inline from
     the file-scope `EastlFixedVector()` default constructor. A mid-row bundle under policy P3 ("a file-scope
     helper") that changed its statement order made the unchanged body MATCH 211/211, with all 20 siblings of the
     unit byte-identical. At a first checkpoint, ask which declaration the residual sits in. Two kit facts: a
     launch whose body equals the frozen body is refused as a no-op, so the worker needs a behaviour-neutral body
     change (here a named local); and `review_pending.py` refuses to integrate a PASS while a same-file row is
     `in_progress`, so finish the sibling first.
   - **Bundle reverts run as one chain (same batch).** The first `0x011433b0` apply failed and the next command
     still ran, because the steps were joined with `;`. `revert_bundles.py plan` -> `bundle_pretest.py` ->
     `revert_bundles.py apply` now stops on a non-zero exit. Both reverts of this batch were
     `SIBLINGS UNCHANGED`, and the files left `git status` (back at the base bytes).
   - **Body-file shape belongs in the first brief (same batch).** Three PASS bodies arrived with the opening brace
     glued to the first statement after a mid-run correction had gone out; two workers had launched before it.
     Each needed a post-PASS fix record (policy P5), five in this batch, including a 4-space body in a 2-space
     slice (`candidate.patch` re-indents a whole function). Say it in the first brief: start the body file with a
     newline, keep the closing brace on its own line, match the file's indent.
   - **cl 13.10 numbers `$T` and `$L` names per unit (same batch, `0x011eca90`).** Every extern declaration added
     anywhere in a `/vc71` unit shifts them by one, not only one added above the sibling. `bundle_pretest.py` now
     compares them by what they point at, like `$SG` names; three comment lines shift nothing, each extern shifts
     by one (`tools/batch-kit-addons/SELF-CHECK.md`).
   - **A thin pool, and what the weak rows returned (same batch).** Of 28 small rows, 9 were slice artifacts
     (retail code addressed off `ebp` with no frame) and 13 had no usable baseline, so 8 `large` rows were read
     (the routine says never) and the user chose to pad the roster to 21 with 8 weak rows. Three of the ten
     matches came from weak rows (`0x011f7de0`, `0x011f12e0`, `0x00c33cc0`, each on its first launch): a weak
     row is worth its first launch. Five re-admitted rows were blocked by open pull requests of our own
     (`0x0108bff0` by #1057; four by #1060).
   - **A short roster is a product of two numbers (`sol62-bounded-21-b22-20261208`).** `build_roster.py` requires
     `worker_count x functions_per_worker == function_count` and exactly that many rows per worker, so 7 kept rows
     was not a valid shape and 6 rows became 3 workers x 2. The roster size is known only after Step 4, so the
     contract's numbers were changed by hand in `run-contract.json` and `contract_check.py` was rerun. A same-file
     pair must sit on one owner. Say it in the Step 9 report.
   - **`classify.tsv` reads `ours > retail` (`0x01131460`, b21 and b22).** The `signature` column prints our
     instruction first and retail's second, and the `cat` column marks a retail-only line with `-`. b21's triage
     note, and b22's copy of it, said retail decrements with `dec ebx`; the retail listing has `sub ebx, 1` and
     ours has `dec ebx`. Check the direction against `digest.py`'s `--- retail / +++ ours` header before writing
     a hypothesis.
   - **A declaration lead can be refuted before a launch (`0x01131460`, b22).** The lead was the declared type of
     a member. `bundle_pretest.py` on the bundle showed the target's `code_sha256` identical before and after, so
     the bundle was not applied and no launch was spent on it. A bundle whose pre-test leaves the target's code
     hash unchanged cannot move the row by itself: tier the row again and say so in the prompt.
   - **A banked lead needs its current status, not only its ownership (`0x0108bff0`, b22).** `lead_ownership.py`
     printed `unclaimed=True source_available=True`; the claim-check gate then found the task `byte-exact` (PR
     #1057 had matched it). Run `task.py <va>` once on a lead that comes from an old triage note before rostering
     it.
   - **A second round is a new agent under the same owner name (b22).** `SendMessage` to the two agents that had
     ended their turns returned "No agent named ... is reachable". Each round-2 agent was launched fresh with the
     fixed facts and read the first round's `workers/<owner>/report.md` and `attempts.py` output. Both PASSes of
     the batch after the first came from such a round: write a checkpoint repair for an agent that has no memory
     of the earlier launches.
   - **Four of 16 launches tested nothing (b22).** Two cast both operands of a sum to pointers (C2110), one
     relaunch repeated an unchanged hypothesis, and one body file had one closing brace too many and no leading
     newline (the source guard rejected it and the launch still counted). The kit's worker instructions now carry
     the body-file shape and the one-pointer rule (`make_briefs.py`, 2026-12-09); a brief rendered before that
     still needs them in the prompt.
   - **"Verified against current upstream" goes stale in a long run (b22).** The kit writes the base SHA into that
     sentence at `validate_final.sh`; by the publish, upstream main had moved by one merge. The body was
     corrected to name the base and the new main and what the merge touches. Before publishing, compare
     `git rev-parse upstream/main` with `publish-base-sha.txt`, then check the new commits' paths against the
     change's paths and the matched files' includes.
   - **`follow_upstream.sh` stopped before its fast-forward when more than 20 commits arrived (b23).** Under
     `set -o pipefail`, its `git log --oneline ... | head -n 20` dies of SIGPIPE (exit 141) as soon as the log is
     longer than 20 lines, which upstream's integration waves make routine. The script had fetched but HEAD and
     `base-sha.txt` were unchanged, so a rerun would have looked like a hang. Fixed in the kit on 2026-12-09: the
     log goes to `$RUN/upstream-moved-log.txt` first. If a kit script exits 141, check HEAD against
     `upstream/main` before trusting its last line.
   - **Rows that share a note file need one owner (b23).** `prepare_roster.py` reserves, for each row, its source,
     its module's four bookkeeping files and every path in the record's `bookkeeping`. `0x01140a00`
     (`src/game/cmn/sdriver.cpp.cpp`) and `0x0113fca0` (`src/game/cmn/_at_01130000.cpp`) both reserve
     `match/slices/s0113fc50/nonmatching.txt`, so two workers could not own them: the claim checks stop at
     "[5] packets and roster.json" with `AssertionError: (<path>, <owner>, <owner>)` after the tasks and baselines
     have passed. Before Step 5, list the shared paths from `readiness/<va>.json` (`source`, `module`,
     `bookkeeping`), not only the source files; same-file grouping is a special case of it.
   - **Holding PASS rows out of a closeout.** List them in `RUN/held-matches.txt` (overlay
     `closeout_held_matches`). Restore their production edits and their bundles before the combined commit, keep
     each row's diff, and narrow the claim PR to them. Same-file accepted rows publish in one group and share their
     file's resources (`publish_split.py`).
   - **The offsets gate is `readability.py`.** There is no `tools/ci/offsets.py`: CI's readability step has the
     offsets category. It annotates every function whose total counter rises, including casts and names, so a
     match with no new offset cast can still draw a CI warning. Compute the per-group counts before publishing and
     state them in the PR body. It bills everything between two `// @` markers to the upper function, so a helper
     placed just above your own marker raises the counters of the untouched function above it: `0x00a8a450`
     (#1046), `0x00a17c70` (#1047), `0x006aae30` (#1056) and `0x0083ba40` (#1063, noted by its review). Name that
     function and the cause in the PR body (combined repair rounds 2–5).
   - **Publishing held rows later.** Build the later PR in its own worktree on the PR's base, so the gates see
     only its files. Link `.venv`, `work/toolchain` and `work/SporeApp.analysis.bin` and `.json`: without the
     analysis image `name_bindings.py` fails. `prepublish_paths.py --base` takes a ref name (`main`); a SHA makes
     its `ls-remote` fail. Archived attempts cannot be edited, so record each acceptance as a new attempt
     `<run>-<va>-accepted` that names the original (`fresh92m-c2scope-20261128`, #788). Before writing a
     readability cause in a PR body, count the function's casts and names before and after.
   - **Rebuilding a held diff on a newer main** (fresh92m round 4, #809). A diff taken from a batch's combined
     working tree can carry other rows' hunks: merged rows, reverted bundles, and a worker's "make the empty body
     launchable" edit on an unmatched row (`(void)0;` in 0x00764220, caught only after the gates had passed).
     Keep only hunks whose function is one of the rows, and read the whole diff for unrelated functions before
     gating. An upstream change to `tools/matching/cl.sh` stops `audit_matches.py` with "Unsupported compiler
     wrapper routing": read the diff, and add the new hash to `SUPPORTED_WRAPPERS` in
     `matching_safeguards/cache_identity.py` (all three copies) only if the routing still selects `VC/bin`.
   - **Upstream's `tools/contrib/unmatched_check.py` after a layout fix** (repair round 3 session 2, 2026-12-06).
     Run it as well as our `unmatched_bytes_check.py`: they disagree in two ways, and CI fails both cases unless a
     maintainer adds `unmatched-further-ok`.
     - "Away: no longer 0xNNN (in retail)". A struct fix can move a wrongly labelled field off an offset retail
       happens to use, even when the function gets closer overall. Adding `PFROutline`'s 4 missing bytes in
       `pfrread.cpp` made 0x008b3040 lose `+0x354`: its edge-set fields had the wrong names. Read retail's
       accesses and relabel the fields the function uses (count `+0x350`, cap `+0x354` for the second set). Don't
       undo the layout fix.
     - "Unplaced name". A new call to a function declared with no address is flagged, even when retail makes the
       same call. An inline `cMeshPosition` copy in `SPSkinnerPaintSystem.cpp` now calls the "dev only"
       `cSPVector2(Vector2Template const&)`; retail's call is `0x0051fb60`. Find retail's target and state it in
       the body, or put the address on the declaration. Disassemble the target before naming it: our tool's
       "TARGET SWAP" lines for that function were about other calls in it.
     - Only `manifest.txt` collides with a PR that rewrites every row's flags (#1003). Rows in `equivalent.txt`
       (`c2force` proofs) can go out on their own (#1008).
   - **Run `tools/ci/target_audit.py` on held matches too** (repair round 3 session 2, 2026-12-06). A match can
     carry an older wrong address comment on a callee, and the bytes still match. `0x00962740` calls
     `UserDataMap::FreeBuckets`, whose comment said `0x00961db0` (another table's); retail calls `0x00961d60`, so the
     audit reported "disagree". Disassemble both addresses, fix the comment (bytes unchanged), and rerun the audit.
     "Unresolved" (a name with no address row) is not a failure.
   - **Build the PR body's steering list from the file diff, not from worker reports** (combined repair round 6,
     #1067). The independent review (`run-comb6/publish/REVIEW.md`) found steering the body and one commit message
     had missed, mostly carried over from earlier attempts: `__declspec(noalias)` added to two callee declarations
     (`moveForward`/`moveBackward`, for `0x00885010`), `__forceinline` on `DotInline` and on `V3Copy`'s
     constructor (`0x00532fe0`), and in `0x00826960` `if/else` splits whose arms make the same call with `true` and
     `false`, plus an explicit template destructor specialisation. Read every hunk outside the function bodies, and
     every `if/else` whose arms differ only in a constant, before writing the body.
   - **Describe flags per file** (same review). "Canonical `#1003`" was wrong as a blanket sentence:
     `SPUIPropertyEditor.cpp`'s rows use `/O2 /MD /Gy /TP /arch:SSE /fp:fast` (no `/EHsc`, no `/GS-`) and
     `EAMessage.cpp`'s use `/arch:SSE2`, and `#1003` means nothing to upstream readers. Write that each new row uses
     the flag set its file's existing rows use.
5. Check virtual slots, receivers, argument ordering, returned values and stack cleanup. For functions
   with no masked operands, compare full raw bytes and still review the declared object/ABI contract.
6. Run `tools/ci/asm_check.py <base> HEAD`, `git diff --check` and a review of exactly the proposed files.
   Never commit the analysis image, game assets, disassembly or dumps. Stay within allowed contribution
   paths; the earlier docs/Papercuts contribution failed before compilation because it was outside them.
7. When upstream moves, rebase while the PR is still a draft, regenerate the baseline/keep set against
   the new base and rerun the affected gate and audits. Do not use an unstaged-only diff or treat the
   working HEAD's newly committed matches as the original baseline.
8. Finish all commits and checks before marking ready. Record remote CI separately from local results.
   After marking ready, put further work on a fresh branch/PR.

The fingerprint checks size, permitted address positions and the hash of the remaining bytes. It does
not identify the intended target behind masking. Exact source fingerprints, static target/ABI audits
and emulator-equivalence results are separate evidence; do not claim one from another.

A fingerprint pass does not verify a pointer type that only a cast names. At `0x00bda000` (PR 577) the
result of vtable slot `0x6c` is used as an object pointer: native reads `[ret + i*14 + nOffset + 0x274]`,
not `this`. That proves the call returns a pointer, but the candidate's `cCity*` label could not be confirmed
because retail's `cCity` vtable was not located. Accept on the measured memory semantics, and name the
unverified type in the PR's reviewer notes rather than presenting it as established.

Use the affected-manifest tool's full scope, including clones. PR 207's eight edited modules affected
nine manifests because `match/clones.txt` was included; the combined gate checked 6,837 rows rather
than just the 84 rows in their own manifests. Report passing rows, existing known failures and new failures
separately. Its 30 known failures were in unchanged sources; all ten additions had to be actual PASS
rows and the full frozen manifest address set still had to be retained.

## Local environment and tool limits

- **GLM-5.3-Flash sub-agents need per-worker status watchers; 5.3 (max) sub-agents do not strain the guidance loop.** (R42, user-judged failed experiment, corrected per user.) Ten Flash producers run as app sessions each ended its turn and idled after every interim report instead of continuing toward its match goal, and two session transports died silently — both facts surfaced only through manual polling, so the orchestrator was always behind on worker status and the run depended on repeated manual nudges and fleet rebuilds. Per the user: with GLM-5.3 (max) sub-agents the orchestrator does not struggle to guide them. Before reusing a Flash fleet, require: a watcher per worker (completion notifications or a poll loop that treats turn-end as an event to consume), goal-loop prompts (never stop at an interim report), all state on disk (this made fleet rebuilds possible), auto-respawn on transport death, and a queue without same-run retry blocks for user-directed near-miss rotations. Five real matches landed in ~2.5 h — the diagnosis/brief/guarded-experiment protocol transfers; the failure was Flash worker lifetime plus missing watchers, not the method.
- **Claude Code shells lack ripgrep, and the Codex-built run scripts need it.** (PR 577 takeover, 2026-11-21.) `verify_pass.sh` stopped with `rg: command not found` after production `check.py` had already recorded the manifest line in `verification/`, so a plain rerun would have started from a dirty slice. Link the binary before the first step (`claude-bin/rg` pointing at `/usr/lib/chatgpt/resources/rg`, and `export PATH=$RUN/claude-bin:$PATH` in every shell and worker brief). After a step stops partway, restore its slice with `git -C verification checkout -- match/slices/<slice>/` before rerunning it.
- **Claude subagents cannot pause mid-turn for a coordinator checkpoint.** (PR 577 takeover, 2026-11-21.) A worker that reaches the four-launch checkpoint on one function moves to its other functions, then ends its turn with the checkpoint request: address, proposed repair, why it differs from earlier ones, and the native evidence. The coordinator records the decision with `continuation.py` and resumes the same agent with `SendMessage`, so its context and launch count carry over. When taking over a run built for Codex agents, record this route in a contract amendment.
- The Codex checkout's prepared `.venv` is a real directory with links to `bin`, `lib` and `pyvenv.cfg`.
  Symlinking the whole `.venv` previously appeared untracked because the ignore pattern was directory-only.
- Compiler directories and the local analysis image may be linked, but Wine prefixes and mutable outputs
  must remain separate between worktrees. Do not reinstall a working setup merely because sandboxed
  Wine reports `Bad system call`: the same compiler commands worked through approved execution outside
  that syscall restriction.
- Compiler comparisons need fresh object outputs and recorded compiler identities. R18's legacy
  scratch cache omitted compiler identity and the `INCLUDE` environment; it could make two compiler
  builds appear identical without invoking both. The shared
  [safe compiler API](/home/d/Documents/spore/tools/safe_compiler.py) now keys verified compiler/DLL,
  wrapper, environment, source and header inputs and records actual invocation/cache-hit receipts.
  It remains available outside the checkout; use it on fresh upstream branches that do not yet
  contain the repository cache fix. Direct unpatched `slice.compile_obj` calls remain unsafe for A/B
  reuse. Use `use_cache=False` or runner `--fresh` for comparisons and retain compiler hashes,
  commands/flags, include roots and source/object hashes with other inputs fixed. R18 compared
  genuine VC9 RTM and SP1 directly in isolated outputs with
  fixed headers and compiler hashes; all three tested function bodies and relocation positions
  were identical. That negative result applies to those sources and headers, not every possible
  compiler environment. Evidence: [compiler control evidence](/home/d/Documents/spore/shared-reviews/r18/rtm-control-1).
  In that run the omission was caught before the actual A/B compilation; no contaminated
  cached compiler comparison was demonstrated. Do not describe a prevented cache hazard as
  an observed invalid result or count the legitimate fresh comparison as wasted rework.
- **`c2force.py try` refuses a source outside `src/game` and `match/`** (combined repair round 6). To re-check a
  file's existing `c2force` rows against a scratch source, copy `run-comb6/w04/shared/c2force_any.py` and `c2chk.sh`
  and change only the allow-list. From the same run: `w02/shared/drift.sh` and `w04/shared/drift.sh` compare COFF
  `.text` symbols with the launch snapshot (the second separates changed symbols from added or removed ones), and
  `w03/shared/probe.py` compiles a small standalone `.cpp` with `cl` in about 1.3 s for quick shape probes.
- Use focused repository disassembly/fingerprint tools for small functions. A whole-image REA Hopper
  query previously took too long and was cancelled; no conclusion came from that unfinished query.
- `chk.py` on scratch-only variants reported extents of 4090/4096 bytes for `0x00aa1cc0`/`0x00ed02c0`,
  whose exact fingerprints are 108/95 bytes. Score the intended symbol using `task.fingerprint` and
  `fingerprint.extract/check`; use `check.py` for the production verdict. Do not infer thousands of
  differences or a missing function from the bogus extent.
- One shifted byte can inflate most positional comparisons. Use full function lengths and aligned
  instructions when choosing a lever; only the complete fingerprint decides MATCH.
- `pdb_type.py` could not read missing `work/devbuild/types.json` during the ray-agent factory work.
  Constructor identity/access came instead from committed `symbols/havok_names.txt` and native
  caller/return evidence. Do not imply that a failed PDB query supplied a layout or signature.

## Evidence and local artifacts

After importing an attempt, follow
[ISSUE-TRACKING.md](/home/d/Documents/spore/matching-attempts/ISSUE-TRACKING.md) to record its
reviewed issue classification and regenerate [ISSUE-STATS.md](/home/d/Documents/spore/matching-attempts/ISSUE-STATS.md).
New imports should include the documented canonical validation booleans for production MATCH,
module/affected gate and target/ABI audit. The import spec carries them as a `validation` object with JSON
booleans `production_match`, `affected_gate_passed` (or `module_gate_passed`) and `target_abi_audit_passed`;
without it `tools/issue_tracking.py` cannot count the match as verified. Combined repair round 6's worker-attempt
imports had none, and an archived attempt cannot be edited, so its matches are counted through separate
`repair-comb6-20261209-<va>-final` records that carry the object. Two more rules from that closeout:
`tools/attempt_archive.py` accepts only text suffixes
(`.md .txt .json .py .cpp .cc .c .h .hpp .inl .patch .diff .log`), so archive `.c2force` seeds as `.txt` copies;
and an artifact's `destination` must not start with `artifacts/`, because the tool adds that prefix itself
(Round 6's import produced `artifacts/artifacts/...`). For an immutable older record, cite its checksummed
result artifacts in a `verification_review`; prose or numeric measurements alone do not normalize
verification metadata. Keep resolution counts in the generated statistics, with failed attempts
classified as unresolved hypotheses.

Keep partial instruction improvement separate from a fully verified resolution. A suggestion
that helps a diagnostic variant does not automatically contribute to the final winner, especially
when the winner omits that feature. Use final-context comparison controls to distinguish required
features from byte-neutral cleanup or unnecessary qualifiers. Neither a matching spelling nor
a plausible allocator explanation proves the original source or the compiler's internal mechanism.

Record initial suggestions before outcomes; label later coordinator suggestions and owner-found
directions separately. Do not retrospectively credit a broad earlier label for a distinct winning
change. Methodology improvements between batches, changed briefs and candidate difficulty also
limit comparisons: successful retrieval examples do not establish a causal speed improvement.
Keep those protocol changes and detailed metrics in
[MATCHING-METHOD-TRIAL.md](/home/d/Documents/spore/MATCHING-METHOD-TRIAL.md) and its linked run logs.

The local [R9 evidence review](/home/d/Documents/spore/shared-reviews/r9-evidence/report.md)
compares each resolved target with its failed controls, source snapshots and classification limits.

For new runs, use the reusable tools documented in
[TOOLS-INVENTORY.md](/home/d/Documents/spore/TOOLS-INVENTORY.md). The following are historical
artifacts in `/home/d/Documents/spore/spore-codex/work/scratch/`. They contain
batch-specific targets, baselines or expected addresses: inspect and adapt them before reuse.

| Purpose | Local artifact |
| --- | --- |
| Uncommitted single-target gate | `validate_match.py`: captures baseline from HEAD; run before committing the target |
| Timer experiments and 15-target audit | `explore_b322c0.py`, `audit_b322c0.py` |
| PR 199 five-match fixed-base gate | `five_batch_gate.py`, `five-function-remote-ci.log` |
| PR 203 three-match gate, audits and failed attempts | `ten-results.md`, `ten_batch_gate.py`, `ten-remote-ci.log`; address-prefixed audit/results files |
| PR 205 rotating assignment ledger and reservations | `rotation-state.json`, `rotation_queue.py`, `rotation-agent-instructions.md` |
| PR 205 final combined gate and ten audits | `rotation_batch_gate.py`, `rotation_all_audits.py`, `rotation-all-audits.log` |
| PR 205 outcomes and remote CI | `rotation-results.md`, `rotation-remote-ci.log`; owner/address-prefixed reports |
| PR 207 reservations, baseline and validated snapshot | `runs/ten-new-20261111-r2/state.json`, `baseline-manifest-addresses.txt`, `validated-snapshot.json` (last two in the same run directory) |
| PR 207 final production checks, gate and ten audits | `runs/ten-new-20261111-r2/final-production.json`, `final-gate/summary.json`, `all-ten-audits.json`, `final-audit/report.json` (all in the run directory) |
| PR 207 findings and remote CI | `runs/ten-new-20261111-r2/final-validation.md`, `remote-ci.log`, `final-pr-state.json`; `agent_<n>_<address>` reports in `work/scratch/` |

Do not rerun the historical `rotation_queue.py` initialization against its existing state. Its pool
and reservations are session snapshots. Use the persistent `matching_queue.py` with a new `--run`
directory and refreshed claims instead. Completed modules remain reserved until a coordinator
explicitly authorizes sequential reuse.

Historical batch validation counts, not current repository totals:

| PR | New matches / bytes | Affected gate | Baseline retained | Masked operands audited |
| --- | --- | --- | ---: | ---: |
| [199](https://github.com/NoahBPeterson/spore-decomp/pull/199) | 5 / 256 | 158/159 PASS; one existing known failure `0x00f20900` | 63,659 | 4 |
| [203](https://github.com/NoahBPeterson/spore-decomp/pull/203) | 3 / 56 | 13/13 PASS | 63,668 | 3 |
| [205](https://github.com/NoahBPeterson/spore-decomp/pull/205) | 10 / 375 | 101/101 PASS | 63,672 | 14, including one literal vtable word |
| [207](https://github.com/NoahBPeterson/spore-decomp/pull/207) | 10 / 342 | 6,807/6,837 PASS; 30 existing known failures, 0 new failures | 63,685 | 14: 11 relocations + 3 literal words (56 bytes) |

PR 207 used frozen baseline `368d622d0a1d5a920c478112c8a0ce8eea1bfd29` and final head
`fc74015960f9a64fa4a40c38eaf2e68bdbc42f32`. All nine distinct sub-agents and the coordinator
contributed one new address each. Final production checks and aggregate target/ABI audits passed
10/10. The exact-ten gate, added-assembly and whitespace checks also passed. The record-array bounds and
import-identity audit specifications were updated before that final aggregate validation; use
`all-ten-audits.json` and `final-audit/report.json` for the final evidence rather than earlier per-agent runs.

Each batch's remote byte-match CI passed before its PR was marked ready. No new emulator PASS was
claimed for these final batch spellings. Keep this guide and scratch reports local; contributing
lessons upstream belongs in a separate documentation PR under the current contribution rules.
