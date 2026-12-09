# Object lifetimes, constructors/destructors, and C++ EH frames

Back to [Spore matching field guide](../MATCHING-LESSONS.md). Read this when constructor/destructor store order differs, retail alone has a C++ EH frame (`push -1; push handler; mov eax,fs:[0]`), inner-block destructor scoping affects spills/tail calls, or a global initializer/holder needs binding.

### Let real base and member lifetime determine store order

`hkSimpleMeshShape::hkSimpleMeshShape(float)` at `0x010c6890`
([`PR 205`](https://github.com/NoahBPeterson/spore-decomp/pull/205), 61 bytes) had a stale
“vtable-only” note, but the fresh baseline was 65 bytes with a cdecl stand-in base call.

Declare the actual `hkShapeCollection` constructor, restore inline default constructors for the local
`hkArray` and `hkVertexArray` views, and let ordinary initialization order supply the stores:

```cpp
hkSimpleMeshShape::hkSimpleMeshShape(float radius)
    : hkShapeCollection(), m_radius(radius)
{
}
```

Fixing only the base call reached the right size with wrong ordering. Natural member construction
completed the match; entry/per-array barrier variants failed. Existing layouts and offsets stayed
unchanged, and the derived table's identity was checked using known method slots.

Compare ordinary source order before adding qualifiers or splitting aggregate operations.
The 71-byte artifact and tool constructors at `0x00e90d80` and `0x00e90d00` match when the
ordinary derived-table assignment precedes the whole color copy. The compiler supplies native's
table store between the scalar color stores; manually splitting the copy was unnecessary and
failed. Removing volatility from a matching reordered control still matched, so volatility is
not credited as the cause. Genuine base initialization was a separately validated, byte-neutral
contract repair. See the [artifact controls](../matching-attempts/00e90d80/2026-11-11-r18-r18_a01-00e90d80-1/artifacts/report.md).

The 20-byte finish-loaded wrapper at `0x010c8c10`
([`PR 203`](https://github.com/NoahBPeterson/spore-decomp/pull/203)) needed the actual
`hkFinishLoadedObjectFlag` aggregate, rather than a collapsed `int`, and its construction **before**
the null guard:

```cpp
hkFinishLoadedObjectFlag finishing(1);
if (self != 0)
    new (self) hkMeshShape(finishing);
```

The original materializes the flag even on the null path. Replacing it with an integer or constructing
the aggregate only inside the guard changed code generation. The real constructor is a thiscall
member taking the four-byte flag on the stack, with `ret 4`.

For destruction, an explicit empty body can differ from an implicit destructor. At `0x00b2afb0`
([`PR 210`](https://github.com/NoahBPeterson/spore-decomp/pull/210)), an ordinary constructor emitted
the implicit virtual destructor for `SP::cTerrainDistributeInfo`. Its nine-record array and two real
polymorphic bases supplied the native reverse destruction and final base-vptr stores. An explicit
`{}` destructor added derived-vptr stores and failed. Bind the exact generated destructor symbol;
audit the deleting-destructor caller, both base tables and the complete array bounds before accepting
this shape. Constructor emission does not establish a separate constructor match.

For a multi-vptr destructor, base-destructor **body availability** decides inline exit stores
versus out-of-line calls. `Pane::~Pane` at `0x00ee6ef0` has three polymorphic bases whose stub
declarations said `virtual ~X();` with no body, so cl emitted saved-register calls to them;
defining trivial in-TU bodies (`X::~X() {}`) let the compiler generate the native reverse-order
base-vptr exit stores itself, and an entry `_ReadWriteBarrier()` then pinned those stores ahead
of the hoisted member load. This is the inverse of the "declare without a body to force an
out-of-line call" lever: choose per what the native bytes show.

A final exit table can belong to a missing parent. The stream scaffold used a two-slot
`hkReferencedObject` table for native's one-slot exit table. Restoring the canonical four-byte
`hkBaseObject` parent preserved `hkReferencedObject`'s real `calcStatistics` slot and gave both
stream deleting helpers the correct final table. Do not shorten the immediate class's table to
fit that exit store. See the
[reader/base/writer audit](../matching-attempts/0107e700/2026-11-11-r13-agent_9-0107e700-1/artifacts/report.md).

A generated deleting destructor can inherit the wrong allocation domain even when its body is exact.
At `hkConvexTranslateShape` (`0x010c0110`), the shared stream-base delete operator passed memory
class `0x17`; native passes shape class `0x24`. A class-local static delete operator using the
same allocator, unsigned 16-bit stored size and native class restored all 74 bytes without changing
the destructor body or build profile. Keep the correction scoped to the proven class, inspect any
allocation/deallocation pairs, and audit the generated deleting symbol's flags, returned receiver,
allocator slot and cleanup. This translation unit has no `new hkConvexTranslateShape` expression;
the result does not establish unexamined allocation paths. See the
[guarded declaration control and ABI audit](../matching-attempts/010c0110/2026-11-12-r30-r30_a10-010c0110-1/artifacts/report.md).

Whole-aggregate value initialization can matter even when later initialization overwrites its
pointers. At `0x00ba2250`, the published EASTL list constructor's `mNode()` before `DoInit()`
retained native early full-register zero materialization even though the compiler removed the
overwritten anchor-zero stores; separately clearing the two pointer fields failed. The trade-route
map at `0x01039070` likewise needed a POD anchor initialized by `mAnchor()`; assigning a zero anchor
later in the body failed. Form self-links in the destination anchor, preserve allocator storage,
and establish the actual object bounds before using this source shape.

Default owning-reference construction can differ from explicit null construction or raw-pointer
initialization. Cursor constructor `0x00e8d770` matches with three default owning references;
the raw-pointer control still has a late vptr under the final hierarchy and profile, while explicit
null reference construction introduces EH state and grows to 65 bytes. Recover each referent's real
release contract before generalizing a pointer-wrapper experiment. Complete table validation remains
separate from the constructor's instruction match.

A library's explicit temporary can survive in register allocation after inlining. At property copy
`0x006a2a40`, the actual 20-byte vector base and nested value-comparator type alone still differed
in two operand bytes. EASTL's `mValueCompare = value_compare(x.mValueCompare)` temporary completed
the 50-byte match; direct comparator assignment with the same layout still failed. The later
[published source](https://github.com/Spore-Community/Spore-ModAPI/blob/master/EASTL-3.02.01/include/EASTL/vector_map.h)
corroborates that expression, without establishing the exact retail library revision. Preserve
source-level copy construction instead of collapsing an empty comparator to an opaque byte.

Owner and member-reference expressions can have different register lifetimes after inlining,
even when they access the same vector. The 57-byte bundle destructor `0x00cee7a0` needed an
owner-based emptiness query followed by erase through a named vector reference; either uniform
form failed. The 75-byte pick-priority setter `0x00b38140` needed count through the named vector
and indexed stores through the owner member; assignment through either receiver passed. Uniform
vector use left one SIB byte different, while uniform owner use grew to 83 bytes. Test assignment,
query and store ownership independently while preserving actual member offsets and alias semantics;
a correct SIB byte alone does not validate the rest.

One shared class result can also differ from equivalent per-branch returns. At `0x01080730`, a
default-constructed `hkBool`, assigned on both branches and returned afterward, matched 51 bytes;
per-branch result objects with the same header stayed at 49 bytes. The control isolates result
lifetime without requiring a new assignment operator or changing the hidden-return ABI.

**Inner-block destructor scoping, discarded placement-new returns, and empty tag structs control
lifetime and stack-slot reuse cleanly:**
- **Scope destructible locals inside `{ ... }` before a return or unlock tail:** at `0x005bf470`
  (`AddToIntProperty`), placing `EA::Variant v;` in an inner block ran `~Variant()` before
  `return value;`, eliminating the register save+copy spill cleanly; at `0x00998d70`
  (`OnResourceChanged`), an inner scope enabled the `Unlock` tail call; and at `0x006f65d0`
  (`cHashMap16::Subscript`), disjoint inner scopes separated by a real control-flow `goto hit`
  let `it` and `v` share stack storage with zero `volatile`.
- **Discard placement `new`'s return value when the buffer pointer is already known:** at
  `0x0070e6b0` (`MakeHashNode`), writing `::new (p) HashNode(src);` without reassigning `p`
  matched cleanly under `/GS-`.
- **Preserve EASTL empty tag parameters (`false_type()`, `random_access_iterator_tag`):**
  passing an uninitialized empty tag struct (`*(void**)&tag` / `false_type()` overload) reproduces
  the native 4-byte tag push without `volatile` (`0x00be2340`, `0x005ab1b0`, `0x00998d70`).
  - **The tag can look like a double load or a reused slot** (combined repair round 6). The tag is an
    uninitialised 4-byte temporary, and StackPack (c2's frame-slot packer) puts it in another local's slot. So
    retail "reloads" that local's slot or pushes `[esp+N]` of a spilled value just before the call. Before
    accepting a "slot reuse" or "used N times" wall, check whether the callee ever reads its last stack argument
    (compare its `ret N` with the parameters it touches). At `0x00885010` retail's `push [esp+0x80]` to
    `moveForward`/`moveBackward` was a tag sharing the spilled `size` slot, which overturned a "proved"
    BuildAddr (address-mode building) wall that assumed `size` had three uses.
  - **Model the tag as `struct Tag { Tag() {} };` and pass `Tag()`.** The user-written constructor matters:
    `struct Tag {};` makes `Tag()` value-initialised, and cl stores a zero byte. This closed `0x007269b0`
    (`CIFalseTag` to `uninitialized_copy_impl`/`uninitialized_fill_n_impl`, `c2force` with one directive) and,
    with the EASTL deque shape in [control-flow-widths-and-fp](control-flow-widths-and-fp.md), `0x00885010`
    (`DequeFalseTag`, byte-exact). Evidence: `repair-comb6-20261208-007269b0`, `repair-comb6-20261208-00885010`.

### Rebuild a native C++ EH frame from real lifetimes

Sometimes only retail builds a C++ exception frame: `push -1; push <handler>; mov eax,fs:[0]`,
followed by EH state stores. Hand-written vptr stores and explicit release calls never produce it,
even when the body is otherwise complete and correct. Another contributor's merged
[PR 380](https://github.com/NoahBPeterson/spore-decomp/pull/380) matched 22 such destructors and
constructors this way. The open [PR 382](https://github.com/NoahBPeterson/spore-decomp/pull/382)
applies the same method to 38 more, not yet merged. Write the function as a real class whose bases
and members have inline destructors. cl then emits the native frame, state numbers, unwind order
and vtable restores itself:

- Use base classes whose inline destructors restore their vtables.
- Use reference-holding members that release through the actual vtable slot.
- Use vector-storage bases that free the heap block after the derived destructor has released the
  elements.
- Destroy containers out of line when native calls them.

What decides each detail:

- Mark the derived class `__declspec(novtable)` when native stores no vtable of its own on entry, so
  only the bases' tables are restored on exit.
- A base without its own destructor, such as an interface at `+0`, gives no exit store.
- Grouping two bases under an intermediate class merges them into one EH state.
- Declare the free helper `0x00f47380` `throw()` (per-file names include `EFree`, `EA_Free`,
  `EastlFree`, `operator_delete__` and `f_00f47380`). No state is then pushed around the final free.
- Keep a release callee C++ rather than `extern "C"` when native keeps its state. Under `/EHsc`, cl
  assumes `extern "C"` functions never throw.
- In constructors, list members in initializer order, so a throw while building a later member
  unwinds the earlier ones. Fields that native initializes before the derived vptr store belong to
  the base.
- Allocate a node first, then construct its value with placement `new` and a matching placement
  `operator delete` (`NewKeyNode`, `NewPairA`, `CloneBigPair`, `CellMap::CloneEntry`). Without the
  matching delete, cl emits no cleanup frame. Check `ret N` for the actual convention: `CloneBigPair`
  is `__stdcall`.
- A scoped lock (`cJobManager::GetJobStatus`), or a temporary with a destructor passed to a
  reallocating insert (`IObjVec::PushNull`), supplies a non-destructor function's frame.
- These rows need `/GS-`, because the native frame has no cookie.
- R48 confirmed these mechanisms on 30 more functions. Two further details:
  - An empty struct in `new (args) T(x)` makes cl allocate 1 byte and drop the cleanup frame. Give `T` its real size (`0x00688dd0`).
  - An `extern "C"` or variadic C callee inside a constructor is treated as nothrow, so no state is kept around it. Declare the real C++ member (`0x007a4380`).
- Not every frame-only signature is an EH case. At `0x004bfc10` and `0x004bdae0` neither build had a C++ frame. A text-diff classifier mistook a `__declspec(thread)` access for one (see the triage lesson above). The real blocker is the fingerprint, not cl:
  - Our object correctly carries a SECREL relocation on the slot displacement (`+4`), so every spelling is relocated. Plain, array, struct, static and extern spellings were tried.
  - The fingerprint masks only in-image values and `fs:` displacements. Retail's literal `+4` therefore counts as fixed bytes, and the check reports a relocation where the retail bytes are fixed.
  - No source can pass. All six thread-local readers (`0x004bd9f0`, `0x004bdae0`, `0x004bdc00`, `0x004bdc60`, `0x004bfc10`, `0x004c0020`, all in `SPEditorResourceFactory.cpp`) fail. `tools/ci/known_failures.txt` already lists three of them under the maintainer's thread-local note.
  - Skip these functions until the fingerprint changes.
- R49 (72 EH matches, [PR 385](https://github.com/NoahBPeterson/spore-decomp/pull/385)) confirmed these details:
  - Define view and lifetime classes at namespace scope. A class defined inside a function has internal linkage, and its unwind funclets pass `this` in `eax`; retail uses `ecx` (`0x00a3b890`).
  - An `extern "C"` *definition* gets no EH frame under `/EHsc`. Give it C++ linkage, or add `throw(...)` (`0x007a8810`, `0x006e10a0`, `0x00a150e0`).
  - Declare a base's virtual destructor without a body. A visible empty one is nothrow, and cl drops that base's EH state (`0x006b6490`).
  - A qualified explicit destructor call `p->T::~T()` is inlined; an unqualified call is not.
  - Retail keeping `first` in a stack slot in a copy loop does **not** mean a try/catch `uninitialized_copy`. Retail's FuncInfo for `0x006f8710`, `0x0079b1c0` and `0x0079b2a0` has one state and no try blocks.
  - The fingerprint masks every vtable, callee and constant address, so a byte-exact view can still name the wrong vtable, destructor or constant. R49 dropped five byte-exact functions for this, and fixed `0x0075ff50`, which passed a made-up name string where retail passes `&kTimeoutNone`. See the validation note in the triage lesson. The five dropped rebuilds (`0x006c0710`, `0x006c0c40`, `0x00840250`, `0x00840700`, `0x0070d6d0`) are saved locally as patches, each with what to fix, in [dropped/](/home/d/Documents/spore/spore-codex/work/scratch/runs/eh-twenty-20261117-r49/dropped/README.md). R50 repaired all five in [PR 388](https://github.com/NoahBPeterson/spore-decomp/pull/388), with distinct record/messaging base phases, typed lighting-vector lifetimes, and the actual `1024.0f` constant; the [coordinator report](/home/d/Documents/spore/spore-codex/work/scratch/runs/hierarchy-five-20261117-r50/coordinator-report.txt) links the committed validation scope. The original dropped patches remain historical evidence.

Elsewhere a flat layout of the same struct may already compile correctly, as with `Holder841`,
`cAbilityCmd`, `Coder`, `Vec12`, `PairB` and `RefPair`. Define the destructor on a separate
"destructor's view" class with the identical layout, so those functions do not change, and remove
`Ctor()`/`Dtor()`/`Destroy()` declarations that are no longer used. As with other views, audit
complete object bounds, release slots and emitted tables separately. A frame match does not
validate the hierarchy.

### Bind real compiler-generated initializers

For `0x0137ea50` ([`PR 207`](https://github.com/NoahBPeterson/spore-decomp/pull/207)), the historical
note said compilation failed, but the fresh object compiled successfully; the checker could not bind
an ordinary function to the marker. The existing global expression
`float g_016b39c8 = g_015a7b98 * g_015a7b98;` already emitted the real 24-byte dynamic initializer
`??__Eg_016b39c8@@YAXXZ`. Native SSE instructions and neighboring initializers guided the full
`/O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast` profile.

Inspect the exact generated symbol and fingerprint before changing a correct global expression.
Here the manifest had to name that symbol explicitly for the production checker's fallback to select
it. After adding the exact binding, require production `check.py` to print MATCH before removing the
stale note. The marker belongs immediately above the initializing definition, below extern declarations.
Verify `.CRT$XCU` registration as well as the function: the natural C++ initializer retained it.
Both global relocations, the source float value, access widths, register effects and plain return were
audited. No replacement wrapper was needed.

### Recover the global holder's inline cleanup boundary

An `/Od` callback's receiver/vtable load order can expose missing ownership rather than a compiler
limitation. At `0x013bca50`, the neighboring source identifies `g_layout` as an owning
`AutoRefCount<cSPUILayout>`. Calling a plain inline cleanup on that **global holder** matches all
32 bytes; direct pointer cleanup and wrappers on the referent do not. A valid typed-only VC7.1
control produces 30 bytes, so changing compiler does not solve this case. Preserve the recovered
`int Release()` interface even though return-type controls show it is not the scheduling cause.

Keep startup ownership separate from the matching callback. The existing `0x01226f30` initializer
already zeros this global and registers `0x013bca50` with `atexit`. Defining another smart-pointer
global would duplicate that ownership. The final extern-holder callback preserves the existing
initializer, which remains MATCH; explicit destructor invocation in that wrapper context fails.
See the [controlled return-pass report](../matching-attempts/013bca50/2026-11-11-r17-cleanup-013bca50-2/artifacts/report.md).

### Plain C++ object-lifetime patterns (`fresh99-20261202`, PR #888)

- **Preserving `test ecx, ecx; je` across `GdfInsertAssertions`:** When retail keeps a null check inside an inlined `delete this`, `Release()`, or handler call that `cl 15.00` folds away, two plain C++ patterns keep it without steering:
  1. Access member subobjects through subobject methods (`LocalRefPtr::Reset`, `LocalAutoHandler::AddHandler` at `this+N`, `0x00c3b7f0`) instead of dereferencing `this` directly — dereferencing `this+N` does not assert `this != 0`.
  2. Evaluate the member pointer separately for the outer null guard and the `Release()` / `AssignRef(slot, p)` helper (`if (node->mpRef != 0) node->mpRef->Release();` at `0x0099bf80`, moving `p = mpObject` inside `if (mpObject)` at `0x0060d240`, or factoring `static inline AssignRef(slot, p)` at `0x0082e7a0`, `0x008300e0`, `0x00bcb430`, `0x00fec960`), preserving `test ecx, ecx; je` across sweep-1 compare folding before sweep-2 CSE merges the loads.
- **Compiler-generated copy constructors:** When a copy constructor's `__m128` or tail-array copy differs, check whether retail is MSVC's compiler-generated copy constructor: wrapping `__m128` members in a `Vec4` struct with a copy constructor, splitting `uint8_t[4]` padding into scalar fields, and removing the hand-written copy constructor body matched `0x00700290` (`SpCellRecord::SpCellRecord`).
- **Multiple-inheritance base upcasts (`static_cast<Base*>`) vs member addresses (`&s->mField`):** Modeling an offset subobject as a real MI base (`Combatant` at `+0x5a8` in `0x00da6880`; non-first-base `Node` in `intrusive_list` at `0x008e4480`) and using `static_cast<Base*>` preserves MSVC's MI upcast lowering (`lea eax, [esi+0x5a8]` / `add eax, -4` + null guard) and retail scheduling.
- **Default-initialized local vs value-initialized temporary:** Passing a default-initialized local `T f;` instead of a value-initialized temporary `T()` drops a spurious zero-initialization store (`0x007d61f0`).
- **Real `AutoRefCount` destructor and `delete (T*)p`:** Modeling the actual `~AutoVR()` refcount decrement (`int n = count - 1; count = count - 1; if (n) return n; count = 1; delete this; return 0;` at `0x013c9f40`, `0x013c9f70`) and `delete (Obj*)g_ptr;` (`0x00f094d0`) matches retail's load and call order in plain C++.

### Plain C++ object-lifetime patterns (`fresh99-neon-20261202`, PR #891)

- **Breaking NRVO aliasing on an inner `sret` temp unlocks dead-parameter stack packing:** In `eastl::map::insert` (`0x00605ee0`, `SPVerbTrayCollection.cpp`), writing `iterator it = DoInsertValue(position, value, true_type()); return iterator(it.mpNode);` breaks NRVO aliasing between the caller's return slot and `DoInsertValue`'s `sret` temporary so `c2`'s stack packer coalesces both `true_type()` and `sret` into the dead `key` parameter slot (`sub esp, 0x2c`).
- **Hoisting a loop-body local across sequential loops shares its stack slot:** Declaring `void* v;` once above two sequential loops in `Stylesheet::Clear` (`0x008f9ed0`) lets both loops share `[esp+0x14]` cleanly in plain C++.
- **Scoping an address-taken temp inside a `static inline` write helper preserves a register count and tail jump:** Evaluating `nCount` before `pStream->GetWriter()` and passing `(pWriter, nCount)` into `static inline WriteWriterUint32` (`0x00ff0f30`, `SP::WriteSTLSequenceT`) keeps `nCount` in `esi` across `GetWriter()` while keeping the address-taken local inside the helper so `pStream->End()` remains a tail jump (`jmp eax`).

### Plain C++ object-lifetime patterns (`fresh99-s2-20261202`, PR #896)

- **Matching `.text$x` EH unwind-funclet + `__ehhandler` blocks directly from the owning `/EHsc` function (`0x012114d0`, `0x01211540`, `0x01211d60`):** Rather than trying to reproduce bare `lea ecx, [ebp-N]; jmp <dtor>` thunks from standalone C++, reconstruct the owning `/EHsc` function's local object sizes, sequential non-overlapping temporary scopes (sharing `[ebp-N]` stack slots), and placement `new`/`delete` call shape, and bind the manifest row to MSVC's emitted `__unwindfunclet$<mangled>$0` symbol.
- **Drop redundant zero-initializers on out-parameter locals to unlock dead-parameter stack coloring (`0x0083b9d0`):** Declaring `int argc; const char** argv;` without `= 0` before passing `&argc`/`&argv` lets `cl` stack-color `argv` into the dead parameter slot `[esp+0x20]`, and writing real `throw cError(...)` replaces manual `_CxxThrowException` setup cleanly.
- **Nested sub-struct copy assignment triggers 3-IV shifted-anchor strength reduction (`0x00951800`):** Modeling `{ float t; struct Point2D { float x, y; } p; }` (a nested 2-float sub-struct at `+4` with its own copy `operator=`) copied through inline `eastl::copy` (`++result, ++first`) makes `cl 15.00` emit retail's 3-IV loop (`lea ecx, [eax+8]`, `sub esi, eax`, `fld [esi+ecx-0xc]`).
- **User-defined copy constructors with by-value arguments (`0x00b737d0`, `0x00b3bef0`):** Adding a user-defined copy constructor (and intrusive refcount destructor where needed) on a small aggregate and passing it by value to the callee reproduces retail's `sub esp, N; mov eax, esp` copy-ctor argument setup instead of scalar pushes.

### Plain C++ object-lifetime patterns (`fresh99-s3-20261202`, PR #900)

- **`__declspec(novtable)` intermediate multiple-inheritance base (`0x009675c0`):** Modeling an intermediate MI base as `__declspec(novtable) Mid : Base0, Base1, Base2` preserves the exact surviving base vptr stores and member initialization order in plain C++ (`CascadeEffect`).
- **Constant-folded default-arg member ctors still emit empty `/EHsc` frames (`0x0068c040`, `0x007c75e0`):** Initializing members with real default-arg constructors whose conditional `AddRef()` (`EA::AutoRefCount(T* p = 0)`) or `DoAllocate()` (`hashtable(nBucketCount = 0)`) constant-folds away at `0` still causes `/EHsc` to emit retail's exact EH frame and trylevel layout.

### Plain C++ object-lifetime and in-TU EASTL patterns (`fresh99-s4-20261202`, PR #903)

- **Same-TU EASTL helper definitions unlock MSVC mod-ref & escape analysis (`0x005f0b40`, `0x00613860`, `0x00613b10`):** Defining real EASTL helpers (`rbtree::DoInsertValue` at `0x005f0b40`; `eastl::lower_bound` at `0x00613860`, `0x00613b10`) in the same translation unit lets MSVC prove that a temporary `value_type(key, V())` is never mutated (folding away the null `~AutoRefCount()` branch in `0x005f0b40`) and that `mpEnd` is invariant across `lower_bound` (CSEing `mpEnd` into `edi` in `0x00613860`/`0x00613b10`) in plain C++.
- **Sub-object copy constructor vs `operator=` splits `uninitialized_copy`/`uninitialized_fill_n` from `copy`/`copy_backward` (`0x0076f920`, `0x0076f990`, `0x0076fa70`, `0x00b7f800`):** Modeling composite elements with copy-constructed vector/quaternion sub-objects (`Quat` + two `Vec3`s in `Elem30` at `0x0076f920`/`0x0076f990`/`0x0076fa70`; 3-float `V3` member at `+0x0c` in `0x00b7f800`) makes placement `::new (out) Elem(*first)` emit retail's null check, `movaps`, x87 `fld`/`fstp`, and biased `+0x14`/`+0x18` induction pointers while `*out = *first` emits `movaps` + dword `mov`s instead of `rep movsd`.
- **By-value `ColorRGB` return with user-defined `operator=` keeps normalized floats on the x87 stack (`0x00e28c40`):** Returning a 3-float `ColorRGB` aggregate by value from an inline `UnpackRGB` helper with a user-defined `operator=` keeps all three normalized floats live on the x87 stack until the final three `fstp` stores (avoiding `fimul` and premature spills) in plain C++.

### Plain C++ object-lifetime, iterator, and sub-object patterns (`fresh99-s6-20261202`, PR #906)

- **Sub-object `Head` + `Body::copyFrom` splits x87 `fld`/`fstp` and biased `+0x14` loop IV (`0x00fb05e0`, `0x00fb0650`):** Splitting a 28-byte record (`Vertex28`) into a 3-float `Head` and a 6-float+byte `Body` with inline `copyFrom`/`operator=` reproduces retail's biased `dst + 0x14` base pointer and x87 `fld`/`fstp` sequence across both `eastl::uninitialized_copy` (`generic_iterator`) and `eastl::uninitialized_fill_n`.
- **Distinct `iterator` → `const_iterator` conversion emits retail `mov ecx, [eax]` (`0x00595040`):** Constructing a distinct `const_iterator` from `hashtable::find()`'s `iterator` return value reproduces retail's `mov ecx, [eax]` instead of reusing `eax` directly.
- **Temporary 16-float `Matrix4(...)` assigned to a global emits 64 B stack temp + `16× movss` + `rep movsd` (`0x0129e3a0`):** Constructing a temporary `Matrix4(1, 0, ..., 1)` via its 16-float constructor and assigning it to `extern Matrix4 g_015f3ca0` emits retail's exact stack temp and `rep movsd` copy without manual temporaries.
- **Aggregate-zero `T t = {};` (`0x0091ff50`) and 64-bit load/test before store (`0x0091d6b0`):** Zero-initializing a `tm` local via `T t = {};` before setting fields reproduces retail's zeroing sequence (`0x0091ff50`), and returning `(*(unsigned __int64*)&mLo != 0)` emits `mov ecx, eax; or ecx, edx` before storing the 64-bit pair (`0x0091d6b0`).
- **Single `bool ret = false` declared before a callee pins `0` in `ebx`/`bl` across the call (`0x00a57b60`, `0x005973a0`):** Declaring `bool ret = false;` before a call and returning via a single exit path keeps `0` live in `ebx`/`bl` across calls (`mov al, bl`) in plain C++.

### Plain C++ EH-frame, `operator new`, and stack-slot patterns (`fresh99-s7-20261202`, PR #908)

- **Spurious `extern "C"` on a C++ callee suppresses `/EHsc` unwind frames (`0x006b8ca0`):** Under `/EHsc`, `cl 15.00` treats `extern "C"` callees as non-throwing (`nothrow`), omitting the SEH unwind frame for live destructible locals (`CBig temp`). Removing `extern "C"` from the C++ callee declaration restores retail's exact EH frame in plain C++.
- **Overloaded tagged `operator new(...)` expression vs manual `operator_new` + placement `new` (`0x00e4af90`, `0x00e9fbc0`):** Writing `new (szTag, 0, 0, 0, 0) T(...)` via an overloaded 6-arg `operator new` instead of manually calling `operator_new` followed by `if (p) new (p) T()` reproduces MSVC's null-checked constructor codegen (dropping an extra zero-initialized callee-saved register at `0x00e4af90` and reproducing the pre-loop `xor esi, esi` / jump-over re-zero shape at `0x00e9fbc0`).
- **Copying an incoming pointer parameter into a local at entry frees its home slot for stack packing (`0x00d6abe0`):** Binding `T* c = p;` at function entry makes `p`'s parameter home slot dead after the prologue load, letting `cl 15.00` pack a later local into that parameter slot (`sub esp, 0x10` → `sub esp, 0xc`) in plain C++.

### Real `EA::AutoRefCount` (#995): let the member count the references (repair round 3 session 1, 2026-12-06)

Since #995, `EA::AutoRefCount` has retail's constructors and destructor (AddRef and Release). Code written against
the old trivial form that AddRefs or Releases an `AutoRefCount` member by hand now counts twice, adds EH states and
stops cl inlining the constructor or destructor. Let the member's own constructor and destructor do it. Three held
matches broke this way and matched again:
- `0x0070e060` (`SPGraphicsLightingManager.cpp`): a file-local `RefPtr<T>` derived from `AutoRefCount<T>` had its own
  releasing destructor; deleting it so `~AutoRefCount` runs alone restored the proof (`af73b3849`).
- `0x007217c0` (`SPGraphicsMeshJoin.cpp`): a constructor that set `mDataRC.mpObject` and called `AddRef()` became
  an out-of-line call (59 bytes against 76); `mDataRC(rc)` in the initialiser list matched again (`885556b44`).
- `0x0071f0f0` (`SPGraphicsMeshJoin.cpp`): `SP/cEltArrayRef.h`'s destructor body Released and then the member's
  destructor Released again, a real double release on `main`; cl stopped inlining it (227 bytes against 271).
  Emptying the body (header PR #1001) matched it again.
Check for this before anything else when a function using `AutoRefCount` members stopped matching after #995.
