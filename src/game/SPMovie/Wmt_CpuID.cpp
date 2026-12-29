// src/game/SPMovie/Wmt_CpuID.cpp -- migrated from slice(s) s00fd1c60, s00fd0d20, s00fcfe60 by tools/migrate/rewrite.py
// Object file: SPMovie/Wmt_CpuID.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/NoOp.h"
#include <new>

// unnamed retail callees and globals (address in the comment)
extern "C" void* g_vp6ExpandFn;              // 0x016d9414
#include <emmintrin.h>
#include <string.h>
#include <crtdefs.h>
#include <mmintrin.h>
#include <xmmintrin.h>
#include <stdlib.h>
#include <intrin.h>
#include "types.h"

// ---- items of slice s00fcfe60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef short          s16;
void vp6_expand_row_16(u8* dst, u8* src, int n);   // 0x00fd1e10
void __cdecl FUN_00fd1ba0(int* a, int* b, int* c); // 0x00fd1ba0
struct Vp6EdgeTable;
struct ScanBufs;
void __cdecl FUN_00fd1ab0(Vp6EdgeTable* p);        // 0x00fd1ab0
void __cdecl FUN_00fd1ae0(Vp6EdgeTable* p);        // 0x00fd1ae0
void FUN_00fd60b0(ScanBufs* p);                    // 0x00fd60b0
extern "C" void* g_vp6ExpandFn;              // 0x016d9414
// ---- items of slice s00fcfe60 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void FUN_00fd0410(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // 0x00fd0410 (stays in the slice: not this object's)
void FUN_00fd04f0(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // 0x00fd04f0 (stays in the slice: not this object's)
void FUN_00fd05c0(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // 0x00fd05c0 (stays in the slice: not this object's)
void FUN_00fd0650(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // 0x00fd0650 (stays in the slice: not this object's)
void FUN_00fd06d0(const u8* src, u8* dst, int srcStride, const s16* horizontalKernel, const s16* verticalKernel);  // 0x00fd06d0 (stays in the slice: not this object's)
void FUN_00fd07d0(const u8* src, u8* dst, int srcStride, const s16* horizontalKernel, const s16* verticalKernel);  // 0x00fd07d0 (stays in the slice: not this object's)
extern "C" s16 g_15b3050[];                  // 0x015b3050  two 8-tap rows for each quarter-pel step
extern "C" s16 g_15b3150[];                  // 0x015b3150  four 8-tap rows for each quarter-pel step

// ---- items of slice s00fd0d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void*, int, unsigned int);
#undef _CRT_ALIGN
#pragma function(memset)
namespace {
int WillametteNewInstructionHWSupport();
}
// ---- items of slice s00fd0d20 end

// @ 0x00fd03c0
void FUN_00fd03c0()
{
    int local_c;
    int local_8;
    char local_4[4];
    FUN_00fd1ba0(&local_8, (int*)local_4, &local_c);
    if (local_c != 0) { g_vp6ExpandFn = (void*)&FUN_00fd1ae0; return; }
    g_vp6ExpandFn = (void*)&FUN_00fd1ab0;
    if (local_8 == 0) g_vp6ExpandFn = (void*)&FUN_00fd60b0;
}

// Declarations the functions below use (from _at_00fd0000.cpp).
typedef unsigned short u16;

extern "C" u16 g_vp6Bias5b3040[4];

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

// @ 0x00fd06d0 -- 2-tap MMX horizontal filter, 8 pixels per iteration using punpckhbw. Retail then filters each row
// with the previous row's result and verticalKernel; that second pass is still missing here.
void FUN_00fd06d0(const u8* src, u8* dst, int srcStride, const s16* horizontalKernel, const s16* verticalKernel)
{
    __m64 k1 = *(__m64*)horizontalKernel;
    __m64 k2 = *(__m64*)(horizontalKernel + 8);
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

// Declarations the functions below use (from _at_00fd0000.cpp).
struct FilterScratch {
    u8 leadingRow[8];
    u8 pixels[248];
};

// @ 0x00fd07d0 -- two-pass expander: horizontal 4-tap then vertical 4-tap.
void FUN_00fd07d0(const u8* src, u8* dst, int srcStride, const s16* horizontalKernel, const s16* verticalKernel)
{
    FilterScratch tmp;
    FUN_00fd0410(src - srcStride, reinterpret_cast<u8*>(&tmp), srcStride, 1, 0xb, 8, horizontalKernel);
    FUN_00fd04f0(tmp.pixels, dst, 8, 8, 8, 8, verticalKernel);
}

// @ 0x00fd0830
void FUN_00fd0830(int a, int b, int out, int stride, int tileA, int tileB, int packed)
{
    uint32_t tmp[64];
    int d = b - a;
    if (d < 0) {
        int t = a;
        a = b;
        b = t;
        d = b - a;
    }
    if (d == 0)
        return;

    if (d == 1) {
        if (packed)
            FUN_00fd0410((const u8*)a, (u8*)tmp, stride, 1, 8, 8, g_15b3150 + tileA * 32);
        else
            FUN_00fd05c0((const u8*)a, (u8*)tmp, stride, 1, 8, 8, g_15b3050 + tileA * 16);
    } else if (d == stride) {
        if (packed)
            FUN_00fd04f0((const u8*)a, (u8*)tmp, stride, stride, 8, 8, g_15b3150 + tileB * 32);
        else
            FUN_00fd0650((const u8*)a, (u8*)tmp, stride, stride, 8, 8, g_15b3050 + tileB * 16);
    } else if (d == stride - 1) {
        if (packed)
            FUN_00fd07d0((const u8*)(a - 1), (u8*)tmp, stride, g_15b3150 + tileA * 32, g_15b3150 + tileB * 32);
        else
            FUN_00fd06d0((const u8*)(a - 1), (u8*)tmp, stride, g_15b3050 + tileA * 16, g_15b3050 + tileB * 16);
    } else if (d == stride + 1) {
        if (packed)
            FUN_00fd07d0((const u8*)a, (u8*)tmp, stride, g_15b3150 + tileA * 32, g_15b3150 + tileB * 32);
        else
            FUN_00fd06d0((const u8*)a, (u8*)tmp, stride, g_15b3050 + tileA * 16, g_15b3050 + tileB * 16);
    }
    vp6_expand_row_16((u8*)tmp, (u8*)out, 8);
}

// Declarations the functions below use (from _at_00fd0000.cpp).
extern "C" u16 g_vp6Bias5b3350[8];

// @ 0x00fd0a00 -- 4-tap SSE horizontal filter, one 8-pixel group per row.
__declspec(noinline) void FUN_00fd0a00(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    const __m128i* kp = (const __m128i*)k;
    const __m128i k0 = _mm_load_si128(kp);
    const __m128i k1 = _mm_load_si128(kp + 1);
    const __m128i k2 = _mm_load_si128(kp + 2);
    const __m128i k3 = _mm_load_si128(kp + 3);
    __m128i zero = _mm_setzero_si128();
    const u8* s = src - 1;
    int cnt = rows;
    do {
        __m128i a = _mm_loadu_si128((const __m128i*)s);
        __m128i b = a;
        a = _mm_unpacklo_epi8(a, zero);
        a = _mm_mullo_epi16(a, k0);
        b = _mm_srli_si128(b, 3);
        b = _mm_unpacklo_epi8(b, zero);
        b = _mm_mullo_epi16(b, k3);
        a = _mm_adds_epi16(a, b);
        __m128i d = _mm_loadu_si128((const __m128i*)(s + 1));
        __m128i e = _mm_unpacklo_epi8(d, zero);
        e = _mm_mullo_epi16(e, k1);
        a = _mm_adds_epi16(a, e);
        d = _mm_srli_si128(d, 1);
        d = _mm_unpacklo_epi8(d, zero);
        d = _mm_mullo_epi16(d, k2);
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
__declspec(noinline) void FUN_00fd0aa0(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
{
    const __m128i* kp = (const __m128i*)k;
    __m128i zero = _mm_setzero_si128();
    int stride = srcStride;
    const u8* s = src - stride;
    int cnt = rows;
    do {
        __m128i a = _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i*)s), zero);
        a = _mm_mullo_epi16(a, _mm_load_si128(kp));
        __m128i b = _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i*)(s + stride * 3)), zero);
        b = _mm_mullo_epi16(b, _mm_load_si128(kp + 3));
        a = _mm_adds_epi16(a, b);
        b = _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i*)(s + stride)), zero);
        b = _mm_mullo_epi16(b, _mm_load_si128(kp + 1));
        a = _mm_adds_epi16(a, b);
        b = _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i*)(s + stride * 2)), zero);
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
__declspec(noinline) void FUN_00fd0b40(const u8* src, u8* dst, int srcStride, const s16* k, const s16* kv)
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
__declspec(noinline) void FUN_00fd0c00(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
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
__declspec(noinline) void FUN_00fd0c60(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k)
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
__declspec(noinline) void FUN_00fd0cc0(const u8* src, u8* dst, int srcStride, const s16* horizontalKernel, const s16* verticalKernel)
{
    FilterScratch tmp;
    FUN_00fd0a00(src - srcStride, reinterpret_cast<u8*>(&tmp), srcStride, 1, 0xb, 8, horizontalKernel);
    FUN_00fd0aa0(tmp.pixels, dst, 8, 8, 8, 8, verticalKernel);
}

// Declarations the functions below use (from _at_00fd0000.cpp).
#define G_VP6_TILE_PACKED g_15b3460

#define G_VP6_TILE_UNPACKED g_15b3360

extern "C" s16 g_15b3460[];

extern "C" s16 g_15b3360[];

// @ 0x00fd0d20
// Seven-argument cdecl: (a, b, out[8][16], n, tileA, tileB, packed).
void __cdecl FUN_00fd0d20(int a, int b, unsigned char (*out)[16], int n, int tileA,
                          int tileB, int packed)
{
    unsigned char tmp[0x100];
    int len = b - a;
    if (len < 0) {
        int t = a;
        a = b;
        b = t;
        len = b - a;
    }
    if (len == 0)
        return;

    if (packed) {
        if (len == 1) {
            FUN_00fd0a00((const u8*)a, tmp, n, 1, 8, 8, G_VP6_TILE_PACKED + tileA * 0x20);
        } else if (len == n) {
            FUN_00fd0aa0((const u8*)a, tmp, n, n, 8, 8, G_VP6_TILE_PACKED + tileB * 0x20);
        } else {
            bool shifted = false;
            if (len == n - 1) {
                --a;
                shifted = true;
            } else if (len == n + 1) {
                shifted = true;
            }
            if (shifted)
                FUN_00fd0cc0((const u8*)a, tmp, n, G_VP6_TILE_PACKED + tileA * 0x20,
                             G_VP6_TILE_PACKED + tileB * 0x20);
        }
        // widen the eight rows to 16 bits (an __asm loop in the original)
        const u8* s = tmp;
        u8* d = (u8*)out;
        int rows = 8;
        __m128i zero = _mm_setzero_si128();
        do {
            _mm_storeu_si128((__m128i*)d, _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i*)s), zero));
            s += 8;
            d += 0x10;
        } while (--rows);
        return;
    }

    if (len == 1) {
        FUN_00fd0c00((const u8*)a, (unsigned char*)out, n, 1, 8, 0x10,
                     G_VP6_TILE_UNPACKED + tileA * 0x10);
        return;
    }
    if (len == n) {
        FUN_00fd0c60((const u8*)a, (unsigned char*)out, n, n, 8, 0x10,
                     G_VP6_TILE_UNPACKED + tileB * 0x10);
        return;
    }
    if (len == n - 1)
        --a;
    else if (len != n + 1)
        return;
    FUN_00fd0b40((const u8*)a, (unsigned char*)out, n, G_VP6_TILE_UNPACKED + tileA * 0x10,
                 G_VP6_TILE_UNPACKED + tileB * 0x10);
}

// @ 0x00fd0eb0
void __cdecl FUN_00fd0eb0(short* a, short* b, unsigned* out)
{
    unsigned short ua = *(unsigned short*)a;
    if (ua != 0) {
        int v = (((int)*b * (short)ua + 15) >> 5 & 0xffff) * 0x10001;
        unsigned* row = out + 2;
        int rows = 8;
        do {
            row[-2] = v;
            row[-1] = v;
            row[0] = v;
            row[1] = v;
            row += 4;
        } while (--rows);
    } else {
        memset(out, 0, 0x80);
    }
}

// Declarations the functions below use (from _at_00fd0000.cpp).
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

// Declarations the functions below use (from _at_00fd0000.cpp).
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

// Declarations the functions below use (from _at_00fd0000.cpp).
#define G_VP6_DITHER (*(__m64*)0x015b3680)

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

// Declarations the functions below use (from _at_00fd0000.cpp).
extern int gVp6IndexTable[0x40];

extern int gVp6TableA[];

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

// Declarations the functions below use (from _at_00fd0000.cpp).
extern int gVp6TableB[];

// @ 0x00fd1ae0
void __cdecl FUN_00fd1ae0(Vp6EdgeTable* p)
{
    p->mpTable = gVp6TableB;
    for (int i = 0; i < 0x40; i++)
        p->mEdges[gVp6TableB[gVp6IndexTable[i]]] = (unsigned char)i;
}

// Declarations the functions below use (from _at_00fd0000.cpp).
// Fill the runtime IDCT table: four 0xffff sentinels, seven coefficient words
// replicated four times each, and the final rounding vector 8.
extern "C" unsigned short g_16d91a0[48];

extern "C" const unsigned short g_15b3660[7];

// @ 0x00fd1b10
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

// @ 0x00fd1ba0
void __cdecl FUN_00fd1ba0(int* a, int* b, int* c)
{
    int level = 1;
    if (WillametteNewInstructionHWSupport())
        level = 12;
    // Retail dispatches directly through a table covering levels 0 through 12.
    __assume(level >= 0 && level <= 12);
    switch (level) {
    case 0:
    case 2:
    case 4:
    case 5:
    case 8:
    case 9:
    case 10:
        *a = 0;
        *b = 0;
        *c = 0;
        break;
    case 1:
    case 3:
    case 6:
    case 7:
        *a = 1;
        *b = 0;
        *c = 0;
        break;
    case 11:
        *a = 1;
        *b = 1;
        *c = 0;
        break;
    case 12:
        *a = 1;
        *b = 1;
        *c = 1;
        break;
    }
}

typedef void (*Vp6Kernel)();

struct Vp6DispatchTable {
    Vp6Kernel filterRow;
    Vp6Kernel addRows;
    Vp6Kernel inverseTransforms[65];
    Vp6Kernel addResidual;
    Vp6Kernel fillRow;
};

struct Vp6ExpansionTable {
    Vp6Kernel endMmx;
    Vp6Kernel expandRow;
};

extern "C" Vp6DispatchTable g_16d9580;
Vp6ExpansionTable gVp6ExpansionKernels;
void vp6_emms();
void vp6_add_rows_16(u8* a, u8* b, u8* dst, int stride);
void __cdecl FUN_00fd0eb0(short* a, short* b, unsigned* out);  // 0x00fd0eb0
extern "C" void FUN_00fd2870();
// the SSE2 and C kernels, defined in _at_00fd0000.cpp
short* vp6_filter_row_sse2_a(short* m, short* h, short* out);                       // 0x00fd1f70
short* vp6_filter_row_sse2_b(short* m, short* h, short* out);                       // 0x00fd2470
void vp6_store_row_dc(void* unused, unsigned char* dst, __m128i* src, int stride);  // 0x00fd28e0
void vp6_add_rows_8(void* unused, unsigned char* dst, unsigned char* pred, short* add, int stride);  // 0x00fd2920
void FUN_00fd52c0(const short* p1, const short* p2, short* dst);
void FUN_00fd5770(const short* p1, const short* p2, short* dst);
void FUN_00fd5d50(const short* a, const short* b, unsigned* dst);
extern "C" void vp6_fill_row(s16* buf, u8* dst, s16* src, int stride);              // 0x00fd64b0
extern "C" void vp6_add_pred(s16* buf, u8* dst, u8* src, s16* pred, int stride);    // 0x00fd6550
extern "C" void vp6_add_rows(s16* acc, s16* pred, u8* dst, int stride);             // 0x00fd6740
extern "C" void vp6_widen(u8* src, u16* dst, int stride);                           // 0x00fd6c60
extern "C" void vp6_filter_row(u8* p1, u8* p2, s16* dst, int stride, int fA, int fB);  // 0x00fd6ed0

// @ 0x00fd1c60
void vp6_setup_tables(void)
{
    int hasSSE2;
    int hasMMX;
    int has3DNow;
    FUN_00fd1ba0(&hasMMX, &has3DNow, &hasSSE2);

    if (hasSSE2 != 0) {
        for (unsigned i = 0; i <= 0x40; ++i) {
            if (i <= 1)
                g_16d9580.inverseTransforms[i] = &FUN_00fd2870;
            else if (i <= 0xa)
                g_16d9580.inverseTransforms[i] = reinterpret_cast<Vp6Kernel>(&vp6_filter_row_sse2_b);
            else
                g_16d9580.inverseTransforms[i] = reinterpret_cast<Vp6Kernel>(&vp6_filter_row_sse2_a);
        }
        g_16d9580.fillRow = reinterpret_cast<Vp6Kernel>(&vp6_store_row_dc);
        g_16d9580.addRows = reinterpret_cast<Vp6Kernel>(&vp6_add_rows_8);
        gVp6ExpansionKernels.endMmx = &vp6_emms;
        gVp6ExpansionKernels.expandRow = reinterpret_cast<Vp6Kernel>(&vp6_expand_row_16);
        g_16d9580.addResidual = reinterpret_cast<Vp6Kernel>(&vp6_add_rows_16);
        g_16d9580.filterRow = reinterpret_cast<Vp6Kernel>(&FUN_00fd0d20);
        return;
    }
    if (hasMMX != 0) {
        for (unsigned i = 0; i <= 0x40; ++i) {
            if (i <= 1)
                g_16d9580.inverseTransforms[i] = reinterpret_cast<Vp6Kernel>(&FUN_00fd0eb0);
            else if (i <= 0xa)
                g_16d9580.inverseTransforms[i] = reinterpret_cast<Vp6Kernel>(&FUN_00fd1610);
            else
                g_16d9580.inverseTransforms[i] = reinterpret_cast<Vp6Kernel>(&Idct8x8);
        }
        g_16d9580.fillRow = reinterpret_cast<Vp6Kernel>(&FUN_00fd1a20);
        g_16d9580.addRows = reinterpret_cast<Vp6Kernel>(&FUN_00fd1a60);
        gVp6ExpansionKernels.endMmx = &vp6_emms;
        gVp6ExpansionKernels.expandRow = reinterpret_cast<Vp6Kernel>(&vp6_expand_row_16);
        g_16d9580.addResidual = reinterpret_cast<Vp6Kernel>(&vp6_add_rows_16);
        g_16d9580.filterRow = reinterpret_cast<Vp6Kernel>(&FUN_00fd0830);
        return;
    }
    for (int i = 0; i <= 0x40; ++i) {
        if (i <= 1)
            g_16d9580.inverseTransforms[i] = reinterpret_cast<Vp6Kernel>(&FUN_00fd5d50);
        else if (i <= 0xa)
            g_16d9580.inverseTransforms[i] = reinterpret_cast<Vp6Kernel>(&FUN_00fd5770);
        else
            g_16d9580.inverseTransforms[i] = reinterpret_cast<Vp6Kernel>(&FUN_00fd52c0);
    }
    gVp6ExpansionKernels.endMmx = &NoOp;
    g_16d9580.fillRow = reinterpret_cast<Vp6Kernel>(&vp6_fill_row);
    g_16d9580.addRows = reinterpret_cast<Vp6Kernel>(&vp6_add_pred);
    gVp6ExpansionKernels.expandRow = reinterpret_cast<Vp6Kernel>(&vp6_widen);
    g_16d9580.addResidual = reinterpret_cast<Vp6Kernel>(&vp6_add_rows);
    g_16d9580.filterRow = reinterpret_cast<Vp6Kernel>(&vp6_filter_row);
}

// @ 0x00fd1e00
void vp6_emms(void)
{
    _mm_empty();
}

// @ 0x00fd1e10
void vp6_expand_row_16(unsigned char* src, unsigned char* dst, int stride)
{
    __m64 zero = _mm_setzero_si64();
    int n = 8;
    do {
        __m64 v = *(__m64*)src;
        *(__m64*)dst       = _mm_unpacklo_pi8(v, zero);
        *(__m64*)(dst + 8) = _mm_unpackhi_pi8(v, zero);
        src += stride;
        dst += 16;
    } while (--n);
}

// @ 0x00fd1e50
void vp6_add_rows_16(unsigned char* a, unsigned char* b, unsigned char* dst, int stride)
{
    int n = 8;
    do {
        __m64 p = _mm_add_pi16(*(__m64*)a, *(__m64*)b);
        __m64 q = _mm_add_pi16(*(__m64*)(a + 8), *(__m64*)(b + 8));
        *(__m64*)dst = _mm_packs_pu16(p, q);
        a += 16;
        b += 16;
        dst += stride;
    } while (--n);
}

// @ 0x00fd1ea0
#pragma intrinsic(__cpuid)
namespace  {
int WillametteNewInstructionHWSupport()
{
    char vendor[16];
    int  regs[4];
    int  result = 0;

    __try {
        __cpuid(regs, 0);
        *(int*)(vendor + 0) = regs[1];
        *(int*)(vendor + 4) = regs[3];   // edx
        *(int*)(vendor + 8) = regs[2];   // ecx

        if (strncmp(vendor, "GenuineIntel", 12) == 0 ||
            strncmp(vendor, "AuthenticAMD", 12) == 0) {
            __cpuid(regs, 1);
            if ((regs[3] & 0x4000000) != 0)   // edx bit 26: SSE2
                result = 1;
        }
    } __except (1) {
        result = 0;
    }
    return result;
}
}  // namespace 

// globals this file uses, with the values the game starts with
extern "C" void* g_vp6ExpandFn = 0;  // 0x016d9414
extern "C" { Vp6DispatchTable g_16d9580; }  // 0x016d9580

// Globals this file owns
extern "C" unsigned short g_16d91a0[48] = {0};   // 0x016d91a0
