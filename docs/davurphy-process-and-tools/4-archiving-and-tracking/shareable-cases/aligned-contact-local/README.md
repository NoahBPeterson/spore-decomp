# A local alignment qualifier restores the contact collector frame

Historical evidence only. Refresh ownership, baseline, compiler flags and native behavior before reuse.

Function: `0x010ebc00` hkSymmetricAgentFlipCastCollector::addCdPoint
Target build: unknown in the historical record
Source: match/slices/s010eb310/s010eb310.cpp
Compiler profile: vc71; flags: /vc71 /O2 /MD /Gy /TP
Outcome: match; verification: recorded_verified; cause confidence: confirmed.
Primary issue: type_layout; secondary issues: none confirmed

## Symptom

The contact-point temporary uses an unaligned frame and produces 63 bytes against the 68-byte target.

## Correction or unresolved finding

Give this local contact point 16-byte alignment. Keep its type, surrounding operations and selected compiler flags unchanged.

### Before

```cpp
hkCdPoint flipped;
```

### After

```cpp
__declspec(align(16)) hkCdPoint flipped;
```

## Applicability

- The temporary is the flipped contact passed to the wrapped collector.
- The same translation unit contains a previously matched collector with this local alignment.

## Limits

- Broader type alignment and other compiler profiles remain untested by this correction.

## Controlled comparisons

- **fingerprint_match** — Add only the local alignment qualifier. The aligned frame and all 68 bytes match; the existing module rows and ABI checks pass.

## Public references

- [Public R30 source corrections and validation](https://github.com/NoahBPeterson/spore-decomp/pull/301)
- [Compiler and source-shape field guide](https://github.com/NoahBPeterson/spore-decomp/blob/ae8d59ab4aa4139501a255e9892d39e5e5f70d25/docs/codegen.md)

These are historical check reports, not a fresh reproduction. Private diagnostics and artifact attachments are not included.

To reproduce: check live ownership and current source; select the recorded compiler context; guard the exact source change; run the production, module and native ABI checks.

Search patterns: aligned-local, stack-frame, contact-collector
