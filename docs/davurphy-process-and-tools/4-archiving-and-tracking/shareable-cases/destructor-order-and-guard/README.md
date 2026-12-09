# Separate destructor store ordering from ownership-bit branch shape

Historical evidence only. Refresh ownership, baseline, compiler flags and native behavior before reuse.

Function: `0x0108c790` hkSimpleShapePhantom::~hkSimpleShapePhantom
Target build: unknown in the historical record
Source: match/slices/s0108c140/s0108c140.cpp
Compiler profile: vc71; flags: /vc71 /O2 /MD /Gy /TP
Outcome: match; verification: recorded_verified; cause confidence: confirmed.
Primary issue: scheduling; secondary issues: control_flow

## Symptom

The destructor has the expected extent but differs in its vptr-store ordering and capacity-guard branch shape.

## Correction or unresolved finding

Add an entry compiler barrier and express the capacity ownership test as an unsigned high-bit predicate. Declare the intrinsic explicitly in the source for the VC7.1 shim.

### Before

```cpp
if (m_collisionDetails.m_capacityAndFlags >= 0)
```

### After

```cpp
_ReadWriteBarrier();
if ((m_collisionDetails.m_capacityAndFlags & 0x80000000u) == 0)
```

## Applicability

- Capacity flags are a 32-bit integer with the high bit marking storage that is not owned.
- The compiler emits the derived-vptr store before the destructor body.
- Provide extern "C" void _ReadWriteBarrier(); and the matching intrinsic pragma in the source.

## Limits

- The intrinsic is a compiler scheduling boundary; this result establishes no hardware synchronization guarantee.
- Other destructor layouts and lifetimes need their own controlled comparisons.

## Controlled comparisons

- **no_match** — Add only the declaration and intrinsic pragma. The emitted target is byte-neutral.
- **partial** — Add only the entry barrier. The vptr-store order matches, but the signed branch difference remains.
- **partial** — Change only the ownership-bit predicate. The branch shape matches, but the store ordering remains different.
- **fingerprint_match** — Combine the barrier and unsigned predicate. All 71 bytes match, and module and native ABI checks pass.

## Public references

- [Public R30 source corrections and validation](https://github.com/NoahBPeterson/spore-decomp/pull/301)
- [Compiler and source-shape field guide](https://github.com/NoahBPeterson/spore-decomp/blob/ae8d59ab4aa4139501a255e9892d39e5e5f70d25/docs/codegen.md)

These are historical check reports, not a fresh reproduction. Private diagnostics and artifact attachments are not included.

To reproduce: check live ownership and current source; select the recorded compiler context; guard the exact source change; run the production, module and native ABI checks.

Search patterns: destructor, vptr-store-order, ownership-bit, independent-controls
