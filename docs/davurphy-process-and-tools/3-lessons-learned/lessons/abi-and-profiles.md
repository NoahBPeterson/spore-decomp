# Call contracts, same-TU helpers, and compiler profiles

Back to [Spore matching field guide](../MATCHING-LESSONS.md). Read this when a residual involves calling conventions, return types/`sret`, by-value small structs, `static`/`noinline` linkage, compiler flags (`/vc71`, `/arch:SSE2`, `/fp:fast`, `/GS-`, `/EHsc`), stack realignment, or `/LTCG` trailing padding.

### Restore the actual call contract

Read ECX/EDX use, pushed arguments, return registers and `ret N` before tuning scheduling. Check the
callee and its callers: pushes before one call may belong to a later call.

- [`PR 193`](https://github.com/NoahBPeterson/spore-decomp/pull/193):
  `hkCylinderShape::calcStatistics`, `0x010c9030`, 31 bytes. A free cdecl declaration incorrectly put
  both receiver and collector on the stack. The real const member receives `this` in ECX and the
  collector on the stack, with `ret 4`. Correcting the signature completed the match and retained
  the four existing manifest matches.
- [`PR 203`](https://github.com/NoahBPeterson/spore-decomp/pull/203):
  `0x00ae9150`, 25 bytes. `0x00dd1ca0` is a no-argument cdecl singleton getter, not the supposed
  layout constructor. The two early pushes belong to the following member at `0x00dd2780`, which
  takes `(kind, count)` and uses `ret 8`. This expression reproduced the order:

  ```cpp
  GetCommScreen()->FUN_00dd2780(a, b);
  ```

  The wrapper itself remains a member taking two stack arguments; its body does not need its entry
  receiver. That contract was checked at all three retail direct callers.
- [`PR 205`](https://github.com/NoahBPeterson/spore-decomp/pull/205):
  ray-agent factory `0x010cff30`, 61 bytes. The supposed free fastcall helper was the real protected
  `hkMultiRayConvexAgent` constructor. Fastcall put a body argument in EDX and left only three stack
  arguments; the constructor needs ECX plus four stack arguments and `ret 16`. Declaring the protected
  constructor, granting the factory friendship and using placement construction restored the contract:

  ```cpp
  new (mem) hkMultiRayConvexAgent(bodyB, bodyA, input, mgr);
  ```

  The argument reversal, access-related mangling and final derived vtable were independently checked.
  The natural constructor expression also needed the per-row no-EH profile described below.

A wrong callee contract is often only one of several differences. In the `r1decl-pilot-20261201` pilot, 11
`regalloc:` functions each called a method declared without `this` (call-contract check, R1). Fixing that call
alone matched none of them. Two matched after one more change (`0x0061fdb0`, `0x0061fee0`, #824). In the other
nine the call took retail's shape, but register assignment still differed.

- A `__thiscall` function-pointer cast on the existing declaration keeps the symbol and its binding:
  `((void (__thiscall*)(WorkItem*, RequestObj*))RegisterRequestObj)(item.mp, obj.mpObject)`.
- When retail passes the caller's own incoming ECX on to the callee, the caller is a method too (`0x00f40bb0`,
  `ret 8`). The fix then changes the caller's signature, which is outside a body-only launch.
- When ECX already holds `this` at the call, the fix changes no bytes (`0x00e9ed00`).
- After the fix, the call's neighbours can show what to change next. At `0x00d1f160`, using the constructor's
  return value (`nc = mem ? ((T* (__thiscall*)(void*))ctor)(mem) : 0`) took the function from 42 to 195 of 215
  bytes.

An EAX residue alone does not establish the source return type. At `Sound::SetInstanceId`
(`0x00a1ad20`), the native setter leaves its input id in EAX, while the independently recovered
canonical declaration is `virtual void SetInstanceId(unsigned int)`. The final void spelling
preserves that residue and matches. Use caller consumption or independent signature evidence
to recover the API, and audit register effects even when the declared result is void.

A tail jump can forward stack arguments without pushing them again. In the R9 voice callback
`0x00a460b0`, the target reads the wrapper's existing voice-id argument and returns with `ret 4`;
the key callback at `0x00d1c090` similarly forwards two arguments and uses `ret 8`. Inspect the
jump target and original caller before declaring a parameterless wrapper from its body alone.
Correct boolean result and argument contracts also matter even when the wrapper only forwards them.
Several argument counts produced the same key-wrapper fingerprint; the canonical two-argument
interface and native target's `ret 8` establish the retained arity. Matching bytes alone do not.

Check whether a call target is an IAT slot or a writable `.data` function pointer before assuming
an import. At `0x0107f6c0` (`hkPoolMemory::~hkPoolMemory`, `/vc71`), retail's
`call dword ptr [0x15b9a38]` resolves to a `.data` slot statically relocated to the MSVCR90
`_aligned_free` import thunk — a writable pointer the compiler must reload each iteration.
Declaring the call as a normal dllimport `_aligned_free` let cl 13.10 hoist the invariant
`__imp__` target load out of the loop (`push edi; mov edi,[__imp__]; call edi; pop edi`).
Calling through an extern global function pointer matched immediately. Check the operand's
section and its stored value (thunk `jmp [iat]`) before choosing the declaration.

A small class-valued return can have a hidden destination pointer. For the 12-byte
`hkStdioStreamReader::isOk` at `0x0107e7a0`, ECX is the receiver, the first stack argument is the
`hkBool` destination, that pointer returns in EAX, and the callee uses `ret 4`. Preserve the class return
contract even when its payload is only one byte.

A virtual-call scheduling residual can expose missing secondary-interface ownership.
At `cSPUIPluginProc::GetSerializationInfo` (`0x007fbed0`), overriding the actual
`ISerializable` method through canonical `cSPUIWinProc` restores all 63 bytes under `/Od`.
The compiler receives the interface at owner+4 and lowers `info.mpBase = this` to the native
owner adjustment; single-base controls retain six differing bytes. Native construction,
all four interface tables and real deserializer callers corroborate the 24-byte hierarchy
and `SerInfo&`/`ret 4` contract. The old `SerMarshaller::SetSource` label was an inference.
See the [cleanup report](../matching-attempts/007fbed0/2026-11-11-r15-cleanup-007fbed0-2/artifacts/report.md).

Independent output buffers can also determine getter scheduling. At `CM_Hash::GetPair`
(`0x00a529c0`), qualifying the existing output pointer with `__restrict` matched native
load-before-store order without changing the body. Explicit snapshot locals changed register
ownership and failed. Native callers supplied separate stack result buffers, establishing the
non-aliasing contract used by the qualifier. Confirm that contract from callers before using
this lever, preserve the returned destination in EAX, and rebind the exact manifest symbol
when the qualified declaration changes its mangling. Use the natural aggregate return when
its type is known, as with `WindowIterator` at `0x00961260`.

A restricted local result can still need an ordered read of the incoming destination.
At the thumbnail getter `0x006414e0`, a single volatile pointer read,
`ResourceKey* __restrict result = *(ResourceKey* volatile*)&out;`, followed by ordinary
field stores matched all 25 raw bytes; either feature alone failed. Three native virtual
call sites passed separate 12-byte stack result buffers and consumed the returned EAX
pointer, supporting the non-aliasing contract. The existing explicit-output scaffold is
compatible with the native hidden aggregate return; tested aggregate-return spellings
did not reproduce its first-load order. Keep volatility at that one pointer read and
check caller buffers and result ABI before reusing this scheduling lever. Detailed
variants and the verified caller windows are in the [archived report](../matching-attempts/006414e0/2026-11-11-r6-r6_agent_3-006414e0-1/artifacts/report.md).

A restricted receiver can need an earlier key snapshot even when either change alone fails.
At `0x00e532e0`, snapshotting the avatar key before initializing a local restricted pool
pointer matched the native key-in-EDX and receiver-before-push sequence. Removing the
qualifier failed; initializing the receiver before the key also failed. The restriction
ends with the read-only lookup, before record or flag writes and later callbacks. Native
allocation and lookup bodies establish that the pool header and record buffer are separate
objects and that every pool access in that scope uses the restricted receiver. This does
not justify restricting the public flag pointer or adding `__declspec(noalias)` to a helper
that reads through a separately allocated buffer. See the [controlled interaction and
contract audit](../matching-attempts/00e532e0/2026-11-11-r18-return2-pool-00e532e0-3/artifacts/report.md).

**Check out-of-body return types, explicit `sret`, and by-value small aggregates before chasing body scheduling.**
Across the 2026-11-25..28 batches, roughly one in five matches required an out-of-body signature, type, linkage, or
flag correction rather than a body rewrite — and many functions that stalled for 6–8 launches on body spellings closed
on launch 1 once the declaration was fixed:
- **Misdeclared `void` returns:** changing `void` to `void*` / `void**` (returning the destination or end pointer)
  closed `0x00b2c2a0` (which had exhausted 8 body launches on a `ebx`/`ebp` swap), `0x0070ebf0`, and `0x009c65b0` cleanly.
- **Explicit `sret` vs by-value aggregate return:** passing an explicit `void* sret` and returning it matched
  `0x004bac30` (`cEditorResource::CalculateValidity`) and `0x007d1970`, while returning a 16-byte `Vector4` by value
  (`out -> eax`) matched `0x00782ce0`.
- **By-value small structs and iterators:** passing a 1-byte `Flag` struct by value matched `0x007f55b0`, passing a
  by-value `LIter` iterator matched `0x008fe6d0` (`Splice`), and passing `t_symbol` by value eliminated an `esi` spill
  and matched `0x00a528b0`. Verify whether retail passes a small wrapper struct by value before collapsing it to a
  scalar or pointer.
- **Plain C++ ABI/interface matches (`fresh99-20261202`, PR #888):**
  - **Real `virtual` methods + inline wrapper eliminate false `mem-true` scheduler edges:** Replacing raw `((Fn)(*(void***)p)[slot])(...)` vtable casts with real `virtual` interface methods whose result passes directly into an inline helper (`WriteU32(writer->GetValue(), tag)` at `0x00ff5a90`, `0x00c83b90`; `for (ChildIter it = list->GetChildBegin(); ...)` at `0x00ee1080`) eliminates spurious aliasing against address-taken stack temps in plain C++.
  - **Combined 64-bit parameter (`long long`) vs split `(void*, void*)` pair:** Combining an 8-byte parameter pair into a single `long long` lets `cl` reuse the dead 8-byte parameter slot for an 8-byte `fild qword` temp (`0x00a24bf0`, `sub esp, 0x20`).
  - **Copy constructor on a by-value 8-byte iterator:** Adding an explicit copy constructor to `HTIterator` and passing it by value to `HT::erase(out, it)` drops the duplicate stack-copy frame from `0x10` to `8` (`0x008db850`).
  - **By-value 12-byte struct arguments and 8-byte `{bool, uint}` pair locals:** Passing 12-byte `Vec3i` by value matched `0x0103b320`; packing two adjacent stack locals into the actual 8-byte struct `{ bool needRehash; uint newBucketCount; }` and returning `InsertRet` by value (`sret` -> `eax`) matched `0x00f092b0`.
- **Plain C++ ABI/linkage matches (`fresh99-neon-20261202`, PR #891):**
  - **Multiple-inheritance pointer-to-member functions (PMF):** Passing a real MI member-function pointer (`Filter(0, &CS::ReplaceSpeciesFn, local)` at `0x00c7ed00`, `SPSimPlanetLowLOD.cpp`) reproduces MSVC's 8-byte `{fnptr, this_delta}` PMF argument layout cleanly where flat integer parameters fail.
  - **Function-local `static` vs `extern` global:** Replacing an `extern float` cache with a function-local `static float sChargeCache = -2.0f;` (`0x010678e0`, `SPUISpace.cpp`, matching retail `.data` bytes) proves non-aliasing with `this` members so `cl` schedules the float load into an earlier call setup in plain C++.
  - **Direct same-TU delegation over body duplication:** Delegating `Keyboard::IsKeyDown` directly to `::IsKeyDown(vk, 0x3ff)` (`0x008d3450`, `InputMan.cpp`) lets `cl` inline and constant-fold the mask with retail's exact register allocation.
- **Plain C++ ABI/aggregate matches (`fresh99-s5-20261202`, PR #904):**
  - **By-value functor arguments prevent callee-save shrink-wrapping (`0x009aa5e0`):** Implementing `Cmp::operator()(HP a, HP b) const` taking the element struct by value instead of comparing scalar key-getter results keeps `cl 15.00` from shrink-wrapping `ebx`/`ebp`/`esi`/`edi` past an early `jle` branch.
  - **Inline value-argument row/rect helpers schedule reads before stores (`0x0095e810`, `0x007c4a60`):** Passing vector/rect components by value through an inline helper (`SetRow(r, x, y, z, w)` at `0x0095e810`; nested `SetViewport(u16, u16, u16, u16)` at `0x007c4a60`) evaluates/narrows source operands before stores, matching retail's load-before-store order and double-`movzx` in plain C++.
  - **Single reused `t_symbol` local + `bool r = true; r &= ...` (`0x00a528e0`, `0x00a52d00`):** Declaring EAPD `class_new`/`class_add*` to take `t_symbol` by value and return `bool`, reusing one `t_symbol` local across setup calls, and accumulating into `bool r = true; r &= ...` matches retail's stack-slot reuse and `and bl, al` chain.
  - **Two 12-byte sub-structs inside a 24-byte local aggregate (`0x00a75750`):** Modeling a 24-byte `Bounds` local as two 12-byte `{lo, hi}` halves and copying `dst->hi` then `dst->lo` preserves retail's `0x18` stack temp and single-`xmm0` load/dword-copy schedule.

**A parameter's declared type can supply a temp chain no body spelling reaches.** At `0x00da7f40` (R28), retail's `movzx ecx,al; push ecx` chain comes from declaring the callee parameter `bool` (`void FUN_00c14750(bool a);`) and passing the comparison directly — the int→bool *argument* conversion materializes the byte compare (`sete al`) and a separate widening temp. Six body-only lever groups proved the chain unreachable from the caller's body alone. Check declaration-side types before exhausting body shapes. See the [archived report](../matching-attempts/00da7f40/2026-11-12-r28-r28_a04-00da7f40-1/artifacts/report.md).

**`fld`/`fstp [esp]` before a call means a float argument, not an int bit pattern.** At `0x01374720` (the
`$E167` creature-attribute table initializer, `big20b-c2scope-20261129`, clean, launch 1) 30 calls passed
`FUN_00e4a9c0(0x3f800000)`-style bit patterns, which push an immediate. Retail loads each with `fld1`/`fldz`/
`fld [.rdata]` and `fstp [esp]`. Calling the file's existing float overload of the same address
(`SP::PropValF(1.0f)`) with the same 32 bits matched at once.

**A `push imm32` where the source passes a global's address means a value parameter.** At `0x010593e0`
(`cSPToolStrategy::OnHit`, `big20b-c2scope-20261129`) `CreateCommEvent` took the address of an invented global
`gPlanetConversionComm` "at" `0x016f8fdb4`. Retail pushes `0x16f8fdb4` as an immediate: it is a `uint32_t` comm ID.

**Check `symbols/pdb_names.json` before calling a parameter-slot residual a wall.** The row for `0x006f54a0` was an
invented `cFilterChain::Submit(u64 mode, int srcLo, int srcHi, ...)`; the PDB name is
`SP::cFilterChain::RenderFilter`, so the split signature was a guess too. Earlier rounds stopped at `bdiff=1`,
reading it as "two 4-byte parameters cannot hold the 8-byte `HtIter`". Declaring the pair as one `u64 srcKey` gave
an 8-byte parameter home that StackPack reuses for the 8-byte iterator (c2scope `docs/c2/frame.md` section 0,
rule 9: a dead parameter home takes a local no larger than itself), and `c2force` reached `bdiff=0` on the first
trial (combined repair round 2, #1046; `repair-comb2-20261207-006f54a0`). `Submit` stays declared, without a body,
for its seven callers. Same mechanism as the `long long` pair at `0x00a24bf0` above.

### Recover same-TU helper conventions

[`PR 205`](https://github.com/NoahBPeterson/spore-decomp/pull/205) matched the 35-byte getters
`AttrF14` (`0x00805200`) and `AttrF18` (`0x00805230`) after making the existing `FindByKey` definition
`static`. Its statements stayed unchanged.

Retail's helper at `0x008051b0` receives the object in EDI and the integer key on the stack. With the
real helper body visible as a same-TU static, MSVC reproduces that convention without assembly. The
wrappers save/restore EDI, push only the key, caller-pop four bytes and return the selected float in x87.
Audit the **compiled helper and caller together**; an exact caller with a misdeclared or incorrectly
resolved helper is insufficient. This observation does not make arbitrary cross-TU custom ABIs
expressible, nor supersede the repository's LTCG policy.

The static convention's entry register follows the callee's internal register allocation: at
`0x011f78b0` (`/vc71`), the same-TU static helper received its pointer in ECX where retail used
EDX, and declaring the helper's local `q` before `out` flipped the convention's entry register
to EDX with no other change. A same-TU static's parameter register is steerable by the body's
local declaration order; measure both orders before concluding the register is unreachable.

A one-byte equivalent-register residual can still come from real loop structure. At canvas unlink
`0x00a4a3c0`, the published Pure Data single-predecessor empty `for` loop matched 48 bytes where
the two-pointer `while` did not. Keeping the helper static beside the actual `canvas_free` caller
also reproduced its native EDX parameter without an invented unused argument. Both helper profiles
and the real caller's tail relocation were checked; the caller itself remains nonmatching. Use
[source provenance](https://github.com/pure-data/pure-data/blob/3657ad5a094ab14e8d54d24e1a53525ac6843a85/src/g_canvas.c)
to choose a new control instead of assuming a scalar-register tie is permanent.

A same-TU static needs its real caller in the file. `cl` drops a static nothing in the file calls, so the
callee's row can't bind. `cNibbleReader_ReadXY` (`0x008b2be0`, `pfrread.cpp`) was byte-exact as a static.
Round 2 of the repair batches had called it "usercall: stock `cl` can't emit it". All ten of its retail calls
are in `ReadGpsSegment` (`0x008b3680`), which had no body in the repo. Writing that caller as a static too made
`0x008b2be0` match and bind (repair round 3 session 2, 2026-12-06; it publishes after #1003). The caller is
still unmatched (1124 against 1112 bytes) and gets its own nonmatching row. A call invented in another function (here the `0x008b2630` stub)
also binds the callee, but it moves that function away from retail; don't do it. `0x008b8e20` and
`0x008b6f00` (`t1.cpp`) reproduced retail's register arguments the same way, but neither is byte-exact yet.

**TU-local `static` globals and `static __declspec(noinline)` helpers fix stray relocations and unwanted inlining.**
- Changing `extern` globals to TU-local `static` resolved fixed-byte stray relocations on VC7.1 (`0x0107f050` and
  `0x0107f250`, `hkStackTracer` ctor/dtor, on launch 1) and let cl 15.00 optimize TU-local state cleanly without
  steering (`0x00fb66d0`/`0x00fb6cd0`/`0x00fb6e00`, `cTerrainSphereQuad::Dispatch*`, and `0x00e53280`, where a
  TU-local static callee elided `xor ecx,ecx`).
- Adding `__declspec(noinline)` to a same-TU callee prevents unwanted inlining while keeping either its static
  calling convention (`0x0085d830`, `static __declspec(noinline)`) or its clean out-of-line constructor boundary
  (`0x0107e820`, `hkDefaultStreambufFactory::openWriter` under `/vc71`).
- Conversely, defining a lookup helper *in* the same TU lets cl 15.00's escape analysis prove stack-address locals do
  not escape and unlock a tail-call `jmp`: at `0x00615330` (`EndElementHandler`), calling an in-TU
  `HandlerMap::equal_range` unlocked `jmp edx` cleanly.

### Check the selected compiler and per-function EH profile

Check source-level optimization state as well as command-line flags. At
`0x00c8b520`, the selected `/O2` build inherited an earlier
`#pragma optimize("", off)`. Restoring optimization around only the target removed
the unwanted frame but produced 23 bytes; a shared false-return tail was also
needed for the native 21-byte match. Restore the surrounding pragma state and
compare other emitted functions: all 24 non-target functions retained identical
bytes and relocations in this control. This is a local state-plus-source-shape
correction, not evidence that changing the module's flags alone is sufficient.
See the [archived R37 evidence](/home/d/Documents/spore/matching-attempts/00c8b520/2026-11-14-r37-r37_a10-00c8b520-1/artifacts/agents/r37_a10-00c8b520/report.md).

[`PR 188`](https://github.com/NoahBPeterson/spore-decomp/pull/188) matched
`hkMoppSettings::getScratchSize` (`0x011035f0`, 29 bytes) using VC7.1 and one return expression. The
mixed migrated `_at_01100000.cpp` file failed under `/vc71` on unrelated declarations, so only the
function was moved into a small VC7.1 companion source with shared declarations extracted. Shared
member layouts were unchanged. `task.py`'s actual selected profile matters: module selection can
supersede a note suggesting another compiler.

Three factories in [`PR 205`](https://github.com/NoahBPeterson/spore-decomp/pull/205) need
`/vc71 /O2 /MD /Gy /TP`, **without `/EHsc`** on their new manifest rows:

| Address | Function | Evidence |
| --- | --- | --- |
| `0x010e68d0` | `hkMultiSphereAgent::createListAAgent` | Existing source: 96 bytes with EH, exact retail 49 without it |
| `0x010e1340` | `hkShapeCollectionAgent::createListAAgent` | Same 96-to-49-byte correction; source unchanged |
| `0x010cff30` | Ray-agent factory | Correct placement constructor expression matches 61 bytes with the no-EH profile |

The native factories have no exception registration/cleanup scaffolding. Inspect that evidence before
reconstructing an already complete body. Keep the profile per function and preserve existing rows'
flags; these examples do not justify removing EH from all Havok code. Each passed its allocator slot,
allocation-size/class, constructor-target, argument-order and cleanup audits.

When native EH scaffolding is present but its cleanup state differs, inspect the individual
destructor exception specifications before changing build flags or inventing another hierarchy.
At `CallbackManager::~CallbackManager` (`0x00a683b0`), making the next-list destructor nonthrowing
while removing an erroneous `throw()` from `FixedPoolT::~FixedPoolT` restored the native single
cleanup state and all 90 bytes. Either change alone failed: the list-only control lost the EH
frame, while the pool-only control grew to 95 bytes. Native pool EH and its virtual free call,
the call-free list cleanup, and complete handler/unwind parity support this precise pair;
the initially suggested allocator-destructor controls did not solve it. Keep the later table,
bounds and `/GR-` audit corrections separate from the instruction fix. See the
[controlled R21 report](../matching-attempts/00a683b0/2026-11-12-r21-r21_a07-00a683b0-1/artifacts/report.md).

**A residual that is only trailing padding is a link-layout fact, not a source problem.** When a
function's body is already instruction-identical and the remaining diff bytes sit *after* the
body's `ret` (linker `int3` padding to the next boundary plus the `ret` of a tiny adjacent
function the retail link folded there, often a 1-byte empty COMDAT), no single C++ function can
emit those bytes — `/Gy-`, EH followers, cold blocks and `__debugbreak()` fillers were all
measured negative ([PR 305](https://github.com/NoahBPeterson/spore-decomp/pull/305),
`0x013c1b90` and `0x013c3550`). Verify such rows through the repo's `/GL + link /LTCG` lane
(`tools/matching/ltcg.py`; `ltcg/<va>.cpp` companion with the export pragma), and supply the
adjacent empty `void f() {}` directly after the target in the slice so the link reproduces the
retail placement; audit by rebuilding the lane and requiring the mask/relocation position sets to
be identical. Inspect the complete extent and reproduce every separate empty-function return:
R43 `0x013c21d0` needed two at +0x20/+0x30, while `0x013cb7d0` and `0x013cb850` needed three
at +0x10/+0x20/+0x30. A single empty function was a measured partial result, not a match.
The [R43 two-return audit](/home/d/Documents/spore/spore-codex/work/scratch/runs/terra-progress-ten-20261115-r43/agents/terra01-013c21d0/linked-audit.md)
and [three-return evidence](/home/d/Documents/spore/spore-codex/work/scratch/runs/terra-progress-ten-20261115-r43/agents/terra03-013cb7d0/linked-native-audit.json)
preserve native boundaries, compiler controls and exact map positions. Notes calling this "bounds extend over an unlisted int3 + ret thunk" mark the same
pattern (21+ sibling rows in `s013bed20`/`s013c31a0` share it).

[`PR 207`](https://github.com/NoahBPeterson/spore-decomp/pull/207) adds three useful per-row examples:

| Address | Fresh selected build | Matching profile / result |
| --- | --- | --- |
| `0x011eda90` | cl 15 `/O2`: 15 bytes, flag test folded into memory | `/vc71 /O2 /MD /Gy /EHsc /TP`: 17-byte RenderWare leaf |
| `0x013cb260` | cl 15 `/O1`: 27 bytes; prior `/O2` note reported a `sub`/`dec` difference | Same VC7.1 profile: 35-byte TLS teardown |
| `0x013cb780` | cl 15 `/O1`: 22 bytes; cl 15 `/O2`: 30 bytes with `sub ecx,1` | Same VC7.1 profile: 28-byte record teardown |

Keep other rows' profiles intact: the two teardowns share a module with existing `/O1` matches.

**Sweep the row's flags on matching diff signatures before editing source.** PR 380 matched 17
near-misses with unchanged source, using only row flags that differed from the module default.
Seven needed `/GS-`: our build added a cookie that native lacks. Sixteen needed a float profile:
four `/arch:SSE`, four `/arch:SSE /fp:fast` and eight `/fp:fast`. One dropped `/arch:SSE`.
The contributor found them mechanically, by grouping saved `check.py` diffs by mnemonic imbalance
and compiling every candidate whose diff showed the signature with only that flag changed. A
flag sweep costs a few compiles. Run it first when the diff shows a cookie, an x87/SSE mismatch
or `ucomiss` versus `fcomp`, then record the profile per row. Include `/arch:SSE2` in the sweep
when `/arch:SSE` still differs in SSE2 float comparisons or conversions (`0x0065f820`,
`0x0074fea0`, `0x00c65b50`). Also check two source-side frame triggers before overriding flags:
- Replacing a byte-array buffer (`char[N]`/`uint8_t[N]`) inside a local struct with scalar fields
  of the same total size eliminates the `/GS` stack cookie without adding `/GS-` (`0x00679ff0`,
  `Container::Push`, 150 bytes).
- Qualifying a 64-bit local with `__declspec(align(8))` emits retail's `push ebp; mov ebp,esp;
  and esp,-8` realignment prologue (`0x0068c220` `FreeList::Drain`, which also removed an
  unneeded `volatile` constraint, and `0x006afcb0` — companion to the dead `__m128` initializer
  that triggers `and esp,-16` at `0x00b5a390`).
The PR207 RenderWare example is a **call-free leaf**. Current repository policy also permits
LTCG callers through a faithful `ltcg/<address>.cpp` callee graph; consult the current
`docs/codegen.md` policy rather than treating historical leaf-only restrictions as permanent.
R38 `Delay::Release` (`0x0113cb20`) matches40bytes with the permitted VC7.1 `/O1` lane, the
native byte flag and audited callee effects. Its complete linked image, return/next-function
boundary and all three rebound addresses were checked; a COFF-only audit would not validate
that lane. Preserve each callee's calling convention and kill set, and inspect which registers
are live across each call. See the [reviewed R38 report](../matching-attempts/0113cb20/r38-backlog-c-0113cb20-faithful-ltcg/artifacts/work/scratch/runs/backlog29-20261114-r38/agents/backlog_c/0113cb20/report.md).
Recheck saved callee contracts against native reads, writes, calls and returns before reuse.
R43 rejected the older `0x00ef9d90` companion as a faithful model: its timer stub wrote the wrong
offsets and its Construct stubs omitted receiver writes and nested calls. Its scratch fingerprint
PASS remains a diagnostic, not fresh contract validation. The [audit correction](/home/d/Documents/spore/spore-codex/work/scratch/runs/terra-progress-ten-20261115-r43/agents/terra07-00ef9d90/report.md)
preserves the evidence; original historical records remain unchanged.
For the two PR207 teardowns, the profile reproduces the code but does not independently prove
original compiler provenance. Their final array-bound corrections are described below.

An instruction or register residual can persist across many tested source forms even when
matched siblings support the selected profile. Three R11 reports describe such near-misses:
`0x00c0bb20` (native memory-vs-register `test dword ptr [ecx+0xb58],eax` (`85 81`) vs cl's `SizeOpt`
byte-narrowed `test byte ptr [ecx+0xb58],al` (`84 81`), identical 105-byte totals, 96/97 unmasked —
persisting across 5 attempts covering VC9 SP1, VC9 RTM, `/vc71`, `/arch:SSE2`, volatile dwords, and
32-bit bitfields), `0x00c528a0` (division-pair order; see the barrier note below) and a 2-byte staging
tie at `0x00e52cd0`. Distinct from that `85`/`84` memory-vs-register narrowing, standalone `/vc71 /O2`
(`cl 13.10.3077`) also unconditionally narrows register-immediate `test edx,1` (`F7`, 6B) to `test dl,1`
(`F6`, 3B) at `0x011f13c0` (57B vs retail 60B, where retail RW4 used `/vc71 + /GL /LTCG`); compare
`0x00b322c0` below where `_ReadWriteBarrier()` *does* prevent early memory-load narrowing. These are
failures of the recorded controls, not exhaustive proofs that the compiler always loses or that no source
correction exists. Check experiment validity and actual coverage before inheriting their proposed compiler
cause. The bounded negative evidence supports rotation; preserve it for a new source-backed context
or controlled compiler comparison, including the documented RTM-versus-SP1 question where
applicable. A negative compiler comparison establishes only its tested sources and environment.

**A dead `__m128`-typed initializer sets SP1's SSE-policy stack realignment without an aligned local.** At `0x00b5a390` (R28), retail's `push ebp; mov ebp,esp; and esp,-16; sub esp,0xc` frame was unreachable through aligned-local spellings (each pads the aligned block to 16 and reserves `0x1c`, or adds a `/GS` cookie); a dead `__m128 sseScratch = _mm_setzero_ps();` before a plain 1-byte local makes cl 15 realign the stack with zero instructions while the ordinary slots round to exactly 16 bytes total. Supersedes the old "toolchain-only" note on that function. See the [archived report](../matching-attempts/00b5a390/2026-11-12-r28-r28_a03-00b5a390-1/artifacts/report.md).

**Check a row's note flags against the object's other manifest rows before the first launch (`big20b-c2scope-20261129`).**
- At `0x005e7830` the note carried `flags: /O2 /MD /Gy /EHsc /TP`, with no `/arch:SSE /fp:fast`, so it built x87 code
  where retail is SSE. The object's 19 manifest rows all use `/O2 /MD /Gy /TP /arch:SSE /fp:fast`.
- At `0x0048d010` the note said `/Od /Oy` without the `flags` keyword. `check.py` then used the module majority and
  dropped `/Oy`, which retail's 16-byte-aligned `/Od` frame (`and esp,-16`) needs. Write `; flags ...` explicitly.
- At `0x007de7d0` retail has an EH frame and no cookie, so the note needs `/EHsc /GS-`.
- A wrong `/vc71` in the note of a migrated module stands while the module's manifest rows disagree on `/vc71`
  (`sol62-bounded-21-b20-20261208`, `0x01140b20`). `choose_flags` (`tools/difftest/slice.py`) replaces a note that
  names the other compiler only when every flagged manifest row of the file agrees; at `_at_01140000.cpp` one row
  is `/vc71` and thirteen are not, so the note's `/vc71` was used. Mid-row, the correction was a flag bundle (policy
  P3): the note row became `flags /O2 /MD /Gy /TP /arch:SSE;`, with one comment lengthened in the source because
  `bundle_pretest.py` refuses a note-only bundle ("not marked in the touched files"). `addons/profile_probe.py` had
  put the unchanged source at retail's 68 bytes without `/vc71`; after `addons/refresh_packets.py --flags '…'`
  rebuilt the packet, production `check.py` chose the same flags and the next guarded launch matched.
- The reverse case cannot be bundled that way (`0x01140a00`, same batch): the module's only manifest row is
  `/vc71`, so a note naming cl 15.00 flags is replaced by that row's flags. A worker's unguarded preview reported
  its body byte-identical under the cl 15.00 flags; that is not evidence of record (the profile probe of the
  unchanged source under those flags: 33 bytes against retail's 32). A guarded launch under other flags needs the
  `integrate_flags` overlay installed before the freeze.
- Count the module's manifest rows before a flag probe (`sol62-bounded-21-b21-20261208`, `0x011433b0`). The note
  named `/vc71`, so the first bundle probed `/O1` under `/vc71` and 51 of 87 looked like a lead. The module's four
  matched rows say otherwise: three are cl 15.00 (`/O2 /MD /Gy /TP /arch:SSE`), and under them the unchanged
  source is 97 of 97 bytes with 88 of 89 unmasked bytes equal. That bundle passed its pre-test and is kept in the
  run's `coordinator/bundles-not-applied/`; the row had already been finished at its checkpoint (see the workflow
  lesson). Do this in triage, before any `profile_probe.py`.
- The cl 15.00 flags settle `0x011433b0` (`sol62-bounded-21-b22-20261208`, PR #1065). Probed first in triage
  (`profile-probes/011433b0-cl15o2.json`: the unchanged source is 97 of 97 bytes, 88 of 89 unmasked), the flag bundle
  went on before the first launch, and the one launch that followed matched. The last byte is the shift of the tail
  store, `sar eax, 0xc` in retail against `shr` in ours; a product with no `(uint32_t)` cast keeps it signed:
  `*(int16_t*)(v + 0x82) = (int16_t)((*(uint16_t*)(v + 0x80) * *(uint16_t*)(v + 0x7e)) >> 0xc);`. Two kit facts: a
  note's flags row is used by its own function only, so no sibling can move; and the pre-test still needs a marked
  source file in the bundle, which is why b21's comment on the `g_sndvoices` extern goes with the flag edit.
- `/O1` is not the answer for the 0x1000-copy residual (`0x01132fe0`, same batch, with the `/O1` note bundle): eight
  bodies give one 59-byte stream against retail's 60. Retail copies `ecx` to `edx` and reuses `cl` for three
  stores; every spelling of the constants folds. Untested: the barrier body under `/vc71 /O2` (the archived
  `/vc71` probe already has `mov cl, 0x7f` with three `cl` stores); it needs the move described in the next point.
- A note cannot switch compilers inside a real translation unit (`0x0113fd00` and `0x01132fe0`,
  `sol62-bounded-21-b23-20261209`). `tools/difftest/slice.py` (`_choose_flags`) falls back to the file's manifest
  flags when a module file's flags come from a note whose compiler family (`/vc71` or not) differs from every
  manifest row's: "the whole module file is compiled, so a note never switches compilers ... move it to a file
  compiled with it". A same-compiler change through the note does take (b21's `/O1` bundle for `0x01132fe0`). A
  /vc71 lead in a cl 15.00 unit is therefore a structural move, not a bundle: `profile_probe.py` can still measure
  it for the batch that makes the move (`0x0113fd00`: `/vc71 /O2 /MD /Gy /TP` gives 203 of 203 bytes and 135/175
  unmasked against 204 of 203 and 115/175 frozen; `0x0113fca0` in the same file gets worse, 82 against 87).
- expat slices: `FASTCALL` is empty under MSVC (`0x0090a870`, `XML_ParserReset`, same batch). expat 2.0.1's
  `internal.h` defines `FASTCALL` as `regparm(3)` for GCC only, so `s00908c00.h`'s `void FASTCALL poolClear(...)`
  is cdecl in our build. Retail's `poolClear` (0x9040f0, byte-exact as `__fastcall XmlPoolClear` in s00903400)
  takes ecx, and `dtdReset` (0x9050d0) takes edi plus one pushed word. The caller is 215/249 with only those three
  calls different: not fixable from its body, and a bundle on the shared header would move every caller.
- A body-local by-value writer steers argument materialisation (`0x00de4d90`, `0x00de4c80`, same batch, cl 15.00).
  `struct W { static void Put(void* s, uint32_t v) { FUN_0093aa70(s, &v, 1, 0); } }`, called as `W::Put(stream,
  value)`, keeps the count in a register across two virtual calls and materialises the four arguments late, where
  the direct call `FUN_0093aa70(s, &nCount, 1, 0)` stored the count at once. Same call. With `pNode` declared
  before `pEnd` it matched; the same repair fixed the file-sibling on its next launch.
- `_ReadWriteBarrier()` after the zeroed counter, not inside the loop (`0x01137cd0`, same batch; `/vc71` unit with
  the declaration bundle). `unsigned int i = 0; _ReadWriteBarrier(); for (; i < self->mMaxRequests; ++i)` matched
  (retail re-reads `mMaxRequests` for the loop test); the barrier as the loop's first statement and a `do { }
  while` form compiled to the frozen bytes.
- Two cl 13.10 residuals that resisted eight launches each (same batch): at `0x010a58f0` the compiler merges two
  tests of one variable where retail has `test ebp, ebp; je; test ebp, ebp; jle` (nesting, a ternary tail, a copy,
  a commuted compare and an early exit all failed), and it puts the reloaded pointer in the SIB base where retail
  puts the offset. At `0x01131460` every counter spelling gives `dec ebx` where retail has `sub ebx, 1`, and every
  pointer- or integer-typed lvalue at `+0xfc` loads into a register where retail compares in memory.
- After any such fix, regenerate the c2scope targets before redoing a reading. The `0x0048d010` redo used stale
  targets without `/Oy` until the worker noticed.

**c2 15.00 gives every local of 64 bytes or more 8-byte alignment in a 64-aligned frame; retail's are 4-aligned.**
At `0x008e8af0` (`UTFSpore_Win32/Block.cpp`, unmatched) retail also does `and esp,-64`. Probes
(`coordinator/probe-008e8af0-align/` in that run) found that the rule holds whatever the local's type: array, scalar
members, with or without a destructor. Locals of 32 bytes or less get 4-byte alignment. So no change to the
locals' types can give retail's layout, which points to a compiler or profile difference. It may also explain this file's siblings' "8-byte frame shift" notes. Compare
`0x004bcc50` in [od-frames.md](od-frames.md), where cl 16-aligns large `/Od` class locals.

### Plain C++ calling-convention and scratch-phase findings (`fresh99-s2-20261202`, PR #896)

- **Restoring full callback parameter arity naturally disables sibling tail-call elimination (`0x0068da70`):** Giving a forwarding callback its true 6-argument retail signature (`bool fn(p1..p6) { return Callee(p1, p2, p3, p4); }`) naturally inhibits `jmp` tail-call optimization and emits retail's `call; add esp, 0x10; ret` in plain C++.
- **Local pointer copies align `RegAssign` scratch-register rotation across consecutive helper calls (`0x005d5830`):** Binding `T* pBegin = mpBegin; T* pEnd = mpEnd;` before two consecutive `uninitialized_copy_ptr` calls aligns all four scratch-register picks byte-exact in plain C++.

### Plain C++ import, iterator-wrapper, and struct-copy findings (`fresh99-s3-20261202`, PR #900)

- **`__declspec(dllimport)` `memmove` + default-argument `erase(pos, n = 0xffffffffu)` (`0x0061ec30`, `0x0061e200`):** Under `/MD`, retail calls `call dword ptr [__imp__memmove]` rather than an inline intrinsic or direct symbol; removing `#pragma intrinsic(memmove)` and declaring `memmove` `__declspec(dllimport)` reproduces the IAT call, and factoring `String8::erase(pos, n = 0xffffffffu)` makes right-to-left argument evaluation materialize `npos` before `find_last_not_of`.
- **Non-POD 4-byte EASTL iterator wrapper (`sret` + NRVO + copy ctor) (`0x0064f730`, `0x0076ffd0`, `0x007f1890`, `0x00abce20`, `0x00eadee0`, `0x00f6b4b0`):** Modeling `eastl::uninitialized_copy` / `erase` iterators as a 4-byte non-POD wrapper struct with a user-defined constructor (returned via MSVC hidden `sret` pointer with NRVO local `cur` and passed by value) reproduces retail's `eax = sret` return, zero callee-saved registers, and stack-slot copy semantics in plain C++.
- **16-byte struct copy vs four scalar dword moves on `/vc71` (`0x0107db90`):** Replacing four scalar dword loads/stores with a 16-byte struct assignment lets VC7.1 emit retail's exact copy sequence in `hkThreadMemory::onStackUnderflow`.

### Plain C++ converting-constructor and POD-struct ABI findings (`fresh99-s6-20261202`, PR #906)

- **Direct `ParseVector3` + inline converting constructor reproduces `sret` + `movss` copy (`0x007e0bc0`, `0x007e0c90`, `0x007e0d60`):** Calling `EA::ArgScript::cIParser::ParseVector3` directly (returning `Vector3Template<float, 0>`) with an inline `cSPVector3(const Vector3Template<float, 0>&)` converting constructor matches all three `cSplitModelKernel*Command::Execute` functions in plain C++.
- **4-byte POD bit-flag struct parameter triggers `mov ebx, 3; lea edi, [ebx-2]` constant synthesis (`0x00b5cc80`):** Passing a 4-byte POD bit-flag struct (`PauseBits{3}`, `PauseBits{1}`) initialized right after the manager lookup reproduces retail's exact `lea edi, [ebx-2]` constant derivation without manual register hints.

### Row flags and call contracts found in repair round 3 session 1 (2026-12-06)

- **`/arch:SSE2` against `/arch:SSE`:** SSE2 turns a 36-byte struct copy into `movq` where retail has
  `rep movsd`; `0x0080fc50` and `0x0080dfe0` need `/arch:SSE`, not their rows' `/arch:SSE2`.
- **`/EHsc` on a row whose retail has no `fs:[0]` frame:** `0x008093b0` needs `/EHsc` dropped.
- **Many repaired rows lacked `/GS-`:** `0x00723d60`, `0x006aa4c0`, `0x00756c70`, `0x00756d80`, `0x006f69c0` and the
  held rows `0x0071f0f0`, `0x00720700`, `0x00728330`, `0x0070e060` all matched only with it. Score with `--flags`
  adding `/GS-` as soon as ours has `xor eax,esp` and retail doesn't.
- **Waves turned thiscall members into cdecl free functions:** `0x006aa4c0` (`InsertPropertyEntry`, retail
  `ret 8` with ecx = manager) and the four helpers of `0x00756d80` matched once they were members again, and
  `0x007269b0` is a `__thiscall` member in retail (ecx = the vector, `ret 0xc`), so its row symbol must change.
  Check retail's receiver and `ret N` before reshaping a body.
- **A retail-only zeroed frame dword can be the dead high half of a 64-bit argument.** In `0x00756d80` the
  three-argument `Key(id, type, instance)` constructor takes a 64-bit instance, and its high half is the store at
  `[esp+0x14]` that earlier rounds could not place.

### Found in repair round 4 session 2 (2026-12-06)

- **A selector template keeps a shared helper inline and calls the right same-file static.** Wave #880 gave
  `jmemmgr.cpp`'s two access functions one shared window helper that always called `RealizeVirtSarray`. Making the
  two realize routines same-file `static void` functions (so `cl` passes the array in `esi`, as retail does) and
  the helper `template<int IsBarray> static __forceinline` matched `0x00863770` and its sibling `0x00863620` with no
  further change (#1010). Run `trial.py neighbors` after such a change: it found the sibling.
- **A stack argument that retail keeps in memory and `cl` puts in a register blocks three functions.**
  `0x008b3040` (`data`), `0x008b2da0` (`pfr`) and `0x00a12f90` (`voiceRef`, a reference parameter) all reload the
  argument from its incoming slot in retail, while stock `cl` promotes it to a callee-saved register and the other
  registers shift. `T* volatile keep = &arg;` gives retail's allocation but costs 2-3 instructions. These did
  nothing or were worse: a local copy, an inline helper taking `&arg` (promoted again), a dead `&arg` (folded away),
  and a `volatile` local copy (new slot). No free form is known; `c2force` would need a spill limited to part of
  the function. Check `c2trace regs --why` for this pattern before spending trials on spellings. Related:
  `c2scope-and-scheduling.md`, "Escaped temps" (an address that reaches a real call keeps a parameter in memory);
  the round 4 workers found no real call in these functions that could take it.
- **Give a same-file static a forward declaration with its address note.** When a matched body (`0x008b8e20`,
  `t1.cpp`) starts calling a static whose definition has no `// 0x...` note on a declaration line, upstream's
  `unmatched_check.py` reports a neighbour (`0x008b8cc0`) "away from retail" because its call target no longer
  resolves. `static int ATOI(const uint8* p);  // 0x008b6a20` before the first use fixed it.
- **`/GS` treats raw `char` storage as a buffer.** `0x00a71a00`'s `char mRecStorage[sizeof(cComponentRec)]` gets a
  stack cookie under #1003's `EffectsWorld.cpp` set (no `/GS-`); retail has none. A match there would be off its
  file's flags unless the storage takes a form `/GS` does not treat as a buffer.


### Found in repair round 5 session 2 (2026-12-06)

- **Replacing `char[N]` local storage with scalar `uint32_t`/`int` arrays or fields eliminates `/GS` cookies under `#1003` flags.** Confirmed across four functions: `0x00902640` (`XmlTokenReader.cpp`, matched byte-exact with `int bufs[8]` under `#1003`), `0x00902d40` (611/611 B, 207/207 insns with `unsigned int data[0x20]`), `0x00a71a00` (`EffectsWorld.cpp`, 23 scalar `uint32_t` fields replacing `char mRecStorage[]` reached 421/421 exact icount without `/GS-`), and `0x008b3ae0` (`pfrread.cpp`, scalar `T2KPointSetScalars` + `PFRPt6Scalars` matched exact `0x16c` frame with zero `/GS` cookie). Conversely, when a header struct embeds a fixed array (`ChartPackingRow`'s `eastl::fixed_vector<SkinChart*, 16, 1>` in `nSPSkinner/cMesh.h` for `/Od` `0x0050aac0`), neither scalarizing other locals nor `#pragma strict_gs_check(push, off)` / `#pragma check_stack(off)` disables `/GS`, so `/GS-` is genuinely required.
- **`#pragma inline_depth(0)` + `__forceinline` forces an out-of-line call to an inline header copy constructor without editing the header.** At `0x00532fe0` (`SPSkinPaintDistributeEffect.cpp`, `/Od /Ob1`), wrapping the function in `#pragma inline_depth(0)` / `#pragma inline_depth()` while marking local helpers (`DotInline`, `V3Copy`) `__forceinline` made `cl` emit retail's out-of-line `cSPVector2(const cSPVector2&)` call (`0x0051fb60`) without touching `cSPVector2.h` (whose header-wide out-of-line change broke `0x0046ff00` in round 4). Combined repair round 6 matched `0x00532fe0` byte-exact (#1067) with these plus implicit conversion temporaries for its `Cross` call ([od-frames](od-frames.md)).
- **`#pragma intrinsic(sqrt)` before `<math.h>` drops `/Oi` on `/Od` functions.** At `0x0050aac0` (`instantiate.cpp`, 4,542 B `/Od`, matched byte-exact), declaring `extern "C" double __cdecl sqrt(double); #pragma intrinsic(sqrt)` before `#include <math.h>` emitted retail's `_CIsqrt` call under `/Od /Ob1` without requiring `/Oi` in the manifest row flags.
- **Isolate in-TU `__declspec(noinline)` read-only summaries so `unmatched_check` does not flag unrelated callers.** At `0x00846c80` (`Parser.cpp`), giving `MacroHashtable::find` an in-TU `__declspec(noinline) throw()` body (`// 0x007e2ea0`) matched `0x00846c80` but caused `unmatched_check` to flag unmatched callers `0x00844c40` and `0x00844fb0`. Keeping `find` declaration-only and putting the in-TU body on a dedicated `findReadOnly` (`// 0x007e2ea0`) dropped unmatched flags to 0/24 while keeping `0x00846c80` byte-exact. Similarly, avoid placing `// 0x...` address comments on two overloaded constructors of the same struct (`ArgumentSpec.cpp` `ArgStr`): `target_audit.py` keys by unqualified name and the second annotation overwrites the first.
- **`.cpp`-local layout structs with `throw()` destructors avoid header PRs when a header destructor lacks `throw()`.** At `0x0083bcd0` (`ArgumentSpec.cpp`), a file-local `RetailOptionsSpec` with `~RetailOptionsSpec() throw(); // 0x00429480` eliminated the `cOptionsSpec.h` override cleanly while passing 38/38 `neighbors`.
- **Confirming the `cl 15.00.30729.1` `>= 64 B` 8-byte alignment wall in `and esp, -0x40` frames.** At `0x008f1c40` (`Table.cpp`, `1810/1805`, `435/435` insns), `c1xx` assigns `alignCode=4` (8-byte alignment) to any local `>= 64` bytes (including `#pragma pack(1)` structs and `uint32_t[335]`), rounding `SizingContext` (`1340` B) down to `-1344` and shifting all 26 scalar slots by `-4` bytes vs retail's `-1340` (`[esp+0x84]`), matching `Block.cpp` `0x008e8af0` above.


### Found in repair round 4 session 1 (2026-12-06)

- **Same-TU callee XMM register kill sets change caller XMM allocation (`ItfSummarizeFuncInterf`).** At `0x009cbdb0` (`creature_spore.cpp`, `AddMissingFootBodies`, 295 B `BYTE_EXACT`), `cl 15.00` read the XMM write sets of same-TU unmatched callees `MinClearance` (`0x009c8630`) and `MinClearanceIdx` (`0x009c86e0`). Because `_base` compiled both to x87 (`fabs`), `cl` kept constants in `xmm1` across the calls; switching both callees to SSE `_mm_sqrt_ss(v*v)` (`AbsSSE`/`AbsSSE1`, avoiding `0x7fffffff` bitmasks that `unmatched_check` flags and avoiding `volatile`/`_ReadWriteBarrier()` which mark the callee as touching global memory in IPA) matched retail's exact XMM kill sets (`xmm0..xmm2` and `xmm0..xmm1`) and made `0x009cbdb0` byte-exact.
- **Isolate in-TU `__declspec(noinline)` helper summaries, layout tweaks, and inline destructors to dedicated per-function types so `unmatched_check` and existing `c2force` rows stay untouched.** Confirmed on four files during Round 4 gate cleanup (`3422b6002`):
  - `gait_record.cpp`: specializing `template <> __declspec(noinline) void GaitVec<GaitPath>::DestroyRange` caused `unmatched_check` to traverse into the in-TU body for unmatched callers `0x009e4630`/`0x009e4aa0`/`0x009e4c00` (`+0x40, 0x18, 0x2c`); moving it to a dedicated `GaitPathVec5070::DestroyRange` + `__declspec(noalias) GaitKeyData5070()` (used only by `0x009e5070`) cleared all 3 unmatched flags while keeping `0x009e5070` byte-exact. Likewise, giving `Anim::gcmdd` its own `_base` member types (`Gait*KeyGcmdd`) restored `0x009e3580` (`c2force EQUIV`) broken by `GaitPathSlot`'s default constructor for `0x009e2490`.
  - `SPPropertyManager.cpp`: inlining `String16Local::DeallocateSelf()` swapped unmatched `0x006ab120`'s call target (`0x00933960 -> 0x00f47380`); isolating `String16Local6340` + `SpVectorNP16` (`// 0x00553e00`) for `0x006a6340` cleared both the unmatched target swap and `target_audit` disagrees.
  - `SPGraphicsModelInstance.cpp` (`cRefVecL_34b0` with `mAlloc[2]` preserving `0x00743270`) and `SPGraphicsThumbnailManager.cpp` (`DilateBehaviorMessageBase` preserving `0x007bced0`) cleared the remaining unmatched frame/offset flags cleanly.
- **MSVC `cl 15.00` IPA sees out-of-line in-TU definitions defined before the caller, not inline member bodies deferred to end of TU.** Defining `GaitPathVec5070::DestroyRange` inline inside the struct body prevented `0x009e5070` from seeing its summary; moving the definition out of line immediately above `0x009e5070` (plus `__declspec(noalias)` on declare-only `GaitKeyData5070()`) restored the exact `esi` register preservation across `DestroyRange`.


### Found in repair round 6 session 2 (2026-12-06)

- **`__declspec(align(4))` overrides `cl 15.00.30729.1`'s `>= 64 B` 8-byte local alignment rule (`alignCode=4` -> `alignCode=2`).** Supersedes the round 5 `Table.cpp` "wall" note above: annotating a `>= 64 B` stack struct with `__declspec(align(4))` forces 4-byte stack alignment in `c1xx`, recovering retail's exact unpadded stack offsets without shifting scalar slots by `-4` B. Closed `0x0095b310` (`manager2.cpp`, 1,360 B `BYTE_EXACT`, `LocalRenderCtxGuard_b310`), `0x008f1c40` (`Table.cpp`, 1,805 B `BYTE_EXACT`, `SizingContext` `-1340` exact), and collapsed `0x00a8f6a0` (`DistributeEffect.cpp`, 8,632 B) from `0x4a4` to exact retail `0x454` (`cSampleBuf` + `cSPVector3`).
- **`eastl::vector` trailing `mPad[4]` array triggers `/GS` in VC9; replacing it with scalar fields drops `/GS` without `/GS-`.** At `0x00531510` (`SPSkinPaintDistributeEffect.cpp`), VC9 `/GS` was triggered by an internal `char mPad[4]` array inside a local vector helper rather than `/GS-` being required by the TU.
- **Inline SSE clamp helper (`SseSaturate255ToByte`) in `match/include/sse_helpers.h` eliminates `__m128` `/GS` `$GSCopy` under `#1003` flags.** At `0x00a8b420` (`DistributeEffect.cpp`, 1,305 B `BYTE_EXACT`), replacing `_mm_max_ss`/`_mm_min_ss` (`__m128` triggers VC9 `/GS` buffer cookie) with a 5-instruction `SseSaturate255ToByte(float)` helper returning `unsigned char` (not `uint8_t`, since some TUs include `sse_helpers.h` before `types.h`) matched byte-exact under canonical `#1003` flags without `/GS-`.
- **1-byte `DeadEh5` struct in a dead-folded branch bumps the MSVC EH state table count with zero emitted code bytes.** At `0x00a17da0` (`AudioResourceConfiguration.cpp`, 1,688/1,688 B), constructing a 1-byte dummy object with a destructor inside an unreachable constant-folded branch incremented the retail EH state table from 5 to 6 (`sub esp, 0xa8` exact) without emitting any instructions.
- **Manual/minimized `c2force` directives beat `derive.py` greedy traps.** `derive.py` skips forcing a temp that already got the target register unforced (which shifts once an earlier temp is forced) or locks a spurious round-1 `scratch` directive that cascades later. Manually testing minimal `scratch`/`order` sets with `c2force.py` + `retreview` + `symval` closed `0x009a7810` (`eapdsymbolmanager.cpp`, 1,402 B, 3 `scratch` directives) and `0x008b2da0` (`pfrread.cpp`, 658 B, 2 `scratch` + 2 `order` directives) cleanly where greedy `derive.py` got stuck at `bdiff=43` and `bdiff=17`.


### Found in repair round 7 session 2 (2026-12-06)

- **Manual `c2force` `spill k0` + `unspill k1` defeats `SpillObvious` `benefit=0` on `const 1` — when another web already saves `ebx`.** At `0x00a68990` and `0x00a65070` (`eapdinstance.cpp`, both 257 B, matched in `#1027` with `SYMVAL: ACCEPT` and 5 directives each), pairing `spill k0` with `unspill k1` (plus `2 reg` + `1 order`) forced `k1` into `ebx` cleanly. On sibling `0x00a656b0`, where no other web saves `ebx`, `CmdPostspill` re-spills `k0` and the trick does not close. (`0x00a656b0` later matched byte-exact in plain C++ with a `bool ok` result assigned on every path; see [control-flow-widths-and-fp](control-flow-widths-and-fp.md), combined repair round 6.)
- **Known `symval.py` false-negative boundaries to design around early in `c2force` work** (items 3 to 5 from
  combined repair rounds 2–5, each read from the `symval` output by an independent review):
  1. **FP `addss`/`mulss` `swap` directives always fail `symval` (`kind: "differs"`)** because `symval.py` models scalar FP ops as uninterpreted/non-commutative (`0x00a8dea0`, 2,333 B, hit `bdiff=0` with 12 directives including 6 FP swaps, `UPSTREAM_FORCED_SCORE: PASS`, `0` `retreview`, rejected only by `symval`). Fix FP operand/association order in C++ source (`Wrap8`, `Vec2WrapVal`, `SYM.key` declaration order, `HshInsertEntry` parity) instead of relying on FP `swap` directives (as done for `0x00a8e7c0` in `#1032`, `SYMVAL: ACCEPT`).
  2. **Indexed stack-array reads like `[esp + eax*2 + 0x72]` return `symval` `kind: "unsupported"`** even when `bdiff=0`, `UPSTREAM_FORCED_SCORE: PASS`, `0` `retreview`, and `0` uninit (`0x008b3ae0`, `pfrread.cpp`, 4,568 B, 28 directives, `r7f11`). Check `symval` support early on functions with dynamic stack-array indexing before investing multiple closer passes.
  3. **A retail prologue that realigns `esp` (`and esp, -16`, `and esp, -64`) stops `symval` before it compares
     anything** (`kind: stack`, `nodes: 0`; its stack-depth pre-pass refuses any non-`lea` write to `esp`):
     `0x00a8aec0` (#1046) and `0x00a17da0` (#1047), as in #1043.
  4. **Escaped locals at different frame offsets give `kind: differs` even when every value is the same:** a
     different dead parameter home for `&kk` (`+20` against `+36`, `0x006f54a0`, #1046), `&zero` shifted 4 bytes by
     a forced spill (`0x00a92d90`, #1054), an 8-byte `sret` buffer at `-44` against `-36` (`0x00843320`) and two
     16-byte temporaries swapped by a `corder` line (`0x0083bcd0`, both #1063). `0x0083bcd0`'s forced object even
     rejects against itself, at a `va_list` frame address used on one path only.
  5. **Its memory model counts the stores between a load and its use.** At `0x009c8a90` (#1054) a load of
     `s->position.x` placed after one `rest_center` store in stock and after three in retail was rejected, though
     `b` is `__restrict` and disjoint from `s`. The PR body first blamed a frame offset; the review found this cause
     in the output, so read the output rather than assume the class.

  `symval` stops at the first difference, so a reject for one of these reasons leaves the rest of the function
  unchecked (#1063 review). Rounds 2–5 published such rows as `c2force` equivalents with the reason in the PR body.
- **Omit `/EHsc` on `Window.cpp` `0x00962360` (matching already-merged `0x00962740`).** Retail `0x00962360` constructs/destroys local `ChildCacheInfo`/`ChildCacheValue` objects around non-trivial calls with no retail SEH frame; omitting `/EHsc` (`/O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast`) reproduced the exact no-EH CFG and matched in `#1028` (5 `c2force` directives, `SYMVAL: ACCEPT`).
- **Normalize newly appended `manifest.txt` rows to canonical `#1003` flags before publishing.** `check.py` defaults can still write legacy `/EHsc /GS-` into `manifest.txt` even when the function matches under the TU's canonical `#1003` flags (`0x00a8a450` in `#1032` passed byte-exact under canonical `/O2 /MD /Gy /TP /arch:SSE /fp:fast` and avoided a second `cl` compile in CI).
