# MSVC c2.dll passes, c2scope steering, barriers, and scheduling

Back to [Spore matching field guide](../MATCHING-LESSONS.md). Read this for `cl 15.00 /O2` register swaps (`Color`/`Spillcosts`), scratch rotation (`RegAssign`/`OPENTERLOAD`), `HshBuildTable`/`CopyProp`, `AddrModes`/`IvOpt`/`Lopt`, `OptHashNode`/SIB tie-breaking, `OptFuncExpr` call argument order, frame-slot sizes and dead-folded `&x`, web splits and `c2force` seeds or rows, barriers, narrow `volatile`, `__restrict`, and matched-caller preservation.

### Steer MSVC c2.dll passes with c2scope

Across ~800 production-verified matches in the 2026-11-25..28 batches, c2scope's per-pass diagnostics
turned opaque register and scheduling residuals into repeatable, pass-specific source levers. Read the
full `regmap.txt`, `rasim-blocks.txt`, `icount.txt`, and `rasim-scratch.txt` before editing
([C2SCOPE-ORCHESTRATOR.md](../C2SCOPE-ORCHESTRATOR.md)):

- **Color / Spillcosts (`P`-weight and priority ties):** `Color` allocates callee-saved registers in
  priority order, weighting each variable's per-block references by `P` (the number of variables
  referenced in that IL block). Prefer clean `P`-changing edits first:
  - Unwrap trivial inline wrappers (`0x0080a0f0`: two `vi0()` wrappers became direct vtable calls;
    `0x007ee780`: calling `VSLOT` directly without `ArgToFloat` dropped an x87 round-trip and hoisted
    the vptr into `edi`).
  - Move a shared fetch into each branch (`0x007632f0`) or add a static helper whose result local raises
    one block's `P` without emitting instructions (`0x00d7ae20`).
  - Split a compound condition (`if (r == 4 || r != 7)` → `if (r == 4) ... else if (r != 7) ...`,
    `0x00630470`) or separate combined lookup arrays so a variable retains a reference in the match block
    (`0x00df2920`).
  - **Steering fallback — prefer 0-goto equal-arm `else if` chains over `flat goto` arms:** when clean
    edits cannot break a priority tie, flat equal-arm branches (`if ((uintptr_t)p & 0x100) S; else if
    ((uintptr_t)p & 0x200) S; ... else S;`) survive to `Color` and collapse cleanly in `FgTailMerge`
    with zero `goto`s (`0x00901c60`, `0x00943910`, `0x007206b0`, `0x00994b00`, `0x00c27be0`,
    `0x0065f820`). Nested equal arms collapse *before* allocation and change nothing; flat `goto` arms
    (`0x00629b30`) also survive but add `goto`s unnecessarily.
- **RegAssign (scratch-register rotation cursor `eax → ecx → edx`) and `OPENTERLOAD`:**
  - Holding a live pointer across a temporary skips its register in `RegAssign`'s rotation cursor:
    naming `cSPUILayout* l2 = (cSPUILayout*)mLayout;` before the second `FindWindowByID` kept `l2` in
    `ecx` and rotated all four subsequent virtual-call temps cleanly (`0x00656830`).
  - Merging duplicated trailing calls drops a scratch pick and rotates downstream picks (`0x0071f040`,
    `SetEntryKey`).
  - Reordering independent prologue stores or initializations moves `OPENTERLOAD` relative to early
    scratch picks (`0x00883a30`, `0x00761240`), and declaring `int i = 0;` before `n` prevents parameter
    stack-slot reuse (`0x0071ec20`, `0x0071ee10`).
  - **Steering fallback:** a narrow volatile self-reload `dest = *(T* volatile*)&dest;` anchors
    `OPENTERLOAD` before an early guard while keeping `dest` as the loop pointer (`0x00645510`).
  - **Breaking two-address dead-source reuse (`add reg, off` → `lea eax, [reg+off]`):** a clean
    multiple-inheritance derived-to-base cast `(CombatBase*)(Deriv*)r` (`struct PadBase { int pad[off/4]; };
    struct CombatBase { int x; }; struct Deriv : PadBase, CombatBase {};`) fixed `RegAssign` and `Schedule`
    on launch 1 at `0x00d9af60` (117/117B, 0 gotos). **MSVC polymorphism pitfall:** if `CombatBase` has
    `virtual` methods while `PadBase` does not, MSVC promotes `CombatBase` to offset `+0x00`, silently
    invalidating the offset adjustment (as happened on sibling `0x00da6880` r5).
  - The same conversion picks registers for a sub-object passed by address. At `0x00df3be0` (three
    `Unk_de5d00(..., &mCallback, ...)` calls) neither `&mCallback` nor `this ? &mCallback : 0` matched; a real
    non-polymorphic base at +8 and `static_cast<cGGEUICallback_s00df_3be0*>(this)` did (clean declaration change).
    The null test folds away because `this` was dereferenced earlier (c2scope `docs/c2/opt.md` 7.7).
  - **Hoisting `1.0f` after `xorps` (`0.0f`) in constructors:** replacing `extern const float` with literal
    `1.0f` (`__real@3f800000`) while applying narrow volatile casts only to earlier vptr/member stores
    let cl hoist `1.0f` after `xorps` (`0x005b53c0`, r2); manual-vptr bodies keeping `extern const float`
    stalled on `movss` vs `xorps` ordering (`0x00980e30`, `0x00980ea0` — also untested as a real C++ base
    hierarchy without manual vptr stores).
- **HshBuildTable (CSE) and CopyProp (`GoptLocalCopyProp` / `SingleUseCopyProp`):**
  - **Clean ways to prevent unwanted folding or copy propagation:** give a `bool` two definitions
    (`false`, then assignment inside `if`, `0x00c24c50`), save `prev = cur` *before* advancing
    `cur = cur->mpNext` (`0x00695dc0`, `0x00807d30`), or keep a `const int` capture before an
    intervening store (`0x010a76d0`).
  - **Steering ways:** a `_ReadWriteBarrier()` immediately after a null check (`if (*slot != 0)`) or
    count load blocks `HshBuildTable` CSE and `GoptLocalCopyProp` div-folding (`0x0063f0e0`,
    `0x0075a900`, `0x0083d140`, `0x00bf4e50`); a narrow volatile pointer cast
    `*(T* volatile*)&field` prevents CopyProp from folding a field reload into an earlier local
    (`0x00638790`).
- **`AddrModes` folding and `IvOpt`/`Lopt` induction:**
  - An equal-arm Phi on `off = i * 4` blocks `AddrModes` `[reg*4]` scaling and emits `add esi,esi;
    add esi,esi` (`0x007206b0`, steering); `_ReadWriteBarrier()` around a float store prevents
    `AddrModes` memory-folding under `/fp:fast` (`0x00a7c350`, steering).
  - Writing an explicit `if (first != last) do { ... } while (...)` with separate cursor locals
    triggers `Lopt` `sub edx,eax` pointer-difference strength reduction (`0x01008820`, `0x00838b90`);
    direct `mp[idx * stride]` indexing lets `Lopt` synthesize the induction pointer (`0x00745520`,
    `0x009fa770`); and declaring `char* d` before `ptrdiff_t off` stops pointer-induction folding and
    flips SIB order (`0x00952750`).
- **`OptHashNode` (`symid`) SIB tie-breaking (steering):** when clean counter-copy and induction-family
  levers (`0x0071ff50`, `0x00eca010`) stay neutral, declaring unused initialized locals (`int d0 = 0,
  ..., d5 = 0;`) shifts the target variable's symbol ID (`key(sym) mod 8`) so `OptHashNode` flips
  `[base+index]` without emitting extra instructions (`0x00629220`).
- **Shrink-wrapping and the tail-call epilog (`MdmCanShrinkWrap`, c2.dll 15.00):** a class argument passed
  by value and built in place (an `OPARGPLACE`) turns shrink-wrapping off for the whole function, even
  when it sits inside an inlined helper. `LoLowerArgplace` 0x51220cb0 sets FUNC+0xb4 bit 0x20000, and
  `MdmCanShrinkWrap` refuses at 0x5122becf. The callee-saved pops then stay after the tail call's
  `OPEPILOGSTART`, outside any scheduling region, and the tail order differs from retail. At `0x00eff790`
  the cause was `inline Vector3 operator*(Vector3 v, float s)`. A const-reference parameter restored
  retail's shrink-wrapped tail. A named local whose address is passed blocks the tail call; a compiler
  temporary does not. The match used a body-local helper and is flagged as steering; the file-scope
  `operator*(const Vector3&, float)` form is untested.
  Closing a named local's block before the last calls also restores a tail call: at `0x01035900` wrapping
  `Property* prop` and its `GetProperty` test in `{ }` made the final `ModelManager()` call retail's tail jump (clean).
- **Immediate webs in `Color` (steering):** a constant's immediate web counts as a neighbour with weight. At
  `0x00cf31f0` the constant 1 of `return true` and `HideUTFMenu(1)` after a switch was an ebx-only web
  live through every case. It gave one case's zero local +100 on ebx, and a ChoosePhysReg replay with 0
  mismatches put the whole residual on it. Copying the shared tail into 11 cases in place of `break;`
  removed the web from that case, and the late tail merge (FgDoLateFlowOpts, after `Color`) folded the
  copies back. `MscClean` 0x510ea710 turns `push 0` into a push of the register most recently loaded
  with 0 since the last label.
- **Operand order of a folded memory operand (`docs/c2/symkeys.md` section 3):** the compiler orders two operands by
  a hash key, and for an offset-0 member read through pointer p that key is `8 + ((key(p)&7)<<13)`. At `0x008a6430`
  (`ColorFit::Fit`, clean, launch 4) `Dot(e1, m_metric)` loaded the metric first; retail folds it as
  `mulss xmm1, [esi+0x1d8]`. Declaring `Vec3 const& metric = m_metric;` before `e1` gave the pointer a different key
  and the multiply folded. Declared after `e1`, the same reference changed nothing. Same family as the `OptHashNode`
  symid shift, but with a used local. An unused local moves the key too: at `0x00aa5de0`
  (`cParticleForceCommand::Execute`, byte-exact, combined repair round 4, #1056) `int d0 = cnt;` declared just
  before `Vec3* fv = ...` moved `fv`'s symbol key from 27 to 24 and gave retail's `addss` operand order for `fv->x`
  (four such locals moved it too far; `symkeys.py sites` showed the key). Declaration order also decides scratch
  picks through these keys: at `0x00843320` (`cParser::Variable`, 804 B, combined repair round 5) declaring
  `const char* pScope = scope.mpBegin;` after `unsigned n = eastl_min(off, sz);` instead of before it put
  `_pScope`'s key above `_n`'s at `name.assign(pScope, pScope + n)`. That removed a register preference
  (`pref ecx`), all 30 `RegAssign` scratch picks matched retail, `c2force`'s starting `bdiff` fell from 93 to 33,
  and four directives closed it (#1063). Evidence: `repair-comb4-20261208-00aa5de0`,
  `repair-comb5-20261208-00843320`.
- **Naming a call receiver can reorder `Color`:** a local loaded and then passed as a call argument stays a register
  candidate, so it adds pressure to its block. At `0x00ffe860` (clean, launch 4) `cSPPlayerUFO* ufo = mpPlayerUFO;`
  for the `GetAltitude` call raised one variable's priority above the receiver temp's, the split round ran first,
  and the receiver got retail's ecx (`docs/c2/regalloc.md` 3.1 and 4.1). Naming the other receiver changed nothing.
- **A per-arm copy of a shared tail can fix slot order and arm heads (P5 kind (a), steering):** at `0x00fc8660`
  (`EventLogger::Dump`, launch 9) moving `op.Write(...); pos += op.GetResultSize();` into both arms of an if/else
  gave the row-offset web a fourth use before the late tail merge folded the copies. That broke a slot-packing tie
  (`c2slots.py what ... uses:tv1759=4`), and the copies' scratch picks shifted the register rotation so both arms
  started with the same three instructions, which `FgTryHeadMerge` hoists. Eight earlier launches that changed
  how the arms read the entry (aliases, context locals) did not.

**Try the plain levers before a steering construct.** Roughly four-fifths of the 2026-11-25..28 matches are
plain idiomatic C++ with no steering construct; the remaining fifth use one (narrow `volatile` casts,
`_ReadWriteBarrier`, `__restrict`, 0-goto equal arms, occasional `goto`, unused-local `symid` shifts, or `/Od`
dead padding). Try the ABI, layout, idiom and pass-specific levers first, because a real type fix is better
source. A match that needs a steering construct still goes in the batch's one PR, with the construct named in
one line of its body. Since 2026-11-29 there is no separate steering PR ([KIT-ADDON-POLICIES.md](../KIT-ADDON-POLICIES.md) P5).

**Findings from `big20b-c2scope-20261129`.**
- **A non-polymorphic first base is constructed first, so its member stores precede the vptr store.** At
  `0x010593e0` retail stores `mMessageID` before the `BehaviorMessage` vptr. Moving the leading data members to a
  first base `struct ToolHitMessageData { ... }` gave that order with every offset unchanged. This is the shape of
  `SPTribeModeStrategy.cpp`'s `cMessage : cMessageData, RefBase`.
- **A pointer read below a member splits the offset-0 value number** (flagged steering). At `0x01049040` the copy of
  `*p` shared the `p->x` load with the x87 length sum. Reading through `const float* comp = &p->y;` as
  `comp[-1]`, `comp[0]`, `comp[1]` gave the read its own value number (loadcse.md R3), and the compiler folded it back
  to `movss [eax]`, `[eax+4]`, `[eax+8]`. `comp[-1]` is undefined behaviour in the strict sense.
- **Loop shape can keep a call out of line without `noinline`.** At `0x00b91810` every goto-free rewrite inlined two
  `CheckCell` (`0xb91750`) calls that retail keeps out of line, because a call's inline weight grows per loop level
  (inline.md rule 3: x5 per loop level, x0.5 per if arm, inline when below 74). An arm-count loop shape gave retail's
  24 calls, instruction count and register map. The strength-reduced `xlo-1`/`xhi+1` pair is still unsolved.
- **Body-local `static const` tables reload like aliasable memory, but check what they bind to.** At `0x007de7d0`
  retail reloads its level-row constants after each store, and plain literals did not. Four body-local tables gave a
  fingerprint PASS. However, the reads bound like the linker's `__real@` literal COMDATs: one table read went to an
  address apart from the table's other reads (`kMaxPitch[4]` at `0x01412ae0`, the rest at `0x01412b64+k`). Also, a
  literal replacing `g_kPiOver4` bound a compiler constant to retail's `.data` global. The user left the row out.
  Check name bindings at every PASS, since the fingerprint masks relocation targets.

### Place barriers at the actual scheduling boundary

A destructor-body entry barrier can order a **compiler-generated** vptr store. At `0x00b32490`
([`PR 199`](https://github.com/NoahBPeterson/spore-decomp/pull/199), 31 bytes):

```cpp
cTokenTranslator::~cTokenTranslator()
{
    _ReadWriteBarrier();
    if (mpPropList)
        mpPropList->Release();
}
```

This kept the implicit vtable store ahead of the property-list load. All 13 affected functions passed;
the vtable, base-destructor target and Release slot were audited.

A member-initialization boundary can require the fence in the next member's initializer.
At timer-host constructor `0x00d2ba60`, `mVisible(1),
mpRef((_ReadWriteBarrier(), static_cast<IRefV08*>(0)))` preserves the native visible-store,
timer-receiver LEA and reference-clear order before two implicit timer constructions.
The natural constructor without the fence still fails; an explicit-store control with the
same order and fence also matches, so the constructor spelling is not uniquely established
by the bytes. Native callees and the containing constructor independently establish actual
timer construction. A constructor-body fence executes after member construction and cannot
supply this earlier boundary. See the [initializer controls and ABI audit](../matching-attempts/00d2ba60/2026-11-11-r20-r20_a06-00d2ba60-1/artifacts/report.md).

A barrier can also pin the **evaluation order of two independent pure expressions**, at the cost
of register rotation. At `0x00c528a0`, cl 15 insists on computing the second cell-count division
first in every spelling (direct expression, swapped operands, named locals in either declaration
order, sequenced `+=` statements, renamed members); `_ReadWriteBarrier()` between the two
divisions fixes retail's order but its extra IL node swaps the whole-function esi/edi roles. Order
and register assignment were separately reachable but never simultaneously — measured, not assumed.

**Declaration order alone can pick a scratch register or a load pairing.** A pre-initialized
NULL result local declared **before** the load gave `0x011fe030` its native `xor edx,edx` scratch
under `/vc71 /O2` (the same statements declared after the load pick `ecx`); the old note's
"/GL cross-function allocation" theory is disproven for that leaf. For the SWAR column average at
`0x007acfa0`, declaring the two load temporaries in the native order fixed the edi/esi pairing
while operand order inside the expressions stayed neutral. Before blaming the compiler, try both
declaration orders.

**A zeroed struct result returned by value.** At `0x01082600`
(`hkWorldObject_s0108_2350::editProperty`, `/vc71 /O2`, PR 1029), both
`return hkPropertyValue_s0108_2350();` and
`hkPropertyValue_s0108_2350 none = {0, 0}; return none;` built the zero in registers
(`xor ecx,ecx`, `xor edx,edx`, then register stores). `hkPropertyValue_s0108_2350 none;`
`*(unsigned long long*)&none = 0;` `return none;` gave retail's two immediate stores
(`mov [eax],0`, `mov [eax+4],0`). Upstream Havok models the value as one 64-bit member; the
local two-dword stand-in does not. `readability.py` did not count that cast.

VC7.1 accepts this compiler fence when it is explicitly declared:

```cpp
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
```

The local `match/include/vc71/intrin.h` shim does not declare it. At `0x010dcd00` and
`0x0108fb40` (PR 212), the declaration and a barrier after the initial vptr store restored
native store/load order without emitting instructions. Both destructors also needed an unsigned
ownership-bit predicate to select native `JS` rather than `JL`; ordering and guard shape were
measured separately. See the archived [height-field report](../matching-attempts/010dcd00/2026-11-11-r7-r7_agent_4-010dcd00-1/artifacts/report.md)
and [chain-data report](../matching-attempts/0108fb40/2026-11-11-r7-r7_agent_6-0108fb40-1/artifacts/report.md).

**Before proposing the barrier, grep the translation unit for the declaration.** It lives at file
scope, so a worker that may edit only the body reaches `_ReadWriteBarrier()` only when the unit
already has it: `#include <intrin.h>` under cl 15.00 (`src/game/UTFSpore_Win32/TextEdit.cpp`,
`0x009899b0`, PR 1029) or the explicit pair above under VC7.1. Without it C3861 consumes a guarded
launch (batch b18, 2026-12-06: `0x01140a00` and `0x01137cd0`, both `/vc71`), and a row whose only
repair is the barrier is coordinator-level, not body-level. A volatile store to a block-scope local
is the body-only substitute; in b18 it produced no match (only the loop padding changed at
`0x01137cd0`; it sank to the call and added 8 bytes at `0x010d00d0`).

A **named virtual target followed by a barrier** fixed two other wrappers:

- `0x00b33c70`, 11-byte adjusting thunk in
  [`PR 203`](https://github.com/NoahBPeterson/spore-decomp/pull/203). The barrier after the target
  load matched; placing it after only the vtable load still failed. Retail uses EAX for this target,
  contrary to the historical note.
- `RenderingContext::ReleaseScroll`, `0x008ee7a0`, nine bytes in
  [`PR 205`](https://github.com/NoahBPeterson/spore-decomp/pull/205):

  ```cpp
  ScrollInfo* scroll = mpScroll00;
  typedef void (__thiscall* ReleaseFunction)(ScrollInfo*);
  ReleaseFunction release = (ReleaseFunction)scroll->mpVtbl[1];
  _ReadWriteBarrier();
  release(scroll);
  ```

Both matched their complete raw byte sequences with zero masked operands; receiver adjustment,
virtual slot and tail-call contract were checked. A named pointer alone did not reproduce the result.

**Also test the single-expression form.** At `0x00bd7ab0`
([`PR 205`](https://github.com/NoahBPeterson/spore-decomp/pull/205), 20 bytes), named receiver and
vtable intermediates prevented the match. Correcting the first virtual's return type to a pointer,
recomputing the adjusted receiver inside one expression and using indexed final dispatch matched.
The first virtual uses slot `0x30`, receiver minus `0x38`, and returns the next receiver; the second
uses slot `0x4c` and tail-dispatches. Named-target/barrier variants failed there.

Check the containing receiver expression as well as the virtual call inside its helper.
At `cActionCircle::RemoveAgent` (`0x00afae50`), replacing a named `tSlot* s` with repeated
`mSlots.mpBegin[i]` expressions in the comparison and `Clear()` call matched all 98 raw bytes.
The shared `Clear`, owning-reference code, qualifiers and signed loop stayed unchanged, and
all six existing module matches were retained. Named-slot controls still failed, including a
typed-target/barrier partial; direct and genuine-accessor receiver expressions both matched.
Do not infer that an accessor test covers this change if it still assigns the result to a named
slot. Repeated evaluation is valid here because no call or store changes the nonvolatile begin
pointer between the comparison and receiver evaluation; each later iteration still reloads it
after the callback. See the [controlled receiver comparison](../matching-attempts/00afae50/2026-11-11-r18-fresh-slot-00afae50-15/artifacts/report.md).

**Prefer an existing correctly typed virtual when available.** In
[`PR 207`](https://github.com/NoahBPeterson/spore-decomp/pull/207), removing the manual vtable/target
locals and calling `StateObj::s06()` after the state assignment matched `0x00b33d20` (17 bytes).
The guarded sibling `0x00b33d00` matched all 30 bytes with `s05()` in the same position. Native target
loads still precede the stores and tail-jump through EDX. No new interface or barrier was needed.
Audit the actual slots (+0x18/+0x14), unchanged ECX receiver and state-tag **literals**: these two
functions have no COFF relocations, but their three tag words are masked and still need coverage.

**A one-site volatile store can preserve constructor scheduling.** The 70-byte `SgElement24` copy
constructor at `0x00b2a460` (PR 207) matched with `*(volatile int*)&m20 = 0;` before the existing
`*this = o;`. This kept the compiler-generated vptr store before the overwritten member initialization.
Entry/after-store barriers moved the source-reference load incorrectly; initializer-list zeroing was
also insufficient. Keep the qualifier at this access rather than changing the member's type globally.
All nine module rows passed, including the audited vtable/destructor identity; ECX receiver, EAX
constructor return and `ret 4` were preserved.

**A single volatile element read pins an integer load pair where whole-pointer volatile is wrong.**
At `0x00d9f6f0` (R46, `std::partial_sort` swap body, `/O2 /arch:SSE /fp:fast`), retail loads
`*first` before `*p` and every ordinary spelling (64 variants across 9 families: declaration order,
refs, STL store, comma, fences, callee visibility, flags — RTM ruled out by the Rich header) emitted
`*p` first. `int f = *(volatile int*)first;` — casting only the element access, leaving the pointer
itself non-volatile — compiles to the identical `mov` instruction while MSVC's acquire rule forbids
hoisting the later loads above it, matching with zero other changes (fences rotated registers to 11–50
diff bytes; volatile *stores* were neutral). This extends the 0x006414e0 pointer-volatile read, the
0x00b2a460 one-site store and the 0x00ffda80 volatile-local x87 lesson to integer two-load order ties.
See the [archived report](../matching-attempts/00d9f6f0/2026-11-16-r46-g53w6-00d9f6f0-1/).

Use these as alternative expression/lifetime levers guided by native evidence. No one virtual-call
spelling is universally best. A fence useful in an earlier source shape may become a constraint later.

A constant-materialisation boundary can require **one fence per constant at each first-use position**.
At options-window `Init` `0x00b63bd0` (R36, `/GS-`): cl hoisted both `xor ecx,ecx` and `mov edx,&gMapEmpty`
two instructions early (vtable/gMapEmpty relocations at 21-24/27-30 vs retail 20-23/65-68). Two
`_ReadWriteBarrier()` fences — one after the last float store (zero source), one between the `0x1130=0`
store and the `&gMapEmpty` store — are both required (a four-variant control table: single fences fix one
constant each; the after-vtable r18 placement fixes neither). Retail materialising at first use, not at a
table store, is the placement cue. See the [archived attempt](../matching-attempts/00b63bd0/2026-11-15-r36-r36a02c-00b63bd0-1/artifacts/work/scratch/r36a02c-00b63bd0/report.md).

**Narrow `__restrict` breaks `c2sched` alias edges, unlocks tail calls, and enables `IvOpt` pointer-difference
reduction.** Beyond getter output buffers, qualifying a local pointer with `__restrict` (verify non-aliasing
from callers/callees and flag as steering when not justified by an independent contract) solved four distinct
cl 15.00 residuals across 39 post-Nov-25 matches:
- **Unlocking tail-call `jmp` after an address-taken lookup:** `cAnimatingCreature* __restrict creature = GetCreature(id);`
  disambiguated `creature` from the lookup's address-taken stack temps and unlocked `jmp SetIdle(0)` (`0x0059cbd0`
  and sibling `0x0059cd20`, both previously stalled).
- **Hoisting vtable/field loads across stack-address or output stores:** `__restrict` on the stream holder or
  output struct broke `c2sched` anti-alias edges (`0x005957d0` `WriteItemList`, `0x008ffa20` `WMap::DoInsertValue`).
- **Suppressing redundant `OPENTERLOAD` reloads after an inlined `push_back` store:** `int* __restrict p` inside
  the fast path suppressed reloading the loop counter (`0x0071ec20` `CollectVertexIndices`, `0x0071ee10` `FindPrimitives`).
- **Triggering `IvOpt` `d - s` strength reduction in copy loops:** `__restrict` on `s` and `d` in
  `while ((*d++ = *s++) != 0) {}` kept `s` in `eax` and derived `d - s` in `edx` (`0x0092fa50` `FileWatcher::SetPath`).

### Preserve matched callers when changing an inlined helper

At `0x00926100` ([`PR 207`](https://github.com/NoahBPeterson/spore-decomp/pull/207)), a typed
`CRITICAL_SECTION` plus recursion count at +0x18, `result = 0` before the null guard and one common
return matched the 27-byte out-of-line initializer under the original flags. The wrapper returns its
input pointer or null; the imported initializer's BOOL result is ignored.

The same helper was inlined into already matched `C26190::Init` (`0x00926350`). Changing it shrank
that caller from 184 to 180 bytes and broke its match. Expanding the caller's original initialization
shape locally restored **all 184 compiled bytes and all six relocation identities/addends**. Both
the new helper and all 30 module rows then passed. Before accepting a helper match, inspect its inlined
uses and gate the callers. A source spelling that matches an out-of-line body can lower differently
inside a caller; justify any separate spelling with that evidence and preserve the same API contract.

Helper boundaries can also change a caller's register lifetimes without changing its layout. For
`hkCapsuleShape::getCollisionSpheres` at `0x010c2850` (PR 210), a force-inlined scalar `x/y/z/w`
setter removed the aggregate-copy address temporaries and reproduced the native 54-byte body;
changing only the vector representation did not. For `hkBoxBoxManifold::init` at `0x010ec500`,
eight named contact-ID reset calls with separate pointer increments matched, while postincrement
receiver expressions did not. Keep the original public contract, inspect the inlined operations and
gate the whole affected module rather than generalizing one successful expression shape.

### ID-keyed SIB, temp coloring, and comma-expression staging

**Free-function operator records flip id-keyed temp coloring where every plain spelling fails.** At `0x006214c0` and `0x00621460` (R25), the `r+5` expression temp kept the wrong register (`lea edx` vs retail `lea ecx`) through 37 in-shape variants (named locals, bools, casts, commutes, static helpers, reorderings). The fix: a file-scope `struct { T* p; }` iterator plus **free-function** `inline operator!=(It,It)` and `operator+(It,int)`, with the lookup written through them (`r != end && key >= *r.p && r != r + 1`). A member-operator control stayed non-matching — the free-function operator records specifically add the id-shifting records (codegen.md §6.2). Block-scope operators are impossible in MSVC, so the declarations are file-scope in the module.

**Comma-expression staging of a later call argument preserves the earlier reload's register.** At `0x00f46d60` (R28, `cOnlineTab::DoMessage`), retail keeps `eax = this` across the branch by copying `msg[0]` into `edx`; writing the tail call as `(f = (void*)msg[6], callee((void*)msg[0], f))` stages the second argument first and leaves the `msg[0]` reload in `edx`, where named locals, casts and typed-aggregate shapes all kept the tie. Evaluation-order staging, not a declaration change. See the [archived report](../matching-attempts/00f46d60/2026-11-12-r28-r28_a10-00f46d60-1/artifacts/report.md).

**A value-side named copy of the loop counter re-keys an id-sorted SIB where address-side copies and parameter copies are neutral.** At `0x0071ff50` (R34, `FillEltIndices`), retail's `lea` used the counter as base (`[ecx+esi]`) where every in-shape spelling kept `[esi+ecx]`; `int j = i;` declared on the *value* side and used in `(short)(base + j)` flipped the base/index order with zero other changes, while a copy on the address side or a copy of the parameter left the byte unchanged. Refines the codegen.md §6.2 id-keyed SIB family (R34 also resolved `0x008b1520` by *removing* the offset temp, `0x00f981d0` with a member-reference base, and `0x008cf3b0` with a shared offset local): which symbol gets re-keyed depends on which side of the address/value boundary the new record lands. See the [archived report](../matching-attempts/0071ff50/2026-11-14-r34-a10-0071ff50-1/artifacts/report.md). The same family fixes load-emission-order ties via a *parameter* copy: at `0x007aceb0` (R36, `AverageBlock2x1Bytes`), a 2-byte residual where the two commutative `movzx` byte loads were swapped (resistant to 59 spellings across five attempts, including the sibling `0x007acfa0` temp-declaration-order fix, volatile reads and `_ReadWriteBarrier` — the barrier reached retail's order but rotated the counter register `ebp`→`edx`), adding `int n = rows;` as the first local before the pointer locals (latch `--n`) matched; copies of `destStride` or `srcStride` in the same position also matched, while renames, casts, scoping and pointer aliases were neutral. See the [archived report](../matching-attempts/007aceb0/2026-11-14-r36-a06-007aceb0-1/artifacts/work/scratch/r36a06-007aceb0/report.md).

**Changing the induction expression family re-keys an id-sorted SIB where counter copies are neutral.**
At `0x00eca010` (R46, glyph-layout rebuild, `/O2 /arch:SSE`), retail's loop head used the counter as
the SIB base (`[eax+ecx+4]`) while every byte-offset spelling kept it in the index field; the R34
value-side counter copy was neutral and a `char*` slot local still gave `[ecx+eax+4]`. Respelling the
walk as a slot-index loop — `for (int k = 0; k < 10; ++k) { Region* r = ((Region*)(g + 4)) + k; ... }`
— strength-reduces `k` back to the identical 0x20-stepping counter but lands it in the base field,
matching both SIB bytes (pointer-walk/struct-rebase shapes regressed to 92–125 diff bytes). When the
copy levers of the SIB family stall, change which induction the address arithmetic is *written*
against rather than adding records. See the [archived report](../matching-attempts/00eca010/).

### Escaped temps, merged values and slot packing (repair round 3 session 1, 2026-12-06)

Worker reports are in `spore-repair-s1-20261205/work/run-s1/s1wNN/report.md` and in the archive
(`repair-s1-20261205-<va>`). Matches publish in #1009 or after #1003; see `pr-notes.md` there.

- **`__declspec(noalias)` on the callee's declaration frees an escaped temp's slot.** When a local or `$T`
  whose address is passed to a call (`lea reg,[esp+..]; push reg; call`) stays live until the function's last
  call, later temps can't share its slot and the frame grows. `c2trace il` shows the later calls carrying the
  temp's alias-set operand (`pa<sym>`). Adding `__declspec(noalias)` to the declaration of the function that
  receives the address matched three functions: `0x006f69c0` (`ScreenFilterPtrVec::DoInsertValue` 0x006ec4a0),
  `0x00692900` (`EA_IO_WriteUint32` 0x0093aa70) and `0x006a8610` (`GetEulerAngles` 0x006a3920, the sret callee).
  Use it only on a callee that touches nothing but its pointer arguments as far as the caller can tell, name it as
  steering, and gate the whole file: the declaration affects every caller. It does nothing for a virtual
  (indirect) call (`0x007e67a0`; `docs/c2/callee.md`). If `noalias` makes the frame smaller than retail's, retail
  had no `noalias` there (`0x009cbee0`). When the callee's body is in the same file, c2 summarises it per
  parameter instead, so calling the in-file body (kept out of line if retail calls it) can give a mix that
  `noalias` can't (`0x0073e410`).
- **A constructor declared without a body turns a named local back into a rotation temp.** At `0x0076edf0` an
  inline `BigRec3c(BigRec3c* src) { CopyFrom(src); }` made the constructor's argument a colour-allocated local
  where retail has a scratch-rotation pick (`c2trace scratch --why --color`). Declaring it without a body, with
  its retail address (`BigRec3c(BigRec3c* src); // 0x0076e750`), fixed the rotation. Computing a call argument
  into a named local inside a small early-return helper moved its setup chain ahead of the pushes, as in retail
  (the scheduler breaks ties by lexical order).
- **Two spellings of one value keep cl from merging it.** At `0x008115a0` two inline lookups computed a tree's
  end node as `&t->mAnchor` and `&static_cast<RetailRBTree*>(t)->mAnchor`; cl stopped merging them into one
  register across a call and stopped threading a null-check jump, which gave retail's `edx`/`esi` split.
- **An inline identity helper adds one folded temporary.** `static PartHolder* SrcOf(void** h) { return
  (PartHolder*)*h; }` (and `IdA`/`IdI`) fixed the last scratch-register picks of `0x00756c70` and `0x00756d80`
  after `c2trace scratch --why` showed one pick too few.
- **A field of a local struct is a local variable to cl.** `GoptReverseCopyProp` copied into it per arm (`call;
  mov ebp,eax; jmp; xor ebp,ebp`) where retail keeps one temp. Storing through the field's address
  (`T** pb = &mpBegin; *pb = DoAllocate(n);`) kept retail's form (`0x00723d60`, `c2force`-equivalent).
- **Register-priority ties go to the value the IL defines first.** At `0x00813980` the order of four field reads
  that gave retail's registers came from `c2trace regs --all-classes` and `docs/c2/regalloc.md`, not a sweep; the
  scheduler's last emission-order difference took one `c2force` `order` line.
- **Measured, not yet matched:**
  - Frame slots are packed by size, ascending, and within one size by memory-use count, highest first
    (`docs/c2/frame.md` section 4). Where retail puts a larger local below a group of small ones, the
    small ones were probably one struct local: writing three locals as one 44-byte `cSkinVertex` gave retail's
    exact offsets (`0x0073cdf0`). To move a same-size local to retail's slot, change how many memory uses it has
    (merge two variables or split one); declaring it earlier changed nothing. At `0x008c9000` merging one `x` into
    `y` put `y`, `baseAddr`, `winding` and `rowBytes` at retail's offsets; `c2slots.py --orig <retail.s> --search`
    prints each local's count (combined repair round 6, `repair-comb6-20261208-008c9000`, still unmatched).
  - A `do { ... } while (++k < 4);` loop is never unrolled (`docs/c2/opt.md` 8.7), so a small local it updates
    can stay in memory as a cheap symbol (`GrgSpillCheapSyms`) without `volatile`; the same body as a `for` loop
    was unrolled (`0x0073cdf0`).
  - A parameter whose address is taken is never kept in a register: passing `&param` and also using `param` gives
    two webs and can swap other variables' registers. A separate address-taken copy (`unsigned key = param;
    Find(&key)`) put 119 of 123 values where retail has them (`0x007011d0`).
  - A `volatile` store to a local is not a kill: one `*(volatile char*)&tag = 0` kept the tag live from entry and
    stopped every address-taken local from sharing a slot (frame 0xd4 against retail's 0xb0, `0x007d3b60`).
  - cl deletes stores to a local whose address reaches nothing that reads it. Retail's dead 12-byte `Key` came
    from an inlined template (`Variant::operator=<Key>`) whose address escaped only on a branch removed later;
    writing that form kept the stores and retail's slot layout (`0x00754ca0`). A declaration added only to steer
    this must not carry a retail address comment.

- **Two spellings of one value also brought back retail's top-of-function zero register.** At `0x00a71a00`
  (round 4), writing an eastl `erase` tail the way eastl does (`last = effect->mComponentRecs.mpEnd;` read through
  the owner, the other reads through `vec`) gave retail's `xor esi,esi` at the top, moved `kept` into `ebx` and
  matched the erase block. Re-reading `effect->mDescID` instead of keeping a second local cut 37 bytes.


### Steering wins in repair round 5 session 2 (2026-12-06)

Worker reports are in `spore-repair-s2-20261205/work/run-s2r5/r5wNN/report.md` and in the archive (`repair-s2r5-20261206-<va>`).

- **A 4-byte copy-constructible wrapper functor disables `MscShrinkWrap`.** At `0x00958570` (`manager2.cpp`, matched byte-exact), wrapping a pointer in a 4-byte struct with a copy constructor (`NodeWrap4`/`NodePush4`) prevented `MscShrinkWrap` from moving the prologue into the cold path where plain pointer code shrink-wrapped.
- **Duplicating a zero-store into both `if/else` arms keeps `k0 = 0` in a callee-saved register across `CmdPostspill`, then `FgDoLateFlowOpts` tail-merges it back.** At `0x009440e0` (`HTTPClient.cpp`, matched byte-exact), duplicating `mpNotificationTargetContext = 0` into both arms raised `k0` uses from 3 to 4 so `ebx = 0` survived `CmdPostspill`, after which `FgDoLateFlowOpts` tail-merged the store back to retail's exact single store.
- **Replacing ternary `?:` with explicit `if/else` and flipping branch polarity rotates cold blocks after `ret`.** At `0x00aa3040` (`ParticlesDescription.cpp`, matched byte-exact in plain C++), rewriting ternaries into explicit `if/else` blocks and flipping the `single` branch polarity made `FgPlaceBlocks` rotate the cold blocks past `ret` to match retail.
- **An inner `{ ... }` scope clears a `LiveOnDef` conflict in `StkStackAlloc`.** At `0x0098ab40` (`TextEdit.cpp`, matched byte-exact), wrapping `text`/`len`/`run`/`it` in a nested `{ ... }` scope cleared the `_n$`/`_run$` conflict in `StkStackAlloc` and collapsed the frame from `0x2c` to retail's `0x28`.
- **0-goto equal-arm `else if` chains adjust `Globregs` priority with zero emitted bytes (`FgTailMerge`).** At `0x008b3040` and `0x008b2da0` (`pfrread.cpp`), branching on dummy bit tests whose arms perform identical updates collapsed completely in `FgTailMerge` (0 extra bytes) while raising other variables' `Globregs` priority above a stack argument (`data`/`pfr`), spilling the stack argument back to its incoming parameter slot without `volatile`'s 2-3 extra instructions (refining round 4's "stack argument kept in memory" note).
- **Keeping `cfg = vec.mpEnd - 1` live across a sibling `push_back` + binding local vector references resolves `Globregs` register-split ties.** At `0x00a12f90` (`AudioEmitterSndPlayer.cpp`, matched byte-exact under `#1003` flags), computing `cfg` before `pluginIds.push_back` and binding `SendIdVecLocal& sendIds` / `BindingVecLocal& bindings` gave retail's exact `voiceRef` `ebp` split and scheduling order without `volatile` or barriers.


### Steering wins in repair round 4 session 1 (2026-12-06)

Worker reports are in `spore-repair-s1-20261205/work/run-s1r4/r4wNN/report.md` (27 verified matches, 42,305 B).

- **Scoped local binding promotes `RegAssign` scratch temps to `Color` globregs.** At `0x007e67a0` (`SPAppSystem.cpp`, 2,306 B, matched pure stock `BYTE_EXACT` — eliminating all 7 Round 3 `c2force` lines), binding intermediates to scoped locals raised their webs into `Color` globreg allocation instead of `RegAssign` scratch picks.
- **Pointer/reference binding breaks `ItfBuildInterference` `mem-output` chains.** At `0x006a6340` (`SPPropertyManager.cpp`, 6,897 B stock `BYTE_EXACT`) and `0x007ba350` (`SPGraphicsThumbnailManager.cpp`, 4,887 B stock `BYTE_EXACT` with 2-header override), binding `T& dst = obj->m;` / `float* p = obj->arr;` broke spurious memory-output interference chains in large switch/loop bodies.
- **`memcpy(d, &v, n)` stops `GdfInsertAssertions` from folding downstream null checks.** At `0x007bbf80` (`SPGraphicsThumbnailManager.cpp`, 3,910 B, `C2FORCE_EQUIV`, `SYMVAL: ACCEPT`), copying a pointer/field via `memcpy` prevented `GdfInsertAssertions` from propagating non-null assertions across later null guards.
- **Subobject `__forceinline` copy constructors pin store order (`sched.md` §4a).** At `0x009e2490` (`gait_record.cpp`, 4,332 B stock `BYTE_EXACT`), wrapping `x,y,z` / `a,b,c,d` in subobjects (`GaitPosVal`, `GaitRotVal`) with `__forceinline` copy constructors pinned retail's member-store order inside `push_back`.
- **Pointer-reference indirection stops `CmdSubstDef` folding.** At `0x009d00a0` (`gait_dynamics.cpp`, 466 B `C2FORCE_EQUIV`), writing `T* p = &x; T*& rp = p; T v = *rp;` prevented `CmdSubstDef` from folding the definition into downstream uses.
- **Dead-folded `if (q) q->Release()` reproduces retail's empty/skipped EH states.** At `0x00740e90` (`SPGraphicsModelInstance.cpp`, 424 B `C2FORCE_EQUIV`), an `if (q) q->Release()` whose branch folds away still creates the matching EH state index in the unwind table.
- **By-value struct parameter layout kills `MdmCanShrinkWrap`.** At `0x006a1e80` (`SPPropertyList.cpp`, 316 B `C2FORCE_EQUIV`), passing a struct parameter by value prevented `MdmCanShrinkWrap` from shrinking the prologue past the early branch.


### Steering wins in repair round 6 session 2 (2026-12-06)

Worker reports are in `spore-repair-s2r6-20261206/work/run-s2r6/r6{w,f}NN/report.md` (16 verified matches, 20,179 B).

- **Local 8-byte/12-byte wrapper structs (`Wrap8`, `Vec2Wrap`, `Vec3Wrap`) defeat `AddrModes` memory-operand folding without `_ReadWriteBarrier()` or `OPHARDINTRIN` scheduling walls.** At `0x00a89a90` (`DistributeEffect.cpp`, 583 B pure stock `BYTE_EXACT`), replacing 3 `_ReadWriteBarrier()` calls with `Vec3Wrap sv` + per-component `Wrap8` (`struct Wrap8 { float x; int pad; }`) prevented `[esi+0x68/6c/70]` folding into `addss` while eliminating 3-way XMM interference and `OPHARDINTRIN` order edges. At `0x00a86590` (`DistributeEffect.cpp`, 1,436 B pure stock `BYTE_EXACT`), `Vec2Wrap df(d.y * frac, d.z * frac)` unfolded `[eax+4]`/`[eax+8]` into `movss xmm0, [eax+4]; addss xmm0, xmm1` while leaving `x` folded (`addss xmm0, [eax]`), enabling `FgDoLateFlowOpts` tail-merge.
- **Net-zero `OPPAREN` hash-key parity shift (`symkeys.py`) flips a single commutative `HshBuildTable` `OPADD` operand order.** At `0x008f1c40` (`Table.cpp`, 1,805 B pure stock `BYTE_EXACT`), dropping 1 redundant pair of parentheses before a target expression and adding 1 after kept the freed hash-temp LIFO count invariant across the rest of the function while shifting only the target `OPADD`'s symbol-key parity. Same family, in the target expression itself: at `0x00728c90` (`SPGraphicsMeshJoin.cpp`, combined repair round 6) writing `dot = info[i].vy * ny + info[i].vx * nx + d2;` without its inner parentheses moved the `info[i]` induction-pointer temporary to a key with `key % 4 == 0` and fixed a load order (`symkeys.py sites --pass 2` found the cause, `levers --mod8` the edit). Such keys break after any edit above the line, so re-check them (`repair-comb6-20261208-00728c90`, still unmatched).
- **`for (int _w = 1; _w; _w = 0) {}` tunes `WGWeightFG` block weights for selective inlining and folds to 0 bytes.** At `0x0083d3d0` (`Expression.cpp`, 1,942 B pure stock `BYTE_EXACT`), wrapping 2 of 17 `~ExprName` sites in a 1-iteration loop raised their `WGWeightFG` weight above the inline threshold so only those 2 inlined, then folded away completely.
- **Jump-threaded `bool` flag before a `switch`/`if` steers `FgDoCommonTailMerge` and `FgPlaceBlocks` cold-block rotation.** At `0x0098ad40` (`TextEdit.cpp`, 2,203 B pure stock `BYTE_EXACT`), `bool err5 = false;` set inside `case 0x5a/0x59` and checked after the `switch` matched retail's exact `SendErrorMessage` tail-merge and block order; the same pattern (`bool reuse`/`allocOk`) closed `0x00942ff0` (`HTTPClient.cpp`, 1,065 B `VERIFIED_C2FORCE_EQUIV`) and fixed `0x008b3ae0`'s (`pfrread.cpp`) `pfrType > 0` exit block.
- **Isolated external `__declspec(noalias)` forward declarations defeat same-TU IPRA without breaking neighbors or bloating packer use counts.** At `0x00a86590` (`DistributeEffect.cpp`, 1,436 B `BYTE_EXACT`), declaring `__declspec(noalias) void MulVec3_00705290(Vec3f*, const Vec3f*); // 0x00705290` defeated same-TU IPRA over the in-TU `MulVec3` definition so `alpha` spilled/reloaded around the call, while `__declspec(noalias)` kept `_col$` stack-packer uses at 10 so all stack slots stayed exact.
- **Dual narrow `volatile` reads pin vtable-vs-argument load order without extra `Globregs` temps.** At `0x00942ff0` (`HTTPClient.cpp`, 1,065 B `VERIFIED_C2FORCE_EQUIV`), reading both the vtable pointer (`*reinterpret_cast<void** volatile*>(qi)`) and the argument (`*const_cast<char* volatile*>(&host.mpBegin)`) as `volatile` prevented `Globregs` from merging `host.mpBegin` into `~TempServerString()` while ordering `mov edx, [ebx]` before `mov eax, [esp+0x1c]`.


### Steering wins in repair rounds 5–6 session 1 (2026-12-06)

Worker reports are in `spore-repair-s1r5-20261206/work/run-s1r5/r{5,6}wNN/report.md` and in the archive (`repair-s1r5-20261206-<va>-<worker>`); 17 verified matches (14,056 B: 12 byte-exact incl. 1 LTCG + 5 `c2force`, 5 files 100% cleared) published in PR `#1025`.

- **Delayed post-`GlobalOptimize` zero-offset arithmetic (`&var + ((a2 + a3) - 2 * x)`) defeats `GoptOptimizeBlock`/`LoadCSE` with zero emitted instructions, zero barriers, and zero `volatile`.** Declaring `T a2 = x; T a3 = x;` (giving `x` two uses so `GoptSingleUseCopyProp` preserves them until `GoptCopyPropagation`) and indexing `&var + ((a2 + a3) - 2 * x)` keeps `OPLOAD [OPADDR(_var)]` alive through `GlobalOptimize`, after which post-Gopt `OptFuncExpr` folds `(x + x) - 2*x` to `0`. Matched `0x009cb5a0` (`creature_spore.cpp`, 438 B pure stock `BYTE_EXACT`) and eliminated `GoptOptimizeBlock` load folding on `0x006eae40` (`SPGraphicsEffectsRenderer.cpp`, 2,193 B `bdiff=0`).
- **Scalarizing `unsigned char[N]` struct padding/buffers to `uint32_t` fields locally eliminates `/GS` cookies under `#1003` flags.** `eastl/vector.h`'s `unsigned char mPad[4]` and `FixedBoolVec::mBuffer[16]` trigger MSVC's `/GS` buffer-security check even on `/GS-` overrides when a function is compiled under default `#1003` flags; `.cpp`-local `UIntVecNoGS` / scalarized buffer wrappers remove `/GS` with zero header edits (`0x008220e0`, `0x00826960`, `0x0072d6a0`).
- **`__declspec(noalias)` on out-of-line vector helpers suppresses `Globregs` `OPENTERLOAD` without `__restrict` scheduling side effects.** At `0x0080fc50` (`SPUILayers.cpp`, 264 B pure stock `BYTE_EXACT`), marking the out-of-line `push_back` helper `__declspec(noalias)` removed redundant reloads across the call without putting `__restrict` on the destination pointer, keeping retail's exact store/refcount `Schedule` order.
- **Multi-arm 0-goto equal-arm `if/else` (`FgTailMerge` -> 0 B) combined with non-zero constants (`< 0x10000001u`), byte-register `& 0x10`, `OPIND`, `SYM.key` dummy locals, and dead-folded `if (0)` key allocation eliminate `c2force` directives.** Used to convert previously `c2force`-only or `symval`-blocked functions into pure stock `BYTE_EXACT` matches across `0x006f0890` (`SPGraphicsEffectsRenderer.cpp`), `0x007831d0` (`SPGraphicsLightingManager.cpp`), `0x00754ca0` (`SPGraphicsModelUtilities.cpp`), `0x006a9470`/`0x006aaa10` (`SPPropertyManager.cpp`), `0x0080fc50` (`SPUILayers.cpp`), and all three `and esp, -16` functions in `SPGraphicsModelInstance.cpp` (`0x0073f910`, `0x0073f540`, `0x0073e410`).
- **By-value `Vec3f` parameter sets `fl6 |= 4` ("never share") in `StkStackAlloc` with identical `ret 0x1c` ABI.** At `0x009d52f0` (`gait_dynamics.cpp`, 779 B `VERIFIED_C2FORCE_EQUIV`), passing a `Vec3f` parameter by value rather than three separate `float` arguments matched retail's exact `0x14` frame and all 11 stack slots while keeping the identical stack-argument ABI.
- **`.cpp`-local wrapper structs bypass Tier-3 shared header gaps cleanly.** Local shadow layouts (`ShadowPropertyList`/`ShadowM44Plain`, `ResourceManagerSlot31`, `FrustumCull_006eae40`/`VertexBuffer_006eae40`, `ClusterInfoTmp`, `LocalMeshClusterer`/`LocalChartPacker`) let workers close functions or reach `bdiff=0` without coordinating header PRs across 100+ downstream files.
- **Check ALL `c2force` rows in every touched `.cpp` after adding matches earlier in the TU.** Adding declarations or matched bodies above an existing `c2force` function increments `c1xx`'s block-local `$NNNNN` suffix on downstream variables (e.g., `0x00740550`'s `_total$23070 -> _total$23685` in `SPGraphicsModelInstance.cpp`), which only surfaces when running `tools/c2force/c2force.py check` across the entire file's `equivalent.txt`!
  Combined repair round 6 (2026-12-08/09) added three details in `SPGraphicsMeshJoin.cpp`:
  - The `$T` temporaries shift too. The `0x007269b0` match moved every `$T` below it by +13 (`$T26001` became
    `$T26014`). A carried `0x00725e40` seed that was not renamed scored `bdiff=215` instead of 145 and gave no
    error. Rename a carried seed's `$T`, `$S` and `$NNNNN` names to today's IL before comparing scores
    (`repair-comb6-20261208-00725e40`).
  - One member declaration is enough: `void resize(size_type n, const T& value); // 0x007238b0` shifted `$21xxx`
    by +6 and broke the `0x00723140` row, and so did moving `inline cSPVector2::cSPVector2() {}` to the top of the
    file (`repair-comb6-20261208-00724100`, `-00725e40`).
  - Place new helpers so they add no c1xx symbols above existing rows: below those rows' `// @` markers (just
    above your own marker when your function comes later in the file), or net-zero (a new declaration replaces a
    removed one). Then re-check every `.c2force` row in the file (`repair-comb6-20261208-00728c90`).



### Steering wins in repair round 7 session 2 (2026-12-06)

Worker reports are in `spore-repair-s2r7-20261206/work/run-s2r7/<worker>/report.md` and in the archive (`repair-s2r7-20261206-<va>`).

- **Unsigned subtraction `((unsigned int)(a - b) - 1u) * 8u` defeats `dop2_Codegen` signed `-8` reassociation.** At `0x00884100` (`EAMessage.cpp`, 234 B, matched pure stock `BYTE_EXACT` in `#1026`), expressing the deque block count with an unsigned `- 1u` before `* 8u` (plus a local `MessageDequeIter& itB` for `SYM.key` tie-breaking) let `BuildAddr` Path 2 emit retail's `lea edi, [edx + ecx*8 - 8]` directly in plain C++ with zero steering pragmas or `c2force`.
- **0-byte `FgTailMerge` equal-arm branch splits `k0` (`imm=0`) webs across block boundaries.** At `0x00a8a450` (`DistributeEffect.cpp`, 1,120 B, matched pure stock `BYTE_EXACT` in `#1032`), `if ((reinterpret_cast<uintptr_t>(this) >> 8) & 1) { groupRemaining = 0; } else { groupRemaining = 0; }` collapsed to 0 extra bytes in `FgTailMerge` while keeping `xor edi, edi` alive across the split and shifting downstream `HshInsertEntry` keys to match retail.
- **`_ReadWriteBarrier()` placed immediately before `int n = rc - 1` emits `add eax, -1` (`MdmSuperHack`) without `volatile` frame expansion.** At `0x00840420` (`FileParser.cpp`, 733 B, matched in `#1027` with 2 `scratch` directives), inserting `_ReadWriteBarrier()` right before `rc - 1` switched `sub eax, 1` to `add eax, -1` without introducing `OPVOLATILEASSIGN`/`LiveOnDef` frame bloat. Similarly at `0x008b3ae0` (`pfrread.cpp`), `_ReadWriteBarrier()` before reading struct fields (`pts.nx`/`pts.ny`) blocked `Globregs` promotion without `volatile` frame bloat.
- **Declaring a local before a struct and passing it by reference flips `OPADD` `SYM.key` ordering to defeat `Lower` `AddrModes` memory-operand folding.** At `0x00aa3a30` (`ParticlesDescription.cpp`, 1,243 B, matched in `#1027` with 8 directives), declaring `float dy_top = 0.0f` before `cParticleBBox box` and passing `dy_top` by reference into `Inflate2` lowered `dy_ref`'s `SYM.key` below `box`'s fields so `OPADD` sorted the field first and prevented `AddrModes` folding without adding another barrier.
- **Eliminate FP `swap` directives in C++ source via `SinCosWrap_r`/`Vec2WrapVal_r`/`Wrap8_r` wrappers and `HshInsertEntry` parity alignment so `symval` returns `ACCEPT`.** At `0x00a8e7c0` (`DistributeEffect.cpp`, 3,794 B, matched in `#1032` with `13 reg + 2 order`, `0` `swap`, `SYMVAL: ACCEPT`), replacing FP `swap` directives with small operand wrappers plus `(gen.mIndex & 0xff) == 0` (shifting `HshInsertEntry` key parity by `+2 mod 4` with 0 codegen diff on the mask test) closed the entire 3.8 KB function cleanly. At `0x008b3ae0` (`pfrread.cpp`, 4,568 B), per-call-site `__forceinline` swapped-operand helpers (`_yx_xy`/`_yx_yx`) plus zero-byte `GoptConstantFoldCompareBlk` non-null guards similarly fixed `HshBuildTable` operand ordering without triggering `c2force swap` stack-slot spills.
- **Typed `#pragma pack(push, 8)` struct fields + pass-by-reference scalar temps align `SymNewEquiv` keys on large multi-case whales.** At `0x00a8f6a0` (`DistributeEffect.cpp`, 8,632 B, `r7w11`), replacing `int mRaw[14]` with a typed `#pragma pack(push, 8)` struct (`cTransformBuf`) and passing scalar temps by reference eliminated all 6 `symkeys` swaps (`36 same, 0 swap`), helping cut `c2force` from `bdiff 830 -> 305` (`1586/1585` insns).


### Steering wins in combined repair run (2026-12-06 / 2026-12-07)

Worker reports are in `spore-repair-combined-20261206/work/run-comb/<worker>/report.md` and in the archive (`repair-comb-20261206-<va>`). Published **6 verified matches (13,679 B: 4 pure stock `BYTE_EXACT` + 2 `SYMVAL: ACCEPT` `c2force`)** in PR `#1042` plus **5 new/improved `bdiff=0` `UPSTREAM_FORCED_SCORE: PASS` (`0` FP swaps) closures** (`0x00a8f6a0` 8,632 B, `0x00780b70` 3,680 B, `0x0072b630` 2,568 B, `0x006eae40` 2,193 B, `0x0073cdf0` 868 B) staged locally pending `symval.py` prologue/indexed-stack handling.

- **2-use delayed post-`GlobalOptimize` zero-offset (`(za2 + za3) - 2 * x` where BOTH `za2` and `za3` have a second real use) flips tied `OPENTERLOAD` lexical order, breaks `Color` interference, and defeats `CopyProp`/`LoadCSE` with zero runtime instructions and zero barriers.** When both `za2` and `za3` are referenced elsewhere (e.g., `if (za2 & 0x100)` plus `arr[za3]` or `(IWin*)za3`), `GlobalOptimize` cannot fold `(za2 + za3) - 2 * x` before `Lower`, preserving a separate `OPLOAD`/value web through `CopyProp`/`Color` and then folding to `0` in `Lower`. Converted previously `symval`-held `0x00808d40` (`SPUIHelpers.cpp`, 1,583 B), `?A0x` `0x006f87f0` (`SPGraphicsFilterChain.cpp`, 1,354 B), whale `0x008220e0` (`SPUIPropertyEditor.cpp`, 6,419 B), and Tier D `Color`-interference wall `0x00a71580` (`EffectsWorld.cpp`, 582 B, separating `desc_lo` in `edx` so `desc` dies at `desc >> 24` and shares `eax` with `table`) into **pure stock `BYTE_EXACT`** matches, and closed `0x0072b630` (`SPGraphicsMeshRenderware.cpp`, 2,568 B) to `bdiff=0` (keeping two independent `movzx ..., al` widenings from merging in `GoptCommonSubExpression`). Where the copy does not get its own web (combined repair round 6, `0x008b9400`) is in the last section of this file. Later matches that use it: `0x0073cbc0` and `0x00aa5de0` (byte-exact, #1056; at `0x00aa5de0` it replaced a `_ReadWriteBarrier()` that kept `v[0]` out of a register across `sqrtf`) and `0x0083bcd0` (`c2force`, #1063); see the combined repair rounds 2–5 section below. It does not reach the register allocator's immediate-candidate pass: in `0x00760450`'s trials (`za2`/`za3` on `this` and on `flags`) `c2trace` showed CopyProp folding the zero during GlobalOptimize, before `CmdIdentifyImmedCandidates` (`repair-comb5-20261208-00760450`).
- **Per-arm `pList = propList; _ReadWriteBarrier();` before `SetProperty(...)` collapses `T=400 -> 396` without breaking `FgTailMerge`.** At `0x008220e0` (`SPUIPropertyEditor.cpp`, 6,419 B pure stock `BYTE_EXACT`), placing `pList = propList; _ReadWriteBarrier();` inside each arm right before `SetProperty` (combined with 2-use delayed zero-offset on `propList.mpObject` in `String8`/`Key` arms and equal-arm `++n` in `Array<Vector4>`/`Array<ColorRGBA>`) eliminated `_propList$`/`_pList$` liveness overlap across inner `for` loops, shrinking `sub esp, 0x190` to retail's `sub esp, 0x18c` with 0 `c2force` directives.
- **4-byte `Wrap4` (`struct Wrap4 { float v; };`) unfolds memory operands and aligns `symkeys` without `Wrap8` stack-frame bloat.** At `0x0073cdf0` (`SPGraphicsModelInstance.cpp`, 868 B, closed to `bdiff=0` with 4 directives / `0` FP swaps), `Wrap4` kept exact `0x60` frame size where 8-byte `Wrap8` inflated the frame.
- **Dead-folded `if (k)` (`k == 0`) multi-term arithmetic shifts `c1xx`'s `tmp`-pool (`1024`-wrap) to flip commutative `OPMUL` operand orders with 0 runtime bytes.** At `0x00723140` (`SPGraphicsMeshJoin.cpp`, 1,329 B `VERIFIED_C2FORCE_EQUIV`, 10 dirs, `0` swaps), a dead-folded `if (k)` 14-term `nEdges` expression shifted `SYM.key` modulo wrap to align 3 `OPMUL` operand orders naturally in stock `cl`.
- **`int j = 1; (j-1), j, (j+1); j += 3;` steers `LoptCombineInductionVariables` to pick base `2` (`mov esi, 2`) and restore exact stack frame.** At `0x00724100` (`SPGraphicsMeshJoin.cpp`, 1,536 B), centering a stride-3 loop index at `j = 1` instead of `j = 0` matched retail's `mov esi, 2` IV base and `sub esp, 0x78` frame.

### Frame slots, live ranges and `c2force` rows (combined repair rounds 2–5, 2026-12-07/08)

Worker reports are in `spore-repair-comb<N>-<date>/work/run-comb<N>/<worker>/report.md` (rounds 2 and 3 dated
20261207, rounds 4 and 5 dated 20261208; round 3B in `spore-repair-comb3b-20261207/work/run-comb3b/`) and in the
archive (`repair-comb2-20261207-<va>`, `repair-comb3-20261207-<va>`, `repair-comb3-closer-20261207-<va>`,
`repair-comb3b-{closer,struct,final}-20261207-<va>`, `repair-comb4-20261208-<va>`, `repair-comb5-20261208-<va>`).
Ten matches merged in #1046, #1047, #1054, #1056 and #1063. The symbol-key levers from these rounds are in the
operand-order bullet near the top of this file; the `switch ((int)cond)`, early-return and flag levers are in
[control-flow-widths-and-fp](control-flow-widths-and-fp.md); the `u64` parameter and the `symval` limits are in
[abi-and-profiles](abi-and-profiles.md).

**A dead-folded call that takes a local's address.** `int z = 0; if (z) Touch(&x);`, with `Touch` any declared
function (the call folds away, so it needs no body), emits no code, yet `x` then behaves as an address-taken
local: it stays in memory and keeps a slot of its own (the workers' reading is that the address-taken mark
survives the fold; c2scope `docs/c2/frame.md` 4.4 describes when an address-taken local can share a slot). Check
`diag slots` after each one.
- **One loop pointer as two variables.** At `0x00a17da0` (`FactoryConfiguration::WriteResource`, 1,688 B,
  `c2force` with 6 directives, #1047) `node` was live from the loop head across the `GetAudioSystemAT()` call to
  `RBTreeIncrement(node)`, and BlockSplitsOne split it and reloaded it (`mov eax, [esp + 0x14]` at `+0xf8`).
  Reading the element through a short-lived `cur` (`while (cur != end) { uint32_t propId = cur->mValue; ... }`),
  advancing with `cur = RBTreeIncrement(node); node = cur;`, and marking `node` address-taken
  (`int zeroNode = 0; if (zeroNode) RBTreeIncrement(&node);`) kept `cur` in `eax` and `node` in its stack slot, as
  retail does. Earlier rounds had called this a wall; it worked on the first trial (round 2, w07;
  `repair-comb2-20261207-00a17da0`).
- **Keep a local out of another's slot.** At `0x007269b0` (`ClusterVec::DoInsertValues`)
  `int zMid = 0; if (zMid) TouchPtr_69b0(&oldBeg);` after the first copy put all 11 stack slots at retail's offsets
  (round 2, w13); the `c2force` match in round 6 (#1067) keeps it (`repair-comb2-20261207-007269b0`). At
  `0x0073d6b0` (`GetPoseTransforms`, unmatched) such calls on the 16-byte loop locals and on `singular`, with
  `_ReadWriteBarrier()`s that keep them live across `AffineInverse_d6b0`, took the frame from `0x2f4` to `0x3d4`;
  one more barrier before `i20 = _mm_div_ps(...)` kept seven late results apart and reached retail's `0x444`
  (round 5, w03 then f01; `repair-comb5-20261208-0073d6b0`).
- **Bring back a local's stores.** At `0x00f8fe60` (`cTerrainMap::BlendMapEdges`, unmatched) the call on `across`
  and on `blended.mpBegin` took ours from 6,421 B to 6,760 B (retail 6,759) with retail's `0x150` frame; with a
  barrier added as well it came out 112 B over retail (round 5, w10; `repair-comb5-20261208-00f8fe60`). Size is
  not closeness there ([stop-early-and-retries](stop-early-and-retries.md)).
- **It can make things worse.** At `0x00843320` the call on `&r` spilled `r.mpNode` and let blocks tail-merge
  (794 B against 804; round 5, w02).

**Give each local its real size: StackPack packs by size.** A local joins an existing slot only if its size is at
most twice the slot's, and slots are ordered by size and use count (c2scope `docs/c2/frame.md` section 0, rules 3,
4 and 6), so a local of the wrong size lands in the wrong slot. Same family as the 44-byte `cSkinVertex` above.
- At `0x00a92d90` (`cDistributeEffect::UpdateSamples`, 1,872 B, `c2force` with no `slot` lines, #1054) a 20-byte
  `tmp` (the real `SpVectorView<cSubdivBounds>` layout), a 64-byte `EffectMsg` (a missing tail field added) and an
  8-byte `struct HiTmp8 { uint32_t pad; uint32_t hi; }` that shares the 8-byte `offs` slot put 13 of 16 locals at
  retail's offsets. Dropping the earlier attempts' `volatile` from three sample calls let `_v3` and a `$T` share a
  slot as in retail (round 3, w03 then closer f02; `repair-comb3-20261207-00a92d90`,
  `repair-comb3-closer-20261207-00a92d90`).
- At `0x0073cbc0` (`cModelAnim::AbilityMethodE`, 515 B, byte-exact, #1056) an 80-byte stand-in matrix became the
  real 64-byte `cBoneMat4Col` (four columns), which freed the 16 bytes retail uses for a spilled helper result
  inside the same 128-byte frame (round 4, w09; `repair-comb4-20261208-0073cbc0`).
- At `0x009d49b0` (`gait_dynamics.cpp`, unmatched) `struct Buf24 { Vec4f out; float r13c; float pad; }` around an
  out-parameter and the float after it gave retail's 56-byte frame, where separate locals gave 48 and `c2force`
  refused the `cwidth`/`slot` lines for the float (round 3, w09; `repair-comb3-20261207-009d49b0`).

**A `const&` helper parameter can lower a value's register priority.** In the same `0x0073cbc0` match, passing `t`
and `sw` by `const cVec4Nested&` to a `__forceinline` `ScaleN` halved `t.x`'s Color priority (832 to 416,
`c2trace regs`), so `t.x` spilled where retail spills it, and the operand keys then gave retail's multiply order
with no FP `swap` lines. Moving the 2-use delayed zero-offset from the inner to the outer loop, inside one
equal-arm `if ((unsigned)(uintptr_t)dst & 0x100)` that FgTailMerge folds, lowered `pyw.b`'s priority (696 to 400)
below `p.z` and `p.x`, which kept retail's `xmm7` and `xmm6`. No barrier or `volatile` remained (the worker's
account, with `c2trace` numbers).

**`c2force` rows.**
- **A member of a class in `namespace { }` can move to a named class for `c2force`.** A `c2force` row may not name
  a `?A0x` symbol (the hash comes from the source path, upstream `docs/matching.md`; rule 5 of
  `/mnt/mslug-hdd/spore/phase2-repair-shared/SESSION-START-repair-common.md`), and earlier notes said moving such
  a class breaks its matched neighbours. At `0x009c8a90` (`OnEndBlock`, PDB
  `` `anonymous namespace'::cBlockBlockCommand::OnEndBlock ``) only the function moved:
  `struct cBlockBlockCommandOnEnd : EA::ArgScript::cBlockCommandT<CreatureBlockParseState>` outside the namespace
  took `OnEndBlock`, while `cBlockBlockCommand` kept `OnRegister` (`0x009ca4b0`) inside it. No other function's
  code changed, and `c2force` closed the row with 15 directives (#1054; round 3, w02 then closer f01;
  `repair-comb3-20261207-009c8a90`, `repair-comb3-closer-20261207-009c8a90`). Byte-exact rows can keep `?A0x`
  names (manifests take the prefix up to the class name, upstream `docs/matching.md`; `0x00aa5de0` in #1056).
- **The ordinal on a `spill` line can differ between tools.** At `0x0083bcd0` the local derive wrote
  `spill ... args#7`, which the `UPSTREAM_FORCED_SCORE` replay used as written and missed retail by 31 bytes. The
  DLL's own list (`keep/min/c2force.txt`) said `args#9`; the committed row uses `args#9` and passes upstream
  `tools/c2force/c2force.py check` (#1063; round 5, f04; `repair-comb5-20261208-0083bcd0`). At `0x009c8a90` a
  worker saw `c2scope-upstream`'s derive rewrite `spill VAR#k` to `#9999` where the upstream binary takes `#1`
  (round 3, w02). Before calling a `bdiff=0` closure blocked on a `spill` or `unspill` line, try the DLL's ordinal
  with upstream `tools/c2force/c2force.py try`. The round 6 section below has the related `#k` piece-number rule.

### Steering win in bounded batch b22 (2026-12-08/09)

Both rows are in `src/game/SPTerrain/SPTerrainSphere.cpp` (`cTerrainSphere_s00fa_3860::FUN_00fa42e0` and `FUN_00fa4360`, 115 bytes each, PR #1065; archive `sol62-bounded-21-b22-20261208-00fa42e0` and `-00fa4360`).

- **A narrow `volatile` copy of a stack argument placed before an existing `_ReadWriteBarrier()` keeps each lazy callee-saved push next to its own initialization.** Retail: `push ebx; mov ebx, [esp + 0xc]; push edi; mov edi, [esi + 0x8b0]`. Ours grouped the two saves and loaded the argument late: `push ebx; push edi; mov edi, [esi + 0x8b0]; mov ebx, [esp + 0x10]` (115 bytes either way, 100/111 unmasked). The repair is `void* k = *(void* volatile*)&key;` immediately before the barrier, with `p->obj == k`. Four positions were measured on the first function: a plain copy, after the barrier or as the first statement, floats to its use (baseline bytes); the volatile copy after the barrier orders the loads (key, then `begin`) but leaves both pushes above them; the volatile copy in the entry block gets its own push but moves `push ebx` into the prologue (`mov ebx, [esp + 8]`), which retail does not have; the volatile copy before the barrier is the match. The barrier stops the `begin` load from moving up, so the two initializations stay in separate groups and each push stays with its own. The twin matched with the same body on its next launch.

### Call argument order, register webs and `c2force` seeds (combined repair round 6, 2026-12-08/09)

Worker reports are in `spore-repair-comb6-20261208/work/run-comb6/<worker>/report.md` and in the archive
(`repair-comb6-20261208-<va>`; the second closers on `0x008b9400` and `0x00728c90` are `repair-comb6-20261209-<va>`).
Seven matches merged in #1067. The empty-tag lesson is in [eh-and-lifetimes](eh-and-lifetimes.md), the inline
retry block and EASTL deque shape in [control-flow-widths-and-fp](control-flow-widths-and-fp.md).

**Call argument order (`OptFuncExpr`).** `OptFuncExpr` is the c2 pass that rebuilds each call's expression tree,
so it decides where the argument pushes and the call address go. It runs twice: pass 1 before GlobalOptimize,
pass 2 after it. Before calling an order a wall, find the pass that sets it from `c2trace il --at <pass>` dumps at
each phase; two earlier "proved" walls had named the wrong pass ([stop-early-and-retries](stop-early-and-retries.md)).
- **A plain deref of a call's result moves the other pushes after the call; an indexed deref does not.** Pass 2
  starts a new expression wherever a temporary has no single definition. In `*prop->GetFloatValue()`,
  HshBuildTable (the CSE hashing pass) hashes the load through the returned pointer and clears that link, so the
  call becomes its own expression and `AddFloat`'s `mHolderWindow` push is rebuilt after it, even through
  `volatile`. `prop->GetFloatValue()[k]` keeps the link and the push stays before the call. With `k` a 2-use
  delayed zero (`(za2 + za3) - 2 * groupID`, the zero-offset bullets above) it folds to 0 after the order is set
  (`0x00826960`, `LoadPropFile`, byte-exact in #1067; `repair-comb6-20261208-00826960`, closers c02 and c06).
- **An inline call in an argument list is computed before the whole statement.** This covers `operator[]`,
  `begin()` and smart-pointer conversions such as `AutoRefCount::operator T*`: their result is loaded ahead of
  any real call among the arguments. A conversion also leaves a temporary that Color allocates instead of the
  scratch rotation, which shifts later scratch picks by one. Write such arguments as plain member access
  (`mHolderWindow.mpObject`). Where a direct `ids.mpBegin[i]` then flipped base/index order at other sites (c2's IL
  reader gives a directly read field a low symbol key), `ids.AsVec()->mpBegin[i]`, through an inline that
  returns `this`, costs no code and keeps the inliner's key (`0x00826960`).
- **Pass 1 puts a virtual call's vtable load ahead of the argument pushes, and a class-type argument does not
  change that.** An implicit conversion or a copy constructor builds the argument in place (`mov [reg]` into a
  reserved slot, no `push`); an explicit temporary still gets the vtable load first. Changing the shared
  declaration's parameter type also changed the matched sibling `0x007f6b50` (`0x007f6a60`, still unmatched after
  about 30 IL probes; `repair-comb6-20261208-007f6a60`).
- **`c2force` `order` lines cannot move an instruction across a call** (a call is a scheduling barrier, c2scope
  `docs/c2/sched.md` rule 3). A push on the wrong side of a call needs a source change (`0x00826960`, w03).

**Register webs and splits.** A web is one variable's connected definitions and uses, which Color colours as a
unit and may split into pieces.
- **A web splits only when it is in the InsertSplitPoints pressure set.** `c2trace regs --why <var> --export`
  marks each decision `isp` (in that set) or `nbr` (only a neighbour). At `0x00728c90`, `meshes` gets retail's two
  pieces only while some callee-saved value stays live across the later `ThreadSleep` call. Every value tried for
  that (a load, an `xor`, an initialisation hoisted above a guard) cost an instruction retail lacks. Parked after
  two closers (`repair-comb6-20261209-00728c90`).
- **Which pop fires the split decides which values spill.** Colouring one value can fire InsertSplitPoints, which
  marks many webs `isp` at once; values coloured before that pop stay whole. At `0x009cbee0` ours fires at the
  second `h` pop, so two `h` values stay in registers; retail fires at the first (`h.z`) and spills `h.x`/`h.y`. It
  looked like a `Spillcosts` tie for two rounds. Moving definitions in source order changes the schedule too, so test
  candidates with the `isp` marks before full scores (`repair-comb7-20261209-009cbee0`, still unmatched).
- **`p[this - this]` is a zero index GlobalOptimize does not fold.** A second load of the same member survives CSE
  and becomes a register copy after allocation (retail's `mov edi, eax` at `0x0073d6b0`'s prologue), adding no c1xx
  symbol (`repair-comb7-20261209-0073d6b0`, still unmatched).
- **SubsumeGlobregs merges a copy whose destination has one definition** unless `ComponentKilled` finds an
  interference (c2 15.00 at `0x51062370`), so a stored value read straight back joins the accumulator's web. Reading
  the stored field through a different alias spelling from the store (`nrm.z = ...` stored, `fc.mSumAreaNormal.z`
  read) keeps a real load; MscClean then turns it into retail's register copy (`movaps xmm0, xmm7`). This made
  `0x00724100`'s normal/sqrt block register-exact (`repair-comb7-20261209-00724100-c01`, still unmatched).
- **Count the products before blaming CSE.** `icount`'s IL-temp attribution named GlobalOptimize for `0x0073d6b0`'s
  missing instructions; a symbolic run over both listings (`run-comb7/w03/shared/symex.py`) showed the same 39
  products on both sides and `movaps` spill traffic as the real gap.
- **When `c2force` refuses the `reg` lines for one web** (retail splits a variable that ours keeps whole), more
  directives will not help: the source has to split the web (`0x00728c90`, w05).
- **`split_rounds` shows a split cascade.** In the `c2trace regs` JSON snapshots it lists which webs fail in which
  Color pass. One extra split round shifts every later pass's priorities (`0x008b9400`, c04).
- **A delayed zero-offset copy does not always get its own web** (`kl = limit + ((za2 + za3) - 2 * x)`). c1xx
  reassociates it away when `x` is the copied variable itself. SubsumeGlobregs (which merges a copy's web into its
  source's) merges a single-definition copy back when the source is not reassigned in the region, even after the
  zero folds. A second definition keeps a separate web but leaves code (+8 to +34 B), and that web took `esi`, not
  retail's `ebx`. A one-field struct copy (`KpyLimit kl = { limit }`) is reduced to a plain variable and folded
  the same way. Check `c2trace il` at PostLowerPreRegAlloc and the web list before relying on a copy
  (`0x008b9400`, parked after two closers; `repair-comb6-20261209-008b9400`).

**`c2force` seeds and residuals.**
- **Check the stock build before blaming a stage.** A forced residual can come from the seed itself. On
  `0x008b9400` stock already allocates the KPY block as retail does; the forced `esi`/`ebx` swap came from the
  seed's own `reg n#1 ebx`, which costs another web its register and adds a split round (f01, c04).
- **A derive cut by `--budget` understates the source.** Read `derive.log` for "the --budget deadline passed"
  before comparing forced scores: at `0x00725e40` the same seed gave 182 with `trial.py`'s 60 s budget and 167
  without the cut. `trial.py` kills `c2force` after 240 s, so run `c2scope-upstream/tools/c2force.py` directly for
  a long derive (`repair-comb7-20261209-00725e40`).
- **`#k` piece numbers count in pop order** (c2scope `docs/c2/c2force.md`), so dropping one `reg` line can make a
  later `#k` name a different piece. After removing a line, re-read the derive log before trusting the others
  (`0x008b9400`, c04).
- **`rdiff=0` does not always mean an order difference.** Diff the forced listing against retail after
  normalising both (`run-comb6/w03/shared/fdiff.py`). On `0x008b9400` it was a pure register swap (w03).
- **`c2trace scratch --phase <retail.s>` shows the scratch-rotation phase per block** and which inserted pick would
  fix it. On `0x00724100`, declaring two named locals for one call's arguments (`md`, then `secIdx`) re-aligned the
  phase and made the instruction counts equal (428 to 425/425; still unmatched, w01).
