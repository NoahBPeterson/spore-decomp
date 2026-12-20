// src/game/SPMovie/_at_00fd0000.cpp -- VP6 / JPEG decoder kernels migrated from
// match/slices/s00fcfe60, s00fd0d20, s00fd1c60 and s00fd2a30.  Function bodies keep
// the slice's code; each keeps its '// @ 0xVA' marker.
#include "types.h"
#include <string.h>
#include <stdlib.h>
#include <crtdefs.h>
#undef _CRT_ALIGN
#define _CRT_ALIGN(x)
#include <intrin.h>
#include <mmintrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma function(memset)

extern "C" __declspec(dllimport) void* __cdecl malloc(size_t);
extern "C" __declspec(dllimport) void  __cdecl free(void*);

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef signed char    s8;
typedef short          s16;

// ==================================================================== VM context
struct Vp6Ctx
{
    u32  pad00[2];              // +0x00
    u8*  mRowDest;              // +0x08  destination row used by the block writers
    u8*  mRowSrcA;              // +0x0c  first source row (0x84/0x94/0xa4/0xb4)
    u8*  mRowSrcB;              // +0x10  second source row (0xdc/0xe4/0xec)
    u32  mLastToken;            // +0x14
    u32  mFiltA;                // +0x18
    u32  mFiltB;                // +0x1c
    u32  mFiltC;                // +0x20
    u32  mFiltD;                // +0x24
    u32  mPredA;                // +0x28
    u32  mPredB;                // +0x2c
    u16  mEdges30[8];           // +0x30 (2 shorts per slot, 4 slots)
    u16  mEdge3c[2];            // +0x3c
    u16  mEdge40[2];            // +0x40
    u16  mEdge44[2];            // +0x44
    u16  mEdge48[2];            // +0x48
    u16  mEdge4c[2];            // +0x4c
    u16  mEdge54[2];            // +0x54
    u16  mEdge58[2];            // +0x58
    u32  pad5c[(0x60 - 0x5c) / 4];   // +0x5c
    u32  mStride60;             // +0x60
    u32  pad64;                 // +0x64
    u32  mRowOff68;             // +0x68
    u32  mStride6c;             // +0x6c
    u32  mFlags70;              // +0x70
    u32  mMvSize74;             // +0x74
    u32  mMvSize78;             // +0x78
    u32  mFiltIndex7c;          // +0x7c
    u32  mCurFilter80;          // +0x80 (pointer value, compared to 0)
    u32  pad84[(0xc4 - 0x84) / 4];   // +0x84 .. +0xc3 (four 16-byte predictor rows)
    u32  mPredBaseC4;           // +0xc4
    u32  mPredBaseC8;           // +0xc8
    u32  mPredBaseCC;           // +0xcc
    u32  padd0[(0x158 - 0xd0) / 4];  // +0xd0
    u32  mWidth158;             // +0x158
    u32  mWidth15c;             // +0x15c
    u32  mSpans160;             // +0x160
    u32  pad164[(0x194 - 0x164) / 4];// +0x164
    u32  mUOff194;              // +0x194
    u32  mVOff198;              // +0x198
    u32  mPrevOff19c;           // +0x19c
    u32  mTokens1a0;            // +0x1a0
    u32  pad1a4[2];             // +0x1a4
    u32  mStride1ac;            // +0x1ac
    u32  pad1b0[(0x330 - 0x1b0) / 4];// +0x1b0
    u8   mQuant330;             // +0x330
    u8   pad331[(0x350 - 0x331)];
    u32  mCoeff350;             // +0x350
    u32  mRows358;              // +0x358
    u8   pad35c[(0x3b62 - 0x35c)];
    u8   mDecode3b62;           // +0x3b62
};

// Callees and tables used by the reconstruction driver and the pixel filters.
u32 FUN_00fcf600(Vp6Ctx* c);
u32 FUN_00fcf660(Vp6Ctx* c, u32 prev, u32 tok);
void FUN_00fcf770(Vp6Ctx* c, void* out, int n);
void FUN_00fcf9a0(Vp6Ctx* c, int plane, u32 x, int n, void* out);
void FUN_00fcfc70(Vp6Ctx* c, int plane, u32 x, int n);
u32 FUN_00fcf130(void* pred, u8 q);
extern int FUN_00fcf130(int, int);
extern int FUN_00fcef80(int);
void FUN_00fcfe60(Vp6Ctx* c, int x, int y);
extern "C" u16 g_vp6Bias5b3040[4];       // 0x015b3040  (paddsw bias, MMX)
extern "C" u16 g_vp6Bias5b3350[8];       // 0x015b3350  (SSE bias)

// @ 0x00fd0120
void FUN_00fd0120(Vp6Ctx* c, int x, u32 y)
{
    u32 yy = y;
    if (c->mSpans160 == 0) {
        c->mCurFilter80 = 0;
    } else {
        u8 q = c->mQuant330;
        if (3 < y) {
            if (c->mCurFilter80 == 0) q = (u8)(q + (u8)((int)(0x100 - (u32)q) >> 1));
            else                      q = (u8)(q - (q >> 1));
        }
        c->mCurFilter80 = FUN_00fcf130((u8*)c + 0x10c, q);
    }
    if (c->mDecode3b62 == 0) c->mLastToken = 1;
    else                     FUN_00fcfe60(c, x, (int)y);

    u32 w = c->mWidth158;
    u32 step;
    if (c->mCurFilter80 == 0) { step = 8; c->mStride6c = w; }
    else                      { step = 1; c->mStride6c = w * 2; }

    c->mRowSrcB  = (u8*)c + 0xdc;
    c->mStride60 = x * 0x10;
    c->mFlags70  = 0;
    u32 xo = yy * 0x10;
    u32 base = x * 0x10 * w + c->mUOff194 + xo;
    c->mRowOff68 = base;
    c->mFiltIndex7c = w;
    u32 yo = yy * 0x20;
    c->mMvSize74 = 2;
    c->mMvSize78 = 3;
    c->pad64     = xo;
    c->mRowDest  = (u8*)(c->mPredBaseC4 + yo);
    c->mRowSrcA  = (u8*)c + 0x84;
    FUN_00fcfc70(c, x, yy, 0);
    c->mRowOff68 += 8;
    c->pad64     += 8;
    c->mRowDest   = (u8*)(c->mPredBaseC4 + 0x10 + yo);
    c->mRowSrcA   = (u8*)c + 0x84;
    FUN_00fcfc70(c, x, yy, 1);
    c->pad64     -= 8;
    c->mStride60 += step;
    c->mRowOff68  = c->mWidth158 * step + base;
    c->mRowDest   = (u8*)(c->mPredBaseC4 + yo);
    c->mRowSrcA   = (u8*)c + 0x94;
    FUN_00fcfc70(c, x, yy, 2);
    c->mRowOff68 += 8;
    c->pad64     += 8;
    c->mRowDest   = (u8*)(c->mPredBaseC4 + 0x10 + yo);
    c->mRowSrcA   = (u8*)c + 0x94;
    FUN_00fcfc70(c, x, yy, 3);

    u32 w2 = c->mWidth15c;
    c->mFiltIndex7c = w2;
    c->mStride60    = x * 8;
    c->mStride6c    = w2;
    c->pad64        = yy * 8;
    c->mRowOff68    = x * 8 * w2 + c->mVOff198 + yy * 8;
    c->mMvSize74    = 3;
    c->mMvSize78    = 7;
    c->mRowDest     = (u8*)(c->mPredBaseC8 + xo);
    c->mRowSrcA     = (u8*)c + 0xa4;
    c->mRowSrcB     = (u8*)c + 0xe4;
    c->mFlags70     = 1;
    FUN_00fcfc70(c, x, yy, 4);
    c->mRowOff68 = c->mWidth15c * c->mStride60 + c->mPrevOff19c + c->pad64;
    c->mRowDest  = (u8*)(c->mPredBaseCC + xo);
    c->mRowSrcA  = (u8*)c + 0xb4;
    c->mRowSrcB  = (u8*)c + 0xec;
    c->mFlags70  = 2;
    FUN_00fcfc70(c, x, yy, 5);
}

// @ 0x00fd0390
void FUN_00fd0390(u32* out)
{
    // The retail body snapshots rdtsc after a cpuid serialisation; the value itself is the only
    // observable and depends on the machine, so the equivalent C is a timestamp read.
    int regs[4];
    __cpuid(regs, 0);
    *out = (u32)__rdtsc();
}

// The pixel filters below reproduce the hand-written MMX/SSE kernels with the matching intrinsics.

// @ 0x00fd0410 -- 4-tap horizontal MMX filter (taps at -1, 0, +1, +4), 4 pixels per row.
void FUN_00fd0410(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    __m64 k1 = *(__m64*)k;
    __m64 k2 = *(__m64*)(k + 8);
    __m64 k6 = *(__m64*)(k + 16);
    __m64 k7 = *(__m64*)(k + 24);
    __m64 zero = _mm_setzero_si64();
    const u8* s = src - 1;
    for (int r = 0; r < rows; ++r, s += srcStride, dst += dstStride) {
        __m64 a = *(__m64*)s;
        __m64 b = a;
        a = _mm_unpacklo_pi8(a, zero);
        a = _mm_mullo_pi16(a, k1);
        b = _mm_srli_si64(b, 0x18);
        __m64 c = _mm_unpacklo_pi8(b, zero);
        c = _mm_mullo_pi16(c, k7);
        a = _mm_adds_pi16(a, c);
        __m64 d = *(__m64*)(s + 1);
        __m64 e = _mm_unpacklo_pi8(d, zero);
        e = _mm_mullo_pi16(e, k2);
        a = _mm_adds_pi16(a, e);
        d = _mm_srli_si64(d, 8);
        d = _mm_unpacklo_pi8(d, zero);
        d = _mm_mullo_pi16(d, k6);
        a = _mm_adds_pi16(a, d);
        a = _mm_adds_pi16(a, *(__m64*)g_vp6Bias5b3040);
        a = _mm_srai_pi16(a, 7);
        a = _mm_packs_pu16(a, zero);
        *(int*)dst = _mm_cvtsi64_si32(a);
    }
    _mm_empty();
}

// @ 0x00fd04f0 -- 4-tap vertical MMX filter (rows at -stride..+2*stride), 4 pixels per row.
void FUN_00fd04f0(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    __m64 k1 = *(__m64*)k;
    __m64 k2 = *(__m64*)(k + 8);
    __m64 k6 = *(__m64*)(k + 16);
    __m64 k7 = *(__m64*)(k + 24);
    __m64 zero = _mm_setzero_si64();
    int stride = srcStride;
    const u8* s = src - stride;
    for (int r = 0; r < rows; ++r, dst += dstStride) {
        __m64 a = _mm_unpacklo_pi8(*(__m64*)s, zero);
        a = _mm_mullo_pi16(a, k1);
        s += stride;
        __m64 b = _mm_unpacklo_pi8(*(__m64*)(s + stride * 2), zero);
        b = _mm_mullo_pi16(b, k7);
        a = _mm_adds_pi16(a, b);
        b = _mm_unpacklo_pi8(*(__m64*)s, zero);
        b = _mm_mullo_pi16(b, k2);
        a = _mm_adds_pi16(a, b);
        b = _mm_unpacklo_pi8(*(__m64*)(s + stride), zero);
        b = _mm_mullo_pi16(b, k6);
        a = _mm_adds_pi16(a, b);
        a = _mm_adds_pi16(a, *(__m64*)g_vp6Bias5b3040);
        a = _mm_srai_pi16(a, 7);
        a = _mm_packs_pu16(a, zero);
        *(int*)dst = _mm_cvtsi64_si32(a);
        s += stride;
    }
    _mm_empty();
}

// @ 0x00fd05c0 -- 2-tap horizontal MMX filter, two 4-pixel groups per row.
void FUN_00fd05c0(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    __m64 k1 = *(__m64*)k;
    __m64 k2 = *(__m64*)(k + 8);
    __m64 zero = _mm_setzero_si64();
    for (int r = 0; r < rows; ++r, src += srcStride, dst += dstStride) {
        __m64 a = *(__m64*)src;
        __m64 b = a;
        a = _mm_unpacklo_pi8(a, zero);
        a = _mm_mullo_pi16(a, k1);
        b = _mm_srli_si64(b, 8);
        b = _mm_unpacklo_pi8(b, zero);
        b = _mm_mullo_pi16(b, k2);
        a = _mm_add_pi16(a, b);
        a = _mm_add_pi16(a, *(__m64*)g_vp6Bias5b3040);
        a = _mm_srai_pi16(a, 7);
        a = _mm_packs_pu16(a, zero);
        *(int*)dst = _mm_cvtsi64_si32(a);
        __m64 c = *(__m64*)(src + 4);
        __m64 d = c;
        c = _mm_unpacklo_pi8(c, zero);
        c = _mm_mullo_pi16(c, k1);
        d = _mm_srli_si64(d, 8);
        d = _mm_unpacklo_pi8(d, zero);
        d = _mm_mullo_pi16(d, k2);
        c = _mm_add_pi16(c, d);
        c = _mm_add_pi16(c, *(__m64*)g_vp6Bias5b3040);
        c = _mm_srai_pi16(c, 7);
        c = _mm_packs_pu16(c, zero);
        *(int*)(dst + 4) = _mm_cvtsi64_si32(c);
    }
    _mm_empty();
}

// @ 0x00fd0650 -- 2-tap MMX pair filter: two 4-pixel groups per row (horizontal, second row).
void FUN_00fd0650(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    __m64 k1 = *(__m64*)k;
    __m64 k2 = *(__m64*)(k + 8);
    __m64 zero = _mm_setzero_si64();
    for (int r = 0; r < rows; ++r, src += srcStride, dst += dstStride) {
        __m64 a = _mm_unpacklo_pi8(*(__m64*)src, zero);
        a = _mm_mullo_pi16(a, k1);
        __m64 b = _mm_unpacklo_pi8(*(__m64*)(src + srcStride), zero);
        b = _mm_mullo_pi16(b, k2);
        a = _mm_add_pi16(a, b);
        a = _mm_add_pi16(a, *(__m64*)g_vp6Bias5b3040);
        a = _mm_srai_pi16(a, 7);
        a = _mm_packs_pu16(a, zero);
        *(int*)dst = _mm_cvtsi64_si32(a);
        __m64 c = _mm_unpacklo_pi8(*(__m64*)(src + 4), zero);
        c = _mm_mullo_pi16(c, k1);
        __m64 d = _mm_unpacklo_pi8(*(__m64*)(src + srcStride + 4), zero);
        d = _mm_mullo_pi16(d, k2);
        c = _mm_add_pi16(c, d);
        c = _mm_add_pi16(c, *(__m64*)g_vp6Bias5b3040);
        c = _mm_srai_pi16(c, 7);
        c = _mm_packs_pu16(c, zero);
        *(int*)(dst + 4) = _mm_cvtsi64_si32(c);
    }
    _mm_empty();
}

// @ 0x00fd06d0 -- 2-tap MMX horizontal filter, 8 pixels per iteration using punpckhbw.
void FUN_00fd06d0(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    __m64 k1 = *(__m64*)k;
    __m64 k2 = *(__m64*)(k + 8);
    __m64 zero = _mm_setzero_si64();
    u8* dstEnd = dst + 0x40;
    const u8* s = src;
    int stride = srcStride;
    do {
        __m64 a = *(__m64*)s;
        __m64 b = a;
        a = _mm_unpacklo_pi8(a, zero);
        b = _mm_unpackhi_pi8(b, zero);
        a = _mm_mullo_pi16(a, k1);
        b = _mm_mullo_pi16(b, k1);
        __m64 c = *(__m64*)(s + 1);
        __m64 d = c;
        c = _mm_unpacklo_pi8(c, zero);
        d = _mm_unpackhi_pi8(d, zero);
        c = _mm_mullo_pi16(c, k2);
        d = _mm_mullo_pi16(d, k2);
        a = _mm_add_pi16(a, c);
        b = _mm_add_pi16(b, d);
        a = _mm_add_pi16(a, *(__m64*)g_vp6Bias5b3040);
        a = _mm_srai_pi16(a, 7);
        b = _mm_add_pi16(b, *(__m64*)g_vp6Bias5b3040);
        b = _mm_srai_pi16(b, 7);
        __m64 ab = _mm_packs_pu16(a, b);
        *(__m64*)dst = ab;
        s += stride;
        dst += 8;
    } while (dst != dstEnd);
    _mm_empty();
}

struct FilterScratch {
    u8 leadingRow[8];
    u8 pixels[248];
};

// @ 0x00fd07d0 -- two-pass expander: horizontal 4-tap then vertical 4-tap.
void FUN_00fd07d0(int src, int dst, int srcStride, int horizontalKernel, int verticalKernel, int, int)
{
    FilterScratch tmp;
    FUN_00fd0410((const u8*)(src - srcStride), reinterpret_cast<u8*>(&tmp), srcStride, 1, 0xb, 8, (const s16*)horizontalKernel);
    FUN_00fd04f0(tmp.pixels, (u8*)dst, 8, 8, 8, 8, (const s16*)verticalKernel);
}

// @ 0x00fd0a00 -- 4-tap SSE horizontal filter, one 8-pixel group per row.
void FUN_00fd0a00(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    const __m128i* kp = (const __m128i*)k;
    __m128i zero = _mm_setzero_si128();
    const u8* s = src - 1;
    int cnt = rows;
    do {
        __m128i a = _mm_loadu_si128((const __m128i*)s);
        __m128i b = a;
        a = _mm_unpacklo_epi8(a, zero);
        a = _mm_mullo_epi16(a, _mm_load_si128(kp));
        b = _mm_srli_si128(b, 3);
        b = _mm_unpacklo_epi8(b, zero);
        b = _mm_mullo_epi16(b, _mm_load_si128(kp + 3));
        a = _mm_adds_epi16(a, b);
        __m128i d = _mm_loadu_si128((const __m128i*)(s + 1));
        __m128i e = _mm_unpacklo_epi8(d, zero);
        e = _mm_mullo_epi16(e, _mm_load_si128(kp + 1));
        a = _mm_adds_epi16(a, e);
        d = _mm_srli_si128(d, 1);
        d = _mm_unpacklo_epi8(d, zero);
        d = _mm_mullo_epi16(d, _mm_load_si128(kp + 2));
        a = _mm_adds_epi16(a, d);
        a = _mm_adds_epi16(a, _mm_load_si128((const __m128i*)g_vp6Bias5b3350));
        a = _mm_srai_epi16(a, 7);
        a = _mm_packus_epi16(a, zero);
        *(__m64*)dst = _mm_movepi64_pi64(a);
        s += srcStride;
        dst += dstStride;
    } while (--cnt);
    _mm_empty();
}

// @ 0x00fd0aa0 -- 4-tap SSE vertical filter, one 8-pixel group per row.
void FUN_00fd0aa0(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    const __m128i* kp = (const __m128i*)k;
    __m128i zero = _mm_setzero_si128();
    int stride = srcStride;
    const u8* s = src - stride;
    int cnt = rows;
    do {
        __m128i a = _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i*)s), zero);
        a = _mm_mullo_epi16(a, _mm_load_si128(kp));
        s += stride;
        __m128i b = _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i*)(s + stride * 2)), zero);
        b = _mm_mullo_epi16(b, _mm_load_si128(kp + 3));
        a = _mm_adds_epi16(a, b);
        b = _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i*)s), zero);
        b = _mm_mullo_epi16(b, _mm_load_si128(kp + 1));
        a = _mm_adds_epi16(a, b);
        b = _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i*)(s + stride)), zero);
        b = _mm_mullo_epi16(b, _mm_load_si128(kp + 2));
        a = _mm_adds_epi16(a, b);
        a = _mm_adds_epi16(a, _mm_load_si128((const __m128i*)g_vp6Bias5b3350));
        a = _mm_srai_epi16(a, 7);
        a = _mm_packus_epi16(a, zero);
        *(__m64*)dst = _mm_movepi64_pi64(a);
        s += stride;
        dst += dstStride;
    } while (--cnt);
    _mm_empty();
}

// @ 0x00fd0b40 -- two-pass SSE filter: 2-tap horizontal pass over each source row, then a 2-tap vertical pass
// over the previous and the current row's results; eight 16-byte output rows.
void FUN_00fd0b40(const u8* src, u8* dst, int srcStride, const s16* k, const s16* kv)
{
    const __m128i k0 = _mm_load_si128((const __m128i*)k);
    const __m128i k1 = _mm_load_si128((const __m128i*)k + 1);
    const __m128i zero = _mm_setzero_si128();
    u8* const dstEnd = dst + 0x80;

    __m128i row = _mm_loadu_si128((const __m128i*)src);
    __m128i next = _mm_srli_si128(row, 1);
    __m128i prev = _mm_add_epi16(_mm_mullo_epi16(_mm_unpacklo_epi8(row, zero), k0),
                                 _mm_mullo_epi16(_mm_unpacklo_epi8(next, zero), k1));
    prev = _mm_srai_epi16(_mm_add_epi16(prev, _mm_load_si128((const __m128i*)g_vp6Bias5b3350)), 7);
    src += srcStride;
    do {
        __m128i p = _mm_mullo_epi16(prev, _mm_load_si128((const __m128i*)kv));
        row = _mm_loadu_si128((const __m128i*)src);
        next = _mm_srli_si128(row, 1);
        __m128i cur = _mm_add_epi16(_mm_mullo_epi16(_mm_unpacklo_epi8(row, zero), k0),
                                    _mm_mullo_epi16(_mm_unpacklo_epi8(next, zero), k1));
        cur = _mm_srai_epi16(_mm_add_epi16(cur, _mm_load_si128((const __m128i*)g_vp6Bias5b3350)), 7);
        prev = cur;
        __m128i out = _mm_add_epi16(p, _mm_mullo_epi16(cur, _mm_load_si128((const __m128i*)kv + 1)));
        out = _mm_srai_epi16(_mm_add_epi16(out, _mm_load_si128((const __m128i*)g_vp6Bias5b3350)), 7);
        _mm_storeu_si128((__m128i*)dst, out);
        src += srcStride;
        dst += 0x10;
    } while (dst != dstEnd);
}

// @ 0x00fd0c00 -- 2-tap SSE horizontal filter, 16 pixels per row.
void FUN_00fd0c00(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    const __m128i* kp = (const __m128i*)k;
    int cnt = rows;
    do {
        __m128i a = _mm_loadu_si128((const __m128i*)src);
        __m128i b = a;
        a = _mm_unpacklo_epi8(a, _mm_setzero_si128());
        a = _mm_mullo_epi16(a, _mm_load_si128(kp));
        b = _mm_srli_si128(b, 1);
        b = _mm_unpacklo_epi8(b, _mm_setzero_si128());
        b = _mm_mullo_epi16(b, _mm_load_si128(kp + 1));
        a = _mm_add_epi16(a, b);
        a = _mm_add_epi16(a, _mm_load_si128((const __m128i*)g_vp6Bias5b3350));
        a = _mm_srai_epi16(a, 7);
        _mm_storeu_si128((__m128i*)dst, a);
        src += srcStride;
        dst += dstStride;
    } while (--cnt);
}

// @ 0x00fd0c60 -- SSE 16-pixel vertical pair filter.
void FUN_00fd0c60(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    const __m128i* kp = (const __m128i*)k;
    __m128i zero = _mm_setzero_si128();
    int stride = srcStride;
    int cnt = rows;
    do {
        __m128i a = _mm_loadu_si128((const __m128i*)src);
        __m128i v = _mm_mullo_epi16(_mm_unpacklo_epi8(a, zero), _mm_load_si128(kp));
        __m128i t = _mm_loadu_si128((const __m128i*)(src + stride));
        v = _mm_add_epi16(v, _mm_mullo_epi16(_mm_unpacklo_epi8(t, zero), _mm_load_si128(kp + 1)));
        v = _mm_add_epi16(v, _mm_load_si128((const __m128i*)g_vp6Bias5b3350));
        v = _mm_srai_epi16(v, 7);
        _mm_storeu_si128((__m128i*)dst, v);
        src += stride;
        dst += dstStride;
    } while (--cnt);
}

// @ 0x00fd0cc0 -- two-pass expander: horizontal 4-tap then vertical 4-tap (SSE variant).
void FUN_00fd0cc0(int src, int dst, int srcStride, int horizontalKernel, const s16* verticalKernel, int, int)
{
    FilterScratch tmp;
    FUN_00fd0a00((const u8*)(src - srcStride), reinterpret_cast<u8*>(&tmp), srcStride, 1, 0xb, 8, (const s16*)horizontalKernel);
    FUN_00fd0aa0(tmp.pixels, (u8*)dst, 8, 8, 8, 8, verticalKernel);
}

// ==================================================================== IDCT helpers
#define G_IDCT_TABLE ((__m64*)0x016d91a0)  // runtime IDCT constants; entries 4..11 used
#define K(i) G_IDCT_TABLE[i]

template <bool kFinal>
static __forceinline void Idct1D(const __m64& x0, const __m64& x1, const __m64& x2, const __m64& x3,
                                  const __m64& x4, const __m64& x5, const __m64& x6, const __m64& x7,
                                  __m64* y)
{
    // odd part
    __m64 a6 = _mm_add_pi16(_mm_mulhi_pi16(x6, K(6)), x6);
    __m64 a3 = _mm_add_pi16(_mm_mulhi_pi16(K(6), x3), x3);
    __m64 b6 = _mm_add_pi16(x6, _mm_mulhi_pi16(K(8), x6));
    __m64 b3 = _mm_add_pi16(x3, _mm_mulhi_pi16(K(8), x3));
    __m64 s10 = _mm_adds_pi16(a6, b3);
    __m64 s12 = _mm_subs_pi16(a3, b6);

    __m64 a2 = _mm_add_pi16(_mm_mulhi_pi16(K(4), x2), x2);
    __m64 a7 = _mm_add_pi16(_mm_mulhi_pi16(K(4), x7), x7);
    __m64 m2 = _mm_mulhi_pi16(x2, K(10));
    __m64 m7 = _mm_mulhi_pi16(K(10), x7);
    __m64 s18 = _mm_subs_pi16(m2, a7);
    __m64 s19 = _mm_adds_pi16(a2, m7);
    __m64 s20 = _mm_subs_pi16(s19, s10);

    __m64 a4 = _mm_add_pi16(_mm_mulhi_pi16(x4, K(5)), x4);
    __m64 a5 = _mm_add_pi16(_mm_mulhi_pi16(x5, K(5)), x5);
    __m64 m4 = _mm_mulhi_pi16(x4, K(9));
    __m64 m5 = _mm_mulhi_pi16(x5, K(9));
    __m64 s31 = _mm_subs_pi16(m4, a5);
    __m64 s33 = _mm_adds_pi16(m5, a4);

    __m64 s25 = _mm_adds_pi16(_mm_adds_pi16(s10, s10), s20);
    __m64 s26 = _mm_subs_pi16(s18, s12);
    __m64 s30 = _mm_adds_pi16(_mm_adds_pi16(s12, s12), s26);
    __m64 a26 = _mm_add_pi16(s26, _mm_mulhi_pi16(s26, K(7)));
    __m64 s36 = _mm_subs_pi16(a26, s31);
    __m64 a20 = _mm_add_pi16(s20, _mm_mulhi_pi16(s20, K(7)));

    // even part
    __m64 s38 = _mm_subs_pi16(x0, x1);
    __m64 m38 = _mm_mulhi_pi16(s38, K(7));
    __m64 s42 = _mm_adds_pi16(_mm_adds_pi16(x1, x1), s38);
    __m64 s43 = _mm_adds_pi16(_mm_adds_pi16(s31, s31), s36);
    __m64 s45 = _mm_adds_pi16(m38, s38);
    __m64 s46 = _mm_subs_pi16(s45, a20);
    __m64 s48 = _mm_adds_pi16(_mm_adds_pi16(a20, a20), s46);
    __m64 a42 = _mm_add_pi16(_mm_mulhi_pi16(K(7), s42), s42);

    // butterflies (difference d = a - b, sum s = 2 * b + d)
    __m64 d50 = _mm_subs_pi16(s48, s43);
    __m64 d51 = _mm_subs_pi16(a42, s33);
    __m64 sum55 = _mm_adds_pi16(_mm_adds_pi16(s33, s33), d51);
    __m64 d56 = _mm_subs_pi16(d51, s30);
    __m64 d58 = _mm_subs_pi16(s46, s36);
    __m64 d62 = _mm_subs_pi16(sum55, s25);
    if (kFinal) {
        d50 = _mm_adds_pi16(d50, K(11));
        d56 = _mm_adds_pi16(d56, K(11));
        d58 = _mm_adds_pi16(d58, K(11));
        d62 = _mm_adds_pi16(d62, K(11));
    }
    __m64 sum54 = _mm_adds_pi16(_mm_adds_pi16(s43, s43), d50);
    __m64 sum60 = _mm_adds_pi16(_mm_adds_pi16(s30, s30), d56);
    __m64 sum61 = _mm_adds_pi16(_mm_adds_pi16(s36, s36), d58);
    __m64 sum64 = _mm_adds_pi16(_mm_adds_pi16(s25, s25), d62);
    if (kFinal) {
        d50 = _mm_srai_pi16(d50, 4);
        sum54 = _mm_srai_pi16(sum54, 4);
        d56 = _mm_srai_pi16(d56, 4);
        sum60 = _mm_srai_pi16(sum60, 4);
        d58 = _mm_srai_pi16(d58, 4);
        sum61 = _mm_srai_pi16(sum61, 4);
        d62 = _mm_srai_pi16(d62, 4);
        sum64 = _mm_srai_pi16(sum64, 4);
    }
    y[0] = sum64;
    y[1] = d56;
    y[2] = sum54;
    y[3] = sum61;
    y[4] = d50;
    y[5] = d58;
    y[6] = sum60;
    y[7] = d62;
}

static __forceinline void ColumnPass(__m64* p)
{
    __m64 y[8];
    Idct1D<false>(p[0], p[1], p[2], p[3], p[4], p[5], p[6], p[7], y);

    __m64 lo13 = _mm_unpacklo_pi16(y[1], y[3]);
    __m64 hi13 = _mm_unpackhi_pi16(y[1], y[3]);
    __m64 lo57 = _mm_unpacklo_pi16(y[5], y[7]);
    __m64 hi57 = _mm_unpackhi_pi16(y[5], y[7]);
    p[1] = _mm_unpacklo_pi32(lo13, lo57);
    p[3] = _mm_unpackhi_pi32(lo13, lo57);
    p[7] = _mm_unpackhi_pi32(hi13, hi57);
    p[5] = _mm_unpacklo_pi32(hi13, hi57);

    __m64 lo02 = _mm_unpacklo_pi16(y[0], y[2]);
    __m64 hi02 = _mm_unpackhi_pi16(y[0], y[2]);
    __m64 lo46 = _mm_unpacklo_pi16(y[4], y[6]);
    __m64 hi46 = _mm_unpackhi_pi16(y[4], y[6]);
    p[0] = _mm_unpacklo_pi32(lo02, lo46);
    p[2] = _mm_unpackhi_pi32(lo02, lo46);
    p[6] = _mm_unpackhi_pi32(hi02, hi46);
    p[4] = _mm_unpacklo_pi32(hi02, hi46);
}

static __forceinline void RowPass(__m64* p)
{
    __m64 y[8];
    Idct1D<true>(p[0], p[8], p[2], p[10], p[4], p[12], p[6], p[14], y);
    p[0] = y[0];
    p[8] = y[1];
    p[2] = y[2];
    p[10] = y[3];
    p[4] = y[4];
    p[12] = y[5];
    p[6] = y[6];
    p[14] = y[7];
}

#define G_IDCT_WORDS ((short*)0x016d91a0)
#define G_IDCT_SOURCE ((const short*)0x015b3660)
#define G_VP6_DITHER (*(__m64*)0x015b3680)
#define G_VP6_TILE_PACKED g_15b3460
#define G_VP6_TILE_UNPACKED g_15b3360
extern "C" unsigned char g_15b3460[];               // 0x40-byte packed tiles
extern "C" unsigned char g_15b3360[];               // 0x20-byte unpacked tiles
extern int gVp6IndexTable[0x40];                    // 0x015b3788
extern int gVp6TableA[];                            // 0x015b3888
extern int gVp6TableB[];                            // 0x015b3988

// Row-blit helpers (declared with the byte-pointer signature used by the selector).
void FUN_00fd0a00(int, unsigned char*, int, int, int, int, const unsigned char*);
void FUN_00fd0aa0(int, unsigned char*, int, int, int, int, const unsigned char*);
void FUN_00fd0cc0(int, unsigned char*, int, const unsigned char*, const unsigned char*);
void FUN_00fd0c00(int, unsigned char*, int, int, int, int, const unsigned char*);
void FUN_00fd0c60(int, unsigned char*, int, int, int, int, const unsigned char*);
void FUN_00fd0b40(int, unsigned char*, int, const unsigned char*, const unsigned char*);

// @ 0x00fd0d20
// Seven-argument cdecl: (a, b, out[8][16], n, tileA, tileB, packed).
void __cdecl FUN_00fd0d20(int a, int b, unsigned char (*out)[16], int n, int tileA,
                          int tileB, int packed)
{
    unsigned char tmp[0x100];
    int len = b - a;
    if (len < 0) {
        len = a - b;
        a = b;
    }
    if (len == 0)
        return;

    if (packed) {
        if (len == 1) {
            FUN_00fd0a00(a, tmp, n, 1, 8, 8, G_VP6_TILE_PACKED + tileA * 0x40);
        } else if (len == n) {
            FUN_00fd0aa0(a, tmp, n, n, 8, 8, G_VP6_TILE_PACKED + tileB * 0x40);
        } else {
            bool shifted = false;
            if (len == n - 1) {
                --a;
                shifted = true;
            } else if (len == n + 1) {
                shifted = true;
            }
            if (shifted)
                FUN_00fd0cc0(a, tmp, n, G_VP6_TILE_PACKED + tileA * 0x40,
                             G_VP6_TILE_PACKED + tileB * 0x40);
        }
        {
            __m128i zero = _mm_setzero_si128();
            for (int i = 0; i < 8; i++) {
                __m128i v = _mm_loadu_si128((const __m128i*)(tmp + i * 8));
                v = _mm_unpacklo_epi8(v, zero);
                _mm_storeu_si128((__m128i*)out[i], v);
            }
        }
        return;
    }

    if (len == 1) {
        FUN_00fd0c00(a, (unsigned char*)out, n, 1, 8, 0x10,
                     G_VP6_TILE_UNPACKED + tileA * 0x20);
        return;
    }
    if (len == n) {
        FUN_00fd0c60(a, (unsigned char*)out, n, n, 8, 0x10,
                     G_VP6_TILE_UNPACKED + tileB * 0x20);
        return;
    }
    if (len == n - 1)
        --a;
    else if (len != n + 1)
        return;
    FUN_00fd0b40(a, (unsigned char*)out, n, G_VP6_TILE_UNPACKED + tileA * 0x20,
                 G_VP6_TILE_UNPACKED + tileB * 0x20);
}

// @ 0x00fd0f10
// The original is hand-written MMX: it loads `in` into eax at entry and never overwrites it.
const short* __cdecl Idct8x8(const short* in, const short* quant, short* out)
{
    // cache touch of the output block (no other effect)
    volatile int touch;
    touch = ((volatile int*)out)[0];
    touch = ((volatile int*)out)[7];
    touch = ((volatile int*)out)[14];
    touch = ((volatile int*)out)[21];
    touch = ((volatile int*)out)[28];
    touch = ((volatile int*)out)[31];

    const __m64* src = (const __m64*)in;
    const __m64* mul = (const __m64*)quant;
    __m64* dst = (__m64*)out;
    for (int i = 0; i < 16; i++)
        dst[i] = _mm_mullo_pi16(src[i], mul[i]);

    for (int half = 0; half < 2; half++)
        ColumnPass(dst + 8 * half);
    for (int col = 0; col < 2; col++)
        RowPass((__m64*)((char*)dst + 8 * col));
    return in;
}

static __forceinline void ColumnPassSparse(__m64* p)
{
    __m64 zero = _mm_setzero_si64();
    __m64 y[8];
    Idct1D<false>(p[0], zero, p[2], zero, p[4], zero, p[6], zero, y);

    __m64 lo13 = _mm_unpacklo_pi16(y[1], y[3]);
    __m64 hi13 = _mm_unpackhi_pi16(y[1], y[3]);
    __m64 lo57 = _mm_unpacklo_pi16(y[5], y[7]);
    __m64 hi57 = _mm_unpackhi_pi16(y[5], y[7]);
    p[1] = _mm_unpacklo_pi32(lo13, lo57);
    p[3] = _mm_unpackhi_pi32(lo13, lo57);
    p[7] = _mm_unpackhi_pi32(hi13, hi57);
    p[5] = _mm_unpacklo_pi32(hi13, hi57);

    __m64 lo02 = _mm_unpacklo_pi16(y[0], y[2]);
    __m64 hi02 = _mm_unpackhi_pi16(y[0], y[2]);
    __m64 lo46 = _mm_unpacklo_pi16(y[4], y[6]);
    __m64 hi46 = _mm_unpackhi_pi16(y[4], y[6]);
    p[0] = _mm_unpacklo_pi32(lo02, lo46);
    p[2] = _mm_unpackhi_pi32(lo02, lo46);
    p[6] = _mm_unpackhi_pi32(hi02, hi46);
    p[4] = _mm_unpacklo_pi32(hi02, hi46);
}

static __forceinline void RowPassSparse(__m64* p, int odd)
{
    __m64 zero = _mm_setzero_si64();
    __m64 y[8];
    Idct1D<true>(p[odd], zero, p[odd + 2], zero, p[odd + 4], zero,
                 p[odd + 6], zero, y);
    p[odd] = y[0];
    p[odd + 8] = y[1];
    p[odd + 2] = y[2];
    p[odd + 10] = y[3];
    p[odd + 4] = y[4];
    p[odd + 12] = y[5];
    p[odd + 6] = y[6];
    p[odd + 14] = y[7];
}

// @ 0x00fd1610
// 4-tap MMX filter: dequantise the four non-zero coefficient rows, sparse column pass,
// then the two sparse row passes.
const short* __cdecl FUN_00fd1610(const short* in, const short* quant, short* out)
{
    volatile int touch;
    touch = ((volatile int*)out)[0];
    touch = ((volatile int*)out)[7];
    touch = ((volatile int*)out)[14];
    touch = ((volatile int*)out)[21];
    touch = ((volatile int*)out)[28];
    touch = ((volatile int*)out)[31];

    const __m64* src = (const __m64*)in;
    const __m64* mul = (const __m64*)quant;
    __m64* dst = (__m64*)out;
    __m64 zero = _mm_setzero_si64();
    for (int i = 0; i < 4; i++) {
        dst[2 * i] = _mm_mullo_pi16(src[2 * i], mul[2 * i]);
        dst[2 * i + 1] = zero;
    }
    for (int i = 8; i < 16; i++)
        dst[i] = zero;

    ColumnPassSparse(dst);
    RowPassSparse(dst, 0);
    RowPassSparse(dst, 1);
    return in;
}

// @ 0x00fd1a20
// Expand an 8x8 word block to bytes with saturation, XOR the dither mask and store a qword per row.
void __cdecl FUN_00fd1a20(int unused, unsigned char* out, const unsigned char* in, int stride)
{
    const __m64* src = (const __m64*)in;
    const __m64* end = (const __m64*)(in + 0x80);
    __m64 dither = G_VP6_DITHER;
    __m64 v;
    unsigned char* line = out;
    do {
        v = _mm_packs_pi16(src[0], src[1]);
        v = _mm_xor_si64(v, _mm_or_si64(dither, dither));
        *(__m64*)line = v;
        src += 2;
        line += stride;
    } while (src < end);
}

// @ 0x00fd1a60
// Add a 16-bit prediction block to an 8-bit-residual block with unsigned saturation.
unsigned char* __cdecl FUN_00fd1a60(int unused, unsigned char* out, const unsigned char* in,
                                    const short* add, int stride)
{
    __m64 zero = _mm_setzero_si64();
    const short* end = add + 0x40;
    do {
        __m64 v = *(__m64*)in;
        __m64 lo = _mm_unpacklo_pi8(v, zero);
        __m64 hi = _mm_unpackhi_pi8(v, zero);
        lo = _mm_adds_pi16(lo, *(__m64*)add);
        hi = _mm_adds_pi16(hi, *(__m64*)(add + 4));
        *(__m64*)out = _mm_packs_pu16(lo, hi);
        in += stride;
        out += stride;
        add += 8;
    } while (add < end);
    return out;
}

// Object whose +0x0c field points at an edge table and whose +0x10 bytes are
// filled by the two initialisers below.
struct Vp6EdgeTable {
    char mPad00[0xc];
    int* mpTable;                // +0x0c
    unsigned char mEdges[0x40];  // +0x10
};

// @ 0x00fd1ab0
void __cdecl FUN_00fd1ab0(Vp6EdgeTable* p)
{
    p->mpTable = gVp6TableA;
    for (int i = 0; i < 0x40; i++)
        p->mEdges[gVp6TableA[gVp6IndexTable[i]]] = (unsigned char)i;
}

// @ 0x00fd1ae0
void __cdecl FUN_00fd1ae0(Vp6EdgeTable* p)
{
    p->mpTable = gVp6TableB;
    for (int i = 0; i < 0x40; i++)
        p->mEdges[gVp6TableB[gVp6IndexTable[i]]] = (unsigned char)i;
}

// @ 0x00fd1b10
// Fill the runtime IDCT table: four 0xffff sentinels, seven coefficient words
// replicated four times each, and the final rounding vector 8.
extern "C" unsigned short g_16d91a0[48];      // runtime IDCT constant table (word view)
extern "C" const unsigned short g_15b3660[7]; // source coefficient words

void __cdecl FUN_00fd1b10(void)
{
    unsigned short* p = &g_16d91a0[16];
    do {
        p -= 1;
        *p = 0;
    } while (p != g_16d91a0);

    unsigned short ffff = 0xffff;
    g_16d91a0[15] = ffff;
    g_16d91a0[10] = ffff;
    g_16d91a0[5] = ffff;
    g_16d91a0[0] = ffff;

    int j = 0;
    for (int i = 16; i <= 40; i += 4) {
        unsigned short w = g_15b3660[j++];
        g_16d91a0[i + 3] = w;
        g_16d91a0[i + 2] = w;
        g_16d91a0[i + 1] = w;
        g_16d91a0[i] = w;
    }

    unsigned short eight = 8;
    g_16d91a0[47] = eight;
    g_16d91a0[46] = eight;
    g_16d91a0[45] = eight;
    g_16d91a0[44] = eight;
}

// ==================================================================== SSE2 VP6 kernels
extern "C" const __m128i g_15b3aa0[];   // 0x015b3aa0  rounding constant, then the seven cos constants

static __forceinline void vp6_idct_transpose8(__m128i* r)
{
    __m128i b0 = _mm_unpacklo_epi16(r[0], r[1]);
    __m128i b1 = _mm_unpackhi_epi16(r[0], r[1]);
    __m128i b2 = _mm_unpacklo_epi16(r[2], r[3]);
    __m128i b3 = _mm_unpackhi_epi16(r[2], r[3]);
    __m128i b4 = _mm_unpacklo_epi16(r[4], r[5]);
    __m128i b5 = _mm_unpackhi_epi16(r[4], r[5]);
    __m128i b6 = _mm_unpacklo_epi16(r[6], r[7]);
    __m128i b7 = _mm_unpackhi_epi16(r[6], r[7]);

    __m128i c0 = _mm_unpacklo_epi32(b0, b2);
    __m128i c1 = _mm_unpackhi_epi32(b0, b2);
    __m128i c2 = _mm_unpacklo_epi32(b1, b3);
    __m128i c3 = _mm_unpackhi_epi32(b1, b3);
    __m128i c4 = _mm_unpacklo_epi32(b4, b6);
    __m128i c5 = _mm_unpackhi_epi32(b4, b6);
    __m128i c6 = _mm_unpacklo_epi32(b5, b7);
    __m128i c7 = _mm_unpackhi_epi32(b5, b7);

    r[0] = _mm_unpacklo_epi64(c0, c4);
    r[1] = _mm_unpackhi_epi64(c0, c4);
    r[2] = _mm_unpacklo_epi64(c1, c5);
    r[3] = _mm_unpackhi_epi64(c1, c5);
    r[4] = _mm_unpacklo_epi64(c2, c6);
    r[5] = _mm_unpackhi_epi64(c2, c6);
    r[6] = _mm_unpacklo_epi64(c3, c7);
    r[7] = _mm_unpackhi_epi64(c3, c7);
}

static __forceinline __m128i vp6_mh(__m128i a, __m128i b) { return _mm_mulhi_epi16(a, b); }
static __forceinline __m128i vp6_aw(__m128i a, __m128i b) { return _mm_add_epi16(a, b); }
static __forceinline __m128i vp6_as(__m128i a, __m128i b) { return _mm_adds_epi16(a, b); }
static __forceinline __m128i vp6_ss(__m128i a, __m128i b) { return _mm_subs_epi16(a, b); }

template <bool kFinal>
static __forceinline void vp6_idct_full(__m128i* r)
{
    const __m128i k0  = g_15b3aa0[2];
    const __m128i k1  = g_15b3aa0[3];
    const __m128i k2  = g_15b3aa0[4];
    const __m128i k3  = g_15b3aa0[5];
    const __m128i k4  = g_15b3aa0[6];
    const __m128i k5  = g_15b3aa0[7];
    const __m128i k6  = g_15b3aa0[8];
    const __m128i rnd = g_15b3aa0[0];

    __m128i x0, x1, x2, x3, x4, x5, x6, x7, even1, even2;

    x2 = r[3];
    x6 = k2;
    x4 = x2;
    x7 = r[5];
    x4 = vp6_mh(x4, x6);
    x1 = k4;
    x6 = vp6_mh(x6, x7);
    x5 = x1;
    x1 = vp6_mh(x1, x2);
    x3 = r[1];
    x5 = vp6_mh(x5, x7);
    x0 = k0;
    x4 = vp6_aw(x4, x2);
    x6 = vp6_aw(x6, x7);
    x2 = vp6_aw(x2, x1);
    x1 = r[7];
    x7 = vp6_aw(x7, x5);
    x5 = x0;
    x0 = vp6_mh(x0, x3);
    x4 = vp6_as(x4, x7);
    x5 = vp6_mh(x5, x1);
    x7 = k6;
    x6 = vp6_ss(x6, x2);
    x0 = vp6_aw(x0, x3);
    x3 = vp6_mh(x3, x7);
    x2 = r[2];
    x7 = vp6_mh(x7, x1);
    x5 = vp6_aw(x5, x1);
    x1 = x2;
    x2 = vp6_mh(x2, k1);
    x3 = vp6_ss(x3, x5);
    x5 = r[6];
    x0 = vp6_as(x0, x7);
    x7 = x5;
    x0 = vp6_ss(x0, x4);
    x5 = vp6_mh(x5, k1);
    x2 = vp6_aw(x2, x1);
    x1 = vp6_mh(x1, k5);
    x4 = vp6_as(x4, x4);
    x4 = vp6_as(x4, x0);
    x3 = vp6_ss(x3, x6);
    x5 = vp6_aw(x5, x7);
    x6 = vp6_as(x6, x6);
    x7 = vp6_mh(x7, k5);
    x6 = vp6_as(x6, x3);
    even1 = x4;
    x1 = vp6_ss(x1, x5);
    x4 = k3;
    x5 = x3;
    x3 = vp6_mh(x3, x4);
    x7 = vp6_as(x7, x2);
    even2 = x6;
    x2 = x0;
    x6 = r[0];
    x0 = vp6_mh(x0, x4);
    x5 = vp6_aw(x5, x3);
    x3 = r[4];
    x5 = vp6_ss(x5, x1);
    x2 = vp6_aw(x2, x0);
    x6 = vp6_ss(x6, x3);
    x0 = x6;
    x6 = vp6_mh(x6, x4);
    x3 = vp6_as(x3, x3);
    x1 = vp6_as(x1, x1);
    x3 = vp6_as(x3, x0);
    x1 = vp6_as(x1, x5);
    x4 = vp6_mh(x4, x3);
    x6 = vp6_aw(x6, x0);
    x6 = vp6_ss(x6, x2);
    x2 = vp6_as(x2, x2);
    x0 = even1;
    x2 = vp6_as(x2, x6);
    x4 = vp6_aw(x4, x3);
    x2 = vp6_ss(x2, x1);
    if (kFinal)
        x2 = vp6_as(x2, rnd);
    x1 = vp6_as(x1, x1);
    x1 = vp6_as(x1, x2);
    if (kFinal)
        x2 = _mm_srai_epi16(x2, 4);
    x4 = vp6_ss(x4, x7);
    if (kFinal)
        x1 = _mm_srai_epi16(x1, 4);
    x3 = even2;
    x7 = vp6_as(x7, x7);
    x7 = vp6_as(x7, x4);
    x4 = vp6_ss(x4, x3);
    if (kFinal)
        x4 = vp6_as(x4, rnd);
    x3 = vp6_as(x3, x3);
    x3 = vp6_as(x3, x4);
    if (kFinal)
        x4 = _mm_srai_epi16(x4, 4);
    x6 = vp6_ss(x6, x5);
    if (kFinal)
        x3 = _mm_srai_epi16(x3, 4);
    if (kFinal)
        x6 = vp6_as(x6, rnd);
    x5 = vp6_as(x5, x5);
    x5 = vp6_as(x5, x6);
    if (kFinal)
        x6 = _mm_srai_epi16(x6, 4);
    if (kFinal)
        x5 = _mm_srai_epi16(x5, 4);
    x7 = vp6_ss(x7, x0);
    if (kFinal)
        x7 = vp6_as(x7, rnd);
    x0 = vp6_as(x0, x0);
    x0 = vp6_as(x0, x7);
    if (kFinal)
        x7 = _mm_srai_epi16(x7, 4);
    if (kFinal)
        x0 = _mm_srai_epi16(x0, 4);

    r[0] = x0;
    r[1] = x1;
    r[2] = x2;
    r[3] = x3;
    r[4] = x4;
    r[5] = x5;
    r[6] = x6;
    r[7] = x7;
}

template <bool kFinal>
static __forceinline void vp6_idct_sparse(__m128i* r)
{
    const __m128i k0  = g_15b3aa0[2];
    const __m128i k1  = g_15b3aa0[3];
    const __m128i k2  = g_15b3aa0[4];
    const __m128i k3  = g_15b3aa0[5];
    const __m128i k4  = g_15b3aa0[6];
    const __m128i k5  = g_15b3aa0[7];
    const __m128i k6  = g_15b3aa0[8];
    const __m128i rnd = g_15b3aa0[0];

    __m128i x0, x1, x2, x3, x4, x5, x6, x7, even1, even2;

    x2 = r[3];
    x6 = k2;
    x4 = x2;
    x4 = vp6_mh(x4, x6);
    x1 = k4;
    x5 = x1;
    x1 = vp6_mh(x1, x2);
    x3 = r[1];
    x0 = k0;
    x4 = vp6_aw(x4, x2);
    x7 = k6;
    x2 = vp6_aw(x2, x1);
    x5 = x0;
    x0 = vp6_mh(x0, x3);
    x6 = _mm_setzero_si128();
    x6 = vp6_ss(x6, x2);
    x0 = vp6_aw(x0, x3);
    x3 = vp6_mh(x3, x7);
    x2 = r[2];
    x1 = x2;
    x2 = vp6_mh(x2, k1);
    x0 = vp6_ss(x0, x4);
    x2 = vp6_aw(x2, x1);
    x1 = vp6_mh(x1, k5);
    x4 = vp6_as(x4, x4);
    x4 = vp6_as(x4, x0);
    x3 = vp6_ss(x3, x6);
    x6 = vp6_as(x6, x6);
    x6 = vp6_as(x6, x3);
    even1 = x4;
    x4 = k3;
    x5 = x3;
    x3 = vp6_mh(x3, x4);
    x7 = x2;
    even2 = x6;
    x2 = x0;
    x6 = r[0];
    x0 = vp6_mh(x0, x4);
    x5 = vp6_aw(x5, x3);
    x5 = vp6_ss(x5, x1);
    x2 = vp6_aw(x2, x0);
    x0 = x6;
    x6 = vp6_mh(x6, x4);
    x1 = vp6_as(x1, x1);
    x1 = vp6_as(x1, x5);
    x6 = vp6_aw(x6, x0);
    x4 = x6;
    x6 = vp6_ss(x6, x2);
    x2 = vp6_as(x2, x2);
    x0 = even1;
    x2 = vp6_as(x2, x6);
    x2 = vp6_ss(x2, x1);
    if (kFinal)
        x2 = vp6_as(x2, rnd);
    x1 = vp6_as(x1, x1);
    x1 = vp6_as(x1, x2);
    if (kFinal)
        x2 = _mm_srai_epi16(x2, 4);
    x4 = vp6_ss(x4, x7);
    if (kFinal)
        x1 = _mm_srai_epi16(x1, 4);
    x3 = even2;
    x7 = vp6_as(x7, x7);
    x7 = vp6_as(x7, x4);
    x4 = vp6_ss(x4, x3);
    if (kFinal)
        x4 = vp6_as(x4, rnd);
    x3 = vp6_as(x3, x3);
    x3 = vp6_as(x3, x4);
    if (kFinal)
        x4 = _mm_srai_epi16(x4, 4);
    x6 = vp6_ss(x6, x5);
    if (kFinal)
        x3 = _mm_srai_epi16(x3, 4);
    if (kFinal)
        x6 = vp6_as(x6, rnd);
    x5 = vp6_as(x5, x5);
    x5 = vp6_as(x5, x6);
    if (kFinal)
        x6 = _mm_srai_epi16(x6, 4);
    if (kFinal)
        x5 = _mm_srai_epi16(x5, 4);
    x7 = vp6_ss(x7, x0);
    if (kFinal)
        x7 = vp6_as(x7, rnd);
    x0 = vp6_as(x0, x0);
    x0 = vp6_as(x0, x7);
    if (kFinal)
        x7 = _mm_srai_epi16(x7, 4);
    if (kFinal)
        x0 = _mm_srai_epi16(x0, 4);

    r[0] = x0;
    r[1] = x1;
    r[2] = x2;
    r[3] = x3;
    r[4] = x4;
    r[5] = x5;
    r[6] = x6;
    r[7] = x7;
}

// @ 0x00fd1f70
short* vp6_filter_row_sse2_a(short* m, short* h, short* out)
{
    __m128i r[8];
    const __m128i* pm = (const __m128i*)m;
    const __m128i* ph = (const __m128i*)h;
    for (int i = 0; i < 8; i++)
        r[i] = _mm_mullo_epi16(pm[i], ph[i]);

    vp6_idct_full<false>(r);
    vp6_idct_transpose8(r);
    vp6_idct_full<true>(r);

    __m128i* po = (__m128i*)out;
    for (int i = 0; i < 8; i++)
        po[i] = r[i];
    return m;
}

// @ 0x00fd2470
short* vp6_filter_row_sse2_b(short* m, short* h, short* out)
{
    __m128i r[8];
    const __m128i* pm = (const __m128i*)m;
    const __m128i* ph = (const __m128i*)h;
    for (int i = 0; i < 4; i++)
        r[i] = _mm_mullo_epi16(pm[i], ph[i]);

    vp6_idct_sparse<false>(r);
    vp6_idct_transpose8(r);
    vp6_idct_sparse<true>(r);

    __m128i* po = (__m128i*)out;
    for (int i = 0; i < 8; i++)
        po[i] = r[i];
    return m;
}

// 8-byte constant xored into the packed DC row (0x015b3bb0).
extern "C" unsigned __int64 g_15b3bb0;

// @ 0x00fd28e0
void vp6_store_row_dc(void* unused, unsigned char* dst, __m128i* src, int stride)
{
    __m128i mask = _mm_loadl_epi64((const __m128i*)&g_15b3bb0);
    __m128i zero = _mm_setzero_si128();
    __m128i* end = src + 8;
    do {
        __m128i s = _mm_packs_epi16(*src, zero);
        s = _mm_xor_si128(s, mask);
        src++;
        _mm_storel_epi64((__m128i*)dst, s);
        dst += stride;
    } while (src < end);
}

// @ 0x00fd2920
void vp6_add_rows_8(void* unused, unsigned char* dst, unsigned char* pred, short* add, int stride)
{
    __m128i zero = _mm_setzero_si128();
    short*  end  = add + 0x40;
    do {
        __m128i s = _mm_unpacklo_epi8(_mm_loadl_epi64((__m128i*)pred), zero);
        pred += stride;
        s = _mm_adds_epi16(s, *(__m128i*)add);
        add += 8;
        s = _mm_packus_epi16(s, zero);
        _mm_storel_epi64((__m128i*)dst, s);
        dst += stride;
    } while (add < end);
}

// The registered allocator is a polymorphic object: vtable slots 2 and 3 are the alloc/free hooks.
class vp6_alloc_vtbl {
public:
    virtual void* fn0();
    virtual void* fn1();
    virtual void* fn2(unsigned int size, const char* tag, int flag);
    virtual void  fn3(void* p, int flag);
};
extern vp6_alloc_vtbl* g_vp6Allocator;

// @ 0x00fd2980
void* vp6_alloc(unsigned int size)
{
    if (g_vp6Allocator != 0)
        return g_vp6Allocator->fn2(size, "VP6", 1);
    return malloc(size);
}

// @ 0x00fd29b0
void vp6_free(void* p)
{
    if (g_vp6Allocator != 0) {
        g_vp6Allocator->fn3(p, 0);
        return;
    }
    free(p);
}

// @ 0x00fd29d0
void vp6_bitreader_init(int* br, unsigned char* p)
{
    br[4] = 0;
    br[0] = 0;
    br[1] = 0xff;
    br[3] = 8;
    br[5] = (int)p;
    int v = p[0];
    v = (v << 8) + p[1];
    v = (v << 8) + p[2];
    v = (v << 8) + p[3];
    br[2] = v;
    br[4] = 4;
}

// Baseline-JPEG decode helpers used by the padded sample buffer reconstruction.
extern void FUN_00fd4cb0(void*, int*, int);
extern void FUN_00fd4e50(const unsigned int*, unsigned short*);
extern void FUN_00fd6880(int);

// @ 0x00fd2a30
void FUN_00fd2a30(unsigned char *param_1, void *param_2)
{
    int *piVar1;
    size_t sVar2;
    int iVar3;
    int *piVar4;
    void *pvVar5;
    unsigned char *pbVar6;
    void *pvVar7;
    unsigned char *pbVar8;
    void *_Src;
    unsigned int uVar9;
    unsigned char *local_14;
    unsigned char *local_10;
    unsigned int local_c;
    unsigned int local_8;

    piVar4 = (int *)param_1;
    piVar1 = (int *)((int)param_1 + 0x10);
    pbVar6 = (unsigned char *)(*(int *)param_1 + (int)param_2);
    local_14 = pbVar6 + *(int *)((int)param_1 + 0xc) * 8 + -1;
    sVar2 = *(size_t *)((int)param_1 + 0x14);
    uVar9 = *(unsigned int *)((int)param_1 + 0x1c);
    param_1 = pbVar6 - uVar9;
    local_c = *piVar1 * 8;
    local_10 = local_14 + 1;
    if (0 < (int)local_c) {
        do {
            memset(param_1, (unsigned int)*pbVar6, uVar9);
            memset(local_10, (unsigned int)*local_14, uVar9);
            local_14 = local_14 + sVar2;
            param_1 = param_1 + sVar2;
            local_10 = local_10 + sVar2;
            pbVar6 = pbVar6 + sVar2;
            local_c = local_c + -1;
        } while (local_c != 0);
    }
    pvVar7 = (void *)(sVar2 * uVar9 + (int)param_2);
    pvVar5 = (void *)((piVar4[4] * 8 + -1) * sVar2 + (int)pvVar7);
    param_1 = (unsigned char *)param_2;
    if (0 < (int)uVar9) {
        local_c = uVar9;
        do {
            memcpy(param_1, pvVar7, sVar2);
            memcpy((void *)((int)pvVar5 + (sVar2 - (int)param_2) + (int)param_1), pvVar5, sVar2);
            param_1 = param_1 + sVar2;
            local_c = local_c - 1;
        } while (local_c != 0);
    }
    sVar2 = piVar4[6];
    iVar3 = piVar4[4] * 4;
    pbVar8 = (unsigned char *)(piVar4[1] + (int)param_2);
    local_14 = pbVar8 + piVar4[3] * 4 + -1;
    local_10 = local_14 + 1;
    uVar9 = uVar9 >> 1;
    pbVar6 = pbVar8 - uVar9;
    local_8 = iVar3;
    if (0 < iVar3) {
        do {
            memset(pbVar6, (unsigned int)*pbVar8, uVar9);
            memset(local_10, (unsigned int)*local_14, uVar9);
            local_14 = local_14 + sVar2;
            pbVar6 = pbVar6 + sVar2;
            local_10 = local_10 + sVar2;
            pbVar8 = pbVar8 + sVar2;
            local_8 = local_8 + -1;
        } while (local_8 != 0);
    }
    pvVar7 = (void *)((piVar4[1] - uVar9) + (int)param_2);
    pvVar5 = (void *)((piVar4[4] * 4 + -1) * sVar2 + (int)pvVar7);
    param_1 = (unsigned char *)((int)pvVar7 - uVar9 * sVar2);
    if (uVar9 != 0) {
        local_8 = uVar9;
        do {
            memcpy(param_1, pvVar7, sVar2);
            memcpy((void *)((int)pvVar5 + (uVar9 * sVar2 - (int)pvVar7) + sVar2 + (int)param_1), pvVar5, sVar2);
            param_1 = param_1 + sVar2;
            local_8 = local_8 + -1;
        } while (local_8 != 0);
    }
    pbVar6 = (unsigned char *)(piVar4[2] + (int)param_2);
    local_14 = pbVar6 + piVar4[3] * 4 + -1;
    param_1 = pbVar6 - uVar9;
    local_10 = local_14 + 1;
    local_8 = iVar3;
    if (0 < iVar3) {
        do {
            memset(param_1, (unsigned int)*pbVar6, uVar9);
            memset(local_10, (unsigned int)*local_14, uVar9);
            local_14 = local_14 + sVar2;
            param_1 = param_1 + sVar2;
            local_10 = local_10 + sVar2;
            pbVar6 = pbVar6 + sVar2;
            local_8 = local_8 + -1;
        } while (local_8 != 0);
    }
    _Src = (void *)((piVar4[2] - uVar9) + (int)param_2);
    pvVar5 = (void *)((int)_Src - uVar9 * sVar2);
    pvVar7 = (void *)((piVar4[4] * 4 + -1) * sVar2 + (int)_Src);
    if (uVar9 != 0) {
        param_2 = (void *)uVar9;
        do {
            memcpy(pvVar5, _Src, sVar2);
            memcpy((void *)((int)pvVar7 + (uVar9 * sVar2 - (int)_Src) + sVar2 + (int)pvVar5), pvVar7, sVar2);
            pvVar5 = (void *)((int)pvVar5 + sVar2);
            param_2 = (void *)((int)param_2 - 1);
        } while (param_2 != (void *)0x0);
    }
    return;
}
