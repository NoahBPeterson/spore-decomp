// src/game/SPTerrain/SPTerrainMap.cpp -- terrain cube-map operations, normal-map generation, and raycasting.
// Object file: SPTerrain/SPTerrainMap.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/FixedAllocatorBase.h"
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
#include "cSPVector2.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cIModelParticleStreamer.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "SP/TransformCallees.h"
#include "EA/Swarm/cTransform.h"
#include "cSPVector4.h"
#include "cSPQuaternion.h"
#include "eastl/allocator.h"
#include "SPGonzago/SPMissionTypes.h"
#include "sse_helpers.h"
#include "SPCreatureAnim/GaitRecord.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPTerrain/TerrainHeightSampler.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cViewer.h"
#include "SP/cDirectPropertyList.h"
struct TuningRange;
struct Vec3;
Vec3* CopyVec3Range(Vec3* first, Vec3* last, Vec3* result);   // 0x007ec550
extern EA::Random::RandomLinearCongruential sRandom;    // 0x016778dc
namespace SP { float RandomInRange(const TuningRange& range); }   // 0x004df2d0
namespace eastl {
template <class T> struct vector_s004c_10e0 { void DoInsertValues(T* position, unsigned int n, const T& value); };   // 0x004c10e0
struct StoredList_00a66170 { ~StoredList_00a66170(); };                          // 0x00620230
template <class T, class A> class vector;
}
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned>
QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out,
                                                       const Matrix33Template<T, Aligned>* mat, T epsilon);  // 0x00472b80
}}}
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, unsigned int, unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473d0
bool IntersectRaySphere(float const*, float const*, float, float*, float*);  // 0x00f884a0
void FUN_00a81b80(float*, float*);  // 0x00a81b80

namespace EA { namespace Swarm { struct cTransform; } }
void __fastcall cTransform_RotateVector(EA::Swarm::cTransform* self, int edx_unused, rw::math::fpu::Vector3Template<float, 0>* v);   // 0x00a7d6b0
static __forceinline void cTransform_RotateVector(void* self, int edx_unused, float* v)
{
    cTransform_RotateVector((EA::Swarm::cTransform*)self, edx_unused, (rw::math::fpu::Vector3Template<float, 0>*)v);
}

#ifndef NULL
#define NULL 0
#endif

extern "C" void _ReadWriteBarrier(void);
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(memcpy, memset)

typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4f;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quatf;

// ---- Normal-map SIMD generation helpers (0x00f7d9d0) ----
// The constants are vector-typed objects: the original uses them directly as memory operands.
static const float kHeightUnit = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
union NmMask { uint32_t u[4]; __m128 v; };
union NmFloat4 { float f[4]; __m128 v; };
static const NmMask kLow16Mask   = { 0xffff, 0xffff, 0xffff, 0xffff };                  // 0x01490640
static const NmMask kHigh16Mask  = { 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000 };  // 0x0148ff60
static const NmFloat4 kOne_0148fff0        = { 1.0f, 1.0f, 1.0f, 1.0f };                              // 0x0148fff0
static const NmFloat4 kHalf       = { 0.5f, 0.5f, 0.5f, 0.5f };                              // 0x0148ffa0
static const NmFloat4 kTwoPow23   = { 8388608.0f, 8388608.0f, 8388608.0f, 8388608.0f };      // 0x0148ff50
static const NmFloat4 kEpsilon    = { 0.001f, 0.001f, 0.001f, 0.001f };                      // 0x0148ff90
static const NmFloat4 kByte0Scale = { 255.0f / 8388608.0f, 255.0f / 8388608.0f,
                                      255.0f / 8388608.0f, 255.0f / 8388608.0f };            // 0x01490000
static const NmFloat4 kByte1Scale = { 255.0f / 32768.0f, 255.0f / 32768.0f,
                                      255.0f / 32768.0f, 255.0f / 32768.0f };                // 0x0148ff70
static const NmFloat4 kTexelRamp_01490010  = { 0.0f, 1.0f / 256, 2.0f / 256, 3.0f / 256 };
static const int kRowPitch = 512;                  // texels (and heights) per row

#define Load(k) (*reinterpret_cast<const __m128*>(&(k)))

static __forceinline __m128 Mul(const __m128& a, const __m128& b)
{
    return _mm_mul_ps(a, b);
}
static __forceinline __m128 Add(const __m128& a, const __m128& b)
{
    return _mm_add_ps(a, b);
}
static __forceinline __m128 Sub(const __m128& a, const __m128& b)
{
    return _mm_sub_ps(a, b);
}
static __forceinline __m128 Splat(float f)
{
    return _mm_set1_ps(f);
}
static __forceinline __m128 SplatRef(const float& f)
{
    return _mm_load1_ps(&f);
}
static __forceinline __m128 SplatV(float f)
{
    __m128 r = _mm_load_ss(&f);
    return _mm_shuffle_ps(r, r, 0);
}
#define HeightsToFloat(raw) _mm_mul_ps(_mm_sub_ps(_mm_or_ps(_mm_and_ps(raw, Load(kLow16Mask)), Load(kOne_0148fff0)), Load(kOne_0148fff0)), Load(kTwoPow23))
static __forceinline __m128 ToFloat1(const __m128& raw)
{
    return _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(_mm_and_ps(raw, Load(kLow16Mask)), Load(kOne_0148fff0)), Load(kOne_0148fff0)));
}
static __forceinline __m128 ToFloat2(const __m128& raw)
{
    __m128 r = _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(_mm_and_ps(raw, Load(kLow16Mask)), Load(kOne_0148fff0)), Load(kOne_0148fff0)));
    return r;
}
static __forceinline float FaceCoord(int n)
{
    return (static_cast<float>(n) + 0.5f) * (1.0f / 256) - 1.0f;
}

#define PackChannel(inv, n, scale, byteScale) _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_mul_ps(inv, n), scale), Load(kHalf)), Load(byteScale)), Load(kOne_0148fff0))
#define EVEN_HEIGHTS(src, block) (reinterpret_cast<const __m128*>(src)[block])
#define ODD_HEIGHTS(src, block) _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const uint16_t*>(&EVEN_HEIGHTS(src, block)) + 1))
#define LOAD_ROWS(src, block, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi) \
    { \
        __m128 e0 = _mm_and_ps(EVEN_HEIGHTS(src, (block)), Load(kLow16Mask)); e0 = _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(e0, Load(kOne_0148fff0)), Load(kOne_0148fff0))); \
        __m128 o0 = _mm_and_ps(ODD_HEIGHTS(src, (block)), Load(kLow16Mask)); o0 = _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(o0, Load(kOne_0148fff0)), Load(kOne_0148fff0))); \
        __m128 e1 = _mm_and_ps(EVEN_HEIGHTS(src, (block) + 64), Load(kLow16Mask)); e1 = _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(e1, Load(kOne_0148fff0)), Load(kOne_0148fff0))); \
        __m128 o1 = _mm_and_ps(ODD_HEIGHTS(src, (block) + 64), Load(kLow16Mask)); o1 = _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(o1, Load(kOne_0148fff0)), Load(kOne_0148fff0))); \
        __m128 e2 = _mm_and_ps(EVEN_HEIGHTS(src, (block) + 128), Load(kLow16Mask)); e2 = _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(e2, Load(kOne_0148fff0)), Load(kOne_0148fff0))); \
        __m128 o2 = _mm_and_ps(ODD_HEIGHTS(src, (block) + 128), Load(kLow16Mask)); o2 = _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(o2, Load(kOne_0148fff0)), Load(kOne_0148fff0))); \
        __m128 e3 = _mm_and_ps(EVEN_HEIGHTS(src, (block) + 192), Load(kLow16Mask)); e3 = _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(e3, Load(kOne_0148fff0)), Load(kOne_0148fff0))); \
        __m128 o3 = _mm_and_ps(ODD_HEIGHTS(src, (block) + 192), Load(kLow16Mask)); o3 = _mm_mul_ps(Load(kTwoPow23), _mm_sub_ps(_mm_or_ps(o3, Load(kOne_0148fff0)), Load(kOne_0148fff0))); \
        h0lo = _mm_shuffle_ps(e0, o0, 0x44); \
        h1lo = _mm_shuffle_ps(e1, o1, 0x44); \
        h2lo = _mm_shuffle_ps(e2, o2, 0x44); \
        h3lo = _mm_shuffle_ps(e3, o3, 0x44); \
        h0hi = _mm_shuffle_ps(e0, o0, 0xee); \
        h1hi = _mm_shuffle_ps(e1, o1, 0xee); \
        h2hi = _mm_shuffle_ps(e2, o2, 0xee); \
        h3hi = _mm_shuffle_ps(e3, o3, 0xee); \
    }

#define LOAD_ROWS_INTERIOR(src, block, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi) \
    { \
        __m128 e0 = HeightsToFloat(EVEN_HEIGHTS(src, (block))); \
        __m128 o0 = HeightsToFloat(ODD_HEIGHTS(src, (block))); \
        __m128 e1 = HeightsToFloat(EVEN_HEIGHTS(src, (block) + 64)); \
        __m128 o1 = HeightsToFloat(ODD_HEIGHTS(src, (block) + 64)); \
        __m128 e2 = HeightsToFloat(EVEN_HEIGHTS(src, (block) + 128)); \
        __m128 o2 = HeightsToFloat(ODD_HEIGHTS(src, (block) + 128)); \
        __m128 e3 = HeightsToFloat(EVEN_HEIGHTS(src, (block) + 192)); \
        __m128 o3 = HeightsToFloat(ODD_HEIGHTS(src, (block) + 192)); \
        h0lo = _mm_shuffle_ps(e0, o0, 0x44); \
        h1lo = _mm_shuffle_ps(e1, o1, 0x44); \
        h2lo = _mm_shuffle_ps(e2, o2, 0x44); \
        h3lo = _mm_shuffle_ps(e3, o3, 0x44); \
        h0hi = _mm_shuffle_ps(e0, o0, 0xee); \
        h1hi = _mm_shuffle_ps(e1, o1, 0xee); \
        h2hi = _mm_shuffle_ps(e2, o2, 0xee); \
        h3hi = _mm_shuffle_ps(e3, o3, 0xee); \
    }

static const NmMask kByte0Mask_0148ffe0   = { 0xff, 0xff, 0xff, 0xff };                          // 0x0148ffe0
static const NmMask kByte0Mask_Row2_0148ffe0   = { 0xff, 0xff, 0xff, 0xff };                          // 0x0148ffe0
static const NmMask kByte1Mask_Row2_0148ff80   = { 0xff00, 0xff00, 0xff00, 0xff00 };                  // 0x0148ff80
template <int kAxis>
static __forceinline void ShadeRow(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row2_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row2_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeRowOdd0(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row2_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row2_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeRowArm0(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row2_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row2_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
static const NmMask kByte1Mask_Row0_0148ff80   = { 0xff00, 0xff00, 0xff00, 0xff00 };                  // 0x0148ff80
template <>
static __forceinline void ShadeRow<0>(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
    // Rotate (nV, nU, nW) into (R, G, B) for this cube axis.
    __m128 nR, nG, nB;
    nR = nW; nG = nV; nB = nU;
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row0_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row0_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
static const NmMask kByte0Mask_Row1_0148ffe0   = { 0xff, 0xff, 0xff, 0xff };                          // 0x0148ffe0
static const NmMask kByte1Mask_Row1_0148ff80   = { 0xff00, 0xff00, 0xff00, 0xff00 };                  // 0x0148ff80
template <>
static __forceinline void ShadeRow<1>(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 scaledRadius = _mm_mul_ps(invLen, radius);
    __m128 invRadius = _mm_rcp_ps(scaledRadius);
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(_mm_mul_ps(dU, u), dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
    // Rotate (nV, nU, nW) into (R, G, B) for this cube axis.
    __m128 nR, nG, nB;
    if (1 == 0)
    {
        nR = nW; nG = nV; nB = nU;
    }
    else if (1 == 1)
    {
        nR = nU; nG = nW; nB = nV;
    }
    else
    {
        nR = nV; nG = nU; nB = nW;
    }
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row1_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_Row1_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row1_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_Row1_0148ffe0)));
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeRowArm1(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 scaledRadius = _mm_mul_ps(invLen, radius);
    __m128 invRadius = _mm_rcp_ps(scaledRadius);
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(_mm_mul_ps(dU, u), dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
    // Rotate (nV, nU, nW) into (R, G, B) for this cube axis.
    __m128 nR, nG, nB;
    nR = nU; nG = nW; nB = nV;
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row1_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_Row1_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row1_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_Row1_0148ffe0)));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeRowCopy(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    static const NmMask kByte0Mask_0148ffe0   = { 0xff, 0xff, 0xff, 0xff };                          // 0x0148ffe0
    static const NmMask kByte1Mask_0148ff80   = { 0xff00, 0xff00, 0xff00, 0xff00 };                  // 0x0148ff80
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeRowLateSlope(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    static const NmMask kByte0Mask_0148ffe0   = { 0xff, 0xff, 0xff, 0xff };                          // 0x0148ffe0
    static const NmMask kByte1Mask_0148ff80   = { 0xff00, 0xff00, 0xff00, 0xff00 };                  // 0x0148ff80
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}

static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
#define SHADE_ROWS(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRow<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexel_0148ffc0), v); \
    ShadeRow<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows -= kRowPitch; \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)
#define SHADE_LEFT_ODD0(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowOdd0<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexel_0148ffc0), v); \
    ShadeRow<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows -= kRowPitch; \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)
#define SHADE_ROWS_INTERIOR_AXIS1B(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowCopy<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexel_0148ffc0), v); \
    ShadeRow<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows -= kRowPitch; \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)

template <int kAxis>
static __forceinline void ShadeRowInteriorAxis0(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row0_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row0_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
#define SHADE_ROWS_INTERIOR_AXIS0(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowInteriorAxis0<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = Add(Load(kOneTexel_0148ffc0), v); \
    ShadeRowInteriorAxis0<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    rows -= kRowPitch; \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)
#define SHADE_ROWS_INTERIOR(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRow<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = Add(Load(kOneTexel_0148ffc0), v); \
    ShadeRow<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    rows -= kRowPitch; \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)
#define SHADE_ROWS_INTERIOR_AXIS1A(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRow<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = Add(Load(kOneTexel_0148ffc0), v); \
    ShadeRowLateSlope<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    rows -= kRowPitch; \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)

static __forceinline void Transpose(__m128& r0, __m128& r1, __m128& r2, __m128& r3)
{
    _MM_TRANSPOSE4_PS(r0, r1, r2, r3);
}
static __forceinline void OrderColumns(__m128& r0, __m128& r1, __m128& r2, __m128& r3)
{
    r3 = _mm_shuffle_ps(r3, r3, 0xd8);
    r0 = _mm_shuffle_ps(r0, r0, 0xd8);
    r2 = _mm_shuffle_ps(r2, r2, 0xd8);
    r1 = _mm_shuffle_ps(r1, r1, 0xd8);
}
#define ORDER_COLUMNS_M(h0, h1, h2, h3) \
    h0 = _mm_shuffle_ps(h0, h0, 0xd8); \
    h1 = _mm_shuffle_ps(h1, h1, 0xd8); \
    h2 = _mm_shuffle_ps(h2, h2, 0xd8); \
    h3 = _mm_shuffle_ps(h3, h3, 0xd8)
#define PREP_FIRST_INTERIOR(h0, h1, h2, h3) \
    radius1 = _mm_add_ps(Mul(h1, vHeightScale), vHeightBase); \
    radius2 = _mm_add_ps(Mul(h2, vHeightScale), vHeightBase); \
    h0 = _mm_mul_ps(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = Mul(h2, vGradientScale); h3 = _mm_mul_ps(h3, vGradientScale); \
    gradV1 = _mm_sub_ps(h0, h2); \
    gradV2 = _mm_sub_ps(h1, h3); \
    _MM_TRANSPOSE4_PS(h0, h1, h2, h3)
#define PREP_FIRST_INTERIOR_TEMPS(h0, h1, h2, h3) \
    radius1 = _mm_add_ps(Mul(h1, vHeightScale), vHeightBase); \
    radius2 = _mm_add_ps(Mul(h2, vHeightScale), vHeightBase); \
    h0 = _mm_mul_ps(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = Mul(h2, vGradientScale); h3 = _mm_mul_ps(h3, vGradientScale); \
    gradV1 = _mm_sub_ps(h0, h2); \
    gradV2 = _mm_sub_ps(h1, h3); \
    Transpose(h0, h1, h2, h3)

#define PREP_FIRST_RIGHT_AXIS2(h0, h1, h2, h3) \
    radius1 = _mm_add_ps(_mm_mul_ps(h1, vHeightScale), vHeightBase); \
    radius2 = _mm_add_ps(_mm_mul_ps(h2, vHeightScale), vHeightBase); \
    h0 = Mul(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = _mm_mul_ps(h2, vGradientScale); h3 = _mm_mul_ps(h3, vGradientScale); \
    gradV1 = _mm_sub_ps(h0, h2); \
    gradV2 = _mm_sub_ps(h1, h3); \
    _MM_TRANSPOSE4_PS(h0, h1, h2, h3)

#define PREP_QUAD_INTRINSICS(P, h0, h1, h2, h3) \
    __m128 P##Radius1 = _mm_add_ps(_mm_mul_ps(h1, vHeightScale), vHeightBase); \
    __m128 P##Radius2 = _mm_add_ps(_mm_mul_ps(h2, vHeightScale), vHeightBase); \
    h0 = _mm_mul_ps(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = _mm_mul_ps(h2, vGradientScale); h3 = _mm_mul_ps(h3, vGradientScale); \
    __m128 P##GradV1 = _mm_sub_ps(h0, h2); \
    __m128 P##GradV2 = _mm_sub_ps(h1, h3); \
    _MM_TRANSPOSE4_PS(h0, h1, h2, h3)
#define PREP_QUAD(P, h0, h1, h2, h3) \
    __m128 P##Radius1 = _mm_add_ps(Mul(h1, vHeightScale), vHeightBase); \
    __m128 P##Radius2 = _mm_add_ps(Mul(h2, vHeightScale), vHeightBase); \
    h0 = _mm_mul_ps(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = _mm_mul_ps(h2, vGradientScale); h3 = _mm_mul_ps(h3, vGradientScale); \
    __m128 P##GradV1 = _mm_sub_ps(h0, h2); \
    __m128 P##GradV2 = _mm_sub_ps(h1, h3); \
    Transpose(h0, h1, h2, h3)
static __forceinline __m128 MultiplyAdd(const __m128& a, const __m128& b, const __m128& c)
{
    return _mm_add_ps(_mm_mul_ps(a, b), c);
}
static __forceinline __m128 ScaleAndBias(const __m128& value, const __m128& scale, const __m128& bias)
{
    return MultiplyAdd(value, scale, bias);
}
static __forceinline __m128 HeightToRadius(const __m128& base, const __m128& scale, const __m128& height)
{
    return ScaleAndBias(height, scale, base);
}
#define PREP_QUAD_RIGHT_AXIS2(P, h0, h1, h2, h3) \
    __m128 P##Radius1 = HeightToRadius(vHeightBase, vHeightScale, h1); \
    __m128 P##Radius2 = HeightToRadius(vHeightBase, vHeightScale, h2); \
    h0 = _mm_mul_ps(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = _mm_mul_ps(h2, vGradientScale); h3 = Mul(h3, vGradientScale); \
    __m128 P##GradV1 = Sub(h0, h2); \
    __m128 P##GradV2 = _mm_sub_ps(h1, h3); \
    Transpose(h0, h1, h2, h3)
#define PREP_QUAD_CALLS(P, h0, h1, h2, h3) \
    __m128 P##Radius1 = _mm_add_ps(Mul(h1, vHeightScale), vHeightBase); \
    __m128 P##Radius2 = _mm_add_ps(Mul(h2, vHeightScale), vHeightBase); \
    h0 = _mm_mul_ps(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = _mm_mul_ps(h2, vGradientScale); h3 = _mm_mul_ps(h3, vGradientScale); \
    __m128 P##GradV1 = _mm_sub_ps(h0, h2); \
    __m128 P##GradV2 = _mm_sub_ps(h1, h3); \
    _MM_TRANSPOSE4_PS(h0, h1, h2, h3)
#define LEFT_FIRST_QUAD(P, h0, h1, h2, h3) \
    __m128 P##Radius1 = _mm_add_ps(_mm_mul_ps(h1, vHeightScale), vHeightBase); \
    __m128 P##Radius2 = _mm_add_ps(_mm_mul_ps(h2, vHeightScale), vHeightBase); \
    h0 = _mm_mul_ps(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = _mm_mul_ps(h2, vGradientScale); h3 = _mm_mul_ps(h3, vGradientScale); \
    __m128 gradV1 = _mm_sub_ps(h0, h2); \
    __m128 gradV2 = _mm_sub_ps(h1, h3); \
    _MM_TRANSPOSE4_PS(h0, h1, h2, h3)
#define LEFT_FIRST_QUAD_AXIS1(P, h0, h1, h2, h3) \
    __m128 P##Radius1 = _mm_add_ps(_mm_mul_ps(h1, vHeightScale), vHeightBase); \
    __m128 P##Radius2 = _mm_add_ps(_mm_mul_ps(h2, vHeightScale), vHeightBase); \
    h0 = _mm_mul_ps(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = _mm_mul_ps(h2, vGradientScale); h3 = _mm_mul_ps(h3, vGradientScale); \
    __m128 gradV1 = _mm_sub_ps(h0, h2); \
    __m128 gradV2 = _mm_sub_ps(h1, h3); \
    Transpose(h0, h1, h2, h3)
#define PREP_TAIL_QUAD(P, h0, h1, h2, h3) \
    __m128 P##Radius1 = _mm_add_ps(_mm_mul_ps(h1, vHeightScale), vHeightBase); \
    __m128 P##Radius2 = _mm_add_ps(_mm_mul_ps(h2, vHeightScale), vHeightBase); \
    h0 = Mul(h0, vGradientScale); h1 = Mul(h1, vGradientScale); h2 = Mul(h2, vGradientScale); h3 = Mul(h3, vGradientScale); \
    __m128 P##GradV1 = _mm_sub_ps(h0, h2); \
    __m128 P##GradV2 = _mm_sub_ps(h1, h3); \
    Transpose(h0, h1, h2, h3)

#define SHADE_LEFT_ROW_SPLIT(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    { \
        __m128 d0 = _mm_sub_ps(prev, col1); \
        __m128 d1 = _mm_sub_ps(col0, col2); \
        __m128 d2 = _mm_sub_ps(col1, col3); \
        __m128 d3 = _mm_sub_ps(col2, h0); \
        prev = col3; \
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3); \
        SHADE_LEFT_ODD0(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    } \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    firstRadius1 = N##Radius1; \
    firstRadius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2
#define SHADE_LEFT_A(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    { \
        firstD0 = _mm_sub_ps(prev, col1); \
        __m128 d1 = _mm_sub_ps(col0, col2); \
        __m128 d2 = _mm_sub_ps(col1, col3); \
        firstD3 = _mm_sub_ps(col2, h0); \
        prev = col3; \
        _MM_TRANSPOSE4_PS(firstD0, d1, d2, firstD3); \
        SHADE_ROWS(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    } \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    firstRadius1 = N##Radius1; \
    firstRadius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2
#define SHADE_LEFT_B(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    { \
        __m128 d0 = _mm_sub_ps(prev, col1); \
        __m128 diff1 = _mm_sub_ps(col0, col2); \
        firstD0 = diff1; \
        __m128 diff2 = _mm_sub_ps(col1, col3); \
        firstD3 = diff2; \
        __m128 d3 = _mm_sub_ps(col2, h0); \
        prev = col3; \
        _MM_TRANSPOSE4_PS(d0, firstD0, firstD3, d3); \
        SHADE_ROWS(dstRows, byteOffset, radius1, radius2, firstD0, firstD3, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    } \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    firstRadius1 = N##Radius1; \
    firstRadius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2

#define SHADE_ROWS_AXIS2(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowArm0<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexelR2_0148ffc0), v); \
    ShadeRowArm0<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows -= kRowPitch; \
    v = _mm_sub_ps(v, Load(kOneTexelR2_0148ffc0)); \
    u = _mm_add_ps(Load(kFourTexelsR2_0148ffd0), u)
#define SHADE_NEXT_INLINE(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    { \
        __m128 d0 = _mm_sub_ps(prev, col1); \
        __m128 d1 = _mm_sub_ps(col0, col2); \
        __m128 d2 = _mm_sub_ps(col1, col3); \
        __m128 d3 = _mm_sub_ps(col2, h0); \
        prev = col3; \
        Transpose(d0, d1, d2, d3); \
        SHADE_ROWS_AXIS2(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    } \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2

#define SHADE_NEXT_INTERIOR_AXIS0(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    { \
        freeD0 = _mm_sub_ps(prev, col1); \
        __m128 d1 = _mm_sub_ps(col0, col2); \
        __m128 d2 = _mm_sub_ps(col1, col3); \
        freeD3 = _mm_sub_ps(col2, h0); \
        prev = col3; \
        Transpose(freeD0, d1, d2, freeD3); \
        SHADE_ROWS_INTERIOR_AXIS0(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    } \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2
#define SHADE_NEXT_INTERIOR(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    { \
        __m128 d0 = _mm_sub_ps(prev, col1); \
        __m128 d1 = _mm_sub_ps(col0, col2); \
        __m128 d2 = _mm_sub_ps(col1, col3); \
        __m128 d3 = _mm_sub_ps(col2, h0); \
        prev = col3; \
        Transpose(d0, d1, d2, d3); \
        SHADE_ROWS_INTERIOR(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    } \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2
#define SHADE_NEXT_INTERIOR_AXIS1(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    { \
        __m128 d0 = _mm_sub_ps(prev, col1); \
        __m128 d1 = _mm_sub_ps(col0, col2); \
        __m128 d2 = _mm_sub_ps(col1, col3); \
        __m128 d3 = _mm_sub_ps(col2, h0); \
        prev = col3; \
        Transpose(d0, d1, d2, d3); \
        SHADE_ROWS_INTERIOR_AXIS1A(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    } \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2

#define SHADE_NEXT(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    ShadeQuad<kAxis>(dstRows, byteOffset, radius1, radius2, prev, col0, col1, col2, col3, h0, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2
#define SHADE_NEXT_AXIS1(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    ShadeQuadInteriorAxis1<kAxis>(dstRows, byteOffset, radius1, radius2, prev, col0, col1, col2, col3, h0, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2

static const NmFloat4 kFourTexelsQuad1_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
static const NmFloat4 kOneTexelQuad1_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
template <int kAxis>
static __forceinline void ShadeQuad(uint32_t*& dstRows, unsigned int byteOffset, const __m128& radius1, const __m128& radius2, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        __m128 d2 = _mm_sub_ps(col1, col3);
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
        ShadeRow<kAxis>(dstRows, (byteOffset), radius1, d1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
        dstRows += kRowPitch;
        v = _mm_add_ps(Load(kOneTexelQuad1_0148ffc0), v);
        ShadeRow<kAxis>(dstRows, (byteOffset), radius2, d2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
        dstRows -= kRowPitch;
        v = _mm_sub_ps(v, Load(kOneTexelQuad1_0148ffc0));
        u = _mm_add_ps(Load(kFourTexelsQuad1_0148ffd0), u);
}
template <int kAxis>
static __forceinline void ShadeQuadArm(uint32_t*& dstRows, unsigned int byteOffset, const __m128& radius1, const __m128& radius2, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        __m128 d2 = _mm_sub_ps(col1, col3);
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
        ShadeRowArm1<kAxis>(dstRows, (byteOffset), radius1, d1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
        dstRows += kRowPitch;
        v = _mm_add_ps(Load(kOneTexelQuad1_0148ffc0), v);
        ShadeRowArm1<kAxis>(dstRows, (byteOffset), radius2, d2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
        dstRows -= kRowPitch;
        v = _mm_sub_ps(v, Load(kOneTexelQuad1_0148ffc0));
        u = _mm_add_ps(Load(kFourTexelsQuad1_0148ffd0), u);
}
#define SHADE_NEXT_ARM(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    ShadeQuadArm<kAxis>(dstRows, byteOffset, radius1, radius2, prev, col0, col1, col2, col3, h0, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2
template <int kAxis>
static __forceinline void ShadeRowRightAxis0(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row1_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row1_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
#define SHADE_ROWS_AXIS0(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowRightAxis0<0>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexel_0148ffc0), v); \
    ShadeRow<0>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    rows -= kRowPitch; \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)
template <>
static __forceinline void ShadeQuad<0>(uint32_t*& dstRows, unsigned int byteOffset, const __m128& radius1, const __m128& radius2, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        __m128 d2 = _mm_sub_ps(col1, col3);
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
        SHADE_ROWS_AXIS0(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
}
template <int kAxis>
static __forceinline void ShadeQuadInteriorAxis1(uint32_t*& dstRows, unsigned int byteOffset, const __m128& radius1, const __m128& radius2, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
    static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        __m128 d2 = _mm_sub_ps(col1, col3);
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
        SHADE_ROWS_INTERIOR_AXIS1B(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
}

static __forceinline void LoadBlockRows(const uint16_t* src, int block, __m128& h0lo, __m128& h0hi, __m128& h1lo, __m128& h1hi, __m128& h2lo, __m128& h2hi, __m128& h3lo, __m128& h3hi)
{
    __m128 e0 = HeightsToFloat(EVEN_HEIGHTS(src, (block + 1)));
    __m128 o0 = HeightsToFloat(ODD_HEIGHTS(src, (block + 1)));
    __m128 e1 = HeightsToFloat(EVEN_HEIGHTS(src, (block + 1) + 64));
    __m128 o1 = HeightsToFloat(ODD_HEIGHTS(src, (block + 1) + 64));
    __m128 e2 = HeightsToFloat(EVEN_HEIGHTS(src, (block + 1) + 128));
    __m128 o2 = HeightsToFloat(ODD_HEIGHTS(src, (block + 1) + 128));
    __m128 e3 = HeightsToFloat(EVEN_HEIGHTS(src, (block + 1) + 192));
    __m128 o3 = HeightsToFloat(ODD_HEIGHTS(src, (block + 1) + 192));
    h0lo = _mm_shuffle_ps(e0, o0, 0x44);
    h1lo = _mm_shuffle_ps(e1, o1, 0x44);
    h2lo = _mm_shuffle_ps(e2, o2, 0x44);
    h3lo = _mm_shuffle_ps(e3, o3, 0x44);
    h0hi = _mm_shuffle_ps(e0, o0, 0xee);
    h1hi = _mm_shuffle_ps(e1, o1, 0xee);
    h2hi = _mm_shuffle_ps(e2, o2, 0xee);
    h3hi = _mm_shuffle_ps(e3, o3, 0xee);
}
static __forceinline void LoadBlock(const uint16_t* src, int block, __m128& h0lo, __m128& h0hi, __m128& h1lo, __m128& h1hi, __m128& h2lo, __m128& h2hi, __m128& h3lo, __m128& h3hi, const __m128& vHeightScale, const __m128& vHeightBase, const __m128& vGradientScale)
{
    LoadBlockRows(src, block, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
    ORDER_COLUMNS_M(h0lo, h1lo, h2lo, h3lo);
    PREP_TAIL_QUAD(n, h0lo, h1lo, h2lo, h3lo);
    OrderColumns(h0hi, h1hi, h2hi, h3hi);
    PREP_TAIL_QUAD(b, h0hi, h1hi, h2hi, h3hi);
}

template <int kAxis>
static __forceinline void ShadeRowLeftInline(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(_mm_mul_ps(dU, u), _mm_mul_ps(dV, v)));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row0_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row0_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeRowLeftNamed(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 scaledRadius = _mm_mul_ps(invLen, radius);
    __m128 invRadius = _mm_rcp_ps(scaledRadius);
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 uPart = _mm_mul_ps(invLen, u);
    __m128 nU = _mm_add_ps(uPart, dU);
    __m128 vPart = _mm_mul_ps(invLen, v);
    __m128 nV = _mm_add_ps(vPart, dV);
    __m128 gradU2 = _mm_mul_ps(gradU, gradU);
    __m128 gradV2 = _mm_mul_ps(gradV, gradV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(gradU2, gradV2)), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 nU2 = _mm_mul_ps(nU, nU);
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(nU2, _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row0_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row0_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
#define SHADE_ROWS_LEFT_AXIS0A(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowLeftInline<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexel_0148ffc0), v); \
    ShadeRowLeftInline<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    rows -= kRowPitch; \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)
#define SHADE_LEFT_AXIS0A(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    { \
        __m128 d0 = _mm_sub_ps(prev, col1); \
        __m128 d1 = _mm_sub_ps(col0, col2); \
        __m128 d2 = _mm_sub_ps(col1, col3); \
        __m128 d3 = _mm_sub_ps(col2, h0); \
        prev = col3; \
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3); \
        SHADE_ROWS_LEFT_AXIS0A(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    } \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    firstRadius1 = N##Radius1; \
    firstRadius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2
#define SHADE_ROWS_LEFT_AXIS0B(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowLeftInline<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexel_0148ffc0), v); \
    ShadeRowLeftNamed<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    rows -= kRowPitch; \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)
#define SHADE_LEFT_AXIS0B(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    { \
        __m128 d0 = _mm_sub_ps(prev, col1); \
        __m128 d1 = _mm_sub_ps(col0, col2); \
        __m128 d2 = _mm_sub_ps(col1, col3); \
        __m128 d3 = _mm_sub_ps(col2, h0); \
        prev = col3; \
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3); \
        SHADE_ROWS_LEFT_AXIS0B(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    } \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    firstRadius1 = N##Radius1; \
    firstRadius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2
#undef PREP_XB
#define PREP_XB(P, h0, h1, h2, h3) \
    __m128 P##Radius1 = _mm_add_ps(_mm_mul_ps(h1, vHeightScale), vHeightBase); \
    __m128 P##Radius2 = _mm_add_ps(_mm_mul_ps(h2, vHeightScale), vHeightBase); \
    h0 = _mm_mul_ps(h0, vGradientScale); h1 = _mm_mul_ps(h1, vGradientScale); h2 = _mm_mul_ps(h2, vGradientScale); h3 = _mm_mul_ps(h3, vGradientScale); \
    __m128 P##GradV1 = _mm_sub_ps(h0, h2); \
    __m128 P##GradV2 = _mm_sub_ps(h1, h3); \
    Transpose(h0, h1, h2, h3)
template <int kAxis>
static __forceinline void NormalMapLeft(uint32_t* dst, const uint16_t* src, int firstBlock, int endBlock, int y0,
                                        int lastPair, float base, float halfRange, float slopeScale,
                                        float channelB, float channelG, float channelR)
{
    static const float kHeightUnit_01435840 = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
    static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
    static const NmFloat4 kTwoTexels_0148ffb0  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };
    static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
    static const NmFloat4 kTexelRamp_01490010  = { 0.0f, 1.0f / 256, 2.0f / 256, 3.0f / 256 };
    halfRange = halfRange * 0.5f;
    float heightScale = kHeightUnit_01435840 * halfRange;
    base = base - halfRange;
    slopeScale = 2.0f / (halfRange * slopeScale);
    __m128 vSlopeScale = _mm_load1_ps(&slopeScale);
    __m128 vScaleB = _mm_mul_ps(_mm_set1_ps(channelB), Load(kHalf));
    __m128 vScaleG = _mm_mul_ps(_mm_set1_ps(channelG), Load(kHalf));
    firstBlock = firstBlock / 8;
    __m128 vScaleR = _mm_mul_ps(_mm_set1_ps(channelR), Load(kHalf));
    endBlock = (endBlock + 7) / 8;
    uint32_t* dstRows = dst + y0 * kRowPitch;
    --y0;
    src += y0 * kRowPitch;
    float u0 = FaceCoord(firstBlock * 8);
    float gradientScale = heightScale * 256.0f;
    __m128 vGradientScale = _mm_load1_ps(&gradientScale);
    __m128 vHeightScale = _mm_load1_ps(&heightScale);
    __m128 vHeightBase = _mm_load1_ps(&base);
    __m128 u = _mm_setzero_ps();
    float v0 = FaceCoord(y0);
    lastPair = (lastPair - 1) / 2;
    __m128 v = _mm_load1_ps(&v0);

    for (int pair = y0 / 2; pair <= lastPair; ++pair)
    {
        __m128 h0lo, h1lo, h2lo, h3lo, h0hi, h1hi, h2hi, h3hi;
        LOAD_ROWS(src, firstBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        ORDER_COLUMNS_M(h0hi, h1hi, h2hi, h3hi);
        __m128 prev = _mm_setzero_ps();
        __m128 col0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8); __m128 col1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8); __m128 col2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8); __m128 col3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
        LEFT_FIRST_QUAD(first, col0, col1, col2, col3);
        u = _mm_add_ps(_mm_load1_ps(&u0), Load(kTexelRamp_01490010));
        for (int block = firstBlock; block < endBlock; ++block)
        {
            __m128 left0 = h0hi, left1 = h1hi, left2 = h2hi, left3 = h3hi;
            PREP_XB(b, left0, left1, left2, left3);
            SHADE_LEFT_AXIS0A(block * 8 * sizeof(uint32_t), firstRadius1, firstRadius2, b, left0, left1, left2, left3);
            LoadBlockRows(src, block, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            ORDER_COLUMNS_M(h0hi, h1hi, h2hi, h3hi);
            left0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8); left1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8); left2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8); left3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
            PREP_QUAD_INTRINSICS(n, left0, left1, left2, left3);
            SHADE_LEFT_AXIS0B(block * 8 * sizeof(uint32_t) + sizeof(__m128), firstRadius1, firstRadius2, n, left0, left1, left2, left3);
        }
        dstRows += 2 * kRowPitch;
        v = _mm_add_ps(Load(kTwoTexels_0148ffb0), v);
        src += 2 * kRowPitch;
    }
}

template <int kAxis>
static __forceinline void NormalMapLeftAlt(uint32_t* dstRows, const uint16_t* src, int firstBlock, int endBlock, int y0,
                                        int lastPair, float base, float halfRange, float slopeScale,
                                        float channelB, float channelG, float channelR)
{
    static const float kHeightUnit_01435840 = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
    static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
    static const NmFloat4 kTwoTexels_0148ffb0  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };
    static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
    static const NmFloat4 kTexelRamp_01490010  = { 0.0f, 1.0f / 256, 2.0f / 256, 3.0f / 256 };
    halfRange = halfRange * 0.5f;
    float heightScale = kHeightUnit_01435840 * halfRange;
    base = base - halfRange;
    slopeScale = 2.0f / (halfRange * slopeScale);
    __m128 vSlopeScale = _mm_load1_ps(&slopeScale);
    __m128 vScaleB = _mm_mul_ps(_mm_set1_ps(channelB), Load(kHalf));
    __m128 vScaleG = _mm_mul_ps(_mm_set1_ps(channelG), Load(kHalf));
    firstBlock = firstBlock / 8;
    __m128 vScaleR = _mm_mul_ps(_mm_set1_ps(channelR), Load(kHalf));
    endBlock = (endBlock + 7) / 8;
    dstRows += y0 * kRowPitch;
    --y0;
    src += y0 * kRowPitch;
    float u0 = FaceCoord(firstBlock * 8);
    float gradientScale = heightScale * 256.0f;
    __m128 vGradientScale = _mm_load1_ps(&gradientScale);
    __m128 vHeightScale = _mm_load1_ps(&heightScale);
    __m128 vHeightBase = _mm_load1_ps(&base);
    __m128 u = _mm_setzero_ps();
    float v0 = FaceCoord(y0);
    lastPair = (lastPair - 1) / 2;
    __m128 v = _mm_load1_ps(&v0);

    for (int pair = y0 / 2; pair <= lastPair; ++pair)
    {
        __m128 h0lo, h1lo, h2lo, h3lo, h0hi, h1hi, h2hi, h3hi;
        LOAD_ROWS(src, firstBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        ORDER_COLUMNS_M(h0hi, h1hi, h2hi, h3hi);
        __m128 prev = _mm_setzero_ps();
        OrderColumns(h0lo, h1lo, h2lo, h3lo);
        __m128 col0 = h0lo, col1 = h1lo, col2 = h2lo, col3 = h3lo;
        LEFT_FIRST_QUAD_AXIS1(first, col0, col1, col2, col3);
        u = _mm_add_ps(_mm_load1_ps(&u0), Load(kTexelRamp_01490010));
        for (int block = firstBlock; block < endBlock; ++block)
        {
            __m128 left0 = h0hi, left1 = h1hi, left2 = h2hi, left3 = h3hi;
            PREP_QUAD(b, left0, left1, left2, left3);
            __m128 firstD0, firstD3;
            SHADE_LEFT_A(block * 8 * sizeof(uint32_t), firstRadius1, firstRadius2, b, left0, left1, left2, left3);
            LoadBlockRows(src, block, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            ORDER_COLUMNS_M(h0hi, h1hi, h2hi, h3hi);
            left0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8); left1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8); left2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8); left3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
            PREP_QUAD_CALLS(n, left0, left1, left2, left3);
            SHADE_LEFT_B(block * 8 * sizeof(uint32_t) + sizeof(__m128), firstRadius1, firstRadius2, n, left0, left1, left2, left3);
        }
        dstRows += 2 * kRowPitch;
        v = _mm_add_ps(Load(kTwoTexels_0148ffb0), v);
        src += 2 * kRowPitch;
    }
}

static const NmFloat4 kTexelRampEdge_01490010  = { 0.0f, 1.0f / 256, 2.0f / 256, 3.0f / 256 };
template <int kAxis>
static __forceinline void NormalMapLeftAlt2(uint32_t* dst, const uint16_t* src, int firstBlock, int endBlock, int y0,
                                        int lastPair, float base, float halfRange, float slopeScale,
                                        float channelB, float channelG, float channelR)
{
    static const float kHeightUnit_01435840 = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
    static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
    static const NmFloat4 kTwoTexels_0148ffb0  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };
    static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
    halfRange = halfRange * 0.5f;
    float heightScale = kHeightUnit_01435840 * halfRange;
    base = base - halfRange;
    slopeScale = 2.0f / (halfRange * slopeScale);
    __m128 vSlopeScale = _mm_load1_ps(&slopeScale);
    __m128 vScaleB = _mm_mul_ps(_mm_set1_ps(channelB), Load(kHalf));
    __m128 vScaleG = _mm_mul_ps(_mm_set1_ps(channelG), Load(kHalf));
    firstBlock = firstBlock / 8;
    __m128 vScaleR = _mm_mul_ps(_mm_set1_ps(channelR), Load(kHalf));
    endBlock = (endBlock + 7) / 8;
    uint32_t* dstRows = dst + y0 * kRowPitch;
    --y0;
    src += y0 * kRowPitch;
    float u0 = FaceCoord(firstBlock * 8);
    float gradientScale = heightScale * 256.0f;
    __m128 vGradientScale = _mm_load1_ps(&gradientScale);
    __m128 vHeightScale = _mm_load1_ps(&heightScale);
    __m128 vHeightBase = _mm_load1_ps(&base);
    __m128 u = _mm_setzero_ps();
    float v0 = FaceCoord(y0);
    lastPair = (lastPair - 1) / 2;
    __m128 v = _mm_load1_ps(&v0);

    for (int pair = y0 / 2; pair <= lastPair; ++pair)
    {
        __m128 h0lo, h1lo, h2lo, h3lo, h0hi, h1hi, h2hi, h3hi;
        LOAD_ROWS(src, firstBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        ORDER_COLUMNS_M(h0hi, h1hi, h2hi, h3hi);
        __m128 prev = _mm_setzero_ps();
        __m128 col0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8); __m128 col1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8); __m128 col2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8); __m128 col3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
        LEFT_FIRST_QUAD(first, col0, col1, col2, col3);
        u = _mm_add_ps(_mm_load1_ps(&u0), Load(kTexelRampEdge_01490010));
        for (int block = firstBlock; block < endBlock; ++block)
        {
            __m128 left0 = h0hi, left1 = h1hi, left2 = h2hi, left3 = h3hi;
            PREP_QUAD(b, left0, left1, left2, left3);
            SHADE_LEFT_ROW_SPLIT(block * 8 * sizeof(uint32_t), firstRadius1, firstRadius2, b, left0, left1, left2, left3);
            LoadBlockRows(src, block, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            OrderColumns(h2hi, h3hi, h0hi, h1hi);
            left0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8); left1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8); left2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8); left3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
            PREP_QUAD(n, left0, left1, left2, left3);
            SHADE_LEFT_ROW_SPLIT(block * 8 * sizeof(uint32_t) + sizeof(__m128), firstRadius1, firstRadius2, n, left0, left1, left2, left3);
        }
        dstRows += 2 * kRowPitch;
        v = _mm_add_ps(Load(kTwoTexels_0148ffb0), v);
        src += 2 * kRowPitch;
    }
}

template <int kAxis>
static __forceinline void ShadeQuadInner(uint32_t*& dstRows, unsigned int byteOffset, const __m128& radius1, const __m128& radius2, __m128& freeD0, __m128& freeD3, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, __m128 vScaleR)
{
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        freeD0 = d1;
        __m128 d2 = _mm_sub_ps(col1, col3);
        freeD3 = d2;
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, freeD0, freeD3, d3);
        SHADE_ROWS(dstRows, byteOffset, radius1, radius2, freeD0, freeD3, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
}
#define SHADE_NEXT_AXIS0(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    ShadeQuadInner<kAxis>(dstRows, byteOffset, radius1, radius2, freeD0, freeD3, prev, col0, col1, col2, col3, h0, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2
template <int kAxis>
static __forceinline void NormalMapInterior(uint32_t* dst, const uint16_t* src, int x0, int x1, int y0,
                                            int y1, float radius, float halfRange, float slopeScale,
                                            float channelB, float channelG, float channelR)
{
    static const float kHeightUnit_01435840 = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
    static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
    static const NmFloat4 kTwoTexels_0148ffb0  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };
    static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
    halfRange = halfRange * 0.5f;
    float heightScale = halfRange * kHeightUnit_01435840;
    float gradientScale = heightScale * 256.0f;
    float base = radius - halfRange;
    slopeScale = 2.0f / (halfRange * slopeScale);
    __m128 vGradientScale = SplatRef(gradientScale);
    __m128 vHeightScale = Splat(heightScale);
    int firstBlock = (x0 - 4) / 8;
    int endBlock = (x1 + 7) / 8;
    __m128 vSlopeScale = _mm_load1_ps(&slopeScale);
    __m128 vScaleB = _mm_mul_ps(_mm_set1_ps(channelB), Load(kHalf));
    __m128 vScaleG = _mm_mul_ps(Splat(channelG), Load(kHalf));
    __m128 vScaleR = _mm_mul_ps(_mm_set1_ps(channelR), Load(kHalf));
    uint32_t* dstRows = dst + y0 * kRowPitch + 4;
    --y0;
    __m128 vHeightBase = SplatRef(base);
    src += y0 * kRowPitch;
    __m128 u = _mm_setzero_ps();
    float u0 = FaceCoord(firstBlock * 8 + 4);
    float v0 = FaceCoord(y0);
    int lastPair = (y1 - 1) / 2;
    __m128 v = _mm_load1_ps(&v0);

    for (int pair = y0 / 2; pair < lastPair; ++pair)
    {
        __m128 h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi;
        LOAD_ROWS_INTERIOR(src, firstBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        ORDER_COLUMNS_M(h0lo, h1lo, h2lo, h3lo);
        _MM_TRANSPOSE4_PS(h0lo, h1lo, h2lo, h3lo);
        __m128 radius1, radius2, gradV1, gradV2, col0, col1, col2, col3;
        __m128 prev = _mm_mul_ps(h3lo, vGradientScale);
        col0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
        col1 = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
        col2 = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
        col3 = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
        PREP_FIRST_INTERIOR_TEMPS(col0, col1, col2, col3);
        u = _mm_add_ps(_mm_load1_ps(&u0), Load(kTexelRamp_01490010));
        for (int block = firstBlock; block < endBlock; ++block)
        {
            LOAD_ROWS_INTERIOR(src, block + 1, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            __m128 ordered0;
            ordered0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8);
            h1lo = _mm_shuffle_ps(h1lo, h1lo, 0xd8);
            h2lo = _mm_shuffle_ps(h2lo, h2lo, 0xd8);
            h3lo = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
            PREP_QUAD_INTRINSICS(n, ordered0, h1lo, h2lo, h3lo);
            __m128 freeD0, freeD3;
            SHADE_NEXT_INTERIOR_AXIS0(block * 8 * sizeof(uint32_t), radius1, radius2, n, ordered0, h1lo, h2lo, h3lo);
            ordered0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
            h1lo = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
            h2lo = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
            h3lo = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
            PREP_QUAD_INTRINSICS(b, ordered0, h1lo, h2lo, h3lo);
            SHADE_NEXT_AXIS0(block * 8 * sizeof(uint32_t) + sizeof(__m128), radius1, radius2, b, ordered0, h1lo, h2lo, h3lo);
        }
        dstRows += 2 * kRowPitch;
        v = _mm_add_ps(Load(kTwoTexels_0148ffb0), v);
        src += 2 * kRowPitch;
    }
}

template <int kAxis>
static __forceinline void NormalMapInteriorAlt(uint32_t* dst, const uint16_t* src, int x0, int x1, int y0,
                                            int y1, float radius, float halfRange, float slopeScale,
                                            float channelB, float channelG, float channelR)
{
    static const float kHeightUnit_01435840 = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
    static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
    static const NmFloat4 kTwoTexels_0148ffb0  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };
    static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
    halfRange = halfRange * 0.5f;
    float heightScale = halfRange * kHeightUnit_01435840;
    float gradientScale = heightScale * 256.0f;
    float base = radius - halfRange;
    slopeScale = 2.0f / (halfRange * slopeScale);
    __m128 vGradientScale = SplatRef(gradientScale);
    __m128 vHeightScale = Splat(heightScale);
    __m128 vScaleB = _mm_mul_ps(_mm_set1_ps(channelB), Load(kHalf));
    int firstBlock = (x0 - 4) / 8;
    __m128 vSlopeScale = _mm_load1_ps(&slopeScale);
    int endBlock = (x1 + 7) / 8;
    __m128 vScaleG = _mm_mul_ps(Splat(channelG), Load(kHalf));
    __m128 vScaleR = _mm_mul_ps(_mm_set1_ps(channelR), Load(kHalf));
    uint32_t* dstRows = dst + y0 * kRowPitch + 4;
    --y0;
    __m128 vHeightBase = SplatRef(base);
    src += y0 * kRowPitch;
    __m128 u = _mm_setzero_ps();
    float u0 = FaceCoord(firstBlock * 8 + 4);
    float v0 = FaceCoord(y0);
    int lastPair = (y1 - 1) / 2;
    __m128 v = _mm_load1_ps(&v0);

    for (int pair = y0 / 2; pair < lastPair; ++pair)
    {
        __m128 h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi;
        LOAD_ROWS_INTERIOR(src, firstBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        ORDER_COLUMNS_M(h0lo, h1lo, h2lo, h3lo);
        _MM_TRANSPOSE4_PS(h0lo, h1lo, h2lo, h3lo);
        __m128 radius1, radius2, gradV1, gradV2, col0, col1, col2, col3;
        __m128 prev = _mm_mul_ps(h3lo, vGradientScale);
        col0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
        col1 = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
        col2 = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
        col3 = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
        PREP_FIRST_INTERIOR(col0, col1, col2, col3);
        u = _mm_add_ps(_mm_load1_ps(&u0), Load(kTexelRamp_01490010));
        for (int block = firstBlock; block < endBlock; ++block)
        {
            LOAD_ROWS_INTERIOR(src, block + 1, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            __m128 ordered0;
            h3lo = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
            ordered0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8);
            h1lo = _mm_shuffle_ps(h1lo, h1lo, 0xd8);
            h2lo = _mm_shuffle_ps(h2lo, h2lo, 0xd8);
            PREP_QUAD_INTRINSICS(n, ordered0, h1lo, h2lo, h3lo);
            SHADE_NEXT_INTERIOR_AXIS1(block * 8 * sizeof(uint32_t), radius1, radius2, n, ordered0, h1lo, h2lo, h3lo);
            ordered0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
            h1lo = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
            h2lo = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
            h3lo = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
            PREP_QUAD_INTRINSICS(b, ordered0, h1lo, h2lo, h3lo);
            SHADE_NEXT_AXIS1(block * 8 * sizeof(uint32_t) + sizeof(__m128), radius1, radius2, b, ordered0, h1lo, h2lo, h3lo);
        }
        dstRows += 2 * kRowPitch;
        v = _mm_add_ps(Load(kTwoTexels_0148ffb0), v);
        src += 2 * kRowPitch;
    }
}

template <int kAxis>
static __forceinline void NormalMapInteriorAlt2(uint32_t* dst, const uint16_t* src, int firstBlock, int x1, int y0,
                                            int lastPair, float radius, float halfRange, float slopeScale,
                                            float channelB, float channelG, float channelR)
{
    static const float kHeightUnit_01435840 = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
    static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
    static const NmFloat4 kTwoTexels_0148ffb0  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };
    static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
    halfRange = halfRange * 0.5f;
    float heightScale = halfRange * kHeightUnit_01435840;
    float gradientScale = heightScale * 256.0f;
    float base = radius - halfRange;
    slopeScale = 2.0f / (halfRange * slopeScale);
    __m128 vGradientScale = SplatRef(gradientScale);
    __m128 vHeightScale = Splat(heightScale);
    firstBlock = (firstBlock - 4) / 8;
    int endBlock = (x1 + 7) / 8;
    __m128 vSlopeScale = _mm_load1_ps(&slopeScale);
    __m128 vScaleB = _mm_mul_ps(_mm_set1_ps(channelB), Load(kHalf));
    __m128 vScaleG = _mm_mul_ps(Splat(channelG), Load(kHalf));
    __m128 vScaleR = _mm_mul_ps(_mm_set1_ps(channelR), Load(kHalf));
    uint32_t* dstRows = dst + y0 * kRowPitch + 4;
    --y0;
    __m128 vHeightBase = _mm_load1_ps(&base);
    src += y0 * kRowPitch;
    __m128 u = _mm_setzero_ps();
    float u0 = FaceCoord(firstBlock * 8 + 4);
    float v0 = FaceCoord(y0);
    lastPair = (lastPair - 1) / 2;
    __m128 v = _mm_load1_ps(&v0);

    for (int pair = y0 / 2; pair < lastPair; ++pair)
    {
        __m128 h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi;
        LOAD_ROWS_INTERIOR(src, firstBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        ORDER_COLUMNS_M(h0lo, h1lo, h2lo, h3lo);
        _MM_TRANSPOSE4_PS(h0lo, h1lo, h2lo, h3lo);
        __m128 radius1, radius2, gradV1, gradV2, col0, col1, col2, col3;
        __m128 prev = _mm_mul_ps(h3lo, vGradientScale);
        col0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
        col1 = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
        col2 = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
        col3 = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
        PREP_FIRST_INTERIOR(col0, col1, col2, col3);
        u = _mm_add_ps(_mm_load1_ps(&u0), Load(kTexelRamp_01490010));
        for (int block = firstBlock; block < endBlock; ++block)
        {
            unsigned int offset = block * 8 * sizeof(uint32_t) + sizeof(__m128);
            LOAD_ROWS_INTERIOR(src, block + 1, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            __m128 ordered0;
            ordered0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8);
            h1lo = _mm_shuffle_ps(h1lo, h1lo, 0xd8);
            h2lo = _mm_shuffle_ps(h2lo, h2lo, 0xd8);
            h3lo = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
            PREP_QUAD_INTRINSICS(n, ordered0, h1lo, h2lo, h3lo);
            SHADE_NEXT_INTERIOR(block * 8 * sizeof(uint32_t), radius1, radius2, n, ordered0, h1lo, h2lo, h3lo);
            ordered0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
            h1lo = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
            h2lo = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
            h3lo = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
            PREP_QUAD_INTRINSICS(b, ordered0, h1lo, h2lo, h3lo);
            SHADE_NEXT(offset, radius1, radius2, b, ordered0, h1lo, h2lo, h3lo);
        }
        dstRows += 2 * kRowPitch;
        v = _mm_add_ps(Load(kTwoTexels_0148ffb0), v);
        src += 2 * kRowPitch;
    }
}

template <int kAxis>
static __forceinline void ShadeRowTailAxis1B(uint32_t* rows, int block, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 scaledRadius = _mm_mul_ps(invLen, radius);
    __m128 invRadius = _mm_rcp_ps(scaledRadius);
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(_mm_mul_ps(dU, u), dvV));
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row1_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_Row1_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row1_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_Row1_0148ffe0)));
    unsigned int byteOffset = block * 32;
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeRowTailAxis1A(uint32_t* rows, int block, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 scaledRadius = _mm_mul_ps(invLen, radius);
    __m128 invRadius = _mm_rcp_ps(scaledRadius);
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(_mm_mul_ps(dU, u), dvV));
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row1_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_Row1_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row1_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_Row1_0148ffe0)));
    unsigned int byteOffset = block * 32;
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeQuadTailAxis1(uint32_t*& dstRows, int block, const __m128& radius1, const __m128& radius2, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        __m128 d2 = _mm_sub_ps(col1, col3);
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
        ShadeRowTailAxis1A<kAxis>(dstRows, (block), radius1, d1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
        dstRows += kRowPitch;
        v = _mm_add_ps(Load(kOneTexelQuad1_0148ffc0), v);
        ShadeRowTailAxis1B<kAxis>(dstRows, (block), radius2, d2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
        v = _mm_sub_ps(v, Load(kOneTexelQuad1_0148ffc0));
        dstRows -= kRowPitch;
        u = _mm_add_ps(Load(kFourTexelsQuad1_0148ffd0), u);
}
template <int kAxis>
static __forceinline void NormalMapRight(uint32_t* dst, const uint16_t* srcBase, int firstBlock, int x1, int y0,
                                         int lastPair, float radius, float halfRange, float slopeScale,
                                         float channelB, float channelG, float channelR)
{
    static const float kHeightUnit_01435840 = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
    static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
    static const NmFloat4 kTwoTexels_0148ffb0  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };
    static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
    static const NmFloat4 kTexelRamp_01490010  = { 0.0f, 1.0f / 256, 2.0f / 256, 3.0f / 256 };
    halfRange = halfRange * 0.5f;
    float heightScale = halfRange * kHeightUnit_01435840;
    float base = radius - halfRange;
    slopeScale = 2.0f / (halfRange * slopeScale);
    float gradientScale = heightScale * 256.0f;
    firstBlock = (firstBlock - 4) / 8;
    __m128 vGradientScale = _mm_load1_ps(&gradientScale);
    __m128 vHeightScale = _mm_load1_ps(&heightScale);
    __m128 vHeightBase = _mm_load1_ps(&base);
    int endBlock = (x1 + 7) / 8;
    __m128 vScaleB = _mm_mul_ps(_mm_set1_ps(channelB), Load(kHalf));
    __m128 vScaleG = _mm_mul_ps(_mm_set1_ps(channelG), Load(kHalf));
    __m128 vScaleR = _mm_mul_ps(_mm_set1_ps(channelR), Load(kHalf));
    uint32_t* dstRows = dst + y0 * kRowPitch + 4;
    __m128 vSlopeScale = _mm_load1_ps(&slopeScale);
    --y0;
    __m128 u = _mm_setzero_ps();
    const uint16_t* src = srcBase + y0 * kRowPitch;
    float u0 = FaceCoord(firstBlock * 8 + 4);
    float v0 = FaceCoord(y0);
    lastPair = (lastPair - 1) / 2;
    __m128 v = _mm_load1_ps(&v0);
    int firstPair = y0 / 2;

    for (int pair = firstPair; pair < lastPair; ++pair)
    {
        int lastBlock = endBlock - 1;
        __m128 h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi;
        LOAD_ROWS_INTERIOR(src, firstBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        OrderColumns(h0lo, h1lo, h2lo, h3lo);
        _MM_TRANSPOSE4_PS(h0lo, h1lo, h2lo, h3lo);
        __m128 radius1, radius2, gradV1, gradV2, col0, col1, col2, col3;
        __m128 prev = _mm_mul_ps(h3lo, vGradientScale);
        col0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
        col1 = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
        col2 = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
        col3 = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
        PREP_FIRST_INTERIOR(col0, col1, col2, col3);
        u = _mm_add_ps(SplatRef(u0), Load(kTexelRamp_01490010));
        for (int block = firstBlock; block < lastBlock; ++block)
        {
            LOAD_ROWS_INTERIOR(src, block + 1, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            __m128 left0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8);
            __m128 left1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8);
            __m128 left2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8);
            __m128 left3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
            PREP_QUAD(n, left0, left1, left2, left3);
            SHADE_NEXT_ARM(block * 32, radius1, radius2, n, left0, left1, left2, left3);
            left0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
            left1 = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
            left2 = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
            left3 = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
            PREP_QUAD(b, left0, left1, left2, left3);
            SHADE_NEXT_ARM(block * 8 * sizeof(uint32_t) + sizeof(__m128), radius1, radius2, b, left0, left1, left2, left3);
        }
        LoadBlock(src, lastBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi, vHeightScale, vHeightBase, vGradientScale);
        ShadeQuadTailAxis1<kAxis>(dstRows, lastBlock, radius1, radius2, prev, col0, col1, col2, col3, h0lo, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
        v = _mm_add_ps(Load(kTwoTexels_0148ffb0), v);
        src += 2 * kRowPitch;
        dstRows += 2 * kRowPitch;
    }
}

template <int kAxis>
static __forceinline void ShadeRowOwnMasks(uint32_t* rows, unsigned int byteOffset, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    static const NmMask kByte1Mask_0148ff80   = { 0xff00, 0xff00, 0xff00, 0xff00 };                  // 0x0148ff80
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}

#define SHADE_ROWS_OWN_MASKS(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowOwnMasks<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexel_0148ffc0), v); \
    ShadeRow<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows -= kRowPitch; \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)

template <int kAxis>
static __forceinline void ShadeQuadOwnMasks(uint32_t*& dstRows, unsigned int byteOffset, const __m128& radius1, const __m128& radius2, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        __m128 d2 = _mm_sub_ps(col1, col3);
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
        SHADE_ROWS_OWN_MASKS(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
}

#define SHADE_NEXT_OWN_MASKS(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    ShadeQuadOwnMasks<kAxis>(dstRows, byteOffset, radius1, radius2, prev, col0, col1, col2, col3, h0, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2

template <int kAxis>
static __forceinline void ShadeRowTailAxis0B(uint32_t* rows, int block, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row0_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row0_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    unsigned int byteOffset = block * 32;
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeRowTailAxis0A(uint32_t* rows, int block, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row0_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row0_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_0148ffe0)));
    unsigned int byteOffset = block * 32;
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
    *reinterpret_cast<__m128*>(half + 1) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
#define SHADE_ROWS_TAIL_AXIS0(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowTailAxis0A<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexel_0148ffc0), v); \
    ShadeRowTailAxis0B<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    v = _mm_sub_ps(v, Load(kOneTexel_0148ffc0)); \
    rows -= kRowPitch; \
    u = _mm_add_ps(Load(kFourTexels_0148ffd0), u)
template <int kAxis>
static __forceinline void ShadeQuadTailAxis0(uint32_t*& dstRows, int block, const __m128& radius1, const __m128& radius2, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        __m128 d2 = _mm_sub_ps(col1, col3);
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
        SHADE_ROWS_TAIL_AXIS0(dstRows, block, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
}
template <int kAxis>
static __forceinline void NormalMapRightAlt(uint32_t* dst, const uint16_t* srcBase, int firstBlock, int endBlock, int y0,
                                         int lastPair, float base, float halfRange, float slopeScale,
                                         float channelB, float channelG, float channelR)
{
    static const float kHeightUnit_01435840 = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
    static const NmFloat4 kOneTexel_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
    static const NmFloat4 kTwoTexels_0148ffb0  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };
    static const NmFloat4 kFourTexels_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };
    halfRange = halfRange * 0.5f;
    float heightScale = halfRange * kHeightUnit_01435840;
    base = base - halfRange;
    slopeScale = 2.0f / (halfRange * slopeScale);
    float gradientScale = heightScale * 256.0f;
    firstBlock = (firstBlock - 4) / 8;
    __m128 vGradientScale = _mm_load1_ps(&gradientScale);
    __m128 vHeightScale = _mm_load1_ps(&heightScale);
    __m128 vHeightBase = _mm_load1_ps(&base);
    endBlock = (endBlock + 7) / 8;
    __m128 vScaleB = _mm_mul_ps(_mm_set1_ps(channelB), Load(kHalf));
    __m128 vScaleG = _mm_mul_ps(_mm_set1_ps(channelG), Load(kHalf));
    __m128 vScaleR = _mm_mul_ps(_mm_set1_ps(channelR), Load(kHalf));
    uint32_t* dstRows = dst + y0 * kRowPitch + 4;
    __m128 vSlopeScale = _mm_load1_ps(&slopeScale);
    --y0;
    __m128 u = _mm_setzero_ps();
    const uint16_t* src = srcBase + y0 * kRowPitch;
    float u0 = FaceCoord(firstBlock * 8 + 4);
    float v0 = FaceCoord(y0);
    lastPair = (lastPair - 1) / 2;
    __m128 v = _mm_load1_ps(&v0);
    int firstPair = y0 / 2;

    for (int pair = firstPair; pair < lastPair; ++pair)
    {
        int lastBlock = endBlock - 1;
        __m128 h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi;
        LOAD_ROWS_INTERIOR(src, firstBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        __m128 ordered3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
        __m128 ordered0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8);
        __m128 ordered1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8);
        __m128 ordered2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8);
        _MM_TRANSPOSE4_PS(ordered0, ordered1, ordered2, ordered3);
        __m128 radius1, radius2, gradV1, gradV2, col0, col1, col2, col3;
        __m128 prev = _mm_mul_ps(ordered3, vGradientScale);
        col0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
        col1 = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
        col2 = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
        col3 = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
        PREP_FIRST_INTERIOR(col0, col1, col2, col3);
        u = _mm_add_ps(SplatRef(u0), Load(kTexelRampEdge_01490010));
        for (int block = firstBlock; block < lastBlock; ++block)
        {
            LOAD_ROWS_INTERIOR(src, block + 1, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            __m128 left3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
            __m128 left0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8);
            __m128 left1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8);
            __m128 left2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8);
            PREP_QUAD_CALLS(n, left0, left1, left2, left3);
            SHADE_NEXT(block * 8 * sizeof(uint32_t), radius1, radius2, n, left0, left1, left2, left3);
            left0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
            left1 = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
            left2 = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
            left3 = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
            PREP_QUAD(b, left0, left1, left2, left3);
            SHADE_NEXT_OWN_MASKS(block * 8 * sizeof(uint32_t) + sizeof(__m128), radius1, radius2, b, left0, left1, left2, left3);
        }
        LoadBlock(src, lastBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi, vHeightScale, vHeightBase, vGradientScale);
        ShadeQuadTailAxis0<kAxis>(dstRows, lastBlock, radius1, radius2, prev, col0, col1, col2, col3, h0lo, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
        v = _mm_add_ps(Load(kTwoTexels_0148ffb0), v);
        src += 2 * kRowPitch;
        dstRows += 2 * kRowPitch;
    }
}

static const NmFloat4 kOneTexelR2_0148ffc0   = { 1.0f / 256, 1.0f / 256, 1.0f / 256, 1.0f / 256 };
static const NmFloat4 kFourTexelsR2_0148ffd0 = { 1.0f / 64, 1.0f / 64, 1.0f / 64, 1.0f / 64 };


template <int kAxis>
static __forceinline void ShadeQuadAxis2(uint32_t*& dstRows, unsigned int byteOffset, const __m128& radius1, const __m128& radius2, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        __m128 d2 = _mm_sub_ps(col1, col3);
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
        SHADE_ROWS_AXIS2(dstRows, byteOffset, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
}

#define SHADE_NEXT_AXIS2(byteOffset, radius1, radius2, N, h0, h1, h2, h3) \
    ShadeQuadAxis2<kAxis>(dstRows, byteOffset, radius1, radius2, prev, col0, col1, col2, col3, h0, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    col0 = h0; \
    col1 = h1; \
    col2 = h2; \
    col3 = h3; \
    radius1 = N##Radius1; \
    radius2 = N##Radius2; \
    gradV1 = N##GradV1; \
    gradV2 = N##GradV2

template <int kAxis>
static __forceinline void ShadeRowTailAxis2B(uint32_t* rows, int block, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(Add(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row2_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row2_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    unsigned int byteOffset = block * 32;
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
template <int kAxis>
static __forceinline void ShadeRowTailAxis2A(uint32_t* rows, int block, const __m128& radius, const __m128& gradU, const __m128& gradV,
                                   const __m128& u, const __m128& v, const __m128& vSlopeScale,
                                   const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
    __m128 one = Load(kOne_0148fff0);
    __m128 invLen = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(u, u), _mm_mul_ps(v, v)), Load(kOne_0148fff0)));
    __m128 invRadius = _mm_rcp_ps(_mm_mul_ps(invLen, radius));
    __m128 dU = _mm_mul_ps(invRadius, gradU);
    __m128 dV = _mm_mul_ps(invRadius, gradV);
    __m128 dvV = _mm_mul_ps(dV, v);
    __m128 duU = _mm_mul_ps(dU, u);
    __m128 nU = _mm_add_ps(_mm_mul_ps(invLen, u), dU);
    __m128 nV = _mm_add_ps(_mm_mul_ps(invLen, v), dV);
    __m128 slope = _mm_mul_ps(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(gradU, gradU), _mm_mul_ps(gradV, gradV))), vSlopeScale);
    __m128 nW = _mm_sub_ps(invLen, _mm_add_ps(duU, dvV));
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
    __m128 inv = _mm_rsqrt_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(nU, nU), _mm_mul_ps(nV, nV)), _mm_add_ps(Load(kEpsilon), _mm_mul_ps(nW, nW))));
    slope = _mm_max_ps(_mm_setzero_ps(), _mm_min_ps(one, slope));
    __m128 alpha = _mm_add_ps(_mm_mul_ps(slope, Load(kByte1Scale)), one);
    __m128 high = _mm_or_ps(_mm_and_ps(alpha, Load(kByte1Mask_Row2_0148ff80)),
                             _mm_and_ps(PackChannel(inv, nR, vScaleR, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    __m128 low = _mm_and_ps(PackChannel(inv, nG, vScaleG, kByte1Scale), Load(kByte1Mask_Row2_0148ff80));
    low = _mm_or_ps(low, _mm_and_ps(PackChannel(inv, nB, vScaleB, kByte0Scale), Load(kByte0Mask_Row2_0148ffe0)));
    unsigned int byteOffset = block * 32;
    uint16_t* half = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) - 1;
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = high;
    __m128 shifted = _mm_loadu_ps(reinterpret_cast<const float*>(half));
    *reinterpret_cast<__m128*>(reinterpret_cast<unsigned char*>(rows) + byteOffset) = _mm_or_ps(_mm_and_ps(shifted, Load(kHigh16Mask)), low);
}
#define SHADE_ROWS_TAIL_AXIS2(rows, byteOffset, radius1, radius2, gradU1, gradU2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR) \
    ShadeRowTailAxis2A<kAxis>(rows, (byteOffset), radius1, gradU1, gradV1, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    rows += kRowPitch; \
    v = _mm_add_ps(Load(kOneTexelR2_0148ffc0), v); \
    ShadeRowTailAxis2B<kAxis>(rows, (byteOffset), radius2, gradU2, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR); \
    v = _mm_sub_ps(v, Load(kOneTexelR2_0148ffc0)); \
    rows -= kRowPitch; \
    u = _mm_add_ps(Load(kFourTexelsR2_0148ffd0), u)
template <int kAxis>
static __forceinline void ShadeQuadTailAxis2(uint32_t*& dstRows, int block, const __m128& radius1, const __m128& radius2, __m128& prev, const __m128& col0, const __m128& col1, const __m128& col2, const __m128& col3, const __m128& next, const __m128& gradV1, const __m128& gradV2, __m128& u, __m128& v, const __m128& vSlopeScale, const __m128& vScaleB, const __m128& vScaleG, const __m128& vScaleR)
{
        __m128 d0 = _mm_sub_ps(prev, col1);
        __m128 d1 = _mm_sub_ps(col0, col2);
        __m128 d2 = _mm_sub_ps(col1, col3);
        __m128 d3 = _mm_sub_ps(col2, next);
        prev = col3;
        _MM_TRANSPOSE4_PS(d0, d1, d2, d3);
        SHADE_ROWS_TAIL_AXIS2(dstRows, block, radius1, radius2, d1, d2, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
}
template <int kAxis>
static __forceinline void NormalMapRightAlt2(uint32_t* dst, const uint16_t* srcBase, int firstBlock, int x1, int y0,
                                         int lastPair, float radius, float halfRange, float slopeScale,
                                         float channelB, float channelG, float channelR)
{
    static const float kHeightUnit_01435840 = 3.0518044e-05f;   // 0x01435840 (0x38000080, ~1/32767.5)
    static const NmFloat4 kTwoTexels_0148ffb0  = { 1.0f / 128, 1.0f / 128, 1.0f / 128, 1.0f / 128 };
    static const NmFloat4 kTexelRamp_01490010  = { 0.0f, 1.0f / 256, 2.0f / 256, 3.0f / 256 };
    halfRange = halfRange * 0.5f;
    float heightScale = halfRange * kHeightUnit_01435840;
    float base = radius - halfRange;
    slopeScale = 2.0f / (halfRange * slopeScale);
    float gradientScale = heightScale * 256.0f;
    firstBlock = (firstBlock - 4) / 8;
    __m128 vGradientScale = _mm_load1_ps(&gradientScale);
    __m128 vHeightScale = _mm_load1_ps(&heightScale);
    __m128 vSlopeScale = _mm_load1_ps(&slopeScale);
    int endBlock = (x1 + 7) / 8;
    __m128 vScaleB = _mm_mul_ps(_mm_set1_ps(channelB), Load(kHalf));
    __m128 vScaleG = _mm_mul_ps(_mm_set1_ps(channelG), Load(kHalf));
    __m128 vScaleR = _mm_mul_ps(_mm_set1_ps(channelR), Load(kHalf));
    uint32_t* dstRows = dst + y0 * kRowPitch + 4;
    __m128 vHeightBase = _mm_load1_ps(&base);
    --y0;
    __m128 u = _mm_setzero_ps();
    const uint16_t* src = srcBase + y0 * kRowPitch;
    float u0 = FaceCoord(firstBlock * 8 + 4);
    float v0 = FaceCoord(y0);
    lastPair = (lastPair - 1) / 2;
    __m128 v = _mm_load1_ps(&v0);
    int firstPair = y0 / 2;

    for (int pair = firstPair; pair < lastPair; ++pair)
    {
        int lastBlock = endBlock - 1;
        __m128 h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi;
        LOAD_ROWS_INTERIOR(src, firstBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
        __m128 ordered3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
        __m128 ordered0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8);
        __m128 ordered1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8);
        __m128 ordered2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8);
        _MM_TRANSPOSE4_PS(ordered0, ordered1, ordered2, ordered3);
        __m128 radius1, radius2, gradV1, gradV2, col0, col1, col2, col3;
        __m128 prev = _mm_mul_ps(ordered3, vGradientScale);
        col0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
        col1 = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
        col2 = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
        col3 = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
        PREP_FIRST_RIGHT_AXIS2(col0, col1, col2, col3);
        u = _mm_add_ps(_mm_load1_ps(&u0), Load(kTexelRamp_01490010));
        for (int block = firstBlock; block < lastBlock; ++block)
        {
            LOAD_ROWS_INTERIOR(src, block + 1, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi);
            __m128 left0 = _mm_shuffle_ps(h0lo, h0lo, 0xd8);
            __m128 left1 = _mm_shuffle_ps(h1lo, h1lo, 0xd8);
            __m128 left2 = _mm_shuffle_ps(h2lo, h2lo, 0xd8);
            __m128 left3 = _mm_shuffle_ps(h3lo, h3lo, 0xd8);
            PREP_QUAD_INTRINSICS(n, left0, left1, left2, left3);
            SHADE_NEXT_INLINE(block * 8 * sizeof(uint32_t), radius1, radius2, n, left0, left1, left2, left3);
            left0 = _mm_shuffle_ps(h0hi, h0hi, 0xd8);
            left1 = _mm_shuffle_ps(h1hi, h1hi, 0xd8);
            left2 = _mm_shuffle_ps(h2hi, h2hi, 0xd8);
            left3 = _mm_shuffle_ps(h3hi, h3hi, 0xd8);
            PREP_QUAD_RIGHT_AXIS2(b, left0, left1, left2, left3);
            SHADE_NEXT_AXIS2(block * 32 + sizeof(__m128), radius1, radius2, b, left0, left1, left2, left3);
        }
        LoadBlock(src, lastBlock, h0lo, h0hi, h1lo, h1hi, h2lo, h2hi, h3lo, h3hi, vHeightScale, vHeightBase, vGradientScale);
        ShadeQuadTailAxis2<kAxis>(dstRows, lastBlock, radius1, radius2, prev, col0, col1, col2, col3, h0lo, gradV1, gradV2, u, v, vSlopeScale, vScaleB, vScaleG, vScaleR);
        v = _mm_add_ps(Load(kTwoTexels_0148ffb0), v);
        src += 2 * kRowPitch;
        dstRows += 2 * kRowPitch;
    }
}

// ---- External helpers and constants ----
int gDisableFastNormalMap = 0;                // 0x016c9bc4
extern const unsigned char kFaceAxisOrder[];      // 0x0148ff28
namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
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
extern "C" void* const kRefCountBaseVtbl[];       // 0x013ef094

#define ALLOC_FILE \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define HEIGHT_SCALE 3.0518509447574615e-05f   // 1/32767
#define VALUE_SCALE  0.3921568989753723f       // 100/255

#define kEps 1e-06f

static __forceinline const float& Max(const float& a, const float& b) { return (a < b) ? b : a; }
static __forceinline const float& Min(const float& a, const float& b) { return (b < a) ? b : a; }

static int FloorToInt(float x)
{
    int i = static_cast<int>(x);
    if (x < static_cast<float>(i))
        --i;
    return i;
}

template <class V>
static __forceinline void DirToCubeInto(SP::cCubeMapCoord& r, const V& v)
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
#include "SPTerrain/cTerrainMap.h"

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
static inline cCubeImage* MapAsCubeImage(cTerrainMapSet* set, SP::tMapType slot)
{
    return static_cast<cCubeImage*>(set->mMaps[slot].get());
}

struct AtlasSampler {
    float SampleFloat(float v);                                     // 0x00fb9e70
};

struct cEffectBlend {
    float Eval(float a, float b);                                   // 0x00fb8830
};

struct Ctx {
    char pad0[8];
    void* mpMapA;             // +0x08
    void* mpMapB;             // +0x0c
    void* mpCube;             // +0x10
    void* mpUV;               // +0x14
    char pad1[0x38 - 0x18];
    float f38;                // +0x38
    float f3c;                // +0x3c
    float f40;                // +0x40
    float f44;                // +0x44
    float f48;                // +0x48
};
struct TerrainBody {
    char pad0[0x2a8];
    float colorB_r;           // +0x2a8 (+0x59c)
    float colorB_g;           // +0x2ac (+0x5a0)
    float colorB_b;           // +0x2b0 (+0x5a4)
    char pad1[0x2f4 - 0x2b4];
};
struct Terrain {
    char pad0[0x2f4];
    TerrainBody body;         // +0x2f4 base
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
    union { cTerrainMapSet* mpMapSet; Ctx* mpCtx; };          // +0x0c
    union { AtlasSampler*   mpAtlas; Terrain* mpTerrain; };   // +0x10
    void*           mpViewer;       // +0x14
    void*           mpSlot;         // +0x18

    float  QueryA(const Vec4f* dir);                          // 0x00f708d0
    float  QueryB(const Vec4f* dir);                          // 0x00f70c30
    float  QueryC(const Vec4f* dir);                          // 0x00f70fa0
    float  QueryD(const Vec4f* dir);                          // 0x00f71220
    Vec4f* GetCubeUV();                                       // 0x00f713c0
    Vec4f* DirToTerrainColor(Vec4f* out, const Vec4f* dir);   // 0x00f713e0
    Vec4f* GetColorA(Vec4f* out, const Vec4f* unused);        // 0x00f715d0
    Vec4f  GetColorB(const Vec4f* unused);                    // 0x00f71610
    Vec4f  GetScaledColor(const Vec4f* dir);                  // 0x00f716b0
};

// ---- Height / normal surface sampler helpers (0x00f73260) ----
struct Mat33 { float m[9]; };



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
    void clear()
    {
        T* const last = mpEnd;
        T* const first = mpBegin;
        eastl_fill(first, last, ByteDiff(mpEnd, last));
        mpEnd -= last - first;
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
    TerrainPodVector<char> mData;   // +0x10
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

// ---- declarations for the terrain-cube functions of the same object file ----
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
struct CubeInner {  // defined in SPEngine/SPAppEffects.cpp
	char   _pad00[8];
	void*  mp08;                     // +0x08  cTerrainMap<unsigned short>*
	void*  mp0c;                     // +0x0c  cTerrainMap<unsigned int>*
	void*  mp10;                     // +0x10  cCubeImage*
	void*  mp14;                     // +0x14  other sub-object
	char   _pad18[0x38 - 0x18];
	float  m38;
	float  m3c;
	float  m40;
	float  m44;
	float  m48;
};
typedef IEffect* (__thiscall *PFN_MgrLookup)(void* self, int key, int b);
static const float DAT_01485720 = 1.0f;    // 1.0f
extern float const g_13ec4b8; // 1e-08f
extern const float DAT_016c9a20;
void  GetCameraDirInfo(void* viewer, Vector4* out);            // 0x00fb8db0
float SqrtF(float f);         // 0x006be790 (linker-resolved CRT sqrt helper)
class cTerrainProbe {
public:
    virtual bool query0();
    virtual bool query1();
    virtual bool query2();
    virtual bool query3();
    virtual bool castPoint(const float* pos, float* hit, int a, int b, int c, int d);  // +0x10
    float distance(const float* pos, int a, int b);                                      // 0x00f71f30
};
struct cSPTransformOps {
    char pad00[0x38];
    float mHeight;                      // +0x38
    cSPTransformOps* Assign(const void* src);
};
struct cTerrainHeightSource {
    char pad00[0x40];
    const float* mBegin;                // +0x40
    const float* mEnd;                  // +0x44
};
namespace EA { namespace Swarm {
class cCommandManager;                                       // +0x14 AddDescription, +0x18 AddEffect
}}
void* CreateParticlesDescriptionCommand(void* flags);        // 0x00aa6bf0
void* CreateParticlesEffectCommand(int flags);               // 0x00aa32b0

// ---- emissions/update helpers (same object file) ----
static float kFXMaxFloat = 3.402823466e+38f;   // 0x015B0EDC (FLT_MAX, bounding-box sentinel; never written, but not const)
extern float kFXRandThreshold;          // 0x015B0EE8 (0.5 random split)
extern float kFXHeightCutoff;           // 0x01471064 (height test for the emit map)
extern float kFXSampleEpsilon;          // 0x015B0EEC (radius epsilon of the sample jitter)
extern "C" uint32_t kSurfacePinFlags;       // 0x015B0EE4 (surface record flag mask)
extern "C" double FUN_007d45d0(float lo, float hi);
namespace EA {
namespace Random {
class RandomLinearCongruential_s00f7_4fe0 { };   // 0x009360d0
}
}
extern EA::Random::RandomLinearCongruential_s00f7_4fe0 sRandom_Swarm;                  // 0x016778dc
static __forceinline double RandRange(double lo, double hi)
{
    double r = ((EA::Random::RandomLinearCongruential*)&sRandom_Swarm)->RandomDoubleUniform();
    double v = r * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (v < lo) return lo;
    return v;
}
struct Vector2_s00f74fe0 {
    float x, y;
    Vector2_s00f74fe0() {}
    Vector2_s00f74fe0(float a, float b) : x(a), y(b) {}
};
typedef Vector2_s00f74fe0 Vector2;
struct Vector3_s00f74fe0 {
    float x, y, z;
    Vector3_s00f74fe0() {}
    Vector3_s00f74fe0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00f74fe0(const Vector3_s00f74fe0& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00f74fe0& operator+=(const Vector3_s00f74fe0& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3_s00f74fe0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float& operator[](int i) { return (&x)[i]; }
};
typedef Vector3_s00f74fe0 Vector3;
struct cBoundingBox_s00f74fe0 {
    Vector3 mMin;    // +0x00
    Vector3 mMax;    // +0x0c
    void Translate(const Vector3& offset);   // leaves an empty or infinite box alone
};
typedef cBoundingBox_s00f74fe0 cBoundingBox;
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
struct cTransform_s00f74fe0 {           // 0x38 bytes (== cSPTransform)
    enum { kHasScale = 1, kHasRotation = 2, kHasTranslation = 4 };

    uint16_t mFlags;                    // +0x00
    uint16_t mModCount;                 // +0x02
    Vector3  mTranslation;              // +0x04
    float    mScale;                    // +0x10
    float    mRotation[3][3];           // +0x14 (row vectors)

    __forceinline void Assign(const void* pSrc) { *reinterpret_cast<cSPTransform*>(this) = *static_cast<const cSPTransform*>(pSrc); }   // 0x00537DC0
    void Transform(Vector3& v) const;   // 0x007CDEE0
    __forceinline void InverseTransformPoint(Vector3& v) const { ((const EA::Swarm::cTransform*)this)->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&v); }

    Vector3 Rotate(const Vector3& v) const
    {
        float rx = mRotation[1][0] * v.y + mRotation[2][0] * v.z;
        rx += v.x * mRotation[0][0];
        return Vector3(rx,
                       mRotation[0][1] * v.x + mRotation[1][1] * v.y + mRotation[2][1] * v.z,
                       mRotation[0][2] * v.x + mRotation[1][2] * v.y + mRotation[2][2] * v.z);
    }
    // Moves the point in place: rotate, scale, translate.
    void MovePoint(Vector3& v) const
    {
        if (mFlags & kHasRotation) {
            const float (&m)[3][3] = mRotation;
            v = Vector3(m[0][0] * v.x + m[1][0] * v.y + m[2][0] * v.z,
                        m[0][1] * v.x + m[1][1] * v.y + m[2][1] * v.z,
                        m[0][2] * v.x + m[1][2] * v.y + m[2][2] * v.z);
        }
        const float scaledX = mScale * v.x, scaledY = mScale * v.y, scaledZ = mScale * v.z;
        v.x = scaledX; v.y = scaledY; v.z = scaledZ;
        const float movedX = mTranslation.x + v.x, movedY = mTranslation.y + v.y, movedZ = mTranslation.z + v.z;
        v.x = movedX; v.y = movedY; v.z = movedZ;
    }
    Vector3 RotateVector(const Vector3& v) const
    {
        return Vector3((mRotation[1][0] * v.y + mRotation[2][0] * v.z) + mRotation[0][0] * v.x,
                       (mRotation[1][1] * v.y + mRotation[2][1] * v.z) + mRotation[0][1] * v.x,
                       (mRotation[1][2] * v.y + mRotation[2][2] * v.z) + mRotation[0][2] * v.x);
    }
    Vector3 TransformPoint(const Vector3& v) const
    {
        Vector3 r = (mFlags & kHasRotation) ? Rotate(v) : v;
        return Vector3(mTranslation.x + r.x * mScale,
                       mTranslation.y + r.y * mScale,
                       mTranslation.z + r.z * mScale);
    }
};
typedef cTransform_s00f74fe0 cTransform;
struct cSurfaceInfo {
    uint32_t mFlags;                    // +0x00
    uint32_t mPad[7];
    float    mPinOffset;                // +0x20
};
struct ISurface {
    virtual int  Release() = 0;
    virtual int  AddRef() = 0;
    virtual bool ApplySurface(float, const Vector3&, Vector3&, Vector3&, void*, void*) = 0;
    virtual float DistanceFromSurface(const Vector3& srcPoint, void*, void*) = 0;
    virtual bool FindClosestSurfacePoint(const Vector3& srcPoint, Vector3& dst, Vector3* normal,
                                          void* orientation, void* stateData, void* particleData) = 0;
};
struct cSurfaceRec_s00f74fe0 {          // 0x18
    ISurface*     mpSurface;            // +0x00
    cSurfaceInfo* mpInfo;               // +0x04
    int           mHasStateData;        // +0x08
    int           mStateDataOffset;     // +0x0c
    uint32_t      mPad[2];
};
typedef cSurfaceRec_s00f74fe0 cSurfaceRec;
struct IEffectMap {
    virtual int   AddRef() = 0;
    virtual int   Release() = 0;
    virtual void  Start() = 0;
    virtual void  Finish() = 0;
    virtual int   ModificationCount() = 0;
    virtual cBoundingBox GetBounds() = 0;
    virtual bool  PointInMap(const Vector3& position) = 0;         // +0x18
    virtual bool  InWorldSpace() = 0;
    virtual float Height(const Vector3& position) = 0;             // +0x20
    virtual Vector3 Normal(const Vector3& position) = 0;
    virtual Vector3 Velocity(const Vector3& position) = 0;
    virtual Vector4* ColorAlpha(Vector4* pOut, const Vector3& position) = 0;   // +0x2c
};
struct cParticleBase_s00f74fe0 {        // +0x08 in cParticle
    float   mAge;                       // +0x00
    float   mLife;                      // +0x04
    Vector3 mPosition;                  // +0x08
    Vector3 mVelocity;                  // +0x14
};
typedef cParticleBase_s00f74fe0 cParticleBase;
struct cParticle {                      // older layout (s00f79bb0)
    void*         mpNext;               // +0x00
    void*         mpPrev;               // +0x04
    cParticleBase mBase;                // +0x08
    float         mSize;                // +0x28
    float         mAspectRatio;         // +0x2c
    float         mRotation;            // +0x30
    float         mAlpha;               // +0x34
    Vector3       mColor;               // +0x38
    uint8_t       mFrame;               // +0x44
    uint8_t       mPad45[3];
    Vector3       mSurfaceNormal;       // +0x48
};
struct cParticlesDescription {          // older layout (s00f79bb0), retail offsets
    enum {
        kFlagEllipsoid = 1 << 4,        // ellipsoid emission volume
        kFlagPinToMap  = 1 << 5         // emit map height/colour modulation
    };

    uint32_t mPad0[2];                  // +0x00
    uint32_t mFlags;                    // +0x08 (low half of the flag bitset)
    uint32_t mFlagsHigh;                // +0x0c
    uint32_t mPad10[21];                // +0x10
    float    mTorusWidth;               // +0x64 (negative: box/ellipsoid instead)
    uint32_t mPad68[32];                // +0x68
    float    mColorVary[3];             // +0xe8
};
class cParticlesEffectOld {             // older layout (s00f79bb0)
public:
    char                   mPad00[0x17];            // +0x00
    uint8_t                mForcePin;               // +0x17 (always place on surface; name guessed)
    uint32_t               mPad18[3];               // +0x18
    cParticlesDescription* mDesc;                   // +0x24
    uint32_t               mPad28[2];               // +0x28
    void*                  mGlobalParams;           // +0x30
    uint32_t               mPad34[31];              // +0x34
    cTransform             mSourceTransform;        // +0xb0
    cTransform             mRigidTransform;         // +0xe8
    uint32_t               mPad120[30];             // +0x120
    IEffectMap*            mEmitMap;                // +0x198
    IEffectMap*            mEmitColorMap;           // +0x19c
    uint8_t                mPad1a0;                 // +0x1a0
    uint8_t                mEmitMapInWorldSpace;    // +0x1a1 (name guessed)
    uint8_t                mEmitColorMapInWorldSpace;   // +0x1a2
    uint8_t                mPad1a3[9];              // +0x1a3
    cBoundingBox           mEmissionVolume;         // +0x1ac
    uint32_t               mPad1c4[4];              // +0x1c4
    cSurfaceRec*           mSurfaceRecsBegin;       // +0x1d4
    cSurfaceRec*           mSurfaceRecsEnd;         // +0x1d8
    uint32_t               mPad1dc[4];              // +0x1dc
    uint8_t*               mSurfaceStateData;       // +0x1ec
    uint32_t               mPad1f0[4];              // +0x1f0
    uint8_t                mHaveSurfacePin;         // +0x200 (name guessed)
    uint8_t                mPad201[3];
    void AdvanceParticles(float deltaTime);         // 0x00f7ca60
};
extern "C" Vector3 FUN_007cdbe0(const cBoundingBox& box);                  // random point in a box
extern "C" Vector3 FUN_00a816d0(const cBoundingBox& box);                  // random point in an ellipsoid
extern "C" Vector3 FUN_00a817c0(const cBoundingBox& box, float width);     // random point on a torus
extern "C" double  FUN_007cdb90(const Vector2& range);                     // random float of a pair
extern "C" void    FUN_00705290(Vector3* dst, const Vector4* src);         // component-wise colour mul
class cDistributeEffectOld {
public:
    uint32_t      mPad00[32];           // +0x00
    cBoundingBox  mBounds;              // +0x80 (name guessed: world bounding box)
    uint32_t      mPad98;               // +0x98
    Vector3       mPosition;            // +0x9c
    cTransform    mSourceTransform;     // +0xa8
    cTransform    mRigidTransform;      // +0xe0
    uint32_t      mPad118[50];          // +0x118
    uint8_t       mTransformDirty;      // +0x1e0 (cleared here; name guessed)
    uint8_t       mPad1e1[0x9f];        // +0x1e1

    void SetTransforms(const void* pSource, const void* pRigid);
};
struct AttachConfig {                                       // pointed to by owner+0x24
    char     pad00[8];
    uint32_t mFlags;                                        // +0x08

    bool TestFlag(unsigned bit) const { return ((mFlags >> bit) & 1) != 0; }
};
struct AttachTarget {                                       // pointed to by owner+0x198
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
    virtual bool   Accept(const Vector3& point);            // +0x18
    virtual void   t1cdummy();
    virtual double GetRange(const Vector3& point);          // +0x20
};
struct RandomGlobal {
};
namespace SP {
struct Vector2_s004d_f2d0 {
    float x, y;

    Vector2_s004d_f2d0() {}
    Vector2_s004d_f2d0(float a, float b) : x(a), y(b) {}
    Vector2_s004d_f2d0(const Vector2_s004d_f2d0& v) : x(v.x), y(v.y) {}
    Vector2_s004d_f2d0& operator=(const Vector2_s004d_f2d0& v) { x = v.x; y = v.y; return *this; }
};
}
namespace SP {
// The caller goes on in full x87 precision, so the result is read as a double here.
__forceinline double RandomInRange(const Vector2_s004d_f2d0& range)
{
    typedef float  (*FloatFn)(const TuningRange&);
    typedef double (*DoubleFn)(const TuningRange&);
    return reinterpret_cast<DoubleFn>(static_cast<FloatFn>(&RandomInRange))(reinterpret_cast<const TuningRange&>(range));
}
}
struct AttachPoint {
    char pad00[0x10];
    Vector3 mPosition;                                      // +0x10
    char pad1c[0x48 - 0x1c];
    Vector3 mField48;                                       // +0x48
};
struct AttachPointUpdater {
    char          pad00[0x24];
    AttachConfig* mpConfig;                                 // +0x24
    char          pad28[0xb0 - 0x28];
    cTransform    mXformA;                                  // +0xb0
    cTransform    mXformB;                                  // +0xe8
    char          pad120[0x16c - 0x120];
    float         mMinRange;                                // +0x16c
    float         mMaxRange;                                // +0x170
    char          pad174[0x198 - 0x174];
    AttachTarget* mpTarget;                                 // +0x198
    char          pad19c[0x1a1 - 0x19c];
    bool          mEnabled;                                 // +0x1a1
    char          pad1a2[0x1b4 - 0x1a2];
    float         mField1b4;                                // +0x1b4
    char          pad1b8[0x1c0 - 0x1b8];
    float         mField1c0;                                // +0x1c0
    bool UpdateAttachPoint(AttachPoint* io);                // 0x00f75c10

    // name guessed: flag 6 limits the range, flag 7 makes it a chance
    __forceinline bool IsRangeAccepted(float range) const
    {
        if (mpConfig->TestFlag(6)) {
            if (range < mMinRange || range > mMaxRange)
                return false;
        } else if (mpConfig->TestFlag(7)) {
            if (!(sRandom.RandomDoubleUniform() < range))
                return false;
        }
        return true;
    }
};
struct PoolNode {
    PoolNode* mpNext;                                       // +0x00
    int       mField4;                                      // +0x04
};
struct PoolAllocator {
    uint32_t  mPad[4];
    PoolNode* mpFreeHead;                                   // +0x10 (0x016c9b68)
};
extern PoolAllocator sPool;                                 // 0x016c9b58
PoolNode* AllocPoolNode();  // 0x00f75fc0
static inline float InlineSqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
float gReferenceAxis[3];    // 0x016c9ba0
float gDegenerateFrame[6];  // 0x016c9bac
struct DrawParams {
    float v0, v1, v2;
    float v3, v4, v5;
    float colorR, colorG, colorB, colorA;
    uint8_t flag28;
    uint8_t pad29[3];
    float invW, invH;
    int wMinus1, hMinus1;
    int log2W;
    uint8_t alpha40;
};
struct EffectObject {
    char pad0[0x2c];
    float x0, y0, z0;         // +0x2c
    float x1, y1, z1;         // +0x38
    char pad44[0x134 - 0x44];
    uint8_t mode;             // +0x134
};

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
    if (height == NULL || normal == NULL)
        return 0.0f;

    cTerrainMapSet* set = mpMapSet;
    float maxHeight = set->mMaxHeight;
    _ReadWriteBarrier();
    float lo = (set->mBeachHeight + set->mWaterHeight) * set->mMaxHeight;
    float minCliff = set->mMinCliffGradient;

    cCubeMapCoord uv;
    DirPtrToCube(dir, &uv);

    float r1 = normal->GetFloat(&uv);
    if (minCliff > r1 * maxHeight) {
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
// @ 0x00f6f7d0
float cTerrainEffectMapNormal::GetRatio(const float* dir)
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
    if (height != NULL) {
        _ReadWriteBarrier();
        cTerrainMapSet* set = mpMapSet;
        float f1 = set->mMaxHeight;
        _ReadWriteBarrier();
        float hi = set->mWaterHeight * set->mMaxHeight;

        cCubeMapCoord uv;
        DirPtrToCube(p, &uv);

        float h = height->GetFloat(&uv) * f1;
        if (hi > h)
            return (hi - h) / (hi + f1);
    }
    return 0.0f;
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

// @ 0x00f70440
int CubeOwner::CountSubs()
{
	CubeInner* in = (CubeInner*)mpMapSet;
	void* p1 = in->mp08;
	void* p2 = in->mp14;
	int a;
	if (p1)
		a = *(int*)((char*)p1 + 0xc);
	else
		a = 0;
	int b;
	if (p2)
		b = *(int*)((char*)p2 + 0xc);
	else
		b = 0;
	return a + b;
}

// @ 0x00f70470
float CubeOwner::SampleImage(const float* p)
{
    cCubeImage* control = MapAsCubeImage(mpMapSet, SP::kMapControl);
    if (control != NULL) {
        cCubeMapCoord uv;
        DirPtrToCube(p, &uv);

        float r = control->SampleBilinear(&uv);
        float v = mpAtlas->SampleFloat(r);
        float res;
        if (0.05f > v)
            res = 0.0f;
        else
            res = 1.0f;
        return res;
    }
    return 0.0f;
}

// @ 0x00f70660
float CubeOwner::TestEffect(const float* p)
{
    cCubeMapCoord uv;
    DirPtrToCube(p, &uv);

    cTerrainMapSet* maps = mpMapSet;
    cTerrainMap<uint16_t>* height = MapAsU16(maps, SP::kMapNormalizedHeight);
    if (height != NULL) {
        cTerrainMapSet* set = mpMapSet;
        volatile float maxHeight = mpMapSet->mMaxHeight;
        float threshold = (set->mBeachHeight + set->mWaterHeight) * set->mMaxHeight;
        float terrain = height->GetFloat(&uv);
        if (terrain * maxHeight <= threshold)
            return 0.0f;
    }

    IEffect* eff = LookupTerrainEffect(0x107ae878);
    if (eff != NULL) {
        eff->AddRef();
        if (eff->EvalAt(p) == 0.0f) {
            eff->Release();
            return 0.0f;
        }
        eff->Release();
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00f70870
int CubeOwner::CountSubsEffect()
{
	CubeInner* in = (CubeInner*)mpMapSet;
	void* a = in->mp08;

	void* mgr = SP::EffectsManager();
	IEffect* obj = ((PFN_MgrLookup)(*(void***)mgr)[0x8c / 4])(mgr, 0x107ae878, 0);
	if (obj != NULL)
		obj->AddRef();

	int x;
	if (a)
		x = *(int*)((char*)a + 0xc);
	else
		x = 0;
	int y;
	if (obj)
		y = obj->Slot10();
	else
		y = 0;
	x = x + y;
	if (obj)
		obj->Release();
	return x;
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

static __forceinline void ProjectDirection(SP::cCubeMapCoord& uv, Vec3f direction)
{
    DirToCubeInto(uv, direction);
}

// @ 0x00f70c30
float CCubeQuery::QueryB(const Vec4f* dir)
{
    cCubeMapCoord uv;
    ProjectDirection(uv, cSPVector3(dir->x, dir->y, dir->z));

    cCubeImage* control = MapAsCubeImage(mpMapSet, SP::kMapControl);
    if (control != NULL) {
        cCubeMapCoord uv2;
        ProjectDirection(uv2, cSPVector3(dir->x, dir->y, dir->z));
        float s = control->SampleBilinear(&uv2);
        float t = mpAtlas->SampleFloat(s);
        if (t >= kEffectThreshold)
            return 0.0f;
    }

    cTerrainMap<uint16_t>* height = MapAsU16(mpMapSet, SP::kMapNormalizedHeight);
    if (height != NULL) {
        const cTerrainMapSet* maps = mpMapSet;
        const float maxHeight = mpMapSet->mMaxHeight;
        float threshold = (maps->mBeachHeight + maps->mWaterHeight) * maps->mMaxHeight;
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

// The object at CCubeQuery +0x10, whose position QueryD reads (defined in MoreSmallFunctions.cpp).
struct cPlanetCenter_s00fe0f40 { rw::math::fpu::Vector3Template<float, 0> GetPosition(); };   // 0x00fb8db0


// Vector helpers of QueryD.
static __forceinline float SquaredLength(const Vec3f& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float DotProduct(const Vec3f& a, const Vec3f& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline Vec3f Sum(const Vec3f& a, const Vec3f& b) { Vec3f r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline cSPVector3 Scaled(cSPVector3 v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Normalized(const cSPVector3& v) { return Scaled(v, 1.0f / sqrtf(SquaredLength(v))); }
static __forceinline cSPVector3 Normalize(cSPVector3 v) { float s = 1.0f / sqrtf(SquaredLength(v)); v.x *= s; v.y *= s; v.z *= s; return v; }
static __forceinline cSPVector3 NormalizeSafe(cSPVector3 v) { float s = 1.0f / sqrtf(SquaredLength(v) + 1e-8f); v.x *= s; v.y *= s; v.z *= s; return v; }

// @ 0x00f71220
float CCubeQuery::QueryD(const Vector4* dir)
{
    // Only the rotation of this transform is ever set, and nothing reads it.
    float storage[sizeof(EA::Swarm::cTransform) / sizeof(float)];
    EA::Swarm::cTransform& transform = *reinterpret_cast<EA::Swarm::cTransform*>(storage);
    transform.mRotation.Assign(*reinterpret_cast<const rw::math::fpu::Matrix33Template<float, 0>*>(&DAT_016c9a20));

    cSPVector3 eye;
    ((const SP::cViewer*)mpViewer)->GetCameraLocationInfo(&eye, 0, 0, 0);
    rw::math::fpu::Vector3Template<float, 0> light = ((cPlanetCenter_s00fe0f40*)mpTerrain)->GetPosition();

    cSPVector3 normal(*(const Vec3f*)dir);
    normal = NormalizeSafe(normal);
    cSPVector3 half = Normalize(Sum(*(const Vec3f*)&light, Normalized(eye)));

    float d = SseClamp01(DotProduct(half, normal));
    d *= d;
    return d * d;
}

// @ 0x00f713c0
Vector4* CCubeQuery::GetCubeUV()
{
    void* p = mpCtx->mpUV;
    if (p)
        return *(Vector4**)((char*)p + 0x0c);
    return 0;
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

// @ 0x00f715d0
Vector4* CCubeQuery::GetColorA(Vector4* out, const Vector4* unused)
{    const float* p = (const float*)((char*)mpTerrain + 0x42c);
    float a = DAT_01485720;
    Vector4* __restrict dst = out;
    dst->x = p[0];
    dst->y = p[1];
    dst->z = p[2];
    *(volatile float*)&dst->w = p[3];
    dst->w = a;
    return dst;}

// @ 0x00f71610
Vector4 CCubeQuery::GetColorB(const Vector4* unused)
{
    const TerrainBody& b = mpTerrain->body;
    Vector4 out;
    out.x = b.colorB_r;
    out.y = b.colorB_g;
    out.z = b.colorB_b;
    out.w = 1.0f;
    return out;
}

// @ 0x00f71660
int QueryScaleA()
{
    void* mgr = SP::EffectsManager();
    IEffect* eff = ((PFN_MgrLookup)(*(void***)mgr)[0x8c / 4])(mgr, 0x107ae878, 0);
    if (eff) {
        eff->AddRef();
        int r = eff->Slot10();
        eff->Release();
        return r;
    }
    return 0;
}

// The effects manager's lookup at slot +0x8c.
struct IEffectManager_s00f7_16b0 {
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
    virtual IEffect* FindEffect(unsigned int key, int flags);   // +0x8c
};
// @ 0x00f716b0
Vector4 CCubeQuery::GetScaledColor(const Vector4* dir)
{
    IEffect* eff = reinterpret_cast<IEffectManager_s00f7_16b0*>(SP::EffectsManager())->FindEffect(0x107ae878, 0);
    if (eff)
        eff->AddRef();
    float s = 1.0f;
    if (eff)
        s = eff->EvalAt(&dir->x);
    const TerrainBody& b = mpTerrain->body;
    Vector4 out;
    out.x = b.colorB_r * s;
    out.y = b.colorB_g * s;
    out.z = b.colorB_b * s;
    out.w = s;
    if (eff)
        eff->Release();
    return out;
}

// @ 0x00f71760
struct RefCountedObj_f71760 { virtual void Destroy(int); int mRef; };
struct RefCountedHolder_f71760 {
    void* mpVtbl0;                    // +0x00
    void* mpVtbl1;                    // +0x04
    int   m08;                        // +0x08
    RefCountedObj_f71760* mpObj;      // +0x0c
    void* Dtor(unsigned char flags);
};
void* RefCountedHolder_f71760::Dtor(unsigned char flags)
{
    if (RefCountedObj_f71760* rc = mpObj) {
        int n = (*(volatile int*)&rc->mRef += -1);
        if (n == 0) {
            rc->mRef = 1;
            _ReadWriteBarrier();
            rc->Destroy(1);
        }
    }
    mpVtbl1 = (void*)kRefCountBaseVtbl;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00f71f30
float cTerrainProbe::distance(const float* pos, int a, int b)
{
    float hit[3];
    if (castPoint(pos, hit, 0, 0, a, b)) {
        float dx = pos[0] - hit[0];
        float dy = pos[1] - hit[1];
        float dz = pos[2] - hit[2];
        return sqrtf(dx * dx + dy * dy + dz * dz);
    }
    return 0.0f;
}

// @ 0x00f71f90
void __stdcall SetTransformHeight(cTerrainHeightSource* src, const void* unused, const void* blob, cSPTransformOps* xf)
{
    ((cSPTransform*)xf)->operator=(*(cSPTransform const*)blob);
    *(float*)((char*)xf + 56) = (float)0;
    int t1010 = *(int*)((char*)src + 64);
    if (((int)(*(int*)((char*)src + 64))) != *(int*)((char*)src + 68)) {
        *(float*)((char*)xf + 56) = *(float*)((int)(*(int*)((char*)src + 64)));
    }
}

// The sphere the terrain probes push a point out of; the block it belongs to carries its transform and an extra radius.
struct ProbeVector3 {
    float x, y, z;
    ProbeVector3() {}
    ProbeVector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    ProbeVector3(const ProbeVector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cProbeBlock {
    EA::Swarm::cTransform mTransform;   // +0x00
    float mRadius;                      // +0x38
};
struct cTerrainSphereProbe {
    char  pad00[0xc];
    float mRadius;                      // +0x0c
    bool PushOut(float radius, int flags, ProbeVector3* pPoint, ProbeVector3* pNormal, const cProbeBlock* pBlock, int user);  // 0x00f71fc0
    bool PushOutMoved(float radius, const ProbeVector3* pFrom, ProbeVector3* pPoint, ProbeVector3* pNormal, const cProbeBlock* pBlock, int user);  // 0x00f72600
    bool ClosestPoint(const ProbeVector3* pPoint, ProbeVector3* outPos, ProbeVector3* outDir, rw::math::fpu::QuaternionTemplate<float, 0>* outQuat,
                      const cProbeBlock* pBlock, int user);  // 0x00f72290
    bool FarthestPoint(const ProbeVector3* pPoint, ProbeVector3* outPos, ProbeVector3* outDir, rw::math::fpu::QuaternionTemplate<float, 0>* outQuat,
                       const cProbeBlock* pBlock, int user);  // 0x00f72a80
};
struct ProbeOps {
    static __forceinline ProbeVector3 Neg(const ProbeVector3& v) { return ProbeVector3(-v.x, -v.y, -v.z); }
    static __forceinline ProbeVector3 Unit(const ProbeVector3& v, float len) { float inv = 1.0f / len; return ProbeVector3(v.x * inv, v.y * inv, v.z * inv); }
    static __forceinline float Len(const ProbeVector3& v) { float r = v.z * v.z; r += v.y * v.y; r += v.x * v.x; return sqrtf(r); }
    static __forceinline float LenZXY(const ProbeVector3& v) { float r = v.z * v.z; r += v.x * v.x; r += v.y * v.y; return sqrtf(r); }
    static __forceinline ProbeVector3 Mul(const float& s, const ProbeVector3& v) { return ProbeVector3(s * v.x, s * v.y, s * v.z); }
    static __forceinline ProbeVector3 Add(const ProbeVector3& a, const ProbeVector3& b) { return ProbeVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
};

// @ 0x00f71fc0
bool cTerrainSphereProbe::PushOut(float radius, int, ProbeVector3* pPoint, ProbeVector3* pNormal, const cProbeBlock* pBlock, int)
{
    const EA::Swarm::cTransform* xf = &pBlock->mTransform;
    ProbeVector3 p;
    p.x = pPoint->x;
    p.y = pPoint->y;
    p.z = pPoint->z;
    if (xf->mFlags & EA::Swarm::cTransform::kHasRotation) {
        const rw::math::fpu::Matrix33Template<float, 0>& m = xf->mRotation;
        ProbeVector3 r;
        float px = p.x, py = p.y, pz = p.z;
        float sx = m.yAxis.x * py;
        sx += m.zAxis.x * pz;
        sx += m.xAxis.x * px;
        r.x = sx;
        float sy = m.yAxis.y * py;
        sy += m.xAxis.y * px;
        sy += m.zAxis.y * pz;
        r.y = sy;
        float sz = m.yAxis.z * py;
        sz += m.xAxis.z * px;
        sz += m.zAxis.z * pz;
        r.z = sz;
        p = r;
    }
    const float& s = xf->mScale;
    const rw::math::fpu::Vector3Template<float, 0>& o = xf->mTranslation;
    p.x *= s;
    p.y *= s;
    p.z *= s;
    p.x += o.x;
    p.y += o.y;
    p.z += o.z;
    p = ProbeVector3(p.x, p.y, p.z + 1e-6f);   // never a zero length
    float d = pBlock->mRadius + mRadius + radius;
    float dist = ProbeOps::Len(p);
    if (d > dist) {
        float x = p.x;
        float inv = 1.0f / dist;
        ProbeVector3 n(x * inv, p.y * inv, p.z * inv);
        ProbeVector3 q;
        q = n;
        p = ProbeOps::Mul(d, n);
        if (xf->mScale != 1.0f || (xf->mFlags & (EA::Swarm::cTransform::kHasRotation | EA::Swarm::cTransform::kHasTranslation)) != 0) {
            xf->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&p);
            if (xf->mFlags & EA::Swarm::cTransform::kHasRotation) {
                const ProbeVector3& u = q;
                const rw::math::fpu::Vector3Template<float, 0>& xAxis = xf->mRotation.xAxis;
                const rw::math::fpu::Vector3Template<float, 0>& yAxis = xf->mRotation.yAxis;
                const rw::math::fpu::Vector3Template<float, 0>& zAxis = xf->mRotation.zAxis;
                float x = u.x;
                ProbeVector3 r;
                r.x = xAxis.x * x + xAxis.y * u.y + xAxis.z * u.z;
                r.y = yAxis.x * x + yAxis.y * u.y + yAxis.z * u.z;
                r.z = zAxis.x * x + zAxis.y * u.y + zAxis.z * u.z;
                q = r;
            }
        }
        *pPoint = p;
        *pNormal = q;
        return true;
    }
    return false;
}

struct Matrix3;
__declspec(noalias) void BuildBasisMode4(const cSPVector3* inV, Matrix3* outV);   // 0x00a81b80
struct ProbeQuaternion : rw::math::fpu::QuaternionTemplate<float, 0> {
    ProbeQuaternion(const rw::math::fpu::QuaternionTemplate<float, 0>& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};

// @ 0x00f72290
bool cTerrainSphereProbe::ClosestPoint(const ProbeVector3* pPoint, ProbeVector3* outPos, ProbeVector3* outDir,
                                       rw::math::fpu::QuaternionTemplate<float, 0>* outQuat, const cProbeBlock* pBlock, int)
{
    const EA::Swarm::cTransform* xf = &pBlock->mTransform;
    ProbeVector3 p = *pPoint;
    if (xf->mFlags & 2) {
        const rw::math::fpu::Matrix33Template<float, 0>& m = xf->mRotation;
        ProbeVector3 r;
        float px = p.x, py = p.y, pz = p.z;
        float sx = m.zAxis.x * pz;
        sx += m.yAxis.x * py;
        sx += m.xAxis.x * px;
        r.x = sx;
        float sy = m.zAxis.y * pz;
        sy += m.xAxis.y * px;
        sy += m.yAxis.y * py;
        r.y = sy;
        float sz = m.zAxis.z * pz;
        sz += m.xAxis.z * px;
        sz += m.yAxis.z * py;
        r.z = sz;
        p = r;
    }
    const float& s = xf->mScale;
    const rw::math::fpu::Vector3Template<float, 0>& o = xf->mTranslation;
    p.x *= s;
    p.y *= s;
    p.z *= s;
    p.x += o.x;
    p.y += o.y;
    p.z += o.z;
    p = ProbeVector3(p.x, p.y, p.z + 1e-6f);
    float dist = ProbeOps::LenZXY(p);
    if (dist >= 1e-6f) {
        ProbeVector3 n = ProbeOps::Mul(1.0f / dist, p);
        float d = pBlock->mRadius + mRadius;
        ProbeVector3 q;
        q = n;
        p = ProbeOps::Mul(d, n);
        xf->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&p);
        *outPos = p;
        if (outDir) {
            if (xf->mFlags & 2) {
                const rw::math::fpu::Vector3Template<float, 0>& xAxis = xf->mRotation.xAxis;
                const rw::math::fpu::Vector3Template<float, 0>& yAxis = xf->mRotation.yAxis;
                const rw::math::fpu::Vector3Template<float, 0>& zAxis = xf->mRotation.zAxis;
                float x = n.x;
                ProbeVector3 r;
                r.x = xAxis.x * x + xAxis.y * n.y + xAxis.z * n.z;
                r.y = yAxis.x * x + yAxis.y * n.y + yAxis.z * n.z;
                r.z = zAxis.x * x + zAxis.y * n.y + zAxis.z * n.z;
                q = r;
            }
            *outDir = q;
        }
        if (outQuat) {
            rw::math::fpu::Matrix33Template<float, 0> basis;
            BuildBasisMode4((const cSPVector3*)&q, (Matrix3*)&basis);
            rw::math::fpu::Matrix33Template<float, 0> m = basis;
            rw::math::fpu::QuaternionTemplate<float, 0> quat;
            *outQuat = ProbeQuaternion(*rw::math::fpu::QuaternionFromMatrix33<float, 0>(&quat, &m, 0.0f));
        }
        return true;
    }
    return false;
}

// As cTransform::TransformPoint. The two differ only in the order of the terms, which decides the registers of 0x00f72600
// (so does naming t.mRotation in full).
static __forceinline void ProbeToWorld(const EA::Swarm::cTransform& t, ProbeVector3& v)
{
    if (t.mFlags & EA::Swarm::cTransform::kHasRotation) {
        ProbeVector3 r;
        const float px = v.x, py = v.y, pz = v.z;
        float sx = t.mRotation.yAxis.x * py;
        sx += t.mRotation.zAxis.x * pz;
        sx += t.mRotation.xAxis.x * px;
        r.x = sx;
        float sy = t.mRotation.yAxis.y * py;
        sy += t.mRotation.zAxis.y * pz;
        sy += t.mRotation.xAxis.y * px;
        r.y = sy;
        float sz = t.mRotation.yAxis.z * py;
        sz += t.mRotation.zAxis.z * pz;
        sz += t.mRotation.xAxis.z * px;
        r.z = sz;
        v = r;
    }
    const float& s = t.mScale;
    const rw::math::fpu::Vector3Template<float, 0>& o = t.mTranslation;
    v.x *= s;
    v.y *= s;
    v.z *= s;
    v.x += o.x;
    v.y += o.y;
    v.z += o.z;
}
static __forceinline void ProbeToWorldZ(const EA::Swarm::cTransform& t, ProbeVector3& v)
{
    if (t.mFlags & EA::Swarm::cTransform::kHasRotation) {
        ProbeVector3 r;
        const float px = v.x, py = v.y, pz = v.z;
        float sx = t.mRotation.zAxis.x * pz;
        sx += t.mRotation.yAxis.x * py;
        sx += t.mRotation.xAxis.x * px;
        r.x = sx;
        float sy = t.mRotation.zAxis.y * pz;
        sy += t.mRotation.yAxis.y * py;
        sy += t.mRotation.xAxis.y * px;
        r.y = sy;
        float sz = t.mRotation.zAxis.z * pz;
        sz += t.mRotation.yAxis.z * py;
        sz += t.mRotation.xAxis.z * px;
        r.z = sz;
        v = r;
    }
    const float& s = t.mScale;
    const rw::math::fpu::Vector3Template<float, 0>& o = t.mTranslation;
    v.x *= s;
    v.y *= s;
    v.z *= s;
    v.x += o.x;
    v.y += o.y;
    v.z += o.z;
}

// As PushOut for a point that moved here from pFrom: nothing to do only if both are inside the sphere.
// @ 0x00f72600
bool cTerrainSphereProbe::PushOutMoved(float radius, const ProbeVector3* pFrom, ProbeVector3* pPoint, ProbeVector3* pNormal,
                                       const cProbeBlock* pBlock, int)
{
    const EA::Swarm::cTransform* xf = &pBlock->mTransform;
    ProbeVector3 p = *pPoint, from = *pFrom;
    ProbeToWorld(*xf, p);
    ProbeToWorldZ(*xf, from);
    const float z = p.z + 1e-6f;   // never a zero length
    const ProbeVector3 to(p.x, p.y, z);
    ProbeVector3 before = from;
    before.z += 1e-6f;
    const float d = pBlock->mRadius + mRadius + radius;
    const float dist = ProbeOps::Len(to);
    if (dist > d || ProbeOps::Len(before) > d) {
        ProbeVector3 q;
        if (dist > d)
            q = ProbeOps::Unit(ProbeOps::Neg(to), dist);
        else
            q = ProbeOps::Unit(to, dist);
        p = ProbeOps::Mul(d, q);
        if (xf->mScale != 1.0f || (xf->mFlags & (EA::Swarm::cTransform::kHasRotation | EA::Swarm::cTransform::kHasTranslation)) != 0) {
            xf->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&p);
            if (xf->mFlags & EA::Swarm::cTransform::kHasRotation) {
                const ProbeVector3& u = q;
                const rw::math::fpu::Vector3Template<float, 0>& xAxis = xf->mRotation.xAxis;
                const rw::math::fpu::Vector3Template<float, 0>& yAxis = xf->mRotation.yAxis;
                const rw::math::fpu::Vector3Template<float, 0>& zAxis = xf->mRotation.zAxis;
                float x = u.x;
                ProbeVector3 r;
                r.x = xAxis.x * x + xAxis.y * u.y + xAxis.z * u.z;
                r.y = yAxis.x * x + yAxis.y * u.y + yAxis.z * u.z;
                r.z = zAxis.x * x + zAxis.y * u.y + zAxis.z * u.z;
                q = r;
            }
        }
        *pPoint = p;
        *pNormal = q;
        return true;
    }
    return false;
}

// The point of the sphere on the other side of its centre, with the direction and a rotation of that point.
// @ 0x00f72a80
bool cTerrainSphereProbe::FarthestPoint(const ProbeVector3* pPoint, ProbeVector3* outPos, ProbeVector3* outDir,
                                        rw::math::fpu::QuaternionTemplate<float, 0>* outQuat, const cProbeBlock* pBlock, int)
{
    const rw::math::fpu::Matrix33Template<float, 0>& m = pBlock->mTransform.mRotation;
    const EA::Swarm::cTransform* xf = &pBlock->mTransform;
    ProbeVector3 p = *pPoint;
    if (xf->mFlags & 2) {
        ProbeVector3 r;
        float px = p.x, py = p.y, pz = p.z;
        float sx = m.zAxis.x * pz;
        sx += m.yAxis.x * py;
        sx += m.xAxis.x * px;
        r.x = sx;
        float sy = m.zAxis.y * pz;
        sy += m.xAxis.y * px;
        sy += m.yAxis.y * py;
        r.y = sy;
        float sz = m.zAxis.z * pz;
        sz += m.xAxis.z * px;
        sz += m.yAxis.z * py;
        r.z = sz;
        p = r;
    }
    const float& s = xf->mScale;
    const rw::math::fpu::Vector3Template<float, 0>& o = xf->mTranslation;
    p.x *= s;
    p.y *= s;
    p.z *= s;
    p.x += o.x;
    p.y += o.y;
    p.z += o.z;
    p = ProbeVector3(p.x, p.y, p.z + 1e-6f);
    float dist = ProbeOps::LenZXY(p);
    if (dist >= 1e-6f) {
        ProbeVector3 away = ProbeOps::Neg(p);
        ProbeVector3 n = ProbeOps::Unit(away, dist);
        float d = pBlock->mRadius + mRadius;
        ProbeVector3 q;
        q = n;
        p = ProbeOps::Mul(d, n);
        xf->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&p);
        *outPos = p;
        if (outDir) {
            if (xf->mFlags & 2) {
                const ProbeVector3& u = q;
                const rw::math::fpu::Vector3Template<float, 0>& xAxis = xf->mRotation.xAxis;
                const rw::math::fpu::Vector3Template<float, 0>& yAxis = xf->mRotation.yAxis;
                const rw::math::fpu::Vector3Template<float, 0>& zAxis = xf->mRotation.zAxis;
                float x = u.x;
                ProbeVector3 r;
                r.x = xAxis.x * x + xAxis.y * u.y + xAxis.z * u.z;
                r.y = yAxis.x * x + yAxis.y * u.y + yAxis.z * u.z;
                r.z = zAxis.x * x + zAxis.y * u.y + zAxis.z * u.z;
                q = r;
            }
            *outDir = q;
        }
        if (outQuat) {
            rw::math::fpu::Matrix33Template<float, 0> basis;
            BuildBasisMode4((const cSPVector3*)&q, (Matrix3*)&basis);
            rw::math::fpu::Matrix33Template<float, 0> m = basis;
            rw::math::fpu::QuaternionTemplate<float, 0> quat;
            *outQuat = ProbeQuaternion(*rw::math::fpu::QuaternionFromMatrix33<float, 0>(&quat, &m, 0.0f));
        }
        return true;
    }
    return false;
}

extern "C" const float g_015b0e84[3];   // a vector of ones
typedef rw::math::fpu::Vector3Template<float, 0> SampleVector;
static __forceinline SampleVector Rotated(const EA::Swarm::cTransform& t, const SampleVector& v)
{
    SampleVector r;
    r.x = (v.z * t.mRotation.zAxis.x + v.y * t.mRotation.yAxis.x) + v.x * t.mRotation.xAxis.x;
    r.y = (v.z * t.mRotation.zAxis.y + v.y * t.mRotation.yAxis.y) + v.x * t.mRotation.xAxis.y;
    r.z = (v.z * t.mRotation.zAxis.z + v.y * t.mRotation.yAxis.z) + v.x * t.mRotation.xAxis.z;
    return r;
}
static __forceinline SampleVector RotatedBack(const EA::Swarm::cTransform& t, const SampleVector& v)
{
    SampleVector r;
    r.x = v.z * t.mRotation.xAxis.z + v.y * t.mRotation.xAxis.y + v.x * t.mRotation.xAxis.x;
    r.y = v.z * t.mRotation.yAxis.z + v.y * t.mRotation.yAxis.y + v.x * t.mRotation.yAxis.x;
    r.z = v.z * t.mRotation.zAxis.z + v.y * t.mRotation.zAxis.y + v.x * t.mRotation.zAxis.x;
    return r;
}
static __forceinline SampleVector Scaled(const SampleVector& v, float f) { SampleVector r; r.x = v.x * f; r.y = v.y * f; r.z = v.z * f; return r; }
static __forceinline SampleVector ScaledF(float f, const SampleVector& v) { SampleVector r; r.x = f * v.x; r.y = f * v.y; r.z = f * v.z; return r; }
static __forceinline SampleVector Minus(const SampleVector& a, const SampleVector& b) { SampleVector r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline float LengthOf(const SampleVector& v) { double sum = (double)v.z * v.z; sum += (double)v.y * v.y; sum += (double)v.x * v.x; return (float)sqrt(sum); }
static __forceinline void PreAdd(SampleVector& v, const SampleVector& a, const SampleVector& b) { v.x = a.x + b.x; v.y = a.y + b.y; v.z = a.z + b.z; }

// Drops a point onto the ground: where it lands, the direction up from there, and a rotation that stands on it.
// @ 0x00f73260
bool TerrainHeightSampler::SampleHeight(const Vec3f* pos, Vec3f* outPos, Vec3f* outN, Quatf* outQ, const Xform* xf, int)
{
    const EA::Swarm::cTransform* t = (const EA::Swarm::cTransform*)xf;
    ProbeVector3 p = *(const ProbeVector3*)pos;
    ProbeVector3 q;
    if (t->mFlags & 2) {
        const rw::math::fpu::Matrix33Template<float, 0>& m = t->mRotation;
        ProbeVector3& r = q;
        float px = p.x, py = p.y, pz = p.z;
        float sx = m.zAxis.x * pz;
        sx += m.yAxis.x * py;
        sx += m.xAxis.x * px;
        r.x = sx;
        float sy = m.zAxis.y * pz;
        sy += m.yAxis.y * py;
        sy += m.xAxis.y * px;
        r.y = sy;
        float sz = m.zAxis.z * pz;
        sz += m.yAxis.z * py;
        sz += m.xAxis.z * px;
        r.z = sz;
        p = r;
    }
    PreAdd(*(SampleVector*)&p, t->mTranslation, ScaledF(t->mScale, *(const SampleVector*)&p));
    const ProbeVector3 dir(p.x, p.y, p.z + kEps);
    const float length = LengthOf(*(const SampleVector*)&dir);
    cCubeMapCoord uv;
    DirToCubeInto(uv, *(const Vec3f*)&dir);
    const float sample = heightMap->GetFloat(&uv);
    const float height = SseMax(scale * sample, minv);
    float radius = xf->heightBias + base;
    radius += height;
    if (length >= kEps) {
        ProbeVector3 n = ProbeOps::Unit(dir, length);
        q = n;
        p = ProbeOps::Mul(radius, n);
        t->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&p);
        *(ProbeVector3*)outPos = p;
        if (outN) {
            if (t->mFlags & 2) {
                const rw::math::fpu::Vector3Template<float, 0>& xAxis = t->mRotation.xAxis;
                const rw::math::fpu::Vector3Template<float, 0>& yAxis = t->mRotation.yAxis;
                const rw::math::fpu::Vector3Template<float, 0>& zAxis = t->mRotation.zAxis;
                const ProbeVector3& u = q;
                float x = u.x;
                ProbeVector3 r;
                r.x = xAxis.z * u.z + xAxis.y * u.y + xAxis.x * x;
                r.y = yAxis.x * x + yAxis.y * u.y + yAxis.z * u.z;
                r.z = zAxis.z * u.z + zAxis.y * u.y + zAxis.x * x;
                q = r;
            }
            *(ProbeVector3*)outN = q;
        }
        if (outQ) {
            rw::math::fpu::Matrix33Template<float, 0> basis;
            BuildBasisMode4((const cSPVector3*)&q, (Matrix3*)&basis);
            rw::math::fpu::Matrix33Template<float, 0> m = basis;
            rw::math::fpu::QuaternionTemplate<float, 0> quat;
            *(rw::math::fpu::QuaternionTemplate<float, 0>*)outQ = ProbeQuaternion(*rw::math::fpu::QuaternionFromMatrix33<float, 0>(&quat, &m, 0.0f));
        }
        return true;
    }
    return false;
}

// @ 0x00f73760
bool TerrainHeightSampler::SampleOffset(float extra, int, Vec3f* pos, Vec3f* outN, const Xform* xf, int)
{
    const EA::Swarm::cTransform& transform = *(const EA::Swarm::cTransform*)xf;
    cSPVector3 v(pos->x, pos->y, pos->z);
    if (transform.mFlags & EA::Swarm::cTransform::kHasRotation)
        *(SampleVector*)&v = Rotated(transform, v);
    PreAdd(v, transform.mTranslation, ScaledF(transform.mScale, v));
    const cSPVector3 dir(v.x, v.y, v.z + kEps);
    const float length = LengthOf(dir);

    cCubeMapCoord uv;
    DirToCubeInto(uv, *(const Vec3f*)&dir);
    const float sample = heightMap->GetFloat(&uv);
    const float height = SseMax(scale * sample, minv);
    const float radius = xf->heightBias + base + height + extra;
    if (radius > length) {
        v = cSPVector3(Scaled(ScaledF(1.0f / length, dir), radius));
        Vector4 color;
        normalMap->GetVector4((float*)&color, &uv);
        SampleVector normal = Minus(Scaled(*(const SampleVector*)&color, 2.0f), *(const SampleVector*)g_015b0e84);
        if (transform.mScale != 1.0f || (transform.mFlags & 6)) {
            transform.BackTransformPoint(v);
            if (transform.mFlags & EA::Swarm::cTransform::kHasRotation)
                normal = RotatedBack(transform, normal);
        }
        *(SampleVector*)pos = v;
        *(SampleVector*)outN = normal;
        return true;
    }
    return false;
}

// What a terrain probe works with: where the direction lands on the cube map, and the direction itself.
struct TerrainProbe {
    SP::cCubeMapCoord uv;
    ProbeVector3 dir;
};

struct TerrainProbeOps {
    static __forceinline ProbeVector3 Rotate(const rw::math::fpu::Matrix33Template<float, 0>& m, const ProbeVector3& v)
    {
        ProbeVector3 r;
        r.x = m.zAxis.x * v.z + m.yAxis.x * v.y + m.xAxis.x * v.x;
        r.y = m.zAxis.y * v.z + m.yAxis.y * v.y + m.xAxis.y * v.x;
        r.z = m.zAxis.z * v.z + m.yAxis.z * v.y + m.xAxis.z * v.x;
        return r;
    }
    static __forceinline void Scale(ProbeVector3& v, const float& s) { v.x *= s; v.y *= s; v.z *= s; }
    static __forceinline void Translate(ProbeVector3& v, const ProbeVector3& offset) { v.x += offset.x; v.y += offset.y; v.z += offset.z; }
    static __forceinline ProbeVector3 Lifted(const ProbeVector3& v) { return ProbeVector3(v.x, v.y, v.z + 1e-6f); }
    static __forceinline ProbeVector3 Xyz(const Vec4f& v) { return ProbeVector3(v.x, v.y, v.z); }
    static __forceinline ProbeVector3 MinusOnes(const ProbeVector3& v) { return ProbeVector3(v.x - g_015b0e84[0], v.y - g_015b0e84[1], v.z - g_015b0e84[2]); }
};

// The ground below a point: its position, normal, and a rotation that stands upright on it.
// @ 0x00f73c10
bool TerrainHeightSampler::SampleNormal(const Vec3f* pPoint, Vec3f* outPos, Vec3f* outN, Quatf* outQ, const Xform* pBlock, int)
{
    const cProbeBlock* block = (const cProbeBlock*)pBlock;
    const EA::Swarm::cTransform* xf = &block->mTransform;
    ProbeVector3 p = *(const ProbeVector3*)pPoint;
    if (xf->mFlags & 2) {
        const rw::math::fpu::Matrix33Template<float, 0>& rotation = xf->mRotation;
        p = TerrainProbeOps::Rotate(rotation, p);
    }
    TerrainProbeOps::Scale(p, xf->mScale);
    const ProbeVector3& translation = *(const ProbeVector3*)&xf->mTranslation;
    TerrainProbeOps::Translate(p, translation);
    p = TerrainProbeOps::Lifted(p);
    float dist = ProbeOps::Len(p);
    if (dist >= 1e-6f) {
        TerrainProbe probe;
        probe.dir = ProbeOps::Unit(p, dist);
        DirToCubeInto(probe.uv, p);
        const float sample = heightMap->GetFloat(&probe.uv);
        const float height = SseMax(scale * sample, minv);
        float radius = block->mRadius + base + height;
        p = ProbeOps::Mul(radius, probe.dir);
        Vec4f packed;
        normalMap->GetVector4(&packed.x, &probe.uv);
        ProbeVector3 n = TerrainProbeOps::MinusOnes(ProbeOps::Mul(2.0f, TerrainProbeOps::Xyz(packed)));
        probe.dir = n;
        xf->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&p);
        *(ProbeVector3*)outPos = p;
        if (outN) {
            if (xf->mFlags & 2) {
                const ProbeVector3& u = n;
                const rw::math::fpu::Vector3Template<float, 0>& xAxis = xf->mRotation.xAxis;
                const rw::math::fpu::Vector3Template<float, 0>& yAxis = xf->mRotation.yAxis;
                const rw::math::fpu::Vector3Template<float, 0>& zAxis = xf->mRotation.zAxis;
                float x = u.x;
                ProbeVector3 r;
                r.x = xAxis.x * x + xAxis.y * u.y + xAxis.z * u.z;
                r.y = yAxis.x * x + yAxis.y * u.y + yAxis.z * u.z;
                r.z = zAxis.x * x + zAxis.y * u.y + zAxis.z * u.z;
                n = r;
                probe.dir = r;
            }
            *(ProbeVector3*)outN = n;
        }
        if (outQ) {
            rw::math::fpu::Matrix33Template<float, 0> basis;
            BuildBasisMode4((const cSPVector3*)&probe.dir, (Matrix3*)&basis);
            rw::math::fpu::Matrix33Template<float, 0> m = basis;
            rw::math::fpu::QuaternionTemplate<float, 0> quat;
            *(rw::math::fpu::QuaternionTemplate<float, 0>*)outQ = ProbeQuaternion(*rw::math::fpu::QuaternionFromMatrix33<float, 0>(&quat, &m, 0.0f));
        }
        return true;
    }
    return false;
}

// @ 0x00f74480
namespace EA { namespace Swarm {
void GroundCoverAddCommands(void* unused, cCommandManager* mgr)
{
    struct cNarrowCommandManager {
        virtual void m00() {}
        virtual void m04() {}
        virtual void m08() {}
        virtual void m0c() {}
        virtual void m10() {}
        virtual void AddDescription(const char* name, void* cmd) {}
        virtual void AddEffect(const char* name, void* cmd) {}
    };
    ((cNarrowCommandManager*)mgr)->AddDescription("groundCover", CreateParticlesDescriptionCommand((void*)0x2c));
    ((cNarrowCommandManager*)unused)->AddEffect("groundCover", CreateParticlesEffectCommand(0x2c));
}
}}  // namespace EA::Swarm

// The largest float (retail datum 0x015b0edc).  Only for a file-static float does cl move the load in front of the stores.
static float sBoxMaxFloat = 3.402823466e+38f;
inline void cBoundingBox_s00f74fe0::Translate(const Vector3& offset)
{
    if (mMin.x != sBoxMaxFloat && mMin.x != -sBoxMaxFloat) {
        mMin[0] += offset.x; mMin.y += offset.y; mMin.z += offset.z;
        mMax.x += offset.x; mMax.y += offset.y; mMax.z += offset.z;
    }
}

// Takes over the source and the rigid transform, recomputes the position from them and moves the bounding box along.
// @ 0x00f75990
void cDistributeEffectOld::SetTransforms(const void* pSource, const void* pRigid)
{
    mSourceTransform.Assign(pSource);
    mRigidTransform.Assign(pRigid);
    mTransformDirty = 0;

    mTransformDirty = 0;
    const Vector3 oldPosition = mPosition;
    mPosition = mSourceTransform.mTranslation;
    mRigidTransform.MovePoint(mPosition);
    if (mBounds.mMin.x != sBoxMaxFloat) {
        Vector3 delta = mPosition - oldPosition;
        mBounds.Translate(delta);
    }
}

// @ 0x00f75c10
bool AttachPointUpdater::UpdateAttachPoint(AttachPoint* io)
{
    Vector3 pos;
    pos.x = io->mPosition.x;
    pos.y = io->mPosition.y;
    pos.z = io->mPosition.z;
    if (mEnabled) {
        if (mXformA.mFlags & cTransform::kHasRotation)
            pos = mXformA.RotateVector(pos);
        pos *= mXformA.mScale;
        pos += mXformA.mTranslation;
        if (mXformB.mFlags & cTransform::kHasRotation)
            pos = mXformB.RotateVector(pos);
        pos *= mXformB.mScale;
        pos += mXformB.mTranslation;
    }

    AttachTarget* target = mpTarget;
    if (!target)
        return false;
    if (!target->Accept(pos))
        return false;

    float range = mpTarget->GetRange(pos);
    if (!IsRangeAccepted(range))
        return false;

    if (mpConfig->TestFlag(5)) {
        pos.z = range;
        SP::Vector2_s004d_f2d0 offset;
        offset = SP::Vector2_s004d_f2d0(mField1b4, mField1c0);
        pos.z += SP::RandomInRange(offset);
    }

    Vector3 zero;
    zero.x = 0.0f;
    zero.y = 0.0f;
    zero.z = 0.0f;
    io->mField48 = zero;
    if (mEnabled) {
        mXformB.InverseTransformPoint(pos);
        mXformA.InverseTransformPoint(pos);
    }
    io->mPosition = pos;
    return true;
}

// @ 0x00f75fc0
PoolNode* AllocPoolNode()
{
    PoolNode* p;
    do {
        p = sPool.mpFreeHead;
        if (p)
            break;
    } while (((EA::Allocator::FixedAllocatorBase*)&sPool)->AddCore(0, 0));
    if (!p)
        return 0;
    sPool.mpFreeHead = p->mpNext;
    p->mField4 = 0;
    p->mpNext = 0;
    return p;
}

// A camera-facing card: the frame it is drawn in and the part of the texture it shows.
struct CardVector {
    float x, y, z;
    CardVector() {}
    CardVector(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline CardVector operator+(const CardVector& v) const { return CardVector(v.x + x, v.y + y, v.z + z); }
    __forceinline CardVector operator*(float s) const { return CardVector(s * x, s * y, s * z); }
    __forceinline CardVector operator/(float s) const
    {
        const float inv = 1.0f / s;
        return CardVector(inv * x, y * inv, z * inv);
    }
    __forceinline CardVector Cross(const CardVector& v) const
    {
        return CardVector(y * v.z - z * v.y, z * v.x - x * v.z, x * v.y - y * v.x);
    }
    __forceinline CardVector CrossLoop(const CardVector& v) const       // the same product, by components
    {
        const float* a = &x;
        const float* b = &v.x;
        CardVector result;
        float* c = &result.x;
        for (int i = 0; i < 3; ++i) {
            const int j = (i + 1) % 3;
            const int k = (i + 2) % 3;
            c[i] = a[j] * b[k] - a[k] * b[j];
        }
        return result;
    }
    __forceinline float Length() const
    {
        const float c = z, b = y, a = x;
        return (float)sqrt((double)(a * a + b * b + c * c));
    }
    __forceinline void NormalizeWithBias(float bias)
    {
        const float inv = 1.0f / (Length() + bias);
        float* component = &x;
        for (int i = 0; i < 3; ++i)
            component[i] = component[i] * inv;
    }
};

// What the effect is drawn from, and the frame and texture layout to draw it with.
struct CardCamera {
    char pad00[0x5c];
    CardVector right;             // +0x5c
    CardVector forward;           // +0x68
    CardVector up;                // +0x74
    char pad80[0xf4 - 0x80];
    CardVector position;          // +0xf4
};
struct CardView {
    char pad00[0x30];
    CardCamera* camera;           // +0x30
    char pad34[0xb0 - 0x34];
    char toModel[0x38];           // +0xb0
    char toWorld[0x38];           // +0xe8
};
struct CardSource {
    char pad00[0x2c];
    CardVector lower;             // +0x2c
    CardVector upper;             // +0x38
    char pad44[0x132 - 0x44];
    uint8_t columns, rows;        // +0x132
    uint8_t mode;                 // +0x134
    char pad135[0x180 - 0x135];
    uint8_t scrollU, offsetU;     // +0x180
    uint8_t scrollV, offsetV;     // +0x182
};
struct CardFrame {
    CardVector side;              // +0x00
    CardVector up;                // +0x0c
    float offsetU, scrollU;       // +0x18
    float offsetV, scrollV;       // +0x20
    bool tiled;                   // +0x28
    float tileWidth, tileHeight;  // +0x2c
    int lastColumn, lastRow;      // +0x34
    int columnShift;              // +0x3c
};
static __forceinline void Rotate(char* transform, CardVector& v)
{
    typedef void (__thiscall* RotateVectorFn)(EA::Swarm::cTransform*, CardVector*);
    ((RotateVectorFn)(void (__fastcall*)(EA::Swarm::cTransform*, int, rw::math::fpu::Vector3Template<float, 0>*))
         cTransform_RotateVector)((EA::Swarm::cTransform*)transform, &v);
}

// @ 0x00f76000
void StreamerSetup(CardView* view, CardSource* source, CardFrame* frame)
{
    const CardVector& axis = *(const CardVector*)gReferenceAxis;
    const CardVector& fallbackSide = *(const CardVector*)gDegenerateFrame;
    const CardVector& fallbackUp = *(const CardVector*)(gDegenerateFrame + 3);

    switch (source->mode) {
    case 1:
    case 5: {
        CardVector normal;
        {
            CardVector centre = (source->lower + source->upper) * 0.5f;
            if (source->mode == 1) {
                Rotate(view->toModel, centre);
                Rotate(view->toWorld, centre);
            }
            normal = centre.Cross(axis);
        }
        float length = normal.Length();
        if (length > 0.0001f) {
            frame->side = normal / length;
            frame->up = axis.CrossLoop(frame->side);
        } else {
            frame->side = fallbackSide;
            frame->up = fallbackUp;
        }
        if (source->mode == 5) {
            Rotate(view->toModel, frame->side);
            Rotate(view->toModel, frame->up);
            Rotate(view->toWorld, frame->side);
            Rotate(view->toWorld, frame->up);
        }
        break;
    }
    case 6: {
        frame->up = axis;
        Rotate(view->toModel, frame->up);
        Rotate(view->toWorld, frame->up);
        CardVector& side = frame->side;
        side = view->camera->forward;
        side = side.Cross(frame->up);
        side.NormalizeWithBias(0.1f);
        break;
    }
    case 7: {
        frame->up = view->camera->position;
        CardVector& side = frame->side;
        side = view->camera->forward;
        side = side.Cross(frame->up);
        side.NormalizeWithBias(0.1f);
        break;
    }
    default: {
        frame->side = view->camera->right;
        frame->up = view->camera->up;
        break;
    }
    }

    if ((source->scrollU | source->scrollV) != 0) {
        frame->offsetU = (float)source->offsetU * 0.003921569f;
        frame->scrollU = (float)source->scrollU * 0.0627451f;
        frame->offsetV = (float)source->offsetV * 0.003921569f;
        frame->scrollV = (float)source->scrollV * 0.0627451f;
    }

    frame->tiled = (source->columns > 1 || source->rows > 1) ? 1 : 0;
    frame->tileWidth = 1.0f / (float)source->columns;
    frame->tileHeight = 1.0f / (float)source->rows;
    frame->lastColumn = (int)source->columns - 1;
    frame->lastRow = (int)source->rows - 1;
    frame->columnShift = 0;

    int columns = source->columns;
    if (columns > 1) {
        int shift = 0;
        do {
            columns >>= 1;
            ++shift;
        } while (columns > 1);
        frame->columnShift = shift;
    }
}

// ---- declarations for the particle-system functions of the same object file ----
struct GroundCoverTransform {  // defined in SPEngine/SPAppEffects.cpp
    void TransformVectorByMatrix(float*);  // 0x007cdee0
};
namespace EA { namespace Swarm { double RandomRangeAboutZero(float); } }  // 0x00a78f80
extern "C" void __cdecl FUN_00f765a0(int, int, int);
extern "C" void FUN_00f77940();
extern "C" void FUN_00f78a60();

// ---- items of slice s00f79bb0 begin ----
namespace rw {
namespace math {
namespace fpu {
struct Vector2_s00f7_9bb0
{
    float x, y;
    Vector2_s00f7_9bb0() {}
    Vector2_s00f7_9bb0(float ax, float ay) : x(ax), y(ay) {}
    Vector2_s00f7_9bb0(const Vector2_s00f7_9bb0& v) : x(v.x), y(v.y) {}
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
struct Vector3_s00f7_9bb0
{
    float x, y, z;
    Vector3_s00f7_9bb0() {}
    Vector3_s00f7_9bb0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00f7_9bb0(const Vector3_s00f7_9bb0& v) : x(v.x), y(v.y), z(v.z) {}

    float SquaredLength() const { return x * x + y * y + z * z; }
    Vector3_s00f7_9bb0 operator-(const Vector3_s00f7_9bb0& v) const { return Vector3_s00f7_9bb0(x - v.x, y - v.y, z - v.z); }
    void Set(float nx, float ny, float nz) { x = nx; y = ny; z = nz; }
    void operator*=(const float& s) { Set(x * s, y * s, z * s); }
    void operator+=(const Vector3_s00f7_9bb0& v) { Set(x + v.x, y + v.y, z + v.z); }
    friend Vector3_s00f7_9bb0 operator*(const Vector3_s00f7_9bb0& v, float s)
    {
        Vector3_s00f7_9bb0 r;
        r.Set(v.x * s, v.y * s, v.z * s);
        return r;
    }
    Vector3_s00f7_9bb0 operator/(const float& s) const { return *this * (1.0f / s); }
    // By value: the original evaluates these dot products in SSE.
    friend float Dot(Vector3_s00f7_9bb0 a, Vector3_s00f7_9bb0 b) { return a.y * b.y + a.z * b.z + a.x * b.x; }
    friend Vector3_s00f7_9bb0 operator*(const Vector3_s00f7_9bb0& a, const Vector3_s00f7_9bb0& b)
    {
        Vector3_s00f7_9bb0 r;
        r.Set(a.x * b.x, a.y * b.y, a.z * b.z);
        return r;
    }
};
}
}
}
typedef rw::math::fpu::Vector2_s00f7_9bb0 Vector2_s00f7_9bb0;
typedef rw::math::fpu::Vector3_s00f7_9bb0 Vector3_s00f7_9bb0;
inline float Hypot(const float& a, const float& b) { return sqrtf(a * a + b * b); }
namespace EA {
namespace Random {
class RandomLinearCongruential_s00f7_9bb0
{ public:
    uint32_t mnSeed;
};  // namespace Random
}
}
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
extern EA::Random::RandomLinearCongruential sRandom;    // 0x016778dc
namespace EA {
namespace Swarm {
// The flag words of an effect description or surface: a bitset of one or two 32-bit words (name guessed).
template <int Words> struct EffectFlags
{
    uint32_t mWord[Words];
    bool test(int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
    bool any() const { return (mWord[0] | mWord[Words - 1]) != 0; }
    friend EffectFlags operator&(const EffectFlags& a, const EffectFlags& b)
    {
        EffectFlags r;
        r.mWord[0] = a.mWord[0] & b.mWord[0];
        if (Words > 1)
            r.mWord[Words - 1] = a.mWord[Words - 1] & b.mWord[Words - 1];
        return r;
    }
};
extern uint64_t kSurfaceEmitFlags;                  // 0x016c9b94 (64-bit flag mask)  (name guessed)
}
}
namespace EA {
namespace Swarm {
extern uint32_t kSurfacePinFlags_s00f7_9bb0;                   // 0x015b0ee4  (name guessed)
}
}
namespace EA {
namespace Swarm {
struct ColorRGBA { float r, g, b, a; };
}
}
namespace EA {
namespace Swarm {
struct cBoundingBox_s00f7_9bb0 { Vector3_s00f7_9bb0 mMin, mMax; };
}
}
namespace EA {
namespace Swarm {
static __forceinline double RandomRangeM(double lo, double hi)
{
    double v = ::SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}
}
}
namespace EA {
namespace Swarm {
static __forceinline double RandomRangeS(double lo, double hi)
{
    double v = ::sRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}
}
}
namespace EA {
namespace Swarm {
static __forceinline double RandomRange(Vector2_s00f7_9bb0 range) { return RandomRangeM(range.x, range.y); }
}
}
namespace EA {
namespace Swarm {
static __forceinline double RandomVary(float vary) { return RandomRangeS(1.0f - vary, 1.0f + vary); }
}
}
namespace EA {
namespace Swarm {
__forceinline float RandomInRange(const Vector2_s00f7_9bb0& range) { return ::SP::RandomInRange(reinterpret_cast<const TuningRange&>(range)); }
}
}
namespace EA {
namespace Swarm {
}
}
namespace EA {
namespace Swarm {
Vector3_s00f7_9bb0 RandomPointInBox(const cBoundingBox_s00f7_9bb0& box);                              // 0x007cdbe0 (name guessed)
}
}
namespace EA {
namespace Swarm {
Vector3_s00f7_9bb0 RandomPointInEllipsoid(const cBoundingBox_s00f7_9bb0& box);                        // 0x00a816d0 (name guessed)
}
}
namespace EA {
namespace Swarm {
Vector3_s00f7_9bb0 RandomPointInTorus(const cBoundingBox_s00f7_9bb0& box, float width);               // 0x00a817c0 (name guessed)
}
}
namespace EA {
namespace Swarm {
struct cPathPoint;
}
}
namespace EA {
namespace Swarm {
struct cPathPoints
{
    cPathPoint* mpBegin;
    cPathPoint* mpEnd;
    cPathPoint* mpCapacity;
    uint32_t mAllocator;
    bool empty() const { return mpBegin == mpEnd; }
};
}
}
namespace EA {
namespace Swarm {
struct cParticleBase_s00f7_9bb0                // +0x08 in cParticle
{
    float   mAge;
    float   mLife;
    Vector3_s00f7_9bb0 mPosition;
    Vector3_s00f7_9bb0 mVelocity;
};
}
}
namespace EA {
namespace Swarm {
struct cParticleBase;
bool InitFromPath(cParticleBase* particle, const eastl::vector<cPathPoint, eastl::sp_vector_allocator>& path);   // 0x00a79660
__forceinline bool PlaceParticleOnPath(cParticleBase_s00f7_9bb0* particle, const cPathPoints* path)
{
    return InitFromPath(reinterpret_cast<cParticleBase*>(particle),
                        *reinterpret_cast<const eastl::vector<cPathPoint, eastl::sp_vector_allocator>*>(path));
}
}
}
namespace EA {
namespace Swarm {
struct cParticle_s00f7_9bb0                    // older layout
{
    void*         mpNext;           // +0x00 intrusive_list_node
    void*         mpPrev;
    cParticleBase_s00f7_9bb0 mBase;            // +0x08
    float         mSize;            // +0x28
    float         mAspectRatio;     // +0x2c
    float         mRotation;        // +0x30
    float         mAlpha;           // +0x34
    Vector3_s00f7_9bb0       mColor;           // +0x38
    uint8_t       mFrame;           // +0x44
    uint8_t       mUnused[3];
    Vector3_s00f7_9bb0       mSurfaceNormal;   // +0x48 (name guessed)
};
}
}
namespace EA {
namespace Swarm {
struct cSurfaceInfo_s00f7_9bb0
{
    EffectFlags<1> mFlags;          // +0x00
    uint32_t mPad[7];
    float    mPinOffset;            // +0x20
};
}
}
namespace EA {
namespace Swarm {
struct ISurface_s00f7_9bb0
{
    virtual int  Release() = 0;
    virtual int  AddRef() = 0;
    virtual bool ApplySurface(float, const Vector3_s00f7_9bb0&, Vector3_s00f7_9bb0&, Vector3_s00f7_9bb0&, void*, void*) = 0;
    virtual float DistanceFromSurface(const Vector3_s00f7_9bb0& srcPoint, void*, void*) = 0;
    virtual bool FindClosestSurfacePoint(const Vector3_s00f7_9bb0& srcPoint, Vector3_s00f7_9bb0& dst, Vector3_s00f7_9bb0* normal,
                                          void* orientation, void* stateData, void* particleData) = 0;
};
}
}
namespace EA {
namespace Swarm {
struct cSurfaceRec_s00f7_9bb0                  // 0x18
{
    ISurface_s00f7_9bb0*     mpSurface;
    cSurfaceInfo_s00f7_9bb0* mpInfo;
    int           mHasStateData;    // (name guessed)
    int           mStateDataOffset; // (name guessed)
    uint32_t      mPad[2];
};
}
}
namespace EA {
namespace Swarm {
struct IEffectMap_s00f7_9bb0
{
    virtual int  AddRef() = 0;
    virtual int  Release() = 0;
    virtual void Start() = 0;
    virtual void Finish() = 0;
    virtual int  ModificationCount() = 0;
    virtual cBoundingBox_s00f7_9bb0 GetBounds() = 0;
    virtual bool PointInMap(const Vector3_s00f7_9bb0& position) = 0;
    virtual bool InWorldSpace() = 0;
    virtual float Height(const Vector3_s00f7_9bb0& position) = 0;
    virtual Vector3_s00f7_9bb0 Normal(const Vector3_s00f7_9bb0& position) = 0;
    virtual Vector3_s00f7_9bb0 Velocity(const Vector3_s00f7_9bb0& position) = 0;
    virtual ColorRGBA ColorAlpha(const Vector3_s00f7_9bb0& position) = 0;
};
}
}
namespace EA {
namespace Swarm {
struct RotationRows { Vector3_s00f7_9bb0 xAxis, yAxis, zAxis; };   // three row vectors
inline Vector3_s00f7_9bb0 operator*(const Vector3_s00f7_9bb0& v, const RotationRows& m)
{
    return Vector3_s00f7_9bb0(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                              v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                              v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}
struct cTransform_s00f7_9bb0                   // 0x38
{
    uint16_t mFlags;                // +0x00 (bit 1: has rotation)
    uint16_t mPad;
    Vector3_s00f7_9bb0  mTranslation;          // +0x04
    float    mScale;                // +0x10
    RotationRows mRotation;         // +0x14

    void Transform(Vector3_s00f7_9bb0& v) const;   // 0x007cdee0 (name guessed)

    void TransformPoint(Vector3_s00f7_9bb0& v) const
    {
        if (mFlags & 2)
            v = v * mRotation;
        v *= mScale;
        v += mTranslation;
    }
    void TransformVector(Vector3_s00f7_9bb0& v) const
    {
        if (mFlags & 2)
            v = v * mRotation;
    }
};
}
}
namespace EA {
namespace Swarm {
struct cGlobalParams_s00f7_9bb0
{
    uint32_t mPad[0x17];
    Vector3_s00f7_9bb0  mCameraRight;          // +0x5c (name guessed)
    uint32_t mPad2[3];
    Vector3_s00f7_9bb0  mCameraUp;             // +0x74 (name guessed)
};
}
}
namespace EA {
namespace Swarm {
struct cParticlesDescription_s00f7_9bb0        // older layout of the description (ModAPI ParticleEffect)
{
    uint32_t mPad0[2];
    EffectFlags<2> mFlags;          // +0x08 (bit 31: follow path; bit 4: ellipsoid; bit 3: stretch)
    Vector2_s00f7_9bb0  mLife;                 // +0x10
    uint32_t mPad18[5];
    cBoundingBox_s00f7_9bb0 mEmitDirection;    // +0x2c
    Vector2_s00f7_9bb0  mEmitSpeed;            // +0x44
    uint32_t mPad4c[6];
    float    mTorusWidth;           // +0x64
    uint32_t mPad68[8];
    float*   mSizeCurve;            // +0x88 eastl::vector<float>::mpBegin
    uint32_t mPad8c[4];
    float    mSizeVary;             // +0x9c
    uint32_t mPada0[5];
    float    mAspectRatioVary;      // +0xb4
    uint32_t mPadb8[5];
    float    mRotationVary;         // +0xcc
    uint32_t mPadd0[6];
    float    mColorVary[3];         // +0xe8
    uint32_t mPadf4[16];
    uint16_t mPad134;
    uint8_t  mFrameStride;          // +0x136 (name guessed)
    uint8_t  mFrameRandom;          // +0x137 (name guessed)
    uint32_t mPad138[6];
    float    mRadialForce;          // +0x150
    Vector3_s00f7_9bb0  mRadialForceLocation;  // +0x154
    float    mPad160;
    float    mStretchScale;         // +0x164 (name guessed)
    uint32_t mPad168[61];
    cPathPoints mPathPoints;        // +0x25c
};
}
}
namespace EA {
namespace Swarm {
class cParticlesEffectOld_s00f7_9bb0
{
public:
    uint32_t               mPad0[9];
    cParticlesDescription_s00f7_9bb0* mDesc;               // +0x24
    uint32_t               mPad28[2];
    cGlobalParams_s00f7_9bb0*         mGlobalParams;       // +0x30
    uint32_t               mPad34[31];
    cTransform_s00f7_9bb0             mSourceTransform;    // +0xb0
    cTransform_s00f7_9bb0             mRigidTransform;     // +0xe8
    uint32_t               mPad120[10];
    float                  mEmitVelocityScale;  // +0x148
    uint32_t               mPad14c[7];
    uint8_t                mFrameStart;         // +0x168
    uint8_t                mPad169[3];
    uint32_t               mPad16c[3];
    float                  mCurrentSizeScale;   // +0x178
    uint32_t               mPad17c[8];
    IEffectMap_s00f7_9bb0*            mEmitColorMap;       // +0x19c
    bool                   mPad1a0[2];
    bool                   mEmitColorMapInWorldSpace;   // +0x1a2
    bool                   mPad1a3;
    uint32_t               mPad1a4[2];
    cBoundingBox_s00f7_9bb0           mEmissionVolume;     // +0x1ac
    uint32_t               mPad1c4[4];
    cSurfaceRec_s00f7_9bb0*           mSurfaceRecsBegin;   // +0x1d4
    cSurfaceRec_s00f7_9bb0*           mSurfaceRecsEnd;     // +0x1d8
    uint32_t               mPad1dc[4];
    uint8_t*               mSurfaceStateData;   // +0x1ec
    uint32_t               mPad1f0[4];
    bool                   mHaveSurfacePin;     // +0x200
    uint8_t                mPad201[3];
    cPathPoints            mPathPoints;         // +0x204

    bool InitParticle(cParticle_s00f7_9bb0* particle);             // 0x00f79bf0 (name guessed)

    bool PlaceOnPath(cParticle_s00f7_9bb0* particle)
    {
        const cPathPoints* path = &mPathPoints;
        if (mPathPoints.empty())
            path = &mDesc->mPathPoints;
        return PlaceParticleOnPath(&particle->mBase, path);
    }
};
}
}
struct StreamGlobals {
    uint32_t mVtable0;                                  // +0x00
    uint32_t mPad4;                                     // +0x04
    uint32_t mFn8;                                      // +0x08
    uint32_t mFnC;                                      // +0x0c
    uint32_t mPad10[0x1c];                              // +0x10
};
extern StreamGlobals gStreamGlobals;                           // 0x016c9aa0
namespace EA {
namespace Swarm {
struct EffectSub {
    virtual void v0();
    virtual void v1();
    virtual void Set(int value);                        // +0x08
    virtual void Dispatch(int value);                   // +0x0c
    virtual bool Test();                                // +0x10
};
}
}
namespace EA {
namespace Swarm {
struct ParticleList {
    cParticle_s00f7_9bb0* mNext;                                   // +0x00 (sentinel)
    cParticle_s00f7_9bb0* mPrev;                                   // +0x04
    uint32_t mCount;                                    // +0x08
};
}
}
namespace EA {
namespace Swarm {
struct SwarmEmitterE {
    uint32_t mPad0[2];                                  // +0x00
    EffectSub mSub8;                                    // +0x08
    uint32_t mPadC[3];                                  // +0x0c
    ParticleList mList18;                               // +0x18
    cParticlesDescription_s00f7_9bb0* mDesc24;                     // +0x24
};
}
}
namespace EA {
namespace Swarm {
struct SwarmSystem {
    uint8_t mPad0[0x15];                                // +0x00
    uint8_t mField15;                                   // +0x15
    uint8_t mPad16[0xa];                                // +0x16
    uint32_t mField20;                                  // +0x20
    cParticlesDescription_s00f7_9bb0* mDesc24;                     // +0x24
    uint8_t mPad28[0x1f0];                              // +0x28
    SwarmEmitterE* mEffect218;                          // +0x218

    void InitParticle2(cParticle_s00f7_9bb0* particle);
    void Spawn(cParticle_s00f7_9bb0* particle);
};
}
}
namespace EA {
namespace Swarm {
extern cParticle_s00f7_9bb0* gFreeParticleList;                           // 0x016c9b68
}
}

// Declarations the functions below use (from _at_00f70000.cpp).
namespace EA {
namespace Swarm {
extern float gSinCosInvStep;
}}

namespace EA {
namespace Swarm {
extern float gSinCosStep;
}}

namespace EA {
namespace Swarm {
extern float gDegToRad;
}}

namespace EA {
namespace Swarm {
extern float kFXMaxFloat_s00f7_caf0;
}}

struct il2c_gm0_s00f765a0
{
    int m(unsigned int, unsigned int, unsigned int);
};

typedef int (il2c_gm0_s00f765a0::*il2c_gp0_s00f765a0)(unsigned int, unsigned int, unsigned int);

struct il2c_vc1_s00f765a0
{
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" float gSinCosTable[];

extern "C" { float g_016c9b20 = 0.0f; }

extern "C" { float g_016c9b24 = 0.0f; }

extern float gDegToRad;

extern "C" void __cdecl FUN_00a9aff0(float, unsigned int, unsigned int, unsigned int);

extern "C" void __cdecl FUN_00f74b40(...);


// @ 0x00f765a0
extern "C" void __cdecl FUN_00f765a0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int v_l372[16];
    int t1012;
    int t1013;
    int t1024;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int v_l160;
    int t1022;
    int t1023;
    int t1025;
    int t1026;
    int v_l208;
    int t1027;
    int t1028;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1035;
    int t1036;
    int t1037;
    int v_l176;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int v_l376;
    int t1042;
    int v_l192;
    int v_l412;
    int t1043;
    int t1044;
    int t1046;
    int v_l468;
    int t1047;
    int v_l464;
    int t1048;
    int t1049;
    int v_l384;
    float t1052;
    float t1053;
    int t1054;
    float v_l224;
    int t1055;
    float t1056;
    float t1058;
    int v_l456;
    float v_l460;
    int t1059;
    float t1060;
    float t1061;
    float t1062;
    int t1063;
    float t1064;
    float t1065;
    float t1067;
    float t1068;
    int t1069;
    int t1070;
    float t1071;
    float t1072;
    int t1073;
    float t1074;
    int t1075;
    float t1076;
    float t1077;
    float t1078;
    int t1079;
    float t1080;
    float t1081;
    float t1083;
    float t1084;
    int t1085;
    float t1086;
    int t1087;
    float t1088;
    float t1089;
    float v_l416;
    int t1090;
    float t1091;
    int t1092;
    float t1093;
    float t1094;
    float t1095;
    int t1096;
    float t1097;
    float t1098;
    float t1100;
    float t1101;
    int t1102;
    float t1103;
    int t1104;
    float t1105;
    float t1106;
    float v_l380;
    int t1107;
    int t1108;
    float t1109;
    float t1110;
    float t1111;
    int t1112;
    int t29;
    int t1113;
    float t1114;
    float t1115;
    float t1116;
    float t1117;
    float t1118;
    float t1119;
    int t30;
    int t1120;
    float t1121;
    float t1122;
    float t1123;
    float t1124;
    float t1125;
    float t1126;
    float t1127;
    float t1128;
    float t1129;
    int t31;
    int t1130;
    int t1131;
    int t32;
    float t1132;
    int t1133;
    float t1134;
    float t1135;
    float t1136;
    float t1137;
    float t1138;
    float t1139;
    float t1140;
    float t1141;
    float v_l308;
    float v_l304;
    float v_l300;
    int t1142;
    float t1143;
    int t1144;
    float t1145;
    float t1146;
    float t1147;
    int t1148;
    float t1149;
    float t1150;
    float t1152;
    float t1153;
    int t1154;
    float t1155;
    float t1156;
    float t1157;
    float t1158;
    float t1159;
    float t1160;
    float v_l424;
    float t1162;
    float v_l452;
    float v_l448;
    float v_l444;
    float t1163;
    int t1164;
    float t1165;
    float t1166;
    float t1167;
    float t1168;
    float t1169;
    int t1170;
    float t1171;
    float t1172;
    float t1173;
    unsigned char t39;
    double t44;
    float t1174;
    float v_l280;
    int t1175;
    int t1176;
    int t1177;
    int t1178;
    float t1179;
    float t1180;
    int t1181;
    float t1182;
    float t1183;
    float t1184;
    float t1185;
    float t1186;
    float t1187;
    float t1188;
    float t1189;
    float t1190;
    float t1191;
    float t1192;
    float t1193;
    float t1194;
    float t1195;
    float t1196;
    float t1197;
    float t1198;
    float t1199;
    float t1200;
    float t1201;
    float t1202;
    float v_l276;
    int t1203;
    int t1204;
    int t1205;
    int t1206;
    float t1207;
    int t1208;
    float t1209;
    float t1210;
    float t1211;
    float t1212;
    float t1213;
    float t1214;
    float t1215;
    float t1216;
    float t1217;
    float t1218;
    float t1219;
    float t1220;
    float t1221;
    float t1222;
    float t1223;
    float t1224;
    float t1225;
    float t1226;
    float t1227;
    float t1228;
    float t1229;
    float t1230;
    float t1231;
    float t1232;
    float t1233;
    float t1234;
    float t1235;
    float t1236;
    int t1237;
    int t1238;
    int t1239;
    int t1240;
    int t1243;
    int t1244;
    unsigned char t55;
    int t1245;
    int t1246;
    int t1247;
    unsigned char t62;
    float t1249;
    float t1250;
    float t1251;
    float t1252;
    float t1253;
    float t1254;
    float t1255;
    float t1256;
    float t1257;
    float v_l268;
    float t1258;
    int t1259;
    float t1260;
    float t1261;
    float t1262;
    float t1263;
    float t1264;
    float t1265;
    float v_l264;
    float t1266;
    float t1267;
    float t1268;
    float t1269;
    float t1270;
    float t1271;
    float t1272;
    float t1273;
    float v_l260;
    float t1274;
    float t1275;
    unsigned char t1276;
    unsigned char t1277;
    float t1278;
    float t1279;
    float t1280;
    float t1281;
    float t1282;
    float t1283;
    float t1284;
    float t1285;
    float t1286;
    float t1287;
    float t1288;
    int t1289;
    int t1293;
    float t1290;
    float t1291;
    float t1292;
    float t1294;
    float t1295;
    float t1296;
    float t1297;
    float t1298;
    float t1299;
    float t1300;
    float t1301;
    float t1302;
    float t1303;
    float t1304;
    float t1305;
    float t1306;
    float t1307;
    float t1308;
    float t1309;
    float t1310;
    float t1311;
    float t1312;
    float t1313;
    float t1314;
    float t1315;
    float t1316;
    float t1317;
    float t1318;
    float t1319;
    float t1320;
    float t1321;
    float v_l52;
    double t65;
    float t1322;
    float v_l56;
    int t1323;
    double t66;
    float v_l420;
    float t1324;
    float t1325;
    float t1326;
    float t1327;
    float t1328;
    int v_l144[5];
    float v_l272;
    int t1329;
    float t1330;
    float t1331;
    float t1332;
    float t1333;
    float t1334;
    int v_l108[13];
    int v_l256[5];
    int t1335;
    float t1336;
    float t1337;
    float t1338;
    float t1339;
    float t1340;
    int t1345;
    float t1346;
    unsigned char t1347;
    int t1352;
    float t1353;
    unsigned char t1354;
    int t1359;
    unsigned char v_l437;
    int t1364;
    float t1365;
    float t1366;
    float t1367;
    float t1368;
    int t1369;
    int t1370;
    int t1371;
    int t1372;
    int t1373;
    int t1374;
    int t1375;
    int t1376;
    float v_l436;
    float t1377;
    int t1378;
    float v_l432;
    float t1379;
    int t1380;
    float v_l428;
    float t1381;
    float t1383;
    int t1384;
    unsigned char t76;
    float t1385;
    float v_l408;
    float t1386;
    float v_l404;
    float v_l400;
    float t1387;
    float t1388;
    float t1389;
    float t1390;
    float t1391;
    float t1392;
    float t1393;
    float t1394;
    float t1395;
    float t1396;
    float t1397;
    int t1398;
    float t1399;
    float t1400;
    float t1401;
    float t1402;
    float t1403;
    float t1404;
    float t1405;
    float t1406;
    float t1407;
    int t1408;
    float t1409;
    float t1410;
    float t1411;
    float t1412;
    int t1413;
    float t82;
    float t87;
    double t91;
    float t1414;
    float t1415;
    float t1416;
    float t1417;
    float t1418;
    float t1419;
    float t1420;
    float t1421;
    float t1422;
    float t1423;
    float v_l40;
    float t1424;
    float t1425;
    float t1426;
    float t1427;
    float v_l36;
    float t1428;
    float t1429;
    float v_l292;
    float t1430;
    float t1431;
    float t1432;
    float t1433;
    float t1434;
    float t1435;
    float t1436;
    float v_l296;
    float t1437;
    float t1438;
    float v_l24;
    float t1439;
    float v_l288;
    float t1440;
    float t1441;
    float t1442;
    float t1443;
    float t1444;
    float t1445;
    float t1446;
    float t1447;
    float t1448;
    float t1449;
    float v_l232;
    int t1450;
    float v_l236;
    int t1451;
    float t1452;
    float v_l228;
    int t1453;
    int t1454;
    int t1455;
    int t1456;
    int v_l392;
    int v_l388;
    int v_l396;
    float t1457;
    float t1458;
    double t94;
    float t1459;
    float t1460;
    float t1461;
    float t1462;
    float t1463;
    float v_l112;
    int t1464;
    int t1465;
    int t1466;
    int t1467;
    int t1468;
    float t1469;
    float t1470;
    float t1471;
    float t1472;
    float t1473;
    float t1474;
    float t1475;
    float t1476;
    float t1477;
    float v_l284;
    float t1478;
    float t1479;
    float t1480;
    float t1481;
    float t1482;
    float t1483;
    float t1484;
    float t1485;
    float t1486;
    float t1487;
    float t1488;
    float t1489;
    float t1490;
    float v_l220;
    float t1491;
    float t1492;
    float v_l216;
    float t1493;
    float t1494;
    float t1495;
    float v_l212;
    float t1496;
    float t1497;
    float t1498;
    float v_l188;
    float t1499;
    float t1500;
    float t1501;
    float t1502;
    float v_l184;
    float t1503;
    float t1504;
    float t1505;
    float t1506;
    float t1507;
    float t1508;
    float t1509;
    float t1510;
    float t1511;
    float v_l180;
    float t1512;
    float t1513;
    float t1514;
    float v_l204;
    int t1515;
    float t1516;
    float t1517;
    float t1518;
    float t1519;
    float v_l200;
    int t1520;
    float v_l196;
    int t1521;
    int t1522;
    int t1523;
    int t1524;
    float t1525;
    float t1526;
    int t1527;
    float t1528;
    int t1529;
    float t1057;
    float t1530;
    float t1531;
    float t1532;
    float t1533;
    float t1534;
    float t1535;
    float t1536;
    float t1537;
    float t1538;
    float t1539;
    float t1540;
    float t1541;
    float t1542;
    float t1543;
    float t1544;
    float t1545;
    float t1546;
    float t1547;
    float t1548;
    int t1549;
    float t1550;
    float t1551;
    float t1552;
    float v_l172;
    int t1553;
    float t1554;
    float t1555;
    float t1556;
    float t1557;
    float v_l168;
    int t1558;
    float t1559;
    float t1560;
    float v_l164;
    int t1561;
    int t1562;
    float v_l156;
    int t1563;
    float t1564;
    float v_l152;
    int t1565;
    float t1566;
    float v_l148;
    int t1567;
    float t1568;
    int t1569;
    int t1570;
    int t1571;
    int t1572;
    int t1573;
    float t1574;
    float v_l124;
    int t1575;
    int t1576;
    float t1577;
    float v_l120;
    int t1578;
    float t1579;
    float v_l116;
    int t1580;
    float t1581;
    float t1582;
    float v_l20;
    float t1583;
    int t1588;
    unsigned char t1589;
    int t1590;
    unsigned int t1593;
    int t1594;
    int t1595;
    int t1596;
    int t1597;
    int t1598;
    float t100;
    int t1599;
    int t1600;
    float t102;
    int t1601;
    int t1602;
    float t1603;
    float t1604;
    float t1605;
    float t1606;
    int t1607;
    int t1608;
    int t1609;
    int t1610;
    int t1611;
    int t1612;
    float t1613;
    int t1614;
    int t1615;
    int t1616;
    int t1617;
    int t1618;
    int t1619;
    int t1620;
    int t1621;
    int t1622;
    int t1623;
    int t1624;
    int t103;
    int t1625;
    int t1626;
    __declspec(align(16)) int il2c_al = 0;
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 36));
    t1007 = (int)(&v_l372);
    StreamerSetup((CardView*)a4, (CardSource*)t1006, (CardFrame*)t1007);
    t1012 = (int)(*(int*)((char*)(t1006) + 216));
    t1013 = (int)(t1012 - (int)*(int*)((char*)(t1006) + 212));
    t1024 = (int)(t1013 / (int)12);
    t1017 = (int)(*(int*)((char*)(t1006) + 248));
    t1018 = (int)(t1017 - (int)*(int*)((char*)(t1006) + 244));
    t1019 = (int)(*(int*)((char*)((int)(a4)) + 24));
    t1020 = (int)(t1018 >> (int)2);
    t1021 = (int)(t1020 - (int)1);
    v_l160 = (int)(t1021);
    t1022 = (int)(*(int*)((char*)(t1006) + 140));
    t1023 = (int)(t1022 - (int)*(int*)((char*)(t1006) + 136));
    t1025 = (int)(t1023 >> (int)2);
    t1026 = (int)(t1025 - (int)1);
    v_l208 = (int)(t1026);
    t1027 = (int)(*(int*)((char*)(t1006) + 164));
    t1028 = (int)(t1027 - (int)*(int*)((char*)(t1006) + 160));
    t1030 = (int)(t1028 >> (int)2);
    t1031 = (int)(t1030 - (int)1);
    (*(int*)&v_l108[1]) = (int)(t1031);
    t1032 = (int)(*(int*)((char*)(t1006) + 188));
    t1033 = (int)(t1032 - (int)*(int*)((char*)(t1006) + 184));
    t1035 = (int)(t1033 >> (int)2);
    t1036 = (int)(t1035 - (int)1);
    t1037 = (int)(t1024 + (int)(-1));
    v_l176 = (int)(t1036);
    t1038 = (int)((a12));
    t1039 = (int)(*(unsigned char*)((char*)(t1038)));
    (*(int*)&v_l108[5]) = (int)(t1037);
    t1040 = (int)(*(unsigned char*)((char*)(t1038) + 1));
    t1041 = (int)(*(unsigned char*)((char*)(t1038) + 2));
    v_l376 = (int)(t1041);
    t1042 = (int)(*(int*)((char*)((int)(a4)) + 32));
    v_l192 = (int)(t1039);
    (*(int*)&v_l108[6]) = (int)(t1040);
    v_l412 = (int)(t1042);
    if (t1042 > (int)0) {
        for (;;) {
            t1043 = (int)((a8));
            t1044 = (int)(*(int*)((char*)(t1043)));
            t1046 = (int)(&v_l468);
            t1047 = (int)(&v_l464);
            t1048 = (int)((a8));
            t1049 = (int)(((il2c_gm0_s00f765a0*)(t1048))->*(*(il2c_gp0_s00f765a0*)&(*(int*)((char*)(t1044)))))((unsigned int)(t1042), (unsigned int)(t1047), (unsigned int)(t1046));
            v_l412 = (int)(v_l412 - t1049);
            if (t1049 > (int)0) {
                v_l384 = (int)(t1049);
                do {
                    t1052 = (float)(*(float*)((char*)(t1019) + 8));
                    t1053 = (float)(t1052 / (float)*(float*)((char*)(t1019) + 12));
                    t1054 = (int)((*(int*)&v_l108[1]));
                    v_l224 = (float)(t1053);
                    if (t1054 == (int)0) {
                        t1055 = (int)(*(int*)((char*)(t1006) + 160));
                        t1056 = (float)(*(float*)((char*)(t1055)));
                        t1058 = (float)(0);
                    } else {
                        v_l456 = (int)(t1054);
                        v_l460 = (float)((((unsigned int)(v_l456)) * v_l224));
                        t1059 = (int)(v_l460);
                        t1060 = (float)(v_l460);
                        t1058 = (float)(0);
                        t1061 = (float)(t1059);
                        t1062 = (float)(t1060 - t1061);
                        if (t1062 > t1058) {
                            t1063 = (int)(*(int*)((char*)(t1006) + 160));
                            t1064 = (float)(*(float*)((char*)(t1063) + (t1059)*4));
                            t1065 = (float)(*(float*)((char*)(t1063) + (t1059)*4 + 4));
                            t1067 = (float)(t1065 - t1064);
                            t1068 = (float)(t1067 * t1062);
                            t1056 = (float)(t1068 + t1064);
                        } else {
                            t1069 = (int)(*(int*)((char*)(t1006) + 160));
                            t1056 = (float)(*(float*)((char*)(t1069) + (t1059)*4));
                        }
                    }
                    t1070 = (int)(v_l208);
                    t1071 = (float)(*(float*)((char*)(t1019) + 44));
                    t1072 = (float)(t1071 * t1056);
                    (*(float*)&v_l108[4]) = (float)(t1072);
                    if (t1070 == (int)0) {
                        t1073 = (int)(*(int*)((char*)(t1006) + 136));
                        t1074 = (float)(*(float*)((char*)(t1073)));
                    } else {
                        v_l456 = (int)(t1070);
                        v_l460 = (float)((((unsigned int)(v_l456)) * v_l224));
                        t1075 = (int)(v_l460);
                        t1076 = (float)(v_l460);
                        t1077 = (float)(t1075);
                        t1078 = (float)(t1076 - t1077);
                        if (t1078 > t1058) {
                            t1079 = (int)(*(int*)((char*)(t1006) + 136));
                            t1080 = (float)(*(float*)((char*)(t1079) + (t1075)*4));
                            t1081 = (float)(*(float*)((char*)(t1079) + (t1075)*4 + 4));
                            t1083 = (float)(t1081 - t1080);
                            t1084 = (float)(t1083 * t1078);
                            t1074 = (float)(t1084 + t1080);
                        } else {
                            t1085 = (int)(*(int*)((char*)(t1006) + 136));
                            t1074 = (float)(*(float*)((char*)(t1085) + (t1075)*4));
                        }
                    }
                    t1086 = (float)(*(float*)((char*)(t1019) + 40));
                    t1087 = (int)(v_l176);
                    t1088 = (float)(t1086 * (float)*(float*)((char*)((int)(a4)) + 380));
                    t1089 = (float)(t1088 * t1074);
                    v_l416 = (float)(t1089);
                    if (t1087 == (int)0) {
                        t1090 = (int)(*(int*)((char*)(t1006) + 184));
                        t1091 = (float)(*(float*)((char*)(t1090)));
                    } else {
                        v_l456 = (int)(t1087);
                        v_l460 = (float)((((unsigned int)(v_l456)) * v_l224));
                        t1092 = (int)(v_l460);
                        t1093 = (float)(v_l460);
                        t1094 = (float)(t1092);
                        t1095 = (float)(t1093 - t1094);
                        if (t1095 > t1058) {
                            t1096 = (int)(*(int*)((char*)(t1006) + 184));
                            t1097 = (float)(*(float*)((char*)(t1096) + (t1092)*4));
                            t1098 = (float)(*(float*)((char*)(t1096) + (t1092)*4 + 4));
                            t1100 = (float)(t1098 - t1097);
                            t1101 = (float)(t1100 * t1095);
                            t1091 = (float)(t1101 + t1097);
                        } else {
                            t1102 = (int)(*(int*)((char*)(t1006) + 184));
                            t1091 = (float)(*(float*)((char*)(t1102) + (t1092)*4));
                        }
                    }
                    t1103 = (float)(*(float*)((char*)(t1019) + 48));
                    t1104 = (int)((*(int*)&v_l108[5]));
                    t1105 = (float)(t1103 * t1091);
                    t1106 = (float)(t1105 + (float)*(float*)((char*)(t1006) + 208));
                    v_l380 = (float)(t1106);
                    do {
                        if (t1104 == (int)0) {
                            t1107 = (int)(*(int*)((char*)(t1006) + 212));
                        } else {
                            v_l456 = (int)(t1104);
                            v_l460 = (float)((((unsigned int)(v_l456)) * v_l224));
                            t1108 = (int)(v_l460);
                            t1109 = (float)(v_l460);
                            t1110 = (float)(t1108);
                            t1111 = (float)(t1109 - t1110);
                            if (t1111 > t1058) {
                                t1112 = (int)(*(int*)((char*)(t1006) + 212));
                                t29 = (int)(t1108 << (int)1);
                                t1113 = (int)(t1108 + t29);
                                t1114 = (float)(*(float*)((char*)(t1112) + (t1113)*4 + 12));
                                t1115 = (float)(t1114 - (float)*(float*)((char*)(t1112) + (t1113)*4));
                                t1116 = (float)(*(float*)((char*)(t1112) + (t1113)*4 + 16));
                                t1117 = (float)(t1116 - (float)*(float*)((char*)(t1112) + (t1113)*4 + 4));
                                t1118 = (float)(*(float*)((char*)(t1112) + (t1113)*4 + 20));
                                t1119 = (float)(t1118 - (float)*(float*)((char*)(t1112) + (t1113)*4 + 8));
                                t30 = (int)(t1113 << (int)2);
                                t1120 = (int)(t1112 + t30);
                                t1121 = (float)(t1115 * t1111);
                                t1122 = (float)(t1121 + (float)*(float*)((char*)(t1120)));
                                t1123 = (float)(t1117 * t1111);
                                t1124 = (float)(t1119 * t1111);
                                t1125 = (float)(t1122);
                                t1126 = (float)(*(float*)((char*)(t1120) + 4));
                                t1127 = (float)(t1126 + t1123);
                                t1128 = (float)(*(float*)((char*)(t1120) + 8));
                                t1129 = (float)(t1128 + t1124);
                                break;
                            }
                            t31 = (int)(t1108 << (int)1);
                            t1130 = (int)(t1108 + t31);
                            t1131 = (int)(*(int*)((char*)(t1006) + 212));
                            t32 = (int)(t1130 << (int)2);
                            t1107 = (int)(t1131 + t32);
                        }
                        t1129 = (float)(*(float*)((char*)(t1107) + 8));
                        t1127 = (float)(*(float*)((char*)(t1107) + 4));
                        t1125 = (float)(*(float*)((char*)(t1107)));
                    } while (0);
                    t1132 = (float)(*(float*)((char*)(t1019) + 56));
                    t1133 = (int)(v_l160);
                    t1134 = (float)(t1132 * t1125);
                    t1135 = (float)(*(float*)((char*)(t1019) + 60));
                    t1136 = (float)(t1134 * (float)*(float*)((char*)((int)(a4)) + 392));
                    t1137 = (float)(t1135 * t1127);
                    t1138 = (float)(*(float*)((char*)(t1019) + 64));
                    t1139 = (float)(t1137 * (float)*(float*)((char*)((int)(a4)) + 396));
                    t1140 = (float)(t1138 * t1129);
                    t1141 = (float)(t1140 * (float)*(float*)((char*)((int)(a4)) + 400));
                    v_l308 = (float)(t1136);
                    v_l304 = (float)(t1139);
                    v_l300 = (float)(t1141);
                    if (t1133 == (int)0) {
                        t1142 = (int)(*(int*)((char*)(t1006) + 244));
                        t1143 = (float)(*(float*)((char*)(t1142)));
                    } else {
                        v_l456 = (int)(t1133);
                        v_l460 = (float)((v_l224 * ((unsigned int)(v_l456))));
                        t1144 = (int)(v_l460);
                        t1145 = (float)(v_l460);
                        t1146 = (float)(t1144);
                        t1147 = (float)(t1145 - t1146);
                        if (t1147 > t1058) {
                            t1148 = (int)(*(int*)((char*)(t1006) + 244));
                            t1149 = (float)(*(float*)((char*)(t1148) + (t1144)*4));
                            t1150 = (float)(*(float*)((char*)(t1148) + (t1144)*4 + 4));
                            t1152 = (float)(t1150 - t1149);
                            t1153 = (float)(t1152 * t1147);
                            t1143 = (float)(t1153 + t1149);
                        } else {
                            t1154 = (int)(*(int*)((char*)(t1006) + 244));
                            t1143 = (float)(*(float*)((char*)(t1154) + (t1144)*4));
                        }
                    }
                    t1155 = (float)(*(float*)((char*)(t1006) + 360));
                    t1156 = (float)(*(float*)((char*)(t1019) + 52));
                    t1157 = (float)(*(float*)((char*)(t1019) + 24));
                    t1158 = (float)(t1156 * t1143);
                    t1159 = (float)(t1158 * (float)*(float*)((char*)((int)(a4)) + 384));
                    t1160 = (float)(*(float*)((char*)(t1019) + 20));
                    v_l424 = (float)(t1159);
                    t1162 = (float)(*(float*)((char*)(t1019) + 16));
                    v_l452 = (float)(t1162);
                    v_l448 = (float)(t1160);
                    v_l444 = (float)(t1157);
                    (*(float*)&v_l108[3]) = (float)(t1155);
                    if (!(t1155 == t1058)) {
                        t1163 = (float)(*(float*)((char*)((int)(a4)) + 180));
                        t1164 = (int)(*(int*)((char*)(t1006) + 8));
                        t1165 = (float)(*(float*)((char*)((int)(a4)) + 184));
                        t1166 = (float)(*(float*)((char*)((int)(a4)) + 188));
                        t1167 = (float)(t1160 - t1165);
                        t1168 = (float)(t1162 - t1163);
                        t1169 = (float)(t1167);
                        t1170 = (int)((unsigned int)(t1164) >> (int)29);
                        t1171 = (float)(t1168);
                        t1172 = (float)(t1157);
                        (*(float*)&v_l108[7]) = (float)(t1171);
                        (*(float*)&v_l108[8]) = (float)(t1169);
                        t1173 = (float)(t1172 - t1166);
                        t39 = (unsigned char)((unsigned char)(t1170) & (unsigned char)1);
                        if (t39 != (unsigned char)0) {
                            t44 = (double)sqrt((double)((((*(float*)&v_l108[8]) * (*(float*)&v_l108[8])) + ((*(float*)&v_l108[7]) * (*(float*)&v_l108[7])))));
                            v_l460 = (float)((t44 * (double)((*(float*)&v_l108[3]))));
                            t1174 = (float)(v_l460);
                            v_l280 = (float)((((t44 * (double)((*(float*)&v_l108[3]))) * (double)((float)g_016c9b24)) + (double)((float)(12582912.0f))));
                            t1175 = (int)((*(int*)&v_l280));
                            t1176 = (int)(t1175);
                            t1177 = (int)(t1176 & (int)15);
                            t1178 = (int)(t1177 + t1177);
                            t1179 = (float)(*(float*)((char*)((t1178)*4) + (int)gSinCosTable));
                            t1180 = (float)(*(float*)((char*)((t1178)*4) + (int)gSinCosTable + 4));
                            t1181 = (int)(t1175 + (int)(-1262485504));
                            t1182 = (float)(t1181);
                            t1183 = (float)(t1182 * (float)g_016c9b20);
                            t1184 = (float)(t1174 - t1183);
                            t1185 = (float)(t1184);
                            t1186 = (float)(t1185 * t1179);
                            t1187 = (float)(t1186 * (float)(0.5f));
                            t1188 = (float)(t1180);
                            t1189 = (float)(t1188 - t1187);
                            t1190 = (float)(t1184);
                            t1191 = (float)(t1190 * t1180);
                            t1192 = (float)(t1191 * (float)(0.5f));
                            t1193 = (float)(t1192 + t1179);
                            t1194 = (float)(t1189 * t1184);
                            t1195 = (float)(t1193 * t1184);
                            t1196 = (float)(t1194 + t1179);
                            t1197 = (float)(t1180 - t1195);
                        } else {
                            t1198 = (float)((0.5f));
                            t1199 = (float)(t1173 * t1155);
                            t1200 = (float)(t1199);
                            t1201 = (float)(t1200 * (float)g_016c9b24);
                            t1202 = (float)(t1201 + (float)(12582912.0f));
                            v_l276 = (float)(t1202);
                            t1203 = (int)((*(int*)&v_l276));
                            t1204 = (int)(t1203);
                            t1205 = (int)(t1204 & (int)15);
                            t1206 = (int)(t1205 + t1205);
                            t1207 = (float)(*(float*)((char*)((t1206)*4) + (int)gSinCosTable));
                            t1208 = (int)(t1203 + (int)(-1262485504));
                            t1209 = (float)(t1208);
                            t1210 = (float)(t1209 * (float)g_016c9b20);
                            t1211 = (float)(t1199 - t1210);
                            t1212 = (float)(*(float*)((char*)((t1206)*4) + (int)gSinCosTable + 4));
                            t1213 = (float)(t1211);
                            t1214 = (float)(t1213);
                            t1215 = (float)(t1214 * t1207);
                            t1216 = (float)(t1215 * t1198);
                            t1217 = (float)(t1212);
                            t1218 = (float)(t1217 - t1216);
                            t1219 = (float)(t1213);
                            t1220 = (float)(t1219 * t1212);
                            t1221 = (float)(t1220 * t1198);
                            t1222 = (float)(t1221 + t1207);
                            t1223 = (float)(t1218 * t1213);
                            t1224 = (float)(t1222 * t1213);
                            t1196 = (float)(t1223 + t1207);
                            t1169 = (float)((*(float*)&v_l108[8]));
                            t1225 = (float)(t1212 - t1224);
                            t1197 = (float)(t1225);
                        }
                        t1089 = (float)(v_l416);
                        t1226 = (float)(t1171);
                        t1227 = (float)(t1171 * t1196);
                        t1228 = (float)(t1169);
                        t1229 = (float)(t1228 * t1196);
                        t1230 = (float)(*(float*)((char*)((int)(a4)) + 184));
                        t1231 = (float)(t1226 * t1197);
                        t1232 = (float)(t1231 - t1229);
                        t1233 = (float)(*(float*)((char*)((int)(a4)) + 180));
                        t1234 = (float)(t1169 * t1197);
                        t1235 = (float)(t1227 + t1234);
                        t1236 = (float)(t1235 + t1230);
                        t1162 = (float)(t1232 + t1233);
                        t1160 = (float)(t1236);
                        v_l452 = (float)(t1162);
                        v_l448 = (float)(t1160);
                    }
                    t1237 = (int)(*(int*)((char*)(t1006) + 364));
                    t1238 = (int)(t1006 + (int)364);
                    if (t1237 != (int)*(int*)((char*)(t1006) + 368)) {
                        t1239 = (int)(&v_l452);
                        t1240 = (int)((a4) + (int)180);
                        FUN_00a9aff0((float)((((double)*(float*)((char*)(t1006) + 124) * (double)*(double*)((char*)((int)(a4)) + 56)))), (unsigned int)(t1238), (unsigned int)(t1240), (unsigned int)(t1239));
                        t1157 = (float)(v_l444);
                        t1160 = (float)(v_l448);
                        t1162 = (float)(v_l452);
                        t1089 = (float)(v_l416);
                    }
                    t1243 = (int)(*(int*)((char*)(t1006) + 8));
                    t1244 = (int)((unsigned int)(t1243) >> (int)30);
                    t55 = (unsigned char)((unsigned char)(t1244) & (unsigned char)1);
                    if (t55 != (unsigned char)0) {
                        t1245 = (int)(&v_l424);
                        t1246 = (int)(&v_l308);
                        t1247 = (int)(&v_l452);
                        FUN_00f74b40((unsigned int)((int)(a4)), (unsigned int)(t1006), (unsigned int)(t1247), (unsigned int)(t1246), (unsigned int)(t1245));
                        t1157 = (float)(v_l444);
                        t1160 = (float)(v_l448);
                        t1162 = (float)(v_l452);
                        t1089 = (float)(v_l416);
                    }
                    t62 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 232) & (unsigned char)2);
                    if (t62 != (unsigned char)0) {
                        t1249 = (float)(*(float*)((char*)((int)(a4)) + 276));
                        t1250 = (float)(*(float*)((char*)((int)(a4)) + 264));
                        t1251 = (float)(t1249 * t1157);
                        t1252 = (float)(t1250 * t1160);
                        t1253 = (float)(t1251 + t1252);
                        t1254 = (float)(*(float*)((char*)((int)(a4)) + 252));
                        t1255 = (float)(t1254 * t1162);
                        t1256 = (float)(t1253 + t1255);
                        t1257 = (float)(*(float*)((char*)((int)(a4)) + 280));
                        v_l268 = (float)(t1256);
                        t1258 = (float)(*(float*)((char*)((int)(a4)) + 256));
                        t1259 = (int)((*(int*)&v_l268));
                        t1260 = (float)(t1258 * t1162);
                        t1261 = (float)(t1257 * t1157);
                        t1262 = (float)(t1260 + t1261);
                        t1263 = (float)(*(float*)((char*)((int)(a4)) + 268));
                        t1264 = (float)(t1263 * t1160);
                        t1265 = (float)(t1262 + t1264);
                        v_l264 = (float)(t1265);
                        t1266 = (float)(*(float*)((char*)((int)(a4)) + 260));
                        t1237 = (int)((*(int*)&v_l264));
                        t1267 = (float)(t1266 * t1162);
                        t1268 = (float)(*(float*)((char*)((int)(a4)) + 284));
                        t1269 = (float)(t1268 * t1157);
                        t1270 = (float)(t1267 + t1269);
                        t1271 = (float)(*(float*)((char*)((int)(a4)) + 272));
                        t1272 = (float)(t1271 * t1160);
                        t1273 = (float)(t1270 + t1272);
                        v_l260 = (float)(t1273);
                        t1244 = (int)((*(int*)&v_l260));
                        *(int*)&(v_l452) = (int)(t1259);
                        t1162 = (float)(v_l452);
                        *(int*)&(v_l448) = (int)(t1237);
                        t1160 = (float)(v_l448);
                        *(int*)&(v_l444) = (int)(t1244);
                        t1157 = (float)(v_l444);
                    }
                    t1274 = (float)(*(float*)((char*)((int)(a4)) + 248));
                    t1275 = (float)(*(float*)((char*)((int)(a4)) + 240));
                    t1276 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 384));
                    t1277 = (unsigned char)(t1276 | (unsigned char)*(unsigned char*)((char*)(t1006) + 386));
                    t1278 = (float)(t1160 * t1274);
                    t1279 = (float)(t1275 + t1278);
                    t1280 = (float)(*(float*)((char*)((int)(a4)) + 244));
                    t1281 = (float)(t1157 * t1274);
                    t1282 = (float)(t1280 + t1281);
                    t1283 = (float)(t1274);
                    t1284 = (float)(t1283 * t1162);
                    t1285 = (float)(t1284 + (float)*(float*)((char*)((int)(a4)) + 236));
                    t1286 = (float)(t1274);
                    t1287 = (float)(t1286 * t1089);
                    t1288 = (float)((1.0f));
                    v_l452 = (float)(t1285);
                    v_l448 = (float)(t1279);
                    v_l444 = (float)(t1282);
                    if (t1277 != (unsigned char)0) {
                        t1289 = (int)(*(int*)((char*)((int)(a4)) + 48));
                        t1293 = (int)(t1289 + (int)28);
                        t1290 = (float)(*(float*)((char*)(t1293) + 32));
                        t1291 = (float)(*(float*)((char*)(t1293) + 16));
                        t1292 = (float)(*(float*)((char*)(t1293) + 4));
                        t1294 = (float)(t1291 * t1279);
                        t1295 = (float)(t1290 * t1282);
                        t1296 = (float)(t1295 + t1294);
                        t1297 = (float)(t1285);
                        t1298 = (float)(t1297 * (float)*(float*)((char*)(t1293)));
                        t1299 = (float)(t1296 + t1298);
                        t1300 = (float)(*(float*)((char*)(t1293) + 36));
                        t1301 = (float)(t1299 + (float)*(float*)((char*)(t1293) + 48));
                        t1302 = (float)(t1300 * t1282);
                        t1303 = (float)(t1292 * t1285);
                        t1304 = (float)(t1303 + t1302);
                        t1305 = (float)(*(float*)((char*)(t1293) + 20));
                        t1306 = (float)(t1305 * t1279);
                        t1307 = (float)(t1304 + t1306);
                        t1308 = (float)(*(float*)((char*)(t1293) + 12));
                        t1309 = (float)(t1307 + (float)*(float*)((char*)(t1293) + 52));
                        t1310 = (float)(t1308 * t1285);
                        t1311 = (float)(*(float*)((char*)(t1293) + 44));
                        t1312 = (float)(t1311 * t1282);
                        t1313 = (float)(*(float*)((char*)(t1293) + 28));
                        t1314 = (float)(t1310 + t1312);
                        t1315 = (float)(t1313 * t1279);
                        t1316 = (float)(t1314 + t1315);
                        t1317 = (float)(t1316 + (float)*(float*)((char*)(t1293) + 60));
                        t1318 = (float)(t1288);
                        t1319 = (float)(t1318 / t1317);
                        t1320 = (float)(t1319);
                        t1321 = (float)(t1319 * t1309);
                        v_l52 = (float)(t1321);
                        t65 = (double)fabs((double)(v_l52));
                        t1322 = (float)(t1320 * t1301);
                        v_l460 = (float)(t65);
                        v_l56 = (float)(t1322);
                        t1323 = (int)(&v_l460);
                        t66 = (double)fabs((double)(v_l56));
                        v_l420 = (float)(t66);
                        if (!(t65 > t66)) {
                            t1323 = (int)(&v_l420);
                        }
                        t1324 = (float)(t1288);
                        t1325 = (float)(t1324 - (float)*(float*)((char*)(t1323)));
                        if (t1325 > (float)(0.0f)) {
                            t1326 = (float)((*(float*)&v_l372[7]));
                            t1327 = (float)(t1326 * t1325);
                            t1328 = (float)(t1327 + (*(float*)&v_l372[6]));
                            (*(float*)&v_l144[0]) = (float)(t1328);
                            v_l272 = (float)(t1288);
                            t1329 = (int)(&v_l144);
                            if (!(t1288 > t1328)) {
                                t1329 = (int)(&v_l272);
                            }
                            t1330 = (float)(*(float*)((char*)(t1329)));
                            t1331 = (float)(t1330 * v_l424);
                            v_l424 = (float)(t1331);
                            t1332 = (float)((*(float*)&v_l372[9]));
                            t1333 = (float)(t1332 * t1325);
                            t1334 = (float)(t1333 + (*(float*)&v_l372[8]));
                            (*(float*)&v_l108[0]) = (float)(t1334);
                            (*(float*)&v_l256[0]) = (float)(t1288);
                            t1335 = (int)(&v_l108);
                            if (!(t1288 > t1334)) {
                                t1335 = (int)(&v_l256);
                            }
                            t1336 = (float)(*(float*)((char*)(t1335)));
                        } else {
                            t1337 = (float)((*(float*)&v_l372[6]));
                            t1338 = (float)(t1337 * v_l424);
                            v_l424 = (float)(t1338);
                            t1336 = (float)((*(float*)&v_l372[8]));
                        }
                        t1339 = (float)(t1336 * t1287);
                        t1287 = (float)(t1339);
                    }
                    t1340 = (float)(v_l308);
                    (*(float*)&v_l144[4]) = (float)(t1340);
                    t1345 = (int)SseSaturate255ToByte((float)(t1340));
                    t1346 = (float)(v_l304);
                    t1347 = (unsigned char)((unsigned char)(t1345));
                    (*(float*)&v_l256[4]) = (float)(t1346);
                    t1352 = (int)SseSaturate255ToByte((float)(t1346));
                    t1353 = (float)(v_l300);
                    t1354 = (unsigned char)((unsigned char)(t1352));
                    (*(float*)&v_l108[2]) = (float)(t1353);
                    t1359 = (int)SseSaturate255ToByte((float)(t1353));
                    v_l437 = (unsigned char)((unsigned char)(t1359));
                    t1364 = (int)SseSaturate255ToByte((float)(v_l424));
                    t1365 = (float)((*(float*)&v_l372));
                    t1366 = (float)((*(float*)&v_l372[3]));
                    t1367 = (float)((*(float*)&v_l372[4]));
                    t1368 = (float)((*(float*)&v_l372[5]));
                    t1369 = (int)((unsigned char)(t1364));
                    t1370 = (int)(v_l437);
                    t1371 = (int)(t1369 << (int)8);
                    t1372 = (int)(t1347);
                    t1373 = (int)(t1371 | t1372);
                    t1374 = (int)(t1373 << (int)8);
                    t1375 = (int)(t1354);
                    t1376 = (int)(t1374 | t1375);
                    v_l436 = (float)(t1365);
                    t1377 = (float)((*(float*)&v_l372[1]));
                    t1378 = (int)(t1376 << (int)8);
                    v_l432 = (float)(t1377);
                    t1379 = (float)((*(float*)&v_l372[2]));
                    t1380 = (int)(t1378 | t1370);
                    v_l428 = (float)(t1379);
                    t1381 = (float)(*(float*)((char*)(t1006) + 356));
                    if (!(t1381 == (float)(0.0f))) {
                        t1383 = (float)(*(float*)((char*)(t1019) + 28));
                        t1384 = (int)((a4));
                        t76 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1384) + 232) & (unsigned char)2);
                        t1385 = (float)(*(float*)((char*)(t1019) + 36));
                        v_l408 = (float)(t1383);
                        t1386 = (float)(*(float*)((char*)(t1019) + 32));
                        v_l404 = (float)(t1386);
                        v_l400 = (float)(t1385);
                        if (t76 != (unsigned char)0) {
                            t1387 = (float)(*(float*)((char*)(t1384) + 276));
                            t1388 = (float)(t1387 * t1385);
                            t1389 = (float)(*(float*)((char*)(t1384) + 264));
                            t1390 = (float)(t1389 * t1386);
                            t1391 = (float)(t1388 + t1390);
                            t1392 = (float)(v_l408);
                            t1393 = (float)(t1392 * (float)*(float*)((char*)(t1384) + 252));
                            t1394 = (float)(t1391 + t1393);
                            t1395 = (float)(*(float*)((char*)(t1384) + 280));
                            t1396 = (float)(t1395 * v_l400);
                            (*(float*)&v_l256[1]) = (float)(t1394);
                            t1397 = (float)(*(float*)((char*)(t1384) + 268));
                            t1398 = (int)((*(int*)&v_l256[1]));
                            t1399 = (float)(t1397 * t1386);
                            t1400 = (float)(*(float*)((char*)(t1384) + 256));
                            t1401 = (float)(t1400 * v_l408);
                            t1402 = (float)(t1396 + t1399);
                            t1288 = (float)((1.0f));
                            t1403 = (float)(t1402 + t1401);
                            t1404 = (float)(*(float*)((char*)(t1384) + 284));
                            t1405 = (float)(t1404 * v_l400);
                            (*(float*)&v_l256[2]) = (float)(t1403);
                            t1406 = (float)(*(float*)((char*)(t1384) + 272));
                            t1407 = (float)(t1406 * v_l404);
                            t1408 = (int)((*(int*)&v_l256[2]));
                            t1409 = (float)(t1405 + t1407);
                            t1410 = (float)(*(float*)((char*)(t1384) + 260));
                            t1411 = (float)(t1410 * v_l408);
                            t1412 = (float)(t1409 + t1411);
                            (*(float*)&v_l256[3]) = (float)(t1412);
                            t1413 = (int)((*(int*)&v_l256[3]));
                            *(int*)&(v_l408) = (int)(t1398);
                            *(int*)&(v_l404) = (int)(t1408);
                            *(int*)&(v_l400) = (int)(t1413);
                        }
                        t82 = (float)((((*(float*)&v_l372[5]) * v_l400) + ((*(float*)&v_l372[4]) * v_l404)) + ((*(float*)&v_l372[3]) * v_l408));
                        v_l420 = (float)(t82);
                        t87 = (float)(((v_l400 * (*(float*)&v_l372[2])) + (v_l404 * (*(float*)&v_l372[1]))) + (v_l408 * (*(float*)&v_l372)));
                        *(float*)&(v_l456) = (float)(t87);
                        t91 = (double)sqrt((double)(((t82 * t82) + (t87 * t87))));
                        v_l460 = (float)(t91);
                        if (t91 > (double)((float)(1.0e-6f))) {
                            t1414 = (float)((*(float*)&v_l372[1]));
                            t1415 = (float)((*(float*)&v_l372[4]));
                            t1416 = (float)((*(float*)&v_l372));
                            t1417 = (float)(t1288);
                            t1418 = (float)(t1417 / v_l460);
                            t1419 = (float)((*(float*)&v_l372[5]));
                            t1420 = (float)(t1418);
                            t1421 = (float)(t1418 * (*(float*)&v_l456));
                            t1422 = (float)(t1420 * v_l420);
                            t1423 = (float)(t1414 * t1421);
                            v_l40 = (float)(t1423);
                            t1424 = (float)((*(float*)&v_l372[2]));
                            t1425 = (float)(t1424 * t1421);
                            t1426 = (float)(t1415 * t1422);
                            t1427 = (float)(t1426 + v_l40);
                            v_l36 = (float)(t1425);
                            t1428 = (float)((*(float*)&v_l372[3]));
                            t1429 = (float)(t1416 * t1421);
                            v_l292 = (float)(t1427);
                            t1430 = (float)((*(float*)&v_l372[5]));
                            t1431 = (float)(t1430 * t1421);
                            t1432 = (float)(t1428 * t1422);
                            t1433 = (float)(t1432 + t1429);
                            t1434 = (float)((*(float*)&v_l372[3]));
                            t1435 = (float)(t1419 * t1422);
                            t1436 = (float)(t1435 + v_l36);
                            v_l296 = (float)(t1433);
                            t1437 = (float)((*(float*)&v_l372[4]));
                            t1438 = (float)(t1437 * t1421);
                            v_l24 = (float)(t1431);
                            t1439 = (float)((*(float*)&v_l372[1]));
                            v_l288 = (float)(t1436);
                            t1440 = (float)((*(float*)&v_l372[2]));
                            t1441 = (float)(t1434 * t1421);
                            t1442 = (float)((*(float*)&v_l372));
                            t1443 = (float)(t1439 * t1422);
                            t1444 = (float)(t1442 * t1422);
                            t1445 = (float)(t1440 * t1422);
                            t1446 = (float)(t1445 - v_l24);
                            t1447 = (float)(*(float*)((char*)(t1006) + 356));
                            t1448 = (float)(t1443 - t1438);
                            t1449 = (float)(t1444 - t1441);
                            v_l232 = (float)(t1448);
                            t1450 = (int)((*(int*)&v_l232));
                            v_l236 = (float)(t1449);
                            t1451 = (int)((*(int*)&v_l236));
                            t1452 = (float)(v_l460);
                            v_l228 = (float)(t1446);
                            t1453 = (int)((*(int*)&v_l228));
                            *(int*)&(v_l432) = (int)(t1450);
                            t1454 = (int)((*(int*)&v_l292));
                            *(int*)&(v_l428) = (int)(t1453);
                            t1455 = (int)((*(int*)&v_l288));
                            *(int*)&(v_l436) = (int)(t1451);
                            t1456 = (int)((*(int*)&v_l296));
                            v_l392 = (int)(t1454);
                            t1367 = (float)((*(float*)&v_l392));
                            v_l388 = (int)(t1455);
                            t1368 = (float)((*(float*)&v_l388));
                            v_l396 = (int)(t1456);
                            if (t1452 > t1447) {
                                t1457 = (float)(v_l296);
                                t1458 = (float)(t1452 / t1447);
                                t1366 = (float)(t1457 * t1458);
                                t1367 = (float)(t1367 * t1458);
                                t1368 = (float)(t1368 * t1458);
                            } else {
                                t1366 = (float)((*(float*)&v_l396));
                            }
                        }
                    }
                    t94 = (double)fabs((double)(v_l380));
                    if (t94 > (double)((float)(1.0e-6f))) {
                        t1459 = (float)(gDegToRad);
                        t1460 = (float)(t1459 * v_l380);
                        t1461 = (float)(t1460);
                        t1462 = (float)(t1461 * (float)g_016c9b24);
                        t1463 = (float)(t1462 + (float)(12582912.0f));
                        v_l112 = (float)(t1463);
                        t1464 = (int)((*(int*)&v_l112));
                        t1465 = (int)(t1464);
                        t1466 = (int)(t1465 & (int)15);
                        t1467 = (int)(t1466 + t1466);
                        t1468 = (int)(t1464 + (int)(-1262485504));
                        t1469 = (float)(t1468);
                        t1470 = (float)(t1469 * (float)g_016c9b20);
                        t1471 = (float)(t1460 - t1470);
                        t1472 = (float)(*(float*)((char*)((t1467)*4) + (int)gSinCosTable + 4));
                        t1473 = (float)(t1471);
                        t1474 = (float)(*(float*)((char*)((t1467)*4) + (int)gSinCosTable));
                        t1475 = (float)(t1473);
                        t1476 = (float)(t1475 * t1474);
                        t1477 = (float)(t1476 * (float)(0.5f));
                        v_l284 = (float)(t1473);
                        t1478 = (float)(t1472);
                        t1479 = (float)(t1478 - t1477);
                        t1480 = (float)(*(float*)((char*)((t1467)*4) + (int)gSinCosTable));
                        t1481 = (float)(t1479 * t1473);
                        t1482 = (float)(t1481 + t1480);
                        t1483 = (float)(t1473);
                        t1484 = (float)(*(float*)((char*)((t1467)*4) + (int)gSinCosTable));
                        t1485 = (float)(t1483 * t1472);
                        t1486 = (float)(t1485 * (float)(0.5f));
                        t1487 = (float)(t1486 + t1484);
                        t1488 = (float)(v_l436);
                        t1489 = (float)(t1487 * v_l284);
                        t1490 = (float)(t1488 * t1482);
                        v_l220 = (float)(t1490);
                        t1491 = (float)(v_l432);
                        t1492 = (float)(t1491 * t1482);
                        v_l216 = (float)(t1492);
                        t1493 = (float)(v_l428);
                        t1494 = (float)(t1493 * t1482);
                        t1495 = (float)(t1472 - t1489);
                        v_l212 = (float)(t1494);
                        t1496 = (float)(t1366);
                        t1497 = (float)(t1496 * t1495);
                        t1498 = (float)(t1497 - v_l220);
                        v_l188 = (float)(t1498);
                        t1499 = (float)(t1367);
                        t1500 = (float)(t1499 * t1495);
                        (*(float*)&v_l108[11]) = (float)(t1500);
                        t1501 = (float)((*(float*)&v_l108[11]));
                        t1502 = (float)(t1501 - v_l216);
                        v_l184 = (float)(t1502);
                        t1503 = (float)(t1367 * t1482);
                        t1504 = (float)(t1368);
                        t1505 = (float)(t1504 * t1495);
                        t1506 = (float)(t1368 * t1482);
                        t1507 = (float)(t1505);
                        t1508 = (float)(t1507 - v_l212);
                        t1509 = (float)(t1366 * t1482);
                        t1510 = (float)(v_l436);
                        (*(float*)&v_l108[12]) = (float)(t1505);
                        t1511 = (float)(v_l428);
                        v_l180 = (float)(t1508);
                        t1512 = (float)(v_l432);
                        t1513 = (float)(t1510 * t1495);
                        t1514 = (float)(t1513 + t1509);
                        v_l204 = (float)(t1514);
                        t1515 = (int)((*(int*)&v_l204));
                        t1516 = (float)(t1512 * t1495);
                        t1517 = (float)(t1511 * t1495);
                        t1518 = (float)(t1516 + t1503);
                        t1519 = (float)(t1517 + t1506);
                        v_l200 = (float)(t1518);
                        t1520 = (int)((*(int*)&v_l200));
                        v_l196 = (float)(t1519);
                        t1521 = (int)((*(int*)&v_l196));
                        *(int*)&(v_l436) = (int)(t1515);
                        t1522 = (int)((*(int*)&v_l188));
                        *(int*)&(v_l432) = (int)(t1520);
                        *(int*)&(v_l428) = (int)(t1521);
                        v_l396 = (int)(t1522);
                        t1523 = (int)((*(int*)&v_l184));
                        t1524 = (int)((*(int*)&v_l180));
                        t1366 = (float)((*(float*)&v_l396));
                        t1279 = (float)(v_l448);
                        v_l392 = (int)(t1523);
                        t1367 = (float)((*(float*)&v_l392));
                        v_l388 = (int)(t1524);
                        t1368 = (float)((*(float*)&v_l388));
                    }
                    t1525 = (float)(v_l436);
                    t1526 = (float)(v_l432);
                    t1527 = (int)(v_l464);
                    t1528 = (float)(t1368 * t1287);
                    t1529 = (int)(v_l192);
                    t1057 = (float)(t1366 * t1287);
                    t1530 = (float)(t1367 * t1287);
                    t1531 = (float)(t1287 * (*(float*)&v_l108[4]));
                    t1532 = (float)(t1525 * t1531);
                    t1533 = (float)(t1526 * t1531);
                    t1534 = (float)(t1528);
                    t1535 = (float)(v_l428);
                    t1536 = (float)(t1535 * t1531);
                    t1537 = (float)((0.5f));
                    v_l436 = (float)(t1532);
                    v_l432 = (float)(t1533);
                    v_l428 = (float)(t1536);
                    t1538 = (float)(t1532 + t1057);
                    t1539 = (float)(t1538 * t1537);
                    t1540 = (float)(t1533 + t1530);
                    t1541 = (float)(t1540 * t1537);
                    t1542 = (float)(t1536 + t1534);
                    t1543 = (float)(t1542 * t1537);
                    t1544 = (float)(v_l452);
                    t1545 = (float)(t1544 - t1539);
                    t1546 = (float)(t1545);
                    t1547 = (float)(v_l444);
                    t1548 = (float)(t1547 - t1543);
                    t1549 = (int)(t1527 + t1529);
                    t1550 = (float)(t1548);
                    t1551 = (float)(t1546);
                    t1552 = (float)(t1551 + t1057);
                    v_l172 = (float)(t1552);
                    t1553 = (int)((*(int*)&v_l172));
                    *(int*)((char*)(t1549)) = (int)(t1553);
                    t1554 = (float)(t1279 - t1541);
                    t1555 = (float)(t1554);
                    t1556 = (float)(t1555);
                    t1557 = (float)(t1556 + t1530);
                    v_l168 = (float)(t1557);
                    t1558 = (int)((*(int*)&v_l168));
                    *(int*)((char*)(t1549) + 4) = (int)(t1558);
                    t1559 = (float)(t1550);
                    t1560 = (float)(t1559 + t1534);
                    v_l164 = (float)(t1560);
                    t1561 = (int)((*(int*)&v_l164));
                    *(int*)((char*)(t1549) + 8) = (int)(t1561);
                    t1562 = (int)(t1549 + v_l468);
                    v_l156 = (float)(t1546);
                    t1563 = (int)((*(int*)&v_l156));
                    t1564 = (float)(t1546 + v_l436);
                    *(int*)((char*)(t1562)) = (int)(t1563);
                    v_l152 = (float)(t1555);
                    t1565 = (int)((*(int*)&v_l152));
                    t1566 = (float)(t1555 + v_l432);
                    *(int*)((char*)(t1562) + 4) = (int)(t1565);
                    v_l148 = (float)(t1550);
                    t1567 = (int)((*(int*)&v_l148));
                    t1568 = (float)(t1550 + v_l428);
                    *(int*)((char*)(t1562) + 8) = (int)(t1567);
                    t1569 = (int)(t1562 + v_l468);
                    (*(float*)&v_l144[1]) = (float)(t1564);
                    t1570 = (int)((*(int*)&v_l144[1]));
                    *(int*)((char*)(t1569)) = (int)(t1570);
                    (*(float*)&v_l144[2]) = (float)(t1566);
                    t1571 = (int)((*(int*)&v_l144[2]));
                    *(int*)((char*)(t1569) + 4) = (int)(t1571);
                    (*(float*)&v_l144[3]) = (float)(t1568);
                    t1572 = (int)((*(int*)&v_l144[3]));
                    *(int*)((char*)(t1569) + 8) = (int)(t1572);
                    t1573 = (int)(v_l468);
                    t1574 = (float)(t1564 + t1057);
                    v_l124 = (float)(t1574);
                    t1575 = (int)((*(int*)&v_l124));
                    t1576 = (int)(t1569 + t1573);
                    t1577 = (float)(t1566 + t1530);
                    v_l120 = (float)(t1577);
                    t1578 = (int)((*(int*)&v_l120));
                    t1579 = (float)(t1568 + t1534);
                    v_l116 = (float)(t1579);
                    *(int*)((char*)(t1576)) = (int)(t1575);
                    t1580 = (int)((*(int*)&v_l116));
                    *(int*)((char*)(t1576) + 4) = (int)(t1578);
                    *(int*)((char*)(t1576) + 8) = (int)(t1580);
                    if ((*(unsigned char*)&v_l372[10]) != (unsigned char)0) {
                        t1581 = (float)(*(float*)((char*)(t1006) + 312));
                        t1582 = (float)(t1581 * (float)*(float*)((char*)(t1019) + 8));
                        v_l20 = (float)(t1582);
                        t1583 = (float)(v_l20);
                        t1588 = (int)SseFloorToInt((float)(t1583));
                        t1589 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 310));
                        if (t1589 != (unsigned char)0) {
                            t1590 = (int)(t1589);
                            t1593 = (unsigned int)((t1588) % (unsigned int)(t1590));
                            t1588 = (int)((t1593));
                        }
                        t1594 = (int)(*(unsigned char*)((char*)(t1019) + 68));
                        t1595 = (int)((*(int*)&v_l372[13]));
                        t1596 = (int)(t1588 + t1594);
                        t1597 = (int)(t1595 & t1596);
                        v_l456 = (int)(t1597);
                        t1598 = (int)((*(int*)&v_l372[15]));
                        t100 = (float)(((unsigned int)(v_l456)) * (*(float*)&v_l372[11]));
                        t1599 = (int)((unsigned int)(t1596) >> (unsigned char)(t1598));
                        v_l420 = (float)(t100);
                        t1600 = (int)(t1599 & (*(int*)&v_l372[14]));
                        v_l456 = (int)(t1600);
                        t102 = (float)(((unsigned int)(v_l456)) * (*(float*)&v_l372[12]));
                        t1601 = (int)(v_l464);
                        t1602 = (int)(v_l376);
                        t1603 = (float)((*(float*)&v_l372[12]));
                        t1604 = (float)((*(float*)&v_l372[11]));
                        *(float*)&(v_l456) = (float)(t102);
                        t1605 = (float)(t1603 + (*(float*)&v_l456));
                        t1606 = (float)(t1604 + v_l420);
                        *(float*)((char*)(t1602) + t1601) = (float)(t100);
                        t1607 = (int)(t1602 + t1601);
                        *(float*)((char*)(t1607) + 4) = (float)(t102);
                        t1608 = (int)(t1607 + v_l468);
                        *(float*)((char*)(t1608)) = (float)(t100);
                        *(float*)((char*)(t1608) + 4) = (float)(t1605);
                        t1609 = (int)(t1608 + v_l468);
                        *(float*)((char*)(t1609)) = (float)(t1606);
                        *(float*)((char*)(t1609) + 4) = (float)(t1605);
                        t1610 = (int)(t1609 + v_l468);
                        *(float*)((char*)(t1610) + 4) = (float)(t102);
                    } else {
                        t1611 = (int)(v_l464);
                        t1612 = (int)(v_l376);
                        t1613 = (float)(0);
                        t1606 = (float)((1.0f));
                        *(float*)((char*)(t1611) + t1612) = (float)(t1613);
                        *(float*)((char*)(t1611) + t1612 + 4) = (float)(t1613);
                        t1614 = (int)(t1611 + t1612);
                        t1615 = (int)(t1614 + v_l468);
                        *(float*)((char*)(t1615)) = (float)(t1613);
                        *(float*)((char*)(t1615) + 4) = (float)(t1606);
                        t1616 = (int)(t1615 + v_l468);
                        *(float*)((char*)(t1616)) = (float)(t1606);
                        *(float*)((char*)(t1616) + 4) = (float)(t1606);
                        t1610 = (int)(t1616 + v_l468);
                        *(float*)((char*)(t1610) + 4) = (float)(t1613);
                    }
                    t1617 = (int)((*(int*)&v_l108[6]));
                    *(float*)((char*)(t1610)) = (float)(t1606);
                    t1618 = (int)(v_l464);
                    *(int*)((char*)(t1618) + t1617) = (int)(t1380);
                    t1619 = (int)(t1618 + t1617);
                    t1620 = (int)(t1619 + v_l468);
                    *(int*)((char*)(t1620)) = (int)(t1380);
                    t1621 = (int)(t1620 + v_l468);
                    v_l384 = (int)(v_l384 - (int)1);
                    *(int*)((char*)(t1621)) = (int)(t1380);
                    t1622 = (int)(v_l468);
                    *(int*)((char*)(t1621) + t1622) = (int)(t1380);
                    t1623 = (int)(v_l464);
                    t1624 = (int)(v_l468);
                    t103 = (int)(t1624 << (int)2);
                    t1625 = (int)(t1623 + t103);
                    v_l464 = (int)(t1625);
                    t1019 = (int)(*(int*)((char*)(t1019)));
                } while (v_l384 != (int)0);
            }
            t1626 = (int)((a8));
            t1042 = (int)((il2c_vc1_s00f765a0*)(t1626))->s2();
            if (v_l412 <= (int)0) {
                break;
            }
            t1042 = (int)(v_l412);
        }
    }
    return;
}

// ---- items of slice s00f79bb0 end ----

// @ 0x00f79bb0
void FUN_00f79bb0(char init)
{
    if (init != 0) {
        memset(&gStreamGlobals, 0, sizeof(gStreamGlobals));
        gStreamGlobals.mVtable0 = (int)FUN_00f765a0;
        gStreamGlobals.mFn8 = (int)FUN_00f77940;
        gStreamGlobals.mFnC = (int)FUN_00f78a60;
    }
}

// @ 0x00f79bf0
namespace EA { namespace Swarm {
bool cParticlesEffectOld_s00f7_9bb0::InitParticle(cParticle_s00f7_9bb0* particle)
{
    particle->mBase.mAge = 0.0f;
    particle->mBase.mLife = (float)RandomRange(mDesc->mLife);

    particle->mFrame = mFrameStart;
    if (mDesc->mFrameRandom > 0)
    {
        if (mDesc->mFrameStride > 0)
            particle->mFrame += (uint8_t)(::sRandom.RandomUint32Uniform(mDesc->mFrameRandom) * mDesc->mFrameStride);
        else
            particle->mFrame += (uint8_t)::sRandom.RandomUint32Uniform(mDesc->mFrameRandom);
    }

    const bool onPath = mDesc->mFlags.test(31) && PlaceOnPath(particle);
    bool placed = true;
    float speed;
    if (!onPath)
    {
        if (mDesc->mTorusWidth >= 0.0f)
            particle->mBase.mPosition = RandomPointInTorus(mEmissionVolume, mDesc->mTorusWidth);
        else if (mDesc->mFlags.test(4))
            particle->mBase.mPosition = RandomPointInEllipsoid(mEmissionVolume);
        else
            particle->mBase.mPosition = RandomPointInBox(mEmissionVolume);

        if ((mDesc->mFlags & reinterpret_cast<const EffectFlags<2>&>(kSurfaceEmitFlags)).any())
            placed = ((AttachPointUpdater*)this)->UpdateAttachPoint((AttachPoint*)particle);

        particle->mBase.mVelocity = RandomPointInBox(mDesc->mEmitDirection);
        speed = RandomInRange(Vector2_s00f7_9bb0(mDesc->mEmitSpeed)) * mEmitVelocityScale;
        float velocitySq = particle->mBase.mVelocity.SquaredLength();
        if (velocitySq > 0.0f)
            particle->mBase.mVelocity *= (speed / sqrtf(velocitySq));
        {
            if (mDesc->mRadialForce != 0.0f)
            {
                Vector3_s00f7_9bb0 d = particle->mBase.mPosition - mDesc->mRadialForceLocation;
                float lengthSq = d.SquaredLength();
                if (lengthSq > 0.0f)
                    particle->mBase.mVelocity += d * (mDesc->mRadialForce / sqrtf(lengthSq));
            }
        }
    }

    particle->mSize = (float)(RandomVary(mDesc->mSizeVary) * mCurrentSizeScale);
    particle->mAspectRatio = (float)RandomVary(mDesc->mAspectRatioVary);
    particle->mAlpha = placed ? 1.0f : 0.0f;
    particle->mColor.x = (float)RandomVary(mDesc->mColorVary[0]);
    particle->mColor.y = (float)RandomVary(mDesc->mColorVary[1]);
    particle->mColor.z = (float)RandomVary(mDesc->mColorVary[2]);

    if (mEmitColorMap)
    {
        Vector3_s00f7_9bb0 p = particle->mBase.mPosition;
        if (mEmitColorMapInWorldSpace)
        {
            ((::GroundCoverTransform*)&mSourceTransform)->TransformVectorByMatrix((float*)&(p));
            ((::GroundCoverTransform*)&mRigidTransform)->TransformVectorByMatrix((float*)&(p));
        }
        if (mEmitColorMap->PointInMap(p))
        {
            ColorRGBA c = mEmitColorMap->ColorAlpha(p);
            particle->mAlpha *= c.a;
            particle->mColor = Vector3_s00f7_9bb0(c.r, c.g, c.b) * particle->mColor;
        }
    }

    if (mDesc->mRotationVary > 0.0f)
        particle->mRotation = EA::Swarm::RandomRangeAboutZero(mDesc->mRotationVary);
    else
        particle->mRotation = 1.0f;

    mSourceTransform.TransformPoint(particle->mBase.mPosition);
    mSourceTransform.TransformVector(particle->mBase.mVelocity);

    if (!onPath && mDesc->mFlags.test(3))
    {
        const cGlobalParams_s00f7_9bb0* gp = mGlobalParams;
        Vector3_s00f7_9bb0 cameraRight;             // filled y, z, x: the order gives the original's operand order
        cameraRight.y = gp->mCameraRight.y;
        cameraRight.z = gp->mCameraRight.z;
        cameraRight.x = gp->mCameraRight.x;
        float up = Dot(gp->mCameraUp, particle->mBase.mVelocity);
        float right = Dot(cameraRight, particle->mBase.mVelocity);
        float screen = Hypot(right, up) / mDesc->mStretchScale;
        particle->mBase.mPosition +=
            particle->mBase.mVelocity * 0.5f * screen * *mDesc->mSizeCurve / speed;
    }

    if (mHaveSurfacePin)
    {
        uint8_t* stateData = mSurfaceStateData;
        for (cSurfaceRec_s00f7_9bb0* rec = mSurfaceRecsBegin; rec != mSurfaceRecsEnd; ++rec)
        {
            if (!(rec->mpInfo->mFlags & reinterpret_cast<const EffectFlags<1>&>(kSurfacePinFlags_s00f7_9bb0)).any())
                continue;
            void* state = rec->mHasStateData ? stateData + rec->mStateDataOffset : 0;
            Vector3_s00f7_9bb0 normal;
            if (rec->mpSurface->FindClosestSurfacePoint(particle->mBase.mPosition, particle->mBase.mPosition, &normal, 0,
                                                        state, 0))
            {
                if (rec->mpInfo->mPinOffset != 0.0f)
                {
                    const float& offset = rec->mpInfo->mPinOffset;
                    particle->mBase.mPosition += normal * offset;
                }
                particle->mSurfaceNormal = normal;
                return true;
            }
        }
    }
    return true;
}
}}

// @ 0x00f7a5d0
namespace EA { namespace Swarm {
void SwarmSystem::InitParticle2(cParticle_s00f7_9bb0* particle)
{
    cParticlesDescription_s00f7_9bb0* desc = mEffect218->mDesc24;

    particle->mBase.mAge = 0.0f;
    particle->mBase.mLife = (float)RandomRange(desc->mLife);

    if (!mEffect218->mSub8.Test())
        mEffect218->mSub8.Set(0);

    if (desc->mFlags.test(26))
        ((cParticlesEffectOld_s00f7_9bb0*)mEffect218)->InitParticle(particle);

    SwarmEmitterE* const effect = mEffect218;
    ParticleList* list = &effect->mList18;
    particle->mpPrev = list->mPrev;
    particle->mpNext = list;
    list->mPrev = particle;
    ((cParticle_s00f7_9bb0*)particle->mpPrev)->mpNext = particle;
    effect->mList18.mCount++;
}
}}

// @ 0x00f7a6a0
namespace EA { namespace Swarm {
void SwarmSystem::Spawn(cParticle_s00f7_9bb0* particle)
{
    float age = particle->mBase.mAge;
    float life = particle->mBase.mLife;
    if (mEffect218 == 0 ||
        ((!(life <= age)) &&
         !mDesc24->mFlags.test(27))) {
        particle->mpNext = gFreeParticleList;
        gFreeParticleList = particle;
        return;
    }

    InitParticle2(particle);

    if (mEffect218 != 0 && mField20 == 0 && mField15 != 0) {
        EffectSub* sub = (EffectSub*)((char*)mEffect218 + 8);
        sub->Dispatch(0);
    }
}
}}

// ---- declarations for the s00f7a710 group ----
extern "C" char g_148ff18[];
extern "C" char g_148ff14[];
extern "C" char g_148fed8[];
extern "C" char g_148fed4[];
extern "C" char vtbl_GmeIComponent[];
extern float g_RadiansScale;      // 0x0167952c
struct Matrix3 {
    cSPVector3 row[3];
    Matrix3() {}
    Matrix3(const Matrix3& o) { row[0] = o.row[0]; row[1] = o.row[1]; row[2] = o.row[2]; }
};
struct RawMatrix3 { float f[9]; };
struct OutRow { cSPVector3 v; float w; };
// the identity matrix, one float at a time
extern float g_IdentityXX, g_IdentityXY, g_IdentityXZ;   // 0x016c9b34
extern float g_IdentityYX, g_IdentityYY, g_IdentityYZ;   // 0x016c9b40
extern float g_IdentityZX, g_IdentityZY, g_IdentityZZ;   // 0x016c9b4c
struct cTransform_s00f7_a710 {               // 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    Matrix3 mRotation;
    __forceinline void RotateZ(float angle) { ((::SP::cTransform*)this)->RotateZ(angle); }
    __forceinline void PostTransformBy(const cTransform_s00f7_a710& parent) { ((::EA::Swarm::cTransform*)this)->PostTransformBy(*(const ::EA::Swarm::cTransform*)&parent); }
};
static __forceinline void SetIdentity(Matrix3& m)
{
    m.row[0] = cSPVector3(g_IdentityXX, g_IdentityXY, g_IdentityXZ);
    m.row[1] = cSPVector3(g_IdentityYX, g_IdentityYY, g_IdentityYZ);
    m.row[2] = cSPVector3(g_IdentityZX, g_IdentityZY, g_IdentityZZ);
}
void __cdecl BuildBasisMode2(const cSPVector3* dir, Matrix3* out);   // 0x00a81a20
void __cdecl BuildBasisMode3(const cSPVector3* dir, Matrix3* out);   // 0x00a818f0
void __cdecl BuildBasisMode4(const cSPVector3* dir, Matrix3* out);   // 0x00a81b80
template <class T> struct SwarmCurve {
    T* mpBegin; T* mpEnd; T* mpCap;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const T& operator[](uint32_t i) const { return mpBegin[i]; }
};
typedef SwarmCurve<float> FloatVec;
typedef SwarmCurve<cSPVector3> Vec3Vec;
struct Particle {
    Particle* mpNext;      // +0x00
    uint32_t pad04;
    float mAge;            // +0x08
    float mLifetime;       // +0x0c
    cSPVector3 mPos;          // +0x10
    cSPVector3 mDir;          // +0x1c
    float mSize;           // +0x28
    uint32_t pad2c;
    float mSpin;           // +0x30
    float mAlpha;          // +0x34
    float mColorMul[3];    // +0x38
};
struct EmitterInfo {
    uint32_t pad0[34];
    FloatVec mScaleCurve;      // +0x88
    uint32_t pad94[9];
    FloatVec mSpinCurve;       // +0xb8
    uint32_t padc4[3];
    float mSpinBase;           // +0xd0
    Vec3Vec mColorCurve;       // +0xd4
    uint32_t padE0[5];
    FloatVec mAlphaCurve;      // +0xf4
    uint32_t pad100[13];
    uint8_t mOrientMode;       // +0x134
};
struct IVertexStream {
    virtual int Acquire(int count, char** ppBuf, int* pStride);  // +0
    virtual void Commit();                                       // +4
};
inline float EvalCurve(const FloatVec& v, uint32_t n, float t)
{
    if (n == 0)
        return v[0];
    t = (float)n * t;
    const int i = SseTruncToInt(t);
    const float frac = t - (float)i;
    if (frac > 0.0f) {
        const float& a = v[i];
        const float& b = v[i + 1];
        return (b - a) * frac + a;
    }
    return v[i];
}
inline float EvalCurve(const FloatVec& v, float t)
{
    return EvalCurve(v, v.size() - 1, t);
}
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
}
inline cSPVector3 operator*(const cSPVector3& a, float s)
{
    cSPVector3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r;
}
inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r;
}
inline cSPVector3 EvalColorCurve(const Vec3Vec& v, uint32_t n, float t)
{
    if (n == 0)
        return v[0];
    t = (float)n * t;
    const int i = SseTruncToInt(t);
    const float frac = t - (float)i;
    if (frac > 0.0f) {
        return (v[i + 1] - v[i]) * frac + v[i];
    }
    return v[i];
}
inline cSPVector3 operator*(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x * b.x, a.y * b.y, a.z * b.z);
}
inline float LengthOf(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
struct cSwarmWriterA {
    uint32_t pad0[5];
    Particle* mpHead;          // +0x14
    uint32_t pad18;
    int mRemaining;            // +0x1c
    EmitterInfo* mpInfo;       // +0x20
    uint32_t pad24[48];
    cTransform_s00f7_a710 mWorld;         // +0xe4
    uint32_t pad11c[3];
    uint16_t mFrame;           // +0x128
    uint16_t pad12a;
    uint32_t pad12c[19];
    float mSizeMul;            // +0x178
    float mAlphaMul;           // +0x17c
    uint32_t pad180;
    float mColorMul[3];        // +0x184
    uint32_t pad190[37];
    uint8_t mColorOffset;      // +0x224 (matrix record offset)
    uint8_t mAlphaOffset;      // +0x225
    void Write(IVertexStream* pStream);
};
void operator delete(void* p);                   // 0x00f47380
// Constants of this file (each source file that includes the Swarm math headers has its own copy).
extern const cSPVector3 g_16c9b28;                                       // 0x016c9b28  zero vector
extern const rw::math::fpu::Matrix33Template<float, 0> g_16c9b34;        // 0x016c9b34  identity matrix
extern const cSPVector2 g_16c9b78;                                       // 0x016c9b78  neutral level-of-detail scale
extern const cSPVector3 g_16c9b80;                                       // 0x016c9b80  neutral colour scale
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = g_16c9b28.x;
    mTranslation.y = g_16c9b28.y;
    mTranslation.z = g_16c9b28.z;
    mScale = 1.0f;
    mRotation.Assign(g_16c9b34);
}
static inline void SetEffectVector(rw::math::fpu::Vector3Template<float, 0>& v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}
inline EA::Swarm::cBoundingBox::cBoundingBox()
{
    SetEffectVector(mMin, 0.0f, 0.0f, 0.0f);
    SetEffectVector(mMax, 0.0f, 0.0f, 0.0f);
}
inline EA::Swarm::cITextureParticleStreamer::cITextureParticleStreamer() {}
inline EA::Swarm::cIModelParticleStreamer::cIModelParticleStreamer() {}
inline EA::Swarm::cIComponent::cIComponent() {}
inline EA::Swarm::cComponentBase::cComponentBase() {}
inline EA::Swarm::cComponentBase::~cComponentBase() {}
struct EffectParticleList {    // the particles of one effect; an empty list points at itself
    EffectParticleList* mpNext;    // +0x00
    EffectParticleList* mpPrev;    // +0x04
    EffectParticleList() { mpPrev = this; mpNext = this; }
    ~EffectParticleList() { ((eastl::StoredList_00a66170*)this)->~StoredList_00a66170(); }
};
struct EffectRange {
    float mMin;                // +0x00
    float mMax;                // +0x04
    EffectRange(float low, float high) : mMin(low), mMax(high) {}
};
template <class T> struct EffectVector {   // vector whose block has its allocation header in front, size 0x14
    T*       mpBegin;          // +0x00
    T*       mpEnd;            // +0x04
    T*       mpCapacity;       // +0x08
    void*    mpAllocName;      // +0x0c
    uint32_t mAllocFlags;      // +0x10
    EffectVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~EffectVector()
    {
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            operator delete(mpBegin);
    }
};
struct RefVertex;
struct SpVectorRefVertex {     // EA::Swarm::SpVector<EA::Swarm::RefVertex>, size 0x14
    RefVertex* mpBegin;        // +0x00
    RefVertex* mpEnd;          // +0x04
    RefVertex* mpCapacity;     // +0x08
    void*      mpAllocName;    // +0x0c
    uint32_t   mAllocFlags;    // +0x10
    SpVectorRefVertex() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpVectorRefVertex() { Destroy(); }
    void Destroy();            // 0x00a8c440
};
// The older copy of EA::Swarm::cParticlesEffect that this file builds, size 0x230.
class cParticlesEffect_s00f7_a710 : public EA::Swarm::cITextureParticleStreamer, public EA::Swarm::cIModelParticleStreamer,
                                    public EA::Swarm::cComponentBase {
public:
    cParticlesEffect_s00f7_a710(EA::Swarm::cParticlesDescription_s00f7_9bb0* pDesc, uint32_t collectionIndex);  // 0x00f7afd0
    virtual ~cParticlesEffect_s00f7_a710();                                                     // 0x00f7b460
    virtual void StreamTextureParticles(EA::Swarm::cITextureParticleRenderer* pRenderer);
    virtual void StreamModelParticles(EA::Swarm::cIModelParticleRenderer* pRenderer);
    virtual void Init(EA::Swarm::cIEffectsWorld* pWorld, EA::Swarm::cIEffectsManager* pManager, EA::Swarm::cEffectParams* pParams);

    bool     mStarted;                      // +0x014
    bool     mDelayedStopActive;            // +0x015
    bool     mIsVisible;                    // +0x016
    bool     mParamsChanged;                // +0x017
    EffectParticleList mParticles;          // +0x018
    int32_t  mParticleCount;                // +0x020
    EA::Swarm::cParticlesDescription_s00f7_9bb0* mpDesc;   // +0x024
    uint32_t mCollectionIndex;              // +0x028
    EA::Swarm::cIEffectsWorld* mpWorld;     // +0x02c
    EA::Swarm::cGlobalParams_s00f7_9bb0* mpGlobalParams;   // +0x030
    double   mOverallTime;                  // +0x038
    bool     mPreroll;                      // +0x040
    double   mParticleSystemTime;           // +0x048
    int32_t  mCurrentCycle;                 // +0x050
    double   mInverseRateCurveTime;         // +0x058
    float    mParticlesToGenerate;          // +0x060
    cSPVector3 mDirectionalForcesSum;       // +0x064
    float    mRandomWalkNextTime;           // +0x070
    cSPVector3 mAttractorLocation;          // +0x074
    float    mAttractorIntensity;           // +0x080
    float    mRetriggerTime;                // +0x084
    EA::Swarm::cBoundingBox mBoundingBox;   // +0x088
    float    mMaxParticleSize;              // +0x0a0
    cSPVector3 mLocation;                   // +0x0a4
    EA::Swarm::cTransform mSourceTransform; // +0x0b0
    EA::Swarm::cTransform mRigidTransform;  // +0x0e8
    cSPVector3 mLastEmitLocation;           // +0x120
    uint16_t mRenderCount;                  // +0x12c
    uint16_t mLastRenderCount;              // +0x12e
    cSPVector2 mLODEmitScale;               // +0x130
    cSPVector2 mLODSizeScale;               // +0x138
    cSPVector2 mLODAlphaScale;              // +0x140
    float    mEmitVelocityScale;            // +0x148
    float    mEmitScale;                    // +0x14c
    float    mLifeScale;                    // +0x150
    float    mSizeScale;                    // +0x154
    float    mAlphaScale;                   // +0x158
    cSPVector3 mColorScale;                 // +0x15c
    int32_t  mFrameStart;                   // +0x168
    EffectRange mValueRange;                // +0x16c  set by float parameter 0x10
    float    mCurrentEmitRateScale;         // +0x174
    float    mCurrentEmitSizeScale;         // +0x178
    float    mCurrentSizeScale;             // +0x17c
    float    mCurrentAlphaScale;            // +0x180
    float    mCurrentMapForceScale;         // +0x184
    cSPVector3 mCurrentColorScale;          // +0x188
    EA::AutoRefCount<EA::Swarm::IEffectMap_s00f7_9bb0> mEmitMap;       // +0x194 (name guessed)
    EA::AutoRefCount<EA::Swarm::IEffectMap_s00f7_9bb0> mForceMap;      // +0x198 (name guessed)
    EA::AutoRefCount<EA::Swarm::IEffectMap_s00f7_9bb0> mEmitColorMap;  // +0x19c
    bool     mEmitMapInWorldSpace;          // +0x1a0
    bool     mForceMapInWorldSpace;         // +0x1a1
    bool     mEmitColorMapInWorldSpace;     // +0x1a2
    uint32_t mCachedForceMap;               // +0x1a4 (name guessed)
    uint32_t mCachedEmitColorMap;           // +0x1a8 (name guessed)
    EA::Swarm::cBoundingBox mEmissionVolume; // +0x1ac
    __int64  mTextureOverride;              // +0x1c8
    uint32_t mField1d0;                     // +0x1d0
    SpVectorRefVertex mSurfaceRecs;         // +0x1d4
    bool     mSurfaceStateDataValid;        // +0x1e8
    EffectVector<uint8_t> mSurfaceStateData;     // +0x1ec
    bool     mHaveSurfacePin;               // +0x200
    EffectVector<EA::Swarm::cPathPoint> mPathPoints;   // +0x204
    EA::AutoRefCount<cParticlesEffect_s00f7_a710> mChainSystem;   // +0x218
    bool     mSuppressEmission;             // +0x21c
    int32_t  mModelParticlesID;             // +0x220
    int32_t  mTextureParticlesID;           // +0x224
    uint8_t  mOffsets[6];                   // +0x228
    bool     mCurrentFormat;                // +0x22e
};
typedef char sizeof_check_cParticlesEffect_s00f7_a710[(sizeof(cParticlesEffect_s00f7_a710) == 0x230) ? 1 : -1];

static __forceinline cSPVector3& operator/=(cSPVector3& v, float s)
{
    const float inverse = 1.0f / s;
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
    return v;
}
// @ 0x00f7a710
void cSwarmWriterA::Write(IVertexStream* pStream)
{
    EmitterInfo* info = mpInfo;
    Particle* p = mpHead;
    const uint32_t nColor = info->mColorCurve.size() - 1;
    const uint32_t nAlpha = info->mAlphaCurve.size() - 1;
    const uint32_t nScale = info->mScaleCurve.size() - 1;
    const uint32_t offMatrix = mColorOffset;
    const uint32_t offColor = mAlphaOffset;
    int remaining = mRemaining;
    while (remaining > 0) {
        char* buf;
        int stride;
        int n = pStream->Acquire(remaining, &buf, &stride);
        remaining -= n;
        if (n > 0) {
            int left = n;
            do {
                float t = p->mAge / p->mLifetime;
                cTransform_s00f7_a710 xf;
                const cSPVector3 position(p->mPos);
                cSPVector3 c = EvalColorCurve(mpInfo->mColorCurve, nColor, t);
                const cSPVector3 col = *(const cSPVector3*)p->mColorMul * c * *(const cSPVector3*)mColorMul;
                float alpha = (p->mAlpha * mAlphaMul) * EvalCurve(mpInfo->mAlphaCurve, nAlpha, t);
                float scale = EvalCurve(mpInfo->mScaleCurve, nScale, t);
                SetIdentity(xf.mRotation);
                xf.mScale = (p->mSize * mSizeMul) * scale;
                xf.mTranslation = position;
                xf.mFlags = 4;
                xf.mModificationCount = 2;
                if (mpInfo->mOrientMode >= 2 && mpInfo->mOrientMode <= 4) {
                    Matrix3 m;
                    SetIdentity(m);
                    cSPVector3 dir(p->mDir);
                    float len = LengthOf(dir);
                    if (len > 0.0f)
                        dir /= len;
                    switch (mpInfo->mOrientMode) {
                    case 2: BuildBasisMode2(&dir, &m); break;
                    case 3: BuildBasisMode3(&dir, &m); break;
                    case 4: BuildBasisMode4(&dir, &m); break;
                    }
                    *(RawMatrix3*)&xf.mRotation = *(RawMatrix3*)&m;
                    xf.mFlags = 6;
                    xf.mModificationCount = 3;
                }
                float rot = EvalCurve(mpInfo->mSpinCurve, t);
                xf.RotateZ((p->mSpin * rot + mpInfo->mSpinBase) * g_RadiansScale);
                xf.PostTransformBy(*(const cTransform_s00f7_a710*)&mWorld);
                const float size = xf.mScale;
                OutRow* out = (OutRow*)(buf + offMatrix);
                out++->v = xf.mRotation.row[0] * size;
                out++->v = xf.mRotation.row[1] * size;
                out++->v = xf.mRotation.row[2] * size;
                out->v = xf.mTranslation;
                *(cSPVector3*)(buf + offColor) = col;
                *(float*)(buf + offColor + 12) = alpha;
                buf += stride;
                p = p->mpNext;
            } while (--left != 0);
        }
        pStream->Commit();
    }
    ++mFrame;
}

// @ 0x00f7afd0
cParticlesEffect_s00f7_a710::cParticlesEffect_s00f7_a710(EA::Swarm::cParticlesDescription_s00f7_9bb0* pDesc,
                                                         uint32_t collectionIndex)
    : mStarted(false), mDelayedStopActive(false), mIsVisible(true), mParamsChanged(false), mParticleCount(0),
      mpDesc(pDesc), mCollectionIndex(collectionIndex), mpWorld(0), mpGlobalParams(0), mOverallTime(0.0), mPreroll(false),
      mParticleSystemTime(0.0), mCurrentCycle(0), mInverseRateCurveTime(-1.0), mParticlesToGenerate(0.0f),
      mDirectionalForcesSum(g_16c9b28), mRandomWalkNextTime(0.0f), mAttractorLocation(g_16c9b28), mAttractorIntensity(0.0f),
      mRetriggerTime(0.0f), mMaxParticleSize(0.0f), mLocation(g_16c9b28), mLastEmitLocation(g_16c9b28), mRenderCount(0),
      mLastRenderCount(0), mLODEmitScale(g_16c9b78), mLODSizeScale(g_16c9b78), mLODAlphaScale(g_16c9b78),
      mEmitVelocityScale(1.0f), mEmitScale(1.0f), mLifeScale(1.0f), mSizeScale(1.0f), mAlphaScale(1.0f), mColorScale(g_16c9b80),
      mFrameStart(0), mValueRange(-10000.0f, 10000.0f), mCurrentEmitRateScale(1.0f), mCurrentEmitSizeScale(1.0f),
      mCurrentSizeScale(1.0f), mCurrentAlphaScale(1.0f), mCurrentMapForceScale(1.0f), mCurrentColorScale(g_16c9b80),
      mEmitMapInWorldSpace(false), mForceMapInWorldSpace(false), mEmitColorMapInWorldSpace(false), mCachedForceMap(0),
      mCachedEmitColorMap(0), mTextureOverride(-1), mField1d0(0), mSurfaceStateDataValid(false), mHaveSurfacePin(false),
      mSuppressEmission(false), mModelParticlesID(-1), mTextureParticlesID(-1), mCurrentFormat(false)
{
}

// @ 0x00f7b460
cParticlesEffect_s00f7_a710::~cParticlesEffect_s00f7_a710()
{
}

// ---- declarations for the s00f7b520 group ----
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0, folded with the array form
extern "C" int g_1675edc;                  // 0x01675edc
extern "C" int g_1675ee0;                  // 0x01675ee0
extern "C" int g_1675ee8;                  // 0x01675ee8
extern "C" int g_1675eec;                  // 0x01675eec
extern "C" int g_1676430[8];               // 0x01676430  command table
extern "C" int* g_16c9b68;                 // 0x016c9b68  free node list head
struct PoolAllocator;
extern PoolAllocator sPool;                  // 0x016c9b58  FixedAllocatorBase
extern "C" unsigned int sPhysicsUpdate[];   // 0x015b0ebc  per-type step callback table
extern "C" void FUN_00f58620(char*);                                 // 0x00f58620
extern "C" void FUN_00f7a6a0(char*);                                 // 0x00f7a6a0
extern "C" void FUN_00f7a5d0(char*);                                 // 0x00f7a5d0
extern "C" char FUN_00f79bf0(char*);                                 // 0x00f79bf0
typedef unsigned char uchar;
namespace EA { namespace Swarm { void CreatePathPoints(int, void*, int, void*); } }  // 0x00a7ab40
extern "C" void* FUN_007d5590(void*, void*, void*, void*);           // 0x007d5590
extern "C" void FUN_007cda70(float*);                                // 0x007cda70
struct NodeIter10 { int* p; NodeIter10(int* q) : p(q) {} };
NodeIter10 __stdcall FUN_00aa8ea0(NodeIter10);                        // 0x00aa8ea0
extern "C" char EA_AddCore(void*, int, int);                         // 0x00bbc... FixedAllocatorBase::AddCore
typedef int* (__thiscall *PFN_Get)(void*);
typedef int  (__thiscall *PFN_Slot)(void*, int, int, int, int, int);
struct Swarm_s00f7_b520 {
    int  FUN_00f7b520(int id, float* p, int n);  // 0x00f7b520 (Swarm::FUN_00f7b520)
    void FUN_00f7ba80(float dt);  // 0x00f7ba80 (Swarm::FUN_00f7ba80)
    void FUN_00f7bd70();  // 0x00f7bd70 (Swarm::FUN_00f7bd70)
    void FUN_00f7bef0(int param_2);  // 0x00f7bef0 (Swarm::FUN_00f7bef0)
    void FUN_00f7bf90(float dt);  // 0x00f7bf90 (Swarm::FUN_00f7bf90)
};
// the parts of the emitter 0x00f7bd70 uses
struct SwarmNode_00f7bd70
{
    SwarmNode_00f7bd70* mpNext;     // +0x00, also the free-list link while pooled
    SwarmNode_00f7bd70* mpPrev;     // +0x04
    float mAge;                     // +0x08
    float mLife;                    // +0x0c
};
struct SwarmComponent_00f7bd70
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void SetActive(int active);     // slot 3
};
struct SwarmEffect_00f7bd70
{
    char pad00[0x15];
    unsigned char mNotifyWhenEmpty;         // +0x15
    char pad16[2];
    SwarmNode_00f7bd70* mpHead;             // +0x18, the list's own node
    SwarmNode_00f7bd70* mpTail;             // +0x1c
    int mCount;                             // +0x20
    char* mpDescription;                    // +0x24, flags at +8
    char pad28[0x218 - 0x28];
    char* mpOwner;                          // +0x218, component at +8
};

// @ 0x00f7b520
int Swarm_s00f7_b520::FUN_00f7b520(int param_2, float* param_3, int param_4)
{
    char* s = (char*)this;
    float f2, f3, f4, f5, f6, f16;
    int   i9, i15;
    char* p14;
    char* p7; char* p8;
    void* u13;
    char  c11;

    if (param_2 < 0x102) {
        if (param_2 == 0x101) {
            *(float*)(s + 0x128) = param_3[0];
            *(float*)(s + 0x130) = param_3[1];
            *(float*)(s + 0x138) = param_3[2];
            *(float*)(s + 300)   = param_3[3];
            *(float*)(s + 0x134) = param_3[4];
            *(float*)(s + 0x13c) = param_3[5];
            return 1;
        }
        switch (param_2) {
        case 0:
            *(float*)(s + 0x140) = param_3[0];
            return 1;
        case 1:
            *(float*)(s + 0x148) = param_3[0];
            return 1;
        case 3:
            *(float*)(s + 0x144) = param_3[0];
            return 1;
        case 4:
            *(float*)(s + 0x14c) = param_3[0];
            return 1;
        case 5:
            f2 = param_3[1];
            f3 = param_3[2];
            *(float*)(s + 0x154) = param_3[0];
            *(float*)(s + 0x158) = f2;
            *(float*)(s + 0x15c) = f3;
            return 1;
        case 6:
            i15 = param_4 / 3;
            i9 = *(int*)(s + 0x18);
            while (i9 < i15) {
                char* node = (char*)AllocPoolNode();
                if (FUN_00f79bf0(node) != 0) {
                    *(char**)(node + 4) = *(char**)(s + 0x14);
                    *(char**)node       = s + 0x10;
                    *(char**)(s + 0x14) = node;
                    *(char**)*(char**)(node + 4) = node;
                    *(int*)(s + 0x18) = *(int*)(s + 0x18) + 1;
                }
                i9 = *(int*)(s + 0x18);
            }
            i9 = *(int*)(s + 0x18);
            p14 = *(char**)(s + 0x10);
            while (i15 < i9) {
                p7 = *(char**)(p14 + 4);
                p8 = *(char**)p14;
                *(char**)p7 = p8;
                *(char**)(p8 + 4) = p7;
                *(char**)p14 = 0;
                *(char**)(p14 + 4) = 0;
                *(int*)(s + 0x18) = *(int*)(s + 0x18) - 1;
                FUN_00f7a6a0(p14);
                p14 = p8;
                i9 = *(int*)(s + 0x18);
            }
            p14 = *(char**)(s + 0x10);
            if (0 < i15) {
                do {
                    *(float*)(p14 + 0x38) = param_3[0];
                    *(float*)(p14 + 0x3c) = param_3[1];
                    f16 = param_3[2];
                    param_3 += 3;
                    --i15;
                    *(float*)(p14 + 0x40) = f16;
                    p14 = *(char**)p14;
                } while (i15 != 0);
            }
            return 1;
        case 9:
            *(float*)(s + 0x6c) = param_3[0];
            *(float*)(s + 0x70) = param_3[1];
            *(float*)(s + 0x74) = param_3[2];
            return 1;
        case 10:
            *(float*)(s + 0x78) = param_3[0];
            return 1;
        case 0xb:
            f2 = param_3[5];
            f3 = param_3[3];
            f4 = param_3[4];
            f16 = (((*(float*)(s + 0xa4) - param_3[2]) * f2 +
                    (*(float*)(s + 0xa0) - param_3[1]) * f4) +
                   (*(float*)(s + 0x9c) - param_3[0]) * f3) /
                  ((f4 * f4 + f3 * f3) + f2 * f2);
            f2 = param_3[5];
            f5 = param_3[1];
            f6 = param_3[2];
            *(float*)(s + 0x6c) = param_3[0] + f3 * f16;
            *(float*)(s + 0x70) = f4 * f16 + f5;
            *(float*)(s + 0x74) = f2 * f16 + f6;
            *(float*)(s + 0x78) = (float)(0.0f <= f16);
            FUN_007cda70((float*)(s + 0x6c));
            return 1;
        case 0xd:
            i9 = *(int*)(s + 0x1c);
            i15 = param_4 / 3;
            if (*(int*)(i9 + 8) < 0) {
                char auStack_38[56];
                u13 = FUN_007d5590(auStack_38, s + 0xa8, s + 0xe0, s + 0x1fc);
                EA::Swarm::CreatePathPoints(i15, param_3, *(int*)(i9 + 0x44), u13);
                return 1;
            }
            i9 = *(int*)(s + 0x18);
            while (i9 < i15) {
                char* node = (char*)AllocPoolNode();
                if (FUN_00f79bf0(node) != 0)
                    FUN_00f58620(node);
                i9 = *(int*)(s + 0x18);
            }
            i9  = *(int*)(s + 0x18);
            u13 = *(void**)(s + 0x10);
            while (i15 < i9) {
                void* nx = FUN_00aa8ea0(NodeIter10((int*)u13)).p;
                *(int*)(s + 0x18) = *(int*)(s + 0x18) - 1;
                FUN_00f7a6a0((char*)u13);
                u13 = nx;
                i9 = *(int*)(s + 0x18);
            }
            p14 = *(char**)(s + 0x10);
            if (0 < i15) {
                do {
                    *(float*)(p14 + 0x10) = param_3[0];
                    *(float*)(p14 + 0x14) = param_3[1];
                    f16 = param_3[2];
                    param_3 += 3;
                    --i15;
                    *(float*)(p14 + 0x18) = f16;
                    p14 = *(char**)p14;
                } while (i15 != 0);
            }
            return 1;
        case 0xe:
            if (-1 < *(int*)(s + 0x21c)) {
                void* obj = *(void**)(s + 0x24);
                int* v = (int*)((PFN_Get)*(void**)(*(int*)obj + 0x20))(obj);
                return ((PFN_Slot)*(void**)(*v + 0x74))(v, 0, *(int*)(s + 0x21c), 0, param_4, (int)param_3);
            }
            if (-1 < *(int*)(s + 0x218)) {
                void* obj = *(void**)(s + 0x24);
                int* v = (int*)((PFN_Get)*(void**)(*(int*)obj + 0x20))(obj);
                return ((PFN_Slot)*(void**)(*v + 0x74))(v, 1, *(int*)(s + 0x218), 0, param_4, (int)param_3);
            }
            break;
        case 0x10:
            if (param_4 == 2 ||
                (int)(param_3[2] < 0.0f ? param_3[2] - 0.5f : param_3[2] + 0.5f) ==
                    (int)*(uchar*)(*(int*)(s + 0x1c) + 0x131)) {
                *(float*)(s + 0x164) = param_3[0];
                *(float*)(s + 0x168) = param_3[1];
                return 1;
            }
            break;
        case 0x12:
            *(float*)(s + 0x150) = param_3[0];
            return 1;
        }
    }
    return 0;
}

namespace s00f7ba80 {
struct Vector {
    float x, y, z;
    Vector() {}
    Vector(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector(const Vector& v) : x(v.x), y(v.y), z(v.z) {}
    Vector operator*(float s) const { return Vector(x * s, y * s, z * s); }
    Vector operator+(const Vector& v) const { return Vector(x + v.x, y + v.y, z + v.z); }
    Vector& operator+=(Vector v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector& operator-=(Vector v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    Vector& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Length() const
    {
        float r = y * y;
        r += x * x;
        r += z * z;
        return sqrtf(r);
    }
};
struct FloatCurve {
    float* mpBegin;                                               // +0x00
    float* mpEnd;                                                 // +0x04
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    const float& operator[](unsigned int i) const { return mpBegin[i]; }
};
struct ListNode {
    ListNode* mpNext;                                             // +0x00
    ListNode* mpPrev;                                             // +0x04
    ListNode() { mpPrev = 0; mpNext = 0; }
};
struct GrowingParticle : ListNode {
    float  mAge;                                                  // +0x08
    float  mLifeTime;                                             // +0x0c
    Vector mPosition;                                             // +0x10
    Vector mVelocity;                                             // +0x1c
};
struct Description {
    char          mPad000[8];
    unsigned int  mFlags;                                         // +0x008
    char          mPad00c[0x24 - 0x0c];
    ::rw::math::fpu::Vector2_s00f7_9bb0 mRetrigger;                                     // +0x024
    char          mPad02c[0x68 - 0x2c];
    FloatCurve    mRateCurve;                                     // +0x068
    char          mPad070[0x7c - 0x70];
    float         mRateLoop;                                      // +0x07c
    unsigned short mRateCurveCycles;                              // +0x080
    unsigned short mPad082;
    float         mRateSpeedScale;                                // +0x084
    char          mPad088[0x130 - 0x88];
    unsigned char mPhysicsType;                                   // +0x130
    char          mPad131[0x160 - 0x131];
    float         mDrag;                                          // +0x160
    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};
struct Component {
    virtual void c00(); virtual void c04(); virtual void c08();
    virtual void Stop(int hard);                                  // +0x0c
};
struct ChainSystem { int mPad00[2]; Component mComponent; };      // +0x08
struct BoundingBox {
    Vector mMin, mMax;
    __forceinline void AddPoint(const Vector& p)
    {
        if (p.x < mMin.x) mMin.x = p.x;
        if (p.x > mMax.x) mMax.x = p.x;
        if (p.y < mMin.y) mMin.y = p.y;
        if (p.y > mMax.y) mMax.y = p.y;
        if (p.z < mMin.z) mMin.z = p.z;
        if (p.z > mMax.z) mMax.z = p.z;
    }
};
struct ParticlesEffect {
    char         mPad000[8];
    Component    mComponent;                                      // +0x008
    char         mPad00c[0x15 - 0x0c];
    bool         mDelayedStopActive;                              // +0x015
    char         mPad016[2];
    ListNode     mParticles;                                      // +0x018
    int          mParticleCount;                                  // +0x020
    Description* mpDesc;                                          // +0x024
    char         mPad028[0x48 - 0x28];
    double       mParticleSystemTime;                             // +0x048
    int          mCurrentCycle;                                   // +0x050
    int          mPad054;
    double       mInverseRateCurveTime;                           // +0x058
    float        mParticlesToGenerate;                            // +0x060
    Vector       mDirectionalForcesSum;                           // +0x064
    char         mPad070[0x84 - 0x70];
    float        mRetriggerTime;                                  // +0x084
    BoundingBox  mBoundingBox;                                    // +0x088
    char         mPad0a0[0xb4 - 0xa0];
    Vector       mSourceTranslation;                              // +0x0b4
    float        mSourceScale;                                    // +0x0c0
    char         mPad0c4[0x120 - 0xc4];
    Vector       mLastEmitLocation;                               // +0x120
    char         mPad12c[0x174 - 0x12c];
    float        mCurrentEmitRateScale;                           // +0x174
    char         mPad178[0x218 - 0x178];
    ChainSystem* mpChainSystem;                                   // +0x218

    __forceinline void AddParticle(GrowingParticle* p)
    {
        ListNode* const list = &mParticles;
        p->mpPrev = list->mpPrev;
        p->mpNext = list;
        list->mpPrev = p;
        p->mpPrev->mpNext = p;
        ++mParticleCount;
    }
};
typedef char (*UpdateFn)(GrowingParticle* p, float dt, Description* desc, ParticlesEffect* effect);

static __forceinline void* AllocateParticle()
{
    PoolNode* p;
    do {
        p = sPool.mpFreeHead;
        if (p) {
            sPool.mpFreeHead = p->mpNext;
            break;
        }
    } while (((EA::Allocator::FixedAllocatorBase*)&sPool)->AddCore(0, 0));
    return p;
}
static __forceinline void FreeParticle(void* p)
{
    ((PoolNode*)p)->mpNext = sPool.mpFreeHead;
    sPool.mpFreeHead = (PoolNode*)p;
}
static __forceinline char UpdateBallistic(GrowingParticle* p, float dt, Description* desc, ParticlesEffect* effect)
{
    p->mAge += dt;
    if (p->mAge >= p->mLifeTime)
        return false;
    Vector& position = p->mPosition;
    Vector& velocity = p->mVelocity;
    Vector previous = velocity;
    Vector accel = effect->mDirectionalForcesSum * dt;
    velocity += accel;
    velocity *= 1.0f - desc->mDrag * dt;
    const float half = dt * 0.5f;
    position += (velocity + previous) * half;
    return true;
}
static __forceinline char UpdateParticle(GrowingParticle* p, float dt, Description* desc, ParticlesEffect* effect)
{
    const UpdateFn update = ((const UpdateFn*)sPhysicsUpdate)[desc->mPhysicsType];
    if (update)
        return update(p, dt, desc, effect);
    return UpdateBallistic(p, dt, desc, effect);
}
static __forceinline bool TestBit(unsigned int flags, int bit) { return (flags >> bit) & 1; }
}

// Emits enough particles to keep the count the rate curve asks for, and moves each one by its first step.
// @ 0x00f7ba80
void Swarm_s00f7_b520::FUN_00f7ba80(float dt)
{
    using namespace s00f7ba80;
    ParticlesEffect* const self = (ParticlesEffect*)this;
    self->mParticleSystemTime += dt * self->mInverseRateCurveTime;
    if (!(self->mCurrentCycle > self->mParticleSystemTime)) {
        for (int count = SseCeilToInt(self->mpDesc->mRateCurve[0] * self->mCurrentEmitRateScale) - self->mParticleCount; count > 0; --count) {
            GrowingParticle* const p = new (AllocateParticle()) GrowingParticle;
            if (((EA::Swarm::cParticlesEffectOld_s00f7_9bb0*)self)->InitParticle((EA::Swarm::cParticle_s00f7_9bb0*)p)) {
                if (UpdateParticle(p, dt, self->mpDesc, self)) {
                    self->AddParticle(p);
                    self->mBoundingBox.AddPoint(p->mPosition);
                    continue;
                }
            }
            if (self->mpChainSystem && (p->mAge >= p->mLifeTime || TestBit(self->mpDesc->mFlags, 27))) {
                ((EA::Swarm::SwarmSystem*)self)->InitParticle2((EA::Swarm::cParticle_s00f7_9bb0*)p);
                ChainSystem* const chain = self->mpChainSystem;
                if (chain && self->mParticleCount == 0 && self->mDelayedStopActive)
                    chain->mComponent.Stop(0);
            } else {
                FreeParticle(p);
            }
        }
    }
}

// @ 0x00f7bd70
void Swarm_s00f7_b520::FUN_00f7bd70()
{
    SwarmEffect_00f7bd70* const self = (SwarmEffect_00f7bd70*)this;
    SwarmNode_00f7bd70* const list = (SwarmNode_00f7bd70*)&self->mpHead;
    SwarmNode_00f7bd70* node = self->mpHead;
    while (node != list) {
        SwarmNode_00f7bd70* const cur = node;
        SwarmNode_00f7bd70* const prev = node->mpPrev;
        SwarmNode_00f7bd70* const next = node->mpNext;
        prev->mpNext = next;
        next->mpPrev = prev;
        node->mpNext = 0;
        node->mpPrev = 0;
        --self->mCount;
        node = next;
        if (self->mpOwner != 0 && (cur->mAge >= cur->mLife || ((char)(*(u32*)(self->mpDescription + 8) >> 27) & 1))) {
            ((EA::Swarm::SwarmSystem*)this)->InitParticle2((EA::Swarm::cParticle_s00f7_9bb0*)cur);
            if (self->mpOwner != 0 && self->mCount == 0 && self->mNotifyWhenEmpty != 0) {
                ((SwarmComponent_00f7bd70*)(self->mpOwner + 8))->SetActive(0);
            }
            continue;
        }
        cur->mpNext = (SwarmNode_00f7bd70*)g_16c9b68;
        g_16c9b68 = (int*)cur;
    }

    SwarmNode_00f7bd70* rest = self->mpHead;
    if (rest != list) {
        do {
            SwarmNode_00f7bd70* const next = rest->mpNext;
            rest->mpPrev = 0;
            rest->mpNext = 0;
            rest = next;
        } while (rest != list);
    }
    list->mpPrev = list;
    list->mpNext = list;
}

// @ 0x00f7be20
int FUN_00f7be20(int param_1, int param_2)
{
    EA::Swarm::cIComponent* const component =
        new ("Swarm", 0, 0, 0, 0) cParticlesEffect_s00f7_a710((EA::Swarm::cParticlesDescription_s00f7_9bb0*)param_1, param_2);
    return (int)component;
}

// @ 0x00f7be60
void FUN_00f7be60(void)
{
    int local[8];
    local[0] = 0;
    local[1] = (int)&EA::Swarm::GroundCoverAddCommands;
    local[2] = (int)&FUN_00f7be20;
    local[3] = g_1675edc;
    local[4] = g_1675ee0;
    local[5] = 0;
    local[6] = g_1675ee8;
    local[7] = g_1675eec;
    memcpy((void*)g_1676430, local, sizeof(local));
    g_1676430[0] = (int)(void (*)(char))&FUN_00f79bb0;
}

// @ 0x00f7bef0
void Swarm_s00f7_b520::FUN_00f7bef0(int param_2)
{
    char* s = (char*)this;
    if (*(char*)(s + 0xc) != 0) {
        if (*(int*)(s + 0x210) != 0 && *(int*)(s + 0x18) == 0) {
            void* obj = (char*)*(void**)(s + 0x210) + 8;
            ((void(__thiscall*)(void*, int))*(void**)(*(int*)obj + 0xc))(obj, param_2);
        }
        *(char*)(s + 0xd) = (param_2 == 0);

        if (*(char*)(s + 0xd) == 0) {
            *(char*)(s + 0xc) = *(char*)(s + 0xd);
            ((Swarm_s00f7_b520*)((char*)this - 8))->FUN_00f7bd70();   // lea ecx,[esi-8]: list owner is 8 bytes below

            if (*(int*)(s + 0x21c) >= 0) {
                void* obj = *(void**)(s + 0x24);
                int* v = (int*)((PFN_Get)*(void**)(*(int*)obj + 0x20))(obj);
                ((void(__thiscall*)(void*, int, int))*(void**)(*v + 0x24))(v, *(int*)(s + 0x21c), 0);
                return;
            }
            if (*(int*)(s + 0x218) >= 0) {
                void* obj = *(void**)(s + 0x24);
                int* v = (int*)((PFN_Get)*(void**)(*(int*)obj + 0x20))(obj);
                ((void(__thiscall*)(void*, int, int))*(void**)(*v + 0x38))(v, *(int*)(s + 0x218), 0);
            }
        }
    }
}

namespace s00f7ba80 {
static const float kMaxStep = 0.06666667f;                        // 0x0148feb0, 1/15 s
template <class T> static inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
static inline float Square(float x) { return x * x; }
static inline float SampleCurve(const FloatCurve& curve, float t)
{
    unsigned int n = curve.size() - 1;
    if (n == 0)
        return curve[0];
    t *= n;
    int i = SseTruncToInt(t);
    float frac = t - i;
    if (frac > 0.0f)
        return curve[i] + (curve[i + 1] - curve[i]) * frac;
    return curve[i];
}
static inline GrowingParticle* TakeParticle()
{
    GrowingParticle* p;
    do {
        p = (GrowingParticle*)sPool.mpFreeHead;
        if (p) {
            sPool.mpFreeHead = (PoolNode*)p->mpNext;
            p->mpPrev = 0;
            p->mpNext = 0;
            return p;
        }
    } while (((EA::Allocator::FixedAllocatorBase*)&sPool)->AddCore(0, 0));
    return p;
}
static __forceinline void DestroyParticle(ParticlesEffect* self, GrowingParticle* p)
{
    if (self->mpChainSystem && (p->mAge >= p->mLifeTime || self->mpDesc->Flag(27))) {
        ((EA::Swarm::SwarmSystem*)self)->InitParticle2((EA::Swarm::cParticle_s00f7_9bb0*)p);
        ChainSystem* const chain = self->mpChainSystem;
        if (chain && self->mParticleCount == 0 && self->mDelayedStopActive)
            chain->mComponent.Stop(0);
    } else {
        FreeParticle(p);
    }
}
}

// Emits the particles the rate curve asks for over dt, in steps of at most 1/15 s, spread along the way the source moved.
// @ 0x00f7bf90
void Swarm_s00f7_b520::FUN_00f7bf90(float dt)
{
    using namespace s00f7ba80;
    ParticlesEffect* const self = (ParticlesEffect*)this;
    if (dt <= 0.0f)
        return;

    float emitRate = self->mCurrentEmitRateScale;
    if (self->mpDesc->Flag(8))
        emitRate = self->mSourceScale * emitRate;
    else if (self->mpDesc->Flag(9))
        emitRate = Square(self->mSourceScale) * emitRate;
    else if (self->mpDesc->Flag(10))
        emitRate = Square(self->mSourceScale) * self->mSourceScale * emitRate;

    Vector delta(self->mSourceTranslation.x - self->mLastEmitLocation.x, self->mSourceTranslation.y - self->mLastEmitLocation.y, self->mSourceTranslation.z - self->mLastEmitLocation.z);
    if (self->mpDesc->mRateSpeedScale > 0.0f)
        emitRate *= 1.0f + delta.Length() / dt * self->mpDesc->mRateSpeedScale;

    bool retriggered = false;
    const float totalDt = dt;
    do {
        float step = s00f7ba80::Min(dt, kMaxStep);
        self->mParticleSystemTime += step * self->mInverseRateCurveTime;
        if (self->mParticleSystemTime > self->mCurrentCycle + 1) {
            ++self->mCurrentCycle;
            if (self->mpDesc->Flag(27))
                FUN_00f7bd70();
            if (self->mpDesc->mRateCurveCycles > 0 && self->mCurrentCycle == self->mpDesc->mRateCurveCycles) {
                if (self->mpDesc->Flag(2)) {
                    self->mCurrentCycle = self->mpDesc->mRateCurveCycles - 1;
                    self->mParticleSystemTime = self->mpDesc->mRateCurveCycles - 1e-06f;
                } else {
                    if (!self->mpDesc->Flag(28))
                        self->mComponent.Stop(0);
                    return;
                }
            } else if (self->mpDesc->mRetrigger.x >= 0.0f) {
                retriggered = true;
                step -= (self->mParticleSystemTime - self->mCurrentCycle) * self->mpDesc->mRateLoop;
                self->mParticleSystemTime = self->mCurrentCycle;
            }
        }

        self->mParticlesToGenerate += SampleCurve(self->mpDesc->mRateCurve, self->mParticleSystemTime - self->mCurrentCycle) * step * emitRate;
        int n = SseFloorToInt(self->mParticlesToGenerate);
        const float count = (float)n;
        self->mParticlesToGenerate -= count;

        float spawnTime = dt;
        float spawnStep = step / count;
        int i = 0;
        if (n > 0) do {
            GrowingParticle* p = TakeParticle();
            if (((EA::Swarm::cParticlesEffectOld_s00f7_9bb0*)self)->InitParticle((EA::Swarm::cParticle_s00f7_9bb0*)p)) {
                float f = spawnTime / totalDt;
                p->mPosition -= delta * f;
                const bool alive = UpdateParticle(p, spawnTime, self->mpDesc, self) != 0;
                if (alive) {
                    self->AddParticle(p);
                    self->mBoundingBox.AddPoint(p->mPosition);
                } else {
                    DestroyParticle(self, p);
                }
            } else {
                DestroyParticle(self, p);
            }
            spawnTime -= spawnStep;
            ++i;
        } while (i < n);

        dt -= step;
        if (retriggered) {
            dt -= EA::Swarm::RandomRange(self->mpDesc->mRetrigger);
            if (dt < 0.0f) {
                self->mRetriggerTime = -dt;
                return;
            }
        }
    } while (dt > 0.0f);
}

// @ 0x00f7d9d0
void UpdateNormalMapRegion(uint32_t* dst, const uint16_t* src, int x0, int x1, int y0, int y1, float radius, float heightRange, float slopeRange, float channelB, float channelG, float channelR, int axis, int, int)
{
    if (x0 < 4)
    {
        switch (axis)
        {
        case 0: NormalMapLeft<0>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 1: NormalMapLeftAlt<1>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 2: NormalMapLeftAlt2<2>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        }
    }
    else if (x1 >= 510)
    {
        switch (axis)
        {
        case 0: NormalMapRightAlt<0>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 1: NormalMapRight<1>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 2: NormalMapRightAlt2<2>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        }
    }
    else
    {
        switch (axis)
        {
        case 0: NormalMapInterior<0>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 1: NormalMapInteriorAlt<1>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
        case 2: NormalMapInteriorAlt2<2>(dst, src, x0, x1, y0, y1, radius, heightRange, slopeRange, channelB, channelG, channelR); return;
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
    x += dx;
    y += dy;
    int size = static_cast<int>(mFaceSize);
    if ((~(size - 1)) & (x | y))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return (size * face + y) * size + x;
}

// @ 0x00f87bd0
template <> void cTerrainMap<cSPVector3>::SetCell(const cCubeMapIndex& c, cSPVector3 v)
{
    mMapData.mpBegin[(c.mFace * static_cast<int>(mFaceSize) + c.mRow) * static_cast<int>(mFaceSize) + c.mCol] = v;
}

// @ 0x00f8fe60
namespace eastl {
// Retail keeps its constants loaded across this call.
template <> __declspec(noalias) void vector_s004c_d1b0<void*>::resize(unsigned int n);   // 0x004cd3c0
}  // namespace eastl

namespace SP {
// A blended texel between the steps of BlendEdgeTexels.
struct EdgeDirection {
    float x, y, z, w;
    __forceinline EdgeDirection(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};

static __forceinline EdgeDirection ScaleDirection(const Vec4f& v, float s)
{
    return EdgeDirection(v.x * s, v.y * s, v.z * s, v.w * s);
}

static __forceinline EdgeDirection AddDirection(const EdgeDirection& a, const Vec4f& b)
{
    return EdgeDirection(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}

// Each step is a statement of its own: retail multiplies by 1/255 and by 2 separately.
static __forceinline void UnpackDirection(uint32_t c, Vec4f& v)
{
    v.x = static_cast<float>(c & 0xff);
    v.y = static_cast<float>((c >> 8) & 0xff);
    v.z = static_cast<float>((c >> 16) & 0xff);
    v.w = static_cast<float>(c >> 24);
    v.x = v.x * (1.0f / 255.0f);
    v.y = v.y * (1.0f / 255.0f);
    v.z = v.z * (1.0f / 255.0f);
    v.x = v.x * 2.0f;
    v.y = v.y * 2.0f;
    v.z = v.z * 2.0f;
    v.x = v.x - kVector4One.x;
    v.y = v.y - kVector4One.y;
    v.z = v.z - kVector4One.z;
    v.w = v.w * (1.0f / 255.0f);
}

// (2 * inner + across) / 3, packed.  blend is the caller's: retail has one slot for all eight blends.
static __forceinline uint32_t BlendEdgeTexels(const Vec4f& inner, const Vec4f& across, Vec4f& blend)
{
    EdgeDirection sum = AddDirection(ScaleDirection(inner, 2.0f), across);
    blend.x = sum.x * (1.0f / 3.0f);
    blend.y = sum.y * (1.0f / 3.0f);
    blend.z = sum.z * (1.0f / 3.0f);
    blend.w = sum.w * (1.0f / 3.0f);
    return Direction4fToDirection4c(&blend.x);
}

// The texel at (x, y) of a face; coordinates past an edge are wrapped onto the neighbouring face.
static __forceinline uint32_t TexelInColumn(cTerrainMap<uint32_t>& map, int x, int face, int y)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return map.mMapData[(size * face + y) * size + x];
}

static __forceinline uint32_t TexelInRow(cTerrainMap<uint32_t>& map, int y, int face, int x)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return map.mMapData[(size * face + y) * size + x];
}

static __forceinline uint32_t TexelAtCorner(cTerrainMap<uint32_t>& map, int y, int x, int face)
{
    int size = map.mFaceSize;
    if ((x | y) & ~(size - 1))
        SP_WrapCubeFace(size, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return map.mMapData[(size * face + y) * size + x];
}

template <> void cTerrainMap<unsigned int>::BlendMapEdges()
{
    const int size = mFaceSize;
    MapData blended;
    const int faceArea = size * size;
    blended.resize(faceArea * 6);
    const int last = size - 1;
    Vec4f blend;    // one slot for all eight blends

    for (int face = 0; face < 6; ++face) {
        const int faceBase = face * faceArea;
        // left and right columns
        for (int y = 1; y < last; ++y) {
            {
                Vec4f inner, across;
                UnpackDirection(TexelInColumn(*this, 1, face, y), inner);
                UnpackDirection(TexelInColumn(*this, -2, face, y), across);
                blended[faceBase + y * size] = BlendEdgeTexels(inner, across, blend);
            }
            {
                Vec4f inner, across;
                UnpackDirection(TexelInColumn(*this, size - 2, face, y), inner);
                UnpackDirection(TexelInColumn(*this, size + 1, face, y), across);
                blended[faceBase + y * size + (size - 1)] = BlendEdgeTexels(inner, across, blend);
            }
        }
        // top and bottom rows
        for (int x = 1; x < last; ++x) {
            {
                Vec4f inner, across;
                UnpackDirection(TexelInRow(*this, 1, face, x), inner);
                UnpackDirection(TexelInRow(*this, -2, face, x), across);
                blended[faceBase + x] = BlendEdgeTexels(inner, across, blend);
            }
            {
                Vec4f inner, across;
                UnpackDirection(TexelInRow(*this, size - 2, face, x), inner);
                UnpackDirection(TexelInRow(*this, size + 1, face, x), across);
                blended[faceBase + (size - 1) * size + x] = BlendEdgeTexels(inner, across, blend);
            }
        }
        // corners (diagonal neighbours)
        {
            Vec4f inner, across;
            UnpackDirection(TexelAtCorner(*this, 1, 1, face), inner);
            UnpackDirection(TexelAtCorner(*this, -2, -2, face), across);
            blended[faceBase] = BlendEdgeTexels(inner, across, blend);
        }
        {
            Vec4f inner, across;
            UnpackDirection(TexelAtCorner(*this, 1, size - 2, face), inner);
            UnpackDirection(TexelAtCorner(*this, -2, size + 1, face), across);
            blended[faceBase + (size - 1)] = BlendEdgeTexels(inner, across, blend);
        }
        {
            Vec4f inner, across;
            UnpackDirection(TexelAtCorner(*this, size - 2, 1, face), inner);
            UnpackDirection(TexelAtCorner(*this, size + 1, -2, face), across);
            blended[faceBase + (size - 1) * size] = BlendEdgeTexels(inner, across, blend);
        }
        {
            Vec4f inner, across;
            UnpackDirection(TexelAtCorner(*this, size - 2, size - 2, face), inner);
            UnpackDirection(TexelAtCorner(*this, size + 1, size + 1, face), across);
            blended[faceBase + faceArea - 1] = BlendEdgeTexels(inner, across, blend);
        }
    }

    // Copy only the border texels back.
    for (int face = 0; face < 6; ++face) {
        const int faceBase = face * faceArea;
        for (int y = 0; y < size; ++y) {
            mMapData[faceBase + y * size] = blended[faceBase + y * size];
            mMapData[faceBase + y * size + (size - 1)] = blended[faceBase + y * size + (size - 1)];
        }
        for (unsigned x = 1; x < static_cast<unsigned>(size) - 1; ++x) {
            mMapData[faceBase + x] = blended[faceBase + x];
            mMapData[faceBase + (size - 1) * size + x] = blended[faceBase + (size - 1) * size + x];
        }
    }

    blended.erase(blended.begin(), blended.end());
}
}  // namespace SP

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

// Fills this map from a finer one: each texel is the mean of the ratio x ratio block it covers.
// @ 0x00f87ea0
template <> void cTerrainMap<float>::DownSampleMap(const cTerrainMap<float>& src)
{
    const int dstSize = static_cast<int>(mFaceSize);
    const int srcSize = static_cast<int>(src.mFaceSize);
    const int ratio = srcSize / dstSize;
    const int rest = srcSize % dstSize;
    if (ratio <= 1 || rest != 0)
        return;
    for (int face = 0; face < 6; ++face)
    {
        const float* const texels = src.mMapData.mpBegin + src.mFaceSize * src.mFaceSize * face;
        const int faceStart = face * dstSize * dstSize;
        for (int y = 0; y < dstSize; ++y)
        {
            for (int x = 0; x < dstSize; ++x)
            {
                float total = 0.0f;
                for (int j = y * ratio; j < (y + 1) * ratio; ++j)
                    for (int i = x * ratio; i < (x + 1) * ratio; ++i)
                        total += texels[j * srcSize + i];
                mMapData[faceStart + (y * dstSize + x)] = total * (1.0f / static_cast<float>(ratio * ratio));
            }
        }
    }
}

// @ 0x00f88090
__declspec(noinline) inline void __cdecl FaceTangentBasis(float* out, int face, float t, float b, float u, float v)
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

static inline float RayDot(const cSPVector3& l, const cSPVector3& r) { return l.x * r.x + l.y * r.y + l.z * r.z; }
// named floats first: constructing straight from p[0..2] gives a different operand order from retail
static inline cSPVector3 LoadVector3(const float* p)
{
    float x = p[0], y = p[1], z = p[2];
    return cSPVector3(x, y, z);
}

// @ 0x00f884a0
bool __cdecl IntersectRaySphere(const float* orig, const float* dir, float radius, float* t0, float* t1)
{
    cSPVector3 o = LoadVector3(orig);
    cSPVector3 d = LoadVector3(dir);
    float a = RayDot(d, d);
    float b = RayDot(d, o);
    float c = RayDot(o, o);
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

namespace SP {
// A cube-face texel coordinate that may lie one texel off its face.
struct NormalMapCoord { int x, y, face; };

// Byte of a [0,1] channel: scale to 255 and round to nearest.
static __forceinline unsigned char NormalMapByte(float f)
{
    return (unsigned char)SseRoundToInt(f * 255.0f);
}

// One texel of the normal map from the four neighbouring heights: the surface normal in the face's frame
// (packed through the axis order and signs) and the steepness in the alpha byte.
static __forceinline uint32_t NormalMapTexel(float u, float v, uint16_t left, uint16_t right, uint16_t up,
                                             uint16_t down, uint16_t center, float gradientScale,
                                             float heightScale, float heightBase, float slopeScale,
                                             int axis0, int axis1, int axis2, float scale0, float scale1,
                                             float scale2, float* n)
{
    float length = sqrtf(u * u + v * v + 1.0f);
    float du = static_cast<float>(left - right) * gradientScale;
    float dv = static_cast<float>(up - down) * gradientScale;
    float invLength = 1.0f / length;
    float ratio = length / (static_cast<float>(center) * heightScale + heightBase);
    float a = du * ratio;
    float b = dv * ratio;
    float nx = u * invLength + a;
    float ny = v * invLength + b;
    float nz = invLength - (u * a + v * b);
    float normalLength = sqrtf(nx * nx + ny * ny + nz * nz + 1e-08f);
    float inv = 1.0f / normalLength;
    n[0] = nx * inv;
    n[1] = ny * inv;
    n[2] = nz * inv;
    float alpha = SseSaturate(sqrtf(du * du + dv * dv) * slopeScale, 1.0f);
    unsigned char r = NormalMapByte(n[axis0] * scale0 + 0.5f);
    unsigned char g = NormalMapByte(n[axis1] * scale1 + 0.5f);
    unsigned char bl = NormalMapByte(n[axis2] * scale2 + 0.5f);
    unsigned char al = NormalMapByte(alpha);
    return (((static_cast<uint32_t>(al) << 8 | bl) << 8 | g) << 8) | r;
}

// The height at a coordinate that may have stepped off the face onto a neighbouring one.
static __forceinline void NormalMapWrap(const cTerrainMap<uint16_t>* heightMap, NormalMapCoord& c)
{
    int size = static_cast<int>(heightMap->mFaceSize);
    if ((~(size - 1)) & (c.x | c.y))
        SP_WrapCubeFace(size, (unsigned int*)&c.face, (unsigned int*)&c.x, &c.y, 0, 0);
}

static __forceinline uint16_t NormalMapHeight(const cTerrainMap<uint16_t>* heightMap, int face, int x, int y)
{
    int size = static_cast<int>(heightMap->mFaceSize);
    return heightMap->mMapData.mpBegin[(size * face + y) * size + x];
}

// @ 0x00f8b2b0
void UpdateNormalMap(const cTerrainMap<uint16_t>* heightMap, cTerrainMap<uint32_t>* normalMap,
                     int face, float radius, float heightRange, float slopeRange,
                     float minU, float minV, float maxU, float maxV)
{
    volatile uint32_t ticks;
    ticks = static_cast<uint32_t>(__rdtsc() >> 32);
    int width = static_cast<int>(heightMap->mFaceSize);
    float widthF = static_cast<float>(width);

    int x0 = SseFloorToInt(minU * widthF);
    int y0 = SseFloorToInt(minV * widthF);
    int x1 = SseFloorToInt(maxU * widthF);
    int y1 = SseFloorToInt(maxV * widthF);

    union { bool side[4]; int any; } clamped;
    clamped.any = 0;
    if (x0 <= 0) { clamped.side[0] = true; x0 = 1; }
    if (x1 >= width - 1) { clamped.side[1] = true; x1 = width - 2; }
    if (y0 <= 0) { clamped.side[2] = true; y0 = 1; }
    if (y1 >= width - 1) { clamped.side[3] = true; y1 = width - 2; }

    const unsigned char* order = &kFaceAxisOrder[(face >> 1) * 4];
    float sign = (face & 1) ? -1.0f : 1.0f;
    float axisSign[3] = { sign, 1.0f, sign };
    int axis0 = order[0];
    int axis1 = order[1];
    int axis2 = order[2];
    float channel[3] = { axisSign[axis0], axisSign[axis1], axisSign[axis2] };

    if (gDisableFastNormalMap == 0) {
        int dstW = static_cast<int>(normalMap->mFaceSize);
        int srcW = static_cast<int>(heightMap->mFaceSize);
        UpdateNormalMapRegion(
            normalMap->mMapData.mpBegin + dstW * dstW * face,
            heightMap->mMapData.mpBegin + srcW * srcW * face,
            x0, x1, y0, y1, radius, heightRange, slopeRange,
            channel[0], channel[1], channel[2], axis0, axis1, axis2);
    }
    ticks = static_cast<uint32_t>(__rdtsc() >> 32);
    sAppProperties->GetDescription(0xbb60eb9c);

    if (clamped.any) {
        float halfRange = heightRange * 0.5f;
        float heightBase = radius - halfRange;
        float heightScale = halfRange * kHeightUnit;
        float gradientScale = widthF * 0.5f * heightScale;
        float slopeScale = 2.0f / (halfRange * slopeRange);
        float scale0 = channel[0] * 0.5f;
        float scale1 = channel[1] * 0.5f;
        float texelStep = 2.0f / widthF;
        float scale2 = channel[2] * 0.5f;

        float n[3];
        float cornerNormal[3];
        NormalMapCoord a;
        NormalMapCoord b;

        // top row
        if (clamped.side[2]) {
            int x = x0;
            int y = -1;
            int wrapFace = face;
            int dx = 1;
            int dy = 0;
            SP_WrapCubeFace(width, (unsigned int*)&wrapFace, (unsigned int*)&x, &y, &dx, &dy);
            int size = static_cast<int>(heightMap->mFaceSize);
            const uint16_t* wrapped = heightMap->mMapData.mpBegin + ((size * wrapFace + y) * width + x);
            const uint16_t* row = heightMap->mMapData.mpBegin + size * size * face;
            int dstW = static_cast<int>(normalMap->mFaceSize);
            uint32_t* out = normalMap->mMapData.mpBegin + dstW * dstW * face;
            float u = (static_cast<float>(x0) + 0.5f) * texelStep - 1.0f;
            float v = texelStep * 0.5f - 1.0f;
            for (int i = x0; i <= x1; ++i) {
                out[i] = NormalMapTexel(u, v, row[i - 1], row[i + 1], *wrapped, row[i + width], row[i],
                                        gradientScale, heightScale, heightBase, slopeScale,
                                        axis0, axis1, axis2, scale0, scale1, scale2, n);
                wrapped += dy * width;
                u += texelStep;
            }
        }

        // bottom row
        if (clamped.side[3]) {
            int x = x0;
            int y = width;
            int wrapFace = face;
            int dx = 1;
            int dy = 0;
            SP_WrapCubeFace(width, (unsigned int*)&wrapFace, (unsigned int*)&x, &y, &dx, &dy);
            int size = static_cast<int>(heightMap->mFaceSize);
            const uint16_t* wrapped = heightMap->mMapData.mpBegin + ((size * wrapFace + y) * width + x);
            const uint16_t* row = heightMap->mMapData.mpBegin + size * size * face + (width - 1) * width;
            int dstW = static_cast<int>(normalMap->mFaceSize);
            uint32_t* out = normalMap->mMapData.mpBegin + (dstW * dstW * face + (width - 1) * width);
            float u = (static_cast<float>(x0) + 0.5f) * texelStep - 1.0f;
            float v = (static_cast<float>(width - 1) + 0.5f) * texelStep - 1.0f;
            for (int i = x0; i <= x1; ++i) {
                out[i] = NormalMapTexel(u, v, row[i - 1], row[i + 1], row[i - width], *wrapped, row[i],
                                        gradientScale, heightScale, heightBase, slopeScale,
                                        axis0, axis1, axis2, scale0, scale1, scale2, n);
                wrapped += dy * width;
                u += texelStep;
            }
        }

        // left column
        if (clamped.side[0]) {
            int x = -1;
            int y = y0;
            int wrapFace = face;
            int dx = 0;
            int dy = 1;
            SP_WrapCubeFace(width, (unsigned int*)&wrapFace, (unsigned int*)&x, &y, &dx, &dy);
            int size = static_cast<int>(heightMap->mFaceSize);
            const uint16_t* wrapped = heightMap->mMapData.mpBegin + ((size * wrapFace + y) * width + x);
            const uint16_t* column = heightMap->mMapData.mpBegin + size * size * face + y0 * width;
            int dstW = static_cast<int>(normalMap->mFaceSize);
            uint32_t* out = normalMap->mMapData.mpBegin + (dstW * dstW * face + y0 * width);
            float v = (static_cast<float>(y0) + 0.5f) * texelStep - 1.0f;
            float u = texelStep * 0.5f - 1.0f;
            for (int j = y0; j <= y1; ++j) {
                *out = NormalMapTexel(u, v, *wrapped, column[1], column[-width], column[width], column[0],
                                      gradientScale, heightScale, heightBase, slopeScale,
                                      axis0, axis1, axis2, scale0, scale1, scale2, n);
                out += width;
                wrapped += dx;
                column += width;
                v += texelStep;
            }
        }

        // right column
        if (clamped.side[1]) {
            int x = width;
            int y = y0;
            int wrapFace = face;
            int dx = 0;
            int dy = 1;
            SP_WrapCubeFace(width, (unsigned int*)&wrapFace, (unsigned int*)&x, &y, &dx, &dy);
            int size = static_cast<int>(heightMap->mFaceSize);
            const uint16_t* wrapped = heightMap->mMapData.mpBegin + ((size * wrapFace + y) * width + x);
            const uint16_t* column = heightMap->mMapData.mpBegin + size * size * face + y0 * width + (width - 1);
            int dstW = static_cast<int>(normalMap->mFaceSize);
            uint32_t* out = normalMap->mMapData.mpBegin + (dstW * dstW * face + y0 * width + (width - 1));
            float v = (static_cast<float>(y0) + 0.5f) * texelStep - 1.0f;
            float u = (static_cast<float>(width - 1) + 0.5f) * texelStep - 1.0f;
            for (int j = y0; j <= y1; ++j) {
                *out = NormalMapTexel(u, v, column[-1], *wrapped, column[-width], column[width], column[0],
                                      gradientScale, heightScale, heightBase, slopeScale,
                                      axis0, axis1, axis2, scale0, scale1, scale2, n);
                out += width;
                wrapped += dx;
                column += width;
                v += texelStep;
            }
        }

        // the four corner texels
        if (clamped.side[2]) {
            if (clamped.side[0]) {
                a.x = -1; a.y = 0; a.face = face;
                b.x = 0; b.y = -1; b.face = face;
                NormalMapWrap(heightMap, a);
                NormalMapWrap(heightMap, b);
                float v = texelStep * 0.5f - 1.0f;
                float u = texelStep * 0.5f - 1.0f;
                uint16_t left = NormalMapHeight(heightMap, a.face, a.x, a.y);
                uint16_t right = NormalMapHeight(heightMap, face, 1, 0);
                uint16_t up = NormalMapHeight(heightMap, b.face, b.x, b.y);
                uint16_t down = NormalMapHeight(heightMap, face, 0, 1);
                uint16_t center = NormalMapHeight(heightMap, face, 0, 0);
                int dstW = static_cast<int>(normalMap->mFaceSize);
                normalMap->mMapData.mpBegin[dstW * dstW * face] =
                    NormalMapTexel(u, v, left, right, up, down, center, gradientScale, heightScale,
                                   heightBase, slopeScale, axis0, axis1, axis2, scale0, scale1, scale2, cornerNormal);
            }
            if (clamped.side[1]) {
                a.x = width; a.y = 0; a.face = face;
                b.x = width - 1; b.y = -1; b.face = face;
                NormalMapWrap(heightMap, a);
                NormalMapWrap(heightMap, b);
                float v = texelStep * 0.5f - 1.0f;
                float u = (static_cast<float>(width - 1) + 0.5f) * texelStep - 1.0f;
                uint16_t left = NormalMapHeight(heightMap, face, width - 2, 0);
                uint16_t right = NormalMapHeight(heightMap, a.face, a.x, a.y);
                uint16_t up = NormalMapHeight(heightMap, b.face, b.x, b.y);
                uint16_t down = NormalMapHeight(heightMap, face, width - 1, 1);
                uint16_t center = NormalMapHeight(heightMap, face, width - 1, 0);
                int dstW = static_cast<int>(normalMap->mFaceSize);
                normalMap->mMapData.mpBegin[dstW * dstW * face + (width - 1)] =
                    NormalMapTexel(u, v, left, right, up, down, center, gradientScale, heightScale,
                                   heightBase, slopeScale, axis0, axis1, axis2, scale0, scale1, scale2, cornerNormal);
            }
        }
        if (clamped.side[3]) {
            if (clamped.side[0]) {
                a.x = -1; a.y = width - 1; a.face = face;
                b.x = 0; b.y = width; b.face = face;
                NormalMapWrap(heightMap, a);
                NormalMapWrap(heightMap, b);
                float v = (static_cast<float>(width - 1) + 0.5f) * texelStep - 1.0f;
                float u = texelStep * 0.5f - 1.0f;
                uint16_t left = NormalMapHeight(heightMap, a.face, a.x, a.y);
                uint16_t right = NormalMapHeight(heightMap, face, 1, width - 1);
                uint16_t up = NormalMapHeight(heightMap, face, 0, width - 2);
                uint16_t down = NormalMapHeight(heightMap, b.face, b.x, b.y);
                uint16_t center = NormalMapHeight(heightMap, face, 0, width - 1);
                int dstW = static_cast<int>(normalMap->mFaceSize);
                normalMap->mMapData.mpBegin[(dstW * face + (width - 1)) * dstW] =
                    NormalMapTexel(u, v, left, right, up, down, center, gradientScale, heightScale,
                                   heightBase, slopeScale, axis0, axis1, axis2, scale0, scale1, scale2, cornerNormal);
            }
            if (clamped.side[1]) {
                a.x = width; a.y = width - 1; a.face = face;
                b.x = width - 1; b.y = width; b.face = face;
                NormalMapWrap(heightMap, a);
                NormalMapWrap(heightMap, b);
                float u = (static_cast<float>(width - 1) + 0.5f) * texelStep - 1.0f;
                float v = (static_cast<float>(width - 1) + 0.5f) * texelStep - 1.0f;
                uint16_t left = NormalMapHeight(heightMap, face, width - 2, width - 1);
                uint16_t right = NormalMapHeight(heightMap, a.face, a.x, a.y);
                uint16_t up = NormalMapHeight(heightMap, face, width - 1, width - 2);
                uint16_t down = NormalMapHeight(heightMap, b.face, b.x, b.y);
                uint16_t center = NormalMapHeight(heightMap, face, width - 1, width - 1);
                int dstW = static_cast<int>(normalMap->mFaceSize);
                normalMap->mMapData.mpBegin[(dstW * face + (width - 1)) * dstW + (width - 1)] =
                    NormalMapTexel(u, v, left, right, up, down, center, gradientScale, heightScale,
                                   heightBase, slopeScale, axis0, axis1, axis2, scale0, scale1, scale2, cornerNormal);
            }
        }
    }
    ticks = static_cast<uint32_t>(__rdtsc() >> 32);
}

}  // namespace SP

// A point or direction of the ray cast.
struct RayVector {
    float x, y, z;
    RayVector() {}
    RayVector(float a, float b, float c) : x(a), y(b), z(c) {}
    RayVector& operator=(const RayVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static __forceinline RayVector operator*(const RayVector& v, float s) { return RayVector(v.x * s, v.y * s, v.z * s); }
static __forceinline RayVector operator+(const RayVector& a, const RayVector& b) { return RayVector(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline float LengthSquared(const RayVector& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
static __forceinline cCubeMapCoord ToCube(const RayVector& v)
{
    cCubeMapCoord r;
    DirToCubeInto(r, v);
    return r;
}
static __forceinline float Length(const RayVector& v)
{
    float sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    return sqrtf(sum);
}

// @ 0x00f8e6c0
extern "C" bool __cdecl TerrainRayCast(cTerrainMap<uint16_t>* map, float base, float scale, Vec3f* origin, Vec3f* dir, Vec3f* out) throw(...)
{
    float hi = scale * 1.001f + base;
    float lo = base - scale * 1.001f;
    const RayVector o(origin->x, origin->y, origin->z);
    const RayVector d(dir->x, dir->y, dir->z);
    const float len2 = (o.x * o.x + o.y * o.y) + o.z * o.z;
    if (lo * lo > len2)
        return false;

    cCubeMapCoord uv;
    DirToCubeInto(uv, o);
    const float r = map->GetFloat(&uv) * scale + base;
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

    const float len = Length(d);
    const RayVector n = d * (1.0f / len);
    tmin *= len;
    tmax *= len;
    float t = tmin;
    float prev = tmin;
    const float tEnd = tmax + 2.0f;

    // March in steps of two units; bisect the step that goes under the terrain.
    RayVector p;
    while (tEnd > t) {
        const RayVector point = n * t + o;
        p = point;
        uv = ToCube(point);
        float height = map->GetFloat(&uv) * scale + base;
        height = height * height;
        if (height >= LengthSquared(point)) {
            tmin = prev;
            tmax = t;
            for (int i = 0; i < 20; ++i) {
                t = (tmax + tmin) * 0.5f;
                const RayVector point = n * t + o;
                p = point;
                uv = ToCube(point);
                float height = map->GetFloat(&uv) * scale + base;
                height = height * height;
                const float distance = LengthSquared(point);
                if (fabsf(height - distance) < 0.01f)
                    break;
                if (height >= distance)
                    tmax = t;
                else
                    tmin = t;
            }
            *out = *(const Vec3f*)&p;
            return true;
        }
        prev = t;
        t = t + 2.0f;
    }
    return false;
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
    return reinterpret_cast<InsertElem_00f8f6d0*>(CopyVec3Range(reinterpret_cast<Vec3*>(first), reinterpret_cast<Vec3*>(last), reinterpret_cast<Vec3*>(dest)));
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
    mVtbl = (void*)kRefCountBaseVtbl;
}

// @ 0x00f8f9c0
void GmeListS::DtorH()
{
    mVtbl = kTerrainMapShortVtbl;
    _ReadWriteBarrier();
    mData.erase(mData.mpBegin, mData.mpEnd);
    if (mData.mpBegin != 0)
        operator delete[](mData.mpBegin);
    mVtbl = (void*)kRefCountBaseVtbl;
}

// @ 0x00f8fa10
SimVec12* SimVec12::Ctor(int n, const void* init)
{
    mCount = n;
    unsigned size = n * n * 6;
    mRefCount = 0;
    mVtbl = kTerrainMapByteVtbl;
    char* p = size ? static_cast<char*>(operator new[](size, 0x80, 0, "Simulator", 0, 0, ALLOC_FILE, 0xe5)) : 0;
    mData.mpBegin = p;
    mData.mpEnd   = p;
    mpCap   = p + size;
    if (size > 0)
        operator_new__(p, init, size);
    mData.mpEnd = mData.mpBegin + size;
    return this;
}

// @ 0x00f8fa90
void SimVec12::DtorB()
{
    mVtbl = kTerrainMapByteVtbl;
    _ReadWriteBarrier();
    mData.clear();
    if (mData.mpBegin != 0)
        operator delete[](mData.mpBegin);
    mVtbl = (void*)kRefCountBaseVtbl;
}

extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01490038[];
extern "C" int __cdecl FUN_00f47380(...);
// @ 0x00f8fad0
void GmeListV3::DtorE()
{
    int t1003 = (int)this;
    int t1004 = t1003 + 16;
    *(int*)t1003 = (int)g_01490038;
    ((GaitVec<GaitFoot>*)t1004)->erase((GaitFoot*)*(int*)t1004, (GaitFoot*)*(int*)((char*)t1004 + 4));
    int t1011 = *(int*)t1004;
    if (t1011 != 0) {
        operator delete[]((void *)t1011);
    }
    *(int*)t1003 = (int)g_013ef094;
}

// @ 0x00f8fb10
void* GmeListFB::DtorI(int freeFlag)
{
    mVtbl = kTerrainMapFloatVtbl;
    _ReadWriteBarrier();
    mData.erase(mData.mpBegin, mData.mpEnd);
    if (mData.mpBegin != 0)
        operator delete[](mData.mpBegin);
    mVtbl = (void*)kRefCountBaseVtbl;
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
    mVtbl = (void*)kRefCountBaseVtbl;
    if (freeFlag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00f8fbd0
void* SimVec12::DtorD(int freeFlag)
{
    mVtbl = kTerrainMapByteVtbl;
    _ReadWriteBarrier();
    mData.clear();
    if (mData.mpBegin != 0)
        operator delete[](mData.mpBegin);
    mVtbl = (void*)kRefCountBaseVtbl;
    if (freeFlag & 1)
        operator delete[](this);
    return this;
}

struct R_s00f8fc30 {
    static unsigned char g_013ef094[];
    static unsigned char g_01490038[];
    static void __cdecl FUN_00f47380(...);
};
// @ 0x00f8fc30
void* GmeListV3::DtorJ(int freeFlag)
{
    int t1003 = (int)this;
    int t1004 = t1003 + 16;
    *(int*)t1003 = (int)((int)R_s00f8fc30::g_01490038);
    ((GaitVec<GaitFoot>*)t1004)->erase((GaitFoot*)*(int*)t1004, (GaitFoot*)*(int*)((char*)t1004 + 4));
    int t1011 = *(int*)t1004;
    if (t1011 != 0) {
        operator delete[]((void *)t1011);
    }
    *(int*)t1003 = (int)((int)R_s00f8fc30::g_013ef094);
    if ((unsigned char)((unsigned char)freeFlag & 1) != 0) {
        operator delete[]((void *)t1003);
    }
    return (void*)t1003;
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

// ---- items moved from _at_00f90000.cpp (slice s00f918d0) ----
// CubeMapBuffer is already declared above for SetSize; this renamed stand-in keeps SmoothEdges' own layout and helpers.
void* __cdecl MemCopy(void* dst, const void* src, unsigned n);            // 0x011e0744 (memmove thunk)
namespace SP {
  int __cdecl WrapCubeFace(int size, int* face, int* x, int* y, int a, int b);   // 0x00684ca0
}
static inline void FreeBlock(void* p) {
    if (p && ((int*)p)[-1] != 0) operator delete[](p);
}
struct ByteVec {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    ByteVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    __forceinline void DoInsertValues(char* pos, unsigned n, const char& v) { ((eastl::vector_s004c_10e0<bool>*)this)->DoInsertValues((bool*)pos, n, (const bool&)v); }
    void Fit(unsigned sz) {
        if ((unsigned)(mpEnd - mpBegin) < sz) {
            char zero = 0;
            DoInsertValues(mpEnd, sz - (unsigned)(mpEnd - mpBegin), zero);
        } else {
            MemCopy(mpBegin + sz, mpEnd, 0);
            mpEnd = mpBegin + sz;
        }
    }
};
struct CubeMapBuffer_s00f918d0 {
    char pad0[8];
    int mSize;        // +0x08 texels per face edge
    char pad1[4];
    uint8_t* mpData;     // +0x10 six faces of mSize*mSize bytes
    uint8_t* mpDataEnd;  // +0x14 byte-vector end
    uint8_t* mpDataCap;  // +0x18 byte-vector capacity
    void SmoothEdges();                // 0x00f918d0
};
static inline uint8_t Sample(CubeMapBuffer_s00f918d0* self, int face, int x, int y)
{
    int n = self->mSize;
    int f = face, a = x, b = y;
    if (((a | b) & ~(n - 1)) != 0)
        SP::WrapCubeFace(n, &f, &a, &b, 0, 0);
    return self->mpData[(n * f + b) * n + a];
}
static inline uint8_t Blend(CubeMapBuffer_s00f918d0* self, int face, int x1, int y1, int x2, int y2)
{
    uint8_t a = Sample(self, face, x1, y1);
    uint8_t b = Sample(self, face, x2, y2);
    return (uint8_t)((a * 2 + b) / 3);
}

// @ 0x00f918d0
void CubeMapBuffer_s00f918d0::SmoothEdges()
{
    int n = mSize;
    int nn = n * n;
    ByteVec tmp;
    tmp.Fit(nn * 6);
    char* const begin = tmp.mpBegin;
    char* const p38 = begin + (n - 1) * n;
    char* p3c = begin + n;
    char* const p1c = begin + nn - 1;
    char* const p20 = p3c;
    int o44 = 0;
    for (int face = 0; face < 6; ++face) {
        char* q = p3c;
        for (int y = 1; y < n - 1; ++y) {
            q[0] = Blend(this, face, 1, y, -2, y);
            q[n - 1] = Blend(this, face, n - 2, y, n + 1, y);
            q += n;
        }
        char* top = begin + o44;
        char* bot = p38 + o44;
        for (int x = 1; x < n - 1; ++x) {
            top[x] = Blend(this, face, x, 1, x, -2);
            bot[x] = Blend(this, face, x, n - 2, x, n + 1);
        }
        begin[o44] = Blend(this, face, 1, 1, -2, -2);
        p20[o44 - 1] = Blend(this, face, n - 2, 1, n + 1, -2);
        p38[o44] = Blend(this, face, 1, n - 2, -2, n + 1);
        p1c[o44] = Blend(this, face, n - 2, n - 2, n + 1, n + 1);
        p3c += nn;
        o44 += nn;
    }
    for (int face = 0; face < 6; ++face) {
        int off = face * nn;
        for (int i = 0; i < n; ++i) {
            mpData[off + i * n] = tmp.mpBegin[off + i * n];
            mpData[off + i * n + n - 1] = tmp.mpBegin[off + i * n + n - 1];
        }
        for (int x = 1; x < n - 1; ++x) {
            mpData[off + x] = tmp.mpBegin[off + x];
            mpData[off + (n - 1) * n + x] = tmp.mpBegin[off + (n - 1) * n + x];
        }
    }
    MemCopy(tmp.mpBegin, tmp.mpEnd, 0);
    FreeBlock(tmp.mpBegin);
}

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
    for (int face = 0; face < 6; ++face) {
        uint8_t* pFace = pBuf->mData.mpBegin + face * n * n * 12;
        for (int y = 1; y <= n; ++y) {
            for (int x = 1; x <= n; ++x) {
                int a = g015b0ef0[face].mValues[2] * x + g015b0ef0[face].mValues[3] * y;
                int b = g015b0ef0[face].mValues[4] * x + g015b0ef0[face].mValues[5] * y;
                if (a < 0) a += n + 1;
                if (b < 0) b += n + 1;
                int col = g015b0ef0[face].mValues[0] * n + x - 1;
                int row = g015b0ef0[face].mValues[1] * n + y - 1;
                float* out = reinterpret_cast<float*>(pFace + ((b - 1) * n + a - 1) * 12);
                const uint8_t* texel = pTexels + (row * stride + col) * 4;
                FaceTangentBasis(out, face,
                                 static_cast<float>(texel[2]) * (2.0f / 255.0f) - 1.0f,
                                 static_cast<float>(texel[1]) * (2.0f / 255.0f) - 1.0f,
                                 static_cast<float>(col % n) * (2.0f / static_cast<float>(n - 1)) - 1.0f,
                                 static_cast<float>(row % n) * (2.0f / static_cast<float>(n - 1)) - 1.0f);
                float alpha = static_cast<float>(texel[3]) * (2.0f / 255.0f);
                out[0] *= alpha;
                out[1] *= alpha;
                out[2] *= alpha;
            }
        }
    }
    return true;
}

// ---- items of slice s00f7caf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
namespace EA {
namespace Swarm {
struct Vector3_s00f7_caf0
{
    float x, y, z;
    Vector3_s00f7_caf0() {}
    Vector3_s00f7_caf0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3_s00f7_caf0(const Vector3_s00f7_caf0& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00f7_caf0 operator*(float s) const { return Vector3_s00f7_caf0(x * s, y * s, z * s); }
    Vector3_s00f7_caf0 operator+(const Vector3_s00f7_caf0& v) const { return Vector3_s00f7_caf0(x + v.x, y + v.y, z + v.z); }
    Vector3_s00f7_caf0 operator-(const Vector3_s00f7_caf0& v) const { Vector3_s00f7_caf0 r; r.x = x - v.x; r.y = y - v.y; r.z = z - v.z; return r; }
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Set(Vector3_s00f7_caf0 v) { x = v.x; y = v.y; z = v.z; }
    Vector3_s00f7_caf0& operator+=(const Vector3_s00f7_caf0& v) { Set(x + v.x, y + v.y, z + v.z); return *this; }
    Vector3_s00f7_caf0& operator*=(float s) { Set(x * s, y * s, z * s); return *this; }
    float SquaredLength() const
    {
        float sum = y * y;
        sum += z * z;
        sum += x * x;
        return sum;
    }
    static Vector3_s00f7_caf0 Scaled(float s, const Vector3_s00f7_caf0& v) { Vector3_s00f7_caf0 r; r.Set(s * v.x, s * v.y, s * v.z); return r; }
};
}
}
namespace EA {
namespace Swarm {
struct Vector2_s00f7_caf0
{
    float x, y;
    float Lerp(float t) const { return (y - x) * t + x; }
};
}
}
namespace EA {
namespace Swarm {
extern float kFXMaxFloat_s00f7_caf0;                                // 0x015B0EDC (defined in _at_00f70000.cpp)
}
}
namespace EA {
namespace Swarm {
struct cBoundingBox_s00f7_caf0
{
    Vector3_s00f7_caf0 mMin;
    Vector3_s00f7_caf0 mMax;
    void Reset()
    {
        float v = kFXMaxFloat_s00f7_caf0;
        mMin = Vector3_s00f7_caf0(v, v, v);
        mMax = Vector3_s00f7_caf0(-v, -v, -v);
    }
    void AddPoint(const Vector3_s00f7_caf0& p)
    {
        if (p.x < mMin.x) mMin.x = p.x;
        if (p.x > mMax.x) mMax.x = p.x;
        if (p.y < mMin.y) mMin.y = p.y;
        if (p.y > mMax.y) mMax.y = p.y;
        if (p.z < mMin.z) mMin.z = p.z;
        if (p.z > mMax.z) mMax.z = p.z;
    }
    void Transform(const struct cTransform_s00f7_caf0& xf);                 // 0x006E95A0
};
}
}
namespace EA {
namespace Swarm {
struct cTransform_s00f7_caf0
{
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00f7_caf0 mTranslation;                                         // +0x04
    float mScale;                                                 // +0x10
    float mRotation[9];                                           // +0x14
    __forceinline void InverseTransformPoint(Vector3_s00f7_caf0& v) const { ((const EA::Swarm::cTransform*)this)->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&v); }
};
}
}
namespace EA {
namespace Swarm {
template<int N> struct bitset
{
    uint32_t mWord[(N + 31) / 32];
    bool test(int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};
}
}
namespace EA {
namespace Swarm {
template<class T> struct vector
{
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* begin() const { return mpBegin; }
    T* end() const { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
}
}
namespace EA {
namespace Swarm {
struct Color3 { float r, g, b; };
}
}
namespace EA {
namespace Swarm {
struct Color4 { float a; Color3 rgb; };
}
}
namespace EA {
namespace Swarm {
struct cEffectStateBlock
{
    uint32_t mField00;                                            // +0x00
    uint32_t mField04;                                            // +0x04
    uint8_t mStatus;                                              // +0x08
    uint8_t mType;                                                // +0x09
    uint8_t pad_0a;
    uint8_t pad_0b;
    uint32_t mField0c;                                            // +0x0C
    uint32_t mField10;                                            // +0x10
    uint32_t mField14;                                            // +0x14
    uint32_t mField18;                                            // +0x18
    uint32_t mField1c;                                            // +0x1C
};
}
}
namespace EA {
namespace Swarm {
struct cSurfaceParam
{
    uint32_t mFlags;                                              // +0x00
    uint32_t pad_04;
    uint32_t mIdA;                                                // +0x08
    uint32_t mIdB;                                                // +0x0C
    uint32_t pad_10[18];
};
}
}
namespace EA {
namespace Swarm {
struct cEffectRef
{
    uint32_t mField00;
    uint32_t mField04;
    uint32_t mField08;
    uint32_t mField0c;
    uint32_t mField10;
    uint32_t mField14;
};
}
}
namespace EA {
namespace Swarm {
struct cEffectVector
{
    cEffectRef* mpBegin;
    cEffectRef* mpEnd;
    cEffectRef* mpCapacity;
    uint32_t mAllocator[2];
    cEffectRef* __thiscall erase(cEffectRef* first, cEffectRef* last);   // 0x00A8D020
};
}
}
namespace EA {
namespace Swarm {
struct cBoolVector
{
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint32_t mAllocator[2];

    void erase_range(uint8_t* first, uint8_t* last)
    {
        memcpy(first, last, (unsigned int)(mpEnd - last));
        mpEnd -= last - first;
    }
    void clear() { erase_range(mpBegin, mpEnd); }
    __forceinline void DoInsertValues(uint8_t* position, uint32_t count, const bool& value) { ((eastl::vector_s004c_10e0<bool>*)this)->DoInsertValues((bool*)position, count, value); }
    void resize(uint32_t n)
    {
        if (n > (uint32_t)(mpEnd - mpBegin)) {
            const bool value = false;
            DoInsertValues(mpEnd, n - (uint32_t)(mpEnd - mpBegin), value);
        }
        else
            erase_range(mpBegin + n, mpEnd);
    }
};
}
}
namespace EA {
namespace Swarm {
struct cIParam { virtual void AddRef(); virtual void Release(); virtual void v08(); virtual void v0c();
                 virtual uint32_t GetValue();                         // +0x10
 virtual void v14();
 virtual void v18();
 virtual bool IsReady();
 virtual void v20();
 virtual void v24();
 virtual void v28();
 virtual void v2c();
                 virtual void v30(); };
}
}
namespace EA {
namespace Swarm {
struct cIParticleStream
{
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
    virtual void s10(int flags, uint8_t* out);                        // +0x10
    virtual void s14();
    virtual void s18(void* object, void* block, int* out);                // +0x18
    virtual void s1c();
    virtual void s20();
    virtual uint8_t s24(uint32_t a, uint32_t b, int c);                   // +0x24
    virtual void s28();
    virtual void s2c(void* base2, void* block, int* out);                 // +0x2C
};
}
}
namespace EA {
namespace Swarm {
struct cParamFactory
{
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
    virtual void p10();
    virtual cIParticleStream* p14();                                      // +0x14
virtual void p18();
virtual void p1c();
virtual void p20();
virtual void p24();
virtual void p28();
virtual void p2c();
virtual void p30();
virtual void p34();
virtual void p38();
virtual void p3c();
virtual void p40();
virtual void p44();
virtual void p48();
virtual void p4c();
virtual void p50();
virtual void p54();
virtual void p58();
virtual void p5c();
virtual void p60();
virtual void p64();
virtual void p68();
virtual void p6c();
virtual void p70();
virtual void p74();
virtual void p78();
virtual void p7c();
virtual void p80();
virtual void p84();
    virtual void p88();
    virtual cIParam* CreateParam(uint32_t idA, uint32_t idB);             // +0x8C
};
}
}
namespace EA {
namespace Swarm {
enum
{
    kParticleFlagIgnoreLOD0 = 0,
    kParticleFlagIgnoreLOD1 = 1,
    kParticleFlagSizeScaleTransform = 11,
    kParticleFlagRandomWalk = 19,
    kParticleFlagModelStats = 21,
    kParticleFlagAttractor = 24,
    kParticleFlagScaleSizeOnly = 25,
    kParticleFlagSingleCycle = 28
};
}
}
namespace EA {
namespace Swarm {
struct cParticlesDescription_s00f7_caf0
{
    uint32_t pad_00[2];
    bitset<34> mFlags;                                            // +0x08
    Vector2_s00f7_caf0 mParticleLifetime;                                    // +0x10
    float mPrerollTime;                                           // +0x18
    uint32_t pad_1c[(0x4C - 0x1C) / 4];
    Vector3_s00f7_caf0 mColorParams1;                                        // +0x4C
    Vector3_s00f7_caf0 mColorParams2;                                        // +0x58
    uint32_t pad_64;
    vector<float> mRateCurve;                                     // +0x68
    float mRateCurveTime;                                         // +0x7C
    uint32_t pad_80[(0x88 - 0x80) / 4];
    vector<float> mSizeCurve;                                     // +0x88
    uint32_t pad_9c[(0x110 - 0x9C) / 4];
    cEffectStateBlock mStateBlock;                                // +0x110
    uint8_t mPhysicsType;                                         // +0x130
    uint8_t pad_131[0x135 - 0x131];
    uint8_t mPhysicsSubtype;                                      // +0x135
    uint8_t pad_136[0x13C - 0x136];
    Vector3_s00f7_caf0 mDirectionalForcesSum;                                // +0x13C
    float mWindStrength;                                          // +0x148
    float mGravityStrength;                                       // +0x14C
    float mRadialForce;                                           // +0x150
    Vector3_s00f7_caf0 mRadialForceLocation;                                 // +0x154
    float mDrag;                                                  // +0x160
    uint32_t pad_164[(0x1AC - 0x164) / 4];
    vector<cSurfaceParam> mSurfaceParams;                         // +0x1AC
    uint32_t pad_1c0[(0x1DC - 0x1C0) / 4];
    uint32_t mField1dc;                                           // +0x1DC
    uint32_t mField1e0;                                           // +0x1E0
    uint32_t pad_1e4;
    uint32_t mParamMask0A;                                        // +0x1E8
    uint32_t mParamMask0B;                                        // +0x1EC
    uint32_t mParamMask1A;                                        // +0x1F0
    uint32_t mParamMask1B;                                        // +0x1F4
    uint32_t mParamMask2A;                                        // +0x1F8
    uint32_t mParamMask2B;                                        // +0x1FC
    uint32_t pad_200[(0x234 - 0x200) / 4];
    Vector3_s00f7_caf0 mAttractorOrigin;                                     // +0x234
};
}
}
namespace EA {
namespace Swarm {
struct cGlobalParams_s00f7_caf0
{
    float mParticleDensity;                                       // +0x00
    float mParticleScale;                                         // +0x04
    int mParticleMultThreshold;                                   // +0x08
    uint32_t pad_0c[(0xBC - 0x0C) / 4];
    Vector3_s00f7_caf0 mWindDirection;                                       // +0xBC
    uint32_t pad_c8[(0xD8 - 0xC8) / 4];
    Vector3_s00f7_caf0 mGravityDirection;                                    // +0xD8
};
}
}
namespace EA {
namespace Swarm {
struct cParticle_s00f7_caf0
{
    cParticle_s00f7_caf0* mpNext;                                            // intrusive_list_node
    cParticle_s00f7_caf0* mpPrev;
    float mAge;                                                   // +0x08
    float mLifeTime;                                              // +0x0C
    Vector3_s00f7_caf0 mPosition;                                            // +0x10
    Vector3_s00f7_caf0 mVelocity;                                            // +0x1C
};
}
}
namespace EA {
namespace Swarm {
struct intrusive_list_s00f7_caf0
{
    cParticle_s00f7_caf0* mpNext;
    cParticle_s00f7_caf0* mpPrev;
    cParticle_s00f7_caf0* begin() { return mpNext; }
    cParticle_s00f7_caf0* end() { return (cParticle_s00f7_caf0*)this; }
    cParticle_s00f7_caf0* erase(cParticle_s00f7_caf0* pNode)
    {
        cParticle_s00f7_caf0* const pPrev = pNode->mpPrev;
        cParticle_s00f7_caf0* const pNext = pNode->mpNext;
        pPrev->mpNext = pNext;
        pNext->mpPrev = pPrev;
        pNode->mpNext = 0;
        pNode->mpPrev = 0;
        return pNext;
    }
};
}
}
namespace EA {
namespace Swarm {
class cIRenderer_s00f7_caf0
{ public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void UpdateTextureParticles(int id, const cBoundingBox_s00f7_caf0& box, float maxSize);   // +0x20
    virtual void StopTextureParticles(int id, int arg);                                    // +0x24
virtual void v28();
virtual void v2c();
virtual void v30();
    virtual void UpdateModelParticles(int id, const cBoundingBox_s00f7_caf0& box, float maxSize);     // +0x34
    virtual void StopModelParticles(int id, int arg);                                      // +0x38
};
}
}
namespace EA {
namespace Swarm {
class cIEffectsWorld_s00f7_caf0
{ public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual cIRenderer_s00f7_caf0* GetRenderer();                                                     // +0x20
virtual void v24();
virtual void v28();
    virtual cGlobalParams_s00f7_caf0* GetGlobalParams();                                              // +0x2C
    virtual cParamFactory* GetParamFactory();                                              // +0x30
};
}
}
namespace EA {
namespace Swarm {
struct cSurfaceInfo;
}
}
namespace EA {
namespace Swarm {
struct cSurfaceRec_s00f7_caf0
{
    struct cISurface
    {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
        virtual void InitState(cSurfaceInfo* info, const cTransform_s00f7_caf0& src, const cTransform_s00f7_caf0& rigid, uint8_t* state); // +0x20
    };
    cISurface* mpSurface;                                         // +0x00
    cSurfaceInfo* mpInfo;                                         // +0x04
    uint32_t field_8;
    uint32_t mStateOffset;                                        // +0x0C
    uint32_t field_10;
    uint32_t field_14;
};
}
}
namespace EA {
namespace Swarm {
struct cStats
{
    uint32_t pad_00[4];
    int mTextureParticles;                                        // +0x10
    int mTextureParticlesRendered;                                // +0x14
    int mModelParticles;                                          // +0x18
    int mModelParticlesRendered;                                  // +0x1C
};
}
}
namespace EA {
namespace Swarm {
class cParticlesEffect_s00f7_caf0;
}
}
namespace EA {
namespace Swarm {
class cParticlesEffectCore;
}
}
namespace EA {
namespace Swarm {
typedef bool (*PhysicsUpdateFn)(cParticle_s00f7_caf0* p, float dt, cParticlesDescription_s00f7_caf0* desc, cParticlesEffect_s00f7_caf0* effect);
}
}
namespace EA {
namespace Swarm {
extern "C" PhysicsUpdateFn sPhysicsUpdate[];                          // 0x015B0EBC
}
}
namespace EA {
namespace Swarm {
class cITextureParticleStreamer_s00f7_caf0 { public: virtual void StreamTextureParticles(); };
}
}
namespace EA {
namespace Swarm {
class cIModelParticleStreamer_s00f7_caf0 { public: virtual void StreamModelParticles(); };
}
}
namespace EA {
namespace Swarm {
class cIComponent_s00f7_caf0
{ public:
    virtual void c00();
    virtual void c04();
    virtual void c08();
    virtual bool Stop(bool hard);                                 // +0x0C
    virtual void ApplyEffect(float deltaTime, float lodFactor, cStats* stats);
};
}
}
namespace EA {
namespace Swarm {
class cComponentBase_s00f7_caf0 : public cIComponent_s00f7_caf0 { public: uint32_t mRefCountBase[2]; };
}
}
namespace EA {
namespace Swarm {
class cParticlesEffect_s00f7_caf0 : public cITextureParticleStreamer_s00f7_caf0, public cIModelParticleStreamer_s00f7_caf0, public cComponentBase_s00f7_caf0
{
public:
    bool mStarted;                                                // +0x14
    bool mDelayedStopActive;                                      // +0x15
    bool mIsVisible;                                              // +0x16
    bool mParamsChanged;                                          // +0x17
    intrusive_list_s00f7_caf0 mParticles;                          // +0x18
    int mParticleCount;                                           // +0x20
    cParticlesDescription_s00f7_caf0* mDesc;                                 // +0x24
    uint32_t pad_28;
    cIEffectsWorld_s00f7_caf0* mWorld;                                       // +0x2C
    cGlobalParams_s00f7_caf0* mGlobalParams;                                 // +0x30
    uint32_t pad_34;
    double mOverallTime;                                          // +0x38
    bool mPreroll;                                                // +0x40
    double mParticleSystemTime;                                   // +0x48
    uint32_t pad_50[(0x64 - 0x50) / 4];
    Vector3_s00f7_caf0 mDirectionalForcesSum;                                // +0x64
    uint32_t pad_70;
    Vector3_s00f7_caf0 mAttractorLocation;                                   // +0x74
    float mAttractorIntensity;                                    // +0x80
    uint32_t pad_84;
    cBoundingBox_s00f7_caf0 mBoundingBox;                                    // +0x88
    float mMaxParticleSize;                                       // +0xA0
    uint32_t pad_a4[(0xB0 - 0xA4) / 4];
    cTransform_s00f7_caf0 mSourceTransform;                                  // +0xB0
    cTransform_s00f7_caf0 mRigidTransform;                                   // +0xE8
    Vector3_s00f7_caf0 mLastEmitLocation;                                    // +0x120
    uint16_t mRenderCount;                                        // +0x12C
    uint16_t mLastRenderCount;                                    // +0x12E
    Vector2_s00f7_caf0 mLODEmitScale;                                        // +0x130
    Vector2_s00f7_caf0 mLODSizeScale;                                        // +0x138
    Vector2_s00f7_caf0 mLODAlphaScale;                                       // +0x140
    uint32_t pad_148;
    float mEmitScale;                                             // +0x14C
    float mSizeScale;                                             // +0x150
    float mAlphaScale;                                            // +0x154
    Color4 mColorScale;                                           // +0x158
    uint32_t pad_168[3];
    float mCurrentEmitRateScale;                                  // +0x174
    float mCurrentEmitSizeScale;                                  // +0x178
    float mCurrentSizeScale;                                      // +0x17C
    float mCurrentAlphaScale;                                     // +0x180
    Color4 mCurrentColorScale;                                    // +0x184
    uint32_t pad_194;
    cIParam* mParamA;                                             // +0x198
    cIParam* mParamB;                                             // +0x19C
    uint32_t pad_1a0;
    uint32_t mCachedParamA;                                       // +0x1A4
    uint32_t mCachedParamB;                                       // +0x1A8
    uint32_t pad_1ac[(0x1D4 - 0x1AC) / 4];
    vector<cSurfaceRec_s00f7_caf0> mSurfaceRecs;                             // +0x1D4
    bool mSurfaceStateDataValid;                                  // +0x1E8
    vector<uint8_t> mSurfaceStateData;                            // +0x1EC
    uint32_t pad_200[(0x218 - 0x200) / 4];
    cParticlesEffect_s00f7_caf0* mChainSystem;                               // +0x218
    bool mSuppressEmission;                                       // +0x21C
    int mModelParticlesID;                                        // +0x220
    int mTextureParticlesID;                                      // +0x224

    // 0x00f7a6a0 is named Spawn, but it puts the particle on the free list, or starts it again for a chained effect.
    __forceinline void DestroyParticle(cParticle_s00f7_caf0* p) { ((SwarmSystem*)this)->Spawn((cParticle_s00f7_9bb0*)p); }   // 0x00f7a6a0
    void RemoveParticle(cParticle_s00f7_caf0* p)
    {
        --mParticleCount;
        DestroyParticle(p);
    }
    __forceinline void GenerateNewParticles(float deltaTime) { ((::cParticlesEffectOld*)this)->AdvanceParticles(deltaTime); }   // 0x00f7ca60
    virtual void ApplyEffect(float deltaTime, float lodFactor, cStats* stats);
};
}
}
namespace EA {
namespace Swarm {
struct cParticleBase0 { virtual void b00(); };
}
}
namespace EA {
namespace Swarm {
struct cParticleBase1 { virtual void b10(); };
}
}
namespace EA {
namespace Swarm {
class cParticlesEffectCore : public cParticleBase0, public cParticleBase1
{
public:
    uint32_t pad_08[(0x24 - 0x08) / 4];
    cParticlesDescription_s00f7_caf0* mDesc;                                 // +0x24
    uint32_t pad_28[(0x58 - 0x28) / 4];
    double mRateCurveTimeInv;                                     // +0x58
    uint32_t pad_60[(0x74 - 0x60) / 4];
    Vector3_s00f7_caf0 mAttractorLocation;                                   // +0x74
    float mAttractorIntensity;                                    // +0x80
    uint32_t pad_84[(0xA0 - 0x84) / 4];
    float mMaxParticleSize;                                       // +0xA0
    uint32_t pad_a4[(0xE8 - 0xA4) / 4];
    cTransform_s00f7_caf0 mRigidTransform;                                   // +0xE8
    uint32_t pad_120[(0x168 - 0x120) / 4];
    uint32_t mPhysicsType;                                        // +0x168
    uint32_t mPhysicsField16c;                                    // +0x16C
    uint32_t mPhysicsField170;                                    // +0x170
    uint32_t pad_174[(0x194 - 0x174) / 4];
    cIParam* mParam0;                                             // +0x194
    cIParam* mParamA;                                             // +0x198
    cIParam* mParamB;                                             // +0x19C
    bool mParam0Ready;                                            // +0x1A0
    bool mParamAReady;                                            // +0x1A1
    bool mParamBReady;                                            // +0x1A2
    uint8_t pad_1a3;
    uint32_t mCachedParamA;                                       // +0x1A4
    uint32_t mCachedParamB;                                       // +0x1A8
    Vector3_s00f7_caf0 mColorParams1;                                        // +0x1AC
    Vector3_s00f7_caf0 mColorParams2;                                        // +0x1B8
    uint32_t pad_1c4[(0x1D4 - 0x1C4) / 4];
    cEffectVector mSurfaceRecs;                                   // +0x1D4
    bool mSurfaceStateDataValid;                                  // +0x1E8
    uint8_t pad_1e9[3];
    cBoolVector mSurfaceStateData;                                // +0x1EC
    bool mStateDirty;                                             // +0x200

    void F7d3d0(cParamFactory* mgr);                              // 0x00F7D3D0
};
}
}
namespace EA {
namespace Swarm {
class cParticlesEffectView
{
public:
    virtual void v00();                                           // +0x00 component vftable
    uint32_t mRefCount[2];                                        // +0x04 (cComponentBase::mRefCountBase)
    uint32_t pad_0c[(0x1C - 0x0C) / 4];
    cParticlesDescription_s00f7_caf0* mDesc;                                 // +0x1C
    uint32_t pad_20;
    cIEffectsWorld_s00f7_caf0* mWorld;                                       // +0x24
    cGlobalParams_s00f7_caf0* mGlobalParams;                                 // +0x28
    uint32_t pad_2c[(0x80 - 0x2C) / 4];
    cBoundingBox_s00f7_caf0 mBoundingBox;                                    // +0x80
    uint32_t pad_98[(0x1C0 - 0x98) / 4];
    uint32_t mSurfaceParamMaskA;                                  // +0x1C0
    uint32_t mSurfaceParamMaskB;                                  // +0x1C4
    uint32_t pad_1c8[(0x218 - 0x1C8) / 4];
    int mModelParticlesID;                                        // +0x218
    int mTextureParticlesID;                                      // +0x21C
    uint8_t mStreamState[5];                                      // +0x220
    uint8_t pad_225;
    uint8_t mStreamFlag;                                          // +0x226

    cParticlesEffectCore* core() { return (cParticlesEffectCore*)((char*)this - 8); }
    void F7d7a0(cIEffectsWorld_s00f7_caf0* world, cParamFactory* mgr, void* unused);  // 0x00F7D7A0
    void F7d990(cParticlesDescription_s00f7_caf0* desc);                     // 0x00F7D990
};
}
}
namespace EA {
namespace Swarm {
Vector3_s00f7_caf0 gZeroVector;                                              // 0x016C9B28
}
}
namespace EA {
namespace Swarm {
void BuildSurfaceRecs(cParamFactory* mgr, vector<cSurfaceParam>* params, cEffectVector* recs,
                       int* size0, int* size1, bool* dirty);       // 0x00A7FC10
}
}
namespace EA {
namespace Swarm {
inline bool IsBitSet(uint32_t word, int bit) { return ((word >> bit) & 1) != 0; }

// Moves one particle by dt: acceleration, drag, then position by the mean of the old and the new velocity.
// Returns false when the particle has expired.
__forceinline bool UpdatePhysicsSimple(cParticle_s00f7_caf0* p, float dt, cParticlesDescription_s00f7_caf0* desc, cParticlesEffect_s00f7_caf0* effect)
{
    p->mAge += dt;
    if (p->mAge >= p->mLifeTime)
        return false;
    Vector3_s00f7_caf0& velocity = p->mVelocity;
    const Vector3_s00f7_caf0 oldVelocity = velocity;
    velocity += Vector3_s00f7_caf0::Scaled(dt, effect->mDirectionalForcesSum);
    velocity.Set(Vector3_s00f7_caf0(velocity.x * (1.0f - desc->mDrag * dt), velocity.y * (1.0f - desc->mDrag * dt),
                                    velocity.z * (1.0f - desc->mDrag * dt)));
    const float halfDt = dt * 0.5f;
    p->mPosition += (oldVelocity + velocity) * halfDt;
    return true;
}
}
}
// ---- items of slice s00f7caf0 end

// @ 0x00f7caf0
namespace EA { namespace Swarm {
void cParticlesEffect_s00f7_caf0::ApplyEffect(float deltaTime, float lodFactor, cStats* stats)
{
    if (mPreroll) {
        if (mDesc->mFlags.test(kParticleFlagSingleCycle)) {
            mParticleSystemTime = 1.0;
            mPreroll = false;
        } else {
            deltaTime += mDesc->mPrerollTime;
            mPreroll = false;
        }
    } else if (mRenderCount > mLastRenderCount) {
        int n = (mRenderCount - mLastRenderCount) * mParticleCount;
        if (mDesc->mFlags.test(kParticleFlagModelStats))
            stats->mModelParticlesRendered += n;
        else
            stats->mTextureParticlesRendered += n;
        mLastRenderCount = mRenderCount;
    }

    if (deltaTime < 0.0f)
        return;

    if (mParamA) {
        uint32_t v = mParamA->GetValue();
        if (mCachedParamA != v) {
            mCachedParamA = v;
            mParamsChanged = true;
        }
    }
    if (mParamB) {
        uint32_t v = mParamB->GetValue();
        if (mCachedParamB != v) {
            mCachedParamB = v;
            mParamsChanged = true;
        }
    }

    if (mDesc->mFlags.test(kParticleFlagSingleCycle) && !mDelayedStopActive) {
        float timeLeft = (float)(1.0 - mParticleSystemTime) * mDesc->mRateCurveTime;
        timeLeft -= 0.01f;
        if (timeLeft <= 0.0f)
            deltaTime = 0.0f;
        else if (deltaTime > timeLeft)
            deltaTime = timeLeft;
    }

    Vector3_s00f7_caf0 location;
    location.x = mSourceTransform.mTranslation.x;
    location.y = mSourceTransform.mTranslation.y;
    location.z = mSourceTransform.mTranslation.z;
    if ((location - mLastEmitLocation).SquaredLength() > 1.0f)
        mLastEmitLocation = location;

    mCurrentEmitRateScale = mLODEmitScale.Lerp(lodFactor) * mEmitScale;
    float sizeScale = mLODSizeScale.Lerp(lodFactor) * mSizeScale;
    mCurrentAlphaScale = mLODAlphaScale.Lerp(lodFactor) * mAlphaScale;
    mCurrentColorScale.a = mColorScale.a;
    mCurrentColorScale.rgb = mColorScale.rgb;
    if (mDesc->mFlags.test(kParticleFlagScaleSizeOnly)) {
        mCurrentEmitSizeScale = 1.0f;
        mCurrentSizeScale = sizeScale;
    } else {
        mCurrentEmitSizeScale = sizeScale;
        mCurrentSizeScale = 1.0f;
    }
    if (mDesc->mFlags.test(kParticleFlagSizeScaleTransform))
        mCurrentEmitSizeScale *= mSourceTransform.mScale;

    const uint32_t lodFlags = mDesc->mFlags.mWord[0];
    if (!(IsBitSet(lodFlags, kParticleFlagIgnoreLOD0) || IsBitSet(lodFlags, kParticleFlagIgnoreLOD1))) {
        const float particleScale = mGlobalParams->mParticleScale;
        mCurrentEmitSizeScale *= particleScale;
        const float emitRateScale = mCurrentEmitRateScale;
        mCurrentEmitRateScale = emitRateScale * mGlobalParams->mParticleDensity;
    }

    if (mDesc->mFlags.test(kParticleFlagAttractor)) {
        mAttractorLocation = mDesc->mAttractorOrigin;
        ((::GroundCoverTransform*)&mSourceTransform)->TransformVectorByMatrix((float*)&(mAttractorLocation));
        mAttractorIntensity = 1.0f;
    }

    mOverallTime += deltaTime;

    const cGlobalParams_s00f7_caf0* params = mGlobalParams;
    mDirectionalForcesSum = Vector3_s00f7_caf0::Scaled(mDesc->mGravityStrength, params->mGravityDirection);
    mDirectionalForcesSum += Vector3_s00f7_caf0::Scaled(mDesc->mWindStrength, params->mWindDirection);
    ((EA::Swarm::cTransform*)&mRigidTransform)->BackTransformDirection((*(rw::math::fpu::Vector3Template<float, 0>*)&(mDirectionalForcesSum)));
    mDirectionalForcesSum += mDesc->mDirectionalForcesSum;

    if (!(mSurfaceStateData.empty() || mSurfaceStateDataValid)) {
        for (cSurfaceRec_s00f7_caf0* rec = mSurfaceRecs.begin(); rec != mSurfaceRecs.end(); ++rec)
            rec->mpSurface->InitState(rec->mpInfo, mSourceTransform, mRigidTransform,
                                      &mSurfaceStateData[rec->mStateOffset]);
        mSurfaceStateDataValid = true;
    }

    cParticle_s00f7_caf0* it = mParticles.begin();
    mBoundingBox.Reset();

    if (sPhysicsUpdate[mDesc->mPhysicsType]) {
        while (it != mParticles.end()) {
            cParticle_s00f7_caf0* p = it;
            if (sPhysicsUpdate[mDesc->mPhysicsType](p, deltaTime, mDesc, this)) {
                mBoundingBox.AddPoint(p->mPosition);
                it = p->mpNext;
            } else {
                it = mParticles.erase(it);
                RemoveParticle(p);
            }
        }
    } else {
        while (it != mParticles.end()) {
            cParticle_s00f7_caf0* p = it;
            if (UpdatePhysicsSimple(p, deltaTime, mDesc, this)) {
                mBoundingBox.AddPoint(p->mPosition);
                it = it->mpNext;
            } else {
                it = mParticles.erase(it);
                RemoveParticle(p);
            }
        }
    }

    if (!mDelayedStopActive && !mSuppressEmission)
        GenerateNewParticles(deltaTime);

    float maxSize = mRigidTransform.mScale * mMaxParticleSize * mCurrentSizeScale;
    maxSize *= mCurrentEmitSizeScale;
    mBoundingBox.Transform(mRigidTransform);
    if (mTextureParticlesID >= 0)
        mWorld->GetRenderer()->UpdateTextureParticles(mTextureParticlesID, mBoundingBox, maxSize);
    else if (mModelParticlesID >= 0)
        mWorld->GetRenderer()->UpdateModelParticles(mModelParticlesID, mBoundingBox, maxSize);

    if (mParticleCount == 0 && mDelayedStopActive) {
        mStarted = false;
        if (mTextureParticlesID >= 0)
            mWorld->GetRenderer()->StopTextureParticles(mTextureParticlesID, 0);
        else if (mModelParticlesID >= 0)
            mWorld->GetRenderer()->StopModelParticles(mModelParticlesID, 0);
        if (mChainSystem)
            mChainSystem->Stop(false);
        return;
    }

    mLastEmitLocation = location;
    if (mDesc->mFlags.test(kParticleFlagModelStats))
        stats->mModelParticles += mParticleCount;
    else
        stats->mTextureParticles += mParticleCount;
    mParamsChanged = false;
}
}}  // namespace EA::Swarm

// @ 0x00f7d3d0
namespace EA { namespace Swarm {
// A parameter's 64-bit id; all ones means "not bound".
struct cParamID_s00f7_d3d0 {
    uint32_t mIdA, mIdB;
    cParamID_s00f7_d3d0(uint32_t idA, uint32_t idB) : mIdA(idA), mIdB(idB) {}
    bool IsNull() const { return (mIdA & mIdB) == 0xffffffff; }
};
// Looks a parameter up and stores a counted reference to it. An unbound id leaves the slot alone.
static void AssignParam(cIParam*& slot, cParamFactory* mgr, uint32_t idA, uint32_t idB)
{
    const cParamID_s00f7_d3d0 id(idA, idB);
    if (id.IsNull())
        return;
    cIParam* p = mgr->CreateParam(id.mIdA, id.mIdB);
    cIParam* old = slot;
    if (p == old)
        return;
    if (p)
        p->AddRef();
    slot = p;
    if (old)
        old->Release();
}
void __thiscall cParticlesEffectCore::F7d3d0(cParamFactory* mgr)
{
    const float minRate = 1.0f / 1000000.0f;
    const float& rate = mDesc->mRateCurveTime > minRate ? mDesc->mRateCurveTime : minRate;
    mRateCurveTimeInv = 1.0 / rate;

    mPhysicsField16c = mDesc->mField1dc;
    mPhysicsField170 = mDesc->mField1e0;
    mPhysicsType = mDesc->mPhysicsSubtype;

    if (mDesc->mFlags.test(kParticleFlagAttractor)) {
        mAttractorLocation = mDesc->mAttractorOrigin;
        mRigidTransform.InverseTransformPoint(mAttractorLocation);
        mAttractorIntensity = 1.0f;
    } else {
        mAttractorLocation = gZeroVector;
        mAttractorIntensity = 0.0f;
    }

    Vector3_s00f7_caf0* col = &mColorParams1;
    const Vector3_s00f7_caf0* dsc = &mDesc->mColorParams1;
    col[1] = dsc[1];
    col[0] = dsc[0];

    mMaxParticleSize = mDesc->mSizeCurve[0];
    for (uint32_t i = 1; i < mDesc->mSizeCurve.size(); ++i) {
        if (mMaxParticleSize < mDesc->mSizeCurve[i])
            mMaxParticleSize = mDesc->mSizeCurve[i];
    }

    AssignParam(mParam0, mgr, mDesc->mParamMask0A, mDesc->mParamMask0B);
    AssignParam(mParamA, mgr, mDesc->mParamMask1A, mDesc->mParamMask1B);
    AssignParam(mParamB, mgr, mDesc->mParamMask2A, mDesc->mParamMask2B);

    if (mParam0) {
        mParam0->v08();
        mParam0Ready = mParam0->IsReady();
    }
    if (mParamA) {
        mParamA->v08();
        mParamAReady = mParamA->IsReady();
        mCachedParamA = mParamA->GetValue();
    }
    if (mParamB) {
        mParamB->v08();
        mParamBReady = mParamB->IsReady();
        mCachedParamB = mParamB->GetValue();
    }

    cEffectVector& recs = mSurfaceRecs;
    recs.erase(recs.mpBegin, recs.mpEnd);

    vector<cSurfaceParam>& params = mDesc->mSurfaceParams;
    if (!params.empty()) {
        int size0 = 0;
        int size1 = 0;
        BuildSurfaceRecs(mgr, &params, &mSurfaceRecs, &size0, &size1, &mStateDirty);
        mSurfaceStateDataValid = false;
        mSurfaceStateData.resize((uint32_t)size0);
    } else {
        mSurfaceStateData.clear();
        mStateDirty = false;
    }
}
}}  // namespace EA::Swarm

// @ 0x00f7d7a0
namespace EA { namespace Swarm {
void __thiscall cParticlesEffectView::F7d7a0(cIEffectsWorld_s00f7_caf0* world, cParamFactory* mgr, void* unused)
{
    uint32_t maskB = 0;  // dead store: numbering maskB first keeps retail's operand order in the mask test
    mWorld = world;
    cGlobalParams_s00f7_caf0* const params = world->GetGlobalParams();
    const float limit = kFXMaxFloat_s00f7_caf0;  // read before the member store, as in retail
    mGlobalParams = params;
    mBoundingBox.mMin = Vector3_s00f7_caf0(limit, limit, limit);
    mBoundingBox.mMax = Vector3_s00f7_caf0(-limit, -limit, -limit);
    core()->F7d3d0(mgr);

    cIParticleStream* p6 = mgr->p14();
    // __restrict: the vtable load of s10 may pass the store to block.mStatus.
    cIParticleStream* __restrict p7 = (cIParticleStream*)world->GetRenderer();
    if (!p7)
        return;

    cParticlesDescription_s00f7_caf0* desc = mDesc;
    cEffectStateBlock block = desc->mStateBlock;
    uint32_t maskA = mSurfaceParamMaskA;
    maskB = mSurfaceParamMaskB;
    if ((maskA & maskB) != 0xffffffff) {
        block.mField00 = maskA;
        block.mField04 = maskB;
    }

    if (desc->mFlags.test(kParticleFlagModelStats)) {
        if (block.mType == 0x0f)
            block.mStatus = p6->s24(block.mField18, block.mField1c, 9);
        else
            block.mStatus = 9;
        p7->s2c(core() ? (cParticleBase1*)((char*)this - 4) : 0, &block, &mModelParticlesID);
        p7->s10(block.mStatus, &mStreamState[0]);
        mStreamFlag = block.mStatus;
        return;
    } else {
        if (block.mType == 0x0f) {
            block.mStatus = 0x10;
            mStreamState[0] = 0;
            mStreamState[1] = 0x10;
            mStreamState[2] = 0x20;
            mStreamState[3] = 0x24;
            mStreamState[4] = 0x28;
        } else {
            block.mStatus = 0;
            p7->s10(0, &mStreamState[0]);
        }
        p7->s18(core(), &block, &mTextureParticlesID);
    }
    mStreamFlag = block.mStatus;
}
}}  // namespace EA::Swarm

// @ 0x00f7d990
namespace EA { namespace Swarm {
void __thiscall cParticlesEffectView::F7d990(cParticlesDescription_s00f7_caf0* desc)
{
    mDesc = desc;
    cParamFactory* mgr = mWorld->GetParamFactory();
    core()->F7d3d0(mgr);
}
}}  // namespace EA::Swarm
