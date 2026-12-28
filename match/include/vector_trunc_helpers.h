// vector_trunc_helpers.h -- three floats to three ints, truncating, as Spore's bake code inlines it (2026-12-28).
//
// Retail has this same sequence in two functions: 0x004f8f70 and 0x0053eba0. The operands are read through their
// addresses, and an x87 version that sets the rounding mode by hand sits behind a test that is always true. A C++ cast
// gives one cvttss2si at a time from a local copy, or a call to _ftol2, and never the fnstcw / fldcw half.
//
// Any __asm needs a maintainer's approval (AGENTS.md, Rules). Do not add to this file without one.
#ifndef MATCH_VECTOR_TRUNC_HELPERS_H
#define MATCH_VECTOR_TRUNC_HELPERS_H

// out[0..2] = (int)in[0..2]
__forceinline void TruncVector3ToInts(const float* in, int* out)
{
    unsigned short control, savedControl;
    if (1) {
        __asm {
            mov  ecx, in
            mov  edx, out
            cvttss2si eax, [ecx]
            mov  [edx], eax
            cvttss2si eax, [ecx + 4]
            mov  [edx + 4], eax
            cvttss2si eax, [ecx + 8]
            mov  [edx + 8], eax
        }
    } else {
        __asm {
            fnstcw control
            mov  ax, control
            mov  savedControl, ax
            or   ah, 0Ch
            mov  control, ax
            fldcw control
            mov  eax, in
            fld  dword ptr [eax + 8]
            fld  dword ptr [eax + 4]
            fld  dword ptr [eax]
            mov  eax, out
            fistp dword ptr [eax]
            fistp dword ptr [eax + 4]
            fistp dword ptr [eax + 8]
            fldcw savedControl
        }
    }
}

#endif  // MATCH_VECTOR_TRUNC_HELPERS_H
