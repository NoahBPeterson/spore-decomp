// Slice 0x004F7660..0x004F85AE: unoptimized module (/Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast, no EH).
// What is left here: CPU SIMD level detection (inline asm). The rest is in src/game/SPBake/_at_004f7800.cpp.
#include "types.h"
#include <intrin.h>

extern int g_SimdLevel;                                // 0x0150CAA0, initially -1
extern int g_SimdFlags;                                // 0x015DB058
extern unsigned char g_FxsaveArea[512];                // 0x015DB390

// @ 0x004F8120
int GetSimdLevel()
{
    if (g_SimdLevel >= 0)
        return g_SimdLevel;
    g_SimdFlags = 0;
    g_SimdLevel = 0;
    register int featuresEdx;
    __asm { mov eax, 1
        cpuid
        mov featuresEdx, edx }
    if (featuresEdx & 0x2000000) {          // SSE2
        g_SimdLevel = 1;
        if (featuresEdx & 0x4000000) {      // SSE3
            g_SimdLevel = 2;
            if (featuresEdx & 0x1000000) {  // SSE
                __asm { fxsave [g_FxsaveArea] }
                if (*(uint32_t*)(g_FxsaveArea + 0x1C) & 0x40)
                    g_SimdFlags = 0x40;
            }
        }
    }
    return g_SimdLevel;
}
