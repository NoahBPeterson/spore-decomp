# Integer widths, intrinsics, control flow, EASTL idioms, and floating point

Back to [Spore matching field guide](../MATCHING-LESSONS.md). Read this for integer width/masking, `_Interlocked*`/`strlen` intrinsics, `add` vs `sub` canonicalization, switch/branch/tail-merge layout, phi-shaped expressions, EASTL idioms, backward array walks, and x87/SSE floating-point codegen.

### Preserve the required integer width

**Recover a wide value before tuning its component operations.** At sound-resource callback
`0x00abe440`, the native UInt64 reader establishes one eight-byte ID at description+0x10; the
factory caller establishes four cdecl arguments, a full-EAX record count and 16-byte output stride.
An unsigned 64-bit snapshot and all-ones sentinel comparison, with the zero result initialized before
the snapshot, match all 52 raw bytes. Keeping that result order with two scalar words retains a
two-byte AND-operand residual; moving result initialization after the wide snapshot retains three
differences. An independently tested aggregate output copy also matches, so the evidence supports
the value boundary without proving a unique original spelling. Use explicit prefix/record views
when the full class is unknown, preserve the untouched trailing word, and audit their offsets and
stride. See the [successful report](../matching-attempts/00abe440/2026-11-11-r10-phase2-00abe440-2/artifacts/report.md)
for the contrasting controls and native reader/caller evidence.

**Full-width snapshot before boolean extraction.**
`cGameTimeManager::SetTimeFlowRate` (`0x00b322c0`,
[`PR 194`](https://github.com/NoahBPeterson/spore-decomp/pull/194)) was 294 bytes against retail's
295. This spelling preserves the full-width saved-state read:

```cpp
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

unsigned pauseState = mCachedPauseState;
_ReadWriteBarrier();
bool wasPaused = (pauseState & 1) != 0;
```

The barrier emits no instructions. Under `/O2 /MD /Gy /TP /arch:SSE /GS-`, all 295 bytes matched;
all 12 affected functions passed and all 15 masked call/global targets agreed. Volatile variants were
not interchangeable: some retained the 294-byte form; others grew the stack reservation from `0x10`
to `0x20`. A matching prefix is insufficient. The old handoff's “invariant allocation artifact” claim
is superseded by this result.

**Narrow assignment before return.** The nine-byte `cGameTerrainCursorView::GetFlag` at `0x00e8d760`
([`PR 205`](https://github.com/NoahBPeterson/spore-decomp/pull/205)) matched with:

```cpp
char cFlags = (uint8_t)mpObject->mFlagByte;
cFlags &= 1;
return cFlags;
```

The compound assignment preserves byte-width load/mask operations. `return (char)(cFlags & 1);`
widened/sign-extended into EAX and produced 11 bytes. Changing only the return signedness did not
solve it; the plain compound assignment avoided the unnecessary volatile alternatives. All nine raw
bytes, field offsets and the AL/plain-return contract were checked; there are no masked operands.

**Explicit mask versus narrowing cast.** `FormatSize8`, `0x011ffa70`
([`PR 207`](https://github.com/NoahBPeterson/spore-decomp/pull/207)), matched all 28 bytes under its
existing `/vc71 /O2 /MD /Gy /EHsc /TP /arch:SSE` profile with:

```cpp
u32 r = 0;
if (d->mStride1_4 < 4)
    r = ((fmt >> 8) & 0xff) * 8;
return r;
```

Initializing the result before the guard fixed the extent but left three register bytes different.
Replacing `(u8)(fmt >> 8) << 3` with the explicit mask resolved them. Staged assignments, inline
byte-return helpers and barriers did not. The verified combination used both changes. Check the
unsigned guard, EAX return and caller cleanup as well as the full raw bytes.

A signed byte-sentinel comparison can also change constant sharing while storage stays unsigned.
At `WinSlider::OnFocusChange` (`0x00983f50`), comparing
`static_cast<signed char>(hi) != -1` instead of `hi != 0xff` prevents a shared AL constant and
restores native virtual-target/store scheduling; all 59 raw bytes match. The existing `hi = 0xff`
store remains unchanged. Signed/unsigned comparison and store controls isolate the comparison,
and all 256 byte values preserve the predicate on the selected MSVC target. Keep unsigned storage
when its other uses require it; do not compare an unsigned promoted byte directly to `-1`.
See the [controlled report](../matching-attempts/00983f50/2026-11-11-r15-r15_agent_5-00983f50-1/artifacts/report.md).

These are compiler- and source-specific width boundaries to retest, not universal rewriting rules.

A packed word's byte view can also preserve the native test width. At `0x011ffae0`, a local
word/byte union used to inspect selector byte 1 emitted `test ch,ch` and matched all 31 raw bytes
under the unchanged VC7.1 profile. The word mask emitted `test ch,0xff`; shift-and-narrow controls
grew the function. Preserve the complete packed value for its other consumers and verify the
object representation for the target compiler. See the
[controlled report](../matching-attempts/011ffae0/2026-11-11-r13-agent_4-011ffae0-1/artifacts/report.md).

Check narrow allocation-size fields in emitted deleting helpers too. Factory `0x010e6a30` already
matched when its helper exposed a signed `hkInt16 m_memSizeAndFlags` scaffold: it emitted `movsx`
where native used `movzx`. The canonical header independently declared the field `unsigned short`.
Correcting the shared field and allocation-size cast restored the complete 40-byte helper while
retaining the factory match; the reference count remains signed. This is separate from the factory's
no-EH profile fix. See the
[factory/table report](../matching-attempts/010e6a30/2026-11-11-r13-agent_5-010e6a30-1/artifacts/report.md).

Compare the multiplier as well as the ADD/SUB correction in signed constant division.
At `HighlightVec::Clear` (`0x005af1c0`), native's `0x77777777` multiplier and subtraction
encode division by **negative 60**; the source's `0x88888889` and addition encoded positive
60 and advanced the end pointer instead of clearing the range. Correcting the divisor
matched all 60 bytes. The old register-only explanation had missed four constant bytes.
See the [guarded arithmetic and native contract evidence](../matching-attempts/005af1c0/2026-11-12-r29-r29_a07-005af1c0-1/artifacts/report.md).

### `add` vs `sub` negative-constant canonicalization family

**A branchless two-constant ternary select emits `add reg,-N` where every arithmetic spelling canonicalises to `sub`.** At `0x008ac070` (R28, fnt `RoundToHalfGrid`), retail's `add eax,-0x20` survived a decade of constant spellings because cl 15 canonicalises any source-spelled negative-constant add to `sub eax,0x20`; the winning shape is the two-constant select `r = (d > 0) ? 0x20u : 0xffffffe0u;`, whose synthesized select lowering keeps the negative constant as `add`. A fresh RTM-vs-SP1 comparison (receipts archived in the attempt) found both packages **byte-identical** for this function and its control — the add/sub family residuals are source-shape differences, not compiler provenance. See the [archived report](../matching-attempts/008ac070/2026-11-12-r28-r28_a06-008ac070-1/artifacts/report.md).

**A two-sided range check on a pre-widened 32-bit value merges to `add reg,-bias`; on a 16-bit value it stays `lea`/`cmp r16`.** At `0x008f3a10` (R28, CSSParser `CharStream::Match(digit)`), retail's `add ecx,-0x30` comes from `int t = ch; if (t >= 0x30 && t <= 0x39)`, while every spelling of `(unsigned)(ch - 0x30) <= 9` on the 16-bit `wchar16` keeps the `sub`/`lea` forms. The identical idiom exists in the matched EA::Text lexer instantiations (0x8956c0/0x895770/0x8d4ea0) — mining the matched corpus for the instruction family found the shape. See the [archived report](../matching-attempts/008f3a10/2026-11-12-r28-r28_a08-008f3a10-1/artifacts/report.md).

**A fused cast-expression element step canonicalises to `sub`; the same step as a standalone typed pre-decrement emits `add`.** At `0x0095fc50` (R28, `Window::FindChild`), `r = (Window*)((int*)r - 1)` gave `sub eax,4`; spelling it as `int* q = (int*)r; --q; if (q == 0) ...; r = (Window*)q;` — the decrement sequenced as its own statement, tested while still `int*`-typed — emits retail's `add eax,-4`. Third member of the add-vs-sub family above; try statement structure before suspecting the compiler. See the [archived report](../matching-attempts/0095fc50/2026-11-12-r28-r28_a07-0095fc50-1/artifacts/report.md).

**A bool-temp materialised closed-range test fuses to `add reg,-bias; cmp reg,1; jbe` where every spelled arithmetic or switch form degrades to two compares.** At `0x00c8fbb0` (R47, `cTribe::UpdateRoboTribeness`), retail's `add eax,0xfe9ab3ff` guarded the mode pair `(0x1654c01, 0x1654c02)`; seven arithmetic/switch spellings canonicalised or fused to two compares, and the earlier family shapes (two-constant select, typed pre-decrement) do not fit a compare feeding on a call result inside a looped function. `int mode = (int)FUN(); bool inRange = (mode >= A) && (mode <= A+1); if (inRange) return;` makes the backend synthesise `(unsigned)(mode-A)<=1`, keeping the imm32 ADD byte-exact in the full production context. Fourth member of the add-vs-sub family; the same spelling is the lead for the two unmatched sibling two-case ADD sites (`0x00ad21b7`, `0x00b3986d`). See the [archived report](../matching-attempts/00c8fbb0/r47q5b-00c8fbb0-a2/).

### Preserve the compiler intrinsic boundary

`HTTPMultipartRelatedPostBodyStream::GetContentTypeString`, `0x0060c730`
([`PR 207`](https://github.com/NoahBPeterson/spore-decomp/pull/207)), had one LEA base-register byte
different in an otherwise 66-byte body. Replacing `InlineStrlen(pBoundary)` with `strlen(pBoundary)`,
using the file's existing `#pragma intrinsic(strlen)`, matched under the existing flags. The previous
hand-written scan had the same intended behavior but produced different register allocation. Check the
intrinsic spelling before treating such a residual as fixed register allocation. All 22 module rows
passed; the literal string, its end-pointer addend 28, both string-method targets and the virtual
boundary getter's receiver/return contract were audited separately.

A one-byte call-length discrepancy can be a missing import declaration. At `SetFp`
(`0x00a206c0`), the fresh native call used the CRT IAT while the declared external
compiled as a direct relative call, shifting the branch displacement and total size.
Adding `__declspec(dllimport)` to both existing `_controlfp` declarations matched
without changing the body or flags. Verify the exact PE import and IAT operand,
including distinctions such as `_controlfp` versus `_controlfp_s`, before changing
control flow. The cdecl arguments and cleanup were already correct; this was an
import/linkage declaration repair. See the [controlled report](../matching-attempts/00a206c0/2026-11-11-r19-r19_a07-00a206c0-1/artifacts/report.md).

Equivalent discarded-result atomic operations can still lower differently. Writer-lock cleanup
`0x006abe00` matched all 24 bytes by retaining `_InterlockedExchangeAdd(state, -1)` and using
`_InterlockedIncrement(served)` for the second counter. ExchangeAdd(+1) on the second counter
produced the same two locked operations but a different setup order. The guard, lock offsets and
release order were established from EH parents and acquisition paths; both results are unused.
Check the real increment/add boundary before attributing a scheduling residual to the compiler
version, and preserve atomic width, ordering and observable result semantics.

The same intrinsic boundary recurs across EA atomic refcount releases: calling
`_InterlockedDecrement(rc)` followed by an inline `_InterlockedExchangeAdd(rc, 0) < 1` check
(rather than a helper wrapper `Decrement()` or `_InterlockedExchangeAdd(rc, -1) - 1`) restores
the native pointer-before-`-1` register load order (`ecx`/`edx`) and `add reg, offset` pointer
formation (`0x005fe1d0` `cSPUIIDCollector::Shutdown`, `0x00690120` `cJob::Release`,
`0x006f4450`, `0x007b64f0`, `0x00fad4f0`).

Preserve separately evaluated decrement expressions in ordinary reference-count code.
At `cSplitDrawImpl` cleanup (`0x007a09f0`), this spelling matches the native ADD encodings:

```cpp
int n = mnRefCount - 1;
mnRefCount = mnRefCount - 1;
```

Forwarding `n` into the store leaves four differing bytes under the same final hierarchy and flags.
The unoptimized native Release helper at `0x00453540` independently reloads and decrements the
count for its store, supporting the repeated expression. Volatile updates did not solve both
inlined sites. The [controlled return-pass report](../matching-attempts/007a09f0/2026-11-11-r16-cleanup-007a09f0-2/artifacts/report.md)
separates this expression-ownership correction from the required table, layout and RTTI repairs.

### Test boolean, branch and store-shape interactions

For mission checks at `0x00c470a0`
([`PR 199`](https://github.com/NoahBPeterson/spore-decomp/pull/199), 67 bytes), the winning combination
removed the old barriers and named both each flag predicate and each virtual-call result:

```cpp
u32 shifted = mFlags >> 1;
bool requiresFirstCheck = (shifted & 1) != 0;
if (requiresFirstCheck) {
    bool accepted = v12C();
    if (!accepted)
        return false;
}
```

The second half repeats the shape for bit 2 and `v130`. Together they resolved register choices and
the second byte-register test encoding; all 55 module functions passed. Test the interaction rather
than assuming a negative trial remains negative after a lifetime change.

The 47-byte accumulator callback at `0x00ec00e0`
([`PR 205`](https://github.com/NoahBPeterson/spore-decomp/pull/205)) needed a local float and an
explicit store in both comparison arms:

```cpp
float value = *acc + dt;
if (value > *g_p3) {
    *acc = value;
    EXT(FUN_00b3d300()).v1(noun);
} else {
    *acc = value;
}
return 1;
```

This let cl place the common store after the comparison and before its branch, exactly as retail.
Named-bool/barrier variants grew the function. The threshold's actual `3.0f` reference and both call
contracts were audited; all 17 affected functions passed. This is a verified source shape, not a
recommendation to move memory accesses without checking native order and aliasing.

One added or removed temporary can decide cross-jumping, not just registers. At `0x00c9fe40`,
returning `? 1 : 0` from both case tails instead of `return 1`/`return true` supplied the one
result temporary whose IL rotation blocked tail-merging, reproducing retail's duplicated virtual
calls with a shared `xor reg,reg; cmp; setcc; mov al,r8` epilogue — every direct-bool spelling
folded. Symmetrically, at `0x00c9f250` a `static inline` element-fetch helper called at repeated
fetch sites restructured the temp nodes enough to flip `this`/`count`/index register ownership
where eleven loop spellings were byte-neutral. When spellings stall, add or remove exactly one
temporary via expression shape (ternary result, inline helper, named local) and re-measure.

At `/Od` with `/Ob1`, an inline function's constant arguments bind to registers and stay
unfolded. At `0x004615e0`, retail built two bitfield masks through `mov ecx,0x29; and ecx,0xff;
shl ecx,8` — a `static inline` whole-value builder called twice as call arguments kept the
mask/shift sequence alive and placed the two results in the right `[ebp-N]` slots via
right-to-left argument evaluation, where every direct spelling constant-folded.

**The consumer decides the home of a cross-block bool: a value consumer enregisters it, a predicate consumer
gives it a stack home.** Corpus ground truth at `call eax; and al,1` sites (19 in retail): byte-exact
`0x01065b30` spells `bool shown=false; ... shown = ((vcall)&1); return shown;` and keeps it in `bl`
(`xor bl,bl`, no frame), while a predicate consumer (`if (visible) return;` after the join) always emits
the `push ecx`/`pop ecx` homing pair (R36 `0x005dfb40`: g4 shape is `push ecx` + retail body verbatim +
`pop ecx`). If the residual is exactly that homing pair, change the consumer spelling, not the producer.
See the [archived attempt](../matching-attempts/005dfb40/2026-11-15-r36-r36a11r-005dfb40-1/artifacts/work/scratch/r36a11r-005dfb40/report.md).

**A false return of `mov al, <zero register>` comes from one `bool` result assigned on every path.** Retail
`0x00a656b0` (`InitBucketsEx`) returns false with `mov al, bl` (`ebx` holds 0); our early `return false;` and
`return Init(...);` gave `xor al, al`. Writing `bool ok = false;` at the top, assigning `ok` on every path
(`if (want == 0x14) ok = Init(...); else if (Init(...)) { ...; ok = buf != 0; }`) and ending with one `return ok;`
matched byte-exact in plain C++ (combined repair round 6, #1067). The worker's reading: the false value is then a
copy of the zero register, not an immediate 0, so LoFinalLower (the late lowering step that rewrites `mov r, 0`
to `xor r, r` when nothing reads the flags afterwards) leaves it alone. A `bool ok = false;` kept with one early
`return Init(...)` merged `ok` into `bl` and came out 223 B. The shape came from scanning matched functions'
retail bytes ([stop-early-and-retries](stop-early-and-retries.md)); the `bool ret = false` lesson in
[eh-and-lifetimes](eh-and-lifetimes.md) (`0x00a57b60`, `0x005973a0`) is the same family. Evidence:
`repair-comb6-20261208-00a656b0`.

Removing a redundant early `return false` can be enough on its own. At `0x006ab120`
(`cPropertyManager::ReadResource`, 677 B, byte-exact in plain C++, combined repair round 4, #1056) the `je` at
`0x006ab393` kept the wrong target through five rounds (retail jumps to `0x006ab39b`, `mov al, bl`). Deleting an
inner `else { return false; }` and ending with `if (ok) propList->mModificationCount += 1; return ok;` gave
retail's target. The worker's reading: once the separate return is gone, GlobalOptimize jump-threads the
`ok == false` path to the common exit. Evidence: `repair-comb4-20261208-006ab120`.

**Re-test the variable instead of keeping a flag for the same condition.** At `0x00aa5de0`
(`cParticleForceCommand::Execute`, 989 B, byte-exact, combined repair round 4, #1056) the source set
`bool needPreset = true;`, cleared it when `--cnt != 0` after finding the `attractor` option, and then tested it.
Testing the option pointer itself (`if (!rest)` after `--cnt; ++rest;`) removed the schedule difference around the
`hasAttractor` store at `0x00aa6080` in the first trial. The two tests agree because `attractor` takes at least
three arguments (our reading of its `OptionArguments` call). The match's other levers are in
[c2scope-and-scheduling](c2scope-and-scheduling.md). Evidence: `repair-comb4-20261208-00aa5de0`.

**Block placement follows the return/continue spelling.** In PR 380, two tail `if (c) { ... }`
blocks matched as an early `if (!c) return R;`. That reverses an earlier batch's lever, because these
natives return early. Two loop bodies (`EA::Audio::Eapd::inlet_free` `0x00a49990`, `outlet_free`
`0x00a49f20`) needed `if (!c) continue;` instead of a trailing `if` block. Read the native fall-through
layout and try both directions.

**A phi-shaped expression changes which backend decisions a value participates in — defeat fused test-folds and tail-merge target choices with value-category phis, not spellings.** Two R47 wins: at `0x0058a350` (`LoadModel`), SP1 folds a dead-after-test call result into `test eax,eax` under every guard spelling, but `SkinManager* s = M ? M->GetSkin(1) : 0;` makes the tested value a phi(call, 0) the fold cannot apply to, selecting retail's `cmp eax,ebx`; at `0x00b0f0c0` (angle-wrap), the else-if false-exit's `jbe` targeted a cloned cold tail under statement ladders, but collapsing the ladder into the return expression (`return ((r > g_pi) ? r-g_2pi : ((r < -g_pi) ? r+g_2pi : r)) * t + a;`) routed the no-change exit through the shared hot-arm store block, flipping the merge target backward. When a test/compare form or a merge target is the residual, try making the value a phi (ternary in the expression that consumes it) before id-key or scheduling levers. See the archived reports for [0x0058a350](../matching-attempts/0058a350/r47w2-a1/) and [0x00b0f0c0](../matching-attempts/00b0f0c0/r47c3-00b0f0c0-a1/).

**A single-byte branch-polarity residual can be an inverted operand *sense*, not a scheduling tie — read the branch target's block identity first.** At `0x00ce8ee0` (R34), a stale note chased `jne <call>` vs `je <skip>` through a dozen polarity/idiom spellings; the fresh agent read where `jne +0x5d` actually lands (the loop increment) and found the source's `visible` condition was inverted — one token (`!=` → `==`) matched 142/142. Every earlier trial had preserved the inverted sense, so no block-layout lever could ever work; the old difftest FAIL ("call #3 leaf differs") was the same logic bug leaking through. Before spending polarity levers, verify the branch target block and each operand's sense against the disassembly. See the [archived report](../matching-attempts/00ce8ee0/2026-11-14-r34-a06-00ce8ee0-1/artifacts/report.md).

### Preserve useful control-flow and data dependencies

**An explicit switch case can matter even when it returns the default value.** At
`0x00cf7a50`, VS2008 SP1 `/O2` compiled cases 0 and 2 plus a default into a 50-byte
dispatch. Adding `case 1: return kDefaultTerrainB;`, with the same value already
returned by default, retained the native successive subtract-by-one comparisons
and matched all 55 bytes. The mode/default behavior and three external constant
identities were preserved; production, all masked operands and affected coverage
passed. This is a codegen observation for the verified switch shape, not a reason
to invent unsupported cases. See the [accepted attempt](../matching-attempts/00cf7a50/terra3-00cf7a50-1/artifacts/report.md).

The 53-byte refresh gate at `0x00f21760`
([`PR 199`](https://github.com/NoahBPeterson/spore-decomp/pull/199)) needed a subtraction where
comparison-only forms emitted a compare or addition. Inside the verified object guards:

```cpp
uint32_t state = p->mState;
if (state) {
    state -= 0xa;
    if (state == 0)
        sub_f211f0(p + state);
}
```

The offset is zero whenever the call executes, but the defined unsigned dependency retains the
subtraction. Reading the tail-call flow also exposed a phantom second parameter: wrapper and helper
both have one stack argument, and the cdecl helper at `0x00f211f0` performs no argument cleanup.
Named `RefreshState` fields replaced raw member offsets.

For `0x00c82ea0`
([`PR 199`](https://github.com/NoahBPeterson/spore-decomp/pull/199), 93 bytes), one loop with explicit
column/row/face carries reproduced a nested 6-by-4-by-4 walk and its duplicated null checks. Initializing
counters in `face`, `column`, `row` order resolved scheduling. All 17 module functions passed.

Source review still found a bounds defect after the first typed version matched: its padding stopped
at `0x11c0`, while 96 records of stride `0x54`, starting at `0x50`, end at `0x1fd0`. The final version
uses the complete neighboring `cSimPlanetLowLOD_s00c8_30f0` view and its named pointer/flag chain.
That correction retained MATCH. A fingerprint does not validate declared object bounds.

**Switch lowering (`FgLowerSwitches`), tail-merge/duplication (`FgTailMerge`/`FgEarlyTailDup`), and
branchless select (`MscBuildQuestion`) respond to concrete statement structure:**
- **Preventing byte-index jump-table narrowing:** writing a separate `return` statement in each `case`
  instead of stacked fall-through `case` labels stops `FgLowerSwitches` from narrowing to a byte-index
  table (`0x00729430`, 160 bytes). Conversely, grouping case labels into shared return arms controls the
  jump-table entry count and byte-index map (`0x00e04450`, 4-entry table + 12-byte index map).
- **Binary-search switches and per-case dispatch:** `switch (FNV1_String16(...))` with per-case
  `if (fXX) { *out = *fXX; return true; }` matched retail's binary-search switch tree and `TailMerge`
  (`0x00817c40`), and dispatching inside each case rather than storing into a shared local matched
  `0x00572260` (`ShowTutorial`).
- **Controlling `FgTailMerge` and `FgEarlyTailDup`:** duplicating a small call+flag tail into both arms
  lets `FgTailMerge` share the post-push call (`0x00bc20e0`, `CityDisplayOwner::SetSubject`); a single
  `goto out` exit suppresses `FgEarlyTailDup` (`0x00d793e0`); and a `_ReadWriteBarrier()` after a guard
  keeps the guard ahead while `FgCodeMotion` duplicates the shared tail (`0x006ae4c0`).
- **A block that several later failures jump back to needs no `goto`:** write it inline at each failure site
  (`if (RetryJob(info, true)) bRelockOnly = true; else bOk = false; break;`). `FgTailMerge` keeps the first copy
  and turns the later ones into backward jumps, as in retail. This matched `0x00945ed0`
  (`HTTPClientImpl::WorkerThreadFunction`, 1,601 B, byte-exact in #1067, no `goto`), which earlier notes listed
  as permanently blocked. Evidence: `repair-comb6-20261208-00945ed0`.
- **When no `if/else` spelling moves a block, write the condition as a `switch` (steering):** the blocks of
  `switch ((int)cond) { case 0: ... default: ... }` follow the case list (`FgSortFlow`), where an `if/else` keeps
  them in place. At `0x0083bcd0` (`cArgumentSpec::ConstructSpec`, 2,682 B, combined repair round 5) retail puts
  the `else` arm and its loop set-up before the rest of the `then` path. Seven `if/else` spellings (direct
  condition, duplicated tail, pre-initialised flag, inverted test, `do { ... } while (false)`) all kept our order,
  which earlier rounds had called an FgDFOReorderLoopRecog/FgCodeMotion wall. `switch ((int)isOption)` gave
  retail's order and removed every layout difference (`c2force` `bdiff` 267 to 146 in one trial); `c2force`
  then closed it (#1063; `repair-comb5-20261208-0083bcd0`). Round 6 used the same form to put `0x00945ed0`'s
  not-cancelled block at the function's end (`switch ((int)(info->mbCancelCurrent || info->mbShouldQuit))`).
  Name it as steering in the PR body.
- **Which identical exit a tail merge joins follows source order:** a standalone `return true` block merges into
  the first matching `mov al,1; jmp exit` in the exit label's reference list, which keeps creation order (c2scope
  `docs/c2/il_fg.md` 7.2 and 7.5, `il_tuple.md` 6.6). At `0x01074bb0` (`UIHandler::HandleMessage`, clean, launch 1)
  moving a case that ends in `return true` to the top of the outer switch made the inner `default` join retail's
  copy. A sparse switch is laid out by case value (`layout.md` 3.2), so moving a case changes no layout.
- **Eliminating unwanted `cmov` (`MscBuildQuestion`):** spelling a float clamp/select as an explicit
  `if (*pf > *pg) res = pf; else res = pg;` pointer select eliminated `cmovae` cleanly under `/arch:SSE2`
  (`0x00c65b50`, `SetTLerp`).

**Match EASTL container and algorithm idioms directly instead of hand-unrolling loops:**
- **`eastl::vector::erase`:** snapshot `oldEnd = mpEnd`, assign `const pos = Copy(last, oldEnd, first)`,
  walk a separate loop cursor `p = pos` in `if (pos < oldEnd) do { ... } while (...)`, then
  `mpEnd -= (last - first); return first;` (`0x0059faa0`, `0x00663430`, `0x0070fa60`).
- **`eastl::insertion_sort_simple`:** `for (--prev; ...; --end, --prev) *end = *prev;` with a small
  comparator helper (`0x00692d20`, `0x006de3f0`).
- **`eastl::binary_search`:** `it != last && !Helper::less(key, it)` (`0x00660650`).
- **`eastl::list` `insert` / `splice`:** capture `val = &first.mpNode->mValue` before the node
  allocation (`0x007010b0`), and pass `LIter` by value with `LNode** ppPrev = &p->mpPrev` (`0x008fe6d0`).
- **`eastl::deque` `DoInsertValue` / `insert`:** write the function in EASTL's own shape before steering it.
  Pass and return iterators by value (the result is built in the return slot); copy the saved value member by
  member (a whole-struct copy became an SSE `movq`); keep EASTL's `operator++` store order (`mpBegin`, `mpEnd`,
  then `mpCurrent`); return `iterator(mItEnd, Decrement())` through a Decrement-tag constructor; and pass the
  empty `false_type` tag ([eh-and-lifetimes](eh-and-lifetimes.md)). This matched `0x00885010` and the unclaimed
  `0x00885610` (`EAMessage.cpp`) in 6 trials, after five rounds of steering had failed. The match kept
  `__declspec(noalias)` on the `moveForward`/`moveBackward` declarations from an earlier attempt, named as
  steering after review (combined repair round 6, #1067; `repair-comb6-20261208-00885010`, `-00885610`).
- **Plain C++ control-flow, container, and SSE idioms (`fresh99-20261202`, PR #888):**
  - **Dominated loop exit unlocks `MdmFlagUnsafeForStackPackParams`:** Rewriting `if (nExisting > 0) { do { if (j >= n) return; ... } while (i < nExisting); }` as `while (i < nExisting && j < n)` makes the loop-2 preheader reading `n` dominate the exit, marking `n`'s parameter home safe for stack packing so a later struct temp reuses `[esp+0x18]` (`0x0071ed30`).
  - **Merging cold paths into a single trailing cleanup unlocks shrink-wrapping:** Structuring `if (bAdd) { ... CloseHandle(h); } else { ... } LeaveCriticalSection(&mCS);` lets `cl` emit `pop esi` before `LeaveCriticalSection` prior to tail duplication (`0x00921bc0`). Likewise, assigning a local `float f` in `if/else` with one trailing `*out = f;` triggers retail's SSE float-merge + single-store tail (`0x00e6d180`), and `while (pType) { if (n >= max) return n; ... }` merges loop exits (`0x00e4ac90`).
  - **Explicit zero-delta switch cases preserve jump-table layout:** Including explicit `case 0: amount += 0; break;` entries keeps dense jump tables (5-entry and 3x3 nested tables at `0x00cfe820`) identical to retail; replacing manual `if`/`else` chains with `switch (id)` matches binary-search dispatch (`0x00e62700`).
  - **EASTL `bitset` proxy, `vector` sub-struct, and `fixed_hashtable`:** Modeling a flag word as an `eastl::bitset`-style proxy (`i & 0x1f` in ctor, `mnBitIndex & 0x1f` in `operator bool()`) reproduces retail's double `and ecx, 0x1f` + `neg/sbb/neg` (`0x00c322c0`); indexing through a `+4` `eastl::vector` sub-struct with inline `size()`/`operator[]` matches `0x00ffa690`; and factoring `fixed_hashtable_allocator::deallocate` + `clear()` anchors the member-dtor IV identically (`0x00ef9180`).
  - **Plain C++ SSE register coloring and frame slots:** Using `float d[3]` instead of three scalar floats restores a 12-byte stack temp (`sub esp, 0x14`) and spill slot (`0x00ac1970`); splitting lerp into `B.c = (B.c - A.c) * t; out->c = A.c + B.c;` prevents `c2` from folding the mul temp into the add (`0x00b35bf0`); and initializing `1.0f` before `0.0f`/`-0.2f` assigns `1.0f` first-fit `xmm0` (`0x009fee90`).
- **Plain C++ switch, jump-threading, and search patterns (`fresh99-neon-20261202`, PR #891):**
  - **Separate `case` arms vs combined fall-through labels:** Splitting `case 0: case 1:` into separate `case 0:` and `case 1:` blocks (`0x00925220`, `TraceHelper` ctor matching `kTraceTypeAlert`/`kTraceTypeAssert`) yields retail's `edx`/`ecx` register coloring in plain C++.
  - **Per-case local + post-switch copy suppresses null jump-threading:** Assigning each switch case's ternary into a per-case local `pTmp; p0 = pTmp;` and copying `pRepo = p0;` before `if (pRepo)` (`0x0091a7a0`, `AddDatabaseFile`) prevents `c2` from jump-threading the failed-allocation branch past the merge.
  - **Three-way compare (`-1/0/+1`) in binary search:** Writing `c = 0 / -1 / 1; if (c < 0) hi = mid - 1; else { lo = mid + 1; if (c == 0) ... }` instead of `continue` (`0x008bdf80`, `T2_FindSID`) lets `cl` jump-thread and place the cold arms past the epilogue.
  - **Nested `if/else` over `goto err;`:** Replacing `goto err;` with nested `if (m != 0) { ... if (m->base != 0) ... else { ff_free(m); m = 0; *out_err = ...; } } else { *out_err = ...; } return m;` (`0x008d10f0`, `tsi_NewCustomSizeMemhandler`) matches retail's `xor eax, eax` merged epilogue without `goto`.

**Never hoist an EASTL rbtree anchor into a local — fresh expressions defeat vc9sp1's null-root jump threading.** At `0x005d3100` (R25), a local `RbNode* anchor = Anchor();` made the best-so-far init and the null-root pre-check comparator the same SSA value, so the flow pass folded the null-root edge past the `cmp`. Writing the anchor as a fresh expression at each use (EASTL's own style) blocks the fold while CSE still coalesces it to one register; a census of all 21 retail rbtree walks shows the unthreaded guard is systematic. The same applies to every inlined `lower_bound`: `pNode` declared before `pResult`, no `&mAnchor`/`end()` locals.

**Cold-block placement of loop arms is still unsolved.** At `0x00ff9800` (`big20b-c2scope-20261129`) retail keeps
one path of the tool-entry loop inline and moves every other arm out of line before a later loop, jumping back to the
latch. Two loop shapes left every arm inline in source order. The archived `0x00dc4f90` and `0x0081e230` attempts
have the same problem.

### Model backward array walks from the actual array

Two more bounds corrections retained MATCH in
[`PR 207`](https://github.com/NoahBPeterson/spore-decomp/pull/207). Both original sources walked
backward from a global declared at the one-past-end address. Declare the real array and form its end
within that array instead:

| Function | Final declaration and starting pointer | Audited relocation |
| --- | --- | --- |
| `0x013cb260` | `unsigned long g_016e42a0[5]`; start at `g_016e42a0 + 5` | Base `0x016e42a0` + addend 20 = `0x016e42b4` |
| `0x013cb780` | `S8 g_015d07b0[2]`, eight bytes per record; start at `g_015d07b0 + 2` | Base `0x015d07b0` + addend 16 = `0x015d07c0` |

Neighboring source and native access ranges supplied the bounds. This preserves the encoded end
operand while making the pointer arithmetic valid for the declared object. A new global symbol can
change the COFF addend even when the native operand stays identical: update and rerun the operand
audit, including exact symbol, base target and addend. All six module rows passed after both fixes.

**Derived-pointer IV anchoring is asymmetric: down-shifted derivations move the anchor, corner-base
derivations do not.** At `SubtractEdges` `0x00a7cb00` (R36): spelling the walk pointer as `p = verts +
3*vertex` reading `p[0..2]` (corner-base) keeps the IV anchored at the plain derivation and sorts the
derived counter into the second store's SIB base, while every down-shifted spelling (`q = verts+1+3v`
reading `q[-1..+1]`, partial-use ranges) rebases the IV by one element and shifts every displacement.
Seven distinct corner-base spellings compiled byte-exact. When a derived-pointer form reproduces retail's
register choice but not its displacements, shift the derivation's zero point to the corner instead of
reordering reads. See the [archived attempt](../matching-attempts/00a7cb00/2026-11-14-r36-r36a01b-00a7cb00-1/artifacts/work/scratch/r36a01b-00a7cb00/report.md).

### Keep the reviewed floating-point helper and storage contract

The timer portion of `0x00b322c0` retained GLM's verified spelling:

```cpp
__declspec(align(8)) __int64 d = sBaseTimer.GetElapsedTimeFloat();
float f = (float)d * sBaseTimer.mfCoeff * mTimeFlowRate;
d = X87RoundToInt64(f);
mBaseTimeElapsed += d;
```

Use `match/include/sse_helpers.h`. A plain C++ cast called the truncating conversion helper rather
than reproducing retail rounding and stack reuse. No new emulator PASS was established for the final
PR 194 spelling; an older handoff's difftest PASS described an older version.

An integer bit-copy can also erase a required floating-point operation. In VC7.1
`hkVector4::isOk3` at `0x010812b0` (PR 210), `memcpy` lowered to an integer load, omitting the
native x87 load/store before testing the exponent bits. Assigning the component to the float member
of a local float/word union, then reading the word member, restored that roundtrip and all 54 raw
bytes under the unchanged profile. Treat this as evidence for the measured compiler and source
shape, not a portable aliasing rule. Independently verify the hidden `hkBool` result pointer, one-byte
store, returned pointer and `ret 4`; raw equality alone does not validate the declaration.

A **single-site `volatile` local read decides x87 multiply orientation where the double-scalar lever does not**. At `0x00ffda80` (R25, `/arch:SSE /fp:fast`), retail's `fld [esp]; fmul [kHundred]` could not be flipped by any double spelling (`(double)` on either operand, a `double` product local) — with two *memory* operands, cl 15 loads the constant pool first under `/fp:fast` regardless of operand type. Marking only the spilled local `volatile` (`volatile float fScale = ...`) forces its read to materialize as the leading `fld [esp]`. This refines the codegen.md §9.1 double-scalar guidance: that lever changes orientation when one operand is a register-resident scalar, not for two-memory multiplies; a retail-image census (3 sites) confirmed the local-first shape is otherwise produced only by plain all-float returns.

VC2008 x87 stack ownership can also depend on a source value's type and snapshot boundary.
At interpolation helper `0x00f31ff0`, preserving `float low = s->f60` before a virtual call
and naming `double scale = x->v34() - 3.0f` together restored the native 57-byte sequence.
The scale remains unrounded in an x87 register; the final code retains every native float
load/store width and arithmetic operation. Snapshot-only controls retained the wrong
`fxch`/`fmulp` stack operands; double-scale-only code lost the pre-call snapshot and shrank
to 46 bytes. This extends the compiler-specific double-scalar examples without justifying
arbitrary precision changes. See the [guarded controls and complete FP/ABI audit](../matching-attempts/00f31ff0/2026-11-12-r22-r22_a06-00f31ff0-1/artifacts/report.md).

**The assignment target of an x87 clamp decides its stack-death order: a fresh result variable (with an explicit final `else` arm) kills the deeper bound first; reassigning the live value discards the top first.** At `0x00abda70` (R36, Swarm `ShakeDescription`, `/arch:SSE /fp:fast`), the two-component random-range lerp kept `[v, h, l]` on the x87 stack and retail's `v>=h` arm ran `fstp st(2); fstp st(1)` (store the top into the dying lower bound, then overwrite with the kept bound) where cl 15 emitted `fstp st(0); fstp st(1)` for the identical `if (v >= h) v = h; else if (v < l) v = l;` spelling — in the *first* block only, while the second block's tail-duplicated-epilogue copy already produced the retail cascade. Spelling the first clamp into a separate `double res;` with an explicit `else res = v;` arm (`if (v >= h) res = h; else if (v < l) res = l; else res = v; out[0] = (float)res;`) is the only one of twelve controlled spellings that flips the death order to retail (ternaries, two independent clamps, nested if/if-else, reversed relationals, chained/comma assignments, negated conditions all fail or regress). Mechanism: when the arm's target is a fresh variable, the old top value is still live as the unselected `else` arm's source, so the compiler cascades it into the dying slot instead of discarding it. Same-function asymmetry is the tell that a spelling lever exists rather than a compiler-version wall. See the [archived attempt](../matching-attempts/00abda70/2026-11-14-r36a04-00abda70/artifacts/work/scratch/r36a04-00abda70/archive/report-brief.md).

**Under `/fp:fast`, the order in which locals are first assigned shapes a rebuilt sum, and separate `-=` lines set
the load order.** At `0x00e8c120` (`HandleSimulationUpdate`, clean, launch 9) retail computes `(x²+z²)+y²` but loads
the position members in the order z, x, y. One source order sets both, so no single spelling matched. Writing the
deltas as copies in the order y, z, x (`float dy = gReferencePos.y;` ...) and then `dx -= pos->x; dy -= pos->y;
dz -= pos->z;` set each one separately and matched.

**Two more `/fp:fast` spellings (`big20b-c2scope-20261129`).**
- At `0x01049040` retail adds the squares with `fadd dword` and stores no rounded intermediate. Writing the sum as
  `(float)((double)p->x * p->x + (double)p->y * p->y + (double)p->z * p->z)` gave that code. Under `/fp:fast` it equals
  the float sum, but under strict floating point it is a different expression, so it was flagged.
- At `0x010593e0` a body-local copy of the file-scope radius test summed `diff.x*diff.x + diff.y*diff.y +
  diff.z*diff.z`, where `Vector3::SquaredLength` sums `z*z + y*y + x*x`. The compiler reorders the sum by symbol key,
  and this spelling gave retail's z, y, x loads (compare `0x00e8c120` above). Flagged steering, because a
  differently ordered sum is not the same expression under strict floating point.

### Plain C++ intrinsics and idioms (`fresh99-s2-20261202`, PR #896)

- **`#pragma intrinsic(wcslen)` for wide-string scans (`0x0093d470`, `0x0093cf10`):** Replacing manual `Strlen(const wchar_t*)` helpers with `extern "C" size_t __cdecl wcslen(const wchar_t*); #pragma intrinsic(wcslen)` emits MSVC's exact `lea edx, [eax+2]` / `mov cx, [eax]` wide-char loop and register schedule in plain C++.
- **Explicit `!= 0` boolean normalization before `&=` (`0x00a61530`, `0x00a617c0`):** Writing `ok &= (fn(...) != 0)` emits retail's `test al, al; setne reg; and bl, reg` sequence where bare `ok &= fn(...)` omits `setne`.
- **Natural C++ loops and `eastl::lower_bound` over hand-unrolled/bit-hack decompilations (`0x009dbd50`, `0x00ec4ac0`, `0x00c9eaf0`):** Under `/O2 /arch:SSE /fp:fast`, a plain 4-line dot-product loop over a strided channel struct (`for (int i = 0; i < count; ++i) sum += ch[i].val * w[i];`) auto-unrolls by 2 into retail's exact 177-byte schedule (`0x009dbd50`); plain `eastl::lower_bound` over `unsigned __int64` replaces manual two-dword compares (`0x00ec4ac0`); and plain `if`/ternary replaces hand-decompiled bit arithmetic (`0x00c9eaf0`).

### Plain C++ control-flow, bitfield, and FP conversion idioms (`fresh99-s3-20261202`, PR #900)

- **Tail-recursive self-call replacing `while` + `goto` (`0x00926650`):** Writing `if (nSize == 0) return AddCore(0, ...);` instead of `while (nSize == 0)` + `goto fail` lets `cl 15.00` lower the tail recursion into retail's exact loop and exit layout with zero `goto`s (`FixedAllocatorBase::AddCore`).
- **1-bit bitfield structs for sampler/graphics dirty flags (`0x0077f980`, `0x008ae0b0`):** Updating flags through 1-bit bitfield members (`unsigned b0 : 1;` / anonymous union bitfields) emits retail's exact read-modify-write bitmask masks and register allocation without manual shift/mask arithmetic.
- **Direct float↔unsigned conversions under `/fp:fast` (`0x00a54560`, `0x00bc1690`):** Direct `(unsigned)f` emits inline x87 `fistp qword` where `(unsigned)(__int64)f` calls `_ftol2` (`0x00a54560`), and `(float)(unsigned int)x * 0.001f` emits MSVC's negative-int `+ 2^32` adjustment automatically without a manual sign branch (`0x00bc1690`).

### Plain C++ atomics, float bit-tests, and loop-indexing idioms (`fresh99-s5-20261202`, PR #904)

- **`_InterlockedIncrement`/`_InterlockedDecrement` + inline `_InterlockedExchangeAdd(rc, 0) < 1` (`0x005fde30`, `0x007a9880`, `0x007cee40`, `0x007ceec0`, `0x007cefd0`):** EA's `AtomicInt` refcount add/release helpers use `#pragma intrinsic(_InterlockedIncrement)` / `_InterlockedDecrement` rather than `_InterlockedExchangeAdd(..., +/-1)`, reproducing retail's exact atomic sequence and register coloring in plain C++.
- **Inline `float` `IsNaN(float)` bit-test helper (`0x00ad7170`):** Passing the value as `float` into an inline helper `((*(uint32_t*)&f & 0x7fffffff) > 0x7f800000)` reproduces retail's `movss`/stack-spill/`and`/`cmp 0x7f800000`/`ja` sequence where direct `uint32_t*` bit-testing omits the SSE round-trip.
- **Direct `mParent[(uint16_t)a]` indexing and hoisted base pointers (`0x00b7e150`, `0x00b7e1d0`):** Indexing `mParent[(uint16_t)a]` directly in a union-find path-compression loop (`0x00b7e150`) reproduces retail's `lea` address CSE and reload; hoisting `p = mBits` / `q = mContinentMap` while keeping `~m`/`~mask` inside the loops (`0x00b7e1d0`) prevents unrolling/reloads while letting LICM hoist both bitwise-nots in retail order.

### Plain C++ loop, bit-test, call-chaining, and FP division idioms (`fresh99-s4-20261202`, PR #903)

- **Empty `eastl::destruct(d, end)` loop preserves dual induction pointers (`0x00d018d0`; also `0x01041220`, `0x00fea240`):** Retaining the empty trailing loop `for (; d != end; ++d) ;` after a copy loop keeps `d` live across `LoptLinearFunctionTestReplace` so `cl 15.00` emits separate induction pointers instead of strength-reducing `d` into `[edi+edx]`.
- **Direct `in[i] / len` vs manual `1.0f / len` reciprocal under `/fp:fast` (`0x005ce2a0`):** Writing `in[0] / len` and `in[1] / len` directly (instead of precomputing `float inv = 1.0f / len`, which `/fp:fast` folds into x87 `fld1; fdivrp`) lowers the shared denominator to SSE `divss` after `fsqrt -> fstp`, and constructing a local 2-float `Vec2(in[0] / len, in[1] / len)` orders `ny -> xmm0`, `nx -> xmm1` via right-to-left argument evaluation while storing `out[0]` before `out[1]`.
- **Narrowing a shifted bit test with `(unsigned char)(flags >> k) & 1` (`0x00dbedc0`):** Writing `((unsigned char)(flags >> 0xd) & 1) == 0` emits retail's `mov/shr 0xd/test al, 1` sequence where `(flags & 0x2000) == 0` folds directly into `test [esp+0x10], 0x2000`.
- **Single-expression call chaining `GetManager()->Method(arg)` (`0x00969b90`, `0x00c2e7b0`, `0x010363a0`):** Inlining an intermediate receiver pointer (`GetSpeciesManager()->GetProfile(self + 0x80)` at `0x00c2e7b0`; `AsIWindow()->ChildDelete(sb->AsIWindow())` at `0x00969b90`; `FUN_00b3d470()->mpAa0->SetPair(...)` at `0x010363a0`) evaluates arguments or loads the outer receiver vptr ahead of the inner call without spilling `this` into a callee-saved register.

### Plain C++ loop, x87 compare, and `idiv`-sinking idioms (`fresh99-s6-20261202`, PR #906)

- **Negated-sense x87 compare eliminates `fxch` (`0x00ed83f0`):** Writing `!(fabsf(value) <= g_1488874) && (value > g_1485378)` instead of `fabsf(value) > g_1488874` flips MSVC's x87 operand evaluation order to emit `fcompi st(1); fstp st(0); jae` without `fxch` in plain C++.
- **Flag-controlled `while (found)` loop replaces `goto` while keeping a top-tested loop (`0x00e2a760`):** Replacing a `goto`-driven probe loop with `bool found = true; while (found) { if (...) ++i; else found = false; }` keeps the loop top-tested (66 B) and removes `goto` cleanly.
- **Mutating `last`/`dst` parameters directly in `while (last != first)` defeats `Lopt` IV strength reduction (`0x01006320`):** Decrementing the parameters `last` and `dst` directly inside a plain `while (last != first)` loop (instead of an explicit guard + local `si`/`di` `do-while`) eliminates `Lopt`'s derived-IV strength reduction.
- **Pre-evaluating dividend and divisor before ternary `m = d ? d : 1` sinks `idiv` inside the guarded loop (`0x00a55fb0`):** Reading both `d = (int)n->mOperand` and `a = (int)n->mValue` before `m = d ? d : 1` allows MSVC to sink `idiv` inside the outlet loop guard in plain C++.

### Plain C++ intrinsic `memcmp` and inline-helper epilogue idioms (`fresh99-s7-20261202`, PR #908)

- **Single `&&` return expression unlocks equality-only intrinsic `memcmp` (`0x00b198f0`):** Combining the length check and `memcmp(lit, s->mpBegin, n) == 0` into a single `return len == n && memcmp(lit, s->mpBegin, n) == 0;` expression (EASTL `operator==` shape) enables MSVC's equality-only intrinsic `memcmp` tail (`repe cmpsb` / `sete al`) instead of a full signed-difference `memcmp` call.
- **Single-return vs early-return inline helper prevents epilogue tail-duplication (`0x00e68b30`):** Refactoring a repeatedly inlined helper (`GetLevelHandle`) from multiple early returns to a single return path prevents MSVC from tail-duplicating the epilogue on later inlined call sites.
