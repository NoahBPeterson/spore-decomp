// src/game/SPEngine/_at_012e0000.cpp
// Object file: SPEngine/_at_012e0000.obj.
// Runtime initializers: technique/map name registrations, identity matrix and reciprocal-square-root
// globals.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <xmmintrin.h>

namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// Technique / map hash tables (written by the registrars).
extern unsigned int g_texStageRasterType[3];   // 0x016304c8 (SPGraphicsResourceFactory)
extern unsigned int g_texStageCreate[3];       // 0x016304d4 (SPGraphicsResourceFactory)
extern unsigned int DAT_01631058, DAT_0163105c, DAT_01631060, DAT_01631064;
extern unsigned int DAT_01631068, DAT_0163106c, DAT_01631070, DAT_01631074;
extern unsigned int DAT_01631078, DAT_0163107c;
extern unsigned int DAT_01633e34, DAT_01633e38, DAT_01633e3c, DAT_01633e40;
extern unsigned int gExpBasisTableId;   // 0x01633c90

// Identity-matrix globals, written as whole 16-byte SSE stores.
extern __m128 M1632c90, M1632ca0, M1632cb0, M1632cc0;

// Reciprocal-square-root globals and the shared scale constant.
extern "C" char g_1634100[];      // 0x01634100
extern float kConeZHC0;           // 0x016340e0
extern "C" char g_163411c[];      // 0x0163411c
extern "C" const float g_014853e0;  // 0x014853e0 (4.0f)
extern "C" double __cdecl sqrt(double);  // x87 fsqrt, inlined by /fp:fast
#pragma intrinsic(sqrt)

// @ 0x012e1190
void __cdecl Placeholder_RegisterMaps()
{
    g_texStageRasterType[0] = EA::Hash::FNV1_String8("PlaceholderSpecGlossMap", 0x811c9dc5, 1);
    g_texStageRasterType[1] = 0;
    g_texStageRasterType[2] = 0x40002700;
    g_texStageCreate[0] = EA::Hash::FNV1_String8("PlaceholderNormalMap", 0x811c9dc5, 1);
    g_texStageCreate[1] = 0;
    g_texStageCreate[2] = 0x40002700;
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
void FUN_012e3f70() { gExpBasisTableId = EA::Hash::FNV1_String8("ExpBasisTable", 0x811c9dc5, 1); }

// @ 0x012e45f0
void __cdecl SetRecipSqrt_2()
{
    *(float*)g_1634100 = (float)sqrt(1.0 / (double)(g_014853e0 * *(float*)g_163411c));
}

// @ 0x012e4930
void __cdecl SetRecipSqrt_3()
{
    kConeZHC0 = (float)sqrt(1.0 / (double)(g_014853e0 * *(float*)g_163411c));
}

// Globals this file owns
extern "C" char g_1634100[4] = {0};   // 0x01634100
extern "C" char g_163411c[4] = {0};   // 0x0163411c

// Globals this file owns
unsigned int DAT_01631058;   // 0x01631058
unsigned int DAT_0163105c;   // 0x0163105c
unsigned int DAT_01631060;   // 0x01631060
unsigned int DAT_01631064;   // 0x01631064
unsigned int DAT_01631068;   // 0x01631068
unsigned int DAT_0163106c;   // 0x0163106c
unsigned int DAT_01631070;   // 0x01631070
unsigned int DAT_01631074;   // 0x01631074
unsigned int DAT_01631078;   // 0x01631078
unsigned int DAT_0163107c;   // 0x0163107c
__m128 M1632c90;   // 0x01632c90
__m128 M1632ca0;   // 0x01632ca0
__m128 M1632cb0;   // 0x01632cb0
__m128 M1632cc0;   // 0x01632cc0
unsigned int gExpBasisTableId;     // 0x01633c90
unsigned int DAT_01633e34;   // 0x01633e34
unsigned int DAT_01633e38;   // 0x01633e38
unsigned int DAT_01633e3c;   // 0x01633e3c
unsigned int DAT_01633e40;   // 0x01633e40
