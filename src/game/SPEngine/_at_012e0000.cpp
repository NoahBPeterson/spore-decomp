// src/game/SPEngine/_at_012e0000.cpp
// Object file: SPEngine/_at_012e0000.obj.
// Runtime initializers: technique/map name registrations, identity matrix and reciprocal-square-root
// globals.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <xmmintrin.h>

namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// Technique / map hash tables (written by the registrars).
extern unsigned int DAT_016304c8, DAT_016304cc, DAT_016304d0, DAT_016304d4;
extern unsigned int DAT_016304d8, DAT_016304dc;
extern unsigned int DAT_01631058, DAT_0163105c, DAT_01631060, DAT_01631064;
extern unsigned int DAT_01631068, DAT_0163106c, DAT_01631070, DAT_01631074;
extern unsigned int DAT_01631078, DAT_0163107c;
extern unsigned int DAT_01633e34, DAT_01633e38, DAT_01633e3c, DAT_01633e40;
extern unsigned int g_01633c90;   // 0x01633c90

// Identity-matrix globals, written as whole 16-byte SSE stores.
extern __m128 M1632c90, M1632ca0, M1632cb0, M1632cc0;

// Reciprocal-square-root globals and the shared scale constant.
extern "C" char g_1634100[];      // 0x01634100
extern "C" char g_16340e0[];      // 0x016340e0
extern "C" char g_163411c[];      // 0x0163411c
extern float DAT_014853e0;        // 0x014853e0
extern "C" double __cdecl sqrt(double);  // x87 fsqrt, inlined by /fp:fast
#pragma intrinsic(sqrt)

// @ 0x012e1190
void __cdecl Placeholder_RegisterMaps()
{
    DAT_016304c8 = EA::Hash::FNV1_String8("PlaceholderSpecGlossMap", 0x811c9dc5, 1);
    DAT_016304cc = 0;
    DAT_016304d0 = 0x40002700;
    DAT_016304d4 = EA::Hash::FNV1_String8("PlaceholderNormalMap", 0x811c9dc5, 1);
    DAT_016304d8 = 0;
    DAT_016304dc = 0x40002700;
}

// @ 0x012e2af0
void __cdecl Screen_RegisterTechniques()
{
    DAT_01631058 = EA::Hash::FNV1_String8("ScreenAdditive", 0x811c9dc5, 1);
    DAT_0163105c = EA::Hash::FNV1_String8("ScreenBlend", 0x811c9dc5, 1);
    DAT_01631060 = EA::Hash::FNV1_String8("ScreenTint", 0x811c9dc5, 1);
    DAT_01631064 = EA::Hash::FNV1_String8("ScreenBrighten", 0x811c9dc5, 1);
    DAT_01631068 = EA::Hash::FNV1_String8("ScreenSkyBox", 0x811c9dc5, 1);
    DAT_0163106c = EA::Hash::FNV1_String8("ScreenBackground", 0x811c9dc5, 1);
    DAT_01631070 = EA::Hash::FNV1_String8("ScreenAdditiveTexture", 0x811c9dc5, 1);
    DAT_01631074 = EA::Hash::FNV1_String8("ScreenBlendTexture", 0x811c9dc5, 1);
    DAT_01631078 = EA::Hash::FNV1_String8("ScreenTintTexture", 0x811c9dc5, 1);
    DAT_0163107c = EA::Hash::FNV1_String8("ScreenBrightenTexture", 0x811c9dc5, 1);
}

// @ 0x012e3860
void __cdecl SetIdentityMatrix()
{
    M1632c90 = _mm_set_ps(1.0f, 0.0f, 0.0f, 1.0f);
    M1632ca0 = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    M1632cb0 = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    M1632cc0 = _mm_set_ps(0.0f, 0.0f, 0.0f, 0.0f);
}

// @ 0x012e3f10
void __cdecl BuildBasis_RegisterTechniques()
{
    DAT_01633e34 = EA::Hash::FNV1_String8("BuildBasis_0_0", 0x811c9dc5, 1);
    DAT_01633e38 = EA::Hash::FNV1_String8("BuildBasis_0_1", 0x811c9dc5, 1);
    DAT_01633e3c = EA::Hash::FNV1_String8("BuildBasis_1_0", 0x811c9dc5, 1);
    DAT_01633e40 = EA::Hash::FNV1_String8("BuildBasis_1_1", 0x811c9dc5, 1);
}

// @ 0x012e3f70
void FUN_012e3f70() { g_01633c90 = EA::Hash::FNV1_String8("ExpBasisTable", 0x811c9dc5, 1); }

// @ 0x012e45f0
void __cdecl SetRecipSqrt_2()
{
    *(float*)g_1634100 = (float)sqrt(1.0 / (double)(*(float*)g_163411c * DAT_014853e0));
}

// @ 0x012e4930
void __cdecl SetRecipSqrt_3()
{
    *(float*)g_16340e0 = (float)sqrt(1.0 / (double)(*(float*)g_163411c * DAT_014853e0));
}
