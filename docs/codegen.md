# Code generation in `SporeApp.exe`

How the Microsoft backends turn ordinary source into the shapes seen in
`SporeApp.exe`, and which source choices move those shapes. This is the
Spore analogue of banteg's *MSVC 6 code generation* guide for Crimsonland
(`crimson.banteg.xyz/re/static/msvc-codegen/`): same idea — mechanism → source
choice → native shape → where it was demonstrated — but for **three toolchains
at once**, because this binary was not built by one compiler.

Use this the way you use that guide: read it before you start iterating, and open it the first time a diff appears — find the section for the kind of difference you see (loop shape, register choice, frame offsets, x87 order, block layout, ABI), check the entries **for the toolchain that built that address**, then retest against native evidence. A rule here
explains a mechanism; it does not promise the same spelling works at another
site. This document summarises and organises evidence that lives in
[`matching.md`](matching.md), [`floating_point.md`](floating_point.md),
[`equivalence.md`](equivalence.md), [`Papercuts.md`](Papercuts.md) and
[`xmatch.md`](xmatch.md); those are the primary sources with the full notes.

---

## 1. Which compiler produced this function?

This is the single most important thing to establish before chasing a near-miss,
because **a few bytes off is often the compiler, not the source** (see
`matching.md` "Toolchain provenance"). `SporeApp.exe` links prebuilt
middleware, each built by its own compiler:

| Code | Compiler | How we compile it | Marker |
|---|---|---|---|
| Spore game code + EA framework (UTFSpore) | **VS2008 SP1, cl 15.00.30729.01** (the GOG build's intact Rich header: 2,341 objects from build 30729, none from RTM's 21022) | default `tools/matching/cl.sh` | **[15]** |
| Havok 3.1.0 (all 469 objects) | **VC .NET 2003, cl 13.10.3077** | `/vc71` → `cl71.sh` (13.10.3077, Toolkit 1.01) | **[13]** |
| RenderWare 4 core libraries | **VC .NET 2003, cl 13.10** | `/vc71` | **[13]** |
| RenderWare 4 core **additionally** | **`/GL` + `/LTCG`** (link-time codegen) | `/vc71` + `/GL`, linked `/LTCG` against stub callees (`ltcg/<va>.cpp`, §11.4) | **[LTCG]** |
| Other code inside the RenderWare address range (NegateRows, LpcSynthesize, RW audio) | VS2008 SP1 | default | **[15]** |
| DirectX 8.1 `d3dx8.lib` members, IJG 6a / zlib 1.1.3 / libpng 1.0.5 | product 29 build 9178 (XP DDK); pinned upstream | `msvc7.0ddk`-style / upstream source | **[DDK]** |

The distinction matters because cl 15 and cl 13.10 make the **same** decisions
for integer code but **different** ones for x87 floating point, and `/LTCG`
defers codegen to the linker, so a plain single-object compile cannot match its callers (a /GL
build linked against stubs of the callees can: §11.4). The pseudo-flag `/vc71` selects `cl71.sh`; it lives in the flag list so
manifests, `chk.py` and `difftest` pick it per line. `tools/matching/chk.py
--flags` and a manifest row's flags both accept it.

**Two x87 smell tests** (from `matching.md` and Papercuts):
- `fld st(i); fmul [m]` (a just-computed value reused) is cl 13.10 output **for a `float` scalar**. The
  reverse, `fld [m]; fmul st(i)`, is **also cl 13.10 output when the scalar is a `double`** (section 9.1,
  "THE DOUBLE-SCALAR LEVER"), so this shape does **not** tell the compilers apart: try `double` before
  suspecting the compiler. Which compiler built a function comes from the dev PDB (all 469 Havok objects are
  cl 13.10.3077: use `/vc71`), not from operand order.
- `sqrt` compiling to a `_CIsqrt` **call** means you are on cl 13.10 without
  `/fp:fast`; the original may inline `fsqrt`. If a Havok function FAILs on a
  first import, you forgot `/vc71` (or `/fp:fast`).

**One `/LTCG` smell test** (from Papercuts, `Raster::Initialize` 0x011efeb0):
the function sets `edx = 0`, calls `FormatGetDepth`, and keeps using `edx == 0`
afterwards. That is only legal if the compiler knew the callee leaves `edx`
alone — which only the linker knows under `/LTCG`. More generally, the original
reads `ecx`/`eax`/`edx` at entry with no C signature that explains them
(`docs/tickets.md`, "custom/LTCG register ABI"). See §11.4.

**Policy for [LTCG]:** a caller can be built as the original was: `/GL`, linked with `/LTCG` against a stub
file `ltcg/<va>.cpp` beside its manifest that gives each callee the original's kill set and calling
convention (`tools/matching/ltcg.py`; `check.py` does it automatically when the file exists;
`match/slices/s011efb60/ltcg/011efeb0.cpp` is the example to copy). The pilot, `Raster::Initialize` 0x011efeb0, went from 25
register differences to one instruction that is not an LTCG effect. Without a stub file, prove callers
equivalent rather than chase byte-exactness (`symbols/renderware4_core.txt`
lists the ranges: `0112c500–01176a90`, `011e2000–0120bc50`). Leaf functions that
make no calls have nothing to cross-optimise and can still match under `/vc71`.

---

## 2. What is the same as MSVC 6, and what is different

banteg's guide is for MSVC 6.5 (C2). cl 13.10 (VC7.1) and cl 15.00 (VC9) are
the **same backend lineage** — the code generator is still `c2.dll`, and most
whole-function mechanisms carry over almost unchanged. The differences that bite
are concentrated in floating point, deferred codegen (`/GL`), and the newer
front end's EH/security scaffolding.

| Mechanism (banteg §) | MSVC 6.5 | cl 13.10 (VS2003) | cl 15.00 (VS2008) |
|---|---|---|---|
| Indexed loop → pointer IV | yes | yes | yes (same) |
| Countdown `dec/jne` for unused index | yes | yes | yes |
| Loop inversion / peeling | yes | yes | yes |
| IV anchor chosen by merge order / use counts | yes | yes | yes |
| Whole-function register allocation keyed by ids | yes | yes | yes |
| Identical tails cross-jumped | yes | yes | yes |
| Then-arm fallthrough, late range mover | yes | yes | yes |
| May-alias classes, dead stores survive | yes | yes | yes |
| Args evaluated right-to-left | yes | yes | yes |
| Hidden sret for by-value struct returns | yes | yes | yes |
| Hidden EAX return despite a `void` declaration | yes | yes | yes (worse under `/LTCG`) |
| `ret N` carries the argument cleanup | yes | yes | yes |
| Callee must not clobber an untouched register | no | no | **`/LTCG` callers depend on it** |
| Tail call → `jmp` | yes | yes | yes |
| Static/register calling conventions in a TU | yes (custom) | yes | yes |
| Linker folds identical COMDAT bodies (ICF) | yes | yes | yes |
| x87 NaN test mask / `fcomp` orientation | `fnstsw` idiom | `test ah,5; jp` vs `test ah,1; je` per site | same as 13.10 but different picks |
| Floats via SSE | no | optional `/arch:SSE` | **yes** in `/arch:SSE[2]` modules |
| `/Od` local slot order | decl-order (untested) | decl-independent | **hash of names** (§6.4) |
| EH frames | `/GX` | `/EHsc` | `/EHsc` + `/GS` cookies |
| Deferred codegen | no | no | **`/GL`+`/LTCG`** for RW4 core |
| String literals writable `.data` | yes | yes | `.rdata`/pooled (§12) |

Everything else in banteg's guide — the induction-variable machinery, statement
ordering, value-class temporaries, alias classes, stack colouring, block layout,
instruction selection, inlining budget, calling conventions, data/link — applies
with the same *character* to all three of our backends. Where we have
Spore-specific evidence we give it below; where the only difference is version
we tag it **[13]** or **[15]**.

---

## 3. Loops and induction variables

C2's strength reduction, linear-test replacement, loop reversal and loop
inversion exist in all three backends. **Almost all of banteg's §Loops applies
verbatim to cl 13.10 and cl 15.00.** The Spore-specific additions:

### 3.1 The IV-anchor and countdown rules are unchanged

Writing a hand-rolled pointer walk where native has an indexed loop remains a
mistake: write the plain indexed `for`, let C2 create the IV. The signedness of
the latch (`jl`/`jle` vs `jb`) still follows the compared source value's
signedness, not index-vs-pointer (`matching.md` "Loop shape matters": `while
(n--) h = f(*s++)` matched, `for (; n; --n)` did not — register assignment and
`dec`/`sub` differ).

### 3.2 Unrolling is version-dependent **[13] vs [15]**

cl 13.10 unrolls a Havok loop only when the trip count is a **local copy** of
the member, not the member itself:

```cpp
const int nB = m_dimB;          // [13] unrolls 4x with this
for (int i = 0; i < nB; i++) ...  // not with m_dimB directly
```

(Papercut `cl2 s0110dd70…`, `setTransformedPos`.) This is a genuine difference
from MSVC 6, where trip-count exposure and late IV elimination follow the
"early constant trip count specializes later loops" rule in banteg §Loops.

**Straight-line repeats must be written out, not looped.** When the original
emits a repeated release/handle or pointer-vector-drain block fully unrolled and
you write it as a loop, cl lowers it to one shared loop and the body roughly
**halves**; expand it by hand (macros are fine). The unrolling is the source
shape, not an optimizer pass you can trigger (spcg1 `00e65ad0`
`cPartGfx::Clear`: ten handle blocks + three vector drains).

### 3.3 cl 13.10 merges same-valued induction variables sooner **[13]**

A 13³ table filler kept an outer counter and a running `(i+j)` sum as separate
IVs; cl 13.10 merge them and **no spelling of the loop-variable types
reproduced the original spills** (Papercut `cl2 s008beca0…`). When two IVs that
the source kept distinct collapse, that is the backend, not your source.

### 3.4 cl 15 rotates through scratch registers per temporaries **[15]**

cl 15.00 adds an explicit "whole-function allocation rotates scratch registers
through EAX/ECX/EDX and advances a shared preference cursor" behaviour
(`matching.md`, "Allocation is whole-function" from the pilot): inserting or
removing one temporary — even a wrapper helper or a named `bool` — shifts every
later register pick, and two identical arms get different registers (which also
blocks cross-jumping). Same character as MSVC 6's id-keyed ties, but cl 15 makes
it easy to see by adding one variant and watching distant bytes move.

### 3.5 A per-iteration value whose store never changes is hoisted **[15]**

`id = i + 4` stored every iteration, where the original computes `lea ebp,[edi+4]` once before the loop and stores a
register in the body, is `int idv = i + 4;` before the loop. Keeping `i + 4` inside the loop keeps a second induction
variable the original never updates (0x00c5c310).

### 3.6 Strength reduction runs in rounds: what becomes a pointer walk **[13]**

Traced in cl 13.10's backend by the vs2005-cpp project (c2scope `docs/c2/loopopt.md`); it confirms the note in #674.
Per loop, c2 runs combine, strength reduction, elimination, combine, loop-test rewrite, elimination, address modes.
Strength reduction works in **rounds**. Each round turns an induction variable combined with a **loop-invariant term**
(a literal or any invariant variable) into a new induction variable. A temporary computed from one (`t = i*4`) becomes an
induction variable only in the next round, and each added invariant term costs a round. The source consequences:

- `a[i]` stays indexed (`[esi+ecx*4]`); `a[i*3]`, `a[i+k]` and a 12-byte struct stride become **pointer walks**.
- For `a[i]*b[i]` the preheader loads `b` first, and `a` rides on `b` as a difference.
- New induction-variable increments come after the source's own, in the order they were created.
- `p++` and `offs = offs + 1` are induction variables from the start. With `next = offs + 1` used twice and `offs = next`,
  `offs` is not one (the listing keeps `lea` + `mov`); with `next` used once, the copy folds and `offs` is a plain
  pointer induction variable. So the number of uses of a "next" temporary is a lever.
- An **address-taken** loop counter is never an induction variable: it is recomputed and stored every iteration. An
  address-taken pointer base is not loop-invariant when the loop makes a call: it is reloaded every iteration, which
  costs one more round.

cl 13.10.3077 behaves like 3052 here. 14.00 differs only in `add`/`sub` spelling. cl 15.00 first unrolls by two (§3.2).

---

## 4. Statement order, ownership and spelling

banteg's §Statement order is the part of the MSVC 6 guide that transfers most
directly, because it is about the **front end and scheduler**, which cl 13.10
and cl 15.00 share with VC6 in outline. The Spore-specific shape of each rule:

- **Repeat a pure expression instead of naming it.** cl 15 CSE picks the owner
  register; a named local imposes a lifetime that hoists, spills, or rotates
  registers. `matching.md` `/O2` levers: "A member loaded into a callee-saved
  register before a call: copy it to a local at that point in the source" and
  the `_ReadWriteBarrier()` trick (`<intrin.h>`) to pin a vptr/field store
  before a load that cl hoists above it — a diagnostic, not a match trick.
- **Re-read fields and globals at each use.** Without `/GL`, cl treats a call as
  able to clobber everything, so native reloads after calls are source re-reads.
  With `/GL` (RW4 core) it does the opposite and can keep a value in a register
  across a call — see §11.4.
- **Test-then-reload** (`cmp [r],0; je; mov ecx,[r]`) means the member chain is
  written twice without a local; a **kept `lea`** means a `T& ref = v[i];` local.
  Calling a trivial inline accessor instead of the raw member fixes stubborn
  register swaps (Papercut `bfs4 s00902460…`).
- **First assignment matters; declaration order matters less, but it is not
  free.** At `/Od` slot order is a name hash (§6.4). At `/O2`, permuting
  declarations is often byte-identical, yet cl 15 orders two operands by a
  hash of each symbol's key, and a declaration (even an unused initialized
  local) can move a symbol's key. That flipped a folded memory operand at
  0x008a6430, an `addss` operand order at 0x00aa5de0, and a scratch-register
  pick at 0x00843320 (§20, "Symbol keys"). Try both declaration orders before
  calling a register or operand-order residual a wall.
- **Write a local's initializer where it is first used, not at the top of the
  scope.** A `void* h = 0;` declared early and passed as `&h` to a later call can
  force a `push ebp` frame and shift the prologue; moving the declaration down to
  the call site matched (spcg1 `00e72ac0`, 31→0 bytes).
- **Chained assignment stores the rightmost target first**, and for floats keeps
  the value on the x87 stack (`fld st(0); fstp`). `a = b = v` is not the same as
  two statements; float chains are order-sensitive. (Same across all three.)
- **Aggregate identity changes alias ordering.** Modelling a separately declared
  global as one struct makes cl treat sub-object accesses differently. cl 15's
  alias-class budget is **0x400**; a big function can exceed it and collapse
  classes (Papercut `s011fab10…` and `matching.md` "The 0x400 alias-class
  budget"). Not a thing in the MSVC 6 guide, or at least not documented there.
- **`/Od` is its own world [15]/[13].** Some Spore modules are `/Od /Ob1`:
  `push ebp; mov ebp,esp`, ecx spilled, every local in memory, but small EASTL
  helpers still inlined. In those modules source *names* reorder slots (§6.4),
  and a `new (p) T(v)` needs the right `/EHsc` state.

---

## 5. C++ value classes and aggregates

The 2003/2008 SDK value types (`vec2_t`, `vec3`, colour classes, `Vector3`) and
EASTL containers drive most frame sizes and copy shapes, exactly as banteg's
`vec2_t` section describes for VC6. Differences worth calling out:

### 5.1 Copy flavour decides the instructions

The rule is toolchain-independent but worth restating with Spore evidence
(Papercut `s00623f90…`):

| Source | Code |
|---|---|
| class with a user copy ctor, passed by value | `fld`/`fstp` per float |
| `T x(y)` (copy-init) | `movss` |
| POD struct copy | integer regs |
| POD returned from an inline helper then assigned | stack temps (`movss [esp]; mov r,[esp]`) |

A user `operator=` gives `fld`/`fstp`; a user copy ctor gives `movss`. So the
presence of `fld`/`fstp` in a copy tells you the *original class had a user
copy ctor*, and `movss` tells you copy-init or a vector-friendly type. This is
the same mechanism as banteg's "Keep implicit copy constructors and assignment",
extended with the SSE (`movss`) case that VC6 does not have.

### 5.2 A user copy ctor is required to build a by-value arg in place **[13]/[15]**

`f(String(p), Info())` builds a by-value class argument in place (no temp +
`rep movs` copy, no caller dtor) **only if the class has a user-declared copy
ctor**. With the implicit copy ctor, cl builds a temp and copies (Papercuts
`s00948de0…`, `s009aa590…`). The MI/secondary-base analogues:

- A refcount release through a **secondary base at +0x10** needs the stub to
  derive from a *polymorphic* primary base (a dummy `virtual` + `char pad[0xc]`)
  plus a polymorphic refcount base. A non-polymorphic `char pad[0x10]` makes cl
  hoist the only vptr-bearing base to offset 0 (Papercuts `s0064eb60…`,
  `w1g4 s51-62`).
- An embedded polymorphic subobject at +4 is a **member with its own vptr**, not
  a pointer (Papercut `s00a20060…`).

### 5.3 Whole-float aggregates copy with integer moves **[15]**

`Vector3`/`vec2_t` whole copies select integer `mov`s (or `rep movsd`), never
`fld`/`fstp`; component float assignments select x87/SSE. A `union` with an
`__m128` member is what makes `Vec4` copy as `movaps` (Papercut
`s011fab10…`). `Vector3` needs a user copy ctor **and** `operator=` to get
`movss` copies instead of int-register copies (Papercut `s011666d0…`).

### 5.4 Initialized POD locals are constant-folded away

A plain initialized two-float local read only for stores is constant-propagated
and its slot disappears. Native frames that materialise zeros need an object the
compiler cannot fold — a constructor-expression temporary, or a union overlay
(`matching.md` "Initialized POD locals…"). Same as banteg.

---

## 6. Register allocation and C2 internals

The whole-function, id-keyed allocator is the same family across VC6/VC7.1/VC9.
The Spore-specific facts:

### 6.1 Whole-function rotation and split markers **[15]**

At `/O2`, one added temporary shifts every later pick; a residual far from the
edit is normal. A spill often comes from interference with a coexisting
temporary (a "pressure split marker") or an extended live range, not from the
long-lived value's own priority (`matching.md` "Long-lived values and named
booleans"). `bool`-vs-`int` for a call result decides whether you get AL-tested
directly or a materialised 0/1.

### 6.2 Commutative/SIB order keyed by ids

C2 sorts commutative operands, SIB components and scheduler ties by internal
symbol/IL ids (in VC6: memory operands by id mod 8, ties by id mod 2048, globals
in 32-id chunks). Any source change that adds/removes named locals, references,
inline formals, operator records or earlier global references can flip operand
order in distant code. **Directly commuting one op's operands in source is
normally neutral.** This carries to cl 15 unchanged (`matching.md`).

### 6.3 Register-argument conventions for TU-local statics **[13]/[15]**

**Without `/GL`, static functions get register calling conventions.** Params
1/2/3 land in `eax`/`edx`/`ecx`; an arg arriving in `eax`/`edi` means a static
helper in the same TU. To reproduce it, keep the helper `static` and give it a
**same-TU stand-in caller** (Papercuts `s008beca0…`, `s008ce020…`, `bfs4
s00902460…`). A function with `ecx=this` and `ret 4` that uses no members is
still a thiscall member (Papercut `s00945ed0…`). This is the same *character* as
banteg's "Static callees in provider objects use custom conventions", but it
applies to ordinary game code here too — and on **[LTCG]** it becomes worse
(§11.4).

### 6.4 `/Od` slot order is a hash of names **[15]**

This has **no counterpart in banteg's MSVC 6 /O2 guide** and is the top
time-sink in `/Od` slices. In a `/Od` scope, named locals are laid out by a
**hash of their names**, not by declaration order; within a bucket,
later-declared names come first. Use `tools/matching/od_names.py fit K` for a
scope with K locals, then assign your roles one line at a time. The order
depends on K, so measure at your exact K. Params and inline locals count too.
For-in loop variables are allocated **after** the enclosing scope. Holes come
from unused locals inside inlined helpers that cl declined to inline; a
`ScratchSlots<N>()` or a named unused local reproduces them (Papercut
`s0041dd90…`, resolved). Applied to `basic_string::WriteString`: swapping only
two local names (`p`↔`z`) turned a 4-byte diff into a MATCH (Papercut `w1g2
s005300d0…`). This hash order is observed for the
VS2008 backend; we have not observed it under `/vc71`, whose `/Od` slot order
was independent of declaration order too but not name-hashed in the same way.

The mechanism, read out of c2.dll 15.00.30729.1 (2026-11-23, papercut
`s00508fd0…`): `StkStackAlloc` 0x51137060 clears the locals list, then walks
every symbol of the module with `initSymbolForCleanStackAlloc` 0x5113b7a0,
which **sorted-inserts each automatic into `_LocalSyms` 0x51255b00 ascending
by `SYMBOL+0x28`**, and `AllocateAutomatics` 0x5113ba00 assigns offsets in
that walk order. So the "hash" is not computed in the back end: the sort key
is the **c1xx front end's per-scope symbol id carried in the 1xx stream**
(`keyread` 0x511587c0 = `b0 | (b1&0x7f)<<8 | b2<<16 | b3<<24`; new back-end
symbols instead get a decrementing global in `ModPutL2Ssr` 0x510f22e0). The
id is assigned when c1xx interns the name, which is what makes the order look
like a hash of names while depending on nothing but the name set.
`ModHashName` 0x510f3c90 (`h = c ^ (((h>>14)&0x1ff)<<9) ^ (h<<9)`) is only
the L2 merge dedup, and `HshGetKey`'s `% 101` (0x510ae5d0) is the /O2-side
value-numbering hash — neither orders /Od slots. The one link still not read
out of code is c1xx's `Id_t`-assignment rule for a scope's names (its
`GenericHash` is an unnamed static contribution), so prediction without
compiling stays with `od_names.py fit` for now.

### 6.5 cl 15.00 `static` + `/GL` and out-of-line bodies **[15]**

- A same-TU function called before its definition is still inlined by `/O2`;
  mark the definition `__declspec(noinline)` when the original calls it out of
  line.
- A helper member declared in the class but **defined as an empty stub `{}` in
  the same TU** gets inlined/removed, losing the call the original has. Declare
  it (and any auto-refcount `AddRef`/`Release`) **without a body** to force
  the out-of-line `call` (Papercut `s00577130`).
- `__forceinline` is required for the compiler to keep an inline helper's
  *boundary* in some cases; a same-TU helper that receives a local's address
  should be given its real body as a `__declspec(noinline)` specialization so cl
  knows it does not write the object (Papercut `s00948de0…`).

---

## 7. Stack layout

banteg's colouring rules ("slots coloured by lifetime, then size and use count")
hold for cl 13.10 and cl 15.00 at `/O2`. Spore-specific:

- **`/O2`:** homes come from a conflict graph over lifetimes, ordered by
  increasing size then decreasing use count (params scanned separately);
  narrow scoping or per-arm short-lived vectors let later values reuse slots and
  shrink the frame. Local-slot order under `/vc71` did **not** depend on
  declaration order in 24 shuffled variants (Papercut `s01126f80…`).
- **Large frames** are ordered by `floor(1000*uses/size)` with an unstable
  middle-pivot quicksort, same as banteg; one extra use can move a group.
- **Dead incoming-argument slots** hold locals once the arg is dead.
- **`/GS` and strike-through:** a `char pad[]` / `uint8_t` pad in a stack local
  triggers a `/GS` cookie at `/O2`; use `uint32_t pad[]` in stub structs. Under
  `/vc71`, `/GS-` is **ignored unless every stack array is `uint32_t[]`**
  (Papercut `s0109d9c0…`).
- **16-byte alignment:** a local `hkVector4` / `HK_ALIGN16` inplace array adds
  `and esp,-16`; `struct HK_ALIGN16 hkInplaceArrayD` reproduces the prologue
  (Papercut `cl2 s008beca0…`). Under `/Od`, editor modules with 16-aligned
  locals need `/Oy` added (Papercut batch-2).
- **`/Od`:** holes are reserved frames of inline callees cl declined; give the
  helper its real inline body so the hole appears by itself (Papercut
  `s0041dd90…`).
- **Vector3 / Havok alignment:** named scalar floats do **not** reproduce an
  aligned `hkVector4` frame; use an `hkVector4` local (Papercut
  `s01111330…`).
- **vtable + 16-byte-aligned members:** cl gives the **vfptr its own 16-byte
  block**, so declare the header explicitly as `uint32_t pad[4]` (then the
  members) instead of letting the vfptr sit inline. A `char raw[N]`/`char pad[N]`
  stub member forces a `/GS` cookie (see above); use `uint32_t raw[N/4]`
  (re-mined 2026-10-13).
- **`uint64` members pad after the vfptr** unless `#pragma pack(4)` (which then
  shifts every field by 4); an empty member struct occupies 1 byte. Cheap check:
  diff the set of non-stack `[reg+N]` offsets, original vs ours (re-mined
  2026-10-13).

---

## 8. Block layout and control flow

All of banteg's §Block layout applies: then-arm fallthrough, identical tails
cross-jumped (with a ~20-byte threshold), a late block/range mover that needs an
unconditional skip, and switch lowering to range-check + jump table or a
`sub`/`dec` compare chain. Spore specifics:

- **Switch case order** sets block layout while the jump table stays numeric.
  The `sub`/`dec` compare tree depends on case order, so brute-force orderings
  in one compile (Papercuts `bfs4 s21-23`, `s00945ed0…`).
- **Arm order is chosen by `if (x == 0) {A} else {B}` vs the inverted form** —
  decides which block is outlined (Papercut `s0060d860…`). A named `bool`
  compound predicate can set native arm order where structured control flow
  cannot (`matching.md`).
- **`do { if (a) break; ... } while (0)`** is the idiom for a guarded block with
  several forward exits to one join; nested ifs/early returns often compile
  identically because cross-jumping rebuilds shared exits.
- **No `goto`, ever.** The project forbids `goto` in all source. Functions once
  thought to need one have matched in goto-free forms: write a shared
  failure block inline at each site so `FgTailMerge` merges it (0x00945ed0), a
  tail-recursive self-call, a flag-driven `while`, nested `if`/`else`, or a
  per-case local plus one copy after the `switch` (§20, "Switch dispatch and
  goto-free control flow").
- **[13] vs [15]:** Havok code under cl 13.10 loses the compare structure only
  when the compiler version is wrong; the block shapes themselves are the same
  family.

---

## 9. Floating point and x87 (and SSE)

**This is where the three toolchains diverge most, and where banteg's MSVC 6
guide needs the most adaptation.** CRITICAL context from
[`floating_point.md`](floating_point.md):

- The CRT sets 53-bit precision, then **D3D9 puts the device thread into
  **24-bit** x87 precision** (no `D3DCREATE_FPU_PRESERVE`). Gameplay/rendering
  therefore runs at **single precision**, which ports almost exactly to SSE
  `float` — *except* `double` arithmetic, which also runs at 24-bit and is NOT
  plain C++ `double`. `fsqrt` in 24-bit mode is correctly-rounded `sqrtf`.
- Never build with fast-math/FMA contraction for behaviour; use `/fp:precise`.
- Extraction: derive float sum **grouping from the asm, not the decompile**
  (stock Ghidra groups associative; patched Ghidra is NaN-exact — see the two
  patches in `floating_point.md`).

### 9.1 x87 operand shape **[13]** (Havok, `/vc71`)

> **THE DOUBLE-SCALAR LEVER: try this first on any x87 operand-order or spill difference.**
> When a float expression is scaled by a value, **declaring that value (or casting one operand) `double`**
> changes cl 13.10's x87 shape:
> - **Operand orientation flips to memory-first:** `fld [m]; fmul st(n)` instead of `fld st(n); fmul [m]`.
> - **The value stays unrounded on the x87 stack** instead of being rounded through a float slot.
> - **Bound to a `const float&` parameter, a `double` gets a float temporary per use** (`fst dword [esp]`,
>   reload): the "rounded copy beside the register value" pattern.
>
> Found in the Mount & Blade decompilation (same cl 13.10, `/O2`, x87; its `docs/codegen.md` §9.2), where on
> 2026-11-10 it made five functions byte-exact in one afternoon on rows where every `float` spelling had failed:
> `double s = sin(angle)` (a 2x2 rotation with inline `Vec2` operators taking `const float&`), a scale factor
> `double t`, `v[i].y * (double)s[1]`, and `double t = 1.0f - x`. Not yet confirmed on a Spore function: earlier
> versions of this guide called `fld [m]; fmul st(i)` a cl 15 signature, so **Havok rows whose notes blame
> "the cl 15 shape" or "never matches under 13.10" deserve one more try with `double` scalars.**
>
> Is it safe? Where the original keeps the value unrounded (the instruction shape shows it), `double` is what
> the original computed. Confirm behaviour with the equivalence harness as usual.
>
> **Check the compiler first.** Spore's first test (2026-11-10, `0x010aa050`, `hkReplacePreviousRhs`): the
> operand-order difference came from compiling Havok code with cl 15. Under `/vc71` the existing `float`
> source and three `double` spellings all matched; under cl 15 none did. A sweep of the slices behind
> `src/game/Havok/` with `/vc71` then matched 8 of 545 open rows (#120). So: confirm the row's flags carry
> `/vc71` before reaching for `double`.

- `fld st(i); fmul [m]` (keeps a just-computed value on the stack and multiplies
  by memory) is the cl 13.10 shape **for a `float` scalar**; with a `double` scalar the same compiler emits
  `fld [m]; fmul st(n)` (the lever above). cl 15 differs in other ways (Papercut s010f3460: Havok's older cl
  loads 0.0f/1.0f from the constant pool where cl 15 emits `fldz`/`fld1`), so Havok x87 code is still built
  with `/vc71`.
- `fstp [local]` then reload is **VC7.1** output; where the original does that,
  your source must keep the value in a **memory-resident struct field**
  (`hkVector4` local), because a `const float` scalar stays unrounded on the x87
  stack (Papercut `s010c2890…`). A `volatile` read of the stored field is the
  cheap lever (`s01092e10…`).
- The NaN-test mask **differs per site even within 13.10**: `if (a < b)` can
  emit `test ah,5; jp` or `test ah,1; je`; the original's opposite mask is
  sometimes `!(a >= b)`-shaped and sometimes not, and the NaN behaviour decides
  (Papers `s010c2890…`, `s01092e10…`). Read the mask off the asm; do not infer
  it from the C relational alone.
- A `double` compared against a `float` constant: `d < 0.5f` with `d` double emits
  `fld qword`; `(float)d < 0.5f` gives the original `fld dword` + `fcompi`
  (Papercut `cl2 s008beca0…`).

### 9.2 `sqrt` needs `/fp:fast` on 13.10 **[13]**

VC7.1 has no `/fp:` switch (it warns and ignores it). `sqrt` becomes a
`_CIsqrt` call; the original may inline `fsqrt`. If a Havok function FAILs on a
first `_CIsqrt` import, add `/fp:fast` to the flags (cl 13.10 ignores it, so it
is safe to carry) or use `/vc71` and the equivalence harness will inline it.
`/vc71` with `--flags "/vc71 /O2 /MD /Gy /TP"` is the reliable path
(Papercuts `s01111330…`, `s01094510…`).

### 9.3 SSE is a distinct toolchain mode **[15]**, also in RW4 audio **[13]**

Several modules are built `/arch:SSE` or `/arch:SSE2`, not x87. VC7.1 also
supports `/arch:SSE` (RW4's audio layer, e.g. `s0113dc00`, is `/vc71 … /arch:SSE`),
so SSE is not strictly a VS2008 marker — check the float opcodes, not the
version:

- Scalar `movss`/`xorps` for float copies, `ucomiss`/`subss` — but x87 still
  used for float args/returns. Flags: `/arch:SSE /fp:fast`.
- `/arch:SSE` mesh modules need `Vector3` user copy ctor + `operator=` for
  `movss` copies.
- `_mm_cvt_ss2si` (Floor/CeilToInt) adds `and esp,-16` and bloats frames; call the
  reviewed `SseRoundToInt` / `SseFloorToInt` / `SseCeilToInt` from
  `match/include/sse_helpers.h` instead, never a private `__asm` copy (§9.7).
- Min/Max/Clamp use `minss`/`maxss`; `cmova`/`cmovbe` from an `/arch` flag.
- A `Vec4` copies as `movaps` only with an `__m128` union member.
- **Module flags by region** (Papercut batch-2):
  - Editor `/Od` (≈0x484e40–0x4a6660): `/Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast`,
    no `/EHsc`, often `/GS-`.
  - UTFInternet (0x945ed0–0x94a000): `/O2 /MD /Gy /TP /GS- /arch:SSE` (or SSE2).
  - INetFileCache: `/O2 /MD /Gy /TP /GS- /arch:SSE2`.
  - UI modules: **no** `/arch:SSE` (fld/fstp float pushes) and no `/EHsc`.
  - Windows-Mgr modules with member dtors: no `/EHsc`.

### 9.4 The rest of banteg's §Floating point transfers

- **Float32 stores at expression/object boundaries**, `fst`-and-keep vs
  `fstp`-and-reload, **parentheses emitting `FROUND` nodes** (VC6 C1); the
  cl 15 front end keeps the same parenthesis-sensitivity (Papercuts mention 81-
  node scheduling windows and parenthesised lanes). Constant folding of additive
  chains, x87 operand orientation following source order, `double` locals and
  cast placement, literals that must round to the native bits (one-ULP traps),
  a local snapshot of a float global (`fld st(0)` duplicate), and integer views
  via `memcpy`/one-float wrappers — all apply. See
  [`floating_point.md`](floating_point.md) and banteg for the mechanisms.
- A float literal read as `fmul dword [mem]` against a double needs an
  `extern const float` **variable**; a literal `0.001f` folds to a **double**
  constant (`fmul qword`) (Papercut `s010c2890…`).

### 9.5 Per-function and literal-shape levers (re-mined 2026-10-13)

- To get an inline `fsqrt`/`fpatan` **without changing slice flags**, scope
  `#pragma float_control(precise, off)` to the one function and call
  `(float)sqrt((double)x)` / `atan2((double)y,(double)x)` — useful where only one
  function in an `/fp:precise` slice needs the fast form **[13]/[15]**.
- The **literal's type**, not its value, picks the opcode: `1.0 - x` (double) →
  `fld1; fsubrp`, `1.0f - x` → `fld1; fsub` — same family as the `fmul dword` vs
  `fmul qword` case above.
- `(float)(uint32_t)x` lowers to `fild` + a conditional `fadd 2^32`; the recurring
  Ghidra `if (x < 0) f += 4.29e9` lines are unsigned casts, not hand-written
  source **[13]/[15] x87**.
- `_mm_cvtsd_si32(_mm_set_sd(x))` reproduces x87 `fistp dword`, including the
  `0x80000000` overflow clamp; the single-precision intrinsic does **not**
  **[15] SSE**.
- x87 compare **NaN polarity**, read from the exact mask: `test ah,5; jp` is
  `(a<b)` and `test ah,0x41; je` is `(a>b)`; `if (!(x >= -r))` avoids a
  canonicalised operand swap when the original did not swap (extends §9.1).

### 9.6 Lessons from Mount & Blade 1.011 (cl 13.10.3052, all x87) **[13]**

The sister project `../mountandblade-decomp` is built by the same cl 13.10 at `/O2 /MT /Gy /TP`, x87 only.
Its x87 findings (2026-10-22), with the function that showed each:

**Precision decides what a difference means.** M&B also creates its D3D9 device without
`D3DCREATE_FPU_PRESERVE` (the stock DirectX SDK sample framework), so the render thread runs the x87 at
24-bit precision. Then every x87 result is already rounded to a 24-bit mantissa: keeping a value in a
register or storing it to a `float` gives the **same value**; only the exponent range differs (a register
can hold magnitudes a `float` overflows). Measured on `camera_ray::screen_to_world` (0x4bd2f0) over 2,000
realistic camera setups plus corners:
- 84% of output floats were bit-identical between the original and a non-byte-exact rebuild; the rest
  differed by 1-2 ulp, with large ulp counts only under cancellation (a result near 0 from terms ~5,000).
- Both builds had the **same** error against an exact double reference (max 14.8, mean 0.46 ulp of the
  largest term). At 53-bit precision the rebuild was slightly *more* accurate.
- The remaining differences came from **summation/association order** (`((z·u + py·f) + px·s) + o` vs
  `((px·s + z·u) + py·f) + o`), not from which values were spilled.
- The harness FAILs that started the investigation came from absurd random inputs whose intermediates
  overflow `float` range in one build but stay finite in the other's 80-bit register.

**Measure, don't eyeball.** Two practices that changed conclusions:
- Compare **aligned instructions**, not differing-byte counts. A positional byte count balloons when one
  instruction shifts the rest; align the two instruction streams (difflib over normalised instructions,
  relocated operands masked, optionally stack-slot numbers masked) and count identical / operand-only /
  missing / extra instructions (M&B `tools/matching/insn_align.py <src.cpp> <va> [--show]`). On `screen_to_world` the byte count ranked the escaping-pointer variant
  worst (417 bytes) while the alignment showed it among the closest (52 identical, 13 extra instructions).
- Grade float-only differences with a **floating-point tolerance mode** (M&B `equiv.py --fp-tol`): on a
  mismatch, re-run the *original* at 64-bit precision (control word `0x037F`) as the reference; a differing
  finite float is tolerable when `err_ours <= max(2·err_orig, 4 ulp)`; inputs where the original itself
  produces Inf/NaN/>1e30/denormals are set aside as out-of-range; any integer, pointer, call-trace,
  register, x87-depth or status difference stays a real mismatch. Verdict `PASS-FP`. Three FAILs that
  agents had "justified" by reading the mismatches turned out to be real bugs under this mode (a code
  address written where the original writes a float, a skipped `normalize` call, 7 values left on the x87
  stack at return). Hand justifications of float FAILs are not reliable; measure them.

**Source levers that worked:**
- *Store-and-reload of one value* (original: `fstp [esp]` right after a divide, then `fmul [esp]`):
  `volatile float v = expr;` at the **first** computation only. `volatile` on every access of the variable
  is worse (extra loads the original lacks). (`screen_to_world`: identical instructions 43 → 51, extra
  instructions 34 → 7.)
- *Two halves of a 2-D value evaluated together* (`fld a; fsub b; fld c; fsub d; fxch; fdiv`): one aggregate
  initializer, `struct V2 { float x, y; } d = { a - b, c - e };`, then the divides.
- *Which operand is the unrounded x87 value in a compare*: `dist > radius` vs `radius < dist` picks it;
  that alone fixed a denormal mismatch (`polygon_sphere_contact` 0x40a000).
- *x87 spills to float memory* the original performs: `volatile float` temporaries reproduce them (fine in
  equivalent code; never claims byte-exactness).
- *Uninitialised lanes the original copies* (a `vector4`'s never-written `w`, a `mat4` from a 12-float
  identity): the harness compares stack garbage at absolute offsets, so reproduce the frame with a POD
  `struct Frame` holding the locals at the original's offsets; objects whose lifetimes cl would overlay into
  one slot go into one local struct.
- *Round-to-nearest via floor*: `float fl = (float)floor(v); int i = (int)fl; if (!(v - fl <= 0.5f)) i++;`
  gives the `fst / call floor / fld / call _ftol2` pattern; pass the limit and delta as `const float&` so `v`
  is not spilled first. `if (frac <= 0.5f) n = base; else n = base + 1;` gave the `jnp` form.
- *Clamps*: write `E < 0 ? 0 : (E >= 1 ? 1 : E)` as a repeated expression (a macro), not via a named float.
- *Constants*: read them from the binary. The last byte of one function was the far plane, `501.0f`, not 500.
- *Vector algebra*: cross-product operand order is semantic (`f×s` vs `s×f` flipped signs in `psys::emit`);
  build products through the class's `operator*` temporaries when the original keeps a temporary structure.

**Walls (not reachable from source shape):**
- Keeping several values unrounded on the x87 stack across a branch while others live in memory
  (`screen_to_world`: `sy`, `py`, `oy` in registers, `px`, `z`, `ox` in memory). Twelve source shapes and
  four `volatile`/pointer variants moved the first statements into line but not this. Accept it as
  `PASS-FP` when the tolerance mode agrees.
- cl 13.10 stops sharing stack slots between block-local temporaries once a function passes roughly 600
  switch cases (the 70 KB script interpreter: frame 0x2630 vs the original's 0x1ec0); every stack offset then
  differs.

### 9.7 Float-to-int conversions (the ftol family) **[15]**

From Papercuts #161 and #191 (2026-11-10/11). Inline assembly is not allowed in contributions; every conversion
below comes from the reviewed helpers in `match/include/sse_helpers.h` or `match/include/x87_helpers.h`, or from
plain C.

- **Which form the original has.** Under `/arch:SSE`, a plain `(int)f` of a float already in memory inlines
  `cvttss2si`; a float arriving in `st0` (a call's return) becomes a tail `jmp __ftol2_sse`. `fstp dword` +
  `cvtss2si` (round to nearest) is `SseRoundToInt`; `cvttss2si` from a register is `SseTruncToInt`.
- **Call the helper on the expression, with a literal scale:** `SseRoundToInt(f * 255.0f)`. A named temporary
  (`float t = f * k; SseRoundToInt(t)`) spills `t` where it is declared, away from the convert; an `extern const`
  scale loads the global into the register first and flips the operand order (0x007a82d0, 0x007a85e0, 0x00c5c310,
  0x00c8e6d0).
- **`_mm_cvt_ss2si(_mm_set_ss(f))`** emits `cvtss2si` but always drags an `and esp,-16` frame and `xorps`/`movss`
  zeroing: it fits only where the original shows that alignment and zeroing.
- **Bare x87 `fld; fistp` rounds to the current FPU mode (nearest by default).** A C cast calls `_ftol2` and
  truncates. Pick the helper by operand and result width:
  - `X87RoundToInt(float)` — `fld dword; fistp dword` (32-bit result; Havok `/vc71` functions).
  - `X87RoundToInt64(float)` — `fld dword; fistp qword` (64-bit result from float; in `sse_helpers.h`).
  - `X87RoundToInt64FromDouble(double)` — `fld qword; fistp qword` (64-bit result from double).
  `X87RoundToInt` and `X87RoundToInt64FromDouble` live in `match/include/x87_helpers.h`, separate from
  `sse_helpers.h`, so adding them does not shift c2's temp ids for TUs that include the reviewed SSE helpers (and
  break c2force directives).
- **A bare `fistp qword` (no `fnstcw` chain) in an `/arch:SSE` function** is `X87RoundToInt64` (float input) or
  `X87RoundToInt64FromDouble` (double input). A census found 45
  such functions, 38 of them also using SSE: no flag set produces both (`/QIfist` is x87-only, D8016 against
  `/arch:SSE`), so do not "match" one with a per-row `/QIfist`: its translation unit was built with `/arch:SSE`, so
  that would be a false-flags match (0x00b31a90 matched with the helper).
- **`/QIfist` fusion rule (diagnostic):** under `/QIfist`, float to `__int64` inlines as a bare `fistp qword` only
  when the result is not consumed by an in-memory 64-bit `+=`; `x += (__int64)expr` calls `__ftol2` under every flag.
- **cl 15.00 SP1 never inlines `__ftol2`** (`/O2 /Ox /Oi /fp:fast /arch:SSE /arch:SSE2` all emit `fld; jmp
  __ftol2`). An original whose `fnstcw`/`or 0xc00`/`fldcw`/`fistp qword` sequence interleaves with other statements'
  stores is unreachable from SP1 source (0x005e4c90 family): record it with a `schedule:` or `other:` note and move on.

---

## 10. Instruction selection

banteg's §Instruction selection (source types and comparison spellings go
literally into instructions) holds for cl 13.10 and cl 15.00. Spore-specific
additions:

- **cl canonicalises bit-test idioms:** `(f & 0x100) >> 8`, `!= 0`, `?1:0`,
  `/256` all become `shr;and 1` for any unsigned/int flags. The original's
  `and 0x100; shr 8` came only from an `int16 flags` with `(flags & 0x100) != 0`
  (Papercut `s008ce020…`).
- **`return k == 0xd;`** emits `xor eax,eax` first; `if (k == 0xd) return true;
  return false;` emits `setb` (Papercut `s00a20060…`). Same as banteg.
- **`_alldiv`/`_allmul` must be declared `__stdcall`** (callee pops 16 bytes);
  `__cdecl` adds a stray `add esp,0x10` (Papercut `s0092e3d0…`).
- **`#pragma intrinsic(strlen/strcmp)`** selects the `lea esi,[eax+1]; mov dl,
  [eax]; inc eax; test dl,dl` idiom and the pair-unrolled `sbb/sbb` compare; a
  hand loop gives `movzx` (Papercut `s008fc670…`).
- **`wcslen()` intrinsic** is `lea edx,[eax+2]; mov cx,[eax]; add eax,2; test
  cx,cx; jne`; a hand loop is `cmp [eax],0; add eax,2` (Papercut `s0092e3d0…`).
- **`_ReadWriteBarrier()`** pins an order; `_Interlocked*` intrinsics are
  semantics, not shape (see §12.2 and `matching.md`).
- **Byte swaps** use `_byteswap_ushort`/`_byteswap_ulong`; a shift/or swap
  becomes `rol`, a memory swap spills (Papercut `s00945ed0…`).

---

## 11. Calls and ABI

### 11.1 Calling conventions are read from the epilogue

`ret N` with ECX used as `this` = `__thiscall` (declare a stub class, `char
pad[N]` gaps, `uint32_t pad[]` not `char`); `ret N` without ECX = `__stdcall`;
ECX+EDX args = `__fastcall`; plain `ret` = `__cdecl`. **Every callee needs the
right convention**, and the byte diff barely notices a wrong one — the most
common equivalence bug is a thiscall declared as free `cdecl`/`stdcall`
(`matching.md` "check every direct callee"). `__thiscall` is rejected on free
functions (C3865) but accepted inside function-pointer casts (Papercut
`s0064dbd0…`). A wrong-convention callee often shows first as a size difference: a thiscall singleton method
(`RandomDouble` on the 0x01601760 object) declared as a free function drops the `mov ecx, imm32` and shifts every
later branch by 5 bytes (0x00c5c310).

A method whose `this` is a **secondary base** (cl emits `lea esi,[ebp-4]` /
`add esi,-N` before the owner calls) should be an ordinary member of the **full**
class via **real multiple inheritance** — cl then reproduces the subobject `this`
and the shifted offsets itself; find the vtable with a `.rdata` scan for the
function address (re-mined 2026-10-13).

### 11.2 cl 13.10 has no usable `__thiscall` in casts **[13]**

The VC7.1 toolkit cannot cast to `__thiscall`; you must model each direct callee
as a stub-class member (`match/slices/s0113dc00`).

### 11.3 Hidden sret and `void`-hides-eax

Struct-by-value returns use a hidden destination pointer (first stack arg,
returned in EAX). The body is byte-identical to an explicit out-pointer
contract, so the callee alone cannot tell them apart — but the **caller and
EAX differ**. banteg's rule applies unchanged.

The `void`-hides-eax family is the **single largest Spore defect class**: the
byte diff cannot see it (relocations are masked, so a callee's address and its
return convention are not checked), and until 2026-10-12 the equivalence
harness compared EAX only when *our declaration* had a return type. So a
function the original hands a value back from was declared `void`, PASSed the
emulator's synthetic inputs, and then crashed the hybrid: **seven defects in
one day** (2026-10-12). Always **declare the return the original has, not the
one the dev PDB or the pseudocode suggests** — especially where **[LTCG]**
callers consume EAX.

**Static detection** (`returns_eax` in `tools/difftest/regfacts.py`, shared by
the harness and `tools/hybrid/build.py`). The original returns a value in EAX
when, for **every** `ret`, walking back to the last EAX writer stops before any
`call` (a call means the value is not computed here — but see the wrapper case
below) and the write reaches the ret surviving only `pop`/`leave`/`add esp,N`,
or is one of these shapes:

- a **hidden return pointer** handed back: `mov eax,[esp+…]` with a store
  `mov [eax+…],…` in between;
- **`return this`**: `mov eax, ecx` (the classic `ArenaSelf::initRange` shape);
- a **call-free** function whose *first* EAX write is a load
  (`mov eax, dword ptr [ … ]`) or `mov eax, ecx`, with nothing rewriting EAX
  before the ret — a pop-front, a `lower_bound`, a copy returning its end
  pointer, an init returning `this`.

Confirmed instances, all once declared `void` and all PASSing before the fix:

| Function | Shape | Symptom when wrong |
|---|---|---|
| `ArenaSelf::initRange` 0x011e29c0 | `eax = ecx` on entry, kept to ret → returns `this` | LTCG caller used the object; next hash lookup divided by garbage |
| `LowerBoundPair` 0x007c8160 | `lower_bound` over 16-byte pairs; returns the position | caller read `[eax+4]` of garbage and crashed |
| `rbtree::find` 0x00e5c780 | iterator via hidden return pointer; not-found → eax = 0 | `RegisterCommandGenerator` crashed at the not-found path |
| rw audio pop-front leaf 0x01141200 | returns the popped node in eax (0 when empty) | voice allocation got the list pointer; audio never started → **black screen** |
| `InterpRamp` 0x114e780 | returns a **pair in EAX:EDX** | (also the untouched-register case below) |

Two refinements the build gate encodes beyond `returns_eax`:

- **Constructors are exempt** (`??0…`): a thiscall constructor hands `this` back
  in EAX on both sides, so a `void` declaration there is not a defect.
- **A `void` wrapper returns its last callee's EAX.** If the original makes a
  call and does *not* write EAX after it, the value the caller sees is that
  callee's EAX (an allocation callback, `Pool_AllocGlobal` 0x928ad0). Ours must
  then also not write EAX after *its* last call
  (`writes_eax_after_last_call` in `build.py`). Two hybrid crashes came from this
  family (`uninitialized_copy` 0x0099efa0, `rbtree::find` 0x00e5c780).

For a **[LTCG]** caller this is worse than for `[15]`/`[13]`: the linker sees
the callee's body and *relies* on the returned value, so a wrong declaration is
a silent miscompile rather than a benign idiom. The harness now compares EAX at
return whenever `orig_returns_eax` holds, promotes `ret_kind` to `unknown`, and
sets `void_hides_eax` with a layout note; `tools/hybrid/build.py` refuses such
hooks. Regression test: the pop-front mutant (declared `void`, no return) must
FAIL on `eax`.

### 11.3.1 `ret N` is part of the contract

The immediate on `ret N` **is** the argument-cleanup amount — thiscall and
stdcall callees pop their own arguments, cdecl callers do. A `ret 4` original
declared `ret` (or the reverse) leaves the caller's `esp` off by 4 bytes on
every call. Two hooks were found this way (`ret 4` vs `ret`: 0x0056fe60,
0x0075c9d0). `equiv.py` records the original's `callee_pop` (max of its ret
immediates) and `pop_variants`; the observable comparison fails on `esp`.
Caveat: a function-table extent can contain **two** ret forms (`0x6e6a20` has
`ret 12` and `ret 20`) because the discovery pass merged neighbours — split the
extent instead of treating it as one ABI.

### 11.3.2 Untouched registers are a per-call-site contract **[LTCG]**

An LTCG caller may keep a live value in a register it can prove its callee never
writes — the same fact that lets `Raster::Initialize` keep `edx` across a call.
So our replacement must not write a register the original never writes and left
untouched. `InterpRamp` 0x114e780 wrote `xmm3` where the original uses only
`xmm0–2` and `xmm7`: crackling audio, no crash, PASS, 100% coverage. **169 of
1,730 PASS hooks** wrote some register the original does not (50 `ecx`,
43 `edx`, 15 `ebx`, 15 x87, 38 `xmm`). `regs_written` in
`tools/difftest/regfacts.py` computes the original's written set (minus
`pop`-restored registers); the harness fails on `<reg> (untouched by the
original)`, and `build.py` refuses the hook. The compiler owns allocation, so
the fixes are indirect: fewer live temporaries (recompute instead of caching),
the original's expression order, `/arch:SSE` vs x87 as the original, or declare
a custom register ABI / asm shim in the row. `orig_untouched_regs` is in the
result.

### 11.4 The `/LTCG` custom register ABI **[LTCG]**

This is the Spore feature with **no MSVC 6 analogue**. Under `/GL` the compiler
emits low-level IR and `link.exe /LTCG` generates code seeing every callee:

- It keeps a value in a register it can prove the callee does not touch.
  `Raster::Initialize` (0x011efeb0) keeps `edx == 0` across `FormatGetDepth`.
- It allocates registers **globally across call boundaries**, so a single-object
  compile makes different choices. A caller may thus read a register at entry
  that no C signature explains (`docs/tickets.md`: "original reads ecx/eax at
  entry, our decl passes nothing" — 259 rows; "custom/LTCG register ABI").
- A hook that writes a register the original leaves untouched can corrupt the
  caller: §11.3.2 has the static detection (`regs_written`) and the fixes, and
  `tools/hybrid/regfootprint.py` lists the affected hooks. The compiler owns
  allocation, so the fixes are indirect.
- **Policy:** build callers with a stub file (`ltcg/<va>.cpp`, see the policy note in §1); without one, prove
  them equivalent. Leaf functions may still match as plain `/vc71` objects.
  `equiv.py` reports such ABI mismatches as UNSUPPORTED rather than testing
  them.

### 11.5 The rest transfers

Right-to-left argument evaluation, caller cleanup coalescing (fixed-arg
prototype vs variadic; C coalesces more aggressively than C++), varargs members
falling back to cdecl with `this` pushed, `new T` emitting an out-of-line
allocation-failure block, compiler-generated scalar-deleting destructors, and
unreachable epilogues after imported `longjmp`/`exit`/`_endthread` (VC does not
treat them as noreturn) — all as in banteg. Plus:

- **`printf`-style members**: `this`, x, y, fmt are all pushed; plain `ret`.
- **`throw()`** on a dealloc helper removes extra EH stores; declaring a
  constructing function `extern "C"` omits the constructor unwind graph C++
  linkage keeps.
- **`extern "C"` stand-ins drop EH state stores.** Under `/EHsc` (the `c`) the compiler assumes an `extern "C"`
  function never throws, also when it is called through a cast to a `__thiscall` pointer type
  (`((FnRelease)Release_690120)(p)`). A call that cannot throw needs no state store before it, so where retail has
  `mov dword ptr [esp+N], -1` (or another state number) just before a destructor's call and yours has nothing,
  the callee was a C++ function in the original. Declare it as one: the real member (`p->Release()` on the class
  from `include/`), or a C++ prototype with the mangled name `symbols/` records. 0x0068f0b0 (`CJobHolder::SetJob`)
  was 8 bytes short for this reason only.
- **Inline `__asm` in an atomic helper blocks inlining** — so the original did
  not use it (Papercut `s0060d860…`).

---

## 12. Data, sections and linking

### 12.1 Linker folds identical COMDAT bodies (ICF)

Identical bodies (no-op ctors, identical dtors, empty debug functions) fold to
one address; the caller's prototype still decides its stack cleanup
(`handoff-resolve-unresolved-refs.md` "MSVC link-time code folding"). Emit both
natural bodies and let the linker fold; use a weak-external alias only when an
identity has no recoverable body. This is stronger under **[LTCG]** and can make
two decorated identities resolve to one implementation.

### 12.2 Atomics are semantics, not shape

Where the original has `lock xadd`/`lock cmpxchg`/`lock inc/dec`/`xchg mem,reg`,
write the `_Interlocked*` intrinsic — never `++*(volatile long*)p`. The
single-threaded equivalence harness passes the plain version and the game then
races (Papercut, 0x0070eb30, 0x006df280, 0x00833400). `build.py` refuses such
hooks.

### 12.3 Static initializers and globals

- `ResourceKey kX(id("Name"), 0, 0)` folds the runtime hash to an immediate
  (`tools/hashnames.py`; 8,374 functions). A plain constant folds to static data
  under `/O2`, so the initializer must stay dynamic — shape-equivalent, but a
  relinked build must register it in `.CRT$XCU`.
- Function-local statics share a guard with one bit per object in declaration
  order; each object with a destructor gets a COFF-local `$E<n>` thunk pushed to
  `atexit`. Introducing a new local-static scope shifts `$E` numbering and can
  need TU co-location to link (§12.4).
- A global array of a class with a destructor emits a reverse array-destruction
  callback `_$E2` calling `??_M` with the stride; placement-constructing over
  static storage removes the null check and reproduces the initializer exactly.

### 12.4 Translation-unit neighbours are mostly neutral

Symbol ids and most codegen are per-function, so compiling address neighbours or
shared classes in one TU is normally byte-neutral. **Exceptions:** the preceding
function can decide tail cloning/merging (**the block mover sizes tails with the
previous function's frame flags**), and compiler-local names (`$S`/`$E`,
`$L`/`$T`) renumber with TU contents. On **[LTCG]** the linker sees the whole
program, so "TU neighbours" becomes "everything"; on **[15]** with `/GL` some
modules defer codegen entirely.

### 12.5 String literals and enums

VC (all versions here) pools identical literals; `/O2` emits diagnostic
literals as separate pooled COMDAT objects in address order, `/Ox` flattens or
aliases them. Add `extern const wchar_t[]` (not a literal) when you need the
original's `strlen` loop + `rep movsd/movsb` instead of unrolled `movs`
(Papercut `s00945ed0…`).

---

## 13. Toolchain and flags

Fix the profile from Rich/`@comp.id`/archive provenance first, then work on
source. Then sweep the row's flags before editing source: #380 matched 17
near-misses by changing row flags alone, and a later repair round matched more
the same way (0x00723d60, 0x0080fc50, 0x008093b0). The diff signature names the
flag (§20, "Flag sweep first").

### 13.1 Recovered build settings

| Setting | Evidence |
|---|---|
| `/O2` with frame-pointer omission | `/Oy-` breaks every match; `/O1` and `/Os` diverge |
| `/MD` (dynamic CRT) | CRT calls go through the IAT (`mov ebp,[__imp_towlower]; call ebp`) |
| C++ (`/TP`), `/EHsc` | mangled class methods, EH tables elsewhere |
| Some modules `/Od` | e.g. hash table near 0x0050E850, editor region |
| `/arch:SSE[2]` in mesh/UI/UTFInternet modules | SSE float copies, `cmov*` |
| `/GS-` where no cookie | a module with `wchar_t buf[64]` and no cookie |
| `/vc71` for Havok + RW4 core | dev PDB `S_COMPILE` = cl 13.10.3077 |
| `/GL /LTCG` for RW4 core | cross-call register allocation |

- SP1, not RTM: the Steam build's Rich header was destroyed by SteamStub, but the GOG build's is intact and
  lists 2,341 objects from cl/link build 30729 (SP1) and none from RTM's 21022.
- Havok was built with **cl 13.10.3077**, and we match with that build (Visual
  C++ Toolkit 2003 1.01; until 2026-11-09 Toolkit 1.0's 13.10.3052, which matched the same rows).
- VC7.1 has no `/fp:` switch.
- **`SPGonzago/SPCellGame.obj` is a `/GS-` TU.** `00e66280` carries a
  ~0x800-byte escaping stack buffer and **no `__security_cookie`** prologue, so
  reconstructions there need `/GS-` in their manifest flags (spcg1, 2026-10-14).

### 13.2 The `[DDK]` / provider toolchains

`d3dx8.lib` members carry product 29 build 9178 (XP DDK), not VC6/VC8: it
selects `and byte [..],0` where VC7.1/VS2008 emit `mov byte [..],0`. Use the
`msvc7.0ddk`-style profile. Compile pinned upstream source (IJG 6a, zlib 1.1.3,
libpng 1.0.5) without shaping it. `/Oi` is required for some `rep stosd`
sequences. These are "freebies" excluded from the denominator (see
`STATUS.md`), but their Rich counts are provider ancestry in the exe.

### 13.3 Global practicalities

- `types.h` from `match/include` for fixed-width types; stub structs use
  `uint32_t pad[]`.
- Under zsh, a flags string in a variable is one argument unless `${=var}`.
- Scratch files must carry the slice id (`work/match/scratch_<slice>_*`); the
  session scratchpad is shared and gets clobbered.
- `#pragma pack(4)` around DirectX Win32 structures: the Wine `d3d8` header
  applies `pshpack4` only under `__i386__`, which VC does not define
  (`_M_IX86`), silently growing every DirectX struct and shifting every frame
  displacement (Papercut `grim_d3d_init`, `D3DADAPTER_IDENTIFIER8` 0x42c→0x430).
  One site, silent and general.

---

## 14. Scoring pitfalls and methodology

### 14.1 Scoring pitfalls

- **Raw match% moves with alignment, not semantics.** Branch labels compare as
  byte offsets, and C2 rotates scratch registers, so one extra temporary renames
  every later register, a size change relabels every branch, a frame diff shifts
  every stack operand. Correct changes can lower the raw score while
  label-masked views rise. `chk.py` prints `(no symbol of similar size)` when the
  size is >12.5% off, and its "best symbol" column often names an unrelated
  function — use `cmpdis.py` with the **exact mangled name** for real diffs.
- **`cmpdis` masks relocations to zero**, so every `call`/`push <addr>` shows as
  a diff and hides the real one; and it disassembles the original only up to
  your length, so size mismatches truncate the tail. A register/stack-normalised
  whole-function score over both full lengths (calls masked) ranks variants
  reliably.
- **Judge with** label-, register- and stack-masked views, encoded-body
  identity, a relocation-aware reference audit, and the instruction count.
  Reject winners that delete native temporaries, add reference mismatches, change
  the lowering kind, or move the count away from native.

### 14.2 Methodology

The workflow is `matching.md` "Workflow"; the lessons that keep recurring:

- **Test interactions, not single mutations.** Many exact matches needed
  several coordinated changes that were each neutral/negative alone. Sweep
  pairs and full combinations; propagate a lifetime change to every homologous
  site before calling something a residual.
- **A negative sweep holds only for its baseline.** Replay rejected spellings
  after an ownership/lifetime change.
- **Fix frame, extent and ABI first.** Map ESP-relative homes per access, treat
  a frame-size delta as one root cause; settle the function extent (epilogues
  after noreturn calls, guard-bounded switch tables) and the convention
  (`ret imm`, ECX use, EAX residue) before chasing instruction deltas.
- **Provenance comes from Rich/`@comp.id`/archive evidence, not the best score.**
  Rule flags out once with a matrix, then work on source.
- **Native evidence outranks a minimal-source prior.** No-op parentheses, split
  increments and overwritten default stores are real when they move toward native
  without adding reference mismatches.
- **`equiv.py` is evidence, not proof.** PASS = a few hundred fuzzed inputs
  bit-identical at ≥60% coverage. Check `coverage.pct`; treat the uncovered part
  as untested.
- **The harness's blind spots were the game's crashes.** The hidden-eax family
  alone produced seven of twelve hybrid defects in one week; fake-call
  `this`/argument order produced four more; untouched registers (LTCG) and
  atomics produced the rest. All are now verdicts (`void_hides_eax`,
  `fake call #k …`, `<reg> (untouched by the original)`, a locked-instruction
  count check), but the lesson generalises: a PASS from synthetic inputs is not
  game-safe, and **the byte diff is blind to callee addresses, return
  conventions and register footprints** because of relocation masking. When
  adding a class of worst-case code, ask what the *caller* needs from the callee
  and verify that, not just the callee's own output.
- **Do not write a register the original never writes** on **[LTCG]** callers;
  the compiler owns allocation, so fix it indirectly.

---

## 15. Levers found in the 2026-10-19 overnight waves

The dec1 and mig waves (reports in `work/claude/dec1_reports/`, requests in `work/claude/mig8_requests.md`) found these. Each one made at least one function byte-exact or removed a named diff. They are not yet folded into the sections above.

**Frame and stack slots**
- MSVC reuses a dead parameter's stack slot for a later local. Reusing the parameter in source (`int& count = (int&)key;`) reproduces it (0x661b10).
- An empty-class temporary, such as an empty allocator argument, is passed as the address of an existing parameter slot. Passing `&param` reproduces the reload after the call (s00689ee0).
- An output dword local must be `uint32_t`, not a 12-byte struct, or the frame grows (s00660dd0).
- Local order is not plain declaration order. In 0x91fca0 the locals sorted by size ascending, then by declaration. Shrinking an array (`char q1[0x105]`) was the only way to move it below another.
- For `/Od` slot order, see `tools/matching/od_names.py`. A hill-climbing probe prototype that found a 14-local order in one run is at `work/match/scratch_s0056a7b0_probe.py`.

**Calls, EH and inlining**
- Declaring a dealloc helper (`EastlFree`) `throw()` removes the extra EH state store before an inlined vector destructor (0x711490).
- A six-argument placement `new` gets its EH state stores only when a matching placement `operator delete` is declared (0x697c40).
- MSVC drops a call to an empty function in the same file even when it is `noinline`. Give the stub a `volatile` store (0x5e4560 and its caller 0x5e49c0).
- MSVC elides `mLayout(Tmp())` copies. Use a distinct temporary type with its own constructor and destructor, and put the member in a base class so the derived vptr store comes after the member copy (s008087f0).
- `delete f()` and `delete p` produce the inlined scalar-deleting-destructor block, and a default-argument allocator temporary inside an inlined vector constructor gives the temp-then-stores order (`/Od`, s00440110).
- A class-level `operator new` reproduces a null-checked allocation (0x6b5c50).
- A function whose original has no unwind frames around its refcount temporaries must be compiled without `/EHsc`. Several property-UI functions need `/O2 /MD /Gy /TP /arch:SSE /fp:fast`.
- Functions with an old-style EH frame often match only under `/GS-`.

**Types and layout**
- Model `cSPUIBehaviorEventBase` with real multiple inheritance (a 0x18-byte primary base, the interface at +0x18). The container null-check then comes from the upcast; this flipped three functions in s007f9550.
- An EASTL bool tag passed by value is a `struct { bool b; }` local set to false. The compiler stores a 0 byte into a dead parameter slot and pushes the dword (0x660c10).
- In `insert(&it, v.Ctor(...), tag)` the `Ctor` call is evaluated before the tag store.
- A hinted map insert, an iterator passed by value, and `__assume(p == 0)` on null `AutoRefCount` temporaries took 0x69eb60 from 134 to 69 diff bytes.
- Pass the raw pointer to the inlined `AutoRefCount` copy to get the original's register-held refcount pointer (s00660dd0).

**Intrinsics and floating point**
- An unrolled two-character compare ending in `sbb eax,eax; sbb eax,-1` is the `wcscmp` intrinsic (`#pragma intrinsic(wcscmp)` with `<wchar.h>`). Use `wcslen` the same way.
- `fabsf` without `/Oi`: declare `extern "C" double __cdecl fabs(double); #pragma intrinsic(fabs)` before including `math.h` and `xmmintrin.h`.
- `if (fabsf(x) > kGlobalConst)` gives the SSE compare through a stack temporary. A literal gives x87 `fcompi` (s0056a7b0).
- `/arch:SSE2` turns 0x24-byte by-value copies into `movq`, where the original uses `rep movsd`. Use `/arch:SSE` for such functions (0x65ef30).
- `_ReadWriteBarrier()` also pins a load after earlier stores (0x7cde80, 15 diff bytes to 0).

**Not a lever: member access vs raw offset casts** (controlled test, 2026-10-19, `work/claude/exp_style/`)
- Rewriting `p->mX` as `*(T*)((char*)p + OFF)` with the same `T` and `OFF`, or the reverse, changed nothing in 40 of 41 functions: 14 of 15 byte-exact functions stayed exact, 15 of 15 non-exact and 11 of 11 cast-to-member functions kept their exact diff byte count. MSVC 2008 folds both forms into the same addressing. Prefer member access for readability, but do not spend rounds on it to chase bytes.
- The exception (0x452080, `/Od`): a `float` member read passed as a call argument went from `fld/fstp` to `movss` when written as a cast, and an inline method called on a cast lvalue (`OFF(hkVector4,&info,0x10).set(...)`) spilled an extra pointer temporary, growing the frame. Under `/Od`, keep float member reads and method receivers as member access.
- What does move bytes is what the casts usually stand in for: a wrong member TYPE (`void*` locals vs a typed self-referential node), a wrong layout or padding, and missing language constructs (arrays of destructible objects, `bool` returns, base destructors). The higher exact rate of member-style code in the slices comes from those, not from the syntax.

**Still without a lever**
- the `sub eax,N / je` dispatch chain (0x7e0340, 0x7e05e0), where switch, if-chain and unsigned switch all give range compares. An explicit `case` that returns the default value is a lever for this shape (§20, "Switch dispatch and goto-free control flow", 0x00cf7a50);
- the property-UI `Modify*` frame of 0x60 against the original's 0x4c (nine functions);
- a callee's ABI that is custom register arguments.

## 16. Levers found in the 2026-10-20 waves (dec2, gold2, gold3)

Mined from the final-report lessons of 127 DeepSeek sessions and 45 `work/match/scratch_*_papercut.md` notes. Each item made a function byte-exact, removed a named diff, or turned an equivalence FAIL into PASS in at least one slice. Items that sections 1–15 or `matching.md` already cover are left out.

**Read the calling convention off the caller first.** This was the largest single lever of the three waves.
- `push`es then `call` with no `add esp` afterwards means the callee pops: `__stdcall`, or `__thiscall` if `ecx` was set. `add esp,N` after the call means `__cdecl`. A `ret N` in the target fixes its own argument count exactly (0xa1b440 dropped a phantom first parameter and stopped failing on `esp after return`).
- A function that uses `ecx` as `this` must be a real member function. A free function taking an explicit `self` pushes the object and gets the wrong cleanup. Converting such functions to members took one slice from 1 to 7 byte-exact (0xa1acd0–0xa1b440) and another from hundreds of diff bytes to zero on eight functions (slice 71).
- For an absolute-address callee, declare it as a member of a declaration-only placeholder struct (`struct TC_x { void f(int); };`). That gives `call rel32` with `this` in `ecx`. A function-pointer cast to the address gives `mov eax,addr; call eax`, which is 5 bytes longer. The unresolved symbol is fine, because chk masks relocations.
- A tail call `mov ecx,esi; jmp f` needs `f` to be `__thiscall`. A `__cdecl` callee forces push, call, add and ret.
- A `static` member defaults to caller-pops. `static void __stdcall f(...)` gives the original's `ret 0xc` (0x74a290).
- The CRT EH helpers (`_eh_vector_constructor_iterator` and the like) are `__stdcall`, with `YG` in the mangled name. Better still, declare a local array of a class with a constructor and destructor (`RDesc8 desc[4];`), and cl emits both iterator calls and the EH frame itself.
- A 12-byte struct passed by value through a vtable slot must be a by-value aggregate parameter, which gives one `sub esp,0xc` block; three scalars give three `push`es. Conversely, a "struct" the original pushes as separate dwords (EAPd's `t_symbol` in `trigger_list`) must be declared as separate dword parameters. Count the pushes.
- Argument order is visible only in the push order, and equivalence reports it as a fault on one middle word (`call #0 arg 3`). `outlet_list(to, argc, a, s, argv)`-style reorderings flipped six EAPd functions from FAIL to MATCH.

**Return types**
- A `bool` return gives `mov al,1; ret`, and a `void` one gives `jmp edx` (0xa1acd0). A `uint8_t` return must stay `uint8_t`: `mov al,[ecx+0xc0]; shr al,3`, where `uint32_t` gives `movzx eax`. x87 returns must be declared `double` to come back in `st0`.
- Scalar deleting destructors return `this` in `eax`. Declaring them `void` gives a spurious equivalence mismatch on `eax`.
- `bool found = x != 0; return found;` gives `test; setne al`. Returning the comparison directly gives the 32-bit `neg; sbb; neg` normalize.

**Statement shape decides block layout**
- `switch` emits out-of-line case blocks where three `if (id == K) { store; return; }` tests got inlined at each test (gold2 range r26).
- Two separate early returns, not `a || b`, collapsed DoMessage from 93 to 20 diff bytes. `if (A && B) {...} else {...}` matched OnRebuild.
- To put a rare case's body out of line after the `ret`, invert the guard: `if (m != 2) { ...; return; } call1;` (0xba6660). `if (table) return call(...); return false;` keeps the false block out of line, while `if (!table) return false;` inverts the `je`/`jne`.
- cl15 tail-merges a shared `*pValue = value; Advance(); return true;` only from the nested `if (n == 4) ... else { if (n != 3) ... }` shape. Flat `else if` and `goto` versions duplicate the epilogue.

**Expressions and types**
- `mov eax,0x80; test byte ptr [obj],al; jne; or [obj],eax` comes from the mask held in a local (`uint32_t mask = 0x80;`). An inline literal loads the whole dword and tests `al`.
- A min/max that the original computes as a pointer-select (`lea`/`ja` over two stack addresses) needs both operands to be addressable locals. With literals or `if (x < y) x = y;`, cl emits conditional moves and the function comes out about 200 bytes smaller.
- Copying a field pair as one `*(long long*)&dst = *(const long long*)&src` flipped a register swap to the original's allocation (CellList::push_back, 7 diff bytes to 0).
- A float field the original copies with `mov edx,[ecx+x]; mov [eax+y],edx` must be copied through `uint32_t*`. Through `float*`, MSVC emits `fld`/`fstp`. Likewise a parameter stored with `mov` rather than `movss` is an integer.
- Declare a pointer parameter `u32**` and dereference `*base` inside the loop to keep the original's pointer-compare loop with its per-iteration reload. With `u32*`, cl computes a trip count and uses `mul` (DestroyValues, 0x104 stride, to byte-exact).
- Binding a member to a local reference before a branch (`string_type& t = mMatchText;`) makes cl cache its address in a register before the `jne`. That removed about 370 diff bytes from MatchColor.
- Compute a call's store target before the call (`float* d = ...; *d = fn(...);`) to get `mov edi,[esi+0xc]; add edi,0x1e4; call edx; fstp [edi]`.
- A guard on the address of a field of a fresh allocation (`lea ecx,[eax+8]; test ecx,ecx; je`) is real: write `if (&pNode->mValueA)`. Removing it shrinks the function.
- `(*(void***)obj)[n]` emits two loads, and going through a `vftable` member emits three. Write a vtable call as a bare inline cast; an inline helper that returns the function pointer makes cl spill the callee.
- A declared `float one = ...;` placed between two stores stops cl from reloading an aliasing global twice (SetColor_8 and SetColor_14 to byte-exact).

**Floating point and flags**
- `(float)sqrt((double)x)` gives the original's x87 `fld; fsqrt; fst`. `sqrtf` gives the SSE form (0xfc2080 to byte-exact).
- `cvtss2si` in the original is round-to-nearest. A plain C cast compiles to truncating `cvttss2si` and is behaviourally different for fractional inputs, so the equivalence gate fails it. Use `SseRoundToInt` from `match/include/sse_helpers.h` (§9.7).
- A float compare done as single-precision `ucomiss` needs `/fp:fast`. `/arch:SSE2` alone gives `cvtps2pd; ucomisd` and clobbers `xmm2`, which also fails equivalence (StageCache::Ready).
- A region comment that says `/arch:SSE2` is wrong when the original uses x87 `fsqrt`/`fdivrp`. Recompile with `/arch:SSE`; this also removed an `xmm4` clobber that had failed equivalence (0x7df780).
- `/GS` puts a stack cookie on any local whose type contains an array. Spelling a large padding as nested scalar structs removes the cookie and its frame shift (0x9c2ef0 and 0x9c3040 to byte-exact).
- `#include <math.h>` makes `fabsf` an intrinsic. A hand-declared `fabsf` compiles but stays an unresolved external, so every caller becomes UNSUPPORTED under equivalence.
- `__declspec(dllimport)` on `wcsstr` gives the original's IAT call where cl would otherwise inline the loop.

**EH frames and object lifetime**
- A non-trivial destructor on a local is what buys the original's `_ehhandler` prologue. Hand-written cleanup drops the frame (0x60eab0 to byte-exact). `__try/__finally` instead gives a full `ebp` frame: don't.
- An explicit `p->~T()` with an inline `~T` gives `/Od`'s "dead guarded delete" (`xor r,r; and r,1; je; push p; call ??3`). A `bool`-guarded `delete p;` does not (0x5702c0 to byte-exact).
- A function with C linkage loses the EH cleanup of a placement `new`. Keep such a function C++, and see `tools/matching/synth_templates/eh_unwind_placement_delete.py` for the declaration pair.
- `__forceinline` on a value-type copy constructor keeps it from being emitted out of line as `push; call ctor`.
- Under `/Od`, unused scalars get no stack slot; only arrays do. Frame padding must be real arrays.
- For a "dead" vptr store the original keeps, make just that store volatile: `*(void* volatile*)&mpVtbl = ...` (0x714260, 0x713f90, and the base-ctor case 0xfc4cd0).

**Class-key: take it from the PDB, never from convention**
- The dev PDB records whether each type was declared `class` or `struct`: `tools/pdb_type.py <Name> --exact` prints it as the first word of the layout. MSVC also mangles it into every symbol that takes the type as a parameter (`PAV<name>@` for a class, `PAU<name>@` for a struct), so the wrong keyword gives a symbol name that differs from the PDB's.
- EA did not follow the "struct for plain data, class for hierarchies" convention: `cSPVector3` is a `struct` with a base class, and `EA::ResourceMan::Key` is a `class`. Use the recorded keyword even when it looks unconventional. A `class` needs `public:` before members that other code uses.
- The keyword changes no bytes of code, only mangled names. When you change it, update the manifest rows that name affected symbols in the same edit. `tools/classkey_triage.py` lists every definition in our sources whose keyword differs from the PDB's.
- Swapping the keyword also swaps the default access of members and bases, and MSVC mangles member access too (`Q` public, `A` private). So write the old default out: `struct X : B {` becomes `class X : public B { public:`, and `class Y {` becomes `struct Y { private:`. Then only the U/V letter changes.
- The letter appears wherever the type does: pointers and references (`PAU`/`PAV`, `ABU`/`ABV`), by-value parameters (`UName@@`/`VName@@`), returns (`?AUName@`), template arguments (`U?$Name@`) and back-references (`PAU12@`). A by-value or template use is easy to miss when re-binding rows.
- Forward declarations must use the same keyword as the definition. MSVC mangles with the keyword of the first declaration it sees (warning C4099), so a stray `struct X;` above `class X {...}` keeps the old letter.
- A keyword change in a header that other slices include (`../s010cbaa0/hk31_b005.h`) renames symbols in those slices too. Re-run `run_all` on every slice that includes the header, directly or through another header, and re-bind their rows; their manifests are otherwise silently broken until someone runs them (five slices were, after the class-key pass).
- `tools/classkey_fix.py <slice | src/game/<dir>/<obj>>` does all of the above for one unit: it swaps the keyword with explicit access, follows forward declarations, re-binds manifest rows, and keeps the edit only if every row still matches (or, with `--object-gate`, if a unit with no manifest rows compiles to identical code). It does not re-run includers of a shared header; do that by hand.

**Signs that an object was built by an older compiler** (stop early; cl15 cannot reproduce them)
- It materialises the constant 0 as `mov eax,esi; sub eax,esi`.
- It keeps both null checks of an `if (x && x)` that cl15 merges.
- It makes per-field struct copies where cl15 emits `rep movsd`.

**Not source-controllable** (confirmed across many slices; record the function as complete and move on after two rounds without a diff drop)
- Which callee-saved register holds `this` or a loop pointer (`esi`/`edi`/`ebx` swaps), and `edx`/`ecx` swaps in the same instruction stream.
- Where a constructor stores a field relative to the base vptr is source-controllable: give the field a
  non-polymorphic first base, which is constructed first (§20, "Constructor store order"; 0x010593e0).
- The frame sharing around pushed `double` varargs, which costs 12 bytes in `cSetC`/`V2`/`V3`/`V4`.
- Six `push`es against `sub esp,0x18` plus six stores for a by-value 6-int block (five 0xba5xxx functions).
- Extended-precision x87 ordering that differs by one ULP.
- Reordering stores or `lea` temporaries to "match" the disassembly. It made three EAPd functions worse, so revert any experiment that raises the diff.

---

## 17. Levers found in the 2026-10-20/21 gold4 wave

Mined while banking near-miss functions in the gold4 ranges r20/r25/r35. Each item moved at least one function to byte-exact. Items §1–16 or `matching.md` already cover are left out.

**Scheduling and barriers**
- **Place `_ReadWriteBarrier()` (`<intrin.h>`) between a scheduling-critical store and the hoisted load/store it must precede.** cl's scheduler hoists a load above an earlier store (or sinks a store) when it sees no dependence; the barrier is a compiler fence that emits no code and pins the order. This one lever banked 007997f0, 00f139f0, 008d20c0 and 00b95e90 and shrank 00ec21c0 to a 6-byte diff; it also pins a load after earlier stores (0x7cde80, 15 diff bytes to 0). When cl still CSEs the reload, read the field through a `volatile` access at the one site — but keep `volatile` local, because a `volatile` access anywhere disables stack-slot sharing for the whole function (§15).
- **Condition polarity is a lever in clamp/compare idioms**, not just x87 NaN masks. `return (r >= amount) ? 1 : 0;` gives `xor ecx,ecx; setge cl; mov al,cl`, where `>` gives `setg`; `if (x <= lo) x = lo;` and `if (x < lo) x = lo;` select opposite `comiss`/branch polarity. Read the original's `setcc`/`jcc` polarity off the asm and mirror it in the source relational, and keep the result in a named `bool` — returning the comparison directly can fold the `setcc` into a `test`/`sbb` normalize (§16 "Return types"). One known ceiling: a `jb` vs `jbe` clamp difference on 00ec21c0 could not be forced even with the barrier, so record it and move on.

**Call and dispatch shape**
- **Keep a virtual call a single expression — the bare inline cast and a typed vcall are both exact; an intermediate local or helper is not.** The original's `mov eax,[this]; mov edx,[eax+N]; mov ecx,this; call edx` is one expression's worth of IL. `((void(__thiscall*)(void*,int))((void**)*(void***)self)[N/4])(self,arg)` and a typed call `((Iface*)self)->Method(arg)` both hold the callee in `edx` and match byte-for-byte (00b8fb70: 0 diff) — *the type need not be the real domain class*; codegen depends only on single-expression + slot index, so a declaration-only placeholder `Iface` with the right number of preceding virtuals works. That makes `((Iface*)self)->Method(arg)` a *readable scaffold*, not idiomatic C++: real idiom only arrives once `Iface` is the reconstructed domain class with real method names/return types. Prefer it only where the slot is shallow enough to be worth naming; for a deep slot the cast is the more honest spelling. **Look up the real names first** — `work/decomp_all/index_*.csv` maps VA→demangled symbol and the Ghidra decompile (`work/decomp_all/c/*.c`) types the call, so you often *can* rebuild the real hierarchy: `00b8fb70` is `Simulator::cSpaceInventoryItem::IsAvailableInCurrentPlanet`, whose slot-6 virtual is `GetItemID()` returning a `ResourceKey*` (`this+0x5c`); declaring `DefaultRefCounted` + `cSpaceInventoryItem` (with `GetType`/`SetItemID`/`GetItemID`) makes it genuinely idiomatic and still byte-exact (0 diff). Naming the pointer first — `void*(__thiscall*fn)(void*)=…; fn(self);` — moves the callee to `eax` (2 diff bytes, 00b8fb70), and a helper that returns the pointer spills it (§15): the local's live range changes the callee register. For a call on a known `this`, the first load collapses: `((void**)*(void***)this)[N/4]`.
- **Reading a virtual call in the decompilation.** The function cards (tools/matching/card.py) read `work/decomp_all2`, where tools/decomp_vcalls.py has rewritten Ghidra's `(**(code **)(*O + off))(...)` as `VCALL(O, off /* slot n */)(...)`: the function at byte offset `off` of the vtable that `O` points to. Write it as `VFN(O, off, T)(O, ...)` with one dereference of `O`, never `*O` or `**O` again (the FAIL triage of 2026-10-30 found extra dereferences copied from the cast spelling). Ghidra often leaves `O` itself (the `__thiscall` ecx) out of the argument list; the original's `mov ecx, ...` before the call says whether it is passed. `FNPTR(E)(...)` is a call through a function pointer stored at address `E`, not a vtable slot (when `E` is `local + off` and `local` was loaded from `*O` earlier, it is `VCALL(O, off)`).
- A declared-symbol direct call (`extern "C" void f();`) keeps the `call rel32` shape; holding the address in a function pointer gives `mov reg,imm; call reg`, five bytes longer (§16).
- A `switch` whose case bodies are outlined after the `ret` reproduces that layout, and the **case order in source controls the block order and jump-table order** — sort the source cases into the original's address order, not ascending value order (§16 "Statement shape").

**Loops**
- A rotated/do-first loop (`do { body; } while (cond);`) reproduces a loop whose test is at the bottom where a `while`/`for` gave a different block order; keep the induction update in the same position the asm shows (§3).

## 18. Compiler rules confirmed by probes (2026-11-19)

A list of code-generation rules written for cl 14.00 (Visual C++ 2005) was checked rule by rule, with a small test
program per rule, on cl 13.10, 14.00 and 15.00. These are the ones that hold for Spore's compilers: cl 15.00 for
most of the game, cl 13.10 for the `/vc71` and RenderWare 4 code. Each tells you what to try when a diff shows that
shape.

**Static helpers and `ebx`** **[15]** (extends §6.3)
- Without `/GL`, a `static` function whose address is never taken gets a private register convention. If **any**
  function in the same file has a 16-byte-aligned local (an aligned vector or matrix local, or one inlined from a
  callee), `ebx` is no longer used for **any** static helper's register parameters. It does not matter whether that
  function comes before or after the helper, or whether it calls it. `/arch:SSE2` has the same effect;
  Spore's `/arch:SSE` does not.
- So when a static helper's parameters arrive in different registers than the original, compile it alone in an
  empty file, then again with a function that has an aligned local added. Our files do not always group functions
  the way the original source files did, so the original file may have had (or lacked) such a function.
- **[13]**: on cl 13.10 the rule follows the call graph instead: only functions called by a function with an
  aligned local lose `ebx`.

**Loop-head padding (`npad`)** (all versions)
- The compiler pads a loop head to a 16-byte boundary as follows. If 7 bytes or fewer are needed, it always pads.
  Otherwise it pads only when fewer than 3 of the loop's first instructions (counting up to the first branch, call
  or `ret`) fit before the boundary, and fewer than would fit from an aligned head. Needs of 9 to 15 bytes can be
  padded too. When a diff is only the presence or size of `npad` filler, change the size of the code before the loop
  (or of its first instructions), not the loop itself.

**What the prologue tells you about the source**
- A struct passed by value is never put in a register. If the original has that parameter in a register, the real
  parameter was a scalar (an `int`, a pointer), not a small struct.
- A parameter loaded into a callee-saved register (`ebx`, `esi`, `edi`) right at entry means the function is
  `static`.

**Null tests that disappear**
- `if (p)` after `*p` has been read or written is deleted: the compiler assumes `p` is not null. The test survives
  after a `memset`, or after a copy helper whose size reaches `memcpy` as a parameter. That shape matched a function
  (0x00422420) in another decompilation project.

**Loop unrolling** **[15]** (extends §3.2)
- `/O2` fully unrolls a loop with a constant count, such as `for (i = 0; i < 3; i++)`. It stays a loop when the body
  makes a call, when it is a `do`/`while`, when its exit test is `==` or `!=`, when it walks a pointer with no
  counter, or under `/O1`. If the original keeps a short constant loop as a loop, one of these is in the source.

**Float locals** **[15]**
- A named `float` local is stored to the stack and reloaded; a `double` local stays on the x87 stack. A store and
  reload you cannot remove usually means the original declared a `float`; a value that never touches memory means a
  `double`.

**x87 compare against a constant**
- A float literal on the right of a comparison is narrowed to a 4-byte operand (`fcomp DWORD PTR`) only if its
  significand is below 1.56201171875, so `99.0` narrows and `100.0` does not (a compiler bug). This was measured
  without `/arch`; check it on `/arch:SSE` code before relying on it.

**Store order**
- A store through a variable index, or a member's inlined constructor, keeps the stores to the object written before
  it (including the vtable pointer store) above it. When the original's stores come in an order you cannot
  reproduce, look for such a store between them.

**Instruction count**
- Copy propagation rewrites a loop guard to test the loop head's variable. Writing `p = first(); h = p;` keeps the
  original's separate test.
- One extra copy between an inlined `return 0` and a following `while (cursor)` stops the compiler from threading
  the jump, which keeps the original's extra block.

## 19. Havok 3.1 levers from the hkInertiaTensorComputer pilot (2026-12-04)

These came from retail's instruction diffs while `hkInertiaTensorComputer`'s functions were redrafted from later
Havok versions (pull request #985, notes in #986). They are about Havok 3.1's own inline helpers, built with
`/vc71`, so they should apply to other Havok functions.

**[13]**
- **The canonical Z axis.** Retail copies the three dwords of the global at 0x015B9B40 to a stack vector with
  integer moves. Write it as a copy of that global, not as `set(0, 0, 1, 0)`, which compiles to constant-pool loads.
- **`setIdentity`.** Retail stores literal immediates (`mov dword [..], 0x3f800000`), not loads of 1.0f and 0.0f.
  Write the identity matrix as stores of literal values.
- **The 1.0f diagonal stores.** Retail keeps each store in place among the zero stores. A `volatile` store with
  `_ReadWriteBarrier()` after it keeps them there.
- **The 16-byte-aligned frame.** When retail has `and esp, -16` but the function has no visible vector local, add a
  `__declspec(align(16))` `hkVector4` local and store to it. The store can be dead.
- **Growing an array.** Use `expandOne()`, not `setSize(size + 1)`. An explicitly `inline` `~hkInplaceArray` lets
  the thread-local deallocate inline as in retail.
- **`setZero4` stores w, z, y, x**, in descending order, and a matrix's `setZero` stores in ascending order.
- **Index the array each time** (`elements.m_data[i].x`) instead of caching a reference to the element. That gives
  retail's loop shape in `combineMassProperties`.
- **`invSqrtOrZero`** is `len2 != 0 ? 1 / sqrt(len2) : 0`.

## 20. Levers from davurphy's matching lessons (2026-12)

These come from the matching field guide that davurphy wrote while matching several hundred functions
([pull request #1096](https://github.com/NoahBPeterson/spore-decomp/pull/1096)). Each item is restated here as a
symptom, a spelling and evidence addresses. Tags **[15]** and **[13]** are as in the rest of this guide: cl 15.00, and cl 13.10
(`/vc71`). An item with no tag is a [15] item. As always, a rule explains a mechanism; retest it at your address. Many items
are *steering*: they match, but they are not how the original author wrote the code. Say so in the pull request.
Try plain levers (a real type, a real signature, a real idiom) before a steering construct.

Names of c2 passes used below (c2 is the cl 15.00 backend):

- **FgTailMerge**: merges identical blocks. A late flow pass (FgDoLateFlowOpts) runs it again after register allocation, which
  is why copies that exist during allocation can still cost no bytes.
- **Color**: the global register allocator. It gives callee-saved registers out in priority order.
  A variable's priority counts its references per block, weighted by `P`, the number of variables referenced in that block.
- **Globregs**: chooses which variables Color gets to colour (the global-register candidates).
- **RegAssign**: picks the scratch registers (`eax`, `ecx`, `edx`) for temporaries, with a cursor that rotates.
- **OPENTERLOAD**: the IL node for a load that is issued again at a block entry (a reload).
- **AddrModes**: folds address arithmetic and memory operands into one instruction.
- **OptFuncExpr**: rebuilds each call's expression tree, so it decides where the argument pushes and the call go.
- **StackPack**: packs locals into frame slots by size and use count.
- **HshBuildTable**: the hashing pass behind common-subexpression elimination.
- **MdmCanShrinkWrap**: decides whether callee-saved pushes may move past an early exit (shrink-wrapping).

### 20.1 Flag sweep first

Before editing source, change the row's flags on the signature the diff shows. #380 matched 17 near-misses with unchanged
source this way (seven needed `/GS-`; four `/arch:SSE`, four `/arch:SSE /fp:fast` and eight `/fp:fast`; one dropped
`/arch:SSE`), and a later repair round found more (the addresses below).

| Diff shows | Try |
|---|---|
| Ours alone has a stack cookie (`xor eax,esp`) | `/GS-` (0x00723d60, 0x006aa4c0, 0x00756c70, 0x00756d80, 0x006f69c0) |
| x87 where retail is SSE, or `ucomiss` against `fcomp` | `/arch:SSE`, `/arch:SSE /fp:fast`, or `/fp:fast` |
| Under `/arch:SSE`, float compares or conversions still differ in SSE2 forms | add `/arch:SSE2` (0x0065f820, 0x0074fea0, 0x00c65b50) |
| A 36-byte struct copy is `movq` where retail has `rep movsd` | the row's `/arch:SSE2` is wrong: use `/arch:SSE` (0x0080fc50, 0x0080dfe0) |
| Retail has no `fs:[0]` frame | drop `/EHsc` (0x008093b0, 0x00962360) |
| Retail has an EH frame and no cookie | `/EHsc /GS-` (0x007de7d0) |

Two source-side ways to lose a `/GS` cookie without `/GS-`: a byte array (`char[N]`, `uint8_t[N]`) inside a local struct
counts as a buffer, so spell the storage as scalar fields or `uint32_t` arrays of the same size (0x00679ff0, 0x00902640,
0x00a71a00, 0x008b3ae0); and an `__m128` helper can add a `$GSCopy` (0x00a8b420). A header struct that embeds a fixed array
needs `/GS-` for real (0x0050aac0). Count a module's other manifest rows before probing a flag: a note's flags apply to one
row, and a wrong `/vc71` in a note is overridden by the module's rows (0x01140b20, 0x011433b0).

### 20.2 Constructor store order, and symbol keys

- **A constructor that stores a field before the base vptr** has a non-polymorphic first base that holds the field.
  The first base is constructed first, so its members are stored before the derived vptr, with every offset unchanged
  (`struct ToolHitMessageData { ... }` as the first base, 0x010593e0). Pitfall: if the first base has no `virtual`
  but a later base does, MSVC moves the polymorphic base to offset 0 and breaks the layout (0x00da6880).
  A real non-polymorphic base and `static_cast<Base*>(this)` also pick registers for a sub-object passed by address
  (0x00df3be0), and a derived-to-base cast turns `add reg,off` into `lea eax,[reg+off]` (0x00d9af60).
- **Let real base and member lifetime supply the order.** Declare the real base constructor and the members' inline default
  constructors, then write `: hkShapeCollection(), m_radius(radius) {}` (0x010c6890). A derived-table assignment written before
  a whole-colour copy gets the compiler's table store between the scalar stores (0x00e90d80, 0x00e90d00).
- **Symbol keys.** cl 15 orders two commutative operands, and some scratch picks, by a hash of each symbol's key, and
  a declaration moves a key. This is why declaration order is not always free (§4).
  - `Vec3 const& metric = m_metric;` declared before `e1` made the multiply fold `mulss xmm1,[esi+0x1d8]` as retail does;
    declared after, it changed nothing (0x008a6430).
  - An unused local such as `int d0 = cnt;` before the pointer local moved the key and gave retail's `addss` order
    (0x00aa5de0); six unused initialized locals shifted a `[base+index]` choice (0x00629220).
  - Declaring `const char* pScope = scope.mpBegin;` after `unsigned n = ...;` removed a register preference and
    matched all 30 scratch picks (0x00843320). Declared before a call, a NULL result local gave `xor edx,edx` under `/vc71`
    (0x011fe030) **[13]**.
  - A value-side copy of the loop counter (`int j = i;` used in `(short)(base + j)`) flipped a base/index pair, where a
    copy on the address side was neutral (0x0071ff50). A copy of a parameter (`int n = rows;` first) did it at 0x007aceb0.
    Writing the walk as a slot-index loop (`for (k...) r = (Region*)(g + 4) + k;`) did it at 0x00eca010.
  - Net-zero changes to parentheses shift the key's parity (0x008f1c40, 0x00728c90). Such keys break after any edit
    above the line, so retest them.
  - Cross-reference: §6.2 for the id-keyed SIB family.

### 20.3 Narrow `__restrict` on an output or local pointer

Symptom: a load sits after a store that retail does before it; a tail-call `jmp` is blocked after a lookup whose result
shares a stack temp; a loop counter is reloaded after an inlined `push_back` store; or a copy loop lacks the `d - s`
pointer difference. Spelling: qualify only the pointer whose non-aliasing you can show from the callers.
- Output buffer: `T* __restrict out` gave load-before-store (0x00a529c0). Native callers pass separate stack result
  buffers, which is the contract. Explicit snapshot locals failed. Rebind the manifest symbol if the qualifier changes the mangling.
- Output read once through a volatile pointer as well: `ResourceKey* __restrict result = *(ResourceKey* volatile*)&out;`
  (0x006414e0). Either alone failed.
- Local result of a lookup: `cAnimatingCreature* __restrict c = GetCreature(id);` unlocked `jmp` (0x0059cbd0, 0x0059cd20).
- Stream holder or output struct to hoist vtable loads (0x005957d0, 0x008ffa20); `int* __restrict p` in a fast path to
  stop a counter reload (0x0071ec20, 0x0071ee10); both pointers of `while ((*d++ = *s++) != 0) {}` (0x0092fa50).
- A restricted receiver after an early key snapshot matched 0x00e532e0, but do not restrict a pointer that reaches a
  separately allocated buffer.

### 20.4 EH frame construction: write real lifetimes

Symptom: retail alone has `push -1; push handler; mov eax,fs:[0]` and state stores, and hand-written cleanup never
makes one. Write the function as a real class whose bases and members have inline destructors; cl then emits the frame, the
state numbers and the unwind order. A pull request of 22 such functions, and later ones of 38 and 72, used these rules.
- Use bases whose inline destructors restore their vtables, members that release through the real vtable slot, and
  vector-storage bases that free after the derived destructor has released the elements.
- `__declspec(novtable)` on the derived class when retail stores no vtable of its own on entry. A base without a destructor
  (an interface at `+0`) gives no exit store. Grouping two bases under an intermediate class merges them into one state.
- Declare the free helper `throw()` (0x00f47380) so no state is pushed around the final free. Keep release callees C++:
  under `/EHsc`, cl treats an `extern "C"` callee as nothrow, and an `extern "C"` definition gets no frame
  (0x007a4380, 0x006b8ca0, 0x007a8810, 0x006e10a0, 0x00a150e0).
- Constructors: list members in initializer order, so a throw in a later member unwinds the earlier ones. Placement `new` needs a
  matching placement `operator delete` or cl emits no cleanup (`NewKeyNode`, `CloneBigPair`, which is `__stdcall`).
  An empty struct in `new (args) T(x)` makes cl allocate 1 byte and drop the frame, so give `T` its real size (0x00688dd0).
- A function that is not itself a destructor can get its frame from a scoped lock (`cJobManager::GetJobStatus`) or from a
  temporary with a destructor passed to a reallocating insert (`IObjVec::PushNull`).
- Define view and lifetime classes at namespace scope: a class local to a function has internal linkage, and its unwind
  funclets pass `this` in `eax` where retail uses `ecx` (0x00a3b890). Declare a base's virtual destructor without a body:
  a visible empty one is nothrow and drops that base's state (0x006b6490). A qualified `p->T::~T()` is inlined; an
  unqualified one is not. Destructor `throw()` specifications can decide the cleanup state (0x00a683b0).
- Retail keeping `first` in a stack slot in a copy loop does not mean a try/catch (0x006f8710, 0x0079b1c0, 0x0079b2a0).
- Rows need `/GS-`. Some factories need no `/EHsc` at all, with no frame in retail (0x010e68d0, 0x010e1340, 0x010cff30).

**Dead-folded constructs still create EH states.** A construct whose code folds away can leave its state in the unwind
table, which is what an otherwise exact function may lack: a 1-byte struct with a destructor in an unreachable constant-folded
branch raised the table from 5 to 6 states with no bytes (0x00a17da0); an `if (q) q->Release()` whose branch folds away
(0x00740e90); a default-argument constructor whose `AddRef()` or `DoAllocate()` folds at 0 still emits retail's empty frame
(0x0068c040, 0x007c75e0).

### 20.5 Delayed zero offset

Symptom: a load that retail does not fold, or an operand order or register that the compiler's copy propagation and load
CSE (common-subexpression elimination) erase. Spelling: give an index a zero that survives the early passes and folds only
afterwards. Declare `T a2 = x; T a3 = x;` so that `x` has two uses and the copies are kept, then write
`&var + ((a2 + a3) - 2 * x)`. The late `OptFuncExpr` pass folds the term to 0, so the code is unchanged and no
barrier or `volatile` remains (0x009cb5a0, 0x006eae40).
- If both `a2` and `a3` have another real use (for example `if (a2 & 0x100)` and `arr[a3]`), `GlobalOptimize` cannot fold it
  before Lower. This matched 0x00808d40, 0x006f87f0, 0x008220e0, 0x00a71580, and later 0x0073cbc0 and 0x00aa5de0.
- It fails when `x` is the copied variable itself (c1xx reassociates it), or when the register allocator merges a
  single-definition copy back into its source (0x008b9400, 0x00760450). Use it only as steering.
- A neighbour: `p[this - this]` is a zero index that is not folded, so a second load of a member survives (0x0073d6b0).

### 20.6 `__declspec(noalias)` on a callee declaration

Symptom: the frame is larger than retail's because a local whose address goes to a call stays live until the last call, so no
later temp shares its slot. Spelling: add `__declspec(noalias)` to the **declaration** of the function that receives the
address. It matched 0x006f69c0 (callee 0x006ec4a0), 0x00692900 (0x0093aa70) and 0x006a8610 (0x006a3920).
- Use it only for a callee that touches nothing but its pointer arguments, as far as the caller can tell, and gate the whole file:
  the declaration affects every caller.
- It does nothing for a virtual call (0x007e67a0). If it makes the frame smaller than retail's, retail had none (0x009cbee0).
  If the callee's body is in the same file, c2 summarises that body per parameter instead (0x0073e410).
- Variants: a forward declaration of an out-of-line helper defeats same-TU interprocedural register allocation, so a value spills
  around the call (0x00a86590); `noalias` on an out-of-line vector `push_back` helper removed redundant reloads
  without `__restrict` side effects (0x0080fc50).

### 20.7 Dead-folded address-taken marker

Symptom: a local that retail keeps in memory, or in a slot of its own, is promoted to a register or shares a slot.
Spelling: `int z = 0; if (z) Touch(&x);`, with `Touch` any declared function (no body needed). The call folds away and emits
no code, but `x` is then treated as address-taken. Check the frame offsets after each use.
- Keep one loop pointer in two variables: read through a short-lived `cur`, advance `cur = Next(node); node = cur;`, and mark
  `node` address-taken (0x00a17da0).
- Keep a local out of another's slot (0x007269b0); bring back a local's stores (0x00f8fe60). It can also hurt: at 0x00843320 it
  spilled a member and let blocks merge.
- A parameter whose address is taken is never in a register; take the address of a copy instead (0x007011d0). A `volatile`
  store to a local is not a kill: it keeps the local live from entry (0x007d3b60).
- Cross-reference: §15 "MSVC reuses a dead parameter's stack slot"; StackPack sizes in 20.21.

### 20.8 Register ties: equal-arm `else if` chains and clean edits first

Symptom: two callee-saved registers are swapped (`esi`/`edi`, `ebx`/`ebp`), or a value should stay in `ebx` across a
split. Order of attempts:
1. Clean edits that change `P`. Unwrap trivial inline wrappers (0x0080a0f0, 0x007ee780); move a shared fetch into each branch
   (0x007632f0); split `r == 4 || r != 7` into `if`/`else if` (0x00630470); separate combined lookup arrays (0x00df2920).
2. Steering fallback: flat equal-arm branches with a dummy bit test, `if ((uintptr_t)p & 0x100) S; else if
   ((uintptr_t)p & 0x200) S; else S;`, survive to Color, and FgTailMerge then collapses them to **zero bytes**
   (0x00901c60, 0x00943910, 0x007206b0, 0x00994b00, 0x00c27be0, 0x0065f820). Nested equal arms collapse before allocation
   and change nothing.
3. Variants of the same idea: duplicate `x = 0` into both arms so `ebx = 0` survives a spill, and the late merge folds it back
   (0x009440e0, 0x00a8a450); duplicate a shared tail into both arms to give a web a fourth use (0x00fc8660, 0x00cf31f0);
   raise other variables' priority above a stack argument (0x008b3040, 0x008b2da0).

### 20.9 Alignment and frame realignment

- **A local of 64 bytes or more gets 8-byte alignment** in cl 15.00, while retail's is 4-aligned; every slot below it then shifts
  by 4. `__declspec(align(4))` on the local's type overrides it (0x0095b310, 0x008f1c40, 0x00a8f6a0).
  An earlier note called this a wall (0x008f1c40); the same rule explains the 8-byte frame shifts at 0x008e8af0.
- **`/Od` 16-aligns large class locals** where retail has them 4-aligned (every slot 8 bytes low, frame `0xa98` against `0xa90`):
  `__declspec(align(4))` on the locals (0x004bcc50). A trailing dead `ScratchSlots<N>()` supplies leftover bytes at the frame's bottom.
- **`and esp,-8`:** a 64-bit local qualified `__declspec(align(8))` emits `push ebp; mov ebp,esp; and esp,-8`
  (0x0068c220, 0x006afcb0).
- **`and esp,-16` with no visible vector local:** a dead `__m128 sseScratch = _mm_setzero_ps();` makes cl realign with no
  instructions and no cookie (0x00b5a390); for Havok see §19.

### 20.10 Switch dispatch and goto-free control flow

Switch lowering (FgLowerSwitches) and tail merging respond to statement structure. For the `sub eax,N / je` chain that §15
listed as lever-less:
- An explicit `case 1: return kDefault;` that returns the same value as `default` keeps retail's successive subtract-by-one
  compares (0x00cf7a50).
- A separate `return` per case stops stacked labels from narrowing to a byte-index table (0x00729430); grouping labels
  controls the entry count and index map (0x00e04450). Explicit zero-delta cases such as `case 0: amount += 0; break;` keep
  dense jump tables (0x00cfe820), and `switch (id)` in place of an `if` chain gives the binary-search tree (0x00e62700).
  Splitting `case 0: case 1:` into two blocks changed register colouring (0x00925220).
- `switch (hash)` with the work done inside each case matched binary-search dispatch (0x00817c40, 0x00572260). A sparse
  switch is laid out by case value, so moving a case changes nothing, but a standalone `return true` merges into the first
  matching exit in source order (0x01074bb0).

**The project forbids `goto`.** Goto-free forms that matched functions once thought to need one:
- A block that several later failures jump back to: write it **inline at each failure site**
  (`if (RetryJob(info, true)) bRelockOnly = true; else bOk = false; break;`). FgTailMerge keeps the first copy and turns
  the rest into backward jumps (0x00945ed0, 1,601 bytes).
- A retry loop: a tail-recursive self-call (`if (nSize == 0) return AddCore(0, ...);`, 0x00926650), or a flag-driven
  `bool found = true; while (found) {...}` that stays top-tested (0x00e2a760).
- An error ladder: nested `if`/`else` with one `return m;` (0x008d10f0).
- A switch whose null result jump-threads past a merge: assign each case into its own local and copy once after the `switch`,
  `p0 = pTmp;` (0x0091a7a0). A three-way compare `c = 0 / -1 / 1;` in a binary search lets cl place the cold arms past the
  epilogue (0x008bdf80). A small call+flag tail copied into both arms shares the call (0x00bc20e0).

### 20.11 One `bool ok` exit

Symptom: retail returns false with `mov al, bl` (a copy of a zero register) where ours has `xor al, al`; or a `je` goes
to the wrong exit. Spelling: declare `bool ok = false;` at the top, assign it on **every** path, and end with one `return ok;`
(0x00a656b0). A kept `bool ok = false;` with one early `return Init(...)` merged `ok` into `bl` and came out larger. Related:
- Deleting a redundant inner `else { return false; }` let jump threading route to the common exit (0x006ab120);
  `bool ret = false;` before a callee pins 0 in `bl` across calls (0x00a57b60, 0x005973a0).
- A cross-block bool: a value consumer (`shown = (vcall & 1); return shown;`) keeps it in `bl` (0x01065b30); a predicate
  consumer always gets the `push ecx` / `pop ecx` homing pair (0x005dfb40), so change the consumer.
- Re-test the variable instead of keeping a flag for the same condition (0x00aa5de0).
- A helper that is inlined at several sites needs one `return`, not early returns, or later sites tail-duplicate the
  epilogue (0x00e68b30).

### 20.12 `switch ((int)c)` and other block-order levers

Symptom: the same instructions with an arm or loop set-up on the other side of a branch. If no `if`/`else` spelling moves it,
write the condition as `switch ((int)cond) { case 0: ... default: ... }`: blocks then follow the case list, where `if`/`else`
keeps them in place (0x0083bcd0 with 2,682 bytes; 0x00945ed0). It is steering. Other levers, in the order to try:
- Early `if (!c) return R;` or `if (!c) continue;` in place of a trailing `if (c) {...}`, or the reverse. Read retail's
  fall-through layout (0x00a49990, 0x00a49f20).
- Explicit `if`/`else` for a ternary, and flipping the branch polarity, rotated cold blocks past `ret` (0x00aa3040).
- A `bool err5 = false;` set inside cases and tested after the `switch` steers tail merge and cold-block rotation
  (0x0098ad40, 0x00942ff0).
- A phi-shaped ternary (`s = M ? M->GetSkin(1) : 0;`) defeats a fused `test eax,eax` fold (0x0058a350); collapsing an
  `else if` ladder into one return expression flipped a merge target (0x00b0f0c0).
- A branch-polarity residual can be an inverted sense: read the target block first (0x00ce8ee0).

### 20.13 The `add` / `sub` family

cl 15 turns a source negative-constant add into `sub`. To get retail's `add reg,-N`:
- A two-constant select `r = (d > 0) ? 0x20u : 0xffffffe0u;` (0x008ac070).
- A closed-range test on a pre-widened 32-bit value, `int t = ch; if (t >= 0x30 && t <= 0x39)` (0x008f3a10); on a 16-bit value it
  stays `lea`/`cmp r16`.
- A typed pre-decrement as its own statement, `int* q = (int*)r; --q; if (q == 0) ...` (0x0095fc50).
- A bool-temp closed range, `bool inRange = (mode >= A) && (mode <= A+1);` (0x00c8fbb0).
- `_ReadWriteBarrier()` immediately before `int n = rc - 1;` gives `add eax,-1` (0x00840420).
- An unsigned `((unsigned)(a - b) - 1u) * 8u` avoids the signed `-8` reassociation and gives `lea edi,[edx+ecx*8-8]`
  (0x00884100).
The RTM and SP1 compilers were byte-identical for this family, so it is source shape, not provenance.

### 20.14 Shrink-wrap blockers and enablers

Symptom: retail pushes callee-saved registers after an early exit and ours pushes at entry, or the reverse.
- A class argument passed by value and built in place turns shrink-wrapping off for the **whole function**, even inside an
  inlined helper (0x00eff790, from `Vector3 operator*(Vector3 v, float s)`). A const-reference parameter restored it.
  So if retail pushes at entry, a by-value struct parameter (0x006a1e80), a by-value functor argument (0x009aa5e0), or a
  4-byte copy-constructible wrapper (0x00958570) is the blocker you want.
- A named local whose address is passed blocks a tail call; a compiler temporary does not. Closing the local's `{ }` block before
  the last call restores the tail call (0x01035900). Restoring a callback's full arity blocks a sibling `jmp` (0x0068da70).
- Merging cold paths into one trailing cleanup lets `pop esi` precede the final call (0x00921bc0).

### 20.15 Scope destructible locals in `{ }`

An inner block runs the destructor early, before a `return` or an unlock tail. It removed a save-and-copy spill
(0x005bf470), enabled the `Unlock` tail call (0x00998d70), and cleared a `LiveOnDef` conflict so the frame fell from `0x2c` to
`0x28` (0x0098ab40). Disjoint inner scopes share storage (0x006f65d0); one local declared above two sequential loops shares
a slot (0x008f9ed0). Discard a placement `new` result when the pointer is already known (0x0070e6b0).

### 20.16 Same-TU interprocedural facts

cl 15.00 summarises same-file callees, so where a helper is defined matters.
- Define the lookup helper in the file: escape analysis then proves a stack address does not escape, which unlocked a
  tail `jmp` (0x00615330). Same-TU EASTL definitions let it prove a temporary is never mutated, and that `mpEnd` is invariant
  (0x005f0b40, 0x00613860, 0x00613b10).
- A callee's register kill set changes its caller's allocation. Compiling two unmatched x87 callees as SSE kept constants in
  `xmm1` across the calls (0x009cbdb0). Avoid `volatile` or a barrier in such a callee: it then looks like it touches memory.
- Interprocedural analysis sees an out-of-line definition above the caller, not an inline member body deferred to the end of
  the file (0x009e5070). A static helper needs its real caller in the file, or cl drops it (0x008b2be0).
- When an in-TU body fixes one function but `unmatched_check` flags its other callers, put the body on a dedicated helper used
  only by the target (0x00846c80, 0x009e5070).
- Also: `static` plus `__declspec(noinline)` keeps a convention or an out-of-line constructor (0x0085d830, 0x0107e820);
  changing an `extern` global to TU-local `static` removed stray relocations on VC7.1 **[13]** (0x0107f050, 0x0107f250).

### 20.17 `OptFuncExpr`: call argument order

Symptom: a push is on the wrong side of a call, or a vtable load is after the pushes. `c2force` `order` lines cannot move an
instruction across a call, so this needs a source change.
- A plain deref of a call's result, `*prop->GetFloatValue()`, moves the other pushes after the call; an indexed deref,
  `prop->GetFloatValue()[k]`, does not (with `k` a delayed zero, 20.5; 0x00826960).
- An inline call in an argument list (`operator[]`, `begin()`, a smart-pointer conversion) is computed before the whole
  statement and leaves a temporary that Color allocates. Write plain member access (`mHolderWindow.mpObject`).
- A virtual call's vtable load comes before the argument pushes, and a class-type argument does not change that (0x007f6a60, still unmatched after about 30 probes).
- A call argument computed into a named local inside a small early-return helper moves its setup chain ahead of the pushes
  (0x0076edf0). Cross-reference: §17 "Keep a virtual call a single expression".

### 20.18 Operand folding, stack arguments and barrier variants

- **Defeat `AddrModes` folding.** An equal-arm phi on `off = i * 4` blocks `[reg*4]` scaling (0x007206b0). A barrier around a
  float store prevents memory folding under `/fp:fast` (0x00a7c350). Local 8- and 12-byte wrapper structs (`Wrap8`, `Vec2Wrap`)
  unfold `[esi+0x68]` into a load (0x00a89a90, 0x00a86590); a 4-byte `Wrap4` does it without growing the frame (0x0073cdf0).
  Declaring a local before a struct that is passed by reference flips the key order (0x00aa3a30).
- **A stack argument that retail reloads from its incoming slot, where cl promotes it to a register** (0x008b3040, 0x008b2da0,
  0x00a12f90). `T* volatile keep = &arg;` gives the allocation but costs 2-3 instructions. Better: equal-arm chains (20.8) that
  raise other variables' priority above the argument, so it spills back to its slot with no `volatile`.
- **Narrow volatile before a barrier.** `void* k = *(void* volatile*)&key;` placed **immediately before** an existing
  `_ReadWriteBarrier()` keeps each lazy callee-saved push beside its own initialization (0x00fa42e0, 0x00fa4360). In the entry
  block, or after the barrier, it failed. A volatile read of one element, `int f = *(volatile int*)first;`, pins an integer
  load pair (0x00d9f6f0).
- **Barrier variants.** Barrier after a zeroed counter, not inside the loop (`unsigned i = 0; _ReadWriteBarrier(); for (...)`,
  0x01137cd0). One fence in the next member's initializer, `mpRef((_ReadWriteBarrier(), static_cast<IRefV08*>(0)))`, when the
  boundary is a constructor's member store (0x00d2ba60). One fence per constant at each first use (0x00b63bd0). A full-width
  snapshot before bool extraction, `unsigned s = m; _ReadWriteBarrier(); bool w = (s & 1) != 0;` (0x00b322c0). A destructor-entry
  barrier orders a compiler vptr store, and a named virtual target followed by a barrier is in §17.
- **VC7.1 needs the declaration** **[13]**, or `_ReadWriteBarrier` is an unknown name (the local `intrin.h` shim lacks it):

  ```cpp
  extern "C" void _ReadWriteBarrier();
  #pragma intrinsic(_ReadWriteBarrier)
  ```

  It restored store/load order at 0x010dcd00 and 0x0108fb40. Under cl 15.00 use `#include <intrin.h>`. Look for the declaration
  in the file before proposing a barrier.

### 20.19 Floating point

- **x87 clamp.** A fresh result variable with an explicit final `else` kills the deeper bound first; reassigning the live value
  discards the top first: `double res; if (v >= h) res = h; else if (v < l) res = l; else res = v; out[0] = (float)res;`
  gave retail's `fstp st(2); fstp st(1)` (0x00abda70). Negating the sense, `!(fabsf(v) <= K) && v > L`, removed an `fxch` (0x00ed83f0).
- **`/fp:fast` sums.** The order locals are first assigned shapes a rebuilt sum, and separate `-=` lines set the load order:
  deltas copied in order y, z, x then `dx -= pos->x; dy -= ...` (0x00e8c120). The compiler reorders a sum by symbol key, so a
  body-local sum can give retail's z, y, x loads (0x010593e0). `(float)((double)p->x*p->x + ...)` gave `fadd dword`, which equals
  the float sum only under `/fp:fast` (0x01049040). Flag such a spelling.
- **A single float result.** If retail spills through `movss [esp],xmm0; fld [esp]` and ours folds to `fld [const]`, use one float
  result variable assigned on every path and returned once, or `return c ? 1.0f : 0.0f;`, with float-typed constants where retail loads
  `fld dword`. A single-site `volatile float` local makes the spilled `fld [esp]` lead a multiply (0x00ffda80; §9.1).
- **Division and conversion.** `in[0] / len` directly gives SSE `divss`, where a precomputed `1.0f / len` folds to x87 `fdivrp`
  (0x005ce2a0). Direct `(unsigned)f` gives inline `fistp qword`, where `(unsigned)(__int64)f` calls `_ftol2` (0x00a54560);
  `(float)(unsigned)x * 0.001f` adds the `+ 2^32` adjustment by itself (0x00bc1690). `if (*pf > *pg) res = pf; else res = pg;`
  removes an unwanted `cmov` under `/arch:SSE2` (0x00c65b50).

### 20.20 `/Od` levers

- Sequential and nested `{ }` blocks place locals at exact `[ebp-N]` offsets (0x00415310, 0x004a2350, 0x0056def0).
  A body-local `struct Helper` with `static __forceinline` methods controls right-to-left argument evaluation (0x00423160), and
  nested helpers reproduce deleting-destructor tails and slot layouts (0x004055b0, 0x0041e770, 0x004207e0).
- Byte-flag packing follows inline-depth scope: a depth-1 helper's bool creates the pack and a depth-2 helper's joins it
  (0x00565f50). A trailing `const Alloc& a = Alloc()` empty-struct default argument shifts a following const-ref temp by one byte
  (0x0056bd30, 0x0056c2d0). Name hashes govern named locals only (§6.4).
- A union returned by value is copied through a hidden temp; return the raw `unsigned int` (0x00403af0). A copy passed by address
  (`lea ecx,[ebp-N]`) is an implicit conversion temporary: declare the callee again with the parameter types that force the
  conversions, and call it with the original arguments (0x00532fe0); that function also needed `#pragma inline_depth(0)` with
  `__forceinline` on the helpers.
- Unary `+` binds a copied scalar temporary to a `const T&` (0x00433210). A file-scope `inline float fabs(float)` from the
  VS2008 `<math.h>` gave a conversion temporary at `ebp-0x41c` where `fabsf` did not (0x004f01f0).
- An `if (0) {}` at the end of a file-local `static inline` helper emits no code but leaves a label, and `/Od` resets its register
  cursor to `eax` at a label (0x00469bb0, 0x0046aac0). A declaration-only member at one call site removes an inline call's dead
  frame region (`T& IndexOutOfLine(const K&); // 0x005526a0`, 0x0054fb00).

### 20.21 Smaller levers

- **`#pragma optimize("", off)` leaks** from earlier in the file into a function: restore optimization around the target
  (0x00c8b520).
- **A call target may be a writable `.data` slot** holding an import thunk, not an IAT call. Call through an extern global function
  pointer (0x0107f6c0, `/vc71`) **[13]**; a normal `dllimport` let cl hoist the load out of the loop.
- **Trailing-padding residual.** A body that is instruction-exact, with differing bytes only after its `ret` (`int3` padding and
  a folded one-byte empty function), is a link-layout fact. Write the adjacent empty `void f() {}` after the target and use the
  `/GL` + `/LTCG` lane; reproduce each separate return (0x013c1b90, 0x013c21d0, 0x013cb7d0).
- **Parameter types supply temp chains.** Declaring the callee's parameter `bool` gives the `sete al; movzx ecx,al; push ecx` chain
  (0x00da7f40). A `push imm32` where the source passes a global's address means a value parameter (0x010593e0). `fld`/`fstp [esp]`
  before a call means a float parameter, not a bit pattern (0x01374720). Void returns changed to `void*` closed 0x00b2c2a0,
  0x0070ebf0, 0x009c65b0.
- **PMF and static float.** A real multiple-inheritance pointer-to-member gives the 8-byte `{fnptr, this_delta}` argument
  (0x00c7ed00). A function-local `static float` cache proves non-aliasing with `this` members (0x010678e0).
- **Dead high half of a 64-bit argument.** A retail-only zeroed dword at `[esp+0x14]` can be it (0x00756d80). A combined
  `u64` parameter gives StackPack an 8-byte home that an 8-byte local reuses (0x006f54a0, 0x00a24bf0).
- **Integer widths.** An unsigned 64-bit snapshot with an all-ones sentinel (0x00abe440). `char c = (uint8_t)m; c &= 1;` keeps byte
  ops (0x00e8d760). An explicit `& 0xff` in place of a narrowing cast (0x011ffa70). `static_cast<signed char>(hi) != -1` stops a
  shared AL constant (0x00983f50). A word/byte union gives `test ch,ch` (0x011ffae0). A `0x77777777` multiplier means divide by
  negative 60 (0x005af1c0). Single `&&` return, `len == n && memcmp(...) == 0`, enables the equality-only intrinsic (0x00b198f0).
- **Frame-slot levers.** Locals sort by size ascending, then by memory-use count; a local joins a slot only if it is at most twice
  the slot's size, so give each local its real size (a 44-byte struct for three locals, 0x0073cdf0; a real 64-byte matrix,
  0x0073cbc0). Drop `= 0` on out-parameter locals so they pack into a dead parameter slot (0x0083b9d0); copy an incoming pointer
  parameter into a local at entry to free its home slot (0x00d6abe0); `while (i < n && j < m)` makes a loop exit dominated so a
  parameter home is safe to reuse (0x0071ed30); breaking NRVO aliasing on an `sret` temp lets StackPack coalesce (0x00605ee0).
- **Constructor micro-levers.** Construct the flag aggregate before the null guard (0x010c8c10). An explicit `{}` destructor adds
  derived-vptr stores that the implicit one does not (0x00b2afb0); trivial in-file base destructor bodies let cl emit exit stores
  inline, the inverse of §6.5's body-less rule (0x00ee6ef0). A class-local `operator delete` with the proven memory class fixes
  the deleting destructor (0x010c0110). `mNode()` value-initialization before `DoInit()` keeps the early zero (0x00ba2250). A
  default owning reference differs from explicit null construction (0x00e8d770). A default-initialized local `T f;` drops a spurious
  zero store (0x007d61f0). An EASTL empty tag must be `struct Tag { Tag() {} };` passed as `Tag()`, or cl stores a zero byte
  (0x007269b0, 0x00885010).
- **Register-web internals.** A constant's immediate web is a weighted neighbour in Color; copying a shared tail into each case
  removed it and FgTailMerge folded the copies back (0x00cf31f0). A web splits only when it is in the split-point pressure set
  (0x00728c90, 0x009cbee0). A single-definition copy is merged back into its source unless an interference exists, and reading a
  stored field through a different alias spelling keeps a real load (0x00724100).
- **Bind to a local, or fold.** Binding intermediates to scoped locals promotes RegAssign scratch temps into Color (0x007e67a0).
  `T& dst = obj->m;` or `float* p = obj->arr;` breaks spurious memory-output chains (0x006a6340, 0x007ba350). `memcpy(d, &v, n)`
  stops null-check folding (0x007bbf80). `T* p = &x; T*& rp = p; T v = *rp;` stops definition folding (0x009d00a0).
- **EASTL idioms.** Write the algorithm in EASTL's own shape: `erase` (0x0059faa0, 0x00663430), `insertion_sort_simple`
  (0x00692d20), `binary_search` (0x00660650), `list` `insert`/`splice` (0x007010b0, 0x008fe6d0), `deque` `DoInsertValue`
  (0x00885010, 0x00885610). Never hoist an rbtree anchor into a local; write it fresh at each use (0x005d3100). A retained empty
  `for (; d != end; ++d) ;` keeps two induction pointers (0x00d018d0).
- **One temporary decides it.** `? 1 : 0` in both case tails supplies the temp that blocks tail merging (0x00c9fe40); a
  `static inline` element fetch changed register ownership (0x00c9f250); comma staging `(f = (void*)msg[6], callee((void*)msg[0], f))`
  (0x00f46d60); an inline identity helper adds one folded temporary (0x00756c70, 0x00756d80).
- **Zeroed struct return.** `T none; *(unsigned long long*)&none = 0; return none;` gives retail's two immediate stores where
  `return T();` builds the zero in registers (0x01082600) **[13]**.

### 20.22 Diagnostics: how to stop wasting launches

- **Look for the residual's byte pattern in matched functions first.** Scan retail `.text`, restricted to functions with a manifest
  row, for the pattern, then read the matched sources. For `mov al, bl` before the pops there were 577 hits, 12 after keeping
  functions whose `ebx` is written only by `xor ebx,ebx`, and four of those shared the `bool ok` shape (0x00a656b0). The scan does
  not always find one (0x00826960, 0x008b9400).
- **Measure a suspected cause with a probe that is not equivalent, and never publish the probe.** Replacing a null test with
  `(unsigned)mViewers[0] < 1u` showed that one decision held the whole residual (0x00760450). It gives a retry a target; it does
  not prove that no source reaches it.
- **Scope every wall to the spellings you tried, and re-evaluate when a sibling lever lands.** 0x00423320 was stopped as a
  dual-NaN `addss` blocker, citing 0x00423160, which then matched through `__forceinline Helper::Add3`.
- **Re-check a wall's premise, and name the pass that sets the difference.** Four "proved" walls fell to a changed premise:
  a use count that included a hidden `false_type` tag (0x00885010), a `goto`-shaped retry block (0x00945ed0), a return that
  kept `xor al,al` (0x00a656b0), and a plain deref that reordered pushes (0x00826960). Check use counts, which argument is which and
  the callee's `ret N`, then look at the IL after each phase to find the first pass where the difference appears.

## 21. Families of near-identical functions: write one template (2026-12-16)

When a run of neighbouring functions looks the same except for a few spots, retail probably compiled one template many
times. Write that template, not N copies. Worked example: `match/include/vertex_projection.h` by sute-tamas (#1584), one
`Project<Mapping, BoneFormat, WeightFormat>` for 60 functions (53 byte-exact, 7 c2force-equivalent). It replaced 16
slices of hand-written copies, each roughly 750 bytes off, with about 900 fewer lines.

**How to do it**

1. **Find the grid before writing code.** List the family's addresses in order with size and the spots that differ. If the
   differences repeat in a fixed cycle, each kind of difference is a template parameter. There it was 4 mappings x 3 bone
   formats x 5 weight formats = 60, with no gaps. A full grid is good evidence for a template; holes need an explanation.
2. **One small type for each difference.** A struct with a static function (`ByteBones4::Read`, `Cylinder<AxisY>::Map`)
   and, where needed, an `enum` constant. Avoid macros, a copied header per slice, and one `__forceinline` function with
   mode flags.
3. **Write plain typed C++.** Real structs with members, a real copy constructor and destructor for a reference-counted
   handle, `sqrtf` / `acosf`, and `At<T>(index)` in place of byte offsets. The earlier copies used offsets and intrinsics.
4. **Match one instance, then instantiate the rest.** Tune on the smallest one; a fix in the shared body reaches all of
   them. Each slice file is then only the `#include` and one explicit instantiation per function, under its marker:

   ```cpp
   // @ 0x006c8d80 <decorated name>
   template bool Project<Cylinder<AxisY>, ShortBones4, FloatWeights<2> >(Vector2*, unsigned, const Mesh*, ...);
   ```
5. **Say what is a guess.** The header states that its names are inferred, and that `Skin`'s body is not a match. Do not
   add a manifest row for a helper whose bytes differ.

**What the shared body had to get right.** Each choice was undone alone, and the 53 byte-exact functions rebuilt:

| Undone | Still byte-exact |
|---|---|
| `Skin` only declared, no visible body | 0 |
| bone indices read in order 0..3, not 3..0 into locals first | 0 |
| `Vector3` without its user-written copy constructor | 0 |
| `square = a * a + b * b;` in place of `square = a * a; square += b * b;` | 0 |
| texture scale read twice, not held in a local | 0 |
| weights stored directly, not through locals first | 22 |

- **A called helper needs a visible body even if that body does not match.** `__declspec(noinline)` keeps the call, and cl
  reads the body to learn that the arguments are only read (§20.16). The body must be true to what retail's helper does.
- **A partial score is a clue.** When a change fixes some instances and not others, look at which template argument the
  failures share: that is where the remaining difference is.

## 22. Large functions: what to fix first (2026-12-30)

Eleven of the 25 largest unmatched functions were worked on in one day (40% to 85%, 82% to 88%, 92% to 97%, 84% to
92%, 26% to 98%, ...). The same few causes explained most of each gap, and none of them is a register lever. Check
them in this order before anything else.

1. **A security cookie or an exception frame on one side only.** Ours calls `__security_check_cookie` or sets up an
   `fs:0` frame and retail does not (three functions). The cookie comes from a `char` array in a local struct (padding
   written as `char pad[N]`) or a missing `/GS-`; look at the flags of the other rows of the same object. The exception
   frame comes from `/EHsc` with a constructor copy that can throw: a record copied by placement-new copy construction
   where retail calls the class's `operator=`. An `and esp, -16` and an `ebp` frame retail lacks come from a
   16-byte-aligned local (`__m128`, a `vpu::` type) that retail does not have.
2. **x87 on one side, SSE on the other.** Count mnemonics on both sides (`movss`, `fld`, `divss`, `mulss`): `fld 47
   against 20` and `movss 675 against 929` is this cause, not a structure difference. First the flags (`/arch:SSE
   /fp:fast` missing: 40% to 69% alone on `0x00f8b2b0`). Then the helpers: a square-root helper that takes and returns
   a **one-float struct** gives retail's `addss; movss [m]; fld; fsqrt; fstp; movss 1.0; divss [m]`, where a `float`
   one keeps the sum and the divide on x87.
3. **The shape of the value types**, read from retail's instructions:
   - temporaries copied with integer `mov` triples: operators that **return the class by value** (`operator+ - *`,
     matrix `operator*`, `ScaleMat`, ...), not ones that write through an out parameter;
   - by-value arguments passed with `movss`, one per member: a **memberwise copy constructor** the user wrote;
   - a product stored and at once reloaded: a one-float temporary object in `Cross`, `Normalized`, `Lerp`;
   - a by-value class parameter in a tiny inline helper turns shrink-wrapping off for the whole function: take a
     `const` reference when retail shrink-wraps.
4. **The call set.** Call a helper at exactly the sites where retail calls it and let it expand elsewhere; a count that
   differs by two can cost a thousand bytes. `callset.py` lists them (give it `--names`, or one function shows as two
   rows).
5. **Case order.** cl emits `case` bodies in source order: put the labels in the order of retail's bodies (`neartriage.py
   --by-case --image` reports it). One function reached retail's exact size from this alone. Loops: retail counting
   down (`sub; jne`) is `for (; n > 0; --n)`.
6. **Frame size**, last of these: a struct that is larger in ours than in retail (a criteria struct of 0x3c for 0x1c),
   arrays declared inside a loop body that retail declares at function level, results retail computes into their own
   temporaries. Registers come after all six.

Added 2026-12-31, from eight more functions (78% to 99%, 82% to 99%, 81% to 98%, 87% to 98%, 82% to 97%, ...):

7. **Two figures, not one.** `closeness` ignores order, so it cannot see a `case` reorder or a moved block. `check.py`
   also prints `in place` (the share of the original's instructions ours has at the same position, registers and frame
   slots masked). Putting the `case` bodies of `0x005af200` in retail's order left closeness at 97.7% and took in place
   from 60.6% to 91.6%. Rank variants by both.
8. **Constants that fold.** Under `/fp:fast`, `x * (1.0f / 255) * 2.0f - 1` in one expression becomes one multiply by
   2/255, and after an unsigned-to-float conversion it stays on x87; retail's two `mulss` are one statement per step.
   The same for `a * 2`, `+ b`, `* (1.0f / 3)`. `x * 0.0f` is not folded, with a literal or a global (only the operand
   differs: `[g]`, `xorps`, `[__real@00000000]`); `x + 0.0f` and `x * 1.0f` are.
9. **Members read again.** Retail re-reads `h->mem`, a table pointer or a count through the object at every use; a
   source that caches them in locals is much shorter and scores about 20 points lower (`0x008a9220`: 78% to 96%).
   Many more `mov r, [r+disp]` loads of one displacement in retail is the sign.
10. **Containers.** Retail calls `push_back` at some sites and expands it at others (`callset.py --sequence` shows which);
    an element type needs its real default constructor (a missing one left a transform uninitialised and cost nine
    points) and `push_back` constructs with placement new, it does not assign.
11. **One slot for N inlined copies.** Eight expansions of an inline helper each got their own temporaries (frame 0x1d4
    for 0x150); making all eight write one object the caller owns gave 0x164. Class temporaries written in the
    function's own body get a slot each; named block locals and temporaries inside an inline function share.
12. **/LTCG.** A call where ours pushes an argument and retail loads `eax` first (and pops 4 bytes less) is a static
    callee with a link-time calling convention: add an empty stub file `<file>/ltcg/<va>.cpp`
    (`src/game/UTFSpore_Win32/fft1hint/ltcg/008a9220.cpp`) so that the function is built `/GL` and linked `/LTCG`.

Three things that are not what they look like: `rdtsc; mov [m], edx` is `volatile uint32_t t = __rdtsc() >> 32`
(without `volatile` cl removes it); `closeness` before 2026-12-31 counted switch tables as instructions, so older
figures for switch functions are too low; and a wrong store offset or argument count hides easily at 40% closeness
(two of the functions had one), so read the quick check's "stores" and "calls" lines even when the goal is shape.

## Appendix: where to look

| Need | Tool / doc |
|---|---|
| Which compiler built this VA | `symbols/components.json`, `matching.md` "Toolchain provenance", `/vc71` smell tests §1 |
| Annotated disasm + decompile | `tools/matching/card.py <va>` |
| Compile + rank variants for a slice | `tools/matching/chk.py`, `try_variants.py` |
| Instruction-level diff | `tools/matching/cmpdis.py` (use exact mangled name) |
| Byte diff, relocations masked | `tools/matching/cmpobj.py` |
| `/Od` local slot order | `tools/matching/od_names.py fit K` |
| Behaviour equivalence | `tools/difftest/equiv.py`, `docs/equivalence.md` |
| x87 / SSE / precision | `docs/floating_point.md` |
| LTCG ranges | `symbols/renderware4_core.txt` |
| Havok classes/names | `match/include/havok31/`, `symbols/havok_names.txt` |
| EASTL reference | `work/ext/Spore-ModAPI/EASTL-3.02.01` |
| Friction log | `docs/Papercuts.md` |
