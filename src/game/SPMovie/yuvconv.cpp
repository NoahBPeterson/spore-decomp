// src/game/SPMovie/yuvconv.cpp
// Object file: SPMovie/yuvconv.obj.  YUV->RGB conversion kernels and the dispatch function.
// Function bodies keep the slice's code; each function keeps its '// @ 0xVA' marker.

#include "types.h"
#include <intrin.h>

typedef unsigned int  u32;
typedef unsigned char u8;
typedef unsigned short u16;

// 0x15b1818 / 0x15b2018 / 0x15b2818: 256-entry MMX LUTs (8 bytes per entry), swapped in place
// by setlut between the R and B orderings.
extern u16 g_tblY[];        // 0x15b1818
extern u16 g_tblU[];        // 0x15b2018
extern u16 g_tblV[];        // 0x15b2818
extern unsigned long long g_mask7f7f;      // 0x15b3018
// One MMX quadword constant, read as a whole by the kernels and per dword by YUV_convert.
union MmxQuad {
    unsigned __int64 q;
    u32 d[2];
};
extern MmxQuad g_rgMask0;    // 0x16d7160
extern MmxQuad g_rgMask1;    // 0x16d7168
extern MmxQuad g_ditherSwitch;  // 0x16d8178
extern MmxQuad g_chanMask;   // 0x16d8180
extern MmxQuad g_dither;     // 0x16d8188
extern u32 g_lutCurrent;    // 0x16d9198
__declspec(align(16)) u8 g_convertScratch[0x1010];    // 0x16d8190
__declspec(align(16)) u8 g_convertScratch2[0x1020];   // 0x16d7170

// @ 0x00fce690
void PackYuvPixels(const u8* y, const u8* u, const u8* v, u32* dst, const u32* end)
{
    do {
        *dst++ = ((u32)*v++ << 24) | ((u32)y[1] << 16) | ((u32)*u++ << 8) | (u32)y[0];
        y += 2;
    } while (dst != end);
}

// @ 0x00fce6e0
void ConvertYuvToRgb555(const u8* y, const u8* u, const u8* v, void* dst_, const void* end_)
{
    __m64* dst = (__m64*)dst_;
    const __m64* end = (const __m64*)end_;
    do {
        __m64 uv = _mm_add_pi16(*(const __m64*)((const u8*)g_tblU + *u++ * 8),
                                *(const __m64*)((const u8*)g_tblV + *v++ * 8));
        *dst++ = _mm_packs_pu16(
            _mm_add_pi16(*(const __m64*)((const u8*)g_tblY + y[0] * 8), uv),
            _mm_add_pi16(*(const __m64*)((const u8*)g_tblY + y[1] * 8), uv));
        y += 2;
    } while (dst != end);
}

// @ 0x00fce750
void ConvertYuvDither(const u8* y, const u8* u, const u8* v, u32* dst, const u32* end)
{
    __m64 dith = *(const __m64*)&g_dither.q;
    __m64 mask0 = *(const __m64*)&g_rgMask0.q;
    __m64 mask1 = *(const __m64*)&g_rgMask1.q;
    __m64 chan = *(const __m64*)&g_chanMask.q;
    do {
        __m64 uv = _mm_add_pi16(*(const __m64*)((const u8*)g_tblU + *u++ * 8),
                                *(const __m64*)((const u8*)g_tblV + *v++ * 8));
        __m64 p0 = _mm_add_pi16(*(const __m64*)((const u8*)g_tblY + y[0] * 8), uv);
        __m64 p1 = _mm_add_pi16(*(const __m64*)((const u8*)g_tblY + y[1] * 8), uv);
        y += 2;
        __m64 px = _mm_packs_pu16(p0, p1);
        px = _mm_adds_pu8(px, dith);
        __m64 lo = _mm_and_si64(px, mask0);
        __m64 hi = _mm_and_si64(px, chan);
        lo = _mm_madd_pi16(lo, mask1);
        hi = _mm_srli_pi32(hi, 0xb);
        __m64 res = _mm_or_si64(lo, hi);
        res = _mm_or_si64(res, _mm_srli_si64(res, 0x10));
        *dst++ = (u32)_mm_cvtsi64_si32(res);
    } while (dst != end);
}

// @ 0x00fce800
void ConvertYuvDither2(const u8* y, const u8* u, const u8* v, u32* dst, const u32* end)
{
    __m64 dith = *(const __m64*)&g_dither.q;
    __m64 mask0 = *(const __m64*)&g_rgMask0.q;
    __m64 mask1 = *(const __m64*)&g_rgMask1.q;
    __m64 chan = *(const __m64*)&g_chanMask.q;
    do {
        __m64 uv = _mm_add_pi16(*(const __m64*)((const u8*)g_tblU + *u++ * 8),
                                *(const __m64*)((const u8*)g_tblV + *v++ * 8));
        __m64 p0 = _mm_add_pi16(*(const __m64*)((const u8*)g_tblY + y[0] * 8), uv);
        __m64 p1 = _mm_add_pi16(*(const __m64*)((const u8*)g_tblY + y[1] * 8), uv);
        y += 2;
        __m64 px0 = _mm_adds_pu8(_mm_packs_pu16(p0, p0), dith);
        __m64 px1 = _mm_adds_pu8(_mm_packs_pu16(p1, p1), dith);
        __m64 lo0 = _mm_madd_pi16(_mm_and_si64(px0, mask0), mask1);
        __m64 lo1 = _mm_madd_pi16(_mm_and_si64(px1, mask0), mask1);
        __m64 hi0 = _mm_srli_pi32(_mm_and_si64(px0, chan), 0xb);
        __m64 hi1 = _mm_srli_pi32(_mm_and_si64(px1, chan), 0xb);
        __m64 res0 = _mm_or_si64(lo0, hi0);
        __m64 res1 = _mm_or_si64(lo1, hi1);
        res0 = _mm_or_si64(res0, _mm_srli_si64(res0, 0x10));
        res1 = _mm_or_si64(res1, _mm_srli_si64(res1, 0x10));
        dst[0] = (u32)_mm_cvtsi64_si32(res0);
        dst[1] = (u32)_mm_cvtsi64_si32(res1);
        dst += 2;
    } while (dst != end);
}

// @ 0x00fce8e0
void ConvertYuv422To16(const u32* src, u32* dst, const u32* end)
{
    __m64 mask7f = *(__m64*)&g_mask7f7f;
    __m64 dith = *(const __m64*)&g_dither.q;
    __m64 mask0 = *(const __m64*)&g_rgMask0.q;
    __m64 mask1 = *(const __m64*)&g_rgMask1.q;
    __m64 chan = *(const __m64*)&g_chanMask.q;
    u32 prev = *src >> 1 & 0x7f7f7f7f;
    do {
        u32 cur = *src++;
        u32 half = cur >> 1 & 0x7f7f7f7f;
        __m64 acc = _mm_add_pi8(_mm_cvtsi32_si64(prev), _mm_cvtsi32_si64(half));
        acc = _mm_add_pi32(acc, _mm_slli_si64(_mm_cvtsi32_si64(cur), 0x20));
        acc = _mm_adds_pu8(acc, dith);
        __m64 lo = _mm_madd_pi16(_mm_and_si64(acc, mask0), mask1);
        __m64 hi = _mm_srli_pi32(_mm_and_si64(acc, chan), 0xb);
        __m64 res = _mm_or_si64(lo, hi);
        res = _mm_or_si64(res, _mm_srli_si64(res, 0x10));
        *dst++ = (u32)_mm_cvtsi64_si32(res);
        prev = half;
    } while (dst != end);
}

// @ 0x00fce970
void ConvertYuv422PairTo16(const u32* a, const u32* b, u32* dst, const u32* end)
{
    __m64 mask7f = *(__m64*)&g_mask7f7f;
    __m64 dith = *(const __m64*)&g_dither.q;
    __m64 mask0 = *(const __m64*)&g_rgMask0.q;
    __m64 mask1 = *(const __m64*)&g_rgMask1.q;
    __m64 chan = *(const __m64*)&g_chanMask.q;
    u32 pa = *a >> 1 & 0x7f7f7f7f;
    u32 pb = *b >> 1 & 0x7f7f7f7f;
    u32 prev = (u32)_mm_cvtsi64_si32(
        _mm_add_pi8(_mm_cvtsi32_si64(pa), _mm_cvtsi32_si64(pb)));
    do {
        u32 ca = *a++ >> 1 & 0x7f7f7f7f;
        u32 cb = *b++ >> 1 & 0x7f7f7f7f;
        u32 sum = (u32)_mm_cvtsi64_si32(
            _mm_add_pi8(_mm_cvtsi32_si64(ca), _mm_cvtsi32_si64(cb)));
        u32 half = sum >> 1 & 0x7f7f7f7f;
        __m64 acc = _mm_add_pi8(_mm_cvtsi32_si64(prev), _mm_cvtsi32_si64(half));
        acc = _mm_add_pi32(acc, _mm_slli_si64(_mm_cvtsi32_si64(sum), 0x20));
        acc = _mm_adds_pu8(acc, dith);
        __m64 lo = _mm_madd_pi16(_mm_and_si64(acc, mask0), mask1);
        __m64 hi = _mm_srli_pi32(_mm_and_si64(acc, chan), 0xb);
        __m64 res = _mm_or_si64(lo, hi);
        res = _mm_or_si64(res, _mm_srli_si64(res, 0x10));
        *dst++ = (u32)_mm_cvtsi64_si32(res);
        prev = half;
    } while (dst != end);
}

// @ 0x00fcea20
static __declspec(noinline) void setlut(int lut)
{
    if (g_lutCurrent == (u32)lut)
        return;
    int i = 0;
    do {
        u16 a = *(u16*)((u8*)g_tblY + i);
        u16 b = *(u16*)((u8*)g_tblY + i + 2);
        *(u16*)((u8*)g_tblY + i) = b;
        u16 c = *(u16*)((u8*)g_tblU + i + 2);
        *(u16*)((u8*)g_tblY + i + 2) = a;
        u16 d = *(u16*)((u8*)g_tblU + i);
        *(u16*)((u8*)g_tblU + i) = c;
        u16 e = *(u16*)((u8*)g_tblV + i + 2);
        *(u16*)((u8*)g_tblU + i + 2) = d;
        u16 f = *(u16*)((u8*)g_tblV + i);
        *(u16*)((u8*)g_tblV + i) = e;
        *(u16*)((u8*)g_tblV + i + 2) = f;
        i += 8;
    } while (i < 0x7f8);
    g_lutCurrent = (u32)lut;
}

// @ 0x00fceaa0
void setdepth(int depth)
{
    setlut(1);
    if (depth != 0) {
        g_dither.q = 0x40402;
        g_ditherSwitch.q = 0x0006060300060603ui64;
        g_rgMask0.q = 0x00f800fc00f800fcui64;
        g_rgMask1.q = 0x0100000801000008ui64;
    } else {
        g_dither.q = 0x40404;
        g_ditherSwitch.q = 0x0006060600060606ui64;
        g_rgMask0.q = 0x01f800f801f800f8ui64;
        g_rgMask1.q = 0x0080000400800004ui64;
    }
    g_chanMask.q = 0x0000f8000000f800ui64;
}

// @ 0x00fceb30
int YUV_convert(const u8* y, const u8* u, const u8* v, int yStride, int width,
                 int height, u8* dst, int dstStride, int format)
{
    if ((u32)format > 7)
        return 1;
    if (yStride & 1)
        return 2;
    u8* out;
    if (format == 1) {
        if (dstStride & 7)
            return 3;
        out = dst;
        if ((int)dst & 7) {
            if ((int)dst & 3)
                return 4;
            out = dst + 4;
            width--;
        }
    } else {
        if (dstStride & 3)
            return 3;
        out = dst;
        if ((int)dst & 3) {
            if ((int)dst & 1)
                return 4;
            out = dst + 2;
            width--;
        }
    }
    width &= ~1;
    if (format == 7 && width > 0x400)
        return 5;
    if (width < 2 || height < 1)
        return 0;
    const u8* yRow = y;
    const u8* uRow = u;
    const u8* vRow = v;
    const int uvStride = yStride >> 1;
    const int rowBytes = (format == 0 || format == 2 || format == 3) ? width * 2 : width * 4;
    switch (format) {
    case 0:
        for (int row = 0; row < height; row++) {
            PackYuvPixels(yRow, uRow, vRow, (u32*)out, (u32*)(out + rowBytes));
            yRow += yStride;
            if (row & 1) {
                uRow += uvStride;
                vRow += uvStride;
            }
            out += dstStride;
        }
        break;
    case 1:
        setlut(0);
        for (int row = 0; row < height; row++) {
            ConvertYuvToRgb555(yRow, uRow, vRow, out, out + rowBytes);
            yRow += yStride;
            if (row & 1) {
                uRow += uvStride;
                vRow += uvStride;
            }
            out += dstStride;
        }
        _mm_empty();
        break;
    case 2:
    case 3:
        setdepth(format & 1);
        for (int row = 0; row < height; row++) {
            ConvertYuvDither(yRow, uRow, vRow, (u32*)out, (u32*)(out + rowBytes));
            yRow += yStride;
            if (row & 1) {
                uRow += uvStride;
                vRow += uvStride;
            }
            out += dstStride;
            g_dither.q ^= g_ditherSwitch.q;
        }
        _mm_empty();
        break;
    case 4:
    case 5:
        setdepth(format & 1);
        for (int row = 0; row < height; row++) {
            ConvertYuvDither2(yRow, uRow, vRow, (u32*)out, (u32*)(out + rowBytes));
            yRow += yStride;
            if (row & 1) {
                uRow += uvStride;
                vRow += uvStride;
            }
            out += dstStride;
            g_dither.q ^= g_ditherSwitch.q;
        }
        _mm_empty();
        break;
    case 6:
    case 7: {
        // Two output rows per source row: the previous row, then the average with the next one.
        setdepth(format & 1);
        u8* previous = g_convertScratch2;
        u8* current = g_convertScratch;
        ConvertYuvToRgb555(yRow, uRow, vRow, previous, previous + rowBytes);
        for (int row = 0; row < height; row++) {
            ConvertYuvToRgb555(yRow, uRow, vRow, current, current + rowBytes);
            ConvertYuv422To16((u32*)previous, (u32*)out, (u32*)(out + rowBytes));
            out += dstStride;
            g_dither.q ^= g_ditherSwitch.q;
            ConvertYuv422PairTo16((u32*)previous, (u32*)current, (u32*)out, (u32*)(out + rowBytes));
            out += dstStride;
            g_dither.q ^= g_ditherSwitch.q;
            yRow += yStride;
            if (row & 1) {
                uRow += uvStride;
                vRow += uvStride;
            }
            u8* const swapped = previous;
            previous = current;
            current = swapped;
        }
        _mm_empty();
        _ReadWriteBarrier();  // no code: keeps cl from merging this _mm_empty() with the other cases'
        break;
    }
    }
    return 0;
}

// Globals this file owns
MmxQuad g_rgMask0;   // 0x016d7160
MmxQuad g_rgMask1;   // 0x016d7168
MmxQuad g_ditherSwitch;   // 0x016d8178
MmxQuad g_chanMask;   // 0x016d8180
MmxQuad g_dither;   // 0x016d8188
u32 g_lutCurrent;   // 0x016d9198
