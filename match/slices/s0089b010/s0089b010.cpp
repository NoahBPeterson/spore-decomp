// Slice s0089b010: constructor of a large object with two sub-objects.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
//
// The three head pointers are cleared with one inline memset: that gives retail's fresh
// `xor eax,eax` and the three dword stores after m374. Under /arch:SSE2 the same memset becomes
// `pxor xmm0; movq` (8 bytes) plus a dword, and three separate `= 0` stores reuse ebx, so the
// row is /arch:SSE, not /arch:SSE2 (docs/codegen.md 20.1).
#include "types.h"
#include <string.h>
#pragma intrinsic(memset)

extern "C" float g_01485720;   // 0x01485720

struct SubA { char pad[0xe0]; void ctor(); };   // 0x0089a570 (at +0x14 of S89B010)
struct SubB { char pad[0x278]; void ctor(); };  // 0x008941d0 (at +0xf8 of S89B010)

struct S89B010 {
    void* p0;                       // +0x000
    void* p4;                       // +0x004
    void* p8;                       // +0x008
    int   m0C;                      // +0x00c
    int   m10;                      // +0x010
    SubA  a;                        // +0x014
    uint8_t mF4;                    // +0x0f4
    char  pad_f5[3];
    SubB  b;                        // +0x0f8
    uint8_t m370;                   // +0x370
    uint8_t m371;                   // +0x371
    char  pad_372[2];
    float m374;                     // +0x374
    uint8_t m378;                   // +0x378
    uint8_t m379;                   // +0x379
    uint8_t m37A;                   // +0x37a

    S89B010* ctor();
};


// @ 0x0089b010
S89B010* S89B010::ctor()
{
    m0C = 0x1e;
    m10 = 0;
    a.ctor();
    mF4 = 1;
    b.ctor();
    float f = g_01485720;
    m370 = 0;
    m378 = 0;
    m379 = 0;
    m37A = 0;
    m371 = 1;
    m374 = f;
    memset(&p0, 0, 3 * sizeof(void*));
    return this;
}
