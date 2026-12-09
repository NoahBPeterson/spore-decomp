# /Od /Ob1 stack slots, byte packing, and argument evaluation

Back to [Spore matching field guide](../MATCHING-LESSONS.md). Read this when matching `/Od /Ob1` functions where `[ebp-N]` stack-slot offsets, byte-flag packing, or expression evaluation order differ.

### Control /Od /Ob1 stack slots and argument evaluation

In `/Od /Ob1` functions, local-slot offsets (`[ebp-N]`) and expression evaluation order dominate the
diff. Alongside the name-hash and byte-flag packing rules above (`0x00565f50`, `0x0056bd30`):

- **Use a local `struct Helper` with `static __forceinline` methods to control argument evaluation
  order and inline frame boundaries cleanly:**
  - Under `/Od /Ob1`, MSVC evaluates function arguments right-to-left. At `0x00423160`
    (`TransformVector3`), `Helper::Add3(m[0]*v->x, m[3]*v->y, m[6]*v->z)` (`return (a + b) + c;`)
    evaluated `c, b, a` into `xmm0, xmm1, xmm2` and matched retail's `addss` order with zero extra
    stack slots and zero steering.
  - Splitting `MoveAndDestroy` / `Copy` / `Destroy` into nested `static __forceinline` helpers
    reproduces retail `/Od` deleting-dtor `(flags & 1)` tails and exact `[ebp-N]` slot layouts
    (`0x004055b0`, `0x0041e770`, `0x004207e0`, `0x004c6a70`, `0x00501a10`).
- **Use sequential and nested `{ ... }` child blocks to position locals at exact `[ebp-N]` offsets**
  without renaming or changing control flow (`0x00415310`, `0x004a2350`, `0x0056def0`).
- **Materialize temporaries cleanly:** use vetted `SseTruncToInt` from `match/include/sse_helpers.h`
  (`0x00415230`) and unary `+` when retail binds a copied scalar temporary to a `const T&` parameter
  (`0x00433210`).
- **Reserve dead frame padding (`ScratchSlots<N>()` / `u32 unused[N]`) as a flagged steering fallback**
  when clean inline helper scopes cannot reproduce an unreferenced frame hole (`0x0047fd30`,
  `0x00537d90`).

### `/Od` byte-flag packing and empty-struct default-argument shifts

**In `/Od` builds, byte-flag pack order follows inline-depth scope structure, not the name hash.** At `0x00565f50` (R25), two trivial-destructor flag bytes sat swapped after a 600-combination name sweep proved renames and declaration order irrelevant: a depth-1 inlined helper's bool *creates* the byte pack, a depth-2 helper nested inside it *joins* at the next byte down; a function-scope bool always packs first. The match came from restructuring one helper into a void out-param wrapper (its flag creates the pack at retail's site) that calls a previously-dead sibling helper (its flag joins at the second site). Name-hash order governs *named locals*' dword slots; hidden byte temps pack structurally.

**An empty-struct default-argument temporary can shift a following const-ref temp by one byte.** At `0x0056bd30`/`0x0056c2d0` (R25, `/Od`), adding a trailing `const Alloc& a = Alloc()` (empty struct, user-provided `{}` ctor) to a shared `wfind(wchar_t*, wchar_t*, const char&)` helper byte-packs invisibly at `ebp-0x59` and pushes the `'|'` const-ref binding temp to retail's `-0x5a` — one line fixed both twins (the module gate held 36/36). This is the `hash_allocator()` empty-POD lesson applied to frame layout rather than inlining; two such parameters shift two bytes, confirming the mechanism.

### `/Od` frame alignment and by-value temporaries

**cl 15 16-aligns large class-type locals at `/Od`; retail placed them 4-aligned.** At `0x004bcc50`
(`WriteResourceToStream`) every slot below `blockId` was 8 bytes low and the frame was 0xa98 against 0xa90.
`__declspec(align(4))` on the three large locals cancels the rounding (flagged steering, launch 2).
`docs/Papercuts.md` (the s004c3230 entry) puts `align(4)` on the type for retail's eastl fixed_vector; that form is
untested here. A trailing dead `ScratchSlots<3>()` is allocated after the inlined destructor temporaries, so it
supplies bytes at the bottom of the frame.

**A union returned by value is built early and copied through a hidden temporary.** At `0x00403af0`
(`cBaker::Initialize`, `/Od /Ob1`) a `__forceinline MakePropertyID` returning the bit-field union by value added a
copy before the `PropManager()` call. Returning the raw `unsigned int` (`id.mValue`), with the virtual taking
`unsigned int`, removed it.

**A copy passed by address (`lea ecx,[ebp-N]`) is an implicit conversion temporary.** At `0x00532fe0`
(`BarycentricCoords`, `SPSkinPaintDistributeEffect.cpp`) retail passes two out-of-line copies to `Cross`
(`0x0044e460`) by address. An explicit cast or constructor call (`V3CopyCall(a - point)`) passes the
constructor's `eax` result instead and spills it. A second declaration of the callee whose parameter types force
the conversions, `cSPVector3 CrossConv(const V3Conv& a, const V3Copy& b); // 0x0044e460`, called as
`CrossConv(a - point, b - point)`, gave retail's `lea` form and order: the implicit conversions run right to left.
The match also needed `#pragma inline_depth(0)` around the function and `__forceinline` on `DotInline` and on
`V3Copy`'s constructor ([abi-and-profiles](abi-and-profiles.md)), all steering (combined repair round 6,
byte-exact in #1067; `repair-comb6-20261208-00532fe0`).

**At `/Od`, local names set the slot order, and a helper's pointer local gives a pointer slot
(`big20b-c2scope-20261129`).**
- At `0x004f01f0` (`TestSize`, `/Od /Ob1`) c2 assigns slots by symbol order. Renaming seven locals (`blocks` ->
  `list`, `config` -> `obj` and so on) put them in retail's frame order. This is a naming choice, not a construct,
  but the names are less descriptive.
- The same function needed `ScratchSlots<36>()` (flagged steering) for a 0x90-byte dead hole. Retail's
  `BoundingBox::ApplyTransform` (`0x409dd0`) is out of line but has a 0x90-byte named-local frame, which suggests an
  inline body that `/Ob1` declined. A declaration giving it that inline body is untested.
- Also at `0x004f01f0`, retail's conversion temporary at `ebp-0x41c` came from the VS2008 `<math.h>` C++ overload
  `inline float fabs(float)`, defined at file scope and called in place of `fabsf`.
- At `0x0048d010` (`MoveBlockLowAngleStacking`, `/Od /Oy`) retail's inlined `setInterpolate4` writes through a slot
  holding `&newPosition`. A body-local `__forceinline` copy of the member with `T* out = &self;` gave that slot, and
  `+fraction` bound to `const hkReal&` gave the copy of `t` (the unary `+` rule above). Flagged steering.

### `/Od` labels and inline-expanded call frames (repair round 3 session 1, 2026-12-06)

- **An `if (0) {}` label restarts `/Od` register allocation.** `/Od` cl resets its register cursor to `eax` at
  an IL label. An `if (0) {}` at the end of a file-local `static inline` helper emits no code but leaves a label,
  which gave retail's register picks after each call in `0x00469bb0` and `0x0046aac0` (`SPEditorExportUtilities.cpp`,
  steering, named in the PR body).
- **A declaration-only member at one call site removes an inline call's dead frame region.** In `0x0054fb00`
  (#1009), cl 15's inline-expanded `PollenHashMap::operator[]` left dead `$T` frame regions of 96 and 100 bytes
  where retail has 64 and 112. Calling a body-less member with the same retail address
  (`T& IndexOutOfLine(const K&); // 0x005526a0`) at the one site, plus `ScratchSlots<N>()` padding, gave retail's
  frame; `operator[]` itself stayed inline for its other callers. About 130 local-name sweeps before this changed
  nothing.
- **Real bodies for small helpers that cl declines to inline reserve retail's frame holes** and turn
  end-of-function destructors into out-of-line calls (`0x004b4930`, measured; still one destructor short).


### Full `/Od /Ob1` whale matching under canonical `#1003` flags (repair round 7 session 2, 2026-12-06)

- **6,768-byte `/Od /Ob1` whale matched pure stock `BYTE_EXACT` with NO `/GS-` and NO `c2force` (`0x00531510`, `SPSkinPaintDistributeEffect.cpp`, `#1026`).** Replacing `eastl::allocator` (whose 4-byte `mPad` array triggered VC9 `/GS`) with a 1-byte `struct EmptyAlloc { EmptyAlloc() {} };`, adding isolated per-vector destructor padding (`OrderVec`, `ScratchSlots<N>()`), a 36-byte `Dead36_AE` placeholder, `__forceinline` accessor/wrapper helpers (`cSPVec2_Inl`, `cMeshPos_Inl`, `VecComponentF_AE`, `ToFloatVal_AE`, `SortWeights_AE`, `GetPS_AE`), and bucketed `/Od` local naming reproduced retail's exact `0x7a0` frame (`1,533/1,533` insns) under canonical `#1003` flags (`/Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast`).
