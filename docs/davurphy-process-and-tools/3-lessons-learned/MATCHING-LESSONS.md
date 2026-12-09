# Spore matching field guide

Last reviewed: 2026-12-02. These are verified examples and local workflow lessons, not a candidate list.
Current repository rules take precedence. Keep this file and `lessons/` outside the checkouts so they survive
branch changes; keep experiments, game-derived diagnostics and build outputs in ignored `work/` directories.

**How to read this guide without wasting context:**
- **Coordinators** read this hub (~125 lines) at session start, then consult only the relevant topic file(s)
  when writing briefs or reviewing residuals.
- **Worker sub-agents** should **not** read all topic files — read only the one `lessons/<topic>.md` file
  matching your function's symptom or compiler mode.

Related docs: [MATCHING-PROCESS.md](MATCHING-PROCESS.md) (run contracts, packets, accounting),
[TOOLS-INVENTORY.md](TOOLS-INVENTORY.md) (reusable tools in `tools/`),
[C2SCOPE-ORCHESTRATOR.md](C2SCOPE-ORCHESTRATOR.md) (c2scope coordinator workflow), and
[shared-reviews/README.md](shared-reviews/README.md) (cross-batch reviews).

## Topic index

| Topic file | Read when… | Lines |
| --- | --- | ---: |
| [lessons/abi-and-profiles.md](lessons/abi-and-profiles.md) | Call contracts, `sret`/by-value aggregates, same-TU `static`/`noinline`, compiler/flag sweeps (`/vc71`, `/arch:SSE2`, `/GS-`, `align(8)`), `/LTCG` padding, PDB names against invented signatures, `symval` false rejects | 510 |
| [lessons/eh-and-lifetimes.md](lessons/eh-and-lifetimes.md) | Base/member ctor/dtor store order, rebuilding C++ EH frames, inner-block destructor scoping, placement `new`, empty tags (incl. ones that look like double loads), global initializers/holders | 298 |
| [lessons/c2scope-and-scheduling.md](lessons/c2scope-and-scheduling.md) | MSVC `c2.dll` passes via c2scope (`Color`/`Spillcosts`, `RegAssign`/`OPENTERLOAD`, `HshBuildTable`/`CopyProp`, `AddrModes`/`IvOpt`/`Lopt`, `OptHashNode`, `OptFuncExpr` argument order, MI cast, literal `1.0f`), web splits, `c2force` seeds and `?A0x` rows, frame-slot sizes and dead-folded `&x`, barriers, `volatile`, `__restrict`, SIB re-keying | 649 |
| [lessons/control-flow-widths-and-fp.md](lessons/control-flow-widths-and-fp.md) | Integer widths, `add`/`sub` family, `_Interlocked*`/`strlen` intrinsics, switches (`FgLowerSwitches`), tail-merge, phis, EASTL idioms (incl. deque insert), `bool` result returns, `switch` for block order, backward walks, x87/SSE FP | 486 |
| [lessons/od-frames.md](lessons/od-frames.md) | `/Od /Ob1` stack slots (`[ebp-N]`), `static __forceinline` right-to-left arg eval, lexical `{ ... }` child blocks, byte-flag packing, dead frame padding, 16-aligned class locals, by-value union temps, implicit conversion temps | 90 |
| [lessons/stop-early-and-retries.md](lessons/stop-early-and-retries.md) | Exact-size 1–4B triage, retry-gating rules, verified stop-early pass walls, refuted-wall caution (`0x00423320`/`0x00423160`, four round 6 walls), scanning matched functions for a byte pattern, non-equivalent probes, historical attempts | 130 |
| [lessons/validation-and-workflow.md](lessons/validation-and-workflow.md) | Guarded-experiment safeguards (`source_guard`, `target_preflight`, `run_ledger`), `triage_signatures`, R49 batch audits, vtable/RTTI `/GR-` checks, local tool limits, PR body steering list, archive import rules, historical PR 199–207 tables | 669 |

## Start every run

1. Inspect checkout status and ownership before switching branches; fetch `upstream` and read current `AGENTS.md`,
   `docs/codegen.md`, and `docs/matching.md`.
2. **Verify function claim ownership before work begins:** run `tools/contrib/task.py --list` and `task.py <va>`,
   and check current public claims and all open PRs (titles, bodies, and paginated file lists/diffs).
3. Start a fresh branch from `upstream/main`; never discard shared tools/lessons/archives/evidence or add commits
   to an existing ready PR.
4. Start each candidate with `tools/contrib/check.py <va> --dry-run` on unchanged production source (an unchanged
   match absent from the baseline manifest is valid progress, e.g., `0x0107e7a0`).
5. Inspect native entry registers, arguments, return cleanup, ordered targets, and nearby source before editing.
6. **Preflight-screen out non-scorable targets before rostering body-only work:**
   - Anonymous-namespace symbols (`?A0x…@@`, scratch path hash breaks frozen symbol binding: `0x00538a00`,
     `0x009dd6a0`, `0x0091cc60`) and same-file `__asm` routes (`0x00dd8e30`). A `c2force` row can't name `?A0x`
     either; moving only the function to a named class outside `namespace { }` lifted that at `0x009c8a90`
     ([c2scope-and-scheduling](lessons/c2scope-and-scheduling.md)).
   - Out-of-slice `/GL /LTCG` custom static ABIs (~18 unresolved VAs, e.g., `0x00609e50`, `0x0086b360`,
     `0x00b53940`, `0x011f13c0`).
   - Fingerprint extent defects (`eb cc` truncated as `int3` `0x0081e230`; unsplit multi-function extents
     `0x007633a0`, `0x00da67c0`, `0x008bb550`) and standalone `.text$x` unwind funclets (`0x0120c9e0`..`0x012124d0`).
   - Rows with unchecked `AUDIT_*_MISMATCH` (`ARCH`/`FP`/`GS_MISMATCH`) flags: sweep the profile before declaring
     a body-only ceiling (`0x00729c60`, `0x0079b150`).
7. **Before retrying a previously failed function**, read [lessons/stop-early-and-retries.md](lessons/stop-early-and-retries.md)
   and gate the retry on what concretely changed (new out-of-body bundle, in-TU helper, steering permission, or
   different compiler/LTCG lane). Re-check a "proved" wall's premise and the pass it names: combined repair round 6
   matched four functions earlier notes called walls.

## Diagnose before experimenting

| Fresh symptom | First thing to check | Topic guide |
| --- | --- | --- |
| Small function has a large frame/size excess | Actual compiler and EH profile; compare native exception scaffolding | [abi-and-profiles](lessons/abi-and-profiles.md) |
| One or two register bytes differ around calls | Receiver, argument ownership, return type and cleanup before allocator theories | [abi-and-profiles](lessons/abi-and-profiles.md) |
| Caller uses EDI or another unusual receiver register | Same-TU static helper convention; establish it from both bodies | [abi-and-profiles](lessons/abi-and-profiles.md) |
| A same-TU static matches but its row can't bind (no caller in the file) | Write retail's real caller in the file, even unmatched; never invent a call elsewhere | [abi-and-profiles](lessons/abi-and-profiles.md) |
| Upstream `unmatched_check.py` flags a function after a header or layout fix ("no longer 0xNNN", "unplaced name") | Retail's offsets and call targets in that function; relabel wrongly named fields | [validation-and-workflow](lessons/validation-and-workflow.md) |
| `target_audit.py` says "disagree" on a call in a byte-exact match | The callee's address comment, which may predate the match; disassemble both addresses | [validation-and-workflow](lessons/validation-and-workflow.md) |
| Frame larger than retail's: temps retail packs into one slot take separate slots after a call that receives a local's address | `c2trace il` for the escaped temp's alias set; `__declspec(noalias)` on that callee's declaration (not for virtual calls) | [c2scope-and-scheduling](lessons/c2scope-and-scheduling.md) |
| Frame smaller than retail's, or a local shares a slot (or a register) where retail keeps it apart in memory | Each local's real size (struct layout, a missing tail field); a dead-folded `int z = 0; if (z) Touch(&x);` on that local | [c2scope-and-scheduling](lessons/c2scope-and-scheduling.md) |
| A function with `EA::AutoRefCount` members stopped matching after #995 (extra EH states, an inline constructor or destructor became a call) | Hand-written `AddRef`/`Release` on the member; let its own constructor and destructor count | [eh-and-lifetimes](lessons/eh-and-lifetimes.md) |
| Constructor stores are misplaced | Real base construction, member constructors, aggregate types and lifetimes | [eh-and-lifetimes](lessons/eh-and-lifetimes.md) |
| Retail reloads or pushes a stack slot just before an EASTL call, like a double load or a reused slot | Whether the callee reads its last stack argument (`ret N`): an empty `false_type` tag passed by value, `struct Tag { Tag() {} };` | [eh-and-lifetimes](lessons/eh-and-lifetimes.md) |
| Byte load/mask widens into a full register | Narrow assignment boundary and the actual return type | [control-flow-widths-and-fp](lessons/control-flow-widths-and-fp.md) |
| A full-width state read narrows too early | Separate the snapshot from boolean extraction | [control-flow-widths-and-fp](lessons/control-flow-widths-and-fp.md) |
| Virtual target register or load order differs | Named target plus precise barrier placement; also test one-expression calls | [c2scope-and-scheduling](lessons/c2scope-and-scheduling.md) |
| An argument push comes after a call where retail pushes it before (or a vtable load comes before the push) | `c2trace il` at each phase to find the `OptFuncExpr` pass; a plain deref of a call's result or an inline call in the argument list | [c2scope-and-scheduling](lessons/c2scope-and-scheduling.md) |
| Callee-saved pushes are grouped where retail interleaves each push with its own load | Narrow `volatile` copy of the argument placed before an existing `_ReadWriteBarrier()` | [c2scope-and-scheduling](lessons/c2scope-and-scheduling.md) |
| String scan differs only in a register or LEA | Existing compiler intrinsic versus a hand-written scan helper | [control-flow-widths-and-fp](lessons/control-flow-widths-and-fp.md) |
| Native uses `dec`, selected build uses `sub reg,1` | Actual per-row compiler/profile before rewriting the loop | [abi-and-profiles](lessons/abi-and-profiles.md) |
| Compilation succeeds but no function binds to the marker | Compiler-generated symbol and exact manifest binding | [eh-and-lifetimes](lessons/eh-and-lifetimes.md) |
| Helper matches but a previously matched caller regresses | Same-TU inlining and the caller's original source shape | [c2scope-and-scheduling](lessons/c2scope-and-scheduling.md) |
| Positional diff count explodes | Function length, symbol binding and instruction alignment | [validation-and-workflow](lessons/validation-and-workflow.md) |
| Scratch tool claims a multi-kilobyte extent for a tiny function | Exact fingerprint size and selected symbol | [validation-and-workflow](lessons/validation-and-workflow.md) |
| Fingerprint passes but a declaration looks suspicious | Masked target audit, ABI and complete object bounds | [validation-and-workflow](lessons/validation-and-workflow.md) |
| Retail passes an argument with `fld`/`fstp [esp]` or as an immediate where ours passes it another way | The callee parameter's real type: a float overload, or a value ID instead of an invented global's address | [abi-and-profiles](lessons/abi-and-profiles.md) |
| Retail alone has `push -1; push handler; mov eax,fs:[0]` and EH state stores | Rebuild the destructor/constructor from real bases and members with inline destructors; add `/GS-` to the row | [eh-and-lifetimes](lessons/eh-and-lifetimes.md) |
| Ours alone has a `__security_cookie` prologue/epilogue | First look for a mis-typed local array (a `char[12]` key that retail zeroes as three dwords, an overflowed `u8[8]` buffer) and fix the type; otherwise `/GS-` in that manifest row | [abi-and-profiles](lessons/abi-and-profiles.md) |
| Float return: retail spills through `movss [esp],xmm0; fld [esp]` (or `? 1.0 : 0.0` paths), ours folds to `fld [const]` | One float result variable assigned on every path and returned once, or `return c ? 1.0f : 0.0f;`; use float-typed constants where retail loads `fld dword` | [control-flow-widths-and-fp](lessons/control-flow-widths-and-fp.md) |
| The fingerprint extent ends past `ret` with another function's code (a second body, or `int3` padding plus a `jmp` thunk) | Data, not source: record a `data:` note and stop | [validation-and-workflow](lessons/validation-and-workflow.md) |
| Float code shape differs (x87 vs SSE, `ucomiss`, constant-load order) with an otherwise identical body | Row flag sweep: add `/arch:SSE`, `/arch:SSE /fp:fast` or `/fp:fast`, or drop `/arch:SSE` | [abi-and-profiles](lessons/abi-and-profiles.md) |
| Same instructions, but a tail block or loop body is laid out on the other side of a branch | Early `if (!c) return R;` or `if (!c) continue;` instead of a trailing `if (c) {...}`, or the reverse; if no `if/else` moves it, `switch ((int)c) { case 0: ... default: ... }` | [control-flow-widths-and-fp](lessons/control-flow-widths-and-fp.md) |
| Several failure paths jump back to one shared block (it looks like a `goto`) | Write the block inline at each failure site; `FgTailMerge` keeps the first copy and jumps back to it | [control-flow-widths-and-fp](lessons/control-flow-widths-and-fp.md) |
| Retail returns false with `mov al, <zero register>`, ours with `xor al, al` | One `bool ok = false;` assigned on every path and returned once, with no early `return` | [control-flow-widths-and-fp](lessons/control-flow-widths-and-fp.md) |
| Register swap (`esi`/`edi`, `ebx`/`ebp`) on cl 15.00 `/O2` | Check out-of-body return type / `sret` / by-value aggregate ABI first; then read c2scope `regmap.txt` and `rasim-blocks.txt` (`P`-weight edits before 0-goto equal-arm steering) | [c2scope-and-scheduling](lessons/c2scope-and-scheduling.md) |
| Scratch-register rotation (`eax`/`ecx`/`edx` shifted across calls or temps) | Inspect `RegAssign` cursor: hold/drop a live pointer across the temp, merge or split trailing calls, or reorder prologue stores / `OPENTERLOAD` | [c2scope-and-scheduling](lessons/c2scope-and-scheduling.md) |
| Tail-call `jmp` blocked or extra reload after lookup/store | Check same-TU escape analysis (define the helper in-TU) or narrow `__restrict` on the returned/output pointer | [c2scope-and-scheduling](lessons/c2scope-and-scheduling.md) |
| `STRAY_RELOC` on a global in `/vc71` or cl 15 | Change `extern` globals to TU-local `static` (and use `static __declspec(noinline)` for non-inlined TU helpers) | [abi-and-profiles](lessons/abi-and-profiles.md) |
| Missing `and esp,-8` stack realignment or unexpected `/GS` cookie on a struct local | Add `__declspec(align(8))` on the 64-bit local for `and esp,-8`; replace byte-array fields (`char[N]`) with scalar fields of the same size to drop `/GS` without `/GS-` | [abi-and-profiles](lessons/abi-and-profiles.md) |
| Float code still differs under `/arch:SSE` (`comiss`/`movsd`/conversions) | Extend the row flag sweep to `/arch:SSE2` | [abi-and-profiles](lessons/abi-and-profiles.md) |
| Switch emits a byte-index jump table, wrong table width, or binary-search mismatch | Separate `return` per case prevents byte-index narrowing (`FgLowerSwitches`); label grouping controls jump-table entries and index map | [control-flow-widths-and-fp](lessons/control-flow-widths-and-fp.md) |
| Destructible local spills the return value or blocks an unlock tail call | Scope the destructible local inside `{ ... }` so its destructor runs before the return load or tail | [eh-and-lifetimes](lessons/eh-and-lifetimes.md) |
| `/Od /Ob1` stack-slot offsets or SSE operand evaluation order differ | Use a local `struct Helper` with `static __forceinline` (right-to-left argument evaluation) and sequential/nested `{ ... }` child blocks before dead frame padding | [od-frames](lessons/od-frames.md) |
| `/Od`: every slot below a large class-type local is 8 bytes off | cl 15 16-aligns such locals where retail used 4: `__declspec(align(4))` (flagged) or the type-level form | [od-frames](lessons/od-frames.md) |

Historical notes can be wrong about both cause and direction (`0x00b33c70`, `0x00ae9150`); re-read fresh disassembly
before inheriting a prior conclusion. Always verify edit-region placement (`source_guard.py`) and marker binding
(`target_preflight.py`) before counting an experiment as tested — see
[lessons/validation-and-workflow.md](lessons/validation-and-workflow.md).

## Validate and submit

1. Freeze an explicit baseline SHA and capture its full manifest address set **before committing** new matches.
2. Run production `tools/contrib/check.py <va>` on every accepted target and remove stale nonmatching/partial notes.
3. Run `tools/ci/affected.py` and `tools/ci/gate.py` with the baseline `--keep` set (including `match/clones.txt`);
   require every baseline address retained and exactly the expected new passing addresses.
4. **Audit every masked operand independently:** direct targets, addends, globals/offsets, imports, non-relocated
   literal address words (`0x010cff30`), emitted vtable COFF extents/ordered slots, and RTTI prefix absence
   (`/GR-`, e.g., `0x00e8d770`, `cEditorPage`). Also check batch-level masked-identity invariants (matching
   float/string constant bytes and no symbol resolving to two retail addresses; R49). Do not treat a cast type
   as verified without native vtable proof (`0x00bda000`).
5. Review virtual slots, receivers, argument order, returns, stack cleanup, and complete object bounds
   (fingerprints do not validate declared struct bounds, e.g., `0x00c82ea0`).
6. Run `tools/ci/asm_check.py <base> HEAD`, `git diff --check`, and `prepublish_paths.py`.
7. Publish the batch's matches in one PR. Name each steering construct in one line of the PR body and say what it
   does in the ABI note. Hold no match: state any `readability.py` warning, such as a new raw-offset cast, in
   the PR body ([KIT-ADDON-POLICIES.md](KIT-ADDON-POLICIES.md) P5, 2026-11-29 and 2026-11-30).
8. Recheck live claims and open PR file lists (paginated) before marking ready, and re-verify after any rebase.

Full validation case studies, rotation/queue rules, local environment/tool limits, and historical PR 199–207
artifacts live in [lessons/validation-and-workflow.md](lessons/validation-and-workflow.md).
