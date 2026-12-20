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
#include <new>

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
__declspec(noinline) void FUN_00fd0390(u32* out)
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
__declspec(noinline) void* vp6_alloc(unsigned int size)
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
__declspec(noinline) void vp6_bitreader_init(int* br, unsigned char* p)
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
extern unsigned char DAT_01493640[];
extern unsigned char DAT_01493658[];
extern unsigned char DAT_01493698[];
extern unsigned char DAT_014936b4[];
extern unsigned char DAT_014936d0[];

// Bitstream reader helpers used by the audio-frame decoder (s00fd36c0).
extern int FUN_00fcef00(int, int);
extern int FUN_00fcefe0(int, int);
void FUN_00fd3e90(int);
void FUN_00fd4170(int);
void FUN_00fd4340(int, unsigned char);

// Frame-header / buffer helpers used by the VP6 setup decoder (s00fd45f0).
extern "C" unsigned char g_01492cf0[];
extern void FUN_00fd61f0(int);
extern void FUN_00fd5fc0(int*, const unsigned*);
extern void thunk_FUN_00fd29b0(void*);
extern const int DAT_01492b68[];
extern int  FUN_00fd4ad0(int*);
extern void* operator_new_arr(void*, int, unsigned int);
extern int** DAT_016d9404;
extern const int DAT_01492328[16];
extern const int DAT_01492368[16];
extern const unsigned short DAT_01492540[];
extern const short DAT_01492542[];
extern const unsigned char DAT_01492544[];
extern const int DAT_01492600[];
extern const unsigned char DAT_01492708[];
extern const int DAT_01492ac8[20];
extern const unsigned char DAT_01492b19[];
extern const unsigned char DAT_01492b1a[];
extern const unsigned char DAT_01492b21[];
extern const unsigned short DAT_01492b48;
extern const unsigned short DAT_01492b5c;
extern const unsigned short DAT_01492b60;
extern const unsigned int DAT_01492b3c;
extern const unsigned int DAT_01492b40;
extern const unsigned int DAT_01492b44;
extern const unsigned int DAT_01492b4c;
extern const unsigned int DAT_01492b50;
extern const unsigned int DAT_01492b54;
extern const unsigned int DAT_01492b58;

// @ 0x00fd2a30
__declspec(noinline) void FUN_00fd2a30(unsigned char *param_1, void *param_2)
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

// ---------------------------------------------------------------- 0x00fd2d00
// Boolean entropy decoder state (stand-in for the retail VP6 bit receiver).
struct Vp6BoolDecoder_s00fd2d00 {
    int                  mPad0;     // +0x00
    unsigned int         mRange;    // +0x04
    unsigned int         mValue;    // +0x08
    int                  mCount;    // +0x0c  bits left before the next byte
    int                  mPos;      // +0x10
    const unsigned char* mBuffer;   // +0x14
};

// Decodes one even-probability bit and returns it.
// @ 0x00fd2d00
int __fastcall FUN_00fd2d00(Vp6BoolDecoder_s00fd2d00* br)
{
    unsigned int value = br->mValue;
    int count = br->mCount;
    unsigned int range = br->mRange;
    unsigned int split = (range + 1) >> 1;
    unsigned int bigsplit = split << 24;
    int bit = value >= bigsplit;
    range = bit ? range - split : split;
    if (bit)
        value -= bigsplit;
    range += range;
    value += value;
    if (--count == 0) {
        value |= br->mBuffer[br->mPos];
        count = 8;
        br->mPos++;
    }
    br->mRange = range;
    br->mCount = count;
    br->mValue = value;
    return bit;
}

// @ 0x00fd2d60
void FUN_00fd2d60(int param_1, int param_2)
{
    unsigned int bVar1;
    unsigned int uVar2;
    int iVar3;
    unsigned char *pbVar4;
    unsigned int uVar5;

    iVar3 = 1;
    *(unsigned char *)(param_1 + 0x228) = 0;
    uVar5 = 0;
    do {
        uVar2 = 1;
        do {
            if (*(unsigned char *)(uVar2 + param_2) == uVar5) {
                *(char *)(param_1 + 0x228 + iVar3) = (char)uVar2;
                iVar3 = iVar3 + 1;
            }
            uVar2 = uVar2 + 1;
        } while (uVar2 < 0x40);
        uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
    bVar1 = 0;
    pbVar4 = (unsigned char *)(param_1 + 0x268);
    iVar3 = bVar1 + 0x10;
    do {
        if (pbVar4[-0x40] > bVar1) {
            bVar1 = pbVar4[-0x40];
        }
        *pbVar4 = bVar1;
        if (6 < *(unsigned char *)(param_1 + 0x14c)) {
            *pbVar4 = bVar1 + 1;
        }
        if (pbVar4[-0x3f] > bVar1) {
            bVar1 = pbVar4[-0x3f];
        }
        pbVar4[1] = bVar1;
        if (6 < *(unsigned char *)(param_1 + 0x14c)) {
            pbVar4[1] = bVar1 + 1;
        }
        if (pbVar4[-0x3e] > bVar1) {
            bVar1 = pbVar4[-0x3e];
        }
        pbVar4[2] = bVar1;
        if (6 < *(unsigned char *)(param_1 + 0x14c)) {
            pbVar4[2] = bVar1 + 1;
        }
        if (pbVar4[-0x3d] > bVar1) {
            bVar1 = pbVar4[-0x3d];
        }
        pbVar4[3] = bVar1;
        if (6 < *(unsigned char *)(param_1 + 0x14c)) {
            pbVar4[3] = bVar1 + 1;
        }
        pbVar4 = pbVar4 + 4;
        iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return;
}

// @ 0x00fd2e30
void FUN_00fd2e30(unsigned char *param_1, unsigned int *param_2)
{
    unsigned char bVar1;
    unsigned int uVar2;
    unsigned int uVar3;

    param_2[0xb] = (unsigned int)*param_1 * (unsigned int)param_1[1] >> 8;
    *param_2 = (0xff - (unsigned int)param_1[1]) * (unsigned int)*param_1 >> 8;
    bVar1 = *param_1;
    param_2[1] = (unsigned int)param_1[2] * (0xff - (unsigned int)bVar1) >> 8;
    uVar2 = (0xff - (unsigned int)param_1[2]) * (0xff - (unsigned int)bVar1) >> 8;
    uVar3 = param_1[3] * uVar2 >> 8;
    param_2[2] = param_1[4] * uVar3 >> 8;
    uVar3 = (0xff - (unsigned int)param_1[4]) * uVar3 >> 8;
    param_2[3] = param_1[5] * uVar3 >> 8;
    param_2[4] = (0xff - (unsigned int)param_1[5]) * uVar3 >> 8;
    uVar3 = (0xff - (unsigned int)param_1[3]) * uVar2 >> 8;
    uVar2 = param_1[6] * uVar3 >> 8;
    param_2[5] = param_1[7] * uVar2 >> 8;
    param_2[6] = (0xff - (unsigned int)param_1[7]) * uVar2 >> 8;
    uVar2 = (0xff - (unsigned int)param_1[6]) * uVar3 >> 8;
    uVar3 = param_1[8] * uVar2 >> 8;
    param_2[7] = param_1[9] * uVar3 >> 8;
    param_2[8] = (0xff - (unsigned int)param_1[9]) * uVar3 >> 8;
    uVar2 = (0xff - (unsigned int)param_1[8]) * uVar2 >> 8;
    param_2[9] = param_1[10] * uVar2 >> 8;
    param_2[10] = (0xff - (unsigned int)param_1[10]) * uVar2 >> 8;
    return;
}

// @ 0x00fd2f80
void FUN_00fd2f80(unsigned char *param_1, unsigned int *param_2)
{
    unsigned int uVar1;

    uVar1 = (unsigned int)*param_1 * (unsigned int)param_1[1] >> 8;
    *param_2 = param_1[2] * uVar1 >> 8;
    param_2[1] = (0xff - (unsigned int)param_1[2]) * uVar1 >> 8;
    uVar1 = (0xff - (unsigned int)param_1[1]) * (unsigned int)*param_1 >> 8;
    param_2[2] = param_1[3] * uVar1 >> 8;
    param_2[3] = (0xff - (unsigned int)param_1[3]) * uVar1 >> 8;
    uVar1 = ((0xff - (unsigned int)*param_1) * (unsigned int)param_1[4] >> 8) * (unsigned int)param_1[5] >> 8;
    param_2[4] = param_1[6] * uVar1 >> 8;
    param_2[5] = (0xff - (unsigned int)param_1[6]) * uVar1 >> 8;
    uVar1 = ((0xff - (unsigned int)*param_1) * (unsigned int)param_1[4] >> 8) * (0xff - (unsigned int)param_1[5]) >> 8;
    param_2[6] = param_1[7] * uVar1 >> 8;
    param_2[7] = (0xff - (unsigned int)param_1[7]) * uVar1 >> 8;
    param_2[8] = (0xff - (unsigned int)*param_1) * (0xff - (unsigned int)param_1[4]) >> 8;
    return;
}

// Huffman tables of the VP6 decoder context rebuilt by FUN_00fd30a0.
struct Vp6HuffState_s00fd30a0 {
    unsigned char  mPad0[0x334];
    unsigned char  mZrlProbs[2][14];           // +0x334
    unsigned char  mPad350[0x368 - 0x350];
    unsigned int   mDcTree[2][36];             // +0x368
    unsigned int   mDcCounts[2][12];           // +0x488
    unsigned char  mPad4e8[0x500 - 0x4e8];
    unsigned int   mAcTree[3][2][6][36];       // +0x500
    unsigned int   mAcCounts[3][2][6][12];     // +0x1940
    unsigned char  mPad2000[0x21b0 - 0x2000];
    unsigned int   mZrlTree[2][42];            // +0x21b0
    unsigned int   mZrlCounts[2][14];          // +0x2300
    unsigned char  mPad2370[0x2390 - 0x2370];
    unsigned short mDcLookup[2][64];           // +0x2390
    unsigned short mAcLookup[3][2][6][64];     // +0x2490
    unsigned short mZrlLookup[2][64];          // +0x3690
    unsigned char  mPad3790[0x39a2 - 0x3790];
    unsigned char  mDcProbs[2][11];            // +0x39a2
    unsigned char  mAcProbs[2][3][6][11];      // +0x39b8
};

// @ 0x00fd30a0
void FUN_00fd30a0(Vp6HuffState_s00fd30a0* st)
{
    int i, j, k;

    for (i = 0; i < 2; i++) {
        FUN_00fd2e30(st->mDcProbs[i], st->mDcCounts[i]);
        FUN_00fd4cb0(st->mDcTree[i], (int*)st->mDcCounts[i], 12);
        FUN_00fd4e50(st->mDcTree[i], st->mDcLookup[i]);
    }
    for (i = 0; i < 2; i++) {
        FUN_00fd2f80(st->mZrlProbs[i], st->mZrlCounts[i]);
        FUN_00fd4cb0(st->mZrlTree[i], (int*)st->mZrlCounts[i], 9);
        FUN_00fd4e50(st->mZrlTree[i], st->mZrlLookup[i]);
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 6; k++) {
                FUN_00fd2e30(st->mAcProbs[j][i][k], st->mAcCounts[i][j][k]);
                FUN_00fd4cb0(st->mAcTree[i][j][k], (int*)st->mAcCounts[i][j][k], 12);
                FUN_00fd4e50(st->mAcTree[i][j][k], st->mAcLookup[i][j][k]);
            }
        }
    }
}

// @ 0x00fd3210
void FUN_00fd3210(int param_1, char param_2)
{
    char cVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    unsigned int uVar5;
    unsigned int uVar6;
    unsigned int uVar7;
    unsigned char *puVar10;
    int local_1c;
    int local_18;
    int local_10;
    char local_c[12];

    local_c[0] = -0x80;
    local_c[1] = -0x80;
    local_c[2] = -0x80;
    local_c[3] = -0x80;
    local_c[4] = -0x80;
    local_c[5] = -0x80;
    local_c[6] = -0x80;
    local_c[7] = -0x80;
    local_c[8] = -0x80;
    local_c[9] = -0x80;
    local_c[10] = -0x80;

    iVar4 = param_1 + 0x10c;
    local_1c = 0;
    do {
        uVar7 = 0;
        do {
            iVar2 = FUN_00fcf130(iVar4, DAT_01493640[uVar7 + local_1c]);
            if (iVar2 == 0) {
                if (param_2 == 0) {
                    *(char *)(local_1c + uVar7 + 0x39a2 + param_1) = local_c[uVar7];
                }
            } else {
                uVar5 = 0;
                iVar2 = 6;
                do {
                    iVar3 = FUN_00fcef80(iVar4);
                    uVar5 = uVar5 | iVar3 << iVar2;
                    iVar2 = iVar2 + -1;
                } while (-1 < iVar2);
                cVar1 = (char)uVar5 * 2;
                cVar1 = (cVar1 == 0) + cVar1;
                local_c[uVar7] = cVar1;
                *(char *)(local_1c + uVar7 + 0x39a2 + param_1) = cVar1;
            }
            uVar7 = uVar7 + 1;
        } while (uVar7 < 0xb);
        local_1c = local_1c + 0xb;
    } while (local_1c < 0x16);
    if (param_2 == 0) {
        unsigned int *puVar8 = (unsigned int *)DAT_014936b4;
        unsigned int *puVar9 = (unsigned int *)(param_1 + 0x334);
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
        }
    }
    iVar2 = FUN_00fcf130(iVar4, 0x80);
    if (iVar2 != 0) {
        uVar7 = 1;
        do {
            iVar2 = FUN_00fcf130(iVar4, DAT_01493658[uVar7]);
            if (iVar2 != 0) {
                uVar5 = 0;
                iVar2 = 3;
                do {
                    iVar3 = FUN_00fcef80(iVar4);
                    uVar5 = uVar5 | iVar3 << iVar2;
                    iVar2 = iVar2 + -1;
                } while (-1 < iVar2);
                *(char *)(uVar7 + 0x2a8 + param_1) = (char)uVar5;
            }
            uVar7 = uVar7 + 1;
        } while (uVar7 < 0x40);
        FUN_00fd2d60(param_1, param_1 + 0x2a8);
    }
    local_1c = 0;
    do {
        uVar7 = 0;
        do {
            iVar2 = FUN_00fcf130(iVar4, DAT_01493698[uVar7 + local_1c]);
            if (iVar2 != 0) {
                uVar5 = 0;
                iVar2 = 6;
                do {
                    iVar3 = FUN_00fcef80(iVar4);
                    uVar5 = uVar5 | iVar3 << iVar2;
                    iVar2 = iVar2 + -1;
                } while (-1 < iVar2);
                cVar1 = (char)uVar5 * 2;
                *(char *)(local_1c + uVar7 + 0x334 + param_1) = (cVar1 == 0) + cVar1;
            }
            uVar7 = uVar7 + 1;
        } while (uVar7 < 0xe);
        local_1c = local_1c + 0xe;
    } while (local_1c < 0x1c);
    local_18 = 0;
    puVar10 = DAT_014936d0;
    do {
        local_1c = local_18;
        local_10 = 2;
        do {
            unsigned int jj = 0;
            do {
                unsigned int kk = 0;
                do {
                    iVar4 = FUN_00fcf130(param_1 + 0x10c, puVar10[kk]);
                    if (iVar4 == 0) {
                        if (param_2 == 0) {
                            *(char *)((local_1c + jj) * 0xb + kk + 0x39b8 + param_1) = local_c[kk];
                        }
                    } else {
                        uVar6 = 0;
                        iVar4 = 6;
                        do {
                            iVar2 = FUN_00fcef80(param_1 + 0x10c);
                            uVar6 = uVar6 | iVar2 << iVar4;
                            iVar4 = iVar4 + -1;
                        } while (-1 < iVar4);
                        cVar1 = (char)uVar6 * 2;
                        cVar1 = (cVar1 == 0) + cVar1;
                        local_c[kk] = cVar1;
                        *(char *)((local_1c + jj) * 0xb + kk + 0x39b8 + param_1) = cVar1;
                    }
                    kk = kk + 1;
                } while (kk < 0xb);
                jj = jj + 1;
                puVar10 = puVar10 + 0xb;
            } while (jj < 6);
            local_1c = local_1c + 0x12;
            local_10 = local_10 + -1;
        } while (local_10 != 0);
        local_18 = local_18 + 6;
    } while ((int)puVar10 < 0x149385c);
    FUN_00fd6880(param_1);
    return;
}

// @ 0x00fd34c0
void FUN_00fd34c0(int param_1)
{
    int *piVar1;
    int i;

    piVar1 = (int *)(param_1 + 0x84);
    for (i = 0; i < 4; i = i + 1) {
        piVar1[i * 4] = 0;
        piVar1[i * 4 + 2] = 0;
        piVar1[i * 4 + 3] = 0;
    }
    for (i = 0; i < 4; i = i + 1) {
        piVar1[i * 4 + 1] = -1;
    }
    *(unsigned short *)(param_1 + 0x8c) = 4;
    *(unsigned short *)(param_1 + 0x9c) = 4;
    *(unsigned short *)(param_1 + 0xac) = 4;
    *(unsigned short *)(param_1 + 0xbc) = 4;
    return;
}

// Above/left predictor context entry (16 bytes).
struct Vp6PredEntry_s00fd3550 {
    unsigned char  mRefFrame;     // +0x0
    unsigned char  mPad1[3];
    unsigned int   mMv;           // +0x4
    unsigned short mMode;         // +0x8
    unsigned short mDc;           // +0xa
    unsigned char  mPadC[4];
};

// Decoder fields FUN_00fd3550 resets.
struct Vp6PredState_s00fd3550 {
    unsigned char  mPad0[0xc4];
    Vp6PredEntry_s00fd3550*  mAboveY;       // +0xc4
    Vp6PredEntry_s00fd3550*  mAboveU;       // +0xc8
    Vp6PredEntry_s00fd3550*  mAboveV;       // +0xcc
    unsigned char  mPadD0[0xdc - 0xd0];
    unsigned short mLeftY[4];     // +0xdc
    unsigned short mLeftU[4];     // +0xe4
    unsigned short mLeftV[4];     // +0xec
    unsigned char  mPadF4[0x14c - 0xf4];
    unsigned char  mFrameMode;    // +0x14c
    unsigned char  mPad14d[0x17c - 0x14d];
    unsigned int   mMbCols;       // +0x17c
};

// @ 0x00fd3550
void FUN_00fd3550(int param_1)
{
    Vp6PredState_s00fd3550* st = (Vp6PredState_s00fd3550*)param_1;
    unsigned int i;

    for (i = 0; i < st->mMbCols + 8; i++) {
        st->mAboveY[i].mMv = 0xffffffff;
        st->mAboveY[i].mMode = 4;
        st->mAboveY[i].mDc = 0;
        st->mAboveY[i].mRefFrame = 0;
    }
    i = 0;
    if ((st->mMbCols >> 1) + 8 != 0) {
        do {
            st->mAboveU[i].mMv = 0xffffffff;
            st->mAboveU[i].mMode = 4;
            st->mAboveU[i].mRefFrame = 0;
            st->mAboveU[i].mDc = 0;
            st->mAboveV[i].mMv = 0xffffffff;
            st->mAboveV[i].mMode = 4;
            st->mAboveV[i].mRefFrame = 0;
            st->mAboveV[i].mDc = 0;
            i++;
        } while (i < (st->mMbCols >> 1) + 8);
    }
    if (st->mFrameMode < 6) {
        st->mAboveU[1].mMv = 0;
        st->mAboveU[1].mMode = 0;
        st->mAboveV[1].mMv = 0;
        st->mAboveV[1].mMode = 0;
    }
    st->mLeftY[0] = 0;
    st->mLeftU[0] = 0x80;
    st->mLeftV[0] = 0x80;
    unsigned short* q = &st->mLeftU[1];
    int n = 2;
    do {
        q[-4] = 0;
        q[0] = 0;
        q[4] = 0;
        q++;
    } while (--n != 0);
}

// @ 0x00fd36c0
unsigned char FUN_00fd36c0(int p, short* out, int p3, unsigned char* p4, unsigned char* p5)
{
    int stream = *(int*)(*(int*)(p + 0xf4) + 0xc);
    unsigned char* b11 = (unsigned char*)(p + 0x39a2 + p3 * 0xb);
    int idx = p3 * 3 + *p4 + *p5;
    int* s = (int*)(p + 0x124);
    unsigned char* rec = (unsigned char*)(p + 0x3b44 + idx * 5);
    unsigned char bVar3;
    unsigned char pos;
    int i;
    unsigned int val;
    int code;
    int sign;

    if (FUN_00fcf130((int)s, rec[0]) == 0)
    {
        bVar3 = 0;
        *p5 = 0;
        *p4 = 0;
    }
    else
    {
        *p5 = 1;
        *p4 = 1;
        if (FUN_00fcf130((int)s, rec[2]) == 0)
        {
            bVar3 = 1;
            sign = FUN_00fd2d00((Vp6BoolDecoder_s00fd2d00*)s);
            *out = (short)((-sign ^ 1) + sign);
        }
        else
        {
            bVar3 = 2;
            if (FUN_00fcf130((int)s, rec[3]) == 0)
            {
                if (FUN_00fcf130((int)s, rec[4]) == 0)
                    val = 2;
                else
                    val = FUN_00fcf130((int)s, b11[5]) + 3;
                sign = FUN_00fd2d00((Vp6BoolDecoder_s00fd2d00*)s);
                *out = (short)((-sign ^ val) + sign);
            }
            else
            {
                if (FUN_00fcf130((int)s, b11[6]) == 0)
                    code = FUN_00fcf130((int)s, b11[7]) + 5;
                else if (FUN_00fcf130((int)s, b11[8]) == 0)
                    code = FUN_00fcf130((int)s, b11[9]) + 7;
                else
                    code = FUN_00fcf130((int)s, b11[10]) + 9;

                code *= 0x10;
                val = DAT_01492540[code];
                i = DAT_01492542[code];
                do
                {
                    val += (unsigned int)FUN_00fcf130((int)s, DAT_01492544[code + i]) << i;
                    i--;
                } while (i >= 0);
                sign = FUN_00fd2d00((Vp6BoolDecoder_s00fd2d00*)s);
                *out = (short)((-sign ^ val) + sign);
            }
        }
    }

    pos = 1;
    do
    {
        unsigned char bVar16 = pos;
        unsigned char* e = (unsigned char*)((DAT_01492600[pos] + bVar3 * 6) * 0xb + p + 0x39b8 + p3 * 0xc6);

        if ((bVar16 < 2 || bVar3 != 0) && FUN_00fcf130((int)s, e[0]) == 0)
        {
            if (FUN_00fcf130((int)s, e[1]) == 0)
            {
                pos = (unsigned char)(bVar16 + 1);
                break;
            }

            unsigned char* q = (unsigned char*)(p + 0x334 + (bVar16 > 5 ? 0xe : 0));
            bVar3 = 0;
            if (FUN_00fcf130((int)s, q[0]) == 0)
            {
                if (FUN_00fcf130((int)s, q[1]) == 0)
                    pos = (unsigned char)(bVar16 + FUN_00fcf130((int)s, q[2]) + 1);
                else
                    pos = (unsigned char)(bVar16 + FUN_00fcf130((int)s, q[3]) + 3);
            }
            else if (FUN_00fcf130((int)s, q[4]) == 0)
            {
                if (FUN_00fcf130((int)s, q[5]) == 0)
                    pos = (unsigned char)(bVar16 + FUN_00fcf130((int)s, q[6]) + 5);
                else
                    pos = (unsigned char)(bVar16 + FUN_00fcf130((int)s, q[7]) + 7);
            }
            else
            {
                val = (unsigned int)FUN_00fcf130((int)s, q[8]);
                val += (unsigned int)FUN_00fcf130((int)s, q[9]) * 2;
                val += (unsigned int)FUN_00fcf130((int)s, q[10]) * 4;
                val += (unsigned int)FUN_00fcf130((int)s, q[11]) * 8;
                val += (unsigned int)FUN_00fcf130((int)s, q[12]) * 16;
                val += (unsigned int)FUN_00fcf130((int)s, q[13]) * 32;
                pos = (unsigned char)(bVar16 + val + 9);
            }
        }
        else
        {
            if (FUN_00fcf130((int)s, e[2]) == 0)
            {
                int a = *(int*)(p + 0x128);
                int b = *(int*)(p + 0x12c);
                int c = *(int*)(p + 0x130);
                int half = (a + 1) >> 1;
                unsigned int thr = (unsigned int)half << 0x18;
                int bit = (b >= (int)thr) ? 1 : 0;

                bVar3 = 1;
                if (b == (int)thr)
                    a = half;
                else
                {
                    a -= half;
                    b -= thr;
                }
                b += b;
                a += a;
                if (--c == 0)
                {
                    b |= *(unsigned char*)(*(int*)(p + 0x138) + *(int*)(p + 0x134));
                    *(int*)(p + 0x134) += 1;
                    c = 8;
                }
                *(int*)(p + 0x130) = c;
                *(int*)(p + 0x12c) = b;
                *(int*)(p + 0x128) = a;
                out[*(int*)(stream + *(unsigned char*)(p + 0x228 + pos) * 4)] = (short)(1 - 2 * bit);
            }
            else
            {
                bVar3 = 2;
                if (FUN_00fcf130((int)s, e[6]) == 0)
                    code = FUN_00fcf130((int)s, e[7]) + 5;
                else if (FUN_00fcf130((int)s, e[8]) == 0)
                    code = FUN_00fcf130((int)s, e[9]) + 7;
                else
                    code = FUN_00fcf130((int)s, e[10]) + 9;

                code *= 0x10;
                val = DAT_01492540[code];
                i = DAT_01492542[code];
                do
                {
                    val += (unsigned int)FUN_00fcf130((int)s, DAT_01492544[code + i]) << i;
                    i--;
                } while (i >= 0);
                sign = FUN_00fd2d00((Vp6BoolDecoder_s00fd2d00*)s);
                out[*(int*)(stream + *(unsigned char*)(p + 0x228 + pos) * 4)] = (short)((-sign ^ val) + sign);
            }
            pos = (unsigned char)(bVar16 + 1);
        }
    } while (pos < 0x40);

    return *(unsigned char*)(p + 0x268 + (unsigned char)(pos - 1));
}

// @ 0x00fd3c10
__declspec(noinline) void FUN_00fd3c10(int p)
{
    int iVar1 = *(int*)(p + 0x1a8);
    int iVar2 = *(int*)(p + 0x1ac);
    int i, j;

    DAT_016d9404 = (int**)&p;

    if (*(char*)(p + 0x3b62) == 0)
    {
        memcpy((void*)(p + 0x37c2), DAT_01492ac8, sizeof(DAT_01492ac8));

        *(unsigned short*)(p + 0x37a2) = DAT_01492b5c;
        *(unsigned int*)(p + 0x37a4)   = DAT_01492b3c;
        *(unsigned int*)(p + 0x37a8)   = DAT_01492b40;
        *(unsigned int*)(p + 0x37ac)   = DAT_01492b44;
        *(unsigned short*)(p + 0x37b0) = DAT_01492b48;
        *(unsigned short*)(p + 0x37a0) = DAT_01492b60;
        *(unsigned int*)(p + 0x37b2)   = DAT_01492b4c;
        *(unsigned int*)(p + 0x37b6)   = DAT_01492b50;
        *(unsigned int*)(p + 0x37ba)   = DAT_01492b54;
        *(unsigned int*)(p + 0x37be)   = DAT_01492b58;

        operator_new_arr(*(void**)(p + 0x350), 1, *(unsigned int*)(p + 0x1a4));

        const int* tbl = (*(int*)(p + 0x160) == 1) ? DAT_01492368 : DAT_01492328;
        memcpy((void*)(p + 0x2a8), tbl, sizeof(DAT_01492328));
        FUN_00fd2d60(p, p + 0x2a8);
    }
    else
    {
        FUN_00fd4170(p);
        FUN_00fd4340(p, *(unsigned char*)(p + 0x3b62));
        *(int*)(p + 0x1a0) = 0;
    }

    FUN_00fd3210(p, *(unsigned char*)(p + 0x3b62));

    for (i = 0; i < 0x10; i++)
    {
        unsigned char* src = *(unsigned char**)(*(int*)(p + 0xf4) + 0xc);
        unsigned char* dst = (unsigned char*)(p + 0x1e8 + i * 4);
        dst[0] = src[dst[0x40] * 4];
        dst[1] = src[dst[0x41] * 4];
        dst[2] = src[dst[0x42] * 4];
        dst[3] = src[dst[0x43] * 4];
    }

    if (*(int*)(p + 0x238c) != 0)
        FUN_00fd30a0((Vp6HuffState_s00fd30a0*)p);

    if (*(int*)(p + 0x160) == 1)
    {
        unsigned int v = 0;
        for (i = 7; i >= 0; i--)
            v |= (unsigned int)FUN_00fcef80((int)(p + 0x10c)) << i;
        *(unsigned int*)(p + 0x330) = v & 0xff;
    }

    FUN_00fd3550(p);
    operator_new_arr(*(void**)(p + 4), 0, 0x300);

    *(int*)(p + 0x3790) = 0;
    *(int*)(p + 0x3794) = 0;
    *(int*)(p + 0x3798) = 0;
    *(int*)(p + 0x379c) = 0;

    int n1 = iVar1 - 3;
    if (3 < n1)
    {
        int n2 = iVar2 - 3;
        for (i = 3; i < n1; i++)
        {
            FUN_00fd34c0(p);
            for (j = 3; j < n2; j++)
                FUN_00fd0120((Vp6Ctx*)p, i, j);
        }
    }
}

// @ 0x00fd3e90
void FUN_00fd3e90(int p)
{
    unsigned char* pbVar5 = (unsigned char*)(p + 0x37cc);
    unsigned char* pcVar3 = (unsigned char*)(p + 0x383b);
    int local_4c = 0;
    int local_48 = -10;

    do
    {
        unsigned char* local_50 = pbVar5 + 0x46;
        unsigned char* pbVar4 = pbVar5;
        unsigned char* q = pcVar3;
        int local_40 = 3;

        do
        {
            int local_28[10];
            unsigned iVar6 = 0;
            int i;

            for (i = 0; i < 10; i++)
            {
                if (local_4c == i)
                    local_28[i] = 0;
                else
                    local_28[i] = pbVar4[local_48 + i] * 100;
                iVar6 += local_28[i];
            }

            *local_50 = (unsigned char)(255 - (pbVar4[0] * 255) / (pbVar4[-10] + pbVar4[0] + 1));

            unsigned iVar1 = local_28[0] + local_28[2] + local_28[3] + local_28[4];
            q[-1] = (unsigned char)((iVar1 * 255) / (iVar6 + 1)) + 1;
            q[0]  = (unsigned char)(((local_28[0] + local_28[2]) * 255u) / (iVar1 + 1)) + 1;

            unsigned iVar1b = local_28[5] + local_28[6] + local_28[8] + local_28[9];
            q[1] = (unsigned char)(((local_28[1] + local_28[7]) * 255u) /
                                   (iVar1b + local_28[1] + local_28[7] + 1)) + 1;
            q[2] = (unsigned char)((local_28[0] * 255u) / (local_28[2] + local_28[0] + 1)) + 1;
            q[3] = (unsigned char)((local_28[3] * 255u) / (local_28[4] + local_28[3] + 1)) + 1;
            q[4] = (unsigned char)((local_28[1] * 255u) / (local_28[1] + local_28[7] + 1)) + 1;
            q[5] = (unsigned char)(((local_28[6] + local_28[5]) * 255u) / (iVar1b + 1)) + 1;
            q[6] = (unsigned char)((local_28[5] * 255u) / (local_28[6] + local_28[5] + 1)) + 1;
            q[7] = (unsigned char)((local_28[8] * 255u) / (local_28[9] + local_28[8] + 1)) + 1;

            pbVar4 += 0x14;
            local_50 += 0xa;
            q += 0x5a;
        } while (--local_40 != 0);

        local_48--;
        local_4c++;
        pbVar5++;
        pcVar3 += 9;
    } while (-0x14 < local_48);
}

// @ 0x00fd4090
int FUN_00fd4090(int p)
{
    int* s = (int*)(p + 0x10c);
    int  k;

    if (FUN_00fcef00((int)s, 0xcd) == 0)
        return 0;

    k = 1 - 2 * FUN_00fcef80((int)s);
    if (FUN_00fcef00((int)s, 0xab) == 0)
        return k << (3 - FUN_00fcef00((int)s, 0x53));
    if (FUN_00fcef00((int)s, 0xc7) == 0)
    {
        if (FUN_00fcef00((int)s, 0x8c) != 0)
            return k * 0xc;
        if (FUN_00fcef00((int)s, 0x7d) != 0)
            return k * 0x10;
        if (FUN_00fcef00((int)s, 0x68) != 0)
            return k * 0x14;
        return k * 0x18;
    }
    return FUN_00fcefe0((int)s, 7) * k * 4;
}

static __forceinline void AddClamped_fd4170(int p, unsigned char* b, int i)
{
    int v = FUN_00fd4090(p) + b[i];
    if (v < 0)
        v = 0;
    else if (v > 0xff)
        v = 0xff;
    b[i] = (unsigned char)v;
}

// @ 0x00fd4170
void FUN_00fd4170(int p)
{
    int local = 0;
    unsigned char* dst = (unsigned char*)(p + 0x37cd);

    do
    {
        if (FUN_00fcef00((int)(p + 0x10c), 0xae) != 0)
        {
            unsigned int v = 0;
            int i;
            for (i = 3; i >= 0; i--)
                v |= (unsigned int)FUN_00fcef80((int)(p + 0x10c)) << i;
            int rec = (local + v) * 0x14;
            dst[-1]  = DAT_01492708[rec + 0x0];
            dst[-0xb] = DAT_01492708[rec + 0x1];
            dst[0]   = DAT_01492708[rec + 0x2];
            dst[-0xa] = DAT_01492708[rec + 0x3];
            dst[1]   = DAT_01492708[rec + 0x4];
            dst[-9]  = DAT_01492708[rec + 0x5];
            dst[2]   = DAT_01492708[rec + 0x6];
            dst[-8]  = DAT_01492708[rec + 0x7];
            dst[3]   = DAT_01492708[rec + 0x8];
            dst[-7]  = DAT_01492708[rec + 0x9];
            dst[4]   = DAT_01492708[rec + 0xa];
            dst[-6]  = DAT_01492708[rec + 0xb];
            dst[5]   = DAT_01492708[rec + 0xc];
            dst[-5]  = DAT_01492708[rec + 0xd];
            dst[6]   = DAT_01492708[rec + 0xe];
            dst[-4]  = DAT_01492708[rec + 0xf];
            dst[7]   = DAT_01492708[rec + 0x10];
            dst[-3]  = DAT_01492708[rec + 0x11];
            dst[8]   = DAT_01492708[rec + 0x12];
            dst[-2]  = DAT_01492708[rec + 0x13];
        }

        if (FUN_00fcef00((int)(p + 0x10c), 0xfe) != 0)
        {
            int i;
            for (i = 0; i < 10; i++)
            {
                AddClamped_fd4170(p, dst - 1, i);
                AddClamped_fd4170(p, dst - 0xb, i);
            }
        }
        local += 0x10;
        dst += 0x14;
    } while (local < 0x30);

    FUN_00fd3e90(p);
}

// @ 0x00fd4340
void FUN_00fd4340(int p, unsigned char mode)
{
    int* s = (int*)(p + 0x10c);
    int i = 0;
    const unsigned char* t = DAT_01492b19;

    (void)mode;

    do
    {
        if (FUN_00fcef00((int)s, t[-1]) != 0)
        {
            unsigned int v = 0;
            int k;
            for (k = 6; k >= 0; k--)
                v |= (unsigned int)FUN_00fcef80((int)s) << k;
            unsigned char c = (unsigned char)(v * 2);
            *(unsigned char*)(i + 0x37a2 + p) = c;
            if (c == 0)
                *(unsigned char*)(i + 0x37a2 + p) = 1;
        }
        if (FUN_00fcef00((int)s, t[0]) != 0)
        {
            unsigned int v = 0;
            int k;
            for (k = 6; k >= 0; k--)
                v |= (unsigned int)FUN_00fcef80((int)s) << k;
            unsigned char c = (unsigned char)(v * 2);
            *(unsigned char*)(i + 0x37a0 + p) = c;
            if (c == 0)
                *(unsigned char*)(i + 0x37a0 + p) = 1;
        }
        t += 0x11;
        i++;
    } while (t < DAT_01492b19 + 0x22);

    {
        unsigned char* d = (unsigned char*)(p + 0x37a4);
        const unsigned char* base = DAT_01492b1a;
        do
        {
            int j = 0;
            const unsigned char* src = base;
            do
            {
                if (FUN_00fcef00((int)s, *src) != 0)
                {
                    unsigned int v = 0;
                    int k;
                    for (k = 6; k >= 0; k--)
                        v |= (unsigned int)FUN_00fcef80((int)s) << k;
                    unsigned char c = (unsigned char)(v * 2);
                    d[j] = c;
                    if (c == 0)
                        d[j] = 1;
                }
                j++;
                src++;
            } while (j < 7);
            d += 7;
            base += 0x11;
        } while (base < DAT_01492b19 + 0x23);
    }

    {
        unsigned char* d = (unsigned char*)(p + 0x37b2);
        const unsigned char* base = DAT_01492b21;
        do
        {
            int j = 0;
            const unsigned char* src = base;
            do
            {
                if (FUN_00fcef00((int)s, *src) != 0)
                {
                    unsigned int v = 0;
                    int k;
                    for (k = 6; k >= 0; k--)
                        v |= (unsigned int)FUN_00fcef80((int)s) << k;
                    unsigned char c = (unsigned char)(v * 2);
                    d[j] = c;
                    if (c == 0)
                        d[j] = 1;
                }
                j++;
                src++;
            } while (j < 8);
            d += 8;
            base += 0x11;
        } while (base < DAT_01492b19 + 0x2a);
    }
}

// @ 0x00fd4520
__declspec(noinline) void FUN_00fd4520(int* out, unsigned char* p)
{
    out[0] = (int)p;
    out[1] = (((((p[0] << 8) + p[1]) << 8) + p[2]) << 8) + p[3];
    out[2] = 0x20;
    out[3] = 4;
}

// @ 0x00fd4560
unsigned int FUN_00fd4560(int* s, unsigned int n)
{
    unsigned int pos = s[3];
    unsigned char* data = (unsigned char*)s[0];
    unsigned int cnt = s[2];
    unsigned int buf = s[1];
    unsigned int hi;

    data += pos;
    hi = 0;
    if (cnt < n)
    {
        n -= cnt;
        hi = (buf >> (32 - cnt)) << n;
        buf = ((((data[0] << 8) + data[1]) << 8) + data[2]) << 8;
        buf += data[3];
        pos += 4;
        cnt = 0x20;
    }
    s[1] = buf << n;
    s[2] = cnt - n;
    s[3] = pos;
    return (buf >> (32 - n)) | hi;
}

// Read the VP6 frame header and initialise the bit reader (machine-shaped lift).
// @ 0x00fd45f0
static int FUN_00fd45f0(int t1004)
{
    int t1005;
    int t1006;
    int t1009;
    unsigned char v_l1;
    int t1012;
    int t1015;
    int t1016;
    int t1021;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1040;
    int t1043;
    int t1044;
    int t1045;
    int t1048;
    int t1049;
    int t31;
    int t1059;
    int t32;
    int t1060;
    int t1064;
    int t1065;
    int t1069;
    int t1072;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1088;

    t1005 = (int)(t1004 + (int)252);
    t1006 = (int)FUN_00fd4560((int*)(t1005), (unsigned int)((int)1));
    *(unsigned char*)((char*)(t1004) + 15202) = (unsigned char)((unsigned char)(t1006));
    t1009 = (int)FUN_00fd4560((int*)(t1005), (unsigned int)((int)6));
    v_l1 = (unsigned char)((unsigned char)(t1009));
    t1012 = (int)FUN_00fd4560((int*)(t1005), (unsigned int)((int)1));
    t1015 = (int)((unsigned char)(t1012));
    *(int*)((char*)(t1004) + 808) = (int)(t1015);
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 15202) == (unsigned char)0) {
        t1016 = (int)FUN_00fd4560((int*)(t1005), (unsigned int)((int)5));
        *(unsigned char*)((char*)(t1004) + 332) = (unsigned char)((unsigned char)(t1016));
        if ((unsigned char)(t1016) > (unsigned char)7) {
            t1021 = (int)((int)0);
            return (int)(t1021);
        }
        FUN_00fd4560((int*)(t1005), (unsigned int)((int)2));
        t1027 = (int)FUN_00fd4560((int*)(t1005), (unsigned int)((int)1));
        t1030 = (int)((unsigned char)(t1027));
        *(int*)((char*)(t1004) + 352) = (int)(t1030);
        t1031 = (int)(*(int*)((char*)(t1005)));
        t1032 = (int)(t1031 + (int)4);
        t1033 = (int)(t1004 + (int)268);
        vp6_bitreader_init((int*)(t1033), (unsigned char*)(t1032));
        t1037 = (int)FUN_00fd4560((int*)(t1005), (unsigned int)((int)16));
        *(int*)((char*)(t1004) + 248) = (int)(t1037);
        t1040 = (int)FUN_00fcefe0((int)(t1033), (int)8);
        t1043 = (int)((unsigned char)(t1040));
        t1044 = (int)(t1043 + t1043);
        t1045 = (int)FUN_00fcefe0((int)(t1033), (int)8);
        t1048 = (int)((unsigned char)(t1045));
        t1049 = (int)(t1048 + t1048);
        FUN_00fcefe0((int)(t1033), (int)8);
        FUN_00fcefe0((int)(t1033), (int)8);
        FUN_00fcefe0((int)(t1033), (int)2);
        if (t1044 != (int)*(int*)((char*)(t1004) + 376) || t1049 != (int)*(int*)((char*)(t1004) + 380)) {
            t31 = (int)(t1049 * (int)8);
            t1059 = (int)(t31);
            t32 = (int)(t1044 * (int)8);
            t1060 = (int)(t32);
            *(int*)((char*)(t1004) + 336) = (int)(t1059);
            *(int*)((char*)(t1004) + 340) = (int)(t1060);
            FUN_00fd4ad0((int*)(t1004));
        }
    } else {
        t1064 = (int)(*(int*)((char*)(t1005)));
        t1065 = (int)(t1064 + (int)3);
        t1033 = (int)(t1004 + (int)268);
        vp6_bitreader_init((int*)(t1033), (unsigned char*)(t1065));
        t1069 = (int)FUN_00fd4560((int*)(t1005), (unsigned int)((int)16));
        *(int*)((char*)(t1004) + 248) = (int)(t1069);
        t1072 = (int)FUN_00fcef00((int)(t1033), (int)128);
        *(int*)((char*)(t1004) + 812) = (int)(t1072);
    }
    t1075 = (int)FUN_00fcef00((int)(t1033), (int)128);
    t1078 = (int)(*(int*)((char*)(t1004) + 244));
    *(int*)((char*)(t1004) + 9100) = (int)(t1075);
    t1079 = (int)(v_l1);
    *(int*)((char*)(t1078)) = (int)(t1079);
    t1080 = (int)(*(int*)((char*)(t1004) + 244));
    t1081 = (int)(*(int*)((char*)((t1079)*4) + (int)g_01492cf0));
    *(int*)((char*)(t1080) + 4) = (int)(t1081);
    t1082 = (int)(*(int*)((char*)(t1004) + 244));
    FUN_00fd61f0((int)(t1082));
    t1088 = (int)((int)1);
    return (int)(t1088);
}

extern "C" int __cdecl il2c_caller_00fd45f0(int t1004)
{
    return FUN_00fd45f0(t1004);
}

// @ 0x00fd4780
__declspec(noinline) int FUN_00fd4780(void* d)
{
    int r = 1;
    if (FUN_00fd45f0((int)d) == 0)
        r = 0;
    return r;
}

// @ 0x00fd47a0
__declspec(noinline) void* FUN_00fd47a0(int size, int zero)
{
    (void)zero;
    return vp6_alloc(size);
}

// @ 0x00fd47c0
__declspec(noinline) void FUN_00fd47c0(int* p)
{
    if (p[0] != 0)
        thunk_FUN_00fd29b0((void*)p[0]);
    p[0] = 0;
    p[1] = 0;
    if (p[0x34] != 0)
        thunk_FUN_00fd29b0((void*)p[0x34]);
    p[0x34] = 0;
    p[0x31] = 0;
    if (p[0x35] != 0)
        thunk_FUN_00fd29b0((void*)p[0x35]);
    p[0x35] = 0;
    p[0x32] = 0;
    if (p[0x36] != 0)
        thunk_FUN_00fd29b0((void*)p[0x36]);
    p[0x36] = 0;
    p[0x33] = 0;
    if (p[0xd7] != 0)
        thunk_FUN_00fd29b0((void*)p[0xd7]);
    p[0xd7] = 0;
    p[0xd6] = 0;
    if (p[0xd5] != 0)
        thunk_FUN_00fd29b0((void*)p[0xd5]);
    p[0xd5] = 0;
    p[0xd4] = 0;
}

// @ 0x00fd4880
__declspec(noinline) int FUN_00fd4880(int* p)
{
    int v;

    FUN_00fd47c0(p);
    v = (int)FUN_00fd47a0(800, 0);
    p[0] = v;
    if (v == 0) {
        FUN_00fd47c0(p);
        return 0;
    }
    p[1] = (int)(((unsigned int)v + 0x1f) & 0xffffffe0);
    v = (int)FUN_00fd47a0((p[0x5f] + 10) * 0x10, 0);
    p[0x34] = v;
    if (v == 0) {
        FUN_00fd47c0(p);
        return 0;
    }
    p[0x31] = (int)(((unsigned int)v + 0x1f) & 0xffffffe0);
    v = (int)FUN_00fd47a0((((unsigned int)p[0x5f] >> 1) + 10) * 0x10, 0);
    p[0x35] = v;
    if (v == 0) {
        FUN_00fd47c0(p);
        return 0;
    }
    p[0x32] = (int)(((unsigned int)v + 0x1f) & 0xffffffe0);
    v = (int)FUN_00fd47a0((((unsigned int)p[0x5f] >> 1) + 10) * 0x10, 0);
    p[0x36] = v;
    if (v == 0) {
        FUN_00fd47c0(p);
        return 0;
    }
    p[0x33] = (int)(((unsigned int)v + 0x1f) & 0xffffffe0);
    v = (int)FUN_00fd47a0(p[0x69] + 0x20, 0);
    p[0xd5] = v;
    if (v == 0) {
        FUN_00fd47c0(p);
        return 0;
    }
    p[0xd4] = (int)(((unsigned int)v + 0x1f) & 0xffffffe0);
    v = (int)FUN_00fd47a0(p[0x69] * 4 + 0x20, 0);
    p[0xd7] = v;
    if (v == 0) {
        FUN_00fd47c0(p);
        return 0;
    }
    p[0xd6] = (int)(((unsigned int)v + 0x1f) & 0xffffffe0);
    return 1;
}

// @ 0x00fd49b0
__declspec(noinline) void FUN_00fd49b0(int* p)
{
    if (p[0x6c] != 0)
        thunk_FUN_00fd29b0((void*)p[0x6c]);
    if (p[0x6d] != 0)
        thunk_FUN_00fd29b0((void*)p[0x6d]);
    if (p[0x6e] != 0)
        thunk_FUN_00fd29b0((void*)p[0x6e]);
    p[0x6c] = 0;
    p[0x6d] = 0;
    p[0x6e] = 0;
    p[0x6f] = 0;
    p[0x70] = 0;
    p[0x71] = 0;
}

// @ 0x00fd4a20
__declspec(noinline) int FUN_00fd4a20(int* p, int extra)
{
    int v;

    FUN_00fd49b0(p);
    v = (int)FUN_00fd47a0(extra + 0x20 + p[0x56], 0);
    p[0x6c] = v;
    if (v == 0) {
        FUN_00fd49b0(p);
        return 0;
    }
    p[0x6f] = (int)(((unsigned int)v + 0x1f) & 0xffffffe0);
    v = (int)FUN_00fd47a0(extra + 0x20 + p[0x56], 0);
    p[0x6d] = v;
    if (v == 0) {
        FUN_00fd49b0(p);
        return 0;
    }
    p[0x70] = (int)(((unsigned int)v + 0x1f) & 0xffffffe0);
    v = (int)FUN_00fd47a0(extra + 0x20 + p[0x56], 0);
    p[0x6e] = v;
    if (v == 0) {
        FUN_00fd49b0(p);
        return 0;
    }
    p[0x71] = (int)(((unsigned int)v + 0x1f) & 0xffffffe0);
    return 1;
}

// @ 0x00fd4ad0
int FUN_00fd4ad0(int* p)
{
    unsigned int u4 = (unsigned int)p[0x55];
    unsigned int u3 = (unsigned int)p[0x54];
    unsigned int u8, u7, u2;
    int i5, ih, iw;
    unsigned int off;
    int* o;

    u8 = u3 * u4;
    p[0x5d] = (int)(u8 >> 2);
    p[0x5f] = (int)(u3 >> 3);
    i5 = (int)(u3 + 0x60);
    p[0x5e] = (int)(u4 >> 3);
    u7 = (u4 + 0x60) * (unsigned int)i5;
    p[0x57] = i5 / 2;
    u2 = u7 >> 2;
    p[0x56] = i5;
    p[0x61] = (int)u2;
    p[0x67] = (int)(u2 + u7);
    p[0x60] = (int)u7;
    p[0x66] = (int)u7;
    ih = ((u4 & 0xf) != 0) + 6 + (int)(u4 >> 4);
    p[0x6a] = ih;
    p[0x5c] = (int)u8;
    p[0x62] = 0;
    p[0x63] = (int)u8;
    iw = ((u3 & 0xf) != 0) + 6 + (int)(u3 >> 4);
    p[0x6b] = iw;
    p[0x64] = (int)((u8 >> 2) + u8);
    p[0x65] = 0;
    p[0x69] = iw * ih;

    off = 0;
    o = (int*)((char*)p + 0x2ec);
    do {
        const int* t = (const int*)((const char*)DAT_01492b68 + off);
        o[-1] = t[0] * p[0x6b] + t[1];
        o[0]  = t[2] * p[0x6b] + t[3];
        o[1]  = t[4] * p[0x6b] + t[5];
        o[2]  = t[6] * p[0x6b] + t[7];
        o[3]  = t[8] * p[0x6b] + t[9];
        o[4]  = t[10] * p[0x6b] + t[11];
        off += 0x30;
        o += 6;
    } while (off < 0x60);

    FUN_00fd5fc0((int*)p[0x52], (const unsigned*)(p + 0x54));
    if (FUN_00fd4880(p) != 0) {
        if (FUN_00fd4a20(p, (int)(u7 + u2 * 2)) != 0)
            return 1;
        FUN_00fd47c0(p);
    }
    return 0;
}

// @ 0x00fd4cb0
void FUN_00fd4cb0(void* param_1, int* param_2, int param_3)
{
    int t[192];
    int local_308 = param_3 - 1;
    int local_304 = 0;
    int local_30c;
    int i, iv8, iv3, iv6, iv7, iv2;
    int* pi;
    unsigned char* pu;

    if (param_3 > 0) {
        for (i = 0; i < param_3; i++) {
            t[i * 3 + 2] = ((i * 2 ^ t[i * 3 + 2]) & 0xfe ^ t[i * 3 + 2]) | 1;
            if (param_2[i] == 0)
                param_2[i] = 1;
            t[i * 3 + 1] = param_2[i];
            t[i * 3 + 0] = -1;
        }
    }

    iv8 = 1;
    local_30c = param_3;
    i = 0;
    if (param_3 > 1) {
        pi = t;
        do {
            pi += 3;
            i = local_304;
            iv3 = iv8;
            if (local_304 != -1) {
                iv6 = local_304;
                do {
                    iv7 = i;
                    i = iv7;
                    if (pi[1] <= t[iv7 * 3 + 1])
                        break;
                    i = t[iv7 * 3];
                    iv6 = iv7;
                } while (i != -1);
                if (i != local_304) {
                    t[iv6 * 3] = iv8;
                    iv3 = local_304;
                }
            }
            local_304 = iv3;
            *pi = i;
            iv8++;
            i = local_304;
        } while (iv8 < param_3);
    }

    if (t[i * 3] != -1) {
        pi = t + param_3 * 3;
        pu = (unsigned char*)param_1 + 8 + local_308 * 0xc;
        do {
            iv8 = t[i * 3];
            iv3 = t[i * 3 + 1];
            iv7 = t[iv8 * 3 + 1] + iv3;
            *(int*)(pu - 0x14) = t[i * 3 + 2];
            *(int*)(pu - 0x10) = t[iv8 * 3 + 2];
            local_308--;
            pi[1] = iv7;
            *pi = -1;
            pu[-0xc] = (unsigned char)((iv3 << 8) / iv7);
            pi[2] = ((local_308 & 0x7f) * 2) | (pi[2] & 0xffffff00);
            iv8 = t[iv8 * 3];
            iv3 = iv8;
            i = local_30c;
            iv6 = iv8;
            if (iv8 != -1) {
                do {
                    iv2 = iv3;
                    iv3 = iv2;
                    if (iv7 <= t[iv2 * 3 + 1])
                        break;
                    iv3 = t[iv2 * 3];
                    iv6 = iv2;
                } while (iv3 != -1);
                if (iv3 != iv8) {
                    t[iv6 * 3] = local_30c;
                    i = iv8;
                }
            }
            local_30c++;
            *pi = iv3;
            pi += 3;
            pu -= 0xc;
        } while (t[i * 3] != -1);
    }
}

// @ 0x00fd4e50
void FUN_00fd4e50(const unsigned int* tree, unsigned short* out)
{
    int i;
    unsigned int v;

    for (i = 0; i < 64; i++) {
        unsigned int s = 0;

        v &= 0xffffff00;
        int n = 6;
        do {
            n--;
            s++;
            v = (v >> 1) & 0x7f;
            if (((i >> n) & 1) != 0)
                v = tree[v * 3 + 1];
            else
                v = tree[v * 3 + 0];
        } while ((v & 1) == 0 && n > 0);

        out[i] = (unsigned short)(((((v >> 1) & 0x7f) | (s << 11)) * 2) | (v & 1));
    }
}

// @ 0x00fd4ed0
void FUN_00fd4ed0(const short* a, const short* b, int* o)
{
    o[0x00] = (int)a[0] * (int)b[0];
    o[0x01] = (int)a[1] * (int)b[1];
    o[0x08] = (int)a[2] * (int)b[2];
    o[0x10] = (int)a[3] * (int)b[3];
    o[0x09] = (int)a[4] * (int)b[4];
    o[0x02] = (int)a[5] * (int)b[5];
    o[0x03] = (int)a[6] * (int)b[6];
    o[0x0a] = (int)a[7] * (int)b[7];
    o[0x11] = (int)a[8] * (int)b[8];
    o[0x18] = (int)a[9] * (int)b[9];
    o[0x20] = (int)a[10] * (int)b[10];
    o[0x19] = (int)a[11] * (int)b[11];
    o[0x12] = (int)a[12] * (int)b[12];
    o[0x0b] = (int)a[13] * (int)b[13];
    o[0x04] = (int)a[14] * (int)b[14];
    o[0x05] = (int)a[15] * (int)b[15];
    o[0x0c] = (int)a[16] * (int)b[16];
    o[0x13] = (int)a[17] * (int)b[17];
    o[0x1a] = (int)a[18] * (int)b[18];
    o[0x21] = (int)a[19] * (int)b[19];
    o[0x28] = (int)a[20] * (int)b[20];
    o[0x30] = (int)a[21] * (int)b[21];
    o[0x29] = (int)a[22] * (int)b[22];
    o[0x22] = (int)a[23] * (int)b[23];
    o[0x1b] = (int)a[24] * (int)b[24];
    o[0x14] = (int)a[25] * (int)b[25];
    o[0x0d] = (int)a[26] * (int)b[26];
    o[0x06] = (int)a[27] * (int)b[27];
    o[0x07] = (int)a[28] * (int)b[28];
    o[0x0e] = (int)a[29] * (int)b[29];
    o[0x15] = (int)a[30] * (int)b[30];
    o[0x1c] = (int)a[31] * (int)b[31];
    o[0x23] = (int)a[32] * (int)b[32];
    o[0x2a] = (int)a[33] * (int)b[33];
    o[0x31] = (int)a[34] * (int)b[34];
    o[0x38] = (int)a[35] * (int)b[35];
    o[0x39] = (int)a[36] * (int)b[36];
    o[0x32] = (int)a[37] * (int)b[37];
    o[0x2b] = (int)a[38] * (int)b[38];
    o[0x24] = (int)a[39] * (int)b[39];
    o[0x1d] = (int)a[40] * (int)b[40];
    o[0x16] = (int)a[41] * (int)b[41];
    o[0x0f] = (int)a[42] * (int)b[42];
    o[0x17] = (int)a[43] * (int)b[43];
    o[0x1e] = (int)a[44] * (int)b[44];
    o[0x25] = (int)a[45] * (int)b[45];
    o[0x2c] = (int)a[46] * (int)b[46];
    o[0x33] = (int)a[47] * (int)b[47];
    o[0x3a] = (int)a[48] * (int)b[48];
    o[0x3b] = (int)a[49] * (int)b[49];
    o[0x34] = (int)a[50] * (int)b[50];
    o[0x2d] = (int)a[51] * (int)b[51];
    o[0x26] = (int)a[52] * (int)b[52];
    o[0x1f] = (int)a[53] * (int)b[53];
    o[0x27] = (int)a[54] * (int)b[54];
    o[0x2e] = (int)a[55] * (int)b[55];
    o[0x35] = (int)a[56] * (int)b[56];
    o[0x3c] = (int)a[57] * (int)b[57];
    o[0x3d] = (int)a[58] * (int)b[58];
    o[0x36] = (int)a[59] * (int)b[59];
    o[0x2f] = (int)a[60] * (int)b[60];
    o[0x37] = (int)a[61] * (int)b[61];
    o[0x3e] = (int)a[62] * (int)b[62];
    o[0x3f] = (int)a[63] * (int)b[63];
}

// ========================================================= s00fd52c0 (VP6 C kernels)

union Vp6TabEntry { int d; u16 w[2]; };

struct ScanBufs {
    int   frameType;     // 0x00
    int   f04;           // 0x04
    int   f08;           // 0x08
    int*  f0c;           // 0x0c
    u8    edges[0x40];   // 0x10
    u16*  buf0;          // 0x50
    u16*  buf1;          // 0x54
    u8*   raw0;          // 0x58
    u8*   raw1;          // 0x5c
};

// Decoder context layout used by the buffer helpers (stand-in; the native
// Vp6Ctx above serves the block writers in this file).
#pragma pack(push, 2)
struct Vp6Ctx_s00fd52c0 {
    u8        pad0000[0xf4];
    ScanBufs* scan;       // 0x0f4
    u8        pad0f8[0x148 - 0x0f8];
    int*      geom;       // 0x148
    u8        pad14c[0x150 - 0x14c];
    int       width;      // 0x150
    int       height;     // 0x154
    int       f158;       // 0x158
    int       f15c;       // 0x15c
    int       f160;       // 0x160
    int       f164;       // 0x164
    u8        pad168[0x16c - 0x168];
    int       f16c;       // 0x16c
    u8        pad170[0x1cc - 0x170];
    u8*       buf0;       // 0x1cc
    u8*       raw0;       // 0x1d0
    u8*       buf1;       // 0x1d4
    u8*       raw1;       // 0x1d8
    u8*       buf2;       // 0x1dc
    u8*       raw2;       // 0x1e0
    void**    filterTab;  // 0x1e4
    u8        pad1e8[0x39a2 - 0x1e8];
    int       f39a2;      // 0x39a2
    int       f39a6;      // 0x39a6
    int       f39aa;      // 0x39aa
    int       f39ae;      // 0x39ae
    int       f39b2;      // 0x39b2
    u16       f39b6;      // 0x39b6
    u8        f39b8[0x18c]; // 0x39b8
};
#pragma pack(pop)

struct PlaneGeometry {
    int words[8];
};

extern "C" void  FUN_00fd47b0(void*);
extern "C" int   FUN_00fd03b0(void);
extern "C" void  FUN_00fd03c0(void);
extern "C" void  FUN_00fd6cc0(void);
extern "C" void  vp6_scan_destroy(ScanBufs**);
extern "C" __declspec(noinline) void FUN_00fd6090(void**);
extern "C" int   g_vp6_mode;
extern "C" void (*g_vp6ExpandFn)(void*);
extern "C" void* p_vp6_filter_[0x41];
extern "C" const Vp6TabEntry DAT_01492cf0[];
extern "C" const Vp6TabEntry DAT_01492df0[];
extern "C" const u16 DAT_01492ef0[];
extern "C" const u16 DAT_01492f70[];
extern "C" const int DAT_01492ff0[];
extern "C" int DAT_014930f0[];

// @ 0x00fd52c0
void FUN_00fd52c0(const short* p1, const short* p2, short* dst)
{
    int buf[64];
    int r, c;

    FUN_00fd4ed0(p2, p1, buf);

    for (r = 0; r < 8; r++) {
        int* p = buf + r * 8;
        int t0 = p[0], t1 = p[1], t2 = p[2], t3 = p[3];
        int t4 = p[4], t5 = p[5], t6 = p[6], t7 = p[7];
        if ((t0 | t1 | t2 | t3 | t4 | t5 | t6 | t7) != 0) {
            int P  = ((t7 * 0x31f1) >> 16) + ((t1 * 0xfb15) >> 16);
            int Q  = ((t1 * 0x31f1) >> 16) - ((t7 * 0xfb15) >> 16);
            int T  = ((t3 * 0xd4db) >> 16) + ((t5 * 0x8e3a) >> 16);
            int W  = ((t5 * 0xd4db) >> 16) - ((t3 * 0x8e3a) >> 16);
            int Z  = ((t0 + t4) * 0xb505) >> 16;
            int AA = ((t0 - t4) * 0xb505) >> 16;
            int AC = ((t2 * 0xec83) >> 16) + ((t6 * 0x61f8) >> 16);
            int AB = ((t2 * 0x61f8) >> 16) - ((t6 * 0xec83) >> 16);
            int AF = ((Q - W) * 0xb505) >> 16;
            int AI = ((P - T) * 0xb505) >> 16;

            p[0] = (short)((T + P) + (AC + Z));
            p[7] = (short)((AC + Z) - (T + P));
            p[1] = (short)((AA + AI) + (AF + AB));
            p[2] = (short)((AA + AI) - (AF + AB));
            p[3] = (short)((W + Q) + (Z - AC));
            p[4] = (short)((Z - AC) - (W + Q));
            p[5] = (short)((AF - AB) + (AA - AI));
            p[6] = (short)((AA - AI) - (AF - AB));
        }
    }

    for (c = 0; c < 8; c++) {
        int q0 = buf[0 * 8 + c], q1 = buf[1 * 8 + c], q2 = buf[2 * 8 + c], q3 = buf[3 * 8 + c];
        int q4 = buf[4 * 8 + c], q5 = buf[5 * 8 + c], q6 = buf[6 * 8 + c], q7 = buf[7 * 8 + c];
        if ((q0 | q1 | q2 | q3 | q4 | q5 | q6 | q7) != 0) {
            int P  = ((q7 * 0x31f1) >> 16) + ((q1 * 0xfb15) >> 16);
            int Q  = ((q1 * 0x31f1) >> 16) - ((q7 * 0xfb15) >> 16);
            int T  = ((q3 * 0xd4db) >> 16) + ((q5 * 0x8e3a) >> 16);
            int S  = ((q5 * 0xd4db) >> 16) - ((q3 * 0x8e3a) >> 16);
            int Z  = ((q0 + q4) * 0xb505) >> 16;
            int AA = ((q0 - q4) * 0xb505) >> 16;
            int AC = ((q6 * 0x61f8) >> 16) + ((q2 * 0xec83) >> 16);
            int AB = ((q2 * 0x61f8) >> 16) - ((q6 * 0xec83) >> 16);
            int AF = ((Q - S) * 0xb505) >> 16;
            int AI = ((P - T) * 0xb505) >> 16;

            int TP  = T + P;
            int SQ  = S + Q;
            int ACZ = AC + Z + 8;
            int AIA = AI + AA + 8;
            int ZAC = Z - AC + 8;
            int AAI = AA - AI + 8;
            int ABF = AB + AF;
            int AFB = AF - AB;

            dst[0 * 8 + c] = (short)((ACZ + TP) >> 4);
            dst[7 * 8 + c] = (short)((ACZ - TP) >> 4);
            dst[1 * 8 + c] = (short)((ABF + AIA) >> 4);
            dst[2 * 8 + c] = (short)((AIA - ABF) >> 4);
            dst[3 * 8 + c] = (short)((ZAC + SQ) >> 4);
            dst[4 * 8 + c] = (short)((ZAC - SQ) >> 4);
            dst[5 * 8 + c] = (short)((AAI + AFB) >> 4);
            dst[6 * 8 + c] = (short)((AAI - AFB) >> 4);
        } else {
            for (r = 0; r < 8; r++)
                dst[r * 8 + c] = 0;
        }
    }
}

// @ 0x00fd56c0
void FUN_00fd56c0(const short* x, const short* y, int* dst)
{
    memset(dst, 0, 0x100);
    dst[0]  = (int)x[0] * (int)y[0];
    dst[1]  = (int)x[1] * (int)y[1];
    dst[8]  = (int)x[2] * (int)y[2];
    dst[16] = (int)x[3] * (int)y[3];
    dst[9]  = (int)x[4] * (int)y[4];
    dst[2]  = (int)x[5] * (int)y[5];
    dst[3]  = (int)x[6] * (int)y[6];
    dst[10] = (int)x[7] * (int)y[7];
    dst[17] = (int)x[8] * (int)y[8];
    dst[24] = (int)x[9] * (int)y[9];
}

// @ 0x00fd5770
void FUN_00fd5770(const short* p1, const short* p2, short* dst)
{
    int buf[64];
    int b, c, r;

    FUN_00fd56c0(p2, p1, buf);

    for (b = 0; b < 4; b++) {
        int* p = buf + b * 8;
        int x0 = p[0], x1 = p[1], x2 = p[2], x3 = p[3];
        if ((x0 | x1 | x2 | x3) != 0) {
            int A = -((x3 * 0x8e3a) >> 16);
            int B = (x1 * 0xfb15) >> 16;
            int C = (x3 * 0xd4db) >> 16;
            int E = C + B;
            int F = (x1 * 0x31f1) >> 16;
            int D = B - C;
            int G = F - A;
            int H = (D * 0xb505) >> 16;
            int I = A + F;
            int J = (x0 * 0xb505) >> 16;
            int K = (x2 * 0x61f8) >> 16;
            int M = (G * 0xb505) >> 16;
            int N = (x2 * 0xec83) >> 16;
            int L = H + J;
            int O = J - N;
            int P = N + J;
            int Q = J - H;
            int R = M + K;
            int S = M - K;
            int T = E + P;
            int U = P - E;

            p[0] = (short)T;
            p[1] = (short)(L + R);
            p[2] = (short)(L - R);
            p[3] = (short)(I + O);
            p[4] = (short)(O - I);
            p[5] = (short)(Q + S);
            p[6] = (short)(Q - S);
            p[7] = (short)U;
        }
    }

    for (c = 0; c < 8; c++) {
        int x0 = buf[24 + c], x1 = buf[c], x2 = buf[16 + c], x3 = buf[8 + c];
        if ((x0 | x1 | x2 | x3) != 0) {
            int a3 = (x3 * 0x31f1) >> 16;
            int b1 = (x1 * 0xb505) >> 16;
            int c3 = (x3 * 0xfb15) >> 16;
            int d0 = -((x0 * 0x8e3a) >> 16);
            int e0 = (x0 * 0xd4db) >> 16;
            int F = c3 - e0;
            int G = e0 + c3;
            int H = a3 - d0;
            int I = d0 + a3;
            int J = (H * 0xb505) >> 16;
            int N = (F * 0xb505) >> 16;
            int K = (x2 * 0x61f8) >> 16;
            int M = (x2 * 0xec83) >> 16;
            int O = b1;

            dst[0 * 8 + c] = (short)((M + O + 8 + G) >> 4);
            dst[1 * 8 + c] = (short)((N + O + 8 + K + J) >> 4);
            dst[2 * 8 + c] = (short)((N + O + 8 - (K + J)) >> 4);
            dst[3 * 8 + c] = (short)((O - M + 8 + I) >> 4);
            dst[4 * 8 + c] = (short)((O - M + 8 - I) >> 4);
            dst[5 * 8 + c] = (short)((O - N + 8 + (J - K)) >> 4);
            dst[6 * 8 + c] = (short)((O - N + 8 - (J - K)) >> 4);
            dst[7 * 8 + c] = (short)((M + O + 8 - G) >> 4);
        } else {
            for (r = 0; r < 8; r++)
                dst[r * 8 + c] = 0;
        }
    }
}

// @ 0x00fd5d50
void FUN_00fd5d50(const short* a, const short* b, unsigned* dst)
{
    short* out = (short*)dst;
    short v = (short)(((int)a[0] * (int)b[0] + 15) >> 5);
    for (int i = 0; i < 64; i++)
        out[i] = v;
}

// @ 0x00fd5d90
__declspec(noinline) void FUN_00fd5d90(Vp6Ctx_s00fd52c0* p)
{
    if (p->raw0 != 0) FUN_00fd47b0(p->raw0);
    if (p->raw2 != 0) FUN_00fd47b0(p->raw2);
    if (p->raw1 != 0) FUN_00fd47b0(p->raw1);
    p->raw0 = 0;
    p->raw2 = 0;
    p->raw1 = 0;
    p->buf0 = 0;
    p->buf2 = 0;
    p->buf1 = 0;
}

// @ 0x00fd5e00
int FUN_00fd5e00(Vp6Ctx_s00fd52c0* p)
{
    FUN_00fd5d90(p);
    p->raw0 = (u8*)FUN_00fd47a0(0xa0, 0);
    if (p->raw0 == 0) {
        FUN_00fd5d90(p);
        return 0;
    }
    p->buf0 = (u8*)(((unsigned)p->raw0 + 0x1f) & 0xffffffe0);
    p->raw2 = (u8*)FUN_00fd47a0(0xa0, 0);
    if (p->raw2 == 0) {
        FUN_00fd5d90(p);
        return 0;
    }
    p->buf2 = (u8*)(((unsigned)p->raw2 + 0x1f) & 0xffffffe0);
    p->raw1 = (u8*)FUN_00fd47a0(0xa0, 0);
    if (p->raw1 == 0) {
        FUN_00fd5d90(p);
        return 0;
    }
    p->buf1 = (u8*)(((unsigned)p->raw1 + 0x1f) & 0xffffffe0);
    return 1;
}

// @ 0x00fd5e90
__declspec(noinline) void FUN_00fd5e90(Vp6Ctx_s00fd52c0** pp)
{
    if (*pp != 0) {
        FUN_00fd5d90(*pp);
        vp6_scan_destroy(&(*pp)->scan);
        FUN_00fd6090((void**)&(*pp)->geom);
    }
    FUN_00fd47b0(*pp);
    *pp = 0;
}

// @ 0x00fd5ee0
__declspec(noinline) Vp6Ctx_s00fd52c0* FUN_00fd5ee0(void)
{
    Vp6Ctx_s00fd52c0* p = (Vp6Ctx_s00fd52c0*)FUN_00fd47a0(0x3b64, 0);
    if (p != 0) {
        memset(p, 0, 0x3b64);
        p->width = 0;
        p->height = 0;
        p->f158 = 0;
        p->f15c = 0;
        p->f160 = 0;
        if (FUN_00fd5e00(p) != 0) {
            p->f16c = 0;
            p->f164 = 0;
            p->filterTab = p_vp6_filter_;
            p->f39a2 = 0;
            p->f39a6 = 0;
            p->f39aa = 0;
            p->f39ae = 0;
            p->f39b2 = 0;
            p->f39b6 = 0;
            memset(p->f39b8, 0, 0x18c);
            return p;
        }
        FUN_00fd47b0(p);
    }
    return 0;
}

// @ 0x00fd5fa0
void FUN_00fd5fa0(void)
{
    g_vp6_mode = FUN_00fd03b0();
    FUN_00fd03c0();
    FUN_00fd6cc0();
}

// @ 0x00fd5fc0
void FUN_00fd5fc0(int* out, const unsigned* dims)
{
    out[3] = dims[0] >> 3;
    out[4] = dims[1] >> 3;

    out[5] = dims[2];
    out[6] = dims[3];
    unsigned a = out[5];

    unsigned q = (a - 8 * out[3]) >> 1;
    out[0] = (a + 1) * q;
    out[7] = q;

    unsigned b = out[6];
    out[1] = (dims[1] + 2 * q) * a + (b + 1) * (q >> 1);
    out[2] = (q >> 1) * b + (dims[1] + 2 * q) * a + (q >> 1) + ((dims[1] >> 1) + q) * b;
}

// @ 0x00fd6050
__declspec(noinline) void* FUN_00fd6050(const unsigned* dims)
{
    PlaneGeometry* geometry = static_cast<PlaneGeometry*>(FUN_00fd47a0(sizeof(PlaneGeometry), 0));
    if (geometry != 0) {
        new (geometry) PlaneGeometry();
        FUN_00fd5fc0(geometry->words, dims);
        return geometry;
    }
    return 0;
}

// @ 0x00fd6090
__declspec(noinline) void FUN_00fd6090(void** p)
{
    if (*p != 0) {
        FUN_00fd47b0(*p);
        *p = 0;
    }
}

// @ 0x00fd60b0
void FUN_00fd60b0(ScanBufs* p)
{
    int i;
    p->f0c = DAT_014930f0;
    for (i = 0; i < 0x40; i++)
        p->edges[DAT_01492ff0[i]] = (u8)i;
}

// @ 0x00fd60e0
void FUN_00fd60e0(ScanBufs* p)
{
    u8* e = p->edges + 2;
    u8* e2;
    int i;

    i = 0x15;
    do {
        p->buf0[e[-1]] = (u16)(DAT_01492cf0[p->frameType].w[0] * 4);
        p->buf0[e[0]]  = (u16)(DAT_01492cf0[p->frameType].w[0] * 4);
        p->buf0[e[1]]  = (u16)(DAT_01492cf0[p->frameType].w[0] * 4);
        e += 3;
    } while (--i);

    p->buf0[0] = (u16)(DAT_01492ef0[p->frameType] * 4);

    e2 = p->edges + 2;
    i = 0x15;
    do {
        p->buf1[e2[-1]] = (u16)(DAT_01492df0[p->frameType].w[0] * 4);
        p->buf1[e2[0]]  = (u16)(DAT_01492df0[p->frameType].w[0] * 4);
        p->buf1[e2[1]]  = (u16)(DAT_01492df0[p->frameType].w[0] * 4);
        e2 += 3;
    } while (--i);

    p->buf1[0] = (u16)(DAT_01492f70[p->frameType] * 4);
}

// @ 0x00fd61f0
void FUN_00fd61f0(ScanBufs* p)
{
    if (DAT_01492cf0[p->frameType].d != p->f08) {
        p->f08 = p->f04;
        g_vp6ExpandFn(p);
        FUN_00fd60e0(p);
    }
}

// ---------------------------------------------------------------- s00fd6220 (VP6 scan / context helpers)
// Stand-in decoder context for the scan and context helpers. The Vp6Ctx above serves the
// reconstruction driver and Vp6Ctx_s00fd52c0 serves the buffer helpers; this one holds the
// bitreader/frame fields those helpers touch.
struct Vp6Ctx_s00fd6220 {
    u8   pad0000[0xf4];
    ScanBufs* scan;             // 0x0f4
    u8*  frame;                 // 0x0f8
    u8   b0fc[0x124 - 0x0fc];   // 0x0fc
    int  br[6];                 // 0x124
    int  f13c;                  // 0x13c
    int  f140;                  // 0x140
    int  f144;                  // 0x144
    int  f148;                  // 0x148
    int  f14c;                  // 0x14c
    int  f150;                  // 0x150
    int  f154;                  // 0x154
    int  f158;                  // 0x158
    int  f15c;                  // 0x15c
    u8   pad0160[0x168 - 0x160];
    int  f168;                  // 0x168
    u8   pad016c[0x194 - 0x16c];
    int  f194;                  // 0x194
    int  f198;                  // 0x198
    int  f19c;                  // 0x19c
    u8   pad01a0[0x1bc - 0x1a0];
    int  f1bc;                  // 0x1bc
    int  f1c0;                  // 0x1c0
    int  f1c4;                  // 0x1c4
    int  f1c8;                  // 0x1c8
    u8   pad01cc[0x32c - 0x1cc];
    int  f32c;                  // 0x32c
    u8   pad0330[0x238c - 0x330];
    int  f238c;                 // 0x238c
    u8   pad2390[0x39a3 - 0x2390];
    u8   f39a3[0x3b45 - 0x39a3];// 0x39a3
    u8   f3b45[0x3b62 - 0x3b45];// 0x3b45
    u8   f3b62;                 // 0x3b62
};

extern "C" void (*g_vp6_emms)(void);      // 0x016d9418
extern "C" int   g_vp6_scratch[72];       // 0x016d9420
extern "C" int   g_vp6_filter[0x41][2];   // 0x015b3bb8
extern "C" int   g_vp6_deq[];             // 0x01493860 ({int mul; int add;} x 5 per band)

#define EX1(SRC, DST) \
    { s16 v = SRC; int x; if (v < 0) x = 0; else if (v > 0xff) x = 0xff; else x = v; DST = (u8)x; }
#define EXPAND8(SRC, DST) \
    EX1(SRC[0], DST[0]) EX1(SRC[1], DST[1]) EX1(SRC[2], DST[2]) EX1(SRC[3], DST[3]) \
    EX1(SRC[4], DST[4]) EX1(SRC[5], DST[5]) EX1(SRC[6], DST[6]) EX1(SRC[7], DST[7])

// @ 0x00fd6220
static __declspec(noinline) int vp6_scan_init(ScanBufs* p)
{
    if (p->raw0 != 0) FUN_00fd47b0(p->raw0);
    p->raw0 = 0;
    p->buf0 = 0;
    if (p->raw1 != 0) FUN_00fd47b0(p->raw1);
    p->raw1 = 0;
    p->buf1 = 0;
    p->raw0 = (u8*)FUN_00fd47a0(0xa0, 0);
    if (p->raw0 == 0) {
        p->raw0 = 0;
        p->buf0 = 0;
        if (p->raw1 != 0) FUN_00fd47b0(p->raw1);
        p->raw1 = 0;
        p->buf1 = 0;
        return 0;
    }
    p->buf0 = (u16*)(((unsigned)p->raw0 + 0x1f) & 0xffffffe0);
    p->raw1 = (u8*)FUN_00fd47a0(0xa0, 0);
    if (p->raw1 == 0) {
        if (p->raw0 != 0) FUN_00fd47b0(p->raw0);
        p->raw0 = 0;
        p->buf0 = 0;
        if (p->raw1 != 0) FUN_00fd47b0(p->raw1);
        p->raw1 = 0;
        p->buf1 = 0;
        return 0;
    }
    p->buf1 = (u16*)(((unsigned)p->raw1 + 0x1f) & 0xffffffe0);
    return 1;
    p->raw0 = 0;
    p->buf0 = 0;
    if (p->raw1 != 0) FUN_00fd47b0(p->raw1);
    p->raw1 = 0;
    p->buf1 = 0;
    return 0;
}

// @ 0x00fd62d0
extern "C" void vp6_scan_destroy(ScanBufs** pp)
{
    ScanBufs* p = *pp;
    if (p != 0) {
        if (p->raw0 != 0) FUN_00fd47b0(p->raw0);
        p->raw0 = 0;
        p->buf0 = 0;
        if (p->raw1 != 0) FUN_00fd47b0(p->raw1);
        p->raw1 = 0;
        p->buf1 = 0;
        FUN_00fd47b0(*pp);
        *pp = 0;
    }
}

// @ 0x00fd6320
extern "C" __declspec(noinline) ScanBufs* vp6_scan_create(void)
{
    ScanBufs* q = (ScanBufs*)FUN_00fd47a0(0x60, 0);
    if (q == 0) return 0;
    memset(q, 0, 0x60);
    if (!vp6_scan_init(q))
        vp6_scan_destroy(&q);
    return q;
}

// @ 0x00fd6370
extern "C" void vp6_expand(u8* dst, s16* src, int dstStride, int srcStride)
{
    for (int i = 0; i < 8; i++) {
        EXPAND8(src, dst)
        src += srcStride;
        dst += dstStride;
    }
}

// @ 0x00fd64b0
extern "C" void vp6_fill_row(s16* buf, u8* dst, s16* src, int stride)
{
    s16* d = buf;
    for (int i = 0; i < 8; i++) {
        d[0] = (s16)(src[0] + 0x80);
        d[1] = (s16)(src[1] + 0x80);
        d[2] = (s16)(src[2] + 0x80);
        d[3] = (s16)(src[3] + 0x80);
        d[4] = (s16)(src[4] + 0x80);
        d[5] = (s16)(src[5] + 0x80);
        d[6] = (s16)(src[6] + 0x80);
        d[7] = (s16)(src[7] + 0x80);
        d += 8;
        src += 8;
    }
    vp6_expand(dst, buf, stride, 8);
}

#define A8(B) \
    p[B-2] = (s16)((u16)src[0] + (u16)pred[B+0]); \
    p[B-1] = (s16)((u16)src[1] + (u16)pred[B+1]); \
    p[B+0] = (s16)((u16)src[2] + (u16)pred[B+2]); \
    p[B+1] = (s16)((u16)src[3] + (u16)pred[B+3]); \
    p[B+2] = (s16)((u16)src[4] + (u16)pred[B+4]); \
    p[B+3] = (s16)((u16)src[5] + (u16)pred[B+5]); \
    p[B+4] = (s16)((u16)src[6] + (u16)pred[B+6]); \
    p[B+5] = (s16)((u16)src[7] + (u16)pred[B+7]);

// @ 0x00fd6550
extern "C" void vp6_add_pred(s16* buf, u8* dst, u8* src, s16* pred, int stride)
{
    s16* p = buf + 2;
    int n = 2;
    do {
        A8(0)
        src += stride;
        A8(8)
        src += stride;
        A8(16)
        src += stride;
        A8(24)
        src += stride;
        pred += 32;
        p += 32;
    } while (--n);
    vp6_expand(dst, buf, stride, 8);
}

#define ADD32(A) \
    (A)[0] += pred[0];   (A)[1] += pred[1];   (A)[2] += pred[2];   (A)[3] += pred[3]; \
    (A)[4] += pred[4];   (A)[5] += pred[5];   (A)[6] += pred[6];   (A)[7] += pred[7]; \
    (A)[8] += pred[8];   (A)[9] += pred[9];   (A)[10] += pred[10]; (A)[11] += pred[11]; \
    (A)[12] += pred[12]; (A)[13] += pred[13]; (A)[14] += pred[14]; (A)[15] += pred[15]; \
    (A)[16] += pred[16]; (A)[17] += pred[17]; (A)[18] += pred[18]; (A)[19] += pred[19]; \
    (A)[20] += pred[20]; (A)[21] += pred[21]; (A)[22] += pred[22]; (A)[23] += pred[23]; \
    (A)[24] += pred[24]; (A)[25] += pred[25]; (A)[26] += pred[26]; (A)[27] += pred[27]; \
    (A)[28] += pred[28]; (A)[29] += pred[29]; (A)[30] += pred[30]; (A)[31] += pred[31];

// @ 0x00fd6740
extern "C" void vp6_add_rows(s16* acc, s16* pred, u8* dst, int stride)
{
    s16* save = acc;
    int n = 2;
    do {
        ADD32(acc)
        acc += 32;
        pred += 32;
    } while (--n);
    vp6_expand(dst, save, stride, 8);
}

#define DQ(J, OFF) \
    { int v = (s[J-1] * *(int*)((u8*)g_vp6_deq + i + OFF) + 0x80) >> 8; \
      v += *(int*)((u8*)g_vp6_deq + i + OFF + 4); \
      if (v > 0xff) v = 0xff; else if (v < 1) v = 1; \
      d[J-1] = (u8)v; }

// @ 0x00fd6880
extern "C" void vp6_dequant_rows(Vp6Ctx_s00fd6220* ctx)
{
    u8* d;
    u8* s;
    int r;
    g_vp6_emms();
    d = (u8*)((int)ctx + 0x3b45);
    s = (u8*)((int)ctx + 0x39a3);
    r = 2;
    do {
        unsigned i;
        for (i = 0; i < 0x18; i += 8) {
            DQ(0, 0x00)
            DQ(1, 0x18)
            DQ(2, 0x30)
            DQ(3, 0x48)
            DQ(4, 0x60)
            d += 5;
        }
        s += 0xb;
    } while (--r);
}

// @ 0x00fd69c0
extern "C" int vp6_ctx_create(Vp6Ctx_s00fd6220** pp, int a, int b)
{
    *pp = (Vp6Ctx_s00fd6220*)FUN_00fd5ee0();
    (*pp)->f150 = a;
    (*pp)->f154 = b;
    (*pp)->f148 = (int)FUN_00fd6050((const unsigned*)&(*pp)->f150);
    (*pp)->scan = vp6_scan_create();
    (*pp)->f168 = g_vp6_mode;
    if (FUN_00fd4ad0((int*)*pp) == 0) {
        FUN_00fd5e90((Vp6Ctx_s00fd52c0**)pp);
        return 0;
    }
    *(int*)((u8*)(*pp)->scan + 8) = 0;
    return 1;
}

// @ 0x00fd6b00
static __declspec(noinline) int vp6_decode_row(Vp6Ctx* pctx, int off)
{
    Vp6Ctx_s00fd6220* ctx = (Vp6Ctx_s00fd6220*)pctx;
    int local;
    FUN_00fd0390((u32*)&local);
    FUN_00fd4520((int*)ctx->b0fc, (u8*)off);
    if (FUN_00fd4780(ctx) == 0) return -1;
    if (ctx->f238c != 0) {
        ctx->f13c = 0;
        ctx->f140 = 0;
        ctx->f144 = (int)(ctx->frame + off);
    } else {
        vp6_bitreader_init(ctx->br, ctx->frame + off);
    }
    FUN_00fd3c10((int)ctx);
    int prev = ctx->f1c4;
    ctx->f1c4 = ctx->f1bc;
    ctx->f1bc = ctx->f1c8 ? ctx->f1c8 : prev;
    ctx->f1c8 = 0;
    FUN_00fd2a30((u8*)ctx->f148, (void*)ctx->f1c4);
    if (ctx->f3b62 == 0 || ctx->f32c != 0) {
        ctx->f1c8 = ctx->f1c0;
        ctx->f1c0 = ctx->f1c4;
    }
    g_vp6_emms();
    return 0;
}

// @ 0x00fd6bf0
extern "C" int vp6_decode_frame(Vp6Ctx* ctx, int off)
{
    return vp6_decode_row(ctx, off);
}

// @ 0x00fd6c10
extern "C" int vp6_ctx_destroy(Vp6Ctx_s00fd6220** pp)
{
    if (*pp != 0) {
        vp6_scan_destroy(&(*pp)->scan);
        FUN_00fd6090((void**)&(*pp)->f148);
        FUN_00fd47c0((int*)*pp);
        FUN_00fd49b0((int*)*pp);
        FUN_00fd5e90((Vp6Ctx_s00fd52c0**)pp);
    }
    return 1;
}

// @ 0x00fd6c60
extern "C" void vp6_widen(u8* src, u16* dst, int stride)
{
    int i = 8;
    do {
        dst[0] = (u16)src[0];
        dst[1] = (u16)src[1];
        dst[2] = (u16)src[2];
        dst[3] = (u16)src[3];
        dst[4] = (u16)src[4];
        dst[5] = (u16)src[5];
        dst[6] = (u16)src[6];
        dst[7] = (u16)src[7];
        src += stride;
        dst += 8;
    } while (--i);
}

// @ 0x00fd6cd0
extern "C" void vp6_filter_block(u8* src, s16* dst, int stride, int* f1, int* f2)
{
    int r;
    int* t = g_vp6_scratch + 2;
    for (r = 9; r != 0; --r) {
        t[-2] = (src[1] * f1[1] + src[0] * f1[0] + 0x40) >> 7;
        t[-1] = (src[2] * f1[1] + src[1] * f1[0] + 0x40) >> 7;
        t[ 0] = (src[3] * f1[1] + src[2] * f1[0] + 0x40) >> 7;
        t[ 1] = (src[3] * f1[0] + src[4] * f1[1] + 0x40) >> 7;
        t[ 2] = (src[5] * f1[1] + src[4] * f1[0] + 0x40) >> 7;
        t[ 3] = (src[5] * f1[0] + src[6] * f1[1] + 0x40) >> 7;
        t[ 4] = (src[6] * f1[0] + src[7] * f1[1] + 0x40) >> 7;
        t[ 5] = (src[7] * f1[0] + src[8] * f1[1] + 0x40) >> 7;
        src += stride;
        t += 8;
    }
    {
        int* q = g_vp6_scratch;
        s16* dp = dst + 2;
        for (r = 8; r != 0; --r) {
            dp[-2] = (s16)((q[ 0] * f2[0] + q[ 8] * f2[1] + 0x40) >> 7);
            dp[-1] = (s16)((q[ 1] * f2[0] + q[ 9] * f2[1] + 0x40) >> 7);
            dp[ 0] = (s16)((q[ 2] * f2[0] + q[10] * f2[1] + 0x40) >> 7);
            dp[ 1] = (s16)((q[ 3] * f2[0] + q[11] * f2[1] + 0x40) >> 7);
            dp[ 2] = (s16)((q[ 4] * f2[0] + q[12] * f2[1] + 0x40) >> 7);
            dp[ 3] = (s16)((q[ 5] * f2[0] + q[13] * f2[1] + 0x40) >> 7);
            dp[ 4] = (s16)((q[ 6] * f2[0] + q[14] * f2[1] + 0x40) >> 7);
            dp[ 5] = (s16)((q[ 7] * f2[0] + q[15] * f2[1] + 0x40) >> 7);
            q += 8;
            dp += 8;
        }
    }
}

// @ 0x00fd6ed0
extern "C" void vp6_filter_row(u8* p1, u8* p2, s16* dst, int stride, int fA, int fB)
{
    int diff = (int)p2 - (int)p1;
    if (diff < 0) {
        diff = (int)p1 - (int)p2;
        p1 = p2;
    }
    if (diff == 1) {
        int i = 8;
        do {
            dst[0] = (s16)((p1[0] * g_vp6_filter[fA][0] + p1[1] * g_vp6_filter[fA][1] + 0x40) >> 7);
            dst[1] = (s16)((p1[1] * g_vp6_filter[fA][0] + p1[2] * g_vp6_filter[fA][1] + 0x40) >> 7);
            dst[2] = (s16)((p1[2] * g_vp6_filter[fA][0] + p1[3] * g_vp6_filter[fA][1] + 0x40) >> 7);
            dst[3] = (s16)((p1[3] * g_vp6_filter[fA][0] + p1[4] * g_vp6_filter[fA][1] + 0x40) >> 7);
            dst[4] = (s16)((p1[4] * g_vp6_filter[fA][0] + p1[5] * g_vp6_filter[fA][1] + 0x40) >> 7);
            dst[5] = (s16)((p1[5] * g_vp6_filter[fA][0] + p1[6] * g_vp6_filter[fA][1] + 0x40) >> 7);
            dst[6] = (s16)((p1[6] * g_vp6_filter[fA][0] + p1[7] * g_vp6_filter[fA][1] + 0x40) >> 7);
            dst[7] = (s16)((p1[7] * g_vp6_filter[fA][0] + p1[8] * g_vp6_filter[fA][1] + 0x40) >> 7);
            p1 += stride;
            dst += 8;
        } while (--i);
        return;
    }
    if (diff == stride) {
        int i = 8;
        do {
            dst[0] = (s16)((p1[stride] * g_vp6_filter[fB][1] + p1[0] * g_vp6_filter[fB][0] + 0x40) >> 7);
            dst[1] = (s16)((p1[stride+1] * g_vp6_filter[fB][1] + p1[1] * g_vp6_filter[fB][0] + 0x40) >> 7);
            dst[2] = (s16)((p1[stride+2] * g_vp6_filter[fB][1] + p1[2] * g_vp6_filter[fB][0] + 0x40) >> 7);
            dst[3] = (s16)((p1[stride+3] * g_vp6_filter[fB][1] + p1[3] * g_vp6_filter[fB][0] + 0x40) >> 7);
            dst[4] = (s16)((p1[stride+4] * g_vp6_filter[fB][1] + p1[4] * g_vp6_filter[fB][0] + 0x40) >> 7);
            dst[5] = (s16)((p1[stride+5] * g_vp6_filter[fB][1] + p1[5] * g_vp6_filter[fB][0] + 0x40) >> 7);
            dst[6] = (s16)((p1[stride+6] * g_vp6_filter[fB][1] + p1[6] * g_vp6_filter[fB][0] + 0x40) >> 7);
            dst[7] = (s16)((p1[stride+7] * g_vp6_filter[fB][1] + p1[7] * g_vp6_filter[fB][0] + 0x40) >> 7);
            p1 += stride;
            dst += 8;
        } while (--i);
        return;
    }
    if (diff == stride - 1) p1--;
    else if (diff != stride + 1) return;
    vp6_filter_block(p1, dst, stride, &g_vp6_filter[fA][0], &g_vp6_filter[fB][0]);
}
