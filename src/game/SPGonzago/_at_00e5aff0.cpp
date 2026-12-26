// Slice s00e5aff0 -- SPGonzago cell-game direction helper (float, cdecl).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <intrin.h>

extern "C" double __cdecl sin(double);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sin, sqrt)

// ---- globals ---------------------------------------------------------------
extern float g_16b3c28;                        // 0x016b3c28
extern float g_16b3c2c;                        // 0x016b3c2c
extern float g_16b3c30;                        // 0x016b3c30
extern float g_15a7c20;                        // 0x015a7c20 (half pi threshold)
extern float g_15a7c24;                        // 0x015a7c24 (half pi)

// @ 0x00e5aff0
void __cdecl FUN_00e5aff0(float* out, float angle)
{
    float* __restrict p = out;
    p[0] = g_16b3c28;
    p[1] = g_16b3c2c;
    p[2] = g_16b3c30;

    if (angle > g_15a7c20) {
        double s = sin((double)g_15a7c24 - angle);
        p[0] = (float)s;
        p[1] = (float)-sqrt(1.0 - s * s);
    } else {
        if (angle < -g_15a7c20) {
            double s = -sin((double)angle - g_15a7c24);
            p[0] = (float)s;
            p[1] = (float)-sqrt(1.0 - s * s);
        } else {
            double s = sin((double)angle);
            p[0] = (float)s;
            p[1] = (float)sqrt(1.0 - s * s);
        }
        p[2] = 0.0f;
    }
}
