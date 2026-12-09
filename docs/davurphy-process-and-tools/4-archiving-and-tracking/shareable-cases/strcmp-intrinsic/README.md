# VC7.1 string intrinsic replaces a manual comparison loop

Historical evidence only. Refresh ownership, baseline, compiler flags and native behavior before reuse.

Function: `0x0107f3d0` hkString::strCmp
Target build: unknown in the historical record
Source: match/slices/s0107e670/s0107e670.cpp
Compiler profile: vc71; flags: /vc71 /O2 /MD /Gy /TP
Outcome: match; verification: recorded_verified; cause confidence: confirmed.
Primary issue: compiler_intrinsic; secondary issues: none confirmed

## Symptom

A handwritten string comparison loop produces 100 bytes while the target has 65 bytes.

## Correction or unresolved finding

Call ::strcmp under the existing profile. The compiler already selects the required intrinsic lowering, so the source-local intrinsic pragma is unnecessary.

### After

```cpp
return ::strcmp(a, b);
```

## Applicability

- The function is the two-pointer static string comparison member shown in the public correction.
- Use the exact recorded VC7.1 flags and translation-unit context.

## Limits

- Other compiler packages and differently typed comparison loops require independent native checks.

## Controlled comparisons

- **fingerprint_match** — Replace only the loop with the strcmp call. The result matches all 65 bytes under the original flags.
- **no_match** — Add only the intrinsic pragma while retaining the loop. The loop remains 100 bytes.
- **fingerprint_match** — Combine the call and pragma. The result is the same 65 bytes as the call-only control.

## Public references

- [Public R30 source corrections and validation](https://github.com/NoahBPeterson/spore-decomp/pull/301)
- [Compiler and source-shape field guide](https://github.com/NoahBPeterson/spore-decomp/blob/ae8d59ab4aa4139501a255e9892d39e5e5f70d25/docs/codegen.md)

These are historical check reports, not a fresh reproduction. Private diagnostics and artifact attachments are not included.

To reproduce: check live ownership and current source; select the recorded compiler context; guard the exact source change; run the production, module and native ABI checks.

Search patterns: string-comparison, compiler-intrinsic, manual-loop
