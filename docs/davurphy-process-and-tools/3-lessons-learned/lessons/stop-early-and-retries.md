# Stop-early pass walls, retry gating, and historical unsuccessful attempts

Back to [Spore matching field guide](../MATCHING-LESSONS.md). Read this before retrying a previously failed function or when a candidate stalls at exact retail size (`icount +0`) with 1–4 diff bytes.

## Historical unsuccessful attempts

Use these reports to avoid replaying the same trials unchanged. Each listed attempt ended without
a match; later resolutions leave that evidence intact. The [archive index](../matching-attempts/INDEX.md)
records current outcomes and the complete source/flag contexts.

| Address | Historical residual / tested limit | Later R9 resolution |
| --- | --- | --- |
| `0x00b38140` | One SIB-order byte after seven rounds | Mixed named-vector count and owner-member store |
| `0x00d1c090` | Two virtual-target-register bytes after six rounds | Actual two-argument key-event contract |
| `0x00aa1cc0` | 108-byte scratch form with six register differences | Real curve/vector copy construction and iterator result |
| `0x00ed02c0` | 98-byte constructor versus retail 95; store ordering | Actual three-base construction and nonthrowing destruction |
| `0x0107e890` | 53-byte writer constructor with vtable/zero scheduling residual | Real hkBool member initialization |
| `0x01080730` | Returned hkBool stores versus CL materialization | Common class-valued result assigned in both branches |
| `0x00802ff0` | OnToggle bool-to-int EAX/ECX residual | Actual bool visibility argument and direct negated predicate |

The first pass also left `0x00a4a3c0`, `0x00e8d770`, `0x006abe00`, `0x00970740` and `0x00a460b0`
unsolved. R9 subsequently verified all five through source-backed control flow, real ownership, intrinsic
and call-contract corrections. Their original `ten-results.md` and
address-prefixed reports remain historical failures, not proofs of source-level impossibility.

**What broke prior stalls in the 2026-11-25..28 retry batches (157 functions matched after earlier
`no_match` attempts):** the highest-yield breakthroughs were not more body micro-spellings, but
(1) fixing an out-of-body declaration, return type, `static` linkage, or flag profile (`0x00b2c2a0`,
`0x0107f050`, `0x0107f250`, `0x0065f820`, `0x00426e30`), (2) acting on a specific c2scope pass
diagnosis (`RegAssign` cursor `0x00656830`, `OPENTERLOAD` `0x00645510`/`0x00883a30`, `HshBuildTable`
`0x0075a900`, `CopyProp` `0x0083d140`, `Lopt` `0x00838b90`), (3) restoring an EASTL or `/Od`
`__forceinline` helper idiom (`0x00423160`, `0x00501a10`, `0x006de3f0`), and (4) narrow flagged
steering (`__restrict` `0x0059cbd0`/`0x0059cd20`, 0-goto equal arms `0x00901c60`/`0x007206b0`,
`OptHashNode` `0x00629220`).

**Triage exact-size 1–4B near-misses carefully and gate retries on what actually changed.**
Across the 259 post-2026-11-25 unresolved functions (structured archive metrics; 318 unresolved across
1,757 total archived functions including `big5`), **181/259 (69.9%)** already reached exact retail size
(including `>=22` at exact size with `<=4` unmasked diff bytes), and **154/259** ran `>=8` launches
(vs `105` `<8`, of which `80` were technical early stops). Once a function is already at exact size and
`icount +0`, remaining 1–4B diffs are frequently hard backend tie-breaks rather than missing source
statements — separate near-misses with a missing ABI/flag/idiom cause (high yield) from exact-size
backend-tie survivors (low yield unless c2scope shows a realizable edit). Gate retries on a concrete new
input — an out-of-body bundle, in-TU helper definition, steering exception, or different compiler/LTCG
lane — rather than re-rostering proven clean-only ceilings:
- `0x00e624b0` (9 attempts): c2scope `rasim-want` proved **0/105** clean source edits exist at 70B
  (`0/14` singles + `0/91` pairs).
- `0x0081f020` (3 attempts, 188/188B, 77/77 insns, `Color` gap `this=36` vs `w=37`): a *clean-only*
  ceiling (`rasim-want` still lists 21/178 single edits, and 0-goto equal-arm steering was not tried).
- `0x00931c10` (3 attempts, proven equivalent L1): VC9 SP1, VC9 RTM, `/Ox`, and `/GL /LTCG` are all
  byte-identical (87B, 1B `JE` diff); do not retry under cl 15.00.
- `0x00a187f0` (87/93B): `Gopt` folds `it=end` and cl 15.00 refuses tail-call `jmp edx` when `&key` is
  passed to an out-of-TU `LowerBound` — retry only with an in-TU helper definition (as at `0x00615330`)
  or a closed `{ ... }` scope + `__restrict` receiver (as at `0x0059cbd0`/`0x0059cd20`).

A size within a byte of retail does not by itself mean close: `0x00f8fe60` is 6,760 B against 6,759 with 73 extra
and 74 missing instructions (`repair-comb6-20261208-00f8fe60`). Judge closeness by the extra/missing instruction
runs, not the size.

**Recurring observed pass walls to recognize early and stop on (instead of burning launches):**
- **Unsteerable `RegAssign` `ROT` picks:** no live values across the comparison to occupy `eax`/`ecx`
  (`0x0076f540`, `LessPage`, 47/49 unmasked, `t87` pick 1 `ROT eax` vs `edx`), or cyclic `rasim-scratch`
  constraints where shifting earlier picks breaks later picks (`0x0062f920`, `Shutdown`, 200/200B,
  152/156 unmasked — check `rasim-scratch` feasibility before burning launches).
- **cl 15.00 CSE of `0.0f` across arms and `/fp:fast` offset/operand canonicalization:** `0x00e5aff0`
  (6 attempts, 167/167B, 134/136 unmasked plus 3B constant-pool reloc shift at `107..109` — `_mm_store_ss`
  breaks CSE at the cost of +10B 16-byte stack alignment); `0x009b8fd0` (3 attempts, `/fp:fast`
  canonicalizes `[_this+0x108]*[_this+0x20]` even through separate `__restrict` bases, barriers cost +4B
  each; corroborated by `0x009dbd50`); and `/O2 /fp:fast` `addss` dst-operand ties (`0x00b35bf0`).
- **Preheader `OPENTERLOAD` of `__imp__` vs stack parameter (`0x00836740`, 263/263B, 234/235 unmasked
  plus 4B reloc shift `[117..120]` vs `[113..116]`):** all 33/33 vars match; `pStrstr`, `_ReadWriteBarrier`,
  and volatile bucket loads do not reorder them.
- **Cold-block ordering (`LgRemoveBreakBlocks1`, `0x00dc4f90`, 5 attempts, 149/149B, 110/113 unmasked,
  `icount 59/59`, `regmap 22/22`):** cold-block order persisted across both structured loops and R35 `goto`
  controls (not proven solvable with `goto`).
- **Other observed cl 15.00 `/O2` & `/Od` walls:** `AddrModes` folding `&p->count` into `[ecx+4]`
  (`0x013c9f70`, `0x013c9f40`); unconditional `LoptLinearFunctionTestReplace` (`0x007eb3b0`, persists under
  `/O1` and `/O2 /Os`); equal-arm steering fold failure (`0x00fee3d0`, +5B unfolded guard); `/Od` non-POD
  rvalue-to-`const T&` `tv` temporary spills (`0x0041e6a0`, matching `0x00421bf0`); `/Od` outer-`this` slot
  placed after inline temps (`0x00435a10`), virtual-call vptr-before-`this` load order (`0x00830910`,
  `0x00835fa0`), and fixed right-to-left `arg2`-before-`arg1` order (`0x004a18b0`); and standalone COMDAT
  targets requiring out-of-body symbol binding (`0x005a6e00`, `?SseClamp01@@YAMM@Z`).
- **`OptFuncExpr` pass 1 vtable-before-push order (`0x007f6a60`, 229/229 B, `c2force bdiff=4 rdiff=0`):** two
  rounds of IL evidence (about 30 probes: class-type arguments, receivers, barriers) never moved the vtable load
  after the argument push. A slot-0 virtual call loads the vtable pointer through a different IL form; that weak
  lead is untested (`repair-comb6-20261208-007f6a60`).
- **Register-only residuals that need a zero-cost extra web (`0x008b9400` and `0x00728c90`, both
  `c2force bdiff=18 rdiff=0`, parked after two closers each):** every copy or live value tried was merged back by
  SubsumeGlobregs or cost an instruction retail lacks ([c2scope-and-scheduling](c2scope-and-scheduling.md);
  `repair-comb6-20261209-008b9400`, `repair-comb6-20261209-00728c90`).

**Always scope a wall to its tested spellings and re-evaluate when a sibling lever lands.** For example,
`0x00423320` stopped on 2026-11-26 as a `/Od` dual-NaN `addss` `semantic_blocker` citing sibling
`0x00423160` — which then matched cleanly two days later via `__forceinline Helper::Add3(a,b,c)`.

**Re-check a "proved" wall's premise and name its pass (combined repair round 6, 2026-12-08/09).** Round 6 matched
four functions that earlier notes called proved walls or permanently blocked:
- `0x00945ed0`: the shared retry block needed no `goto`. Written inline at each failure site, `FgTailMerge` turns
  the later copies into backward jumps.
- `0x00885010`: the BuildAddr (address-mode) wall assumed `size` had three uses. One of them was an EASTL `false_type` tag
  sharing `size`'s spilled slot.
- `0x00a656b0`: the `xor al, al` against retail's `mov al, bl` went away with one `bool ok` result assigned on
  every path.
- `0x00826960`: the "push sinks past the call" wall was `OptFuncExpr` pass 2 reacting to a plain deref of the
  call's result.

Two earlier diagnoses also named the wrong compiler pass, so their proofs tested the wrong thing. `c2trace il`
dumps at each phase showed that `0x007f6a60`'s vtable-before-push order comes from `OptFuncExpr` pass 1 (not
GlobalOptimize) and `0x00a656b0`'s `xor al, al` from LoFinalLower (not LateGlobalOptimize). Before stopping on a
wall, check the premise it rests on (use counts, which argument is which, the callee's `ret N`) and dump the IL at
each phase to find the first pass where the difference appears. Evidence: `repair-comb6-20261208-<va>` for each
address; the levers are in [c2scope-and-scheduling](c2scope-and-scheduling.md),
[control-flow-widths-and-fp](control-flow-widths-and-fp.md) and [eh-and-lifetimes](eh-and-lifetimes.md).

**Measure a suspected cause with a probe that is not equivalent (and never publish the probe).** At `0x00760450`
(`RendererImpl::Render`, 1,647 B, unmatched), `if ((unsigned)mViewers[0] < 1u) return;` in place of the null test
kept the compare out of the zero constant's register web, and `c2force` on that probe left 3 differing bytes (the
compare itself) against 19 to 23 for the real source. So one decision holds the whole residual. The worker's
reading: cl 15.00's `CmdIdentifyImmedCandidates` joins any `== 0` compare to the zero web, and BlockSplitsOne does
not split that web because `edi` and `ebx` are free across the `Mutex::Lock` call. None of 14 equivalent spellings
(equal arms, inverted test, `switch`, wrapper copy, `volatile` read, 2-use zero-offset) moved it (combined repair
round 5, w07; `repair-comb5-20261208-00760450`). A probe like this gives a retry a target; it is not a proof that
no source reaches it.

**Look for the residual's byte pattern in matched functions first.** Scan retail `.text`, restricted to functions
with a manifest row, for the pattern, then read the matched sources. For `0x00a656b0`, `mov al, bl` before the
pops and `ret` gave 577 hits; keeping functions whose `ebx` is written only by `xor ebx, ebx` left 12, and four of
them share the `bool ok` shape that matched (`run-comb6/c03/shared/find_movalbl.py`). The scan is cheap but does not
always find one: for `0x00826960` the pattern had 6 sites in the whole image and the only comparable one was
unmatched, and for `0x008b9400` all 13 hits were in the function itself.
