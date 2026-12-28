// src/game/SPMovie/_at_00fd0000.cpp -- VP6 / JPEG decoder kernels migrated from
// match/slices/s00fcfe60, s00fd0d20, s00fd1c60 and s00fd2a30.  Function bodies keep
// the slice's code; each keeps its '// @ 0xVA' marker.
#include "types.h"
#include <string.h>
#include <stdlib.h>
#include <crtdefs.h>
#include <intrin.h>
#include <mmintrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>
#include <new>
struct BitState;
int DecodeBit(BitState *, int);
struct BitState;
unsigned int ReadBits(BitState *, int);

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
    u32  padd0[(0x10c - 0xd0) / 4];  // +0xd0
    u32  mBitReader[6];         // +0x10c (a BitState)
    u32  pad124[(0x158 - 0x124) / 4]; // +0x124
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
    u32  pad354;                // +0x354
    u32  mRows358;              // +0x358
    u8   pad35c[(0x37a0 - 0x35c)];
    u8   mVectorDct[2];         // +0x37a0 (per component: x, y)
    u8   mVectorSig[2];         // +0x37a2
    u8   mVectorPdi[2][7];      // +0x37a4 short-vector tree probabilities
    u8   mVectorFdv[2][8];      // +0x37b2 long-vector bit probabilities
    u8   probXmitted[4][2][10]; // +0x37c2 mode transition probabilities
    u8   probModeSame[4][10];   // +0x3812 same-mode probabilities
    u8   probMode[4][10][9];    // +0x383a mode tree probabilities
    u8   pad39a2[(0x3b62 - 0x39a2)];
    u8   mDecode3b62;           // +0x3b62

    BitState* Bits() { return (BitState*)mBitReader; }
};

// Callees and tables used by the reconstruction driver and the pixel filters.
u32 FUN_00fcf600(Vp6Ctx* c);
u32 FUN_00fcf660(Vp6Ctx* c, u32 prev, u32 tok);
void FUN_00fcf770(Vp6Ctx* c, void* out, int n);
void FUN_00fcf9a0(Vp6Ctx* c, int plane, u32 x, int n, void* out);
void FUN_00fcfc70(Vp6Ctx* c, int plane, u32 x, int n);
struct BitState;
int FUN_00fcf130(BitState* s, int prob);
extern "C" int DecodeBitProb(BitState* s) throw(...);        // 0x00fcef80
inline u32 FUN_00fcf130(void* pred, u8 q) { return FUN_00fcf130((BitState*)pred, (int)q); }
inline int FUN_00fcf130(int s, int prob) { return FUN_00fcf130((BitState*)s, prob); }
inline int FUN_00fcef80(int s) { return DecodeBitProb((BitState*)s); }
void FUN_00fcfe60(Vp6Ctx* c, int x, int y);
extern "C" u16 g_vp6Bias5b3040[4];       // 0x015b3040  (paddsw bias, MMX)
extern "C" u16 g_vp6Bias5b3350[8];       // 0x015b3350  (SSE bias)

// @ 0x00fd0120
void FUN_00fd0120(Vp6Ctx* c, int x, u32 y)
{
    if (c->mSpans160) {
        u8 q = c->mQuant330;
        if (y > 3) {
            if (c->mCurFilter80)
                q -= (q >> 1);
            else
                q += (u8)((int)(256 - (u32)q) >> 1);
        }
        c->mCurFilter80 = FUN_00fcf130((u8*)c + 0x10c, q);
    } else {
        c->mCurFilter80 = 0;
    }

    if (c->mDecode3b62 == 0)
        c->mLastToken = 1;
    else
        FUN_00fcfe60(c, x, (int)y);

    u32 step;
    if (c->mCurFilter80 == 0) {
        step = 8;
        c->mStride6c = c->mWidth158;
    } else {
        step = 1;
        c->mStride6c = c->mWidth158 * 2;
    }

    c->mRowSrcB     = (u8*)c + 0xdc;
    c->mStride60    = x * 16;
    c->mFlags70     = 0;
    u32 base        = c->mStride60 * c->mWidth158 + c->mUOff194 + y * 16;
    c->mRowOff68    = base;
    c->mFiltIndex7c = c->mWidth158;
    c->mMvSize74    = 2;
    c->mMvSize78    = 3;
    c->pad64        = y * 16;
    c->mRowDest     = (u8*)(c->mPredBaseC4 + y * 32);
    c->mRowSrcA     = (u8*)c + 0x84;
    FUN_00fcfc70(c, x, y, 0);

    c->mRowOff68 += 8;
    c->mRowDest   = (u8*)(c->mPredBaseC4 + y * 32 + 0x10);
    c->mRowSrcA   = (u8*)c + 0x84;
    c->pad64     += 8;
    FUN_00fcfc70(c, x, y, 1);

    c->mRowOff68  = c->mWidth158 * step + base;
    c->mRowDest   = (u8*)(c->mPredBaseC4 + y * 32);
    c->mRowSrcA   = (u8*)c + 0x94;
    c->pad64     -= 8;
    c->mStride60 += step;
    FUN_00fcfc70(c, x, y, 2);

    c->mRowOff68 += 8;
    c->mRowDest   = (u8*)(c->mPredBaseC4 + y * 32 + 0x10);
    c->mRowSrcA   = (u8*)c + 0x94;
    c->pad64     += 8;
    FUN_00fcfc70(c, x, y, 3);

    c->mFiltIndex7c = c->mWidth15c;
    c->mStride60    = x * 8;
    c->pad64        = y * 8;
    c->mRowOff68    = c->mVOff198 + c->mStride60 * c->mWidth15c + c->pad64;
    c->mStride6c    = c->mWidth15c;
    c->mMvSize74    = 3;
    c->mMvSize78    = 7;
    c->mRowDest     = (u8*)(c->mPredBaseC8 + y * 16);
    c->mRowSrcA     = (u8*)c + 0xa4;
    c->mRowSrcB     = (u8*)c + 0xe4;
    c->mFlags70     = 1;
    FUN_00fcfc70(c, x, y, 4);

    c->mRowOff68 = c->mPrevOff19c + c->mStride60 * c->mWidth15c + c->pad64;
    c->mRowDest  = (u8*)(c->mPredBaseCC + y * 16);
    c->mRowSrcA  = (u8*)c + 0xb4;
    c->mRowSrcB  = (u8*)c + 0xec;
    c->mFlags70  = 2;
    FUN_00fcfc70(c, x, y, 5);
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

void FUN_00fd0410(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // moved to Wmt_CpuID.cpp

void FUN_00fd04f0(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // moved to Wmt_CpuID.cpp

struct FilterScratch {
    u8 leadingRow[8];
    u8 pixels[248];
};

void FUN_00fd0a00(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // moved to Wmt_CpuID.cpp

void FUN_00fd0aa0(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // moved to Wmt_CpuID.cpp

void FUN_00fd0b40(const u8* src, u8* dst, int srcStride, const s16* k, const s16* kv);  // moved to Wmt_CpuID.cpp

void FUN_00fd0c00(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // moved to Wmt_CpuID.cpp

void FUN_00fd0c60(const u8* src, u8* dst, int srcStride, int unused, int rows, int dstStride, const s16* k);  // moved to Wmt_CpuID.cpp

void FUN_00fd0cc0(int src, int dst, int srcStride, int horizontalKernel, const s16* verticalKernel, int, int);  // moved to Wmt_CpuID.cpp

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

// Object whose +0x0c field points at an edge table and whose +0x10 bytes are
// filled by the two initialisers below.
struct Vp6EdgeTable {
    char mPad00[0xc];
    int* mpTable;                // +0x0c
    unsigned char mEdges[0x40];  // +0x10
};

// Fill the runtime IDCT table: four 0xffff sentinels, seven coefficient words
// replicated four times each, and the final rounding vector 8.
extern "C" unsigned short g_16d91a0[48];      // runtime IDCT constant table (word view)
extern "C" const unsigned short g_15b3660[7]; // source coefficient words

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
// Called through the dispatch table at 0x016d9690 as (unused, dst, src, stride): packs eight rows of 16-bit
// values to signed bytes, xors them with the constant and stores them at dst, stride bytes apart.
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
// Called through the dispatch table at 0x016d9584 as (unused, dst, pred, residual, stride): adds eight rows of
// 16-bit residuals to the predicted bytes with saturation and stores them at dst.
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
vp6_alloc_vtbl* g_vp6Allocator;                      // 0x016d9400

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
struct Vp6Ctx_s00fd6220;
extern "C" void vp6_dequant_rows(Vp6Ctx_s00fd6220* ctx);
extern unsigned char DAT_01493640[];
extern unsigned char DAT_01493658[];
extern unsigned char DAT_01493698[];
extern unsigned char DAT_014936b4[];
extern unsigned char DAT_014936d0[];

// Bitstream reader helpers used by the audio-frame decoder (s00fd36c0).
void FUN_00fd3e90(int);
void FUN_00fd4170(int);
void FUN_00fd4340(Vp6Ctx*, unsigned char);

// Frame-header / buffer helpers used by the VP6 setup decoder (s00fd45f0).
extern "C" unsigned char g_01492cf0[];
struct ScanBufs;
extern void FUN_00fd61f0(ScanBufs*);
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
extern const u8 DAT_01492b18[2][17];      // motion-vector update-flag probabilities, per component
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
__declspec(noinline) int __fastcall FUN_00fd2d00(Vp6BoolDecoder_s00fd2d00* br)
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
    vp6_dequant_rows((Vp6Ctx_s00fd6220*)param_1);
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

// The numbers a token above 4 stands for: the first one, then the probability of each bit that is added to it.
struct ExtraBits_s00fd36c0 {
    unsigned short base;
    short          lastBit;
    unsigned char  prob[12];
};
#define kExtraBits_s00fd36c0 ((const ExtraBits_s00fd36c0*)DAT_01492540)
struct Quantizer_s00fd36c0 {
    char mPad00[0xc];
    int* mpPlace;    // +0x0c  where each coefficient goes in the block
};
// The part of the picture decoder that the coefficients' probabilities live in.
struct CoefDecoder_s00fd36c0 {
    char                     mPad000[0xf4];
    Quantizer_s00fd36c0*     mpQuantizer;          // +0x0f4
    char                     mPad0f8[0x2c];
    Vp6BoolDecoder_s00fd2d00 mBits;                // +0x124
    char                     mPad13c[0xec];
    unsigned char            mScanOrder[0x40];     // +0x228
    unsigned char            mLastPosition[0xcc];  // +0x268
    unsigned char            mZeroRun[2][14];      // +0x334
    char                     mPad350[0x3652];
    unsigned char            mFirst[2][11];        // +0x39a2
    unsigned char            mRest[2][3][6][11];   // +0x39b8
    unsigned char            mFirstNear[2][3][5];  // +0x3b44, by how many of the two neighbours have a first value
};
// FUN_00fd2d00 written out, as retail has it at the most frequent value.
static __forceinline int ReadEvenBit(Vp6BoolDecoder_s00fd2d00* bits)
{
    unsigned int range = bits->mRange;
    unsigned int value = bits->mValue;
    int count = bits->mCount;
    const unsigned int split = (range + 1) >> 1;
    const unsigned int bigSplit = split << 24;
    const int bit = value >= bigSplit;
    range = bit ? range - split : split;
    if (bit)
        value -= bigSplit;
    value += value;
    range += range;
    if (--count == 0) {
        count = 8;
        value |= bits->mBuffer[bits->mPos++];
    }
    bits->mCount = count;
    bits->mValue = value;
    bits->mRange = range;
    return bit;
}

// One bit of the coefficient stream that is 0 with the given probability.
#define READ_BIT(prob) FUN_00fcf130(bits, (int)(prob))

// Reads one block's coefficients and returns the position of the last one. `left` and `above` say whether the
// neighbouring blocks had a first value, and get this block's answer.
// @ 0x00fd36c0
unsigned char FUN_00fd36c0(int decoder, short* out, int plane, unsigned char* left, unsigned char* above)
{
    CoefDecoder_s00fd36c0* const self = (CoefDecoder_s00fd36c0*)decoder;
    const unsigned char (*const rest)[6][11] = self->mRest[plane];
    const int* const place = self->mpQuantizer->mpPlace;
    const unsigned char* const first = self->mFirst[plane];
    BitState* const bits = (BitState*)&self->mBits;
    const unsigned char* const nearProb = self->mFirstNear[plane][*left + *above];
    unsigned char kind;    // of the value before: 0 zero, 1 one, 2 larger
    int value, extra, bit, negative;

    if (!READ_BIT(nearProb[0])) {
        kind = 0;
        *above = 0;
        *left = 0;
    } else {
        *above = 1;
        *left = 1;
        if (READ_BIT(nearProb[2])) {
            kind = 2;
            if (READ_BIT(nearProb[3])) {
                if (READ_BIT(first[6])) {
                    if (READ_BIT(first[8]))
                        extra = READ_BIT(first[10]) + 9;
                    else
                        extra = READ_BIT(first[9]) + 7;
                } else {
                    extra = READ_BIT(first[7]) + 5;
                }
                value = kExtraBits_s00fd36c0[extra].base;
                bit = kExtraBits_s00fd36c0[extra].lastBit;
                do {
                    value += READ_BIT(kExtraBits_s00fd36c0[extra].prob[bit]) << bit;
                    bit--;
                } while (bit >= 0);
                negative = FUN_00fd2d00((Vp6BoolDecoder_s00fd2d00*)bits);
                out[0] = (short)((-negative ^ value) + negative);
            } else {
                if (READ_BIT(nearProb[4]))
                    value = READ_BIT(first[5]) + 3;
                else
                    value = 2;
                negative = FUN_00fd2d00((Vp6BoolDecoder_s00fd2d00*)bits);
                out[0] = (short)((-negative ^ value) + negative);
            }
        } else {
            kind = 1;
            negative = FUN_00fd2d00((Vp6BoolDecoder_s00fd2d00*)bits);
            out[0] = (short)((-negative ^ 1) + negative);
        }
    }

    unsigned char position = 1;
    do {
        const unsigned char* const prob = rest[kind][DAT_01492600[position]];
        if ((position <= 1 || kind != 0) && !READ_BIT(prob[0])) {
            if (!READ_BIT(prob[1])) {
                position++;
                break;
            }
            const unsigned char* const run = self->mZeroRun[position >= 6];
            kind = 0;
            if (!READ_BIT(run[0])) {
                if (!READ_BIT(run[1]))
                    value = READ_BIT(run[2]) + 1;
                else
                    value = READ_BIT(run[3]) + 3;
            } else if (!READ_BIT(run[4])) {
                if (!READ_BIT(run[5]))
                    value = READ_BIT(run[6]) + 5;
                else
                    value = READ_BIT(run[7]) + 7;
            } else {
                value = READ_BIT(run[8]);
                value += READ_BIT(run[9]) << 1;
                value += READ_BIT(run[10]) << 2;
                value += READ_BIT(run[11]) << 3;
                value += READ_BIT(run[12]) << 4;
                value += READ_BIT(run[13]) << 5;
                value += 9;
            }
            position += value;
        } else {
            if (READ_BIT(prob[2])) {
                kind = 2;
                if (READ_BIT(prob[3])) {
                    if (READ_BIT(prob[6])) {
                        if (READ_BIT(prob[8]))
                            extra = READ_BIT(prob[10]) + 9;
                        else
                            extra = READ_BIT(prob[9]) + 7;
                    } else {
                        extra = READ_BIT(prob[7]) + 5;
                    }
                    value = kExtraBits_s00fd36c0[extra].base;
                    bit = kExtraBits_s00fd36c0[extra].lastBit;
                    do {
                        value += READ_BIT(kExtraBits_s00fd36c0[extra].prob[bit]) << bit;
                        bit--;
                    } while (bit >= 0);
                    negative = FUN_00fd2d00((Vp6BoolDecoder_s00fd2d00*)bits);
                    out[place[self->mScanOrder[position]]] = (short)((-negative ^ value) + negative);
                } else {
                    if (READ_BIT(prob[4]))
                        value = READ_BIT(prob[5]) + 3;
                    else
                        value = 2;
                    negative = FUN_00fd2d00((Vp6BoolDecoder_s00fd2d00*)bits);
                    out[place[self->mScanOrder[position]]] = (short)((-negative ^ value) + negative);
                }
            } else {
                kind = 1;
                negative = ReadEvenBit((Vp6BoolDecoder_s00fd2d00*)bits);
                out[place[self->mScanOrder[position]]] = (short)((-negative ^ 1) + negative);
            }
            position++;
        }
    } while (position < 64);

    position--;
    return self->mLastPosition[position];
}
#undef READ_BIT
#undef kExtraBits_s00fd36c0

struct S2_00fd3c10;
extern "C" unsigned char g_01492328[];
extern "C" unsigned char g_01492368[];
extern "C" unsigned char g_01492ac8[];
extern "C" int g_01492b3c;
extern "C" int g_01492b40;
extern "C" int g_01492b44;
extern "C" unsigned short g_01492b48;
extern "C" int g_01492b4c;
extern "C" int g_01492b50;
extern "C" int g_01492b54;
extern "C" int g_01492b58;
extern "C" unsigned short g_01492b5c;
extern "C" unsigned short g_01492b60;
extern "C" int g_016d9404;
struct S1_00fd3c10 {
    char pad_0[4];
    int f_4;
    char pad_8[236];
    S2_00fd3c10* f_f4;
    char pad_f8[104];
    int f_160;
    char pad_164[60];
    int f_1a0;
    int f_1a4;
    int f_1a8;
    int f_1ac;
    char pad_1b0[248];
    int f_2a8;
    char pad_2ac[132];
    int f_330;
    char pad_334[28];
    int f_350;
    char pad_354[8248];
    int f_238c;
    char pad_2390[5120];
    int f_3790;
    int f_3794;
    int f_3798;
    int f_379c;
    char pad_37a0[962];
    unsigned char f_3b62;
};
struct S2_00fd3c10 {
    char pad_0[12];
    int f_c;
};
// @ 0x00fd3c10
__declspec(noinline) void FUN_00fd3c10(int p)
{
    int x4;
    int n1;
    int n2;
    S1_00fd3c10* obj1 = (*(S1_00fd3c10**)&p);
    int n3 = obj1->f_1a8;
    int n4 = obj1->f_1ac;
    g_016d9404 = (int)&x4;
    if (obj1->f_3b62 != 0) {
        ((void(__cdecl*)(...))&FUN_00fd4170)(obj1);
        ((void(__cdecl*)(...))&FUN_00fd4340)(obj1, (unsigned int)obj1->f_3b62);
        n1 = 0;
        obj1->f_1a0 = n1;
    } else {
        memcpy((void*)&*(int*)((char*)obj1 + 0x37c2), (void*)g_01492ac8, 80);
        *(volatile unsigned short*)((char*)obj1 + 0x37a2) = g_01492b5c;
        *(volatile int*)((char*)obj1 + 0x37a4) = g_01492b3c;
        *(volatile int*)((char*)obj1 + 0x37a8) = g_01492b40;
        *(volatile int*)((char*)obj1 + 0x37ac) = g_01492b44;
        *(volatile unsigned short*)((char*)obj1 + 0x37b0) = g_01492b48;
        *(volatile unsigned short*)((char*)obj1 + 0x37a0) = g_01492b60;
        *(volatile int*)((char*)obj1 + 0x37b2) = g_01492b4c;
        *(volatile int*)((char*)obj1 + 0x37b6) = g_01492b50;
        *(volatile int*)((char*)obj1 + 0x37ba) = g_01492b54;
        *(volatile int*)((char*)obj1 + 0x37be) = g_01492b58;
        memset((void*)(unsigned int)obj1->f_350, 1, (unsigned int)obj1->f_1a4);
        int n5 = (int)&obj1->f_2a8;
        int n6 = n5;
        if (!(obj1->f_160 != 1)) {
            memcpy((void*)n6, (void*)g_01492368, 64);
        } else {
            memcpy((void*)n6, (void*)g_01492328, 64);
        }
        ((void(__cdecl*)(...))&FUN_00fd2d60)(obj1, n5);
        n1 = 0;
    }
    ((void(__cdecl*)(...))&FUN_00fd3210)(obj1, (unsigned int)obj1->f_3b62);
    int n7 = (int)obj1 + 488;
    int t1052 = 16;
    do {
        *(unsigned char*)n7 = *(unsigned char*)((char*)obj1->f_f4->f_c + *(unsigned char*)((char*)n7 + 0x40) * 4);
        *(unsigned char*)((char*)n7 + 1) = *(unsigned char*)((char*)obj1->f_f4->f_c + *(unsigned char*)((char*)n7 + 0x41) * 4);
        *(unsigned char*)((char*)n7 + 2) = *(unsigned char*)((char*)obj1->f_f4->f_c + *(unsigned char*)((char*)n7 + 0x42) * 4);
        *(unsigned char*)((char*)n7 + 3) = *(unsigned char*)((char*)obj1->f_f4->f_c + *(unsigned char*)((char*)n7 + 0x43) * 4);
        n7 += 4;
        --t1052;
    } while (t1052 != 0);
    if (obj1->f_238c != n1) {
        ((void(__cdecl*)(...))&FUN_00fd30a0)(obj1);
    }
    if (obj1->f_160 == 1) {
        int n8 = 0;
        int t1073 = n8 + 7;
        int n9 = (int)obj1 + 268;
        do {
            n8 |= ((int(__cdecl*)(...))&FUN_00fcef80)(n9) << t1073;
            --t1073;
        } while (t1073 >= 0);
        obj1->f_330 = (unsigned char)n8;
        n1 = 0;
    }
    ((void(__cdecl*)(...))&FUN_00fd3550)(obj1);
    memset((void*)(unsigned int)obj1->f_4, n1, 768);
    int n10 = n3 + -3;
    obj1->f_3790 = n1;
    obj1->f_3794 = n1;
    obj1->f_3798 = n1;
    obj1->f_379c = n1;
    *&x4 = 3;
    if ((unsigned int)n10 > 3) {
        int n11 = n4 + -3;
        do {
            ((void(__cdecl*)(...))&FUN_00fd34c0)(obj1);
            int t1095 = 3;
            if ((unsigned int)n11 > t1095) {
                do {
                    ((void(__cdecl*)(...))&FUN_00fd0120)(obj1, x4, t1095);
                    ++t1095;
                } while ((unsigned int)t1095 < n11);
            }
            n2 = x4 + 1;
            *&x4 = n2;
        } while ((unsigned int)n2 < n10);
    }
}

// @ 0x00fd3e90
void FUN_00fd3e90(int p)
{
    int i, j, k;
    unsigned int total;
    unsigned int prob[10];

    for (j = 0; j < 10; j++)
    {
        Vp6Ctx* pbi = (Vp6Ctx*)p;
        for (i = 0; i < 3; i++)
        {
            total = 0;
            for (k = 0; k < 10; k++)
            {
                if (j == k)
                    prob[k] = 0;
                else
                    prob[k] = pbi->probXmitted[i][0][k] * 100;
                total += prob[k];
            }

            pbi->probModeSame[i][j] = 255 - (255 * pbi->probXmitted[i][1][j]) /
                                      (1 + pbi->probXmitted[i][0][j] + pbi->probXmitted[i][1][j]);

            pbi->probMode[i][j][0] = 1 + (255 * (prob[0] + prob[2] + prob[3] + prob[4])) / (1 + total);
            pbi->probMode[i][j][1] = 1 + (255 * (prob[0] + prob[2])) / (1 + prob[0] + prob[2] + prob[3] + prob[4]);
            pbi->probMode[i][j][2] = 1 + (255 * (prob[1] + prob[7])) /
                                     (1 + prob[1] + prob[7] + prob[5] + prob[6] + prob[8] + prob[9]);
            pbi->probMode[i][j][3] = 1 + (255 * prob[0]) / (1 + prob[0] + prob[2]);
            pbi->probMode[i][j][4] = 1 + (255 * prob[3]) / (1 + prob[3] + prob[4]);
            pbi->probMode[i][j][5] = 1 + (255 * prob[1]) / (1 + prob[1] + prob[7]);
            pbi->probMode[i][j][6] = 1 + (255 * (prob[5] + prob[6])) / (1 + prob[5] + prob[6] + prob[8] + prob[9]);
            pbi->probMode[i][j][7] = 1 + (255 * prob[5]) / (1 + prob[5] + prob[6]);
            pbi->probMode[i][j][8] = 1 + (255 * prob[8]) / (1 + prob[8] + prob[9]);
        }
    }
}

// @ 0x00fd4090
int FUN_00fd4090(int p)
{
    int* s = (int*)(p + 0x10c);
    int  k;

    if (DecodeBit((BitState *)((int)s), 0xcd) == 0)
        return 0;

    k = 1 - 2 * FUN_00fcef80((int)s);
    if (DecodeBit((BitState *)((int)s), 0xab) == 0)
        return k << (3 - DecodeBit((BitState *)((int)s), 0x53));
    if (DecodeBit((BitState *)((int)s), 0xc7) == 0)
    {
        if (DecodeBit((BitState *)((int)s), 0x8c) != 0)
            return k * 0xc;
        if (DecodeBit((BitState *)((int)s), 0x7d) != 0)
            return k * 0x10;
        if (DecodeBit((BitState *)((int)s), 0x68) != 0)
            return k * 0x14;
        return k * 0x18;
    }
    return ReadBits((BitState *)((int)s), 7) * k * 4;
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
        if (DecodeBit((BitState *)((int)(p + 0x10c)), 0xae) != 0)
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

        if (DecodeBit((BitState *)((int)(p + 0x10c)), 0xfe) != 0)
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

// Reads one 7-bit model probability: doubled, and never zero.
static inline void ReadVectorProb(BitState* bits, u8& prob)
{
    unsigned int value = 0;
    for (int k = 6; k >= 0; k--)
        value |= (unsigned int)DecodeBitProb(bits) << k;
    u8 doubled = (u8)(value * 2);
    prob = doubled;
    if (doubled == 0)
        prob = 1;
}

// @ 0x00fd4340
void FUN_00fd4340(Vp6Ctx* ctx, unsigned char /*mode*/)
{
    // Each component (x, y) has 17 update-flag probabilities: sig, dct, 7 pdi, 8 fdv.
    for (int i = 0; i < 2; i++)
    {
        if (DecodeBit(ctx->Bits(), DAT_01492b18[i][0]) != 0)
            ReadVectorProb(ctx->Bits(), ctx->mVectorSig[i]);
        if (DecodeBit(ctx->Bits(), DAT_01492b18[i][1]) != 0)
            ReadVectorProb(ctx->Bits(), ctx->mVectorDct[i]);
    }
    for (int i = 0; i < 2; i++)
    {
        int update = 2;
        for (unsigned int j = 0; j < 7; j++, update++)
            if (DecodeBit(ctx->Bits(), DAT_01492b18[i][update]) != 0)
                ReadVectorProb(ctx->Bits(), ctx->mVectorPdi[i][j]);
    }
    for (int i = 0; i < 2; i++)
    {
        int update = 9;
        for (unsigned int j = 0; j < 8; j++, update++)
            if (DecodeBit(ctx->Bits(), DAT_01492b18[i][update]) != 0)
                ReadVectorProb(ctx->Bits(), ctx->mVectorFdv[i][j]);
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
        t1040 = (int)ReadBits((BitState *)((int)(t1033)), (int)8);
        t1043 = (int)((unsigned char)(t1040));
        t1044 = (int)(t1043 + t1043);
        t1045 = (int)ReadBits((BitState *)((int)(t1033)), (int)8);
        t1048 = (int)((unsigned char)(t1045));
        t1049 = (int)(t1048 + t1048);
        ReadBits((BitState *)((int)(t1033)), (int)8);
        ReadBits((BitState *)((int)(t1033)), (int)8);
        ReadBits((BitState *)((int)(t1033)), (int)2);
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
        t1072 = (int)DecodeBit((BitState *)((int)(t1033)), (int)128);
        *(int*)((char*)(t1004) + 812) = (int)(t1072);
    }
    t1075 = (int)DecodeBit((BitState *)((int)(t1033)), (int)128);
    t1078 = (int)(*(int*)((char*)(t1004) + 244));
    *(int*)((char*)(t1004) + 9100) = (int)(t1075);
    t1079 = (int)(v_l1);
    *(int*)((char*)(t1078)) = (int)(t1079);
    t1080 = (int)(*(int*)((char*)(t1004) + 244));
    t1081 = (int)(*(int*)((char*)((t1079)*4) + (int)g_01492cf0));
    *(int*)((char*)(t1080) + 4) = (int)(t1081);
    t1082 = (int)(*(int*)((char*)(t1004) + 244));
    FUN_00fd61f0((ScanBufs*)(t1082));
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

// The sizes of a decoder's frame buffers (the VP6 decoder's configuration block), from +0x150 on.
struct FrameLayout_00fd4ad0 {
    char         mPad000[0x148];
    int*         mpFrameBuffers;         // +0x148
    int          mPad14c;
    unsigned int mWidth;                 // +0x150
    unsigned int mHeight;                // +0x154
    int          mYStride;               // +0x158  the width and a border of 48 pixels on both sides
    int          mUVStride;              // +0x15c
    int          mPad160[4];
    int          mYPlaneSize;            // +0x170
    int          mUVPlaneSize;           // +0x174
    int          mFragmentRows;          // +0x178  blocks of 8 by 8 pixels
    int          mFragmentColumns;       // +0x17c
    unsigned int mReconYPlaneSize;       // +0x180  the planes with their borders
    int          mReconUVPlaneSize;      // +0x184
    int          mYDataOffset;           // +0x188
    int          mUDataOffset;           // +0x18c
    int          mVDataOffset;           // +0x190
    int          mReconYDataOffset;      // +0x194
    int          mReconUDataOffset;      // +0x198
    int          mReconVDataOffset;      // +0x19c
    int          mPad1a0;
    int          mMacroBlocks;           // +0x1a4  of 16 by 16 pixels, with a border of 3 on both sides
    int          mMacroBlockRows;        // +0x1a8
    int          mMacroBlockColumns;     // +0x1ac
    int          mPad1b0[0x4e];
    int          mNeighbourOffsets[12];  // +0x2e8  the macro blocks around the current one
};

// @ 0x00fd4ad0
// Works out the sizes for a new frame size and allocates the buffers.  Returns whether that worked.
int FUN_00fd4ad0(int* p)
{
    FrameLayout_00fd4ad0* const layout = (FrameLayout_00fd4ad0*)p;
    const unsigned int height = layout->mHeight;
    const unsigned int width = layout->mWidth;
    const unsigned int pixels = width * height;

    layout->mUVPlaneSize = pixels >> 2;
    layout->mFragmentColumns = width >> 3;
    layout->mFragmentRows = height >> 3;
    layout->mYStride = width + 96;
    layout->mUVStride = layout->mYStride / 2;
    layout->mReconYPlaneSize = (height + 96) * layout->mYStride;
    layout->mReconUVPlaneSize = layout->mReconYPlaneSize >> 2;
    const int frameSize = layout->mReconYPlaneSize + 2 * layout->mReconUVPlaneSize;

    layout->mYPlaneSize = pixels;
    layout->mYDataOffset = 0;
    layout->mUDataOffset = pixels;
    layout->mVDataOffset = layout->mUDataOffset + layout->mUVPlaneSize;
    layout->mReconYDataOffset = 0;
    layout->mReconUDataOffset = layout->mReconYPlaneSize;
    layout->mReconVDataOffset = layout->mReconUDataOffset + layout->mReconUVPlaneSize;
    layout->mMacroBlockRows = ((height & 15) != 0) + 6 + (height >> 4);
    layout->mMacroBlockColumns = ((width & 15) != 0) + 6 + (width >> 4);
    layout->mMacroBlocks = layout->mMacroBlockColumns * layout->mMacroBlockRows;

    // DAT_01492b68 holds a row and a column for each neighbour.
    int* offset = layout->mNeighbourOffsets + 1;
    unsigned int position = 0;
    do {
        const int* const neighbour = (const int*)((const char*)DAT_01492b68 + position);
        offset[-1] = neighbour[0] * layout->mMacroBlockColumns + neighbour[1];
        offset[0] = neighbour[2] * layout->mMacroBlockColumns + neighbour[3];
        offset[1] = neighbour[4] * layout->mMacroBlockColumns + neighbour[5];
        offset[2] = neighbour[6] * layout->mMacroBlockColumns + neighbour[7];
        offset[3] = neighbour[8] * layout->mMacroBlockColumns + neighbour[9];
        offset[4] = neighbour[10] * layout->mMacroBlockColumns + neighbour[11];
        position += 12 * sizeof(int);
        offset += 6;
    } while (position < 24 * sizeof(int));

    FUN_00fd5fc0(layout->mpFrameBuffers, &layout->mWidth);
    if (FUN_00fd4880(p) == 0)
        return 0;
    if (FUN_00fd4a20(p, frameSize) == 0) {
        FUN_00fd47c0(p);
        return 0;
    }
    return 1;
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
void FUN_00fd03c0(void);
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
void FUN_00fd52c0(const short* input, const short* quant, short* output)
{
    int data[64];
    int* ip = data;
    short* op = output;
    int A, B, C, D, Ad, Bd, Cd, Dd, E, F, G, H;
    int Ed, Gd, Add, Bdd, Fd, Hd;
    int t1, t2;
    int loop;

    FUN_00fd4ed0(quant, input, data);

    for (loop = 0; loop < 8; loop++) {
        if (ip[0] | ip[1] | ip[2] | ip[3] | ip[4] | ip[5] | ip[6] | ip[7]) {
            t1 = 0xfb15 * ip[1];
            t2 = 0x31f1 * ip[7];
            t1 >>= 16;
            t2 >>= 16;
            A = t1 + t2;
            t1 = 0x31f1 * ip[1];
            t2 = 0xfb15 * ip[7];
            t1 >>= 16;
            t2 >>= 16;
            B = t1 - t2;
            t1 = 0xd4db * ip[3];
            t2 = 0x8e3a * ip[5];
            t1 >>= 16;
            t2 >>= 16;
            C = t1 + t2;
            t1 = 0xd4db * ip[5];
            t2 = 0x8e3a * ip[3];
            t1 >>= 16;
            t2 >>= 16;
            D = t1 - t2;
            t1 = 0xb505 * (A - C);
            t1 >>= 16;
            Ad = t1;
            t1 = 0xb505 * (B - D);
            t1 >>= 16;
            Bd = t1;
            Cd = A + C;
            Dd = B + D;
            t1 = 0xb505 * (ip[0] + ip[4]);
            t1 >>= 16;
            E = t1;
            t1 = 0xb505 * (ip[0] - ip[4]);
            t1 >>= 16;
            F = t1;
            t1 = 0xec83 * ip[2];
            t2 = 0x61f8 * ip[6];
            t1 >>= 16;
            t2 >>= 16;
            G = t1 + t2;
            t1 = 0x61f8 * ip[2];
            t2 = 0xec83 * ip[6];
            t1 >>= 16;
            t2 >>= 16;
            H = t1 - t2;
            Ed = E - G;
            Gd = E + G;
            Add = F + Ad;
            Bdd = Bd - H;
            Fd = F - Ad;
            Hd = Bd + H;
            ip[0] = (short)(Gd + Cd);
            ip[7] = (short)(Gd - Cd);
            ip[1] = (short)(Add + Hd);
            ip[2] = (short)(Add - Hd);
            ip[3] = (short)(Ed + Dd);
            ip[4] = (short)(Ed - Dd);
            ip[5] = (short)(Fd + Bdd);
            ip[6] = (short)(Fd - Bdd);
        }
        ip += 8;
    }

    ip = data;
    for (loop = 0; loop < 8; loop++) {
        if (ip[0 * 8] | ip[1 * 8] | ip[2 * 8] | ip[3 * 8] | ip[4 * 8] | ip[5 * 8] | ip[6 * 8] | ip[7 * 8]) {
            t1 = 0xfb15 * ip[1 * 8];
            t2 = 0x31f1 * ip[7 * 8];
            t1 >>= 16;
            t2 >>= 16;
            A = t1 + t2;
            t1 = 0x31f1 * ip[1 * 8];
            t2 = 0xfb15 * ip[7 * 8];
            t1 >>= 16;
            t2 >>= 16;
            B = t1 - t2;
            t1 = 0xd4db * ip[3 * 8];
            t2 = 0x8e3a * ip[5 * 8];
            t1 >>= 16;
            t2 >>= 16;
            C = t1 + t2;
            t1 = 0xd4db * ip[5 * 8];
            t2 = 0x8e3a * ip[3 * 8];
            t1 >>= 16;
            t2 >>= 16;
            D = t1 - t2;
            t1 = 0xb505 * (A - C);
            t1 >>= 16;
            Ad = t1;
            t1 = 0xb505 * (B - D);
            t1 >>= 16;
            Bd = t1;
            Cd = A + C;
            Dd = B + D;
            t1 = 0xb505 * (ip[0 * 8] + ip[4 * 8]);
            t1 >>= 16;
            E = t1;
            t1 = 0xb505 * (ip[0 * 8] - ip[4 * 8]);
            t1 >>= 16;
            F = t1;
            t1 = 0xec83 * ip[2 * 8];
            t2 = 0x61f8 * ip[6 * 8];
            t1 >>= 16;
            t2 >>= 16;
            G = t1 + t2;
            t1 = 0x61f8 * ip[2 * 8];
            t2 = 0xec83 * ip[6 * 8];
            t1 >>= 16;
            t2 >>= 16;
            H = t1 - t2;
            Ed = E - G;
            Gd = E + G;
            Add = F + Ad;
            Bdd = Bd - H;
            Fd = F - Ad;
            Hd = Bd + H;
            Gd += 8;
            Add += 8;
            Ed += 8;
            Fd += 8;
            op[0 * 8] = (short)((Gd + Cd) >> 4);
            op[7 * 8] = (short)((Gd - Cd) >> 4);
            op[1 * 8] = (short)((Add + Hd) >> 4);
            op[2 * 8] = (short)((Add - Hd) >> 4);
            op[3 * 8] = (short)((Ed + Dd) >> 4);
            op[4 * 8] = (short)((Ed - Dd) >> 4);
            op[5 * 8] = (short)((Fd + Bdd) >> 4);
            op[6 * 8] = (short)((Fd - Bdd) >> 4);
        } else {
            op[0 * 8] = 0;
            op[7 * 8] = 0;
            op[1 * 8] = 0;
            op[2 * 8] = 0;
            op[3 * 8] = 0;
            op[4 * 8] = 0;
            op[5 * 8] = 0;
            op[6 * 8] = 0;
        }
        ip++;
        op++;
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
void FUN_00fd5770(const short* input, const short* quant, short* output)
{
    int data[64];
    int* ip = data;
    short* op = output;
    int A, B, C, D, Ad, Bd, Cd, Dd, E, F, G, H;
    int Ed, Gd, Add, Bdd, Fd, Hd;
    int t1;
    int loop;

    FUN_00fd56c0(quant, input, data);

    for (loop = 0; loop < 4; loop++) {
        if (ip[0] | ip[1] | ip[2] | ip[3]) {
            t1 = 0xfb15 * ip[1];
            t1 >>= 16;
            A = t1;
            t1 = 0x31f1 * ip[1];
            t1 >>= 16;
            B = t1;
            t1 = 0xd4db * ip[3];
            t1 >>= 16;
            C = t1;
            D = -((0x8e3a * ip[3]) >> 16);
            t1 = 0xb505 * (A - C);
            t1 >>= 16;
            Ad = t1;
            t1 = 0xb505 * (B - D);
            t1 >>= 16;
            Bd = t1;
            Cd = A + C;
            Dd = B + D;
            t1 = 0xb505 * ip[0];
            t1 >>= 16;
            E = t1;
            F = t1;
            t1 = 0xec83 * ip[2];
            t1 >>= 16;
            G = t1;
            t1 = 0x61f8 * ip[2];
            t1 >>= 16;
            H = t1;
            Ed = E - G;
            Gd = E + G;
            Add = Ad + F;
            Bdd = Bd - H;
            Fd = F - Ad;
            Hd = Bd + H;
            ip[0] = (short)(Gd + Cd);
            ip[7] = (short)(Gd - Cd);
            ip[1] = (short)(Add + Hd);
            ip[2] = (short)(Add - Hd);
            ip[3] = (short)(Ed + Dd);
            ip[4] = (short)(Ed - Dd);
            ip[5] = (short)(Fd + Bdd);
            ip[6] = (short)(Fd - Bdd);
        }
        ip += 8;
    }

    ip = data;
    for (loop = 0; loop < 8; loop++) {
        if (ip[0 * 8] | ip[1 * 8] | ip[2 * 8] | ip[3 * 8]) {
            t1 = 0xfb15 * ip[1 * 8];
            t1 >>= 16;
            A = t1;
            t1 = 0x31f1 * ip[1 * 8];
            t1 >>= 16;
            B = t1;
            t1 = 0xd4db * ip[3 * 8];
            t1 >>= 16;
            C = t1;
            D = -((0x8e3a * ip[3 * 8]) >> 16);
            t1 = 0xb505 * (A - C);
            t1 >>= 16;
            Ad = t1;
            t1 = 0xb505 * (B - D);
            t1 >>= 16;
            Bd = t1;
            Cd = A + C;
            Dd = B + D;
            t1 = 0xb505 * ip[0 * 8];
            t1 >>= 16;
            E = t1;
            F = t1;
            t1 = 0xec83 * ip[2 * 8];
            t1 >>= 16;
            G = t1;
            t1 = 0x61f8 * ip[2 * 8];
            t1 >>= 16;
            H = t1;
            Ed = E - G;
            Gd = E + G;
            Add = Ad + F;
            Bdd = Bd - H;
            Fd = F - Ad;
            Hd = Bd + H;
            Gd += 8;
            Add += 8;
            Ed += 8;
            Fd += 8;
            op[0 * 8] = (short)((Gd + Cd) >> 4);
            op[7 * 8] = (short)((Gd - Cd) >> 4);
            op[1 * 8] = (short)((Add + Hd) >> 4);
            op[2 * 8] = (short)((Add - Hd) >> 4);
            op[3 * 8] = (short)((Ed + Dd) >> 4);
            op[4 * 8] = (short)((Ed - Dd) >> 4);
            op[5 * 8] = (short)((Fd + Bdd) >> 4);
            op[6 * 8] = (short)((Fd - Bdd) >> 4);
        } else {
            op[0 * 8] = 0;
            op[7 * 8] = 0;
            op[1 * 8] = 0;
            op[2 * 8] = 0;
            op[3 * 8] = 0;
            op[4 * 8] = 0;
            op[5 * 8] = 0;
            op[6 * 8] = 0;
        }
        ip++;
        op++;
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
    struct Config { int width, height, f08, f0c, f10; };     // the five words at +0x150
    struct Block { u16 words[11]; };                         // +0x39a2..+0x39b7
    const Config init = { 0, 0, 0, 0, 0 };
    Vp6Ctx_s00fd52c0* p = (Vp6Ctx_s00fd52c0*)FUN_00fd47a0(0x3b64, 0);
    if (p == 0)
        return 0;
    memset(p, 0, 0x3b64);
    *(Config*)&p->width = init;
    if (FUN_00fd5e00(p) == 0) {
        FUN_00fd47b0(p);
        return 0;
    }
    p->f16c = 0;
    p->f164 = 0;
    p->filterTab = p_vp6_filter_;
    _ReadWriteBarrier();
    *(Block*)&p->f39a2 = Block();
    memset(p->f39b8, 0, 0x18c);
    return p;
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
__declspec(noinline) void FUN_00fd61f0(ScanBufs* p)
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

extern "C" { void (*g_vp6_emms)(void); }  // 0x016d9418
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

static inline void FilterBlock2dBil_FirstPass(
    u8* src_ptr, int* output_ptr, u32 src_pixels_per_line,
    u32 pixel_step, u32 output_height, u32 output_width, int* vp6_filter)
{
    u32 i, j;
    for (i = 0; i < output_height; i++) {
        for (j = 0; j < output_width; j++) {
            output_ptr[j] = (((int)src_ptr[0] * vp6_filter[0]) +
                             ((int)src_ptr[pixel_step] * vp6_filter[1]) + 64) >> 7;
            src_ptr++;
        }
        src_ptr += src_pixels_per_line - output_width;
        output_ptr += output_width;
    }
}

static inline void FilterBlock2dBil_SecondPass(
    int* src_ptr, u16* output_ptr, u32 src_pixels_per_line,
    u32 pixel_step, u32 output_height, u32 output_width, int* vp6_filter)
{
    u32 i, j;
    for (i = 0; i < output_height; i++) {
        for (j = 0; j < output_width; j++) {
            output_ptr[j] = (u16)((((int)src_ptr[0] * vp6_filter[0]) +
                                   ((int)src_ptr[pixel_step] * vp6_filter[1]) + 64) >> 7);
            src_ptr++;
        }
        src_ptr += src_pixels_per_line - output_width;
        output_ptr += output_width;
    }
}

// @ 0x00fd6cd0
extern "C" void vp6_filter_block(u8* src, s16* dst, int stride, int* f1, int* f2)
{
    FilterBlock2dBil_FirstPass(src, g_vp6_scratch, (u32)stride, 1, 9, 8, f1);
    FilterBlock2dBil_SecondPass(g_vp6_scratch, (u16*)dst, 8, 8, 8, 8, f2);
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

// Globals this file owns
extern const unsigned int DAT_01492b3c;   // 0x01492b3c
extern const unsigned int DAT_01492b40;   // 0x01492b40
extern const unsigned int DAT_01492b44;   // 0x01492b44
const unsigned short DAT_01492b48 = 58598u;   // 0x01492b48
extern const unsigned int DAT_01492b4c;   // 0x01492b4c
extern const unsigned int DAT_01492b50;   // 0x01492b50
extern const unsigned int DAT_01492b54;   // 0x01492b54
extern const unsigned int DAT_01492b58;   // 0x01492b58
const unsigned short DAT_01492b5c = 42146u;   // 0x01492b5c
const unsigned short DAT_01492b60 = 32896u;   // 0x01492b60
int** DAT_016d9404;   // 0x016d9404
extern "C" unsigned __int64 g_15b3bb0 = 0x8080808080808080u;   // 0x015b3bb0
extern "C" int g_vp6_mode = 0;   // 0x016d940c
extern "C" int g_vp6_scratch[72] = {0};   // 0x016d9420

// @ 0x00fd71e0
struct IInputHandler_s00fd71e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual void v28_call(int a, int b);
    virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38_call(int a, int b);
};

void FUN_00fd71e0(int p1, int p2, int p3, int mode, IInputHandler_s00fd71e0* handler)
{
    // Retail reads the mode once for the dispatch and re-reads the parameter
    // slot on the unmapped path.
    switch (*(volatile int*)&mode) {
    case 1: mode = 0; break;
    case 2: mode = 2; break;
    case 3: mode = 1; break;
    }
    handler->v28_call(p3, mode);
    handler->v38_call(p1, p2);
}
