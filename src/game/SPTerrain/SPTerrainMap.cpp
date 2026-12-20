// src/game/SPTerrain/SPTerrainMap.cpp -- terrain cube-map operations, normal-map generation, and raycasting.
// Object file: SPTerrain/SPTerrainMap.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <xmmintrin.h>
#include <math.h>
#include <float.h>
#include <string.h>
#include "SP/Accessor.h"
#include "SP/cCubeMapCoord.h"
#include "SP/cCubeMapIndex.h"
#include "SP/cTerrainMapBase.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainSphere.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "cSPQuaternion.h"
#include "eastl/allocator.h"
#include "SPGonzago/SPMissionTypes.h"
#include "sse_helpers.h"
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, unsigned int, unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473d0
int SP_WrapCubeFace(int, unsigned int*, unsigned int*, int*, int*, int*);  // 0x00684ca0
bool IntersectRaySphere(float const*, float const*, float, float*, float*);  // 0x00f884a0
void FUN_00a81b80(float*, float*);  // 0x00a81b80

#ifndef NULL
#define NULL 0
#endif

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(memcpy, memset)

typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4f;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quatf;

// ---- Normal-map SIMD generation helpers (0x00f7d9d0) ----
// The constants are vector-typed objects: the original uses them directly as memory operands.
union NmMask { uint32_t u[4]; __m128 v; };
union NmFloat4 { float f[4]; __m128 v; };
static const NmMask kLow16Mask   = { 0xffff, 0xffff, 0xffff, 0xffff };                  // 0x01490640
static const NmMask kHigh16Mask  = { 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000 };  // 0x0148ff60
static const NmMask kByte0Mask   = { 0xff, 0xff, 0xff, 0xff };                          // 0x0148ffe0
static const NmMask kByte1Mask   = { 0xff00, 0xff00, 0xff00, 0xff00 };                  // 0x0148ff80
static const NmFloat4 kOne        = { 1.0f, 1.0f, 1.0f, 1.0f };                              // 0x0148fff0
static const NmFloat4 kHalf       = { 0.5f, 0.5f, 0.5f, 0.5f };                              // 0x0148ffa0
static const NmFloat4 kTwoPow23   = { 8388608.0f, 8388608.0f, 8388608.0f, 8388608.0f };      // 0x0148ff50
static const NmFloat4 kEpsilon    = { 0.001f, 0.001f, 0.001f, 0.001f };                      // 0x0148ff90
static const NmFloat4 kByte0Scale = { 255.0f / 8388608.0f, 255.0f / 8388608.0f,
                                      255.0f / 8388608.0f, 255.0f / 8388608.0f };            // 0x01490000
static const NmFloat4 kByte1Scale = { 255.0f / 32768.0f, 255.0f / 32768.0f,
                                      255.0f / 32768.0f, 255.0f / 32768.0f };                // 0x0148ff70
static const NmFloat4 kOneTexel   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };      // 0x0148ffc0
static const NmFloat4 kTwoTexels  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };      // 0x0148ffb0
static const NmFloat4 kFourTexels = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };          // 0x0148ffd0
static const NmFloat4 kTexelRamp  = { 0.0f, 1.0f / 256, 2.0f / 256, 3.0f / 256 };            // 0x01490010
static const float kHeightUnit = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
static const int kRowPitch = 512;                  // texels (and heights) per row

static __forceinline const __m128& Load(const NmFloat4& k) { return k.v; }
static __forceinline const __m128& Load(const NmMask& k) { return k.v; }

static __forceinline __m128 HeightsToFloat(__m128 raw)
{
    __m128 one = Load(kOne);
    return _mm_mul_ps(_mm_sub_ps(_mm_or_ps(_mm_and_ps(raw, Load(kLow16Mask)), one), one),
                      Load(kTwoPow23));
}

struct NormalMapConsts
{
    __m128 heightScale;    // height units -> world: (heightRange / 2) * kHeightUnit
    __m128 heightBase;     // radius - heightRange / 2
    __m128 gradientScale;  // heightScale * 256 (one texel = 1/256 of the face half-width)
    __m128 slopeScale;     // 2 / ((heightRange / 2) * slopeRange)
    __m128 scaleB;         // channelB * 0.5 (bits 0-7)
    __m128 scaleG;         // channelG * 0.5 (bits 8-15)
    __m128 scaleR;         // channelR * 0.5 (bits 16-23)
    __m128 zero;
};

static __forceinline void InitConsts(NormalMapConsts& c, float radius, float heightRange,
                                     float slopeRange, float channelB, float channelG, float channelR)
{
    float halfRange = heightRange * 0.5f;
    float base = radius - halfRange;
    float slopeScale = 2.0f / (halfRange * slopeRange);
    float heightScale = halfRange * kHeightUnit;
    float gradientScale = heightScale * 256.0f;
    __m128 half = Load(kHalf);
    c.scaleB = _mm_mul_ps(_mm_set1_ps(channelB), half);
    c.scaleG = _mm_mul_ps(_mm_set1_ps(channelG), half);
    c.scaleR = _mm_mul_ps(_mm_set1_ps(channelR), half);
    c.heightScale = _mm_set1_ps(heightScale);
    c.heightBase = _mm_set1_ps(base);
    c.gradientScale = _mm_set1_ps(gradientScale);
    c.slopeScale = _mm_set1_ps(slopeScale);
    c.zero = _mm_setzero_ps();
}

static __forceinline float FaceCoord(int n)
{
    return (static_cast<float>(n) + 0.5f) * (1.0f / 256) - 1.0f;
}

static __forceinline __m128 PackChannel(const __m128& inv, const __m128& n, const __m128& scale,
                                        const NmFloat4& byteScale)
{
    return _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_mul_ps(inv, n), scale), Load(kHalf)),
                                 Load(byteScale)), Load(kOne));
}

// The map is processed as quads of 4 columns x 4 rows; the horizontal gradient goes through a transpose.
static __forceinline void LoadRows(const uint16_t* p, __m128& h0lo, __m128& h0hi, __m128& h1lo, __m128& h1hi,
                                   __m128& h2lo, __m128& h2hi, __m128& h3lo, __m128& h3hi)
{
    __m128 e0 = HeightsToFloat(_mm_load_ps(static_cast<const float*>(static_cast<const void*>(p))));
    __m128 o0 = HeightsToFloat(_mm_loadu_ps(static_cast<const float*>(static_cast<const void*>(p + 1))));
    __m128 e1 = HeightsToFloat(_mm_load_ps(static_cast<const float*>(static_cast<const void*>(p + kRowPitch))));
    __m128 o1 = HeightsToFloat(_mm_loadu_ps(static_cast<const float*>(static_cast<const void*>(p + kRowPitch + 1))));
    __m128 e2 = HeightsToFloat(_mm_load_ps(static_cast<const float*>(static_cast<const void*>(p + 2 * kRowPitch))));
    __m128 o2 = HeightsToFloat(_mm_loadu_ps(static_cast<const float*>(static_cast<const void*>(p + 2 * kRowPitch + 1))));
    __m128 e3 = HeightsToFloat(_mm_load_ps(static_cast<const float*>(static_cast<const void*>(p + 3 * kRowPitch))));
    __m128 o3 = HeightsToFloat(_mm_loadu_ps(static_cast<const float*>(static_cast<const void*>(p + 3 * kRowPitch + 1))));
    h0lo = _mm_shuffle_ps(e0, o0, 0x44);
    h0hi = _mm_shuffle_ps(e0, o0, 0xee);
    h1lo = _mm_shuffle_ps(e1, o1, 0x44);
    h1hi = _mm_shuffle_ps(e1, o1, 0xee);
    h2lo = _mm_shuffle_ps(e2, o2, 0x44);
    h2hi = _mm_shuffle_ps(e2, o2, 0xee);
    h3lo = _mm_shuffle_ps(e3, o3, 0x44);
    h3hi = _mm_shuffle_ps(e3, o3, 0xee);
    h0lo = _mm_shuffle_ps(h0lo, h0lo, 0xd8);
    h0hi = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
    h1lo = _mm_shuffle_ps(h1lo, h1lo, 0xd8);
    h1hi = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
    h2lo = _mm_shuffle_ps(h2lo, h2lo, 0xd8);
    h2hi = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
    h3lo = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
    h3hi = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
}

template <int kAxis>
static __forceinline void ShadeRow(uint32_t* out, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const NormalMapConsts& c)
{
    // Point on the unit sphere: (u, v, 1) / |(u, v, 1)|, at the given radius.
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(v, v), _mm_mul_ps(u, u)), Load(kOne)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dU = _mm_mul_ps(invRadius, gradU);

    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(_mm_mul_ps(dU, u), _mm_mul_ps(dV, v)));
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nV, nV), _mm_mul_ps(nU, nU)),
                                         _mm_add_ps(_mm_mul_ps(nW, nW), Load(kEpsilon))));

    // Rotate (nV, nU, nW) into (R, G, B) for this cube axis.
    __m128 nR, nG, nB;
    if (kAxis == 0)
    {
        nR = nW; nG = nV; nB = nU;
    }
    else if (kAxis == 1)
    {
        nR = nU; nG = nW; nB = nV;
    }
    else
    {
        nR = nV; nG = nU; nB = nW;
    }

    __m128 one = Load(kOne);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))),
                              c.slopeScale);
    slope = _mm_max_ps(c.zero, _mm_min_ps(one, slope));
    slope = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);

    // High half (A, R), stored first, then moved up by re-reading it 2 bytes early.
    __m128 high = _mm_or_ps(_mm_and_ps(slope, Load(kByte1Mask)),
                            _mm_and_ps(PackChannel(inv, nR, c.scaleR, kByte0Scale), Load(kByte0Mask)));
    __m128 low = _mm_or_ps(_mm_and_ps(PackChannel(inv, nG, c.scaleG, kByte1Scale), Load(kByte1Mask)),
                           _mm_and_ps(PackChannel(inv, nB, c.scaleB, kByte0Scale), Load(kByte0Mask)));
    float* outF = static_cast<float*>(static_cast<void*>(out));
    const uint16_t* outHalf = static_cast<const uint16_t*>(static_cast<const void*>(out)) - 1;
    _mm_store_ps(outF, high);
    __m128 shifted = _mm_loadu_ps(static_cast<const float*>(static_cast<const void*>(outHalf)));
    _mm_store_ps(outF, _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low));
}

template <int kAxis>
static __forceinline void ShadeRows(uint32_t*& rows, int column, const __m128& radius1, const __m128& radius2,
                                    const __m128& gradU1, const __m128& gradU2,
                                    const __m128& gradV1, const __m128& gradV2,
                                    __m128& u, __m128& v, const NormalMapConsts& c)
{
    ShadeRow<kAxis>(rows + column, radius1, gradU1, gradV1, u, v, c);
    v = _mm_add_ps(Load(kOneTexel), v);
    rows += kRowPitch;
    ShadeRow<kAxis>(rows + column, radius2, gradU2, gradV2, u, v, c);
    v = _mm_sub_ps(v, Load(kOneTexel));
    rows -= kRowPitch;
    u = _mm_add_ps(Load(kFourTexels), u);
}

// Declares the quad P: radius of rows 1 and 2, vertical gradient of rows 1 and 2, scaled heights by column.
#define PREP_QUAD(P, h0, h1, h2, h3)                                                \
    __m128 P##Radius1 = _mm_add_ps(_mm_mul_ps(h1, c.heightScale), c.heightBase);    \
    __m128 P##Radius2 = _mm_add_ps(_mm_mul_ps(h2, c.heightScale), c.heightBase);    \
    __m128 P##0 = _mm_mul_ps(h0, c.gradientScale);                                  \
    __m128 P##1 = _mm_mul_ps(h1, c.gradientScale);                                  \
    __m128 P##2 = _mm_mul_ps(h2, c.gradientScale);                                  \
    __m128 P##3 = _mm_mul_ps(h3, c.gradientScale);                                  \
    __m128 P##GradV1 = _mm_sub_ps(P##0, P##2);                                      \
    __m128 P##GradV2 = _mm_sub_ps(P##1, P##3);                                      \
    _MM_TRANSPOSE4_PS(P##0, P##1, P##2, P##3)

// Shades rows 1 and 2 of the current quad (columns col0..col3, the column `prev` left of it), then makes
// quad N current. N##0 is the column right of the current quad.
#define SHADE_QUAD(column, radius1, radius2, N)                                     \
    {                                                                               \
        __m128 d0 = _mm_sub_ps(prev, col1);                                         \
        __m128 d1 = _mm_sub_ps(col0, col2);                                         \
        __m128 d2 = _mm_sub_ps(col1, col3);                                         \
        __m128 d3 = _mm_sub_ps(col2, N##0);                                         \
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);                                          \
        ShadeRows<kAxis>(dstRows, column, radius1, radius2, d1, d2, gradV1, gradV2, u, v, c); \
    }                                                                               \
    prev = col3;                                                                    \
    col0 = N##0; col1 = N##1; col2 = N##2; col3 = N##3;                             \
    gradV1 = N##GradV1; gradV2 = N##GradV2

template <int kAxis>
static __forceinline void NormalMapLeft(uint32_t* dst, const uint16_t* src, int x0, int x1, int y0,
                                        int y1, float radius, float heightRange, float slopeRange,
                                        float channelB, float channelG, float channelR)
{
    NormalMapConsts c;
    InitConsts(c, radius, heightRange, slopeRange, channelB, channelG, channelR);
    int firstBlock = x0 / 8;
    int endBlock = (x1 + 7) / 8;
    float u0 = FaceCoord(firstBlock * 8);
    __m128 v = _mm_set1_ps(FaceCoord(y0 - 1));
    const uint16_t* srcRows = src + (y0 - 1) * kRowPitch + firstBlock * 8;
    uint32_t* dstRows = dst + y0 * kRowPitch;

    for (int pair = (y0 - 1) / 2; pair <= (y1 - 1) / 2; ++pair)
    {
        __m128 h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi;
        const uint16_t* p = srcRows;
        LoadRows(p, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        __m128 radius1, radius2, gradV1, gradV2, col0, col1, col2, col3;
        {
            PREP_QUAD(n, h0lo, h1lo, h2lo, h3lo);
            radius1 = nRadius1; radius2 = nRadius2; gradV1 = nGradV1; gradV2 = nGradV2;
            col0 = n0; col1 = n1; col2 = n2; col3 = n3;
        }
        __m128 prev = c.zero;
        __m128 u = _mm_add_ps(_mm_set1_ps(u0), Load(kTexelRamp));
        for (int block = firstBlock; block < endBlock; ++block)
        {
            PREP_QUAD(b, h0hi, h1hi, h2hi, h3hi);
            SHADE_QUAD(block * 8, radius1, radius2, b);
            p += 8;
            LoadRows(p, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            PREP_QUAD(n, h0lo, h1lo, h2lo, h3lo);
            SHADE_QUAD(block * 8 + 4, bRadius1, bRadius2, n);
            radius1 = nRadius1; radius2 = nRadius2;
        }
        v = _mm_add_ps(Load(kTwoTexels), v);
        srcRows += 2 * kRowPitch;
        dstRows += 2 * kRowPitch;
    }
}

template <int kAxis>
static __forceinline void NormalMapInterior(uint32_t* dst, const uint16_t* src, int x0, int x1, int y0,
                                            int y1, float radius, float heightRange, float slopeRange,
                                            float channelB, float channelG, float channelR)
{
    NormalMapConsts c;
    InitConsts(c, radius, heightRange, slopeRange, channelB, channelG, channelR);
    int firstBlock = (x0 - 4) / 8;
    int endBlock = (x1 + 7) / 8;
    float u0 = FaceCoord(firstBlock * 8 + 4);
    __m128 v = _mm_set1_ps(FaceCoord(y0 - 1));
    const uint16_t* srcRows = src + (y0 - 1) * kRowPitch + firstBlock * 8;
    uint32_t* dstRows = dst + y0 * kRowPitch + 4;

    for (int pair = (y0 - 1) / 2; pair < (y1 - 1) / 2; ++pair)
    {
        __m128 h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi;
        const uint16_t* p = srcRows;
        LoadRows(p, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        _MM_TRANSPOSE4_PS(h0lo, h1lo, h2lo, h3lo);
        __m128 prev = _mm_mul_ps(h3lo, c.gradientScale);
        __m128 radius1, radius2, gradV1, gradV2, col0, col1, col2, col3;
        {
            PREP_QUAD(b, h0hi, h1hi, h2hi, h3hi);
            radius1 = bRadius1; radius2 = bRadius2; gradV1 = bGradV1; gradV2 = bGradV2;
            col0 = b0; col1 = b1; col2 = b2; col3 = b3;
        }
        __m128 u = _mm_add_ps(_mm_set1_ps(u0), Load(kTexelRamp));
        for (int block = firstBlock; block < endBlock; ++block)
        {
            p += 8;
            LoadRows(p, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            PREP_QUAD(n, h0lo, h1lo, h2lo, h3lo);
            SHADE_QUAD(block * 8, radius1, radius2, n);
            PREP_QUAD(b, h0hi, h1hi, h2hi, h3hi);
            SHADE_QUAD(block * 8 + 4, nRadius1, nRadius2, b);
            radius1 = bRadius1; radius2 = bRadius2;
        }
        v = _mm_add_ps(Load(kTwoTexels), v);
        srcRows += 2 * kRowPitch;
        dstRows += 2 * kRowPitch;
    }
}

template <int kAxis>
static __forceinline void NormalMapRight(uint32_t* dst, const uint16_t* src, int x0, int x1, int y0,
                                         int y1, float radius, float heightRange, float slopeRange,
                                         float channelB, float channelG, float channelR)
{
    NormalMapConsts c;
    InitConsts(c, radius, heightRange, slopeRange, channelB, channelG, channelR);
    int firstBlock = (x0 - 4) / 8;
    int lastBlock = (x1 + 7) / 8 - 1;
    float u0 = FaceCoord(firstBlock * 8 + 4);
    __m128 v = _mm_set1_ps(FaceCoord(y0 - 1));
    const uint16_t* srcRows = src + (y0 - 1) * kRowPitch;
    uint32_t* dstRows = dst + y0 * kRowPitch + 4;

    for (int pair = (y0 - 1) / 2; pair < (y1 - 1) / 2; ++pair)
    {
        __m128 h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi;
        LoadRows(srcRows + firstBlock * 8, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        _MM_TRANSPOSE4_PS(h0lo, h1lo, h2lo, h3lo);
        __m128 prev = _mm_mul_ps(h3lo, c.gradientScale);
        __m128 radius1, radius2, gradV1, gradV2, col0, col1, col2, col3;
        {
            PREP_QUAD(b, h0hi, h1hi, h2hi, h3hi);
            radius1 = bRadius1; radius2 = bRadius2; gradV1 = bGradV1; gradV2 = bGradV2;
            col0 = b0; col1 = b1; col2 = b2; col3 = b3;
        }
        __m128 u = _mm_add_ps(_mm_set1_ps(u0), Load(kTexelRamp));
        for (int block = firstBlock; block < lastBlock; ++block)
        {
            LoadRows(srcRows + (block + 1) * 8, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            PREP_QUAD(n, h0lo, h1lo, h2lo, h3lo);
            SHADE_QUAD(block * 8, radius1, radius2, n);
            PREP_QUAD(b, h0hi, h1hi, h2hi, h3hi);
            SHADE_QUAD(block * 8 + 4, nRadius1, nRadius2, b);
            radius1 = bRadius1; radius2 = bRadius2;
        }

        // The last quad: only the first four columns of the block past the end are read.
        const uint16_t* p = srcRows + (lastBlock + 1) * 8;
        __m128 e0 = _mm_shuffle_ps(HeightsToFloat(_mm_load_ps(static_cast<const float*>(static_cast<const void*>(p)))),
                                   HeightsToFloat(_mm_loadu_ps(static_cast<const float*>(static_cast<const void*>(p + 1)))), 0x44);
        __m128 e1 = _mm_shuffle_ps(HeightsToFloat(_mm_load_ps(static_cast<const float*>(static_cast<const void*>(p + kRowPitch)))),
                                   HeightsToFloat(_mm_loadu_ps(static_cast<const float*>(static_cast<const void*>(p + kRowPitch + 1)))), 0x44);
        __m128 e2 = _mm_shuffle_ps(HeightsToFloat(_mm_load_ps(static_cast<const float*>(static_cast<const void*>(p + 2 * kRowPitch)))),
                                   HeightsToFloat(_mm_loadu_ps(static_cast<const float*>(static_cast<const void*>(p + 2 * kRowPitch + 1)))), 0x44);
        __m128 e3 = _mm_shuffle_ps(HeightsToFloat(_mm_load_ps(static_cast<const float*>(static_cast<const void*>(p + 3 * kRowPitch)))),
                                   HeightsToFloat(_mm_loadu_ps(static_cast<const float*>(static_cast<const void*>(p + 3 * kRowPitch + 1)))), 0x44);
        e0 = _mm_mul_ps(_mm_shuffle_ps(e0, e0, 0xd8), c.gradientScale);
        e1 = _mm_mul_ps(_mm_shuffle_ps(e1, e1, 0xd8), c.gradientScale);
        e2 = _mm_mul_ps(_mm_shuffle_ps(e2, e2, 0xd8), c.gradientScale);
        e3 = _mm_mul_ps(_mm_shuffle_ps(e3, e3, 0xd8), c.gradientScale);
        _MM_TRANSPOSE4_PS(e0, e1, e2, e3);
        {
            __m128 d0 = _mm_sub_ps(prev, col1);
            __m128 d1 = _mm_sub_ps(col0, col2);
            __m128 d2 = _mm_sub_ps(col1, col3);
            __m128 d3 = _mm_sub_ps(col2, e0);
            _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
            ShadeRows<kAxis>(dstRows, lastBlock * 8, radius1, radius2, d1, d2, gradV1, gradV2, u, v, c);
        }

        v = _mm_add_ps(Load(kTwoTexels), v);
        srcRows += 2 * kRowPitch;
        dstRows += 2 * kRowPitch;
    }
}

// ---- External helpers and constants ----
extern int  SP_cPropertyList_GetDescription(void* list, unsigned int id);
int gDisableFastNormalMap = 0;                // 0x016c9bc4
extern const unsigned char kFaceAxisOrder[];      // 0x0148ff28
static const float kEffectThreshold = 0.05f;                    // 0x013ec478 (0.05f)
Vec3f gDefaultNormal;                      // 0x016c99e0
extern "C" Vec4f kVector4One;                         // 0x015b0f90 = {1,1,1,1}

extern void __cdecl FaceTangentBasis(float* out, int face, float r, float g, float b, float a); // 0x00f88090

extern "C" void  operator_new__(void* dst, const void* src, int len);               // 0x011e073e
extern "C" void* eastl_fill(void* dst, const void* src, int nbytes);                // 0x011e0744
extern "C" void  DoFill(void* first, void* last, const void* value);                // 0x00a177f0
extern "C" void  TerrainByteVectorInsert();                                         // 0x00f8f330

extern "C" char kTerrainMapByteVtbl[];            // 0x01490030
extern "C" char kTerrainMapFloatVtbl[];           // 0x01490020
extern "C" char kTerrainMapShortVtbl[];           // 0x01490028
extern "C" char kTerrainMapVec3Vtbl[];            // 0x01490038
extern "C" char kTerrainMapBaseVtbl[];            // 0x013ef094

#define ALLOC_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define HEIGHT_SCALE 3.0518509447574615e-05f   // 1/32767
#define VALUE_SCALE  0.3921568989753723f       // 100/255

static const float kEps = 1e-06f;

static __forceinline const float& Max(const float& a, const float& b) { return (a < b) ? b : a; }
static __forceinline const float& Min(const float& a, const float& b) { return (b < a) ? b : a; }

static int FloorToInt(float x)
{
    int i = static_cast<int>(x);
    if (x < static_cast<float>(i))
        --i;
    return i;
}

static unsigned PackNormalRGBA(const float* n, float alpha, const int* idx, const float* cs)
{
    float r = n[idx[0]] * (cs[0] * 0.5f) + 0.5f;
    float g = n[idx[1]] * (cs[1] * 0.5f) + 0.5f;
    float b = n[idx[2]] * (cs[2] * 0.5f) + 0.5f;
    unsigned a  = static_cast<unsigned>(static_cast<int>(alpha * 255.0f)) & 0xffU;
    unsigned bb = static_cast<unsigned>(static_cast<int>(b * 255.0f)) & 0xffU;
    unsigned gg = static_cast<unsigned>(static_cast<int>(g * 255.0f)) & 0xffU;
    unsigned rr = static_cast<unsigned>(static_cast<int>(r * 255.0f)) & 0xffU;
    return (((a << 8 | bb) << 8 | gg) << 8 | rr);
}

static __forceinline void DirToCubeInto(SP::cCubeMapCoord& r, const Vec3f& v)
{
    float x = v.x;
    float y = v.y;
    float z = v.z;
    float ax = fabsf(x);
    float ay = fabsf(y);
    float az = fabsf(z);
    if (az >= ax && az >= ay) {
        r.mU = (x / z + 1.0f) * 0.5f;
        r.mV = (y / az + 1.0f) * 0.5f;
        r.mFace = (z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r.mU = (z / y + 1.0f) * 0.5f;
        r.mV = (x / ay + 1.0f) * 0.5f;
        r.mFace = (y >= 0.0f) ? 4 : 5;
    } else {
        r.mU = (y / x + 1.0f) * 0.5f;
        r.mV = (z / ax + 1.0f) * 0.5f;
        r.mFace = (x >= 0.0f) ? 2 : 3;
    }
}

static __forceinline SP::cCubeMapCoord DirToCube(const Vec3f& v)
{
    SP::cCubeMapCoord r;
    DirToCubeInto(r, v);
    return r;
}

static __forceinline void DirPtrToCube(const float* dir, SP::cCubeMapCoord* r)
{
    Vec3f v;
    v.x = dir[0];
    v.y = dir[1];
    v.z = dir[2];
    DirToCubeInto(*r, v);
}

// ---- EASTL-compatible terrain vector & SP::cTerrainMap<T> ----
namespace eastl {
template <class T, class Allocator = allocator>
struct TerrainVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator mAllocator;

    TerrainVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~TerrainVector() { DoFree(mpBegin, static_cast<uint32_t>(mpCapacity - mpBegin)); }

    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T& operator[](uint32_t n) { return mpBegin[n]; }

    void resize(uint32_t n);                       // 0x004cd3c0 (folded with vector<void*>::resize)
    T* erase(T* first, T* last)
    {
        memmove(first, last, static_cast<size_t>(mpEnd - last) * sizeof(T));
        mpEnd -= (last - first);
        return first;
    }
    void DoFree(T* p, uint32_t)
    {
        if (p && *(static_cast<const uint32_t*>(static_cast<const void*>(p)) - 1))
            operator delete[](p);
    }
};
}  // namespace eastl

namespace SP {
uint32_t Direction4fToDirection4c(const Vec4f& v);                              // 0x00f87c10

__forceinline void Direction4cToDirection4f(uint32_t c, Vec4f& v)
{
    v.x = static_cast<float>(c & 0xff);
    v.y = static_cast<float>((c >> 8) & 0xff);
    v.z = static_cast<float>((c >> 16) & 0xff);
    v.w = static_cast<float>(c >> 24) * (1.0f / 255.0f);
    v.x = v.x * (1.0f / 255.0f) * 2.0f - kVector4One.x;
    v.y = v.y * (1.0f / 255.0f) * 2.0f - kVector4One.y;
    v.z = v.z * (1.0f / 255.0f) * 2.0f - kVector4One.z;
}

__forceinline uint32_t BlendEdge(const Vec4f& a, const Vec4f& b)
{
    Vec4f r;
    r.x = (a.x * 2.0f + b.x) * (1.0f / 3.0f);
    r.y = (a.y * 2.0f + b.y) * (1.0f / 3.0f);
    r.z = (a.z * 2.0f + b.z) * (1.0f / 3.0f);
    r.w = (a.w * 2.0f + b.w) * (1.0f / 3.0f);
    return Direction4fToDirection4c(r);
}

template <class T>
class cTerrainMap : public cTerrainMapBase {
public:
    typedef eastl::TerrainVector<T, cTerrainMapBase::allocator_128> MapData;

    __forceinline T GetCubeValue(int face, int x, int y)
    {
        int size = mFaceSize;
        if ((x | y) & ~(size - 1))
            SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
        return mMapData[(size * face + y) * size + x];
    }

    __forceinline uint32_t BlendTexels(int face, int ix, int iy, int ox, int oy)
    {
        Vec4f inner, across;
        Direction4cToDirection4f(GetCubeValue(face, ix, iy), inner);
        Direction4cToDirection4f(GetCubeValue(face, ox, oy), across);
        return BlendEdge(inner, across);
    }

    void SetCell(const cCubeMapIndex& c, T v);
    int  GetRelativeIndex(int face, int x, int y, int dx, int dy);
    void Convolve(int face, int x, int y, float* dst, const float* k, int unused);
    void DownSampleMap(const cTerrainMap& src);
    void CopyMap(const cTerrainMap& src);
    void BlendMapEdges();

    float GetFloat(const cCubeMapCoord* uv);                        // 0x00f8d620 / 0x00f88650
    const float* GetVector3(Vec3f* out, const cCubeMapCoord* uv);   // 0x00f88eb0
    Vec4f* GetVector4(Vec4f* out, const cCubeMapCoord* uv);        // 0x00f89e50
    void GetVector4(float* out, const cCubeMapCoord* uv);           // 0x00f89e50

    MapData mMapData;        // +0x10
};
}  // namespace SP

using SP::cCubeMapCoord;
using SP::cCubeMapIndex;
using SP::cTerrainMap;
using SP::cTerrainMapBase;
using SP::cTerrainMapSet;

static inline cTerrainMap<uint16_t>* MapAsU16(cTerrainMapSet* set, SP::tMapType slot)
{
    return static_cast<cTerrainMap<uint16_t>*>(set->mMaps[slot].get());
}

static inline cTerrainMap<uint32_t>* MapAsU32(cTerrainMapSet* set, SP::tMapType slot)
{
    return static_cast<cTerrainMap<uint32_t>*>(set->mMaps[slot].get());
}

// ---- Terrain query and effect sampler helpers ----
struct cCubeImage : public cTerrainMapBase {
    float SampleBilinear(const cCubeMapCoord* uv);                  // 0x00f8de70
};

static inline cCubeImage* MapAsCubeImage(cTerrainMapSet* set, SP::tMapType slot)
{
    return static_cast<cCubeImage*>(set->mMaps[slot].get());
}

struct AtlasSampler {
    double Sample(float v);
    float SampleFloat(float v);                                     // 0x00fb9e70
};

struct cEffectBlend {
    float Eval(float a, float b);                                   // 0x00fb8830
};

struct IEffect {
    virtual void  AddRef();
    virtual void  Release();
    virtual void  Slot08();
    virtual void  Slot0C();
    virtual int   Slot10();
    virtual void  Slot14();
    virtual void  Slot18();
    virtual void  Slot1C();
    virtual float EvalAt(const float* p);
};

struct IEffectManager {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual IEffect* LookupEffect(unsigned int key, int flags);
};

static inline IEffect* LookupTerrainEffect(unsigned int key)
{
    IEffectManager* mgr = reinterpret_cast<IEffectManager*>(SP::EffectsManager());
    return mgr->LookupEffect(key, 0);
}

struct cFaceMapper {
    void*           mReserved0;     // +0x00
    void*           mReserved1;     // +0x04
    void*           mReserved2;     // +0x08
    cTerrainMapSet* mpTerrain;      // +0x0c

    float GetFaceValue(const Vec3f* pDir);
};

struct cTerrainEffectMapNormal {
    void*           mReserved[3];   // +0x00
    cTerrainMapSet* mpMapSet;       // +0x0c
    cEffectBlend*   mpBlend;        // +0x10

    float GetFloat(const float* dir);                 // 0x00f6edc0
    int   GetCountShort();                            // 0x00f6efa0
    Vec3f Normal(const float* dir);                   // 0x00f6efc0
    int   GetCountSum();                              // 0x00f6f190
    float Blend(const float* dir);                    // 0x00f6f1b0
    float GetNormalized(const float* dir);            // 0x00f6f390
    float Test(const float* dir);                     // 0x00f6f5a0
    float GetRatio(const float* dir);                 // 0x00f6f7d0
    float TestRange(const float* dir);                // 0x00f6fa00
};

struct CubeOwner {
    void*           mReserved[3];   // +0x00
    cTerrainMapSet* mpMapSet;       // +0x0c
    AtlasSampler*   mpAtlas;        // +0x10

    float Sample32(const float* p);          // 0x00f6fc50
    float Test32(const float* p);            // 0x00f6fe50
    float Slope16(const float* p);           // 0x00f70080
    float Test16(const float* p);            // 0x00f70250
    int   CountSubs();                       // 0x00f70440
    float SampleImage(const float* p);       // 0x00f70470
    float TestEffect(const float* p);        // 0x00f70660
    int   CountSubsEffect();                 // 0x00f70870
};

struct CCubeQuery {
    void*           mReserved[3];   // +0x00
    cTerrainMapSet* mpMapSet;       // +0x0c
    AtlasSampler*   mpAtlas;        // +0x10
    void*           mpViewer;       // +0x14
    void*           mpSlot;         // +0x18

    float  QueryA(const Vec4f* dir);                          // 0x00f708d0
    float  QueryB(const Vec4f* dir);                          // 0x00f70c30
    float  QueryC(const Vec4f* dir);                          // 0x00f70fa0
    float  QueryD(const Vec4f* dir);                          // 0x00f71220
    Vec4f* GetCubeUV(Vec4f* out);                             // 0x00f713c0
    Vec4f* DirToTerrainColor(Vec4f* out, const Vec4f* dir);   // 0x00f713e0
    Vec4f* GetColorA(Vec4f* out);                             // 0x00f715d0
    Vec4f* GetColorB(Vec4f* out);                             // 0x00f71610
    Vec4f* GetScaledColor(Vec4f* out, const Vec4f* unused);   // 0x00f716b0
};

// ---- Height / normal surface sampler helpers (0x00f73260) ----
struct Mat33 { float m[9]; };

struct Xform {
    uint32_t flags;                 // +0x00 (bit 1: rotated, bit 2: biased)
    Vec3f    t;                     // +0x04
    float    scale;                 // +0x10
    float    m[9];                  // +0x14
    float    heightBias;            // +0x38
    void InverseTransformPoint(Vec3f* v) const;  // 0x007cda70
};

Quatf& QuaternionFromMatrix33(Quatf* out, const Mat33* m, float eps); // 0x00472b80

static __forceinline Vec3f ForwardPoint(const Xform* xf, float dx, float dy, float dz)
{
    if (xf->flags & 2) {
        float rx = (xf->m[6] * dz + xf->m[3] * dy) + xf->m[0] * dx;
        float ry = (xf->m[7] * dz + xf->m[4] * dy) + xf->m[1] * dx;
        float rz = (xf->m[8] * dz + xf->m[5] * dy) + xf->m[2] * dx;
        dx = rx; dy = ry; dz = rz;
    }
    float s = xf->scale;
    Vec3f p;
    p.x = xf->t.x + s * dx;
    p.y = xf->t.y + s * dy;
    p.z = (xf->t.z + s * dz) + kEps;
    return p;
}

static __forceinline Vec3f RotateBy(const Xform* xf, const Vec3f& v)
{
    float z = v.z;
    float y = v.y;
    float x = v.x;
    Vec3f r;
    r.x = (xf->m[2] * z + xf->m[1] * y) + xf->m[0] * x;
    r.y = (xf->m[5] * z + xf->m[4] * y) + xf->m[3] * x;
    r.z = (xf->m[8] * z + xf->m[7] * y) + xf->m[6] * x;
    return r;
}

struct TerrainHeightSampler {
    void*                  mReserved[3]; // +0x00
    float                  base;         // +0x0c
    float                  scale;        // +0x10
    float                  minv;         // +0x14
    cTerrainMap<uint16_t>* heightMap;    // +0x18
    cTerrainMap<uint16_t>* normalMap;    // +0x1c

    bool SampleHeight(const Vec3f* dir, Vec3f* outPos, Vec3f* outN, Quatf* outQ, const Xform* xf, int); // 0x00f73260
    bool SampleOffset(float extra, int, Vec3f* pos, Vec3f* outN, const Xform* xf, int);                 // 0x00f73760
    bool SampleNormal(const Vec3f* dir, Vec3f* outPos, Vec3f* outN, Quatf* outQ, const Xform* xf, int); // 0x00f73c10
};

// ---- Low-level terrain vector & destructor layout helpers (0x00f8f4d0..0x00f921d0) ----
struct VecF {
    float* mpBegin;   // +0x00
    float* mpEnd;     // +0x04
    float* mpCap;     // +0x08

    void Insert(float* pos, unsigned int n, const float* pvalue);
    void Resize4F(unsigned int n);
};


struct VecAI {
    Elem12* mpBegin;   // +0x00
    Elem12* mpEnd;     // +0x04
    Elem12* mpCap;     // +0x08

    void Insert(Elem12* pos, unsigned int n, const Elem12* pvalue);
};

struct VecFAssign {
    float* mpBegin;   // +0x00
    float* mpEnd;     // +0x04
    float* mpCap;     // +0x08

    void* Grow(int n, const void* srcBegin, const void* srcEnd);   // 0x00f8eef0
    VecFAssign* Assign(VecFAssign* other);
};

static __forceinline int ByteDiff(const void* a, const void* b)
{
    return static_cast<int>(static_cast<const char*>(a) - static_cast<const char*>(b));
}

template <class T>
struct TerrainPodVector {
    T* mpBegin;
    T* mpEnd;
    T* erase(T* first, T* last)
    {
        eastl_fill(first, last, ByteDiff(mpEnd, last));
        *(T* volatile*)&mpEnd = mpEnd - (last - first);
        return first;
    }
};

struct GmeListF {
    void*                    mVtbl;       // +0x00
    int                      mRefCount;   // +0x04
    unsigned int             mFaceSize;   // +0x08
    unsigned int             mModCount;   // +0x0c
    TerrainPodVector<float>  mData;       // +0x10

    void DtorF();
};

struct GmeListS {
    void*                    mVtbl;       // +0x00
    int                      mRefCount;   // +0x04
    unsigned int             mFaceSize;   // +0x08
    unsigned int             mModCount;   // +0x0c
    TerrainPodVector<short>  mData;       // +0x10

    void DtorH();
};

struct SimVec12 {
    void*        mVtbl;       // +0x00
    int          mRefCount;   // +0x04
    int          mCount;      // +0x08
    unsigned int mModCount;   // +0x0c
    char*        mpBegin;     // +0x10
    char*        mpEnd;       // +0x14
    char*        mpCap;       // +0x18

    SimVec12* Ctor(int n, const void* init);
    void DtorB();
    void* DtorD(int freeFlag);
};

struct GmeListFB {
    void*                    mVtbl;       // +0x00
    int                      mRefCount;   // +0x04
    unsigned int             mFaceSize;   // +0x08
    unsigned int             mModCount;   // +0x0c
    TerrainPodVector<float>  mData;       // +0x10

    void* DtorI(int freeFlag);
};

struct GmeListSB {
    void*                    mVtbl;       // +0x00
    int                      mRefCount;   // +0x04
    unsigned int             mFaceSize;   // +0x08
    unsigned int             mModCount;   // +0x0c
    TerrainPodVector<short>  mData;       // +0x10

    void* DtorC(int freeFlag);
};

struct Vec0C {
    char* mpBegin;   // +0x00
    char* mpEnd;     // +0x04

    char* erase(char* a, char* b);
};

struct GmeListV3 {
    void*        mVtbl;       // +0x00
    int          mRefCount;   // +0x04
    unsigned int mFaceSize;   // +0x08
    unsigned int mModCount;   // +0x0c
    Vec0C        mVec;        // +0x10

    void DtorE();
    void* DtorJ(int freeFlag);
};

struct TerrainWordVector {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    void Insert(unsigned short* position, unsigned count, const unsigned short* value); // 0x00f8f130
    unsigned short* erase(unsigned short* first, unsigned short* last)
    {
        eastl_fill(first, last, ByteDiff(mpEnd, last));
        mpEnd -= last - first;
        return first;
    }
    void Resize16(unsigned int n);
};

struct EastlVec {
    char* mpBegin;   // +0x00
    char* mpEnd;     // +0x04

    void Resize08(unsigned int n);
};

struct CubeMapVec {
    uint8_t* mpBegin;    // +0x10
    uint8_t* mpEnd;      // +0x14
    uint8_t* mpCap;      // +0x18
    void DoInsertValues(uint8_t* pos, unsigned n, const uint8_t* v);  // 0x00f8f330
    uint8_t* erase(uint8_t* first, uint8_t* last)
    {
        eastl_fill(first, last, ByteDiff(mpEnd, last));
        mpEnd += first - last;
        return first;
    }
    void Fit(unsigned sz, const uint8_t* fill)
    {
        if (sz > static_cast<unsigned>(mpEnd - mpBegin)) {
            DoInsertValues(mpEnd, sz - static_cast<unsigned>(mpEnd - mpBegin), fill);
        } else {
            erase(mpBegin + sz, mpEnd);
        }
    }
};

struct CubeMapBuffer : public cTerrainMapBase {
    CubeMapVec mData;                 // +0x10
    void SmoothEdges();               // 0x00f918d0
    void SetSize(int size, int fill); // 0x00f921d0
};

static __forceinline void VecPtrToCubeGe(const Vec3f* pDir, SP::cCubeMapCoord* r)
{
    Vec3f d;
    d.x = pDir->x;
    d.y = pDir->y;
    d.z = pDir->z;
    float fx = fabsf(d.x);
    float fy = fabsf(d.y);
    float fz = fabsf(d.z);
    if (fz >= fx && fz >= fy) {
        r->mU = (d.x / d.z + 1.0f) * 0.5f;
        r->mV = (d.y / fz + 1.0f) * 0.5f;
        r->mFace = (d.z >= 0.0f) ? 0 : 1;
    } else if (fy >= fx) {
        r->mU = (d.z / d.y + 1.0f) * 0.5f;
        r->mV = (d.x / fy + 1.0f) * 0.5f;
        r->mFace = (d.y >= 0.0f) ? 4 : 5;
    } else {
        r->mU = (d.y / d.x + 1.0f) * 0.5f;
        r->mV = (d.z / fx + 1.0f) * 0.5f;
        r->mFace = (d.x >= 0.0f) ? 2 : 3;
    }
}

// @ 0x00f6ebe0
float cFaceMapper::GetFaceValue(const Vec3f* pDir)
{
    cTerrainMap<uint16_t>* pMap = MapAsU16(mpTerrain, SP::kMapNormalizedHeight);
    cCubeMapCoord uv;
    return (pMap != 0) ? (VecPtrToCubeGe(pDir, &uv), pMap->GetFloat(&uv)) : 0.0f;
}

static __forceinline void DirPtrToCubeGe(const float* dir, SP::cCubeMapCoord* r)
{
    Vec3f v;
    v.x = dir[0];
    v.y = dir[1];
    v.z = dir[2];
    float x = v.x;
    float y = v.y;
    float z = v.z;
    float ax = fabsf(x);
    float ay = fabsf(y);
    float az = fabsf(z);
    if (az >= ax && az >= ay) {
        r->mU = (x / z + 1.0f) * 0.5f;
        r->mV = (y / az + 1.0f) * 0.5f;
        r->mFace = (z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r->mU = (z / y + 1.0f) * 0.5f;
        r->mV = (x / ay + 1.0f) * 0.5f;
        r->mFace = (y >= 0.0f) ? 4 : 5;
    } else {
        r->mU = (y / x + 1.0f) * 0.5f;
        r->mV = (z / ax + 1.0f) * 0.5f;
        r->mFace = (x >= 0.0f) ? 2 : 3;
    }
}

// @ 0x00f6edc0
float cTerrainEffectMapNormal::GetFloat(const float* dir)
{
    cTerrainMap<uint32_t>* map = MapAsU32(mpMapSet, SP::kMapNormalizedNormal);
    cCubeMapCoord r;
    return (map != 0) ? (DirPtrToCubeGe(dir, &r), map->GetFloat(&r)) : 0.0f;
}

// @ 0x00f6efc0
Vec3f cTerrainEffectMapNormal::Normal(const float* dir)
{
    const float* src;
    cTerrainMap<uint32_t>* map = MapAsU32(mpMapSet, SP::kMapNormalizedNormal);

    Vec3f tmp;
    Vec3f res;
    if (map != 0) {
        cCubeMapCoord r;
        DirPtrToCubeGe(dir, &r);

        const float* p = map->GetVector3(&tmp, &r);
        res.x = p[0];
        res.y = p[1];
        res.z = p[2];
        src = &res.x;
    } else {
        src = &gDefaultNormal.x;
    }

    Vec3f out;
    out.x = src[0];
    out.y = src[1];
    out.z = src[2];
    return out;
}

// @ 0x00f6f1b0
float cTerrainEffectMapNormal::Blend(const float* dir)
{
    cCubeMapCoord r;
    DirPtrToCube(dir, &r);

    cCubeImage* control = MapAsCubeImage(mpMapSet, SP::kMapControl);
    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    if (control == 0 || height == 0)
        return 0.0f;

    float t = control->SampleBilinear(&r);
    float k = mpMapSet->mMaxHeight;
    float h = height->GetFloat(&r);
    h *= k;
    return mpBlend->Eval(h, t);
}

// @ 0x00f6f390
float cTerrainEffectMapNormal::GetNormalized(const float* dir)
{
    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    cTerrainMap<uint32_t>* normal = MapAsU32(mpMapSet, SP::kMapNormalizedNormal);
    if (height == 0 || normal == 0)
        return 0.0f;

    float k   = mpMapSet->mMaxHeight;
    const float& top = mpMapSet->mMaxHeight;
    float mid = (mpMapSet->mBeachHeight + mpMapSet->mWaterHeight) * top;
    float b   = mpMapSet->mMinCliffGradient;

    cCubeMapCoord r;
    DirPtrToCube(dir, &r);

    float v = normal->GetFloat(&r) * k;
    if (b > v) {
        float t = height->GetFloat(&r) * k;
        if (mid < t)
            return (t - mid) / (k - mid);
    }
    return 0.0f;
}

// @ 0x00f6f5a0
float cTerrainEffectMapNormal::Test(const float* dir)
{
    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    cTerrainMap<uint32_t>* normal = MapAsU32(mpMapSet, SP::kMapNormalizedNormal);
    if (height == 0 || normal == 0)
        return 0.0f;

    float k   = mpMapSet->mMaxHeight;
    float mid = (mpMapSet->mBeachHeight + mpMapSet->mWaterHeight) * k;
    float b   = mpMapSet->mMinCliffGradient;

    cCubeMapCoord r;
    DirPtrToCube(dir, &r);

    float v = normal->GetFloat(&r) * k;
    if (b > v) {
        float t = height->GetFloat(&r) * k;
        if (mid < t)
            return 1.0f;
        return 0.0f;
    }
    return 0.0f;
}

// @ 0x00f6f7d0
float cTerrainEffectMapNormal::GetRatio(const float* dir)
{
    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    cTerrainMap<uint32_t>* normal = MapAsU32(mpMapSet, SP::kMapNormalizedNormal);
    if (height == 0 || normal == 0)
        return 0.0f;

    float k  = mpMapSet->mMaxHeight;
    float hi = (mpMapSet->mBeachHeight + mpMapSet->mWaterHeight) * k;
    float lo = mpMapSet->mWaterHeight * k;
    float b  = mpMapSet->mMinCliffGradient;

    cCubeMapCoord r;
    DirPtrToCube(dir, &r);

    float t = height->GetFloat(&r) * k;
    if (lo <= t && t <= hi) {
        float s = normal->GetFloat(&r) * k;
        if (b > s)
            return (t - lo) / (hi - lo);
    }
    return 0.0f;
}

// @ 0x00f6fa00
float cTerrainEffectMapNormal::TestRange(const float* dir)
{
    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    cTerrainMap<uint32_t>* normal = MapAsU32(mpMapSet, SP::kMapNormalizedNormal);
    if (height == 0 || normal == 0)
        return 0.0f;

    cTerrainMapSet* set = mpMapSet;
    float k  = set->mMaxHeight;
    _ReadWriteBarrier();
    float hi = (set->mBeachHeight + set->mWaterHeight) * set->mMaxHeight;
    _ReadWriteBarrier();
    float lo = set->mWaterHeight * set->mMaxHeight;
    float b  = set->mMinCliffGradient;

    cCubeMapCoord r;
    DirPtrToCube(dir, &r);

    float t = height->GetFloat(&r) * k;
    if (lo <= t && t <= hi) {
        float s = normal->GetFloat(&r) * k;
        float res;
        if (b > s)
            res = 1.0f;
        else
            res = 0.0f;
        return res;
    }
    return 0.0f;
}

// @ 0x00f6fc50
float CubeOwner::Sample32(const float* p)
{
    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    cTerrainMap<uint32_t>* normal = MapAsU32(mpMapSet, SP::kMapNormalizedNormal);
    if (height == NULL || normal == NULL)
        return 0.0f;

    cTerrainMapSet* set = mpMapSet;
    float maxHeight = set->mMaxHeight;
    _ReadWriteBarrier();
    float lo = set->mWaterHeight * set->mMaxHeight;
    float minCliff = set->mMinCliffGradient;

    cCubeMapCoord uv;
    DirPtrToCube(p, &uv);

    float r1 = normal->GetFloat(&uv);
    if (minCliff <= r1 * maxHeight) {
        float r2 = height->GetFloat(&uv);
        if (lo < r2 * maxHeight)
            return r1;
    }
    return 0.0f;
}

// @ 0x00f6fe50
float CubeOwner::Test32(const float* p)
{
    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    cTerrainMap<uint32_t>* normal = MapAsU32(mpMapSet, SP::kMapNormalizedNormal);
    if (height == NULL || normal == NULL)
        return 0.0f;

    cTerrainMapSet* set = mpMapSet;
    float maxHeight = set->mMaxHeight;
    _ReadWriteBarrier();
    float lo = set->mWaterHeight * set->mMaxHeight;
    float minCliff = set->mMinCliffGradient;

    cCubeMapCoord uv;
    DirPtrToCube(p, &uv);

    float r1 = normal->GetFloat(&uv);
    if (minCliff <= r1 * maxHeight) {
        float r2 = height->GetFloat(&uv);
        float res;
        if (lo < r2 * maxHeight)
            res = 1.0f;
        else
            res = 0.0f;
        return res;
    }
    return 0.0f;
}

// @ 0x00f70080
float CubeOwner::Slope16(const float* p)
{
    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    if (height == NULL)
        return 0.0f;

    float maxHeight = mpMapSet->mMaxHeight;
    float hi = mpMapSet->mWaterHeight * maxHeight;

    cCubeMapCoord uv;
    DirPtrToCube(p, &uv);

    float r = height->GetFloat(&uv);
    if (hi <= r * maxHeight)
        return 0.0f;
    return (hi - r * maxHeight) / (hi + maxHeight);
}

// @ 0x00f70250
float CubeOwner::Test16(const float* p)
{
    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    if (height != NULL) {
        _ReadWriteBarrier();
        cTerrainMapSet* set = mpMapSet;
        float f1 = set->mMaxHeight;
        _ReadWriteBarrier();
        float hi = set->mWaterHeight * set->mMaxHeight;

        cCubeMapCoord uv;
        DirPtrToCube(p, &uv);

        float r = height->GetFloat(&uv);
        float res;
        if (hi > r * f1)
            res = 1.0f;
        else
            res = 0.0f;
        return res;
    }
    return 0.0f;
}

// @ 0x00f70470
float CubeOwner::SampleImage(const float* p)
{
    cCubeImage* control = MapAsCubeImage(mpMapSet, SP::kMapControl);
    if (control == NULL)
        return 0.0f;

    cCubeMapCoord uv;
    DirPtrToCube(p, &uv);

    float r = control->SampleBilinear(&uv);
    double v = mpAtlas->Sample(r);
    if (v < 0.05)
        return 0.0f;
    return 1.0f;
}

// @ 0x00f70660
float CubeOwner::TestEffect(const float* p)
{
    cCubeMapCoord uv;
    DirPtrToCube(p, &uv);

    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    if (height != NULL) {
        cTerrainMapSet* set = mpMapSet;
        volatile float maxHeight = set->mMaxHeight;
        float thr = static_cast<float>((static_cast<double>(set->mBeachHeight) + set->mWaterHeight) * set->mMaxHeight);
        float r = height->GetFloat(&uv);
        if (r * maxHeight <= thr)
            return 0.0f;
    }

    IEffect* obj = LookupTerrainEffect(0x107ae878);
    if (obj != NULL) {
        obj->AddRef();
        if (obj->EvalAt(p) == 0.0f) {
            obj->Release();
            return 0.0f;
        }
        obj->Release();
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00f708d0
float CCubeQuery::QueryA(const Vec4f* dir)
{
    cCubeMapCoord uv;
    DirPtrToCube(&dir->x, &uv);

    cCubeImage* control = MapAsCubeImage(mpMapSet, SP::kMapControl);
    if (control != NULL) {
        cCubeMapCoord uv2;
        DirPtrToCube(&dir->x, &uv2);
        float s = control->SampleBilinear(&uv2);
        float t = mpAtlas->SampleFloat(s);
        if (t < kEffectThreshold)
            return 0.0f;
    }

    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    if (height != NULL) {
        cTerrainMapSet* set = mpMapSet;
        volatile float maxHeight = set->mMaxHeight;
        float threshold = static_cast<float>((static_cast<double>(set->mBeachHeight) + set->mWaterHeight) * set->mMaxHeight);
        float terrain = height->GetFloat(&uv);
        if (terrain * maxHeight <= threshold)
            return 0.0f;
    }

    IEffect* eff = LookupTerrainEffect(0x107ae878);
    if (eff != NULL) {
        eff->AddRef();
        if (eff->EvalAt(&dir->x) == 0.0f) {
            eff->Release();
            return 0.0f;
        }
        eff->Release();
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00f70c30
float CCubeQuery::QueryB(const Vec4f* dir)
{
    cCubeMapCoord uv;
    DirPtrToCube(&dir->x, &uv);

    cCubeImage* control = MapAsCubeImage(mpMapSet, SP::kMapControl);
    if (control != NULL) {
        cCubeMapCoord uv2;
        DirPtrToCube(&dir->x, &uv2);
        float s = control->SampleBilinear(&uv2);
        float t = mpAtlas->SampleFloat(s);
        if (t >= kEffectThreshold)
            return 0.0f;
    }

    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    if (height != NULL) {
        cTerrainMapSet* m = mpMapSet;
        volatile float maxHeight = m->mMaxHeight;
        float threshold = (m->mBeachHeight + m->mWaterHeight) * m->mMaxHeight;
        float terrain = height->GetFloat(&uv);
        if (terrain * maxHeight <= threshold)
            return 0.0f;
    }

    IEffect* eff = LookupTerrainEffect(0x107ae878);
    if (eff != NULL) {
        eff->AddRef();
        if (eff->EvalAt(&dir->x) == 0.0f) {
            eff->Release();
            return 0.0f;
        }
        eff->Release();
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00f70fa0
float CCubeQuery::QueryC(const Vec4f* dir)
{
    cCubeMapCoord uv;
    DirPtrToCube(&dir->x, &uv);

    cCubeImage* control = MapAsCubeImage(mpMapSet, SP::kMapControl);
    if (control != NULL) {
        float s = control->SampleBilinear(&uv);
        float t = mpAtlas->SampleFloat(s);
        if (t < 0.95f)
            return 0.0f;
    }

    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    cTerrainMap<uint32_t>* normal = MapAsU32(mpMapSet, SP::kMapNormalizedNormal);
    if (height != NULL && normal != NULL) {
        cTerrainMapSet* m = mpMapSet;
        volatile float maxHeight = m->mMaxHeight;
        float lo = (m->mBeachHeight + m->mWaterHeight) * m->mMaxHeight;
        float hi = m->mMinCliffGradient;
        float a = normal->GetFloat(&uv);
        if (a * maxHeight >= hi)
            return 0.0f;
        float b = height->GetFloat(&uv);
        if (b * maxHeight <= lo)
            return 0.0f;
    }

    IEffect* eff = LookupTerrainEffect(0x107ae878);
    if (eff != NULL) {
        eff->AddRef();
        if (eff->EvalAt(&dir->x) == 0.0f) {
            eff->Release();
            return 0.0f;
        }
        eff->Release();
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00f713e0
Vec4f* CCubeQuery::DirToTerrainColor(Vec4f* out, const Vec4f* dir)
{
    cTerrainMap<uint32_t>* colorMap = MapAsU32(mpMapSet, SP::kMapColor);
    if (colorMap == NULL) {
        out->x = 1.0f;
        out->y = 1.0f;
        out->z = 1.0f;
        out->w = 1.0f;
        return out;
    }

    cCubeMapCoord uv;
    DirPtrToCube(&dir->x, &uv);

    Vec4f rgba;
    Vec4f* c = colorMap->GetVector4(&rgba, &uv);
    float r = c->x;
    float g = c->y;
    float b = c->z;
    _ReadWriteBarrier();
    out->x = r;
    out->y = g;
    out->z = b;
    out->w = 1.0f;
    return out;
}

// ---- Terrain-contact helper on the simulator owner (0x00f72e00) ----
struct Sim_s00f72e00 {
    char                    m00[0xc];   // +0x00
    float                   m0c;        // +0x0c
    float                   m10;        // +0x10
    float                   m14;        // +0x14
    cTerrainMap<uint16_t>*  m18;        // +0x18

    char FUN_00f72e00(float param_2, uint32_t param_3, float* param_4, float* param_5, void* param_6, int arg6);
};

// @ 0x00f72e00
char Sim_s00f72e00::FUN_00f72e00(float param_2, uint32_t, float* param_4, float* param_5, void* param_6raw, int)
{
    Xform* b = static_cast<Xform*>(param_6raw);
    Vec3f blk;
    cCubeMapCoord uv;
    float local_28, local_24, local_20, local_1c, local_18, local_14, local_10, local_8;
    float fVar2, fVar3, fVar4, fVar5, fVar6;

    fVar5 = param_4[0];
    fVar6 = param_4[1];
    fVar4 = param_4[2];
    fVar3 = fVar6;
    fVar2 = fVar5;
    if ((b->flags & 2) != 0) {
        fVar2 = (b->m[3] * fVar6 + b->m[6] * fVar4) + b->m[0] * fVar5;
        fVar3 = (b->m[4] * fVar6 + b->m[7] * fVar4) + b->m[1] * fVar5;
        fVar4 = (b->m[5] * fVar6 + b->m[8] * fVar4) + b->m[2] * fVar5;
        blk.z = fVar4;
        local_28 = fVar2;
        local_24 = fVar3;
        local_20 = fVar4;
    }
    fVar5 = b->scale;
    blk.x = b->t.x + fVar5 * fVar2;
    local_14 = (b->t.z + fVar5 * fVar4) + 1e-06f;
    blk.y = b->t.y + fVar5 * fVar3;
    fVar4 = sqrtf(blk.x * blk.x + (blk.y * blk.y + local_14 * local_14));
    fVar6 = fabsf(blk.x);
    fVar3 = fabsf(blk.y);
    fVar5 = fabsf(local_14);
    if ((fVar5 < fVar6) || (fVar5 < fVar3)) {
        if (fVar3 < fVar6) {
            uv.mU = (blk.y / blk.x + 1.0f) * 0.5f;
            uv.mV = (local_14 / fVar6 + 1.0f) * 0.5f;
            uv.mFace = 2;
            if (blk.x < 0.0f)
                uv.mFace = 3;
        } else {
            uv.mU = (local_14 / blk.y + 1.0f) * 0.5f;
            uv.mV = (blk.x / fVar3 + 1.0f) * 0.5f;
            if (blk.y < 0.0f)
                uv.mFace = 5;
            else
                uv.mFace = 4;
        }
    } else {
        uv.mU = (blk.x / local_14 + 1.0f) * 0.5f;
        uv.mV = (blk.y / fVar5 + 1.0f) * 0.5f;
        if (local_14 < 0.0f)
            uv.mFace = 1;
        else
            uv.mFace = 0;
    }
    local_10 = m10 * m18->GetFloat(&uv);
    if (local_10 <= m14)
        local_10 = m14;
    param_2 = ((b->heightBias + m0c) + local_10) + param_2;
    if (fVar4 < param_2) {
        fVar4 = 1.0f / fVar4;
        fVar5 = fVar4 * blk.x;
        fVar6 = fVar4 * blk.y;
        local_20 = local_14 * fVar4;
        blk.x = fVar5 * param_2;
        blk.y = fVar6 * param_2;
        blk.z = local_20 * param_2;
        local_8 = local_20;
        if ((b->scale != 1.0f) || ((b->flags & 6) != 0)) {
            local_28 = fVar5;
            local_24 = fVar6;
            local_1c = blk.x;
            local_18 = blk.y;
            local_14 = blk.z;
            b->InverseTransformPoint(&blk);
            if ((b->flags & 2) != 0) {
                fVar5 = (b->m[2] * local_20 + b->m[1] * local_24) + b->m[0] * local_28;
                fVar6 = (b->m[5] * local_20 + b->m[4] * local_24) + b->m[3] * local_28;
                local_8 = (b->m[8] * local_20 + b->m[7] * local_24) + b->m[6] * local_28;
            }
        }
        param_4[0] = blk.x;
        param_4[1] = blk.y;
        param_4[2] = blk.z;
        param_5[0] = fVar5;
        param_5[1] = fVar6;
        param_5[2] = local_8;
        return 1;
    }
    return 0;
}

// @ 0x00f73260
bool TerrainHeightSampler::SampleHeight(const Vec3f* dir, Vec3f* outPos, Vec3f* outN, Quatf* outQ, const Xform* xf, int)
{
    Vec3f p = ForwardPoint(xf, dir->x, dir->y, dir->z);
    float len = sqrtf((p.z * p.z + p.y * p.y) + p.x * p.x);

    cCubeMapCoord uv;
    DirToCubeInto(uv, p);
    float h = scale * heightMap->GetFloat(&uv);
    float radius = (xf->heightBias + base) + (h < minv ? minv : h);
    // comiss + jb: unordered (NaN) counts as "below", i.e. the guard fires
    if (!(len >= kEps))
        return false;

    float inv = 1.0f / len;
    Vec3f n;
    n.x = inv * p.x;
    n.y = inv * p.y;
    n.z = p.z * inv;
    Vec3f nn = n;

    Vec3f out;
    out.x = n.x * radius;
    out.y = n.y * radius;
    out.z = n.z * radius;
    xf->InverseTransformPoint(&out);
    *outPos = out;

    if (outN) {
        if (xf->flags & 2)
            nn = RotateBy(xf, n);
        *outN = nn;
    }
    if (outQ) {
        Mat33 m;
        FUN_00a81b80((float*)&nn, (float*)&m);
        Quatf q;   // the helper's out-param is a stack temporary; the result is copied to *outQ
        *outQ = QuaternionFromMatrix33(&q, &m, 0.0f);
    }
    return true;
}

// @ 0x00f73760
bool TerrainHeightSampler::SampleOffset(float extra, int, Vec3f* pos, Vec3f* outN, const Xform* xf, int)
{
    Vec3f p = ForwardPoint(xf, pos->x, pos->y, pos->z);
    float len = sqrtf((p.z * p.z + p.y * p.y) + p.x * p.x);

    cCubeMapCoord uv;
    DirToCubeInto(uv, p);
    float h = scale * heightMap->GetFloat(&uv);
    float radius = ((xf->heightBias + base) + (h < minv ? minv : h)) + extra;
    // comiss + jbe: unordered (NaN) counts as "below or equal", i.e. the guard fires
    if (!(radius > len))
        return false;

    float inv = 1.0f / len;
    Vec3f out;
    out.x = (inv * p.x) * radius;
    out.y = (inv * p.y) * radius;
    out.z = (p.z * inv) * radius;

    float v4[4];
    normalMap->GetVector4(v4, &uv);
    Vec3f n;
    n.x = v4[0] * 2.0f - 1.0f;
    n.y = v4[1] * 2.0f - 1.0f;
    n.z = v4[2] * 2.0f - 1.0f;

    if (xf->scale != 1.0f || (xf->flags & 6)) {
        xf->InverseTransformPoint(&out);
        if (xf->flags & 2)
            n = RotateBy(xf, n);
    }

    *pos = out;
    *outN = n;
    return true;
}

// @ 0x00f73c10
bool TerrainHeightSampler::SampleNormal(const Vec3f* dir, Vec3f* outPos, Vec3f* outN, Quatf* outQ, const Xform* xf, int)
{
    Vec3f p = ForwardPoint(xf, dir->x, dir->y, dir->z);
    float len = sqrtf((p.z * p.z + p.y * p.y) + p.x * p.x);
    // comiss + jb: unordered (NaN) counts as "below", i.e. the guard fires
    if (!(len >= kEps))
        return false;

    float inv = 1.0f / len;
    Vec3f n;
    n.x = inv * p.x;
    n.y = p.y * inv;
    n.z = p.z * inv;

    cCubeMapCoord uv;
    DirToCubeInto(uv, p);
    float h = scale * heightMap->GetFloat(&uv);
    float radius = (xf->heightBias + base) + (h < minv ? minv : h);

    Vec3f out;
    out.x = n.x * radius;
    out.y = n.y * radius;
    out.z = n.z * radius;

    float v4[4];
    normalMap->GetVector4(v4, &uv);
    Vec3f nn;
    nn.x = v4[0] * 2.0f - 1.0f;
    nn.y = v4[1] * 2.0f - 1.0f;
    nn.z = v4[2] * 2.0f - 1.0f;

    xf->InverseTransformPoint(&out);
    *outPos = out;

    if (outN) {
        if (xf->flags & 2)
            nn = RotateBy(xf, nn);
        *outN = nn;
    }
    if (outQ) {
        Mat33 m;
        FUN_00a81b80((float*)&nn, (float*)&m);
        Quatf q;   // the helper's out-param is a stack temporary; the result is copied to *outQ
        *outQ = QuaternionFromMatrix33(&q, &m, 0.0f);
    }
    return true;
}

// @ 0x00f7d9d0
void UpdateNormalMapRegion(uint32_t* dst, const uint16_t* src, int x0, int x1, int y0, int y1, float radius, float heightRange, float slopeRange, float channelB, float channelG, float channelR, int axis, int, int)
{
    if (x0 < 4)
    {
        switch (axis)
        {
        case 0: NormalMapLeft<0>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 1: NormalMapLeft<1>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 2: NormalMapLeft<2>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        }
    }
    else if (x1 >= 510)
    {
        switch (axis)
        {
        case 0: NormalMapRight<0>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 1: NormalMapRight<1>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 2: NormalMapRight<2>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        }
    }
    else
    {
        switch (axis)
        {
        case 0: NormalMapInterior<0>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 1: NormalMapInterior<1>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 2: NormalMapInterior<2>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        }
    }
}

// @ 0x00f87b30
template <> void cTerrainMap<float>::SetCell(const cCubeMapIndex& c, float v)
{
    mMapData.mpBegin[(c.mFace * static_cast<int>(mFaceSize) + c.mRow) * static_cast<int>(mFaceSize) + c.mCol] = v;
}

// @ 0x00f87b60
template <> int cTerrainMap<float>::GetRelativeIndex(int face, int x, int y, int dx, int dy)
{
    int size = static_cast<int>(mFaceSize);
    y += dy;
    x += dx;
    if ((~(size - 1)) & (x | y))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return (size * face + y) * size + x;
}

// @ 0x00f87bd0
template <> void cTerrainMap<cSPVector3>::SetCell(const cCubeMapIndex& c, cSPVector3 v)
{
    mMapData.mpBegin[(c.mFace * static_cast<int>(mFaceSize) + c.mRow) * static_cast<int>(mFaceSize) + c.mCol] = v;
}

// Three floats by value, as the direction is handled before it is packed.
struct Dir3_f87c10 {
    float x, y, z;
    Dir3_f87c10(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
inline Dir3_f87c10 operator*(const Dir3_f87c10& a, float s)
{
    return Dir3_f87c10(a.x * s, a.y * s, a.z * s);
}

// @ 0x00f87c10
namespace SP {
uint32_t __cdecl Direction4fToDirection4c(const float* v)
{
    Dir3_f87c10 dir(v[0], v[1], v[2]);
    Dir3_f87c10 sum(kVector4One.x + dir.x, kVector4One.y + dir.y, kVector4One.z + dir.z);
    Dir3_f87c10 t = sum * 0.5f;
    float w = v[3];
    unsigned char r = SseSaturate255ToByte(t.x);
    unsigned char g = SseSaturate255ToByte(t.y);
    unsigned char b = SseSaturate255ToByte(t.z);
    unsigned char a = SseSaturate255ToByte(w);
    return ((((static_cast<unsigned>(a) << 8) | b) << 8) | g) << 8 | r;
}
}  // namespace SP

// @ 0x00f87d20
template <> void cTerrainMap<float>::Convolve(int face, int x, int y, float* dst, const float* k, int)
{
    int size = static_cast<int>(mFaceSize);
    int centre = (size * face + y) * size + x;

    int idx[9];
    idx[0] = GetRelativeIndex(face, x, y, -1, -1);
    idx[1] = GetRelativeIndex(face, x, y, 0, -1);
    idx[2] = GetRelativeIndex(face, x, y, 1, -1);
    idx[3] = GetRelativeIndex(face, x, y, -1, 0);
    idx[4] = centre;
    idx[5] = GetRelativeIndex(face, x, y, 1, 0);
    idx[6] = GetRelativeIndex(face, x, y, -1, 1);
    idx[7] = GetRelativeIndex(face, x, y, 0, 1);
    idx[8] = GetRelativeIndex(face, x, y, 1, 1);

    float sum = mMapData.mpBegin[idx[1]] * k[1] + mMapData.mpBegin[idx[0]] * k[0];
    sum += mMapData.mpBegin[idx[2]] * k[2];
    sum += mMapData.mpBegin[idx[3]] * k[3];
    sum += mMapData.mpBegin[idx[4]] * k[4];
    sum += mMapData.mpBegin[idx[5]] * k[5];
    sum += mMapData.mpBegin[idx[6]] * k[6];
    sum += mMapData.mpBegin[idx[7]] * k[7];
    sum += mMapData.mpBegin[idx[8]] * k[8];
    dst[centre] = sum;
}

// @ 0x00f87ea0
template <> void cTerrainMap<float>::DownSampleMap(const cTerrainMap<float>& src)
{
    int dstSize = static_cast<int>(mFaceSize);
    int srcSize = static_cast<int>(src.mFaceSize);
    int ratio = srcSize / dstSize;
    if (ratio <= 1 || srcSize % dstSize != 0)
        return;
    for (int face = 0; face < 6; ++face)
    {
        const float* sp = src.mMapData.mpBegin + srcSize * srcSize * face;
        float* dp = mMapData.mpBegin + dstSize * dstSize * face;
        float inv = 1.0f / static_cast<float>(ratio * ratio);
        for (int y = 0; y < dstSize; ++y)
        {
            for (int x = 0; x < dstSize; ++x)
            {
                float total = 0.0f;
                for (int j = 0; j < ratio; ++j)
                {
                    const float* row = sp + (y * ratio + j) * srcSize + x * ratio;
                    float evens = 0.0f, odds = 0.0f;
                    int i = 0;
                    for (; i + 1 < ratio; i += 2)
                    {
                        evens += row[i];
                        odds += row[i + 1];
                    }
                    if (i < ratio)
                        total += row[i];
                    total = (evens + odds) + total;
                }
                *dp++ = inv * total;
            }
        }
    }
}

// @ 0x00f88090
void __cdecl FaceTangentBasis(float* out, int face, float t, float b, float u, float v)
{
    volatile float xyz[3];
    switch (face)
    {
    case 0: xyz[0] = -u; xyz[1] = -v; xyz[2] =  1.0f; break;
    case 1: xyz[0] = -u; xyz[1] =  v; xyz[2] = -1.0f; break;
    case 2: xyz[0] =  1.0f; xyz[1] = -u; xyz[2] = -v; break;
    case 3: xyz[0] = -1.0f; xyz[1] =  u; xyz[2] = -v; break;
    case 4: xyz[0] =  u; xyz[1] =  1.0f; xyz[2] = -v; break;
    case 5: xyz[0] = -u; xyz[1] = -1.0f; xyz[2] = -v; break;
    }
    float x = xyz[0], y = xyz[1], z = xyz[2];
    float inv = static_cast<float>(1.0 / sqrt(static_cast<double>(z) * z + static_cast<double>(y) * y + static_cast<double>(x) * x + 1.0e-8));
    float nx = inv * x;
    float ny = inv * y;
    float nz = inv * z;
    float f6 = ny * 0.0f - -x * nz;
    float f2 = -x * nx - ny * y;
    float f7 = nz * y - nx * 0.0f;
    float f1 = static_cast<float>(1.0 / sqrt(static_cast<double>(f6) * f6 + (static_cast<double>(f7) * f7 + static_cast<double>(f2) * f2) + 1.0e-8));
    f6 = f1 * f6;
    f7 = f7 * f1;
    f2 = f2 * f1;
    out[0] = f7 * nz - f2 * ny;
    out[1] = f2 * nx - f6 * nz;
    out[2] = f6 * ny - f7 * nx;
    out[0] = out[0] * t + f6 * b;
    out[1] = out[1] * t + f7 * b;
    out[2] = out[2] * t + f2 * b;
}

// @ 0x00f88360
template <> void cTerrainMap<float>::CopyMap(const cTerrainMap<float>& src)
{
    if (src.mFaceSize != mFaceSize)
        return;
    __m128* d = static_cast<__m128*>(static_cast<void*>(mMapData.mpBegin));
    const __m128* s = static_cast<const __m128*>(static_cast<const void*>(src.mMapData.mpBegin));
    unsigned n = (mFaceSize * mFaceSize * 6 * sizeof(float)) >> 4;   // 16-byte units
    for (unsigned i = 0; i < n; i += 8)
    {
        d[i + 0] = s[i + 0];
        d[i + 1] = s[i + 1];
        d[i + 2] = s[i + 2];
        d[i + 3] = s[i + 3];
        d[i + 4] = s[i + 4];
        d[i + 5] = s[i + 5];
        d[i + 6] = s[i + 6];
        d[i + 7] = s[i + 7];
    }
}

// @ 0x00f88400
template <> void cTerrainMap<cSPVector3>::CopyMap(const cTerrainMap<cSPVector3>& src)
{
    if (src.mFaceSize != mFaceSize)
        return;
    __m128* d = static_cast<__m128*>(static_cast<void*>(mMapData.mpBegin));
    const __m128* s = static_cast<const __m128*>(static_cast<const void*>(src.mMapData.mpBegin));
    unsigned n = (mFaceSize * mFaceSize * 6 * sizeof(cSPVector3)) >> 4;
    for (unsigned i = 0; i < n; i += 8)
    {
        d[i + 0] = s[i + 0];
        d[i + 1] = s[i + 1];
        d[i + 2] = s[i + 2];
        d[i + 3] = s[i + 3];
        d[i + 4] = s[i + 4];
        d[i + 5] = s[i + 5];
        d[i + 6] = s[i + 6];
        d[i + 7] = s[i + 7];
    }
}

// @ 0x00f884a0
bool __cdecl IntersectRaySphere(const float* orig, const float* dir, float radius, float* t0, float* t1)
{
    float a = dir[0] * dir[0] + dir[2] * dir[2] + dir[1] * dir[1];
    float c = orig[0] * orig[0] + orig[2] * orig[2] + orig[1] * orig[1];
    float b = dir[0] * orig[0] + dir[2] * orig[2] + dir[1] * orig[1];
    float disc = b * b - a * (c - radius * radius);
    if (disc < 0.0f)
        return false;
    if (disc > 0.0f)
    {
        float s = static_cast<float>(sqrt(static_cast<double>(disc)));
        float inv = 1.0f / a;
        *t0 = (-b - s) * inv;
        *t1 = (s - b) * inv;
        return true;
    }
    *t0 = -(b / a);
    *t1 = -(b / a);
    return true;
}

// @ 0x00f885b0
float* ToVector3(float* out, unsigned c)
{
    out[0] = static_cast<float>(c & 0xff);
    out[1] = static_cast<float>((c >> 8) & 0xff);
    out[2] = static_cast<float>((c >> 16) & 0xff);
    return out;
}

// @ 0x00f885f0
float* ToVector4(float* out, unsigned c)
{
    out[0] = static_cast<float>(c & 0xff);
    out[1] = static_cast<float>((c >> 8) & 0xff);
    out[2] = static_cast<float>((c >> 16) & 0xff);
    out[3] = static_cast<float>(c >> 24);
    return out;
}

// @ 0x00f8afd0
void __cdecl ComputeThresholdFraction(const cTerrainMap<unsigned int>& src, const cTerrainMap<unsigned short>& dst, float threshold, float* outA, float* outB, float* outC, float* outD)
{
    int total = static_cast<int>(src.mFaceSize * src.mFaceSize * 6);
    const unsigned char*  values  = static_cast<const unsigned char*>(static_cast<const void*>(src.mMapData.mpBegin));
    const unsigned short* heights = dst.mMapData.mpBegin;
    unsigned int above = 0;
    unsigned int lt3 = 0;
    unsigned int mid = 0;
    unsigned int gt32 = 0;
    bool want = outA != 0 || outB != 0 || outC != 0;

    for (int i = 0; i < total; ++i) {
        int h = static_cast<int>(heights[i]) - 0x8000;
        if (static_cast<float>(h) * HEIGHT_SCALE > threshold) {
            ++above;
            if (want) {
                float v = static_cast<float>(values[i * 4 + 3]) * VALUE_SCALE;
                if (v < 3.0f)       ++lt3;
                else if (v > 32.0f) ++gt32;
                else                ++mid;
            }
        }
    }

    *outD = 1.0f - static_cast<float>(above) / static_cast<float>(total);
    if (above == 0)
        above = 1;
    if (outA != 0)
        *outA = static_cast<float>(lt3) / static_cast<float>(above);
    if (outB != 0)
        *outB = static_cast<float>(mid) / static_cast<float>(above);
    if (outC != 0)
        *outC = static_cast<float>(gt32) / static_cast<float>(above);
}

// @ 0x00f8b2b0
namespace SP {
static unsigned ComputeEdgeNormal(float uCoord, float vCoord, float du, float dv,
                                  uint16_t centerHeight, float heightScale, float heightBase,
                                  float slopeScale, const int* axisIdx, const float* channelScale)
{
    float hyp = sqrtf((uCoord * uCoord + vCoord * vCoord) + 1.0f);
    float inv = 1.0f / hyp;
    float invRadius = hyp / (static_cast<float>(centerHeight) * heightScale + heightBase);
    float nx = du * invRadius;
    float ny = dv * invRadius;
    float nrm[3];
    nrm[0] = uCoord * inv + nx;
    nrm[1] = vCoord * inv + ny;
    nrm[2] = inv - (uCoord * nx + vCoord * ny);
    float lenSq = ((nrm[2] * nrm[2] + nrm[1] * nrm[1]) + nrm[0] * nrm[0]) + 1e-08f;
    float invLen = 1.0f / sqrtf(lenSq);
    nrm[0] *= invLen;
    nrm[1] *= invLen;
    nrm[2] *= invLen;
    float alpha = sqrtf(du * du + dv * dv) * slopeScale;
    if (alpha < 0.0f) alpha = 0.0f;
    if (alpha > 1.0f) alpha = 1.0f;
    return PackNormalRGBA(nrm, alpha, axisIdx, channelScale);
}

int UpdateNormalMap(const cTerrainMap<uint16_t>* heightMap, cTerrainMap<uint32_t>* normalMap,
                    int face, float radius, float heightRange, float slopeRange,
                    float minU, float minV, float maxU, float maxV)
{
    int width = static_cast<int>(heightMap->mFaceSize);
    float widthF = static_cast<float>(width);

    int x0 = FloorToInt(minU * widthF);
    int x1 = FloorToInt(maxU * widthF);
    int y0 = FloorToInt(minV * widthF);
    int y1 = FloorToInt(maxV * widthF);

    bool touchLeft   = false;
    bool touchRight  = false;
    bool touchTop    = false;
    bool touchBottom = false;
    int maxCoord = width - 1;
    if (x0 < 1) { touchLeft = true; x0 = 1; }
    if (x1 >= maxCoord) { touchRight = true; x1 = width - 2; }
    if (y0 < 1) { touchTop = true; y0 = 1; }
    if (y1 >= maxCoord) { touchBottom = true; y1 = width - 2; }

    int axisBase = (face >> 1) * 4;
    float sign = ((face & 1) == 0) ? 1.0f : -1.0f;
    int axisIdx[3];
    axisIdx[0] = kFaceAxisOrder[axisBase + 0];
    axisIdx[1] = kFaceAxisOrder[axisBase + 1];
    axisIdx[2] = kFaceAxisOrder[axisBase + 2];
    float axisSign[3] = { sign, 1.0f, sign };
    float channelScale[3] = { axisSign[axisIdx[0]], axisSign[axisIdx[1]], axisSign[axisIdx[2]] };

    int faceArea = width * width;
    int dstWidth = static_cast<int>(normalMap->mFaceSize);
    int dstFaceArea = dstWidth * dstWidth;
    const uint16_t* heightData = heightMap->mMapData.mpBegin;
    uint32_t* normalData = normalMap->mMapData.mpBegin;
    const uint16_t* srcFace = heightData + faceArea * face;
    uint32_t* dstFace = normalData + dstFaceArea * face;

    if (gDisableFastNormalMap == 0) {
        UpdateNormalMapRegion(dstFace, srcFace, x0, x1, y0, y1,
                              radius, heightRange, slopeRange,
                              channelScale[0], channelScale[1], channelScale[2],
                              axisIdx[0], axisIdx[1], axisIdx[2]);
    }
    (void)SP_cPropertyList_GetDescription(0, 0xbb60eb9c);

    if (!touchLeft && !touchRight && !touchTop && !touchBottom)
        return 0;

    float halfRange = heightRange * 0.5f;
    float heightBase = radius - halfRange;
    float heightScale = halfRange * kHeightUnit;
    float gradScale = (widthF * 0.5f) * heightScale;
    float slopeScale = 2.0f / (halfRange * slopeRange);
    float texelStep = 2.0f / widthF;

    // Top border (y = 0, x in x0..x1)
    if (touchTop) {
        int wrapFace = face;
        int wrapX = x0;
        int wrapY = -1;
        int dx = 1;
        int dy = 0;
        SP_WrapCubeFace(width, (unsigned int*)&wrapFace, (unsigned int*)&wrapX, &wrapY, &dx, &dy);
        int wrapStride = dy * width + dx;
        const uint16_t* aboveRow = heightData + (faceArea * wrapFace + wrapY * width + wrapX);
        const uint16_t* curRow = srcFace + x0;
        const uint16_t* belowRow = srcFace + width + x0;
        float vCoord = texelStep * 0.5f - 1.0f;
        float uCoord = (static_cast<float>(x0) + 0.5f) * texelStep - 1.0f;
        for (int x = x0; x <= x1; ++x) {
            float dv = static_cast<float>(static_cast<int>(*aboveRow) - static_cast<int>(*belowRow)) * gradScale;
            float du = static_cast<float>(static_cast<int>(curRow[-1]) - static_cast<int>(curRow[1])) * gradScale;
            dstFace[x] = ComputeEdgeNormal(uCoord, vCoord, du, dv, curRow[0],
                                           heightScale, heightBase, slopeScale, axisIdx, channelScale);
            aboveRow += wrapStride;
            ++curRow;
            ++belowRow;
            uCoord += texelStep;
        }
    }

    // Bottom border (y = width - 1, x in x0..x1)
    if (touchBottom) {
        int wrapFace = face;
        int wrapX = x0;
        int wrapY = width;
        int dx = 1;
        int dy = 0;
        SP_WrapCubeFace(width, (unsigned int*)&wrapFace, (unsigned int*)&wrapX, &wrapY, &dx, &dy);
        int wrapStride = dy * width + dx;
        const uint16_t* belowRow = heightData + (faceArea * wrapFace + wrapY * width + wrapX);
        const uint16_t* curRow = srcFace + (width - 1) * width + x0;
        const uint16_t* aboveRow = srcFace + (width - 2) * width + x0;
        uint32_t* dstRow = dstFace + (width - 1) * width;
        float vCoord = (static_cast<float>(width - 1) + 0.5f) * texelStep - 1.0f;
        float uCoord = (static_cast<float>(x0) + 0.5f) * texelStep - 1.0f;
        for (int x = x0; x <= x1; ++x) {
            float du = static_cast<float>(static_cast<int>(curRow[-1]) - static_cast<int>(curRow[1])) * gradScale;
            float dv = static_cast<float>(static_cast<int>(*aboveRow) - static_cast<int>(*belowRow)) * gradScale;
            dstRow[x] = ComputeEdgeNormal(uCoord, vCoord, du, dv, curRow[0],
                                          heightScale, heightBase, slopeScale, axisIdx, channelScale);
            belowRow += wrapStride;
            ++curRow;
            ++aboveRow;
            uCoord += texelStep;
        }
    }

    // Left border (x = 0, y in y0..y1)
    if (touchLeft) {
        int wrapFace = face;
        int wrapX = -1;
        int wrapY = y0;
        int dx = 0;
        int dy = 1;
        SP_WrapCubeFace(width, (unsigned int*)&wrapFace, (unsigned int*)&wrapX, &wrapY, &dx, &dy);
        int wrapStride = dy * width + dx;
        const uint16_t* leftCol = heightData + (faceArea * wrapFace + wrapY * width + wrapX);
        const uint16_t* curCol = srcFace + y0 * width;
        uint32_t* dstCol = dstFace + y0 * width;
        float uCoord = texelStep * 0.5f - 1.0f;
        float vCoord = (static_cast<float>(y0) + 0.5f) * texelStep - 1.0f;
        for (int y = y0; y <= y1; ++y) {
            float du = static_cast<float>(static_cast<int>(*leftCol) - static_cast<int>(curCol[1])) * gradScale;
            float dv = static_cast<float>(static_cast<int>(curCol[-width]) - static_cast<int>(curCol[width])) * gradScale;
            *dstCol = ComputeEdgeNormal(uCoord, vCoord, du, dv, curCol[0],
                                        heightScale, heightBase, slopeScale, axisIdx, channelScale);
            dstCol += width;
            leftCol += wrapStride;
            curCol += width;
            vCoord += texelStep;
        }
    }

    // Right border (x = width - 1, y in y0..y1)
    if (touchRight) {
        int wrapFace = face;
        int wrapX = width;
        int wrapY = y0;
        int dx = 0;
        int dy = 1;
        SP_WrapCubeFace(width, (unsigned int*)&wrapFace, (unsigned int*)&wrapX, &wrapY, &dx, &dy);
        int wrapStride = dy * width + dx;
        const uint16_t* rightCol = heightData + (faceArea * wrapFace + wrapY * width + wrapX);
        const uint16_t* curCol = srcFace + y0 * width + (width - 1);
        uint32_t* dstCol = dstFace + y0 * width + (width - 1);
        float uCoord = (static_cast<float>(width - 1) + 0.5f) * texelStep - 1.0f;
        float vCoord = (static_cast<float>(y0) + 0.5f) * texelStep - 1.0f;
        for (int y = y0; y <= y1; ++y) {
            float du = static_cast<float>(static_cast<int>(curCol[-1]) - static_cast<int>(*rightCol)) * gradScale;
            float dv = static_cast<float>(static_cast<int>(curCol[-width]) - static_cast<int>(curCol[width])) * gradScale;
            *dstCol = ComputeEdgeNormal(uCoord, vCoord, du, dv, curCol[0],
                                        heightScale, heightBase, slopeScale, axisIdx, channelScale);
            dstCol += width;
            rightCol += wrapStride;
            curCol += width;
            vCoord += texelStep;
        }
    }

    // Corner texels
    float coordMin = texelStep * 0.5f - 1.0f;
    float coordMax = (static_cast<float>(width - 1) + 0.5f) * texelStep - 1.0f;
    if (touchTop) {
        if (touchLeft) {
            int lf = face, lx = -1, ly = 0;
            int tf = face, tx = 0, ty = -1;
            SP_WrapCubeFace(width, (unsigned int*)&lf, (unsigned int*)&lx, &ly, 0, 0);
            SP_WrapCubeFace(width, (unsigned int*)&tf, (unsigned int*)&tx, &ty, 0, 0);
            uint16_t leftH  = heightData[(lf * width + ly) * width + lx];
            uint16_t topH   = heightData[(tf * width + ty) * width + tx];
            float du = static_cast<float>(static_cast<int>(leftH) - static_cast<int>(srcFace[1])) * gradScale;
            float dv = static_cast<float>(static_cast<int>(topH) - static_cast<int>(srcFace[width])) * gradScale;
            dstFace[0] = ComputeEdgeNormal(coordMin, coordMin, du, dv, srcFace[0],
                                           heightScale, heightBase, slopeScale, axisIdx, channelScale);
        }
        if (touchRight) {
            int rf = face, rx = width, ry = 0;
            int tf = face, tx = width - 1, ty = -1;
            SP_WrapCubeFace(width, (unsigned int*)&rf, (unsigned int*)&rx, &ry, 0, 0);
            SP_WrapCubeFace(width, (unsigned int*)&tf, (unsigned int*)&tx, &ty, 0, 0);
            uint16_t rightH = heightData[(rf * width + ry) * width + rx];
            uint16_t topH   = heightData[(tf * width + ty) * width + tx];
            float du = static_cast<float>(static_cast<int>(srcFace[width - 2]) - static_cast<int>(rightH)) * gradScale;
            float dv = static_cast<float>(static_cast<int>(topH) - static_cast<int>(srcFace[2 * width - 1])) * gradScale;
            dstFace[width - 1] = ComputeEdgeNormal(coordMax, coordMin, du, dv, srcFace[width - 1],
                                                   heightScale, heightBase, slopeScale, axisIdx, channelScale);
        }
    }
    if (touchBottom) {
        int lastRow = (width - 1) * width;
        int prevRow = (width - 2) * width;
        if (touchLeft) {
            int lf = face, lx = -1, ly = width - 1;
            int bf = face, bx = 0, by = width;
            SP_WrapCubeFace(width, (unsigned int*)&lf, (unsigned int*)&lx, &ly, 0, 0);
            SP_WrapCubeFace(width, (unsigned int*)&bf, (unsigned int*)&bx, &by, 0, 0);
            uint16_t leftH   = heightData[(lf * width + ly) * width + lx];
            uint16_t bottomH = heightData[(bf * width + by) * width + bx];
            float du = static_cast<float>(static_cast<int>(leftH) - static_cast<int>(srcFace[lastRow + 1])) * gradScale;
            float dv = static_cast<float>(static_cast<int>(srcFace[prevRow]) - static_cast<int>(bottomH)) * gradScale;
            dstFace[lastRow] = ComputeEdgeNormal(coordMin, coordMax, du, dv, srcFace[lastRow],
                                                 heightScale, heightBase, slopeScale, axisIdx, channelScale);
        }
        if (touchRight) {
            int rf = face, rx = width, ry = width - 1;
            int bf = face, bx = width - 1, by = width;
            SP_WrapCubeFace(width, (unsigned int*)&rf, (unsigned int*)&rx, &ry, 0, 0);
            SP_WrapCubeFace(width, (unsigned int*)&bf, (unsigned int*)&bx, &by, 0, 0);
            uint16_t rightH  = heightData[(rf * width + ry) * width + rx];
            uint16_t bottomH = heightData[(bf * width + by) * width + bx];
            float du = static_cast<float>(static_cast<int>(srcFace[lastRow + width - 2]) - static_cast<int>(rightH)) * gradScale;
            float dv = static_cast<float>(static_cast<int>(srcFace[prevRow + width - 1]) - static_cast<int>(bottomH)) * gradScale;
            dstFace[lastRow + width - 1] = ComputeEdgeNormal(coordMax, coordMax, du, dv, srcFace[lastRow + width - 1],
                                                             heightScale, heightBase, slopeScale, axisIdx, channelScale);
        }
    }
    return 0;
}

// @ 0x00f8d620
#define TEXEL_00f8d620(f, y, x) (float)mMapData.mpBegin[(((f) * mFaceSize + (y)) * mFaceSize) + (x)]
template <>
float cTerrainMap<uint16_t>::GetFloat(const cCubeMapCoord* uv)
{
    float size = static_cast<float>(mFaceSize);
    int face = uv->mFace;
    float fx = uv->mU * size - 0.5f;
    float fy = uv->mV * size - 0.5f;
    int x0 = SseFloorToInt(fx);
    int y0 = SseFloorToInt(fy);
    int x1 = x0 + 1;
    int y1 = y0 + 1;
    float tx = fx - static_cast<float>(x0);
    float ty = fy - static_cast<float>(y0);
    uint32_t mask = ~(mFaceSize - 1);

    // Per-corner (x, y, face); wrapped in place when off the face.
    int c00x = x0, c00y = y0, c00f = face;
    int c10x = x1, c10y = y0, c10f = face;
    int c01x = x0, c01y = y1, c01f = face;
    int c11x = x1, c11y = y1, c11f = face;

    uint32_t m00 = (y0 | x0) & mask;
    uint32_t m10 = (y0 | x1) & mask;
    uint32_t m01 = (y1 | x0) & mask;
    uint32_t m11 = (y1 | x1) & mask;
    unsigned idx = (m11 ? 8u : 0u) + (m00 ? 1u : 0u) + (m01 ? 4u : 0u) + (m10 ? 2u : 0u);

    float v00, v10, v01, v11;

    switch (idx) {
    case 0:
        v00 = TEXEL_00f8d620(face, y0, x0);
        v10 = TEXEL_00f8d620(face, y0, x1);
        v01 = TEXEL_00f8d620(face, y1, x0);
        v11 = TEXEL_00f8d620(face, y1, x1);
        break;
    default:
        return 0.0f;
    case 3:
        if (((c00y | c00x) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c00f, (unsigned int*)&c00x, &c00y, 0, 0);
        if (((c10x | c10y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c10f, (unsigned int*)&c10x, &c10y, 0, 0);
        v00 = TEXEL_00f8d620(c00f, c00y, c00x);
        v10 = TEXEL_00f8d620(c10f, c10y, c10x);
        v01 = TEXEL_00f8d620(c01f, c01y, c01x);
        v11 = TEXEL_00f8d620(c11f, c11y, c11x);
        break;
    case 5:
        if (((c00y | c00x) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c00f, (unsigned int*)&c00x, &c00y, 0, 0);
        if (((c01x | c01y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c01f, (unsigned int*)&c01x, &c01y, 0, 0);
        v00 = TEXEL_00f8d620(c00f, c00y, c00x);
        v10 = TEXEL_00f8d620(c10f, c10y, c10x);
        v01 = TEXEL_00f8d620(c01f, c01y, c01x);
        v11 = TEXEL_00f8d620(c11f, c11y, c11x);
        break;
    case 7:
        v11 = TEXEL_00f8d620(face, y1, x1);
        if (((c10x | c10y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c10f, (unsigned int*)&c10x, &c10y, 0, 0);
        if (((c01x | c01y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c01f, (unsigned int*)&c01x, &c01y, 0, 0);
        v10 = TEXEL_00f8d620(c10f, c10y, c10x);
        v01 = TEXEL_00f8d620(c01f, c01y, c01x);
        v00 = ((v11 + v01) + v10) * 0.33333334f;
        break;
    case 10:
        if (((c10x | c10y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c10f, (unsigned int*)&c10x, &c10y, 0, 0);
        if (((c11x | c11y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c11f, (unsigned int*)&c11x, &c11y, 0, 0);
        v00 = TEXEL_00f8d620(c00f, c00y, c00x);
        v10 = TEXEL_00f8d620(c10f, c10y, c10x);
        v01 = TEXEL_00f8d620(c01f, c01y, c01x);
        v11 = TEXEL_00f8d620(c11f, c11y, c11x);
        break;
    case 0xb:
        v01 = TEXEL_00f8d620(face, y1, x0);
        if (((c00y | c00x) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c00f, (unsigned int*)&c00x, &c00y, 0, 0);
        if (((c11x | c11y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c11f, (unsigned int*)&c11x, &c11y, 0, 0);
        v11 = TEXEL_00f8d620(c11f, c11y, c11x);
        v00 = TEXEL_00f8d620(c00f, c00y, c00x);
        v10 = ((v11 + v01) + v00) * 0.33333334f;
        break;
    case 0xc:
        if (((c01y | c01x) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c01f, (unsigned int*)&c01x, &c01y, 0, 0);
        if (((c11x | c11y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c11f, (unsigned int*)&c11x, &c11y, 0, 0);
        v00 = TEXEL_00f8d620(c00f, c00y, c00x);
        v10 = TEXEL_00f8d620(c10f, c10y, c10x);
        v01 = TEXEL_00f8d620(c01f, c01y, c01x);
        v11 = TEXEL_00f8d620(c11f, c11y, c11x);
        break;
    case 0xd:
        v10 = TEXEL_00f8d620(face, y0, x1);
        if (((c00y | c00x) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c00f, (unsigned int*)&c00x, &c00y, 0, 0);
        if (((c11x | c11y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c11f, (unsigned int*)&c11x, &c11y, 0, 0);
        v11 = TEXEL_00f8d620(c11f, c11y, c11x);
        v00 = TEXEL_00f8d620(c00f, c00y, c00x);
        v01 = ((v11 + v10) + v00) * 0.33333334f;
        break;
    case 0xe:
        v00 = TEXEL_00f8d620(face, y0, x0);
        if (((c10x | c10y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c10f, (unsigned int*)&c10x, &c10y, 0, 0);
        if (((c01x | c01y) & ~(mFaceSize - 1)) != 0)
            SP_WrapCubeFace(mFaceSize, (unsigned int*)&c01f, (unsigned int*)&c01x, &c01y, 0, 0);
        v01 = TEXEL_00f8d620(c01f, c01y, c01x);
        v10 = TEXEL_00f8d620(c10f, c10y, c10x);
        v11 = ((v01 + v10) + v00) * 0.33333334f;
        break;
    }
#undef TEXEL_00f8d620

    float ix = 1.0f - tx;
    float iy = 1.0f - ty;
    return (((ix * v01 + v11 * tx) * ty + (v10 * tx + ix * v00) * iy) - 32768.0f) * 3.0517578e-05f;
}
}  // namespace SP

// @ 0x00f8e6c0
extern "C" bool __cdecl TerrainRayCast(cTerrainMap<uint16_t>* map, float base, float scale, Vec3f* origin, Vec3f* dir, Vec3f* out) throw(...)
{
    float hi = scale * 1.001f + base;
    float lo = base - scale * 1.001f;
    Vec3f o = *origin;
    Vec3f d = *dir;
    float len2 = (o.y * o.y + o.x * o.x) + o.z * o.z;
    if (lo * lo > len2)
        return false;

    cCubeMapCoord uv;
    DirToCubeInto(uv, o);
    float r = map->GetFloat(&uv) * scale + base;
    if (r * r > len2)
        return false;

    float tmin = 0.0f;
    float tmax = FLT_MAX;
    float t0, t1;
    if (!IntersectRaySphere((float const*)&o, (float const*)&d, hi, &t0, &t1))
        return false;
    if (1e-6f > fabsf(t0 - t1))
        return false;
    tmin = Max(tmin, t0);
    tmax = Min(tmax, t1);
    if (IntersectRaySphere((float const*)&o, (float const*)&d, lo, &t0, &t1) && tmin < t0)
        tmax = Min(tmax, t0);

    float len = sqrtf((d.x * d.x + d.y * d.y) + d.z * d.z);
    float inv = 1.0f / len;
    float nx = d.x * inv;
    float ny = d.y * inv;
    float nz = d.z * inv;
    float t = len * tmin;
    float tEnd = len * tmax + 2.0f;
    float prev = t;
    if (!(tEnd > t))
        return false;

    Vec3f p;
    for (;;) {
        p.x = nx * t + o.x;
        p.y = ny * t + o.y;
        p.z = nz * t + o.z;
        uv = DirToCube(p);
        float rr = map->GetFloat(&uv) * scale + base;
        rr = rr * rr;
        float pl = (p.x * p.x + p.z * p.z) + p.y * p.y;
        if (rr >= pl)
            break;
        prev = t;
        t = t + 2.0f;
        if (!(tEnd > t))
            return false;
    }

    float a = prev;
    float b = t;
    for (int i = 0; i < 20; i++) {
        float mid = (b + a) * 0.5f;
        p.x = nx * mid + o.x;
        p.y = ny * mid + o.y;
        p.z = nz * mid + o.z;
        uv = DirToCube(p);
        float rr = map->GetFloat(&uv) * scale + base;
        rr = rr * rr;
        float pl = (p.x * p.x + p.z * p.z) + p.y * p.y;
        if (fabsf(rr - pl) < 0.01f)
            break;
        if (!(rr >= pl))
            a = mid;
        else
            b = mid;
    }
    out->x = p.x;
    out->y = p.y;
    out->z = p.z;
    return true;
}

// ---- Simulator eastl vector insert specialisations (0x00f8eef0 .. 0x00f8f330) ----
// Names below match the slice spellings; the manifest symbol is fixed by the check.
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

// ---- Simulator compact-vector constructors (vtbl + six zeroed words) ----
struct SimVecHead_s00f8ee70 {
    void* m00;      // +0x00  vftable
    int   m04;      // +0x04
    int   m08;      // +0x08
    int   m0c;      // +0x0c
    int   m10;      // +0x10
    int   m14;      // +0x14
    int   m18;      // +0x18
};

// @ 0x00f8ee70
extern "C" void* __fastcall FUN_00f8ee70(SimVecHead_s00f8ee70* self)
{
    self->m04 = 0;
    self->m08 = 0;
    self->m0c = 0;
    self->m00 = (void*)kTerrainMapFloatVtbl;
    self->m10 = 0;
    self->m14 = 0;
    self->m18 = 0;
    return self;
}

// @ 0x00f8ee90
extern "C" void* __fastcall FUN_00f8ee90(SimVecHead_s00f8ee70* self)
{
    self->m04 = 0;
    self->m08 = 0;
    self->m0c = 0;
    self->m00 = (void*)kTerrainMapShortVtbl;
    self->m10 = 0;
    self->m14 = 0;
    self->m18 = 0;
    return self;
}

// @ 0x00f8eeb0
extern "C" void* __fastcall FUN_00f8eeb0(SimVecHead_s00f8ee70* self)
{
    self->m04 = 0;
    self->m08 = 0;
    self->m0c = 0;
    self->m00 = (void*)kTerrainMapByteVtbl;
    self->m10 = 0;
    self->m14 = 0;
    self->m18 = 0;
    return self;
}

// @ 0x00f8eed0
extern "C" void* __fastcall FUN_00f8eed0(SimVecHead_s00f8ee70* self)
{
    self->m04 = 0;
    self->m08 = 0;
    self->m0c = 0;
    self->m00 = (void*)kTerrainMapVec3Vtbl;
    self->m10 = 0;
    self->m14 = 0;
    self->m18 = 0;
    return self;
}

// 4-byte grow helper: allocate n*4 bytes and copy [first,last).
// @ 0x00f8eef0
void* VecFAssign::Grow(int n, const void* first, const void* last)
{
    void* p;
    if (n) {
        p = operator new[](n * 4, 0x80, 0, "Simulator", 0, 0, ALLOC_FILE, 0xe5);
    } else {
        p = 0;
    }
    eastl_fill(p, first, static_cast<int>(static_cast<const char*>(last) - static_cast<const char*>(first)));
    return p;
}

template<class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template<class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
template<class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template<class T>
static __forceinline void FillWords(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
template<class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
// eastl::fill has an overload for bytes that calls memset.
static __forceinline void FillWords(u8* first, u8* last, const u8& value)
{
    memset(first, (u8)value, (unsigned)(last - first));
}

template<class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCap - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[]((int)(nNewSize * sizeof(T)), 0x80, 0, "Simulator", 0, 0, ALLOC_FILE, 0xe5) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCap = pNewData + nNewSize;
    }
}

struct Vec4_s00f8ef50 { u32* mpBegin; u32* mpEnd; u32* mpCap; };

// @ 0x00f8ef50
extern "C" void __fastcall FUN_00f8ef50(Vec4_s00f8ef50* self, void*, u32* pos,
                                         unsigned int n, const u32* pvalue)
{
    InsertWords(self, pos, n, *pvalue);
}

struct Vec2_s00f8f130 { u16* mpBegin; u16* mpEnd; u16* mpCap; };

// @ 0x00f8f130
extern "C" void __fastcall FUN_00f8f130(Vec2_s00f8f130* self, void*, u16* pos, unsigned n, const u16* pvalue)
{
    InsertWords(self, pos, n, *pvalue);
}

struct Vec1_s00f8f330 { u8* mpBegin; u8* mpEnd; u8* mpCap; };

// @ 0x00f8f330
extern "C" void __fastcall FUN_00f8f330(Vec1_s00f8f330* self, void*, u8* pos, unsigned n, const u8* pvalue)
{
    InsertWords(self, pos, n, *pvalue);
}

extern "C" __declspec(dllimport) void* __cdecl MoveFloatsImpl_00f8f4d0(void* dest, const void* from, unsigned int n);   // 0x013cc480 memmove
static __forceinline float* CopyFloats_00f8f4d0(const float* first, const float* last, float* dest)
{
    return (float*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline float* UninitCopyFloats_00f8f4d0(const float* first, const float* last, float* dest)
{
    float* const result = CopyFloats_00f8f4d0(first, last, dest);
    return result;
}
static __forceinline float* CopyFloatsBackward_00f8f4d0(const float* first, const float* last, float* destEnd)
{
    return (float*)MoveFloatsImpl_00f8f4d0(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillFloats_00f8f4d0(float* first, float* last, const float& value)
{
    for (; first != last; ++first)
        *first = value;
}
static __forceinline void FillFloatsN_00f8f4d0(float* first, unsigned int n, const float& value)
{
    const float temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}

// @ 0x00f8f4d0
void VecF::Insert(float* pos, unsigned int n, const float* pvalue)
{
    if (n <= static_cast<unsigned int>(mpCap - mpEnd)) {
        if (n > 0) {
            const float temp = *pvalue;
            const unsigned int nExtra = static_cast<unsigned int>(mpEnd - pos);
            float* const pEnd = mpEnd;
            if (n < nExtra) {
                CopyFloats_00f8f4d0(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyFloatsBackward_00f8f4d0(pos, pEnd - n, pEnd);
                FillFloats_00f8f4d0(pos, pos + n, temp);
            } else {
                FillFloatsN_00f8f4d0(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                CopyFloats_00f8f4d0(pos, pEnd, mpEnd);
                mpEnd += nExtra;
                FillFloats_00f8f4d0(pos, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = static_cast<unsigned int>(mpEnd - mpBegin);
        const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        float* const pNewData = nNewSize ? static_cast<float*>(operator new[](nNewSize * sizeof(float), 0x80, 0, "Simulator", 0, 0, ALLOC_FILE, 0xe5)) : 0;
        float* pNewEnd = UninitCopyFloats_00f8f4d0(mpBegin, pos, pNewData);
        FillFloatsN_00f8f4d0(pNewEnd, n, *pvalue);
        pNewEnd += n;
        pNewEnd = UninitCopyFloats_00f8f4d0(pos, mpEnd, pNewEnd);
        if (mpBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

struct InsertElem_00f8f6d0
{
    float x, y, z;
    InsertElem_00f8f6d0(const InsertElem_00f8f6d0& o) : x(o.x), y(o.y), z(o.z) {}
};
// uninitialized_copy returns its iterator (a class with a constructor) through a hidden pointer
struct InsertIter_00f8f6d0 { InsertElem_00f8f6d0* mpCurrent; InsertIter_00f8f6d0() : mpCurrent(0) {} };
struct InsertTag_00f8f6d0 {};
InsertIter_00f8f6d0 InsertUninitCopy_00f8f6d0(const InsertElem_00f8f6d0* first, const InsertElem_00f8f6d0* last, InsertElem_00f8f6d0* dest, InsertTag_00f8f6d0);   // 0x004797a0
void InsertUninitFillN_00f8f6d0(InsertElem_00f8f6d0* dest, unsigned int n, const InsertElem_00f8f6d0* value);   // 0x006a4100
void InsertCopyBackward_00f8f6d0(InsertElem_00f8f6d0* first, InsertElem_00f8f6d0* last, InsertElem_00f8f6d0* destEnd);   // 0x00abced0
InsertElem_00f8f6d0* InsertUninitMove_00f8f6d0(InsertElem_00f8f6d0* first, InsertElem_00f8f6d0* last, InsertElem_00f8f6d0* dest);   // 0x007ec550
static __forceinline InsertElem_00f8f6d0* UninitCopyTail_00f8f6d0(InsertElem_00f8f6d0* first, InsertElem_00f8f6d0* last, InsertElem_00f8f6d0* dest)
{
    InsertTag_00f8f6d0 tag;
    const InsertIter_00f8f6d0 i(InsertUninitCopy_00f8f6d0(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail_00f8f6d0(InsertElem_00f8f6d0* dest, unsigned int n, const InsertElem_00f8f6d0* value)
{
    InsertUninitFillN_00f8f6d0(dest, n, value);
}
static __forceinline InsertElem_00f8f6d0* UninitMoveTail_00f8f6d0(InsertElem_00f8f6d0* first, InsertElem_00f8f6d0* last, InsertElem_00f8f6d0* dest)
{
    return InsertUninitMove_00f8f6d0(first, last, dest);
}
struct InsertVec_00f8f6d0 { InsertElem_00f8f6d0 *mpBegin, *mpEnd, *mpCap; };
static __forceinline void InsertElems_00f8f6d0(InsertVec_00f8f6d0* v, InsertElem_00f8f6d0* position, unsigned int n, const InsertElem_00f8f6d0& value)
{
    if (n <= (unsigned int)(v->mpCap - v->mpEnd)) {
        if (n > 0) {
            const InsertElem_00f8f6d0 temp = value;
            const unsigned int nExtra = (unsigned int)(v->mpEnd - position);
            InsertElem_00f8f6d0* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail_00f8f6d0(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward_00f8f6d0(position, pEnd - n, pEnd);
                DoFill(position, position + n, &temp);
            } else {
                UninitFillTail_00f8f6d0(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail_00f8f6d0(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                DoFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(v->mpEnd - v->mpBegin);
        const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem_00f8f6d0* const pNewData = nNewSize ? (InsertElem_00f8f6d0*)operator new[](nNewSize * sizeof(InsertElem_00f8f6d0), 0x80, 0, "Simulator", 0, 0, ALLOC_FILE, 0xe5) : 0;
        InsertElem_00f8f6d0* pNewEnd = UninitMoveTail_00f8f6d0(v->mpBegin, position, pNewData);
        UninitFillTail_00f8f6d0(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail_00f8f6d0(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCap = pNewData + nNewSize;
    }
}

// @ 0x00f8f6d0
void VecAI::Insert(Elem12* pos, unsigned int n, const Elem12* pvalue)
{
    InsertElems_00f8f6d0((InsertVec_00f8f6d0*)this, (InsertElem_00f8f6d0*)pos, n, *(const InsertElem_00f8f6d0*)pvalue);
}

static __forceinline float* CopyFloats_00f8f8a0(const float* first, const float* last, float* dest)
{
    return (float*)eastl_fill(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}

// @ 0x00f8f8a0
VecFAssign* VecFAssign::Assign(VecFAssign* other)
{
    if (other != this) {
        const unsigned int n = static_cast<unsigned int>(other->mpEnd - other->mpBegin);
        if (n > static_cast<unsigned int>(mpCap - mpBegin)) {
            float* const pNew = static_cast<float*>(Grow(static_cast<int>(n), other->mpBegin, other->mpEnd));
            if (mpBegin)
                operator delete[](mpBegin);
            mpBegin = pNew;
            mpCap = mpBegin + n;
        } else if (n > static_cast<unsigned int>(mpEnd - mpBegin)) {
            CopyFloats_00f8f8a0(other->mpBegin, other->mpBegin + (mpEnd - mpBegin), mpBegin);
            CopyFloats_00f8f8a0(other->mpBegin + (mpEnd - mpBegin), other->mpEnd, mpEnd);
        } else {
            CopyFloats_00f8f8a0(other->mpBegin, other->mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

// @ 0x00f8f970
void GmeListF::DtorF()
{
    mVtbl = kTerrainMapFloatVtbl;
    _ReadWriteBarrier();
    mData.erase(mData.mpBegin, mData.mpEnd);
    if (mData.mpBegin != 0)
        operator delete[](mData.mpBegin);
    mVtbl = kTerrainMapBaseVtbl;
}

// @ 0x00f8f9c0
void GmeListS::DtorH()
{
    mVtbl = kTerrainMapShortVtbl;
    _ReadWriteBarrier();
    mData.erase(mData.mpBegin, mData.mpEnd);
    if (mData.mpBegin != 0)
        operator delete[](mData.mpBegin);
    mVtbl = kTerrainMapBaseVtbl;
}

// @ 0x00f8fa10
SimVec12* SimVec12::Ctor(int n, const void* init)
{
    mCount = n;
    unsigned size = n * n * 6;
    mRefCount = 0;
    mVtbl = kTerrainMapByteVtbl;
    char* p = size ? static_cast<char*>(operator new[](size, 0x80, 0, "Simulator", 0, 0, ALLOC_FILE, 0xe5)) : 0;
    mpBegin = p;
    mpEnd   = p;
    mpCap   = p + size;
    if (size > 0)
        operator_new__(p, init, size);
    mpEnd = mpBegin + size;
    return this;
}

// @ 0x00f8fa90
void SimVec12::DtorB()
{
    *(int*)this = 0x1490030;
    int endp = (int)mpEnd;
    int begp = (int)mpBegin;
    eastl_fill((void*)begp, (void*)endp, 0);
    *(int*)((char*)this + 0x14) += begp - endp;
    if (*(int*)((char*)this + 0x10) != 0)
        operator delete[](*(void**)((char*)this + 0x10));
    *(int*)this = 0x13ef094;
}

// @ 0x00f8fad0
void GmeListV3::DtorE()
{
    *(int*)this = 0x1490038;
    mVec.erase(mVec.mpBegin, mVec.mpEnd);
    if (mVec.mpBegin != 0)
        operator delete[](mVec.mpBegin);
    *(int*)this = 0x13ef094;
}

// @ 0x00f8fb10
void* GmeListFB::DtorI(int freeFlag)
{
    mVtbl = kTerrainMapFloatVtbl;
    _ReadWriteBarrier();
    mData.erase(mData.mpBegin, mData.mpEnd);
    if (mData.mpBegin != 0)
        operator delete[](mData.mpBegin);
    mVtbl = kTerrainMapBaseVtbl;
    if (freeFlag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00f8fb70
void* GmeListSB::DtorC(int freeFlag)
{
    mVtbl = kTerrainMapShortVtbl;
    _ReadWriteBarrier();
    mData.erase(mData.mpBegin, mData.mpEnd);
    if (mData.mpBegin != 0)
        operator delete[](mData.mpBegin);
    mVtbl = kTerrainMapBaseVtbl;
    if (freeFlag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00f8fbd0
void* SimVec12::DtorD(int freeFlag)
{
    *(int*)this = 0x1490030;
    int endp = (int)mpEnd;
    int begp = (int)mpBegin;
    eastl_fill((void*)begp, (void*)endp, 0);
    *(int*)((char*)this + 0x14) += begp - endp;
    if (*(int*)((char*)this + 0x10) != 0)
        operator delete[](*(void**)((char*)this + 0x10));
    *(int*)this = 0x13ef094;
    if (freeFlag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00f8fc30
void* GmeListV3::DtorJ(int freeFlag)
{
    *(int*)this = 0x1490038;
    mVec.erase(mVec.mpBegin, mVec.mpEnd);
    if (mVec.mpBegin != 0)
        operator delete[](mVec.mpBegin);
    *(int*)this = 0x13ef094;
    if (freeFlag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00f8fce0
void TerrainWordVector::Resize16(unsigned int n)
{
    unsigned size = mpEnd - mpBegin;
    if (n > size) {
        unsigned short zero = 0;
        Insert(mpEnd, n - size, &zero);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00f8fd40
void EastlVec::Resize08(unsigned int n)
{
    char* endp = mpEnd;
    char* begp = mpBegin;
    if (n > (unsigned)(endp - begp)) {
        unsigned int add = n - (unsigned int)(endp - begp);
        char zero = 0;
        ((void (__thiscall*)(EastlVec*, char*, unsigned int, char*))(void*)TerrainByteVectorInsert)
            (this, endp, add, &zero);
        return;
    }
    char* dst = begp + n;
    char* last = endp;
    eastl_fill(dst, endp, (int)(mpEnd - last));
    *(int*)((char*)this + 0x04) += dst - endp;
}

// @ 0x00f8fd90
void VecF::Resize4F(unsigned int n)
{
    unsigned int used = static_cast<unsigned int>(mpEnd - mpBegin);
    if (n > used) {
        float zero = 0.0f;
        Insert(mpEnd, n - used, &zero);
        return;
    }
    float* dst = mpBegin + n;
    float* endp = mpEnd;
    eastl_fill(dst, endp, ByteDiff(mpEnd, endp));
    mpEnd -= (endp - dst);
}

// @ 0x00f8fe60
namespace SP {
template <> void cTerrainMap<unsigned int>::BlendMapEdges()
{
    const int size = mFaceSize;
    const int faceArea = size * size;
    MapData blended;
    blended.resize(faceArea * 6);
    const int lastRow = (size - 1) * size;

    int faceBase = 0;
    for (int face = 0; face < 6; ++face) {
        // left and right columns
        for (int y = 1; y < size - 1; ++y) {
            blended[faceBase + y * size] =
                BlendTexels(face, 1, y, -2, y);
            blended[faceBase + y * size + size - 1] =
                BlendTexels(face, size - 2, y, size + 1, y);
        }
        // top and bottom rows
        for (int x = 1; x < size - 1; ++x) {
            blended[faceBase + x] =
                BlendTexels(face, x, 1, x, -2);
            blended[faceBase + lastRow + x] =
                BlendTexels(face, x, size - 2, x, size + 1);
        }
        // corners (diagonal neighbours)
        blended[faceBase] =
            BlendTexels(face, 1, 1, -2, -2);
        blended[faceBase + size - 1] =
            BlendTexels(face, size - 2, 1, size + 1, -2);
        blended[faceBase + lastRow] =
            BlendTexels(face, 1, size - 2, -2, size + 1);
        blended[faceBase + faceArea - 1] =
            BlendTexels(face, size - 2, size - 2, size + 1, size + 1);
        faceBase += faceArea;
    }

    // Copy only the border texels back.
    faceBase = 0;
    for (int face = 0; face < 6; ++face) {
        for (int y = 0; y < size; ++y) {
            mMapData[faceBase + y * size] = blended[faceBase + y * size];
            mMapData[faceBase + y * size + size - 1] = blended[faceBase + y * size + size - 1];
        }
        for (int x = 1; x < size - 1; ++x) {
            mMapData[faceBase + x] = blended[faceBase + x];
            mMapData[faceBase + lastRow + x] = blended[faceBase + lastRow + x];
        }
        faceBase += faceArea;
    }

    blended.erase(blended.begin(), blended.end());
}
}  // namespace SP

// @ 0x00f921d0
void CubeMapBuffer::SetSize(int size, int fill)
{
    mFaceSize = size;
    mData.Fit(0, 0);
    mData.Fit(static_cast<unsigned>(size * size * 6), reinterpret_cast<const uint8_t*>(&fill));
}

// ---- Cube-map face construction (0x00f922b0) ----
struct FaceBasis_s00f922b0 { int mValues[6]; };
extern FaceBasis_s00f922b0 g015b0ef0[6];      // 0x015b0ef0  per-face coefficient table
extern float g145c3ec;                        // 0x0145c3ec  0.007843138f
extern float g1470f1c;                        // 0x01470f1c  2.0f
extern float g1485720;                        // 0x01485720  1.0f

// 12-byte element vector at CubeMapBuildTarget+0x10 (element size 0xc).
struct Vec3Array_s00f922b0 {
    uint8_t* mpBegin;    // +0x10
    uint8_t* mpEnd;      // +0x14
    uint8_t* mpCap;      // +0x18
    void Fit(unsigned count);   // 0x00f8fdf0
};

struct CubeMapBuildTarget_s00f922b0 {
    char pad0[8];
    int mSize;           // +0x08
    char pad1[4];
    Vec3Array_s00f922b0 mData;     // +0x10
};

// @ 0x00f922b0
bool __cdecl CubeMapBuild(CubeMapBuildTarget_s00f922b0* pBuf, const uint8_t* pTexels, int stride)
{
    int n = stride / 4;
    if (pBuf->mSize != n) {
        pBuf->mSize = n;
        pBuf->mData.Fit(static_cast<unsigned>(n * n * 6));
    }
    n = pBuf->mSize;
    const float one = g1485720;
    const float scale = g145c3ec;
    int faceOff = 0;
    const FaceBasis_s00f922b0* entry = g015b0ef0;
    for (int face = 0; face < 6; ++face, ++entry) {
        uint8_t* pFace = pBuf->mData.mpBegin + faceOff;
        if (n > 0) {
            float f = g1470f1c / static_cast<float>(n - 1);
            for (int y = 1; y <= n; ++y) {
                for (int x = 1; x <= n; ++x) {
                    int a = entry->mValues[2] * x + entry->mValues[3] * y;
                    int b = entry->mValues[4] * x + entry->mValues[5] * y;
                    if (a < 0) a += n + 1;
                    if (b < 0) b += n + 1;
                    int row = entry->mValues[1] * n + y - 1;
                    int col = entry->mValues[0] * n + x - 1;
                    const uint8_t* texel = pTexels + (row * stride + col) * 4;
                    float* out = reinterpret_cast<float*>(pFace + ((b - 1) * n + a - 1) * 12);
                    float fc = static_cast<float>(col % n) * f - one;
                    float fr = static_cast<float>(row % n) * f - one;
                    FaceTangentBasis(out, face,
                                     static_cast<float>(texel[2]) * scale - one,
                                     static_cast<float>(texel[1]) * scale - one,
                                     fc, fr);
                    float alpha = static_cast<float>(texel[3]) * scale;
                    out[0] *= alpha;
                    out[1] *= alpha;
                    out[2] *= alpha;
                }
            }
        }
        faceOff += n * n * 12;
    }
    return true;
}
