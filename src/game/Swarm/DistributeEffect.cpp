// src/game/Swarm/DistributeEffect.cpp -- migrated from slice(s) s00a92d90, s00a92450, s00a8b940, s00a8aec0, s00a8a450, s00a89de0, s00a87fb0, s00a86b30, s00a85c00, s00a8dea0, s00a8d450, s00a8f6a0, s00a8e7c0, s00a8c850, s00a88d50, s007046e0 by tools/migrate/rewrite.py
// Object file: Swarm/DistributeEffect.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
#include <new>
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "eastl/vector.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cDescription.h"
#include "EA/Swarm/cEffectParams.h"
#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/cIComponent.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIMap.h"
#include "EA/Swarm/cIModelParticleRenderer.h"
#include "EA/Swarm/cIModelParticleStreamer.h"
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cITextureParticleRenderer.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "EA/RefCountTemplate.h"
#include "sse_helpers.h"
#pragma intrinsic(_InterlockedExchange)

typedef rw::math::fpu::Vector2Template<float, 0> Vec2f;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4f;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat33f;

static __forceinline Vec2f MakeVec2(float x, float y)
{
    Vec2f v;
    v.x = x;
    v.y = y;
    return v;
}

static __forceinline Vec3f MakeVec3(float x, float y, float z)
{
    Vec3f v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

static __forceinline Vec2f operator-(const Vec2f& a, const Vec2f& b)
{
    return MakeVec2(a.x - b.x, a.y - b.y);
}

static __forceinline Vec2f operator*(const Vec2f& a, float s)
{
    return MakeVec2(a.x * s, a.y * s);
}

static __forceinline Vec3f operator-(const Vec3f& a, const Vec3f& b)
{
    return MakeVec3(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline Vec3f operator+(const Vec3f& a, const Vec3f& b)
{
    return MakeVec3(a.x + b.x, a.y + b.y, a.z + b.z);
}

static __forceinline Vec3f operator*(const Vec3f& a, float s)
{
    return MakeVec3(a.x * s, a.y * s, a.z * s);
}

// Retail vtable symbols for stack helpers
extern void* sVtblSubdivOwnerPrimary[];                // 0x014582ec
extern void* sVtblSubdivOwnerSecondary[];              // 0x014188c0

// Retail constants & globals
extern EA::Random::RandomLinearCongruential sRandom_Swarm;   // 0x016778dc
extern Vec4f gDefaultSampleColor;                            // 0x01678318
extern float gSinCosTable[32];                               // 0x01677840 {sin, cos} per step
extern float gSinCosInvStep;                                 // 0x01678278
extern float gSinCosStep;                                    // 0x01678300
extern const Vec2f kVector2Zero;                             // 0x0167824c
extern const Vec2f kVector2One;                              // 0x01678260
extern const Vec3f kVector3One;                              // 0x01678230
extern const Vec3f kVector3Zero;                             // 0x0167827c
extern const Mat33f kMatrix3Identity;                        // 0x01678328
extern const float kDegToRad;                                // 0x01678314
extern const float kPi;                                      // 0x0156502c
extern const float kQuarter;                                 // 0x013eb8a0
extern const float kRingAngleOffset4;                        // 0x014853e0
extern const float kRingAngleOffset6;                        // 0x0147b9f0
extern const uint8_t kCubeFaceAxisTable[];                   // 0x014582d4

// Retail heap & random helpers
extern "C" void* __cdecl EAAllocate(unsigned size, const char* tag, int a, int b, const char* file, int line); // 0x00f473a0
extern "C" void  __cdecl OperatorDelete(void* p);                                                               // 0x00f47380
extern "C" void* __cdecl MemMove(void* dst, const void* src, unsigned n);                                       // 0x011e0744
extern "C" double RandomRange(float lo, float hi);                                                              // 0x007d45d0
double RandomSymmetric(float range);                                                                            // 0x00a78f80

static const char* const kEASTLFile = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char* const kEASTLTag  = "EASTL";

struct AllocHeader {
    int mOwnsBlock;
};

static inline void FreeBlock(void* p)
{
    if (p != 0 && static_cast<AllocHeader*>(p)[-1].mOwnsBlock != 0)
        OperatorDelete(p);
}

static __forceinline double RandRange(double lo, double hi)
{
    double r = sRandom_Swarm.RandomDoubleUniform();
    double v = r * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (v < lo) return lo;
    return v;
}

static inline void FastSinCos(float a, float& s, float& c)
{
    float t = a * gSinCosInvStep + 12582912.0f;
    union { float f; int i; } bits;
    bits.f = t;
    float r = a - static_cast<float>(bits.i - 0x4b400000) * gSinCosStep;
    int i = (bits.i & 0xf) * 2;
    float s0 = gSinCosTable[i];
    float c0 = gSinCosTable[i + 1];
    c = c0 - (c0 * r * 0.5f + s0) * r;
    s = (c0 - s0 * r * 0.5f) * r + s0;
}

struct SinCosWrap_r {
    float s, c;
    __forceinline SinCosWrap_r(float s_, float c_) : s(s_), c(c_) {}
};

static inline void FastSinCosR(float a, float& s, float& c)
{
    float t = a * gSinCosInvStep + 12582912.0f;
    union { float f; int i; } bits;
    bits.f = t;
    int i = (bits.i & 0xf) * 2;
    float r = a - static_cast<float>(bits.i - 0x4b400000) * gSinCosStep;
    float s0 = gSinCosTable[i];
    float c0 = gSinCosTable[i + 1];
    SinCosWrap_r sc(s0 * r * 0.5f, (c0 * r * 0.5f + s0) * r);
    c = c0 - sc.c;
    s = (c0 - sc.s) * r + s0;
}

static __forceinline Vec3f RotateByMatrix(const Vec3f& v, const Mat33f& m)
{
    return MakeVec3(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                    v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                    v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}

static __forceinline Vec3f MulRows(const Mat33f& m, const Vec3f& v)
{
    return MakeVec3(m.xAxis.z * v.z + m.xAxis.y * v.y + m.xAxis.x * v.x,
                    m.yAxis.z * v.z + m.yAxis.y * v.y + m.yAxis.x * v.x,
                    m.zAxis.z * v.z + m.zAxis.y * v.y + m.zAxis.x * v.x);
}

static __forceinline Vec3f MulCols(const Mat33f& m, const Vec3f& v)
{
    return MakeVec3(m.zAxis.x * v.z + m.yAxis.x * v.y + m.xAxis.x * v.x,
                    m.zAxis.y * v.z + m.yAxis.y * v.y + m.xAxis.y * v.x,
                    m.zAxis.z * v.z + m.yAxis.z * v.y + m.xAxis.z * v.x);
}

static __forceinline Mat33f MulMat33(const Mat33f& a, const Mat33f& b)
{
    Mat33f out;
    out.xAxis.x = a.xAxis.x * b.xAxis.x + a.xAxis.y * b.yAxis.x + a.xAxis.z * b.zAxis.x;
    out.xAxis.y = a.xAxis.x * b.xAxis.y + a.xAxis.y * b.yAxis.y + a.xAxis.z * b.zAxis.y;
    out.xAxis.z = a.xAxis.x * b.xAxis.z + a.xAxis.y * b.yAxis.z + a.xAxis.z * b.zAxis.z;
    out.yAxis.x = a.yAxis.x * b.xAxis.x + a.yAxis.y * b.yAxis.x + a.yAxis.z * b.zAxis.x;
    out.yAxis.y = a.yAxis.x * b.xAxis.y + a.yAxis.y * b.yAxis.y + a.yAxis.z * b.zAxis.y;
    out.yAxis.z = a.yAxis.x * b.xAxis.z + a.yAxis.y * b.yAxis.z + a.yAxis.z * b.zAxis.z;
    out.zAxis.x = a.zAxis.x * b.xAxis.x + a.zAxis.y * b.yAxis.x + a.zAxis.z * b.zAxis.x;
    out.zAxis.y = a.zAxis.x * b.xAxis.y + a.zAxis.y * b.yAxis.y + a.zAxis.z * b.zAxis.y;
    out.zAxis.z = a.zAxis.x * b.xAxis.z + a.zAxis.y * b.yAxis.z + a.zAxis.z * b.zAxis.z;
    return out;
}

// Inline retail definitions for dev-only EA::Swarm::cTransform members
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = kVector3Zero.x;
    mTranslation.y = kVector3Zero.y;
    mTranslation.z = kVector3Zero.z;
    static_cast<cSPMatrix3&>(mRotation) = kMatrix3Identity;
    mScale = 1.0f;
}

inline EA::Swarm::cTransform::cTransform(const EA::Swarm::cTransform& t)
{
    mFlags = t.mFlags;
    mModificationCount = t.mModificationCount;
    mTranslation.x = t.mTranslation.x;
    mTranslation.y = t.mTranslation.y;
    mTranslation.z = t.mTranslation.z;
    mScale = t.mScale;
    static_cast<cSPMatrix3&>(mRotation) = t.mRotation;
}

inline void EA::Swarm::cTransform::SetRotation(const Mat33f& m)
{
    mRotation = m;
    mFlags |= kHasRotation;
    ++mModificationCount;
}

inline void EA::Swarm::cTransform::SetScale(float s)
{
    mScale = s;
    ++mModificationCount;
}

inline void EA::Swarm::cTransform::SetTranslation(const Vec3f& v)
{
    mTranslation = v;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}

static __forceinline Vec3f Untransform(const EA::Swarm::cTransform& t, const Vec3f& p0)
{
    Vec3f p = MakeVec3(p0.x - t.mTranslation.x, p0.y - t.mTranslation.y, p0.z - t.mTranslation.z);
    if (t.mScale != 1.0f) {
        float inv = 1.0f / t.mScale;
        p = MakeVec3(inv * p.x, p.y * inv, p.z * inv);
    }
    if (t.mFlags & EA::Swarm::cTransform::kHasRotation)
        p = MulRows(t.mRotation, p);
    return p;
}

// Trivially-destructible eastl::VectorBase view (0x14 bytes, retail layout)
template <class T>
struct SpVectorView : public eastl::VectorBase<T, eastl::sp_vector_allocator> {
    unsigned size() const { return static_cast<unsigned>(this->mpEnd - this->mpBegin); }
    bool empty() const { return this->mpBegin == this->mpEnd; }
    T& operator[](unsigned i) { return this->mpBegin[i]; }
    const T& operator[](unsigned i) const { return this->mpBegin[i]; }
};

static __forceinline Vec3f SampleCurve3(const SpVectorView<Vec3f>& c, float t)
{
    unsigned n = c.size() - 1;
    if (n == 0)
        return c.mpBegin[0];
    t = static_cast<float>(n) * t;
    int idx = static_cast<int>(t);
    float frac = t - static_cast<float>(idx);
    const Vec3f* a = c.mpBegin + idx;
    if (frac > 0.0f) {
        Vec3f d = a[1] - a[0];
        _ReadWriteBarrier();   // make cl reload a[0] for the add (the original does not CSE it)
        return MakeVec3(d.x * frac + a[0].x, d.y * frac + a[0].y, d.z * frac + a[0].z);
    }
    return a[0];
}

static __forceinline Vec3f SampleCurve3P(const SpVectorView<Vec3f>& c, float t)
{
    Vec3f result;
    unsigned n = c.size() - 1;
    if (n == 0) {
        result.x = c.mpBegin[0].x;
        result.y = c.mpBegin[0].y;
        result.z = c.mpBegin[0].z;
        return result;
    }
    t = static_cast<float>(n) * t;
    int idx = SseTruncToInt(t);
    float frac = t - static_cast<float>(idx);
    if (frac > 0.0f) {
        struct Vec2Wrap {
            float y, z;
            __forceinline Vec2Wrap(float b, float c) : y(b), z(c) {}
        };
        Vec3f d = c.mpBegin[idx + 1] - c.mpBegin[idx];
        const Vec3f* a = &c.mpBegin[idx];
        result.x = d.x * frac + a->x;
        Vec2Wrap df(d.y * frac, d.z * frac);
        result.y = a->y + df.y;
        result.z = a->z + df.z;
        return result;
    }
    const Vec3f& a = c.mpBegin[idx];
    result.x = a.x;
    result.y = a.y;
    result.z = a.z;
    return result;
}

static __forceinline float SampleCurve1(const SpVectorView<float>& c, float t)
{
    unsigned n = c.size() - 1;
    if (n == 0)
        return c.mpBegin[0];
    t = static_cast<float>(n) * t;
    int idx = static_cast<int>(t);
    float frac = t - static_cast<float>(idx);
    if (frac > 0.0f) {
        float a = c.mpBegin[idx];
        return (c.mpBegin[idx + 1] - a) * frac + a;
    }
    return c.mpBegin[idx];
}

static __forceinline float SampleCurve1P(const SpVectorView<float>& c, float t)
{
    unsigned n = c.size() - 1;
    if (n == 0)
        return c.mpBegin[0];
    t = static_cast<float>(n) * t;
    int idx = SseTruncToInt(t);
    float frac = t - static_cast<float>(idx);
    if (frac > 0.0f) {
        const float& a = c[idx];
        const float& b = c[idx + 1];
        return (b - a) * frac + a;
    }
    return c[idx];
}

static inline float SampleCurveRange(const float* begin, const float* end, float t)
{
    unsigned n = static_cast<unsigned>(end - begin) - 1;
    if (n == 0)
        return begin[0];
    float f = static_cast<float>(n) * t;
    int idx = static_cast<int>(f);
    float frac = f - static_cast<float>(idx);
    if (frac > 0.0f) {
        float a = begin[idx];
        return (begin[idx + 1] - a) * frac + a;
    }
    return begin[idx];
}

// Forward declarations for Swarm / DistributeEffect types
void MulVec3(Vec3f* a, const Vec3f* b);                                                              // 0x00705290
__declspec(noalias) void MulVec3_00705290(Vec3f* a, const Vec3f* b);                                     // 0x00705290
struct Vec3fPass {
    float x, y, z;
    Vec3fPass(const Vec3f& o) : x(o.x), y(o.y), z(o.z) {}
};
Vec3f CubeToSphere(Vec3f v);                                                                         // 0x00a7c860
Vec3f CubeToSphere_00a7c860(Vec3fPass v);                                                            // 0x00a7c860

namespace EA {
namespace Messaging {
struct cMessagingServer {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Post(int msgId, void* msg, int flags);
};
cMessagingServer* GetServer();                                                                       // 0x00883860
}  // namespace Messaging
}  // namespace EA

namespace EA {
namespace Swarm {

Vec2f SquareToCircle(Vec2f p);                                                                       // 0x00a7c630
void CubeToSphereSurface(float* out, const float* p);                                                // 0x00a88400
void SquareToRing(float* out, float u, float v, float innerRadius);                                  // 0x00a88490
struct Vec2Sret : public Vec2f {
    Vec2Sret() {}
    Vec2Sret(float px, float py) { x = px; y = py; }
    Vec2Sret(const Vec2Sret& o) { x = o.x; y = o.y; }
};
Vec2Sret SquareToCircleRet(Vec2Sret p);                                                              // 0x00a7c630
__declspec(noinline) Vec2Sret SquareToRingRet(Vec2Sret p, float innerRadius)                         // 0x00a88490
{
    Vec2Sret out;
    SquareToRing(&out.x, p.x, p.y, innerRadius);
    return out;
}
__declspec(noinline) Vec3f CubeToSphereSurfaceRet(const Vec3f& p)                                    // 0x00a88400
{
    Vec3f out;
    CubeToSphereSurface(&out.x, &p.x);
    return out;
}
void EffectPropagateParams(EA::Swarm::cEffectParams* params, EA::Swarm::cIComponent* component);     // 0x00a88640

struct cHalton2D {
    Vec2f mValue;            // +0x00
    int mIndex;              // +0x08
    int mDigits3;            // +0x0c
    cHalton2D() : mValue(kVector2Zero), mIndex(0), mDigits3(0) {}
    explicit cHalton2D(int) : mIndex(0), mDigits3(0) { mValue.x = kVector2Zero.x; mValue.y = kVector2Zero.y; }
    void Seed(int index);    // 0x00a7c3d0
    int Next();              // 0x00a7c350
};

struct cHalton3D {
    Vec3f mValue;            // +0x00
    int mIndex;              // +0x0c
    int mDigits3;            // +0x10
    int mDigits5;            // +0x14
    cHalton3D() : mValue(kVector3Zero), mIndex(0), mDigits3(0), mDigits5(0) {}
    explicit cHalton3D(int) : mIndex(0), mDigits3(0), mDigits5(0) { mValue.x = kVector3Zero.x; mValue.y = kVector3Zero.y; mValue.z = kVector3Zero.z; }
    void Seed(int index);    // 0x00a7c540
    int Next();              // 0x00a7c450
};

struct cComponentStats {
    int mActiveEffects;      // +0x00
    int mField04;            // +0x04
    int mChildEffects;       // +0x08
    int mField0c;            // +0x0c
    int mTextureSamples;     // +0x10
    int mTextureRendered;    // +0x14
    int mModelSamples;       // +0x18
    int mModelRendered;      // +0x1c
    int mField20;            // +0x20
    int mField24;            // +0x24
    int mDecalCount;         // +0x28
    int mField2c;            // +0x2c
    int mField30;            // +0x30
    int mDistributeUpdated;  // +0x34
    int mDistributeBudget;   // +0x38
};

struct cSurfaceDescription { // 0x58-byte element of cDistributeDescription::mSurfaces
    uint32_t mFlags0;        // +0x00
    uint32_t mFlags1;        // +0x04
    uint32_t mSurfaceIDLo;   // +0x08
    uint32_t mSurfaceIDHi;   // +0x0c
    uint32_t mData[18];      // +0x10
};
typedef char cSurfaceDescription_size_check[(sizeof(cSurfaceDescription) == 0x58) ? 1 : -1];

struct cDistributeDrawInfo { // 0x20 bytes (cIRenderer::cDrawInfo with 8-byte aligned mResourceID2)
    uint32_t mResourceIDLo;  // +0x00
    uint32_t mResourceIDHi;  // +0x04
    uint8_t mFormat;         // +0x08
    uint8_t mDrawMode;       // +0x09
    uint8_t mDrawFlags;      // +0x0a
    uint8_t mBuffer;         // +0x0b
    int16_t mLayer;          // +0x0c
    uint16_t mLayerReserved; // +0x0e
    float mSortOffset;       // +0x10
    uint32_t mSortReserved;  // +0x14
    uint32_t mResourceID2Lo; // +0x18
    uint32_t mResourceID2Hi; // +0x1c
};
typedef char cDistributeDrawInfo_size_check[(sizeof(cDistributeDrawInfo) == 0x20) ? 1 : -1];

struct cDistributeDescription : public cDescription {
    uint32_t mFlags;                                      // +0x008
    int mDensity;                                         // +0x00c
    int mEffectIndex;                                     // +0x010
    uint8_t mEffectType;                                  // +0x014
    int mSeed;                                            // +0x018
    uint8_t mSourceType;                                  // +0x01c
    float mScale;                                         // +0x020
    cTransform mTransform;                                // +0x024
    float mRingInnerRadius;                               // +0x05c
    SpVectorView<float> mSizeCurve;                       // +0x060
    float mSizeVary;                                      // +0x074
    SpVectorView<float> mPitchCurve;                      // +0x078
    SpVectorView<float> mRollCurve;                       // +0x08c
    SpVectorView<float> mHeadingCurve;                    // +0x0a0
    float mPitchVary;                                     // +0x0b4
    float mRollVary;                                      // +0x0b8
    float mHeadingVary;                                   // +0x0bc
    float mPitchOffset;                                   // +0x0c0
    float mRollOffset;                                    // +0x0c4
    float mHeadingOffset;                                 // +0x0c8
    SpVectorView<Vec3f> mColorCurve;                      // +0x0cc
    Vec3f mColorVary;                                     // +0x0e0
    SpVectorView<float> mAlphaCurve;                      // +0x0ec
    float mAlphaVary;                                     // +0x100
    SpVectorView<cSurfaceDescription> mSurfaces;          // +0x104
    uint32_t mEmitMapIDLo;                                // +0x118
    uint32_t mEmitMapIDHi;                                // +0x11c
    uint32_t mColorMapIDLo;                               // +0x120
    uint32_t mColorMapIDHi;                               // +0x124
    uint32_t mPinMapIDLo;                                 // +0x128
    uint32_t mPinMapIDHi;                                 // +0x12c
    float mAltitudeRange[2];                              // +0x130
    cDistributeDrawInfo mDrawInfo;                        // +0x138
    uint8_t mOverrideSet;                                 // +0x158
    uint32_t mMessageID;                                  // +0x15c
    int mNumClusters;                                     // +0x160
    int mClusterStart;                                    // +0x164
    float mClusterScale;                                  // +0x168
    SpVectorView<float> mClusterSizeCurve;                // +0x16c
};
typedef char cDistributeDescription_size_check[(sizeof(cDistributeDescription) == 0x180) ? 1 : -1];

struct cDistributeSample {                                // 0x4c bytes
    cTransform mTransform;                                // +0x00
    Vec4f mColorAlpha;                                    // +0x38
    int mNumber;                                          // +0x48

    cDistributeSample() {}
    cDistributeSample(const cTransform& tf, int number);  // 0x00a89980
    cDistributeSample(const cDistributeSample& src);      // 0x00a89de0
};
typedef char cDistributeSample_size_check[(sizeof(cDistributeSample) == 0x4c) ? 1 : -1];

static __forceinline float SamplePosition(const cDistributeSample& s, float invCount)
{
    return (static_cast<float>(s.mNumber) + 0.5f) * invCount;
}

struct cDistributeSampleVector : public SpVectorView<cDistributeSample> {
    void DoInsertValue(cDistributeSample* position, const cDistributeSample& value); // 0x00a8ce30
    void swap(cDistributeSampleVector& other);                                       // 0x00a8cf50
    void Free();                                                                     // 0x00a8cfe0
    void CopyInit(const cDistributeSampleVector& src);                               // 0x00a8c480
    void push_back(const cDistributeSample& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cDistributeSample(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

struct cSurfaceObject {
    virtual int AddRef();                                                            // +0x00
    virtual int Release();                                                           // +0x04
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void UpdateSurfaceState(int info, cTransform* source, cTransform* rigid, void* state); // +0x20
};

struct cSurfaceRec {                                      // 0x18 bytes
    cSurfaceObject* mpSurface;                            // +0x00
    int mSurfaceInfo;                                     // +0x04
    uint32_t mNumStateBytes;                              // +0x08
    uint32_t mStateDataOffset;                            // +0x0c
    uint32_t mNumParticleBytes;                           // +0x10
    uint32_t mParticleDataOffset;                         // +0x14
};
typedef char cSurfaceRec_size_check[(sizeof(cSurfaceRec) == 0x18) ? 1 : -1];

struct cSurfaceRecVector : public SpVectorView<cSurfaceRec> {
    void reserve(unsigned n);                             // 0x00a8bf60
    void insert(cSurfaceRec* position, const cSurfaceRec& value); // 0x00a8c540
    void Destroy();                                       // 0x00a8c440
};

struct cComponentVector : public SpVectorView<cIComponent*> {
    void Destroy();                                       // 0x00a89da0
    cIComponent** erase(cIComponent** first, cIComponent** last);                    // 0x00a8c4e0
    void insert(cIComponent** position, unsigned n, cIComponent* const& value);      // 0x00a8c690
};

struct cSubdivBounds {                                    // 0x18 bytes (offset + scale)
    Vec3f mOffset;
    Vec3f mScale;
};

struct cSubdivBoundsVector {
    cSubdivBounds* mpBegin;
    cSubdivBounds* mpEnd;
    cSubdivBounds* mpCapacity;
};

struct cSubdivOwner : public EA::COM::IUnknown32 {        // 0x14 bytes
    void* mpSecondaryVtbl;                                // +0x04
    int mRefCount;                                        // +0x08
    int mSourceType;                                      // +0x0c
    cTransform* mpTransform;                              // +0x10
};

struct cResourceOverrides : public EA::COM::IUnknown32 {  // parameter 3 in SetUnknownParam
    int mRefCount;                                        // +0x04
    uint32_t mFlags;                                      // +0x08
    int mCount;                                           // +0x0c
    struct cEntry {
        int mIdLo;
        int mIdHi;
        int mOverrideSet;
        int mFlags;
    } mEntries[1];                                        // +0x10
};

struct cDistributeRenderer {                              // retail cIRenderer interface slots used by DistributeEffect
    virtual void Slot0();                                 // +0x00
    virtual void Slot1();                                 // +0x04
    virtual void Slot2();                                 // +0x08
    virtual void Slot3();                                 // +0x0c
    virtual void Slot4();                                 // +0x10
    virtual void Slot5();                                 // +0x14
    virtual void Slot6();                                 // +0x18
    virtual void ReleaseUnshared(int setID);              // +0x1c
    virtual void SetTextureSetColor(int setID, const Vec3f* color, float alpha);          // +0x20
    virtual void SetTextureSetVisible(int setID, bool visible);                           // +0x24
    virtual void Slot10();                                // +0x28
    virtual void Slot11();                                // +0x2c
    virtual void ReleaseShared(int setID);                // +0x30
    virtual void SetModelSetColor(int setID, const Vec3f* color, float alpha);            // +0x34
    virtual void SetModelSetVisible(int setID, bool visible);                             // +0x38
    virtual void Slot15();                                // +0x3c
    virtual void Slot16();                                // +0x40
    virtual void Slot17();                                // +0x44
    virtual void Slot18();                                // +0x48
    virtual void Slot19();                                // +0x4c
    virtual void Slot20();                                // +0x50
    virtual void Slot21();                                // +0x54
    virtual void Slot22();                                // +0x58
    virtual void Slot23();                                // +0x5c
    virtual void Slot24();                                // +0x60
    virtual void Slot25();                                // +0x64
    virtual void Slot26();                                // +0x68
    virtual void Slot27();                                // +0x6c
    virtual void Slot28();                                // +0x70
    virtual bool SetShaderParams(int setType, int setID, int paramType, int count, const float* data); // +0x74
};

struct cDistributeResourceManager {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual cDistributeDescription* GetDescription(int effectType, int effectIndex, int collectionIndex); // +0x70
};

struct cDistributeWorld {                                 // retail cIEffectsWorld interface slots used by DistributeEffect
    virtual void Slot0();                                 // +0x00
    virtual void Slot1();                                 // +0x04
    virtual void Slot2();                                 // +0x08
    virtual void Slot3();                                 // +0x0c
    virtual void Slot4();                                 // +0x10
    virtual void Slot5();                                 // +0x14
    virtual void Slot6();                                 // +0x18
    virtual void Slot7();                                 // +0x1c
    virtual cDistributeRenderer* GetRenderer();           // +0x20
    virtual void Slot9();                                 // +0x24
    virtual void Slot10();                                // +0x28
    virtual void Slot11();                                // +0x2c
    virtual cDistributeResourceManager* GetManager();     // +0x30
};

struct cSharedParticleRenderer : public cITextureParticleRenderer { // stack wrapper passed to texture particle render fns
    cITextureParticleRenderer* mpRenderer;                // +0x04
    int mRemaining;                                       // +0x08
    int mAvailable;                                       // +0x0c
    unsigned char* mpBuffer;                              // +0x10
    int mStride;                                          // +0x14

    virtual int GetBuffer(int count, unsigned char** outBegin, int* outStride); // 0x00a88390
};

struct cModelStreamRenderer {                             // 2-slot model particle renderer (cIModelParticleRenderer)
    virtual int Acquire(int count, uint8_t** ppBuffer, int* pStride);
    virtual void Commit();
};

struct cResourceRecord {                                  // 0x10-byte output record for CollectResources
    uint32_t mIdLo;                                       // +0x00
    uint32_t mIdHi;                                       // +0x04
    uint32_t mKind;                                       // +0x08
    uint32_t mReserved;                                   // +0x0c
};

struct cResourceCollector {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual int CollectEffectResources(int effectIndex, cResourceRecord* out, int capacity); // +0x2c
};

void CollectDrawInfoResources(cDistributeDrawInfo* drawInfo, unsigned char isModel, int* count,
                              cResourceRecord** out, int* capacity);                       // 0x00a6c7a0

class cDistributeEffect;
typedef void (__cdecl* RenderFn)(cDistributeEffect* mesh, cITextureParticleRenderer* ctx, uint8_t* offsets);
extern RenderFn gRenderFns[];                                                              // 0x016781b0

// Helper vector routines (other TUs / this TU)
void* UninitCopySamplesToOut(cDistributeSample** out, const cDistributeSample* first,
                             const cDistributeSample* last, cDistributeSample* dst, const void* alloc); // 0x00a89e40
void* VectorDoAllocate(void* self, unsigned n, const void* alloc);                                      // 0x00a89840
cSurfaceRec* UninitCopySurfaceRecs(cSurfaceRec* first, cSurfaceRec* last, cSurfaceRec* dst);      // 0x00a88250
cIComponent** MoveComponents(cIComponent** first, cIComponent** last, cIComponent** dst);         // 0x00a882a0
cIComponent** MoveBackComponents(cIComponent** first, cIComponent** last, cIComponent** dstEnd);  // 0x00a882f0
void CopyBackSurfaceRecs(cSurfaceRec* first, cSurfaceRec* last, cSurfaceRec* dstEnd);             // 0x00cc8b50
void UninitMoveComponents(cIComponent*** out, cIComponent** first, cIComponent** last, cIComponent** dst); // 0x00a898a0
void CopyAssignComponents(cIComponent** first, cIComponent** last, cIComponent* const* value);    // 0x00a898f0
void CopySamplesWithAddRef(cIComponent** dst, unsigned count, cIComponent* const* src);           // 0x00a89940
cIComponent* MakeVisualEffect(uint8_t type, int effectIndex, int collectionIndex, cEffectParams* params); // 0x00a714f0
void ReserveSubdivBounds(int count);                                                              // 0x00a8cc40
void ReserveSamples(int count);                                                                   // 0x00a8bf60

struct cComponentHeader : public cIComponent, public EA::RefCountTemplate<int> { // +0x00..+0x0b (cComponentBase layout)
    virtual ~cComponentHeader() {}
};
typedef char cComponentHeader_size_check[(sizeof(cComponentHeader) == 0x0c) ? 1 : -1];

class cDistributeEffect : public cComponentHeader,
                          public cITextureParticleStreamer,
                          public cIModelParticleStreamer {
public:
    cDistributeDescription* mDesc;                        // +0x014
    int mCollectionIndex;                                 // +0x018
    cDistributeWorld* mWorld;                             // +0x01c
    cGlobalParams* mGlobalParams;                         // +0x020
    cEffectParams* mChildParams;                          // +0x024
    uint32_t mFlags;                                      // +0x028
    cTransform mSourceTransform;                          // +0x02c
    cTransform mRigidTransform;                           // +0x064
    int mRenderCount;                                     // +0x09c
    Vec2f mAltitudeRange;                                 // +0x0a0
    cDistributeSampleVector mRenderSamples;               // +0x0a8
    cDistributeSampleVector mSamples;                     // +0x0bc
    int mRenderSampleCount;                               // +0x0d0
    int mTargetSampleCount;                               // +0x0d4
    cComponentVector mEffects;                            // +0x0d8
    int mSetID;                                           // +0x0ec
    uint32_t mOverrideIDLo;                               // +0x0f0
    uint32_t mOverrideIDHi;                               // +0x0f4
    uint8_t mCurrentFormat;                               // +0x0f8
    uint8_t mOffsets[5];                                  // +0x0f9
    Vec3f mSubdivOffset;                                  // +0x100
    Vec3f mSubdivScale;                                   // +0x10c
    cSubdivOwner* mSubdivOwner;                           // +0x118
    cSurfaceRecVector mSurfaceRecs;                       // +0x11c
    SpVectorView<uint8_t> mSurfaceStateData;              // +0x130
    SpVectorView<uint8_t> mSurfaceSampleData;             // +0x144
    int mSampleDataSize;                                  // +0x158
    cIMap* mEmitMap;                                      // +0x15c
    cIMap* mColorMap;                                     // +0x160
    cIMap* mPinMap;                                       // +0x164
    uint32_t mMapModCount;                                // +0x168
    float mUpdateTime;                                    // +0x16c
    Vec3f mColorScale;                                    // +0x170
    float mCurrentAlphaScale;                             // +0x17c
    float mAlphaScale;                                    // +0x180
    Vec2f mLODAlphaScale;                                 // +0x184
    float mSizeScale;                                     // +0x18c
    int mSeqID;                                           // +0x190
    int mSeqCount;                                        // +0x194
    int mExtraFlags;                                      // +0x198
    void* volatile mExtraBlock;                           // +0x19c
    uint32_t mExtraTail[4];                               // +0x1a0

    virtual ~cDistributeEffect();                         // 0x00a8cb00
    __int64 GetResourceID();                              // 0x00a88220
    int IsEmitMapDirty();                                 // 0x00a88350
    virtual void SetIsVisible(bool visible);              // 0x00a886f0
    void SetSampleAlpha(int index, float value);          // 0x00a887b0
    void RigidTransformRange(int first, int last);        // 0x00a88800
    void ApplyColorAndAlpha(int first, int last);         // 0x00a88d50
    void ReleaseRenderSet();                              // 0x00a89490
    void Render(cITextureParticleRenderer* renderer);     // 0x00a894e0
    virtual void SetTransforms(const cTransform& source, const cTransform& rigid); // 0x00a89a00
    virtual void StreamTextureParticles(cITextureParticleRenderer* renderer); // 0x00a89a30
    bool ProjectSample(Vec3f* pos, int i0, int i1);       // 0x00a89a90
    void MapSample(Vec3f* pos);                           // 0x00a89ce0
    void Stream_Quad_V3F_C4B_T2F(cModelStreamRenderer* stream); // 0x00a8a450
    void CreateSamples2D(int count, int first, int last); // 0x00a8d450
    void CreateClusteredSamples2D(int count, int first, int last); // 0x00a8dea0
    void CreateRandomSamples(int count, int first, int last); // 0x00a8e7c0
    void CreateClusteredMatchingSamples2D(cSubdivBoundsVector* out); // 0x00a8f6a0
    virtual bool SetFloatParams(int param, const float* data, int count); // 0x00a92450
    virtual bool SetIntParams(int param, const int* data, int count);     // 0x00a92920
    virtual bool SetUnknownParam(int param, EA::COM::IUnknown32* data);   // 0x00a92b80
    int UpdateSamples(int target);                        // 0x00a92d90
    virtual void ApplyEffect(float dt, float time, cComponentStats* stats); // 0x00a934e0

    // Out-of-line methods in other TUs of this .obj
    void ClearSamples(int keepData);                      // 0x00a8d350
    void PinSamplesToSurface(int first, int last);        // 0x00a91860
    void CreateRenderSet();                               // 0x00a91bc0
    void Start(float dt, float time, cComponentStats* stats); // 0x00a91e40

    inline void AddSample(cTransform& sampleTransform, Vec3f& pos, int index, int count);
    inline void CreateSphereSamples(const cTransform& tf, cTransform& sampleTransform,
                                    bool bReseed, int count, int first, int last);
};

typedef char cDistributeEffect_size_check[(sizeof(cDistributeEffect) == 0x1b0) ? 1 : -1];

// Retail calls the (out-of-line) 0x00a89980 constructor and 0x00a89de0 copy constructor.
struct cSampleBuf {
    int mRaw[sizeof(cDistributeSample) / 4];
    __declspec(noinline) cDistributeSample* Init(const cTransform& t, int number)
    {
        return ::new (static_cast<void*>(mRaw)) cDistributeSample(t, number);
    }
};
struct cSampleSlot : public cDistributeSample {
    __declspec(noinline) void CopyFrom(const cDistributeSample& src)
    {
        ::new (static_cast<cDistributeSample*>(this)) cDistributeSample(src);
    }
};
static __forceinline void PushSampleCall(cDistributeSampleVector& v, const cDistributeSample& s, bool barrier = false)
{
    cDistributeSample* e = v.mpEnd;
    if (e < v.mpCapacity) {
        v.mpEnd = e + 1;
        if (e) {
            static_cast<cSampleSlot*>(e)->CopyFrom(s);
            if (barrier)
                _ReadWriteBarrier();
        }
    } else {
        v.DoInsertValue(e, s);
    }
}

static __forceinline void PushSampleSimple(cDistributeEffect* eff, const cDistributeSample& s)
{
    cDistributeSample* e = eff->mSamples.mpEnd;
    cDistributeSampleVector& v = eff->mSamples;
    if (e < v.mpCapacity) {
        v.mpEnd = e + 1;
        if (e)
            static_cast<cSampleSlot*>(e)->CopyFrom(s);
    } else {
        v.DoInsertValue(e, s);
    }
}

__forceinline void cDistributeEffect::AddSample(cTransform& sampleTransform, Vec3f& pos, int index, int count)
{
    if (mEmitMap && ProjectSample(&pos, index, count))
        return;
    if (mPinMap)
        MapSample(&pos);
    sampleTransform.SetTranslation(pos);
    const cTransform& descTransform = mDesc->mTransform;
    if (descTransform.mScale == 1.0f &&
        !(descTransform.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation))) {
        cDistributeSample sample(sampleTransform, index);
        mSamples.push_back(sample);
    } else {
        cTransform t(sampleTransform);
        t.PreTransformBy(descTransform);
        cDistributeSample sample(t, index);
        mSamples.push_back(sample);
    }
}


__forceinline void cDistributeEffect::CreateSphereSamples(const cTransform& tf, cTransform& sampleTransform,
                                                          bool bReseed, int count, int first, int last)
{
    cHalton2D gen;
    gen.Seed(mDesc->mSeed + first);
    for (int i = first; i < last; ++i) {
        gen.Next();
        if (bReseed && static_cast<uint8_t>(gen.mIndex) == 0)
            gen.Seed(mDesc->mSeed + i + 1);
        Vec2f r;
        r.x = mSubdivScale.x * (gen.mValue.x * 2.0f - kVector2One.x);
        r.y = (gen.mValue.y * 2.0f - kVector2One.y) * mSubdivScale.y;
        Vec2f p(r);
        p.x = mSubdivOffset.x + p.x;
        float z = p.x;
        float angle = (p.y + mSubdivOffset.y) * 3.14159265f;
        float radius = sqrtf(1.0f - z * z);
        float s, c;
        FastSinCos(angle, s, c);
        Vec3f pos = MakeVec3(c * radius, s * radius, z);
        if (tf.mFlags & cTransform::kHasRotation)
            pos = RotateByMatrix(pos, tf.mRotation);
        pos.x = tf.mTranslation.x + tf.mScale * pos.x;
        pos.y = pos.y * tf.mScale + tf.mTranslation.y;
        pos.z = pos.z * tf.mScale + tf.mTranslation.z;
        AddSample(sampleTransform, pos, i, count);
    }
}

struct OutRow {
    Vec3f v;
    float w;
};

struct T2F {
    float u, v;
};

static __forceinline uint8_t ColorToByte(float v)
{
    __m128 x = _mm_max_ss(_mm_set_ss(0.0f), _mm_set_ss(v));
    x = _mm_mul_ss(x, _mm_set_ss(255.0f));
    x = _mm_min_ss(x, _mm_set_ss(255.0f));
    return static_cast<uint8_t>(_mm_cvt_ss2si(x));
}

static __forceinline void WriteVertex(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pCol, uint8_t*& pTex,
                                      int stride, const cTransform& xf, float t, uint32_t color,
                                      const T2F& uv)
{
    Vec4f& v = *static_cast<Vec4f*>(static_cast<void*>(pPos));
    v.x = xf.mTranslation.x;
    v.y = xf.mTranslation.y;
    v.z = xf.mTranslation.z;
    v.w = t;
    pPos += stride;

    Vec4f& nm = *static_cast<Vec4f*>(static_cast<void*>(pNrm));
    nm.x = xf.mRotation.zAxis.x;
    nm.y = xf.mRotation.zAxis.y;
    nm.z = xf.mRotation.zAxis.z;
    nm.w = xf.mScale;
    pNrm += stride;

    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;
    pCol += stride;

    *static_cast<T2F*>(static_cast<void*>(pTex)) = uv;
    pTex += stride;
}

static __forceinline void WriteVertex(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pCol, uint8_t*& pTex,
                                      int stride, const cTransform& xf, float t, uint32_t color,
                                      uint32_t uv)
{
    Vec4f& v = *static_cast<Vec4f*>(static_cast<void*>(pPos));
    v.x = xf.mTranslation.x;
    v.y = xf.mTranslation.y;
    v.z = xf.mTranslation.z;
    v.w = t;
    pPos += stride;

    Vec4f& nm = *static_cast<Vec4f*>(static_cast<void*>(pNrm));
    nm.x = xf.mRotation.zAxis.x;
    nm.y = xf.mRotation.zAxis.y;
    nm.z = xf.mRotation.zAxis.z;
    nm.w = xf.mScale;
    pNrm += stride;

    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;
    pCol += stride;

    *static_cast<uint32_t*>(static_cast<void*>(pTex)) = uv;
    pTex += stride;
}

// Decal-style simulator types for 0x00a86590 and 0x00a86b30
struct cDecalDescription : public cDescription {
    uint32_t mFlags;                                      // +0x008
    uint8_t mFormat;                                      // +0x00c
    uint8_t mPlayMode;                                    // +0x00d
    uint16_t mFlags0e;                                    // +0x00e
    uint32_t mResourceIdLo;                               // +0x010
    uint32_t mResourceIdHi;                               // +0x014
    uint8_t mParam18;                                     // +0x018
    uint8_t mParam19;                                     // +0x019
    uint8_t mParam1a;                                     // +0x01a
    uint8_t mParam1b;                                     // +0x01b
    uint16_t mParam1c;                                    // +0x01c
    uint16_t mReserved1e;                                 // +0x01e
    float mParam20;                                       // +0x020
    float mParam24;                                       // +0x024
    uint32_t mParam28;                                    // +0x028
    uint32_t mParam2c;                                    // +0x02c
    float mParam30;                                       // +0x030
    SpVectorView<float> mPitchCurve;                      // +0x034
    SpVectorView<float> mSizeCurve;                       // +0x048
    SpVectorView<float> mAlphaCurve;                      // +0x05c
    SpVectorView<Vec3f> mColorCurve;                      // +0x070
    SpVectorView<float> mRollCurve;                       // +0x084
    float mParam98;                                       // +0x098
    float mParam9c;                                       // +0x09c
    float mParamA0;                                       // +0x0a0
    float mParamA4;                                       // +0x0a4
    float mParamA8;                                       // +0x0a8
    float mParamAC;                                       // +0x0ac
    uint32_t mParamB0;                                    // +0x0b0
    uint32_t mParamB4;                                    // +0x0b4
};

struct cDecalHandle {
    cSPTransform mTransform;                              // +0x00
    Vec3f mColor;                                         // +0x38
    float mAlpha;                                         // +0x44
    float mPitch;                                         // +0x48
    float mRoll;                                          // +0x4c
    float mScaleX;                                        // +0x50
    float mScaleY;                                        // +0x54
    float mParam58;                                       // +0x58
    float mParam5c;                                       // +0x5c
};

struct cDecalRenderer {
    virtual void Slot0();                                 // +0x00
    virtual void Slot1();                                 // +0x04
    virtual void Slot2();                                 // +0x08
    virtual void Slot3();                                 // +0x0c
    virtual cDecalHandle* CreateDecal(uint32_t fmt, uint32_t* resourceId, cSPTransform* xf, float pitch); // +0x10
    virtual void NotifyDecal(cDecalHandle* handle);       // +0x14
};

struct cDistributeSimulator : public cIComponent {
    void* mpRefCountVtbl;                                 // +0x004
    int mRefCount;                                        // +0x008
    cDecalDescription* mDesc;                             // +0x00c
    uint8_t mActive;                                      // +0x010
    cSPTransform mTransform;                              // +0x014
    float mParam4c;                                       // +0x04c
    float mParam50;                                       // +0x050
    float mBlendStart;                                    // +0x054
    float mBlendEnd;                                      // +0x058
    float mParam5c;                                       // +0x05c
    float mParam60;                                       // +0x060
    float mAlphaScale;                                    // +0x064
    float mSizeScale;                                     // +0x068
    float mPitchScale;                                    // +0x06c
    float mAspectScale;                                   // +0x070
    float mRollScale;                                     // +0x074
    float mColorAlphaScale;                               // +0x078
    uint8_t mParam7c;                                     // +0x07c
    float mTime;                                          // +0x080
    float mInvDuration;                                   // +0x084
    cIMap* mColorMap;                                     // +0x088
    cDecalRenderer* mRenderer;                            // +0x08c
    cDecalHandle* mHandle;                                // +0x090

    void StartDecal(float dt);                            // 0x00a86590
    void UpdateDecal(float dt, float blend, cComponentStats* stats); // 0x00a86b30
};

}  // namespace Swarm
}  // namespace EA

using EA::Swarm::cComponentStats;
using EA::Swarm::cComponentVector;
using EA::Swarm::cDecalDescription;
using EA::Swarm::cDecalHandle;
using EA::Swarm::cDistributeDescription;
using EA::Swarm::cDistributeEffect;
using EA::Swarm::cDistributeRenderer;
using EA::Swarm::cDistributeSample;
using EA::Swarm::cDistributeSampleVector;
using EA::Swarm::cDistributeSimulator;
using EA::Swarm::cEffectParams;
using EA::Swarm::cHalton2D;
using EA::Swarm::cHalton3D;
using EA::Swarm::cIComponent;
using EA::Swarm::cIMap;
using EA::Swarm::cITextureParticleRenderer;
using EA::Swarm::cModelStreamRenderer;
using EA::Swarm::cResourceCollector;
using EA::Swarm::cResourceOverrides;
using EA::Swarm::cResourceRecord;
using EA::Swarm::cSharedParticleRenderer;
using EA::Swarm::cSubdivBounds;
using EA::Swarm::cSubdivBoundsVector;
using EA::Swarm::cSubdivOwner;
using EA::Swarm::cSurfaceObject;
using EA::Swarm::cSurfaceRec;
using EA::Swarm::cSurfaceRecVector;
using EA::Swarm::cTransform;
using EA::Swarm::OutRow;
using EA::Swarm::RenderFn;
using EA::Swarm::T2F;

// @ 0x00705290
void MulVec3(Vec3f* a, const Vec3f* b)
{
    Vec3f r;
    r.x = a->x * b->x;
    r.y = a->y * b->y;
    r.z = a->z * b->z;
    *a = r;
}

// @ 0x00a86590
void cDistributeSimulator::StartDecal(float dt)
{
    if (mRenderer == 0 || mActive != 0)
        return;

    float t = 0.0f;
    if (reinterpret_cast<int&>(dt) != 0) {
        uint8_t srcType = mDesc->mPlayMode;
        if (srcType == 1)
            return;
        if (srcType == 2)
            t = 1.0f;
    }

    uint32_t fmt = mDesc->mFormat;

    cSPTransform xf(mTransform);
    float sz = SampleCurve1P(mDesc->mSizeCurve, t);
    xf.mFlags |= 1;
    xf.mModificationCount += 1;
    float szs = mSizeScale * sz;
    xf.mScale = szs * xf.mScale;

    float pitch = mPitchScale * SampleCurve1P(mDesc->mPitchCurve, t);

    cDecalHandle* handle = mRenderer->CreateDecal(fmt, &mDesc->mResourceIdLo, &xf, pitch);
    mHandle = handle;
    if (handle == 0)
        return;

    handle->mTransform = xf;
    mHandle->mPitch = pitch;

    float roll = SampleCurve1P(mDesc->mRollCurve, t);
    mHandle->mRoll = mRollScale * roll;

    if ((mDesc->mFlags & 1) != 0) {
        mHandle->mScaleX = mDesc->mParamA4 * mAspectScale;
        mHandle->mScaleY = mHandle->mScaleX * mHandle->mRoll;
    } else {
        mHandle->mScaleX = 1.0f;
        mHandle->mScaleY = 1.0f;
    }
    mHandle->mParam58 = mDesc->mParamA8;
    mHandle->mParam5c = mDesc->mParamAC;

    float alphaCurve = SampleCurve1P(mDesc->mAlphaCurve, t);
    float alpha = mColorAlphaScale * mAlphaScale * alphaCurve;

    Vec3f col;
    col.x = 1.0f;
    col.y = 1.0f;
    col.z = 1.0f;
    if (!mDesc->mColorCurve.empty())
        col = SampleCurve3P(mDesc->mColorCurve, t);

    if (mColorMap != 0) {
        Vec3f pt;
        pt.x = mTransform.mTranslation.x;
        pt.y = mTransform.mTranslation.y;
        pt.z = mTransform.mTranslation.z;
        if (mColorMap->PointInMap(pt)) {
            Vec4f sample = mColorMap->ColorAlpha(pt);
            alpha = sample.w * alpha;
            MulVec3_00705290(&col, reinterpret_cast<const Vec3f*>(&sample));
        }
    }

    mHandle->mAlpha = alpha;
    mHandle->mColor = col;

    mRenderer->NotifyDecal(mHandle);
    mTime = t;

    if (mDesc->mFormat == 3) {
        mHandle = 0;
        mActive = 0;
        return;
    }
    mActive = 1;
}

// @ 0x00a86b30
void cDistributeSimulator::UpdateDecal(float dt, float blend, cComponentStats* stats)
{
    if (mHandle == 0)
        return;
    stats->mDecalCount += 1;
    float time = mTime + dt;
    mTime = time;
    float tt = mInvDuration * time;
    cDecalDescription* desc = mDesc;
    uint8_t mode = desc->mPlayMode;
    if (mode == 0) {
        int n = static_cast<int>(tt);
        if (tt < static_cast<float>(n))
            n = n - 1;
        tt = tt - static_cast<float>(n);
    } else if (tt > 1.0f) {
        if (mode == 1) {
            Stop(0);
            return;
        }
        tt = 1.0f;
    }

    float c0 = SampleCurve1(desc->mAlphaCurve, tt);
    float value = mColorAlphaScale * mAlphaScale * c0
        * ((mBlendEnd - mBlendStart) * blend + mBlendStart);
    cDecalHandle* target = mHandle;
    Vec3f color = MakeVec3(1.0f, 1.0f, 1.0f);

    if (((desc->mFlags >> 2) & 1) == 0) {
        target->mTransform = mTransform;

        float c1 = SampleCurve1(desc->mSizeCurve, tt);
        target->mTransform.mFlags |= 1;
        target->mTransform.mModificationCount += 1;
        target->mTransform.mScale = c1 * blend * target->mTransform.mScale;

        float c2 = SampleCurve1(desc->mPitchCurve, tt);
        target->mPitch = mPitchScale * c2;

        float c3 = SampleCurve1(desc->mRollCurve, tt);
        target->mRoll = mRollScale * c3;

        if (!desc->mColorCurve.empty())
            color = SampleCurve3(desc->mColorCurve, tt);

        if (mColorMap != 0) {
            Vec3f local = mTransform.mTranslation;
            if (mColorMap->PointInMap(local)) {
                Vec4f out = mColorMap->ColorAlpha(local);
                value = out.z * value;
                Vec3f factor = MakeVec3(out.x, out.y, out.z);
                MulVec3(&color, &factor);
            }
        }
        target->mAlpha = value;
        target->mColor = color;
    } else {
        if (target->mAlpha == value)
            return;
        target->mAlpha = value;
    }
    mRenderer->NotifyDecal(target);
}

// @ 0x00a88220
__int64 cDistributeEffect::GetResourceID()
{
    uint32_t a = mOverrideIDLo;
    uint32_t b = mOverrideIDHi;
    if ((a & b) == ~0u) {
        cDistributeDescription* d = mDesc;
        a = d->mDrawInfo.mResourceIDLo;
        b = d->mDrawInfo.mResourceIDHi;
    }
    union {
        struct { uint32_t lo, hi; };
        uint64_t v;
    } r;
    r.lo = a;
    r.hi = b;
    return r.v;
}

// @ 0x00a88250
namespace EA { namespace Swarm {
cSurfaceRec* UninitCopySurfaceRecs(cSurfaceRec* first, cSurfaceRec* last, cSurfaceRec* dst)
{
    if (first != last) {
        float* d5 = static_cast<float*>(static_cast<void*>(dst)) + 5;
        float* s5 = static_cast<float*>(static_cast<void*>(first)) + 5;
        do {
            if (dst != 0) {
                *static_cast<float*>(static_cast<void*>(dst)) = *static_cast<float*>(static_cast<void*>(first));
                d5[-4] = s5[-4];
                d5[-3] = s5[-3];
                d5[-2] = s5[-2];
                d5[-1] = s5[-1];
                *d5 = *s5;
            }
            ++first;
            s5 = s5 + 6;
            ++dst;
            d5 = d5 + 6;
        } while (first != last);
    }
    return dst;
}
}}  // namespace EA::Swarm

// @ 0x00a88350
int cDistributeEffect::IsEmitMapDirty()
{
    cIMap* v = mEmitMap;
    if (v != 0 && !static_cast<bool>((mFlags >> 10) & 1) &&
        v->ModificationCount() != mMapModCount)
        return 1;
    return 0;
}

// @ 0x00a88390
int cSharedParticleRenderer::GetBuffer(int count, unsigned char** outBegin, int* outStride)
{
    if (mAvailable == 0 && count > 0) {
        mpRenderer->ReleaseAndDrawBuffer();
        int got = mpRenderer->GetBuffer(mRemaining, &mpBuffer, &mStride);
        mRemaining -= got;
        mAvailable = got;
    }
    int avail = mAvailable;
    *outStride = mStride;
    count = count > avail ? avail : count;
    *outBegin = mpBuffer;
    mAvailable -= count;
    mpBuffer += mStride * count * 4;
    return count;
}

// @ 0x00a88400
namespace EA { namespace Swarm {
void CubeToSphereSurface(float* out, const float* p)
{
    float inv = 1.0f / sqrtf(p[1] * p[1] + p[0] * p[0] + 1.0f);
    int sel = _mm_cvt_ss2si(_mm_set_ss(p[2]));
    int idx = (sel >> 1) * 4;
    float s = inv;
    if (sel & 1)
        s = -inv;
    out[kCubeFaceAxisTable[idx + 0]] = p[0] * s;
    out[kCubeFaceAxisTable[idx + 1]] = p[1] * inv;
    out[kCubeFaceAxisTable[idx + 2]] = s;
}
}}  // namespace EA::Swarm

// @ 0x00a88490
namespace EA { namespace Swarm {
void SquareToRing(float* out, float u, float v, float innerRadius)
{
    float y = v * 2.0f - kVector2One.y;
    float x = u * 2.0f - kVector2One.x;
    float angle, r;
    if (x <= -y) {
        if (x < y) {
            angle = (y / x + kRingAngleOffset4) * (kPi * kQuarter);
            r = -x;
        } else {
            angle = 0.0f;
            if (y != 0.0f)
                angle = (kRingAngleOffset6 - x / y) * (kPi * kQuarter);
            r = y;
        }
    } else if (y < x) {
        angle = (y / x) * (kPi * kQuarter);
        r = x;
    } else {
        angle = (2.0f - x / y) * (kPi * kQuarter);
        r = y;
    }
    float s, c;
    FastSinCos(angle, s, c);
    float radius = (r * innerRadius + 1.0f) - innerRadius;
    out[0] = c * radius;
    out[1] = s * radius;
}
}}  // namespace EA::Swarm

// 0x00a88640: not byte-exact; the byte-exact version is the lifted one in match/slices/s00a88640/s00a88640.cpp
namespace EA { namespace Swarm {
void EffectPropagateParams(cEffectParams* params, cIComponent* component)
{
    for (int i = 0; i < 25; ++i) {
        unsigned int count = params->mFloatParams[i].mCount;
        if (count != 0) {
            unsigned int off = params->mFloatParams[i].mOffset;
            component->SetFloatParams(i, params->mFloatParamStorage.mpBegin + off, count);
        }
    }
    for (int i = 0; i < 10; ++i) {
        unsigned int count = params->mIntParams[i].mCount;
        if (count != 0) {
            unsigned int off = params->mIntParams[i].mOffset;
            component->SetIntParams(i, params->mIntParamStorage.mpBegin + off, count);
        }
    }
    for (int i = 0; i < 9; ++i) {
        EA::COM::IUnknown32* unk = params->mUnknownParams[i].mpObject;
        if (unk != 0)
            component->SetUnknownParam(i, unk);
    }
}
}}  // namespace EA::Swarm

// @ 0x00a886f0
void cDistributeEffect::SetIsVisible(bool visible)
{
    if (visible)
        mFlags |= 2;
    else
        mFlags &= ~2u;

    if ((mFlags & 1) == 0)
        return;

    if (mSetID >= 0) {
        bool show = visible && mTargetSampleCount > 0 && mTargetSampleCount == mRenderSampleCount;
        if (static_cast<unsigned char>((mDesc->mFlags >> 8) & 1))
            mWorld->GetRenderer()->SetModelSetVisible(mSetID, show);
        else
            mWorld->GetRenderer()->SetTextureSetVisible(mSetID, show);
    }

    int n = mEffects.size();
    for (int i = 0; i < n; ++i)
        mEffects[i]->SetIsVisible(visible);
}

// @ 0x00a887b0
void cDistributeEffect::SetSampleAlpha(int index, float value)
{
    if (mSamples.empty()) {
        if (!mRenderSamples.empty()) {
            mRenderSamples.mpBegin[index].mColorAlpha.w = value;
        }
    } else {
        mSamples.mpBegin[index].mColorAlpha.w = value;
    }
}

// @ 0x00a88800
void cDistributeEffect::RigidTransformRange(int first, int last)
{
    if (mSamples.empty())
        return;

    uint32_t flags = mDesc->mFlags;
    float invCount = 1.0f / static_cast<float>(mTargetSampleCount);

    if (static_cast<unsigned char>((flags >> 6) & 1)) {
        for (int i = first; i < last; ++i) {
            float t = (static_cast<float>(mSamples.mpBegin[i].mNumber) + 0.5f) * invCount;
            if (!mDesc->mSizeCurve.empty()) {
                float size = SampleCurve1P(mDesc->mSizeCurve, t);
                double scaled = RandomRange(1.0f, mDesc->mSizeVary) * size;
                cDistributeSample& s = mSamples.mpBegin[i];
                s.mTransform.mScale = static_cast<float>(scaled * s.mTransform.mScale);
                s.mTransform.mFlags |= 1;
                s.mTransform.mModificationCount += 1;
            }

            if (!mDesc->mRollCurve.empty()) {
                float roll = SampleCurve1P(mDesc->mRollCurve, t) + mDesc->mRollOffset;
                float rollVary = mDesc->mRollVary;
                if (rollVary > 0.0f)
                    roll = static_cast<float>(RandomSymmetric(rollVary) * roll);
                mSamples.mpBegin[i].mTransform.PreRotateY(kDegToRad * roll);
            }

            if (!mDesc->mPitchCurve.empty()) {
                float pitch = SampleCurve1P(mDesc->mPitchCurve, t) + mDesc->mPitchOffset;
                float pitchVary = mDesc->mPitchVary;
                if (pitchVary > 0.0f)
                    pitch = static_cast<float>(RandomSymmetric(pitchVary) * pitch);
                mSamples.mpBegin[i].mTransform.PreRotateX(kDegToRad * pitch);
            }

            if (!mDesc->mHeadingCurve.empty()) {
                float heading = SampleCurve1P(mDesc->mHeadingCurve, t) + mDesc->mHeadingOffset;
                float headingVary = mDesc->mHeadingVary;
                if (headingVary > 0.0f)
                    heading = static_cast<float>(RandomSymmetric(headingVary) * heading);
                mSamples.mpBegin[i].mTransform.PreRotateZ(kDegToRad * heading);
            }
        }
    } else if (static_cast<unsigned char>((flags >> 4) & 1)) {
        for (int i = first; i < last; ++i) {
            float t = (static_cast<float>(mSamples.mpBegin[i].mNumber) + 0.5f) * invCount;
            float size = SampleCurve1P(mDesc->mSizeCurve, t);
            double scaled = RandomRange(1.0f, mDesc->mSizeVary) * size;
            cDistributeSample& s = mSamples.mpBegin[i];
            s.mTransform.mScale = static_cast<float>(scaled * s.mTransform.mScale);
            s.mTransform.mFlags |= 1;
            s.mTransform.mModificationCount += 1;
        }
    }
}

// @ 0x00a88d50
void cDistributeEffect::ApplyColorAndAlpha(int first, int last)
{
    if (mSamples.empty())
        return;

    float invCount = 1.0f / static_cast<float>(mTargetSampleCount);

    if (!mDesc->mColorCurve.empty() && first < last) {
        for (int i = first; i < last; ++i) {
            float t = SamplePosition(mSamples.mpBegin[i], invCount);
            _ReadWriteBarrier();   // keeps t computed in SSE before the curve lookup (as in the original)
            Vec3f c = SampleCurve3(mDesc->mColorCurve, t);
            float v0 = mDesc->mColorVary.x;
            float r0 = static_cast<float>(RandRange(1.0 - v0, v0 + 1.0));
            float v1 = mDesc->mColorVary.y;
            float r1 = static_cast<float>(RandRange(1.0 - v1, v1 + 1.0));
            float v2 = mDesc->mColorVary.z;
            float r2 = static_cast<float>(RandRange(1.0 - v2, v2 + 1.0));
            mSamples.mpBegin[i].mColorAlpha.x = c.x * r0;
            mSamples.mpBegin[i].mColorAlpha.y = c.y * r1;
            mSamples.mpBegin[i].mColorAlpha.z = c.z * r2;
        }
    }

    if (!mDesc->mAlphaCurve.empty() && first < last) {
        for (int i = first; i < last; ++i) {
            float t = SamplePosition(mSamples.mpBegin[i], invCount);
            _ReadWriteBarrier();   // keeps t computed in SSE before the curve lookup (as in the original)
            float a = SampleCurve1(mDesc->mAlphaCurve, t);
            float v = mDesc->mAlphaVary;
            mSamples.mpBegin[i].mColorAlpha.w = static_cast<float>(RandRange(1.0 - v, v + 1.0)) * a;
        }
    }

    if (mColorMap && first < last) {
        for (int i = first; i < last; ++i) {
            cDistributeSample* s = &mSamples.mpBegin[i];
            Vec3f p = s->mTransform.mTranslation;
            if (!((mFlags >> 8) & 1)) {
                p = Untransform(mRigidTransform, p);
                p = Untransform(mSourceTransform, p);
            }
            if (mColorMap->PointInMap(p)) {
                Vec4f c = mColorMap->ColorAlpha(p);
                s = &mSamples.mpBegin[i];
                s->mColorAlpha.x = c.x * s->mColorAlpha.x;
                s->mColorAlpha.y = s->mColorAlpha.y * c.y;
                s->mColorAlpha.z = s->mColorAlpha.z * c.z;
                s->mColorAlpha.w = s->mColorAlpha.w * c.w;
            }
        }
    }
}

// @ 0x00a89490
void cDistributeEffect::ReleaseRenderSet()
{
    if (mSetID < 0)
        return;
    bool shared = (mFlags & 0x4000) != 0;
    if (shared)
        mWorld->GetRenderer()->ReleaseShared(mSetID);
    else
        mWorld->GetRenderer()->ReleaseUnshared(mSetID);
    mSetID = -1;
}

// retail inlines this dev-only constructor to nothing (header declares it without a body)
inline EA::Swarm::cITextureParticleRenderer::cITextureParticleRenderer() {}

// @ 0x00a894e0
void cDistributeEffect::Render(cITextureParticleRenderer* renderer)
{
    if (gRenderFns[mCurrentFormat] == 0)
        return;

    int n = static_cast<int>(mEffects.size());
    int total = 0;
    for (int i = 0; i < n; ++i) {
        cDistributeEffect* mesh = static_cast<cDistributeEffect*>(mEffects.mpBegin[i]);
        total += static_cast<int>(mesh->mRenderSamples.size());
    }

    cSharedParticleRenderer params;
    params.mpRenderer = renderer;
    params.mRemaining = total;
    params.mAvailable = 0;
    params.mpBuffer = 0;
    params.mStride = 0;

    int written = params.mpRenderer->GetBuffer(params.mRemaining, &params.mpBuffer, &params.mStride);
    params.mRemaining -= written;
    params.mAvailable = written;

    int count = static_cast<int>(mEffects.size());
    for (int i = 0; i < count; ++i)
        gRenderFns[mCurrentFormat](static_cast<cDistributeEffect*>(mEffects.mpBegin[i]),
                                   &params,
                                   mOffsets);

    params.mpRenderer->ReleaseAndDrawBuffer();
}

// @ 0x00a89680
namespace EA { namespace Swarm {
int CollectSamples(cResourceCollector* target, cDistributeDescription* info, cResourceRecord* out, int capacity)
{
    int count = 0;

    if (info->mEffectIndex >= 0) {
        int n = 0;
        if (!info->mEffectType)
            n = target->CollectEffectResources(info->mEffectIndex, out, capacity);
        count += n;
        if (out) {
            out += n;
            capacity -= n;
        }
    } else if (static_cast<unsigned char>((info->mFlags >> 8) & 1) ||
               static_cast<unsigned char>((info->mFlags >> 7) & 1)) {
        CollectDrawInfoResources(&info->mDrawInfo, static_cast<unsigned char>((info->mFlags >> 8) & 1),
                                 &count, &out, &capacity);
    }

    int nslots = static_cast<int>(info->mSurfaces.size());
    int off = 0;
    for (int i = 0; i < nslots; ++i) {
        cSurfaceDescription* sp = info->mSurfaces.mpBegin;
        uint32_t b = 0;
        uint32_t a = reinterpret_cast<cSurfaceDescription*>(reinterpret_cast<uint8_t*>(sp) + off)->mSurfaceIDLo;
        b = reinterpret_cast<cSurfaceDescription*>(reinterpret_cast<uint8_t*>(sp) + off)->mSurfaceIDHi;
        if ((a & b) == 0xffffffffu) {
            off += sizeof(cSurfaceDescription);
            continue;
        }
        ++count;
        if (capacity > 0) {
            out->mIdLo = a;
            out->mIdHi = b;
            out->mKind = 7;
            ++out;
            --capacity;
        }
        off += sizeof(cSurfaceDescription);
    }

    uint32_t a1 = 0;
    uint32_t a0 = info->mEmitMapIDLo;
    a1 = info->mEmitMapIDHi;
    if ((a0 & a1) != 0xffffffffu) {
        ++count;
        if (capacity > 0) {
            out->mIdLo = a0;
            out->mIdHi = a1;
            out->mKind = 5;
            ++out;
            --capacity;
        }
    }
    uint32_t b1 = 0;
    uint32_t b0 = info->mColorMapIDLo;
    b1 = info->mColorMapIDHi;
    if ((b0 & b1) != 0xffffffffu) {
        ++count;
        if (capacity > 0) {
            out->mIdLo = b0;
            out->mIdHi = b1;
            out->mKind = 5;
            ++out;
            --capacity;
        }
    }
    uint32_t c1 = 0;
    uint32_t c0 = info->mPinMapIDLo;
    c1 = info->mPinMapIDHi;
    if ((c0 & c1) != 0xffffffffu) {
        ++count;
        if (capacity > 0) {
            out->mIdLo = c0;
            out->mIdHi = c1;
            out->mKind = 5;
        }
    }
    return count;
}
}}  // namespace EA::Swarm

// @ 0x00a89940
namespace EA { namespace Swarm {
void CopySamplesWithAddRef(cIComponent** dst, unsigned count, cIComponent* const* src)
{
    cIComponent** d = dst;
    if (count <= 0)
        return;
    do {
        if (d) {
            cIComponent* p = *src;
            *d = p;
            if (p)
                p->AddRef();
        }
        --count;
        ++d;
    } while (count > 0);
}
}}  // namespace EA::Swarm

// @ 0x00a89980
cDistributeSample::cDistributeSample(const cTransform& tf, int number)
    : mTransform(tf)
{
    mColorAlpha.x = gDefaultSampleColor.x;
    mColorAlpha.y = gDefaultSampleColor.y;
    mColorAlpha.z = gDefaultSampleColor.z;
    mColorAlpha.w = gDefaultSampleColor.w;
    mNumber = number;
    _ReadWriteBarrier();
}

// @ 0x00a89a00
void cDistributeEffect::SetTransforms(const cTransform& source, const cTransform& rigid)
{
    mRigidTransform = rigid;
    mSourceTransform = source;
    mFlags &= ~0x40u;
}

// @ 0x00a89a30
void cDistributeEffect::StreamTextureParticles(cITextureParticleRenderer* renderer)
{
    bool renderWhole = (mDesc->mFlags & 0x4000) != 0;
    if (renderWhole) {
        Render(renderer);
    } else {
        RenderFn fn = gRenderFns[mCurrentFormat];
        if (fn) {
            fn(this, renderer, mOffsets);
            ++mRenderCount;
        }
    }
}

// @ 0x00a89a90
bool cDistributeEffect::ProjectSample(Vec3f* pos, int i0, int i1)
{
    struct Vec3Wrap {
        float x, y, z;
        __forceinline Vec3Wrap(float a, float b, float c) : x(a), y(b), z(c) {}
    };
    struct Wrap8 {
        float x;
        int pad;
        __forceinline Wrap8(const float& f) : x(f), pad(0) {}
    };
    bool rigidOnly = (mFlags & 0x80) != 0;
    Vec3f v;
    v.x = pos->x;
    v.y = pos->y;
    v.z = pos->z;
    if (rigidOnly) {
        if (mRigidTransform.mFlags & cTransform::kHasRotation)
            v = MulCols(mRigidTransform.mRotation, v);
        float scale = mRigidTransform.mScale;
        Vec3Wrap sv(scale * v.x, scale * v.y, scale * v.z);
        Wrap8 tx(mRigidTransform.mTranslation.x);
        v.x = tx.x + sv.x;
        Wrap8 ty(mRigidTransform.mTranslation.y);
        v.y = ty.x + sv.y;
        Wrap8 tz(mRigidTransform.mTranslation.z);
        v.z = tz.x + sv.z;
    } else {
        mSourceTransform.BackTransformPoint(v);
    }

    if (mEmitMap->PointInMap(v)) {
        float t = mEmitMap->Height(v);

        bool keepLocal = (mDesc->mFlags & 0x400) != 0;
        if (keepLocal) {
            v.z = t;
            bool rigidOnly2 = (mFlags & 0x80) != 0;
            if (rigidOnly2)
                mRigidTransform.BackTransformPoint(v);
            else
                mSourceTransform.TransformPoint(v);
            *pos = v;
        }

        uint32_t flags = mDesc->mFlags;
        bool rangeTest = (flags & 4) != 0;
        if (rangeTest)
            return t < mAltitudeRange.x || t > mAltitudeRange.y;
        bool ratioTest = (flags & 8) != 0;
        if (ratioTest)
            return static_cast<float>(i0) >= static_cast<float>(i1) * t;
        return false;
    }
    return true;
}

// @ 0x00a89ce0
void cDistributeEffect::MapSample(Vec3f* pos)
{
    Vec3f v;
    v.x = pos->x;
    v.y = pos->y;
    v.z = pos->z;
    bool noRoundTrip = (mFlags & 0x200) != 0;
    if (!noRoundTrip) {
        mRigidTransform.BackTransformPoint(v);
        mSourceTransform.BackTransformPoint(v);
    }
    if (mPinMap->PointInMap(v)) {
        v.z = mPinMap->Height(v);
        bool noRoundTrip2 = (mFlags & 0x200) != 0;
        if (!noRoundTrip2) {
            mSourceTransform.TransformPoint(v);
            mRigidTransform.TransformPoint(v);
        }
        *pos = v;
    }
}

// @ 0x00a89de0
cDistributeSample::cDistributeSample(const cDistributeSample& src)
    : mTransform(src.mTransform)
{
    mColorAlpha.x = src.mColorAlpha.x;
    mColorAlpha.y = src.mColorAlpha.y;
    mColorAlpha.z = src.mColorAlpha.z;
    mColorAlpha.w = src.mColorAlpha.w;
    mNumber = src.mNumber;
}

// @ 0x00a89e40
namespace EA { namespace Swarm {
cDistributeSample** UninitCopyDistributeSamples(cDistributeSample** out, const cDistributeSample* first,
                                                const cDistributeSample* last, cDistributeSample* dst)
{
    cDistributeSample** result = out;
    *out = dst;
    if (first != last) {
        do {
            if (dst != 0)
                ::new (dst) cDistributeSample(*first);
            ++first;
            ++dst;
        } while (first != last);
        *out = dst;
    }
    return result;
}
}}  // namespace EA::Swarm

// @ 0x00a89f70
namespace EA { namespace Swarm {
cDistributeSample* CopyDistributeSamplesUninit(const cDistributeSample* first,
                                               const cDistributeSample* last, cDistributeSample* dst)
{
    cDistributeSample* result = dst;
    if (first != last) {
        do {
            if (dst != 0)
                ::new (dst) cDistributeSample(*first);
            ++first;
            ++dst;
        } while (first != last);
        result = dst;
    }
    return result;
}
}}  // namespace EA::Swarm

// @ 0x00a8a0a0
namespace EA { namespace Swarm {
cDistributeSample* CopyDistributeSamples(cDistributeSample* first, cDistributeSample* last, cDistributeSample* dst)
{
    cDistributeSample* out = dst;
    if (first != last) {
        do {
            dst->mTransform = first->mTransform;
            dst->mColorAlpha = first->mColorAlpha;
            dst->mNumber = first->mNumber;
            ++first;
            ++dst;
        } while (first != last);
        out = dst;
    }
    return out;
}
}}  // namespace EA::Swarm

// @ 0x00a8a0f0
namespace EA { namespace Swarm {
cDistributeSample* CopyBackwardDistributeSamples(cDistributeSample* first, cDistributeSample* last, cDistributeSample* dst)
{
    cDistributeSample* out = dst;
    if (last != first) {
        do {
            --last;
            --dst;
            dst->mTransform = last->mTransform;
            dst->mColorAlpha = last->mColorAlpha;
            dst->mNumber = last->mNumber;
        } while (last != first);
        out = dst;
    }
    return out;
}
}}  // namespace EA::Swarm

// @ 0x00a8a140
void EA::Swarm::cTransform::PostTransformBy(const EA::Swarm::cTransform& b)
{
    mTranslation = mTranslation * b.mScale;
    mTranslation = RotateByMatrix(mTranslation, b.mRotation);
    mTranslation.x += b.mTranslation.x;
    mTranslation.y += b.mTranslation.y;
    mTranslation.z += b.mTranslation.z;
    mRotation = MulMat33(mRotation, b.mRotation);
    mScale = mScale * b.mScale;
    mFlags |= b.mFlags;
    ++mModificationCount;
}

struct XfCopy_00a8a450 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    Vec3f mTranslation;
    float mScale;
    Mat33f mRotation;
};

static __forceinline void CopyXf_00a8a450(XfCopy_00a8a450& d, uint16_t flags, const uint8_t* sp)
{
    d.mFlags = flags;
    d.mModificationCount = *reinterpret_cast<const unsigned short*>(sp - 0x26);
    d.mTranslation.x = *reinterpret_cast<const float*>(sp - 0x24);
    d.mTranslation.y = *reinterpret_cast<const float*>(sp - 0x20);
    d.mTranslation.z = *reinterpret_cast<const float*>(sp - 0x1c);
    d.mScale = *reinterpret_cast<const float*>(sp - 0x18);
    Vec3f r0 = MakeVec3(*reinterpret_cast<const float*>(sp - 0x14), *reinterpret_cast<const float*>(sp - 0x10), *reinterpret_cast<const float*>(sp - 0x0c));
    Vec3f r1 = MakeVec3(*reinterpret_cast<const float*>(sp - 0x08), *reinterpret_cast<const float*>(sp - 0x04), *reinterpret_cast<const float*>(sp + 0x00));
    d.mRotation.xAxis = r0;
    d.mRotation.yAxis = r1;
    Vec3f r2 = MakeVec3(*reinterpret_cast<const float*>(sp + 0x04), *reinterpret_cast<const float*>(sp + 0x08), *reinterpret_cast<const float*>(sp + 0x0c));
    d.mRotation.zAxis = r2;
}

static __forceinline const int& MinRef_00a8a450(const int& a, const int& b)
{
    return (a < b) ? a : b;
}

// @ 0x00a8a450
void cDistributeEffect::Stream_Quad_V3F_C4B_T2F(cModelStreamRenderer* stream)
{
    int remaining = 0;
    int i = 0;
    int instanceCount = static_cast<int>(mEffects.size());

    for (; i < instanceCount; ++i) {
        cDistributeEffect* p = static_cast<cDistributeEffect*>(mEffects.mpBegin[i]);
        remaining += static_cast<int>(p->mRenderSamples.size());
    }

    int groupIndex = 0;
    int groupRemaining;
    cDistributeSample* sample = 0;
    if ((reinterpret_cast<uintptr_t>(this) >> 8) & 1) {
        groupRemaining = 0;
    } else {
        groupRemaining = 0;
    }

    while (remaining > 0) {
        uint8_t* buffer;
        int stride;
        int n = stream->Acquire(remaining, &buffer, &stride);
        remaining -= n;
        while (n > 0) {
            if (groupRemaining == 0) {
                do {
                    cDistributeEffect* p = static_cast<cDistributeEffect*>(mEffects.mpBegin[groupIndex]);
                    sample = p->mRenderSamples.mpBegin;
                    groupRemaining = static_cast<int>(p->mRenderSamples.size());
                    ++groupIndex;
                } while (groupRemaining == 0);
            }

            int take = MinRef_00a8a450(n, groupRemaining);
            groupRemaining -= take;

            if (take > 0) {
                const uint8_t* sp = reinterpret_cast<const uint8_t*>(sample) + 0x28;
                int k = take;
                do {
                    XfCopy_00a8a450 xfRaw;
                    CopyXf_00a8a450(xfRaw, sample->mTransform.mFlags, sp);
                    cTransform& xf = reinterpret_cast<cTransform&>(xfRaw);
                    xf.PostTransformBy(mRigidTransform);

                    OutRow* d = static_cast<OutRow*>(static_cast<void*>(buffer + mOffsets[0]));
                    d->v = xf.mRotation.xAxis * xf.mScale;
                    ++d;
                    d->v = xf.mRotation.yAxis * xf.mScale;
                    ++d;
                    d[0].v = xf.mRotation.zAxis * xf.mScale;
                    Vec3f* pTrans = &d[1].v;
                    *pTrans = xf.mTranslation;

                    Vec4f color = *reinterpret_cast<const Vec4f*>(sp + 0x10);
                    color.w *= mCurrentAlphaScale;
                    *static_cast<Vec4f*>(static_cast<void*>(buffer + mOffsets[1])) = color;

                    ++sample;
                    sp += sizeof(cDistributeSample);
                    buffer += stride;
                } while (--k != 0);
            }
            if (n <= 0) break;
        }
        stream->Commit();
    }

    ++mRenderCount;
}

// @ 0x00a8aec0
namespace EA { namespace Swarm {
void Stream_Quad_V4F_N4F_C4B_T2F(cDistributeEffect* effect, cITextureParticleRenderer* stream, uint8_t* offsets)
{
    int remaining = static_cast<int>(effect->mRenderSamples.size());
    float inv = 1.0f / static_cast<float>(effect->mTargetSampleCount);
    int sampleIndex = 0;

    T2F uv0; uv0.u = 0.0f; uv0.v = 0.0f;
    T2F uv1; uv1.u = 1.0f; uv1.v = 0.0f;
    T2F uv2; uv2.u = 1.0f; uv2.v = 1.0f;
    T2F uv3; uv3.u = 0.0f; uv3.v = 1.0f;

    while (remaining > 0) {
        uint8_t* buffer;
        int stride;
        int n = stream->GetBuffer(remaining, &buffer, &stride);

        uint8_t* pPos = buffer + offsets[0];
        uint8_t* pNrm = buffer + offsets[1];
        uint8_t* pCol = buffer + offsets[2];
        uint8_t* pTex = buffer + offsets[3];

        if (n > 0) {
            cDistributeSample* sample = effect->mRenderSamples.mpBegin + sampleIndex;
            sampleIndex += n;
            for (int k = 0; k < n; ++k) {
                cTransform xf(sample->mTransform);
                xf.PostTransformBy(effect->mRigidTransform);

                float t = (static_cast<float>(sample->mNumber) + 0.5f) * inv;

                uint8_t r = ColorToByte(sample->mColorAlpha.x);
                uint8_t g = ColorToByte(sample->mColorAlpha.y);
                uint8_t b = ColorToByte(sample->mColorAlpha.z);
                uint8_t a = ColorToByte(sample->mColorAlpha.w);
                uint32_t color = ((((static_cast<uint32_t>(a) << 8 | r) << 8) | g) << 8) | b;

                WriteVertex(pPos, pNrm, pCol, pTex, stride, xf, t, color, uv0);
                WriteVertex(pPos, pNrm, pCol, pTex, stride, xf, t, color, uv1);
                WriteVertex(pPos, pNrm, pCol, pTex, stride, xf, t, color, uv2);
                WriteVertex(pPos, pNrm, pCol, pTex, stride, xf, t, color, uv3);
                ++sample;
            }
        }

        stream->ReleaseAndDrawBuffer();
        remaining -= n;
    }
}
}}  // namespace EA::Swarm

// Stream_Quad_* local: copy a cTransform field by field (retail inlines this; cTransform's copy constructor
// above reaches the outlined cSPMatrix3::operator=).
struct XfCopy {
    unsigned short mFlags;
    unsigned short mModificationCount;
    Vec3f mTranslation;
    float mScale;
    Mat33f mRotation;
};

static __forceinline void CopyXf(XfCopy& d, const EA::Swarm::cTransform& s)
{
    d.mFlags = s.mFlags;
    d.mModificationCount = s.mModificationCount;
    d.mTranslation.x = s.mTranslation.x;
    d.mTranslation.y = s.mTranslation.y;
    d.mTranslation.z = s.mTranslation.z;
    d.mScale = s.mScale;
    Vec3f r0;
    r0.x = s.mRotation.xAxis.x; r0.y = s.mRotation.xAxis.y; r0.z = s.mRotation.xAxis.z;
    Vec3f r1;
    r1.x = s.mRotation.yAxis.x; r1.y = s.mRotation.yAxis.y; r1.z = s.mRotation.yAxis.z;
    d.mRotation.xAxis = r0;
    d.mRotation.yAxis = r1;
    Vec3f r2;
    r2.x = s.mRotation.zAxis.x; r2.y = s.mRotation.zAxis.y; r2.z = s.mRotation.zAxis.z;
    d.mRotation.zAxis = r2;
}

static __forceinline void AdvanceVertex(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pCol, uint8_t*& pTex, int stride)
{
    pPos += stride;
    pNrm += stride;
    pCol += stride;
    pTex += stride;
}

static __forceinline void WriteVertex2(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pCol, uint8_t*& pTex,
                                       const int& stride, const OutRow& pos, const OutRow& nrm,
                                       uint32_t color, uint32_t uv)
{
    *static_cast<Vec3f*>(static_cast<void*>(pPos)) = pos.v;
    *static_cast<uint32_t*>(static_cast<void*>(pPos + 12)) = *reinterpret_cast<const uint32_t*>(&pos.w);

    *static_cast<Vec3f*>(static_cast<void*>(pNrm)) = nrm.v;
    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 12)) = *reinterpret_cast<const uint32_t*>(&nrm.w);

    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;

    *static_cast<uint32_t*>(static_cast<void*>(pTex)) = uv;

    AdvanceVertex(pPos, pNrm, pCol, pTex, stride);
}

static __forceinline void WriteVertex2Px(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pCol, uint8_t*& pTex,
                                         const int& stride, uint32_t px, const OutRow& pos, const OutRow& nrm,
                                         uint32_t color, uint32_t uv)
{
    *static_cast<uint32_t*>(static_cast<void*>(pPos)) = px;
    *static_cast<uint32_t*>(static_cast<void*>(pPos + 4)) = *reinterpret_cast<const uint32_t*>(&pos.v.y);
    *static_cast<uint32_t*>(static_cast<void*>(pPos + 8)) = *reinterpret_cast<const uint32_t*>(&pos.v.z);
    *static_cast<uint32_t*>(static_cast<void*>(pPos + 12)) = *reinterpret_cast<const uint32_t*>(&pos.w);

    *static_cast<Vec3f*>(static_cast<void*>(pNrm)) = nrm.v;
    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 12)) = *reinterpret_cast<const uint32_t*>(&nrm.w);

    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;

    *static_cast<uint32_t*>(static_cast<void*>(pTex)) = uv;

    AdvanceVertex(pPos, pNrm, pCol, pTex, stride);
}

// @ 0x00a8b420
namespace EA { namespace Swarm {
void Stream_Quad_V4F_N4F_C4B_T4B(cDistributeEffect* effect, cITextureParticleRenderer* stream, uint8_t* offsets)
{
    int remaining = static_cast<int>(effect->mRenderSamples.size());
    int sampleIndex = 0;
    float inv = 1.0f / static_cast<float>(effect->mTargetSampleCount);

    if (remaining > 0) {
        do {
            uint8_t* buffer;
            int stride;
            int n = stream->GetBuffer(remaining, &buffer, &stride);

            uint8_t* pPos = buffer + offsets[0];
            uint8_t* pNrm = buffer + offsets[1];
            uint8_t* pCol = buffer + offsets[2];
            uint8_t* pTex = buffer + offsets[3];

            if (n > 0) {
                for (int k = 0; k < n; ++k) {
                    cDistributeSample* sample = &effect->mRenderSamples.mpBegin[sampleIndex];
                    XfCopy xfRaw;
                    CopyXf(xfRaw, sample->mTransform);
                    cTransform& xf = reinterpret_cast<cTransform&>(xfRaw);
                    xf.PostTransformBy(effect->mRigidTransform);

                    int32_t num = sample->mNumber;
                    int32_t frame = num * 0x41c64e6d + 0x3039;
                    int32_t f16 = frame >> 16;
                    uint32_t corner = static_cast<uint32_t>((f16 >> 8) & 0xff) | (static_cast<uint32_t>(f16) << 24);

                    Vec4f c = sample->mColorAlpha;
                    uint32_t px = *reinterpret_cast<const volatile uint32_t*>(&xf.mTranslation.x);
                    OutRow posRow;
                    posRow.v = xf.mTranslation;
                    posRow.w = (static_cast<float>(num) + 0.5f) * inv;
                    OutRow nrmRow;
                    nrmRow.v = xf.mRotation.zAxis;
                    nrmRow.w = xf.mScale;
                    ++sampleIndex;

                    uint8_t r = SseSaturate255ToByte(c.x);
                    uint8_t g = SseSaturate255ToByte(c.y);
                    uint8_t b = SseSaturate255ToByte(c.z);
                    uint8_t a = SseSaturate255ToByte(c.w);
                    uint32_t color = ((((static_cast<uint32_t>(a) << 8 | r) << 8) | g) << 8) | b;

                    WriteVertex2Px(pPos, pNrm, pCol, pTex, stride, px, posRow, nrmRow, color, corner);
                    *static_cast<Vec3f*>(static_cast<void*>(pPos)) = posRow.v;
                    *static_cast<uint32_t*>(static_cast<void*>(pPos + 12)) = *reinterpret_cast<const uint32_t*>(&posRow.w);
                    *static_cast<Vec3f*>(static_cast<void*>(pNrm)) = nrmRow.v;
                    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 12)) = *reinterpret_cast<const uint32_t*>(&nrmRow.w);
                    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;
                    *static_cast<uint32_t*>(static_cast<void*>(pTex)) = corner | 0xff0000;
                    if (reinterpret_cast<uintptr_t>(pPos) & 0x100) {
                        pPos += stride;
                        pNrm += stride;
                    } else if (reinterpret_cast<uintptr_t>(pPos) & 0x200) {
                        pPos += stride;
                        pNrm += stride;
                    } else {
                        pPos += stride;
                        pNrm += stride;
                    }
                    pCol += stride;
                    pTex += stride;
                    *static_cast<Vec3f*>(static_cast<void*>(pPos)) = posRow.v;
                    *static_cast<uint32_t*>(static_cast<void*>(pPos + 12)) = *reinterpret_cast<const uint32_t*>(&posRow.w);
                    *static_cast<Vec3f*>(static_cast<void*>(pNrm)) = nrmRow.v;
                    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 12)) = *reinterpret_cast<const uint32_t*>(&nrmRow.w);
                    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;
                    *static_cast<uint32_t*>(static_cast<void*>(pTex)) = corner | 0xffff00;
                    if (reinterpret_cast<uintptr_t>(pNrm) & 0x100)
                        AdvanceVertex(pPos, pNrm, pCol, pTex, stride);
                    else
                        AdvanceVertex(pPos, pNrm, pCol, pTex, stride);
                    WriteVertex2(pPos, pNrm, pCol, pTex, stride, posRow, nrmRow, color, corner | 0xff00);
                }
            }

            stream->ReleaseAndDrawBuffer();
            remaining -= n;
        } while (remaining > 0);
    }
}
}}  // namespace EA::Swarm

// @ 0x00a8bf60
namespace EA { namespace Swarm {
void cSurfaceRecVector::reserve(unsigned n)
{
    if (size() < n) {
        cSurfaceRec* pNew = 0;
        if (n)
            pNew = static_cast<cSurfaceRec*>(EAAllocate(n * sizeof(cSurfaceRec), kEASTLTag, 0, 0, kEASTLFile, 0xd1));
        UninitCopySurfaceRecs(mpBegin, mpEnd, pNew);
        FreeBlock(mpBegin);
        unsigned nOld = size();
        mpBegin = pNew;
        mpEnd = pNew + nOld;
        mpCapacity = pNew + n;
    }
}
}}  // namespace EA::Swarm

// @ 0x00a8c070
namespace EA { namespace Swarm {
cSurfaceRec* UninitCopyVertex(cSurfaceRec* first, cSurfaceRec* last, cSurfaceRec* dst)
{
    if (first == last)
        return dst;
    do {
        cSurfaceObject* nv = first->mpSurface;
        cSurfaceObject* ov = dst->mpSurface;
        if (nv != ov) {
            if (nv)
                nv->AddRef();
            dst->mpSurface = nv;
            if (ov)
                ov->Release();
        }
        dst->mSurfaceInfo = first->mSurfaceInfo;
        dst->mNumStateBytes = first->mNumStateBytes;
        dst->mStateDataOffset = first->mStateDataOffset;
        dst->mNumParticleBytes = first->mNumParticleBytes;
        dst->mParticleDataOffset = first->mParticleDataOffset;
        ++first;
        ++dst;
    } while (first != last);
    return dst;
}
}}  // namespace EA::Swarm

// @ 0x00a8c440
namespace EA { namespace Swarm {
void cSurfaceRecVector::Destroy()
{
    cSurfaceRec* p = mpBegin;
    cSurfaceRec* end = mpEnd;
    if (p < end) {
        do {
            cSurfaceObject* obj = p->mpSurface;
            if (obj)
                obj->AddRef();
            ++p;
        } while (p < end);
    }
    FreeBlock(mpBegin);
}
}}  // namespace EA::Swarm

// @ 0x00a8c480
namespace EA { namespace Swarm {
void cDistributeSampleVector::CopyInit(const cDistributeSampleVector& src)
{
    VectorDoAllocate(this, src.size(), &src.mAllocatorSlot);
    UninitCopySamplesToOut(&mpEnd, src.mpBegin, src.mpEnd, mpBegin, &src.mAllocatorSlot);
}
}}  // namespace EA::Swarm

// 0x00a8c4e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00a8c4e0/s00a8c4e0.cpp
namespace EA { namespace Swarm {
cIComponent** cComponentVector::erase(cIComponent** first, cIComponent** last)
{
    cIComponent** p = MoveComponents(last, mpEnd, first);
    cIComponent** end = mpEnd;
    while (p < end) {
        if (*p)
            (*p)->Release();
        ++p;
    }
    mpEnd -= last - first;
    return first;
}
}}  // namespace EA::Swarm

// @ 0x00a8c540
namespace EA { namespace Swarm {
struct FloatCopy6_00a8c540 {
    float f[6];
    FloatCopy6_00a8c540(const FloatCopy6_00a8c540& o)
    {
        f[0] = o.f[0];
        f[1] = o.f[1];
        f[2] = o.f[2];
        f[3] = o.f[3];
        f[4] = o.f[4];
        f[5] = o.f[5];
    }
};

void cSurfaceRecVector::insert(cSurfaceRec* position, const cSurfaceRec& value)
{
    if (mpEnd != mpCapacity) {
        const cSurfaceRec* src = &value;
        if (src >= position && src < mpEnd)
            ++src;
        ::new (mpEnd) FloatCopy6_00a8c540(*reinterpret_cast<const FloatCopy6_00a8c540*>(mpEnd - 1));
        CopyBackSurfaceRecs(position, mpEnd - 1, mpEnd);
        *position = *src;
        ++mpEnd;
    } else {
        unsigned nPrev = size();
        unsigned nNew = (nPrev > 0) ? (2 * nPrev) : 1;
        cSurfaceRec* pNew = nNew ? static_cast<cSurfaceRec*>(EAAllocate(nNew * sizeof(cSurfaceRec), kEASTLTag, 0, 0, kEASTLFile, 0xd1)) : 0;
        cSurfaceRec* pNewEnd = UninitCopySurfaceRecs(mpBegin, position, pNew);
        ::new (pNewEnd) FloatCopy6_00a8c540(*reinterpret_cast<const FloatCopy6_00a8c540*>(&value));
        ++pNewEnd;
        pNewEnd = UninitCopySurfaceRecs(position, mpEnd, pNewEnd);
        FreeBlock(mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + nNew;
    }
}
}}  // namespace EA::Swarm

// @ 0x00a8c690
namespace EA { namespace Swarm {
void cComponentVector::insert(cIComponent** position, unsigned n, cIComponent* const& value)
{
    unsigned nCapacity = static_cast<unsigned>(mpCapacity - mpEnd);
    if (n > nCapacity) {
        unsigned nPrev = static_cast<unsigned>(mpEnd - mpBegin);
        unsigned nGrow = (nPrev > 0) ? nPrev * 2 : 1;
        unsigned nNew = (nPrev + n > nGrow) ? (nPrev + n) : nGrow;
        cIComponent** pNew = nNew ? static_cast<cIComponent**>(EAAllocate(nNew * sizeof(cIComponent*), kEASTLTag, 0, 0, kEASTLFile, 0xd1)) : 0;
        unsigned nPre = static_cast<unsigned>(position - mpBegin);
        unsigned nPost = static_cast<unsigned>(mpEnd - position);
        cIComponent** p = static_cast<cIComponent**>(MemMove(pNew, mpBegin, nPre * sizeof(cIComponent*))) + nPre;
        CopySamplesWithAddRef(p, n, &value);
        cIComponent** pEnd = p + n;
        MemMove(pEnd, position, nPost * sizeof(cIComponent*));
        FreeBlock(mpBegin);
        mpBegin = pNew;
        mpEnd = pEnd + nPost;
        mpCapacity = pNew + nNew;
        return;
    }

    if (n == 0)
        return;

    cIComponent* obj = value;
    if (obj)
        obj->AddRef();

    unsigned nExtra = static_cast<unsigned>(mpEnd - position);
    if (n < nExtra) {
        cIComponent** newEnd = mpEnd + n;
        UninitMoveComponents(&newEnd, mpEnd - n, mpEnd, mpEnd);
        mpEnd += n;
        MoveBackComponents(position, mpEnd - n, newEnd);
        CopyAssignComponents(position, position + n, &value);
    } else {
        CopySamplesWithAddRef(mpEnd, n - nExtra, &value);
        mpEnd += n - nExtra;
        UninitMoveComponents(&mpEnd, position, mpEnd - (n - nExtra), mpEnd);
        mpEnd += nExtra;
        CopyAssignComponents(position, mpEnd - nExtra, &value);
    }

    if (obj)
        obj->Release();
}
}}  // namespace EA::Swarm

// @ 0x00a8cb00
cDistributeEffect::~cDistributeEffect()
{
    _ReadWriteBarrier();
    FreeBlock(mExtraBlock);

    if (mPinMap)
        mPinMap->Release();
    if (mColorMap)
        mColorMap->Release();
    if (mEmitMap)
        mEmitMap->Release();

    FreeBlock(mSurfaceSampleData.mpBegin);
    FreeBlock(mSurfaceStateData.mpBegin);

    mSurfaceRecs.Destroy();
    mEffects.Destroy();

    FreeBlock(mSamples.mpBegin);
    FreeBlock(mRenderSamples.mpBegin);
}

// @ 0x00a8d450
void cDistributeEffect::CreateSamples2D(int count, int first, int last)
{
    cTransform tf(mSourceTransform);
    if (mSubdivOwner)
        tf = *mSubdivOwner->mpTransform;

    cTransform sampleTransform;
    sampleTransform.SetRotation(tf.mRotation);
    sampleTransform.SetScale(mSizeScale);

    cHalton2D gen;
    gen.Seed(mDesc->mSeed + first);
    bool bReseed = ((mDesc->mFlags >> 13) & 1) != 0;
    for (int i = first; i < last; ++i) {
        gen.Next();
        if (bReseed && static_cast<uint8_t>(gen.mIndex) == 0)
            gen.Seed(mDesc->mSeed + i + 1);

        Vec2f p = gen.mValue;
        switch (mDesc->mSourceType) {
        case 0:
            p = MakeVec2(gen.mValue.x * 2.0f - kVector2One.x, gen.mValue.y * 2.0f - kVector2One.y);
            break;
        case 1:
            p = EA::Swarm::SquareToCircle(gen.mValue);
            break;
        case 2: {
            float ring[2];
            EA::Swarm::SquareToRing(ring, gen.mValue.x, gen.mValue.y, mDesc->mRingInnerRadius);
            p = MakeVec2(ring[0], ring[1]);
            break;
        }
        }

        Vec3f pos = MakeVec3(mSubdivScale.x * p.x + mSubdivOffset.x,
                             mSubdivScale.y * p.y + mSubdivOffset.y,
                             mSubdivScale.z * 0.0f + mSubdivOffset.z);

        if (mFlags & 0x10) {
            float z = pos.x;
            float angle = pos.y * 3.14159265f;
            float radius = sqrtf(1.0f - z * z);
            float s, c;
            FastSinCos(angle, s, c);
            pos = MakeVec3(c * radius, s * radius, z);
        } else if (mFlags & 0x20) {
            float out[3];
            float in[3] = { pos.x, pos.y, pos.z };
            EA::Swarm::CubeToSphereSurface(out, in);
            pos = MakeVec3(out[0], out[1], out[2]);
        }

        if (tf.mFlags & cTransform::kHasRotation)
            pos = RotateByMatrix(pos, tf.mRotation);
        pos.x = tf.mTranslation.x + tf.mScale * pos.x;
        pos.y = tf.mTranslation.y + pos.y * tf.mScale;
        pos.z = tf.mTranslation.z + pos.z * tf.mScale;

        AddSample(sampleTransform, pos, i, count);
    }
}

static inline void FastSinCos2(float a, float& s, float& c)
{
    float t = a * gSinCosInvStep + 12582912.0f;
    union { float f; int i; } bits;
    bits.f = t;
    int i = (bits.i & 0xf) * 2;
    float s0 = gSinCosTable[i];
    float c0 = 0.0f;
    float r = a - static_cast<float>(bits.i - 0x4b400000) * gSinCosStep;
    c0 = gSinCosTable[i + 1];
    c = c0 - (c0 * r * 0.5f + s0) * r;
    s = (c0 - s0 * r * 0.5f) * r + s0;
}

static __forceinline Vec3f RotateByMatrix2(const Vec3f& v, const Mat33f& m)
{
    return MakeVec3((m.zAxis.x * v.z + m.xAxis.x * v.x) + m.yAxis.x * v.y,
                    (m.zAxis.y * v.z + m.xAxis.y * v.x) + m.yAxis.y * v.y,
                    (m.zAxis.z * v.z + m.yAxis.z * v.y) + m.xAxis.z * v.x);
}

static __forceinline void PushBackSimple(cDistributeEffect* eff, const cDistributeSample& value)
{
    cDistributeSample* pEnd = eff->mSamples.mpEnd;
    cDistributeSampleVector& vec = eff->mSamples;
    if (pEnd < vec.mpCapacity) {
        vec.mpEnd = pEnd + 1;
        if (pEnd)
            ::new (pEnd) cDistributeSample(value);
    } else {
        vec.DoInsertValue(pEnd, value);
    }
}

static __forceinline bool IsTransformId(float descScale, const cTransform& descTransform)
{
    if (descScale != 1.0f)
        return false;
    if (descTransform.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation))
        return false;
    return true;
}

static __forceinline void FinishClusteredSample(cDistributeEffect* eff, const cTransform& sampleTransform,
                                                float descScale, const cTransform& descTransform, int i)
{
    if (!IsTransformId(descScale, descTransform)) {
        cTransform t(sampleTransform);
        t.PreTransformBy(descTransform);
        EA::Swarm::cSampleBuf sb;
        eff->mSamples.push_back(*sb.Init(t, i));
    } else {
        EA::Swarm::cSampleBuf sb;
        PushBackSimple(eff, *sb.Init(sampleTransform, i));
    }
}

// @ 0x00a8dea0
void cDistributeEffect::CreateClusteredSamples2D(int count, int first, int last)
{
    cTransform tf(mSourceTransform);
    if (mSubdivOwner)
        tf = *mSubdivOwner->mpTransform;

    cTransform sampleTransform;
    sampleTransform.SetRotation(tf.mRotation);
    sampleTransform.SetScale(mSizeScale);

    const cDistributeDescription* __restrict desc0 = mDesc;
    int n = desc0->mNumClusters;
    int seedIndex = desc0->mSeed + first;
    cHalton2D cellGen(0);
    cHalton2D subGen(0);
    int base = desc0->mClusterStart;
    int cell = seedIndex / n;
    cellGen.Seed(base + seedIndex % n);
    unsigned step = 0x50000000 / n;
    unsigned phase = (seedIndex - cell * n) * step;
    unsigned subIdx = (phase >> 24) + cell * 5;
    phase &= 0xfffffff;
    subGen.Seed(subIdx);
    bool bReseed = ((mDesc->mFlags >> 13) & 1) != 0;
    float invN = 1.0f / static_cast<float>(n);

    for (int i = first; i < last; ++i) {
        cellGen.Next();
        if (bReseed && static_cast<uint8_t>(cellGen.mIndex) == 0) {
            cellGen.Seed((mDesc->mSeed + i + 1) % n + base);
        } else if (cellGen.mIndex == base + n) {
            cellGen.Seed(base);
            if (phase != 0) {
                subGen.Next();
                phase = 0;
            }
        }
        phase += step;
        float dy = 0.0f;
        float dx = 0.0f;
        dx = subGen.mValue.x - 0.5f;
        dy = subGen.mValue.y - 0.5f;
        while (phase & 0xf0000000) {
            subGen.Next();
            phase -= 0x10000000;
        }

        float t = static_cast<float>(static_cast<unsigned>(cellGen.mIndex - base)) * invN;
        float radius = SampleCurve1P(mDesc->mClusterSizeCurve, t) * 0.5f;
        if (((dx * dx)) + ((dy * dy)) > ((radius * radius)))
            continue;

        cDistributeDescription* __restrict desc = mDesc;
        float cx = cellGen.mValue.x;
        float tx = dx * desc->mClusterScale;
        float dyScaled = dy * desc->mClusterScale;
        Vec2Sret p(tx + cx, 0.0f);
        float py = cellGen.mValue.y + dyScaled;
        p.y = py;
        switch (desc->mSourceType) {
        case 0:
            static_cast<Vec2f&>(p) = MakeVec2(p.x * 2.0f - kVector2One.x, py * 2.0f - kVector2One.y);
            break;
        case 1:
            p = EA::Swarm::SquareToCircleRet(Vec2Sret(p.x, py));
            break;
        case 2:
            p = EA::Swarm::SquareToRingRet(Vec2Sret(p.x, py), desc->mRingInnerRadius);
            break;
        }

        Vec3f pos = MakeVec3(p.x * mSubdivScale.x,
                             mSubdivScale.y * p.y,
                             mSubdivScale.z * 0.0f);
        pos.x += mSubdivOffset.x;
        pos.y += mSubdivOffset.y;
        pos.z += mSubdivOffset.z;

        uint32_t flags = mFlags;
        if (static_cast<unsigned char>((flags >> 4) & 1)) {
            float z = pos.x;
            float angle = pos.y * 3.14159265f;
            float r = sqrtf(1.0f - z * z);
            float s, c;
            FastSinCos2(angle, s, c);
            pos = MakeVec3(c * r, s * r, z);
        } else if (static_cast<unsigned char>((flags >> 5) & 1)) {
            pos = EA::Swarm::CubeToSphereSurfaceRet(pos);
        }

        if (tf.mFlags & cTransform::kHasRotation)
            pos = RotateByMatrix2(pos, tf.mRotation);
        pos.y *= tf.mScale;
        pos.x *= tf.mScale;
        pos.z *= tf.mScale;
        pos.y += tf.mTranslation.y;
        pos.x += tf.mTranslation.x;
        pos.z += tf.mTranslation.z;
        if (mEmitMap && ProjectSample(&pos, i, count))
            continue;
        if (mPinMap)
            MapSample(&pos);
        sampleTransform.SetTranslation(pos);
        cDistributeDescription* __restrict desc2 = mDesc;
        FinishClusteredSample(this, sampleTransform, desc2->mTransform.mScale, desc2->mTransform, i);
    }
}

#define ADD_SAMPLE_R(sampleTransform, pos, index, count) do { \
    if (mEmitMap && ProjectSample(&(pos), (index), (count))) \
        break; \
    if (mPinMap) \
        MapSample(&(pos)); \
    (sampleTransform).SetTranslation((pos)); \
    const cDistributeDescription* __restrict desc = mDesc; \
    float descScale = desc->mTransform.mScale; \
    const cTransform& descTransform = desc->mTransform; \
    bool identity = descScale == 1.0f && \
        !(descTransform.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation)); \
    if (!identity) { \
        cTransform t(sampleTransform); \
        t.PreTransformBy(descTransform); \
        cSampleBuf sample; \
        PushSampleCall(mSamples, *sample.Init(t, (index)), true); \
    } else { \
        cSampleBuf sample; \
        PushSampleSimple(this, *sample.Init((sampleTransform), (index))); \
    } \
} while (0)

#define ADD_SAMPLE_R3(sampleTransform, pos, index, count) \
    if (!(mEmitMap && ProjectSample(&(pos), (index), (count)))) { \
        if (mPinMap) \
            MapSample(&(pos)); \
        (sampleTransform).SetTranslation((pos)); \
        const cDistributeDescription* __restrict desc = mDesc; \
        float descScale = desc->mTransform.mScale; \
        const cTransform& descTransform = desc->mTransform; \
        bool identity = descScale == 1.0f && \
            !(descTransform.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation)); \
        if (!identity) { \
            cTransform t(sampleTransform); \
            t.PreTransformBy(descTransform); \
            cSampleBuf sample; \
            PushSampleCall(mSamples, *sample.Init(t, (index)), true); \
        } else { \
            cSampleBuf sample; \
            PushSampleSimple(this, *sample.Init((sampleTransform), (index))); \
        } \
    }

// @ 0x00a8e7c0
struct Vec3Wrap_r {
    float x, y, z;
    __forceinline Vec3Wrap_r(float c, float b, float a) : z(c), y(b), x(a) {}
};
struct Vec2WrapVal_r {
    float zterm;
    float xyterm;
};
struct Wrap8_r {
    float x;
    int pad;
    __forceinline Wrap8_r(const float& f) : x(f), pad(0) {}
};

#pragma warning(push)
#pragma warning(disable : 4701)
// @ 0x00a8e7c0
void cDistributeEffect::CreateRandomSamples(int count, int first, int last)
{
    cTransform tf(mSourceTransform);
    if (mSubdivOwner)
        tf = *mSubdivOwner->mpTransform;
    Vec3f pos;
    if (0) {
        float t0 = tf.mRotation.xAxis.x;
        t0 = tf.mRotation.xAxis.y;
        t0 = tf.mRotation.xAxis.z;
        t0 = pos.x;
        (void)t0;
    }
    tf.mScale = mDesc->mScale * tf.mScale;
    tf.mFlags |= cTransform::kHasScale;

    cTransform sampleTransform;
    sampleTransform.SetRotation(tf.mRotation);
    sampleTransform.SetScale(mSizeScale);
    const cDistributeDescription* __restrict dFlags = mDesc;

    bool bReseed = ((dFlags->mFlags >> 13) & 1) != 0;
    uint8_t sourceType = dFlags->mSourceType;
    if (sourceType == 3) {
        cHalton2D gen(0);
        gen.Seed(mDesc->mSeed + first);
        int i = first;
        if (i < last) {
            unsigned short rot = tf.mFlags & cTransform::kHasRotation;
            do {
                gen.Next();
                if (bReseed && static_cast<uint8_t>(gen.mIndex) == 0)
                    gen.Seed(mDesc->mSeed + i + 1);
                Vec2f q = gen.mValue * 2.0f - kVector2One;
                Vec2f p = MakeVec2(((mSubdivScale.x * q.x)), ((q.y * mSubdivScale.y)));
                Vec2f* pp = &p;
                pp->x = (((mSubdivOffset.x + pp->x)));
                float z = pp->x;
                float angle = (pp->y + mSubdivOffset.y) * 3.14159265f;
                float radius = sqrtf(1.0f - z * z);
                float s, c;
                FastSinCosR(angle, s, c);
                pos = MakeVec3(c * radius, s * radius, z);
                if (rot) {
                    Vec3f tmp;
                    Vec2WrapVal_r zvx;
                    zvx.zterm = z;
                    float rx_sum = (c * radius) * tf.mRotation.xAxis.x + (s * radius) * tf.mRotation.yAxis.x;
                    zvx.xyterm = rx_sum;
                    zvx.zterm = zvx.zterm * tf.mRotation.zAxis.x;
                    tmp.x = zvx.xyterm + zvx.zterm;
                    Vec2WrapVal_r zvy, zvz;
                    zvy.zterm = z;
                    zvz.zterm = z;
                    float ry_sum = (c * radius) * tf.mRotation.xAxis.y + (s * radius) * tf.mRotation.yAxis.y;
                    float rz_sum = (c * radius) * tf.mRotation.xAxis.z + (s * radius) * tf.mRotation.yAxis.z;
                    zvy.xyterm = ry_sum;
                    zvz.xyterm = rz_sum;
                    zvy.zterm = zvy.zterm * tf.mRotation.zAxis.y;
                    zvz.zterm = zvz.zterm * tf.mRotation.zAxis.z;
                    tmp.y = zvy.xyterm + zvy.zterm;
                    tmp.z = zvz.xyterm + zvz.zterm;
                    pos = tmp;
                }
                Vec3Wrap_r sv(pos.z * tf.mScale + tf.mTranslation.z, pos.y * tf.mScale + tf.mTranslation.y, tf.mScale * pos.x);
                Wrap8_r tx(tf.mTranslation.x);
                pos.x = tx.x + sv.x;
                pos.y = sv.y;
                pos.z = sv.z;
                ADD_SAMPLE_R(sampleTransform, pos, i, count);
            } while (++i < last);
        }
    } else if (sourceType == 6) {
        cHalton2D gen(0);
        gen.Seed(mDesc->mSeed + first);
        int i = first;
        if (i < last) {
            unsigned short rot = tf.mFlags & cTransform::kHasRotation;
            do {
                gen.Next();
                if (bReseed && (gen.mIndex & 0xff) == 0)
                    gen.Seed(mDesc->mSeed + i + 1);
                Vec2f q = gen.mValue * 2.0f - kVector2One;
                Vec2f p = MakeVec2(mSubdivScale.x * q.x, q.y * mSubdivScale.y);
                Vec2f* pp = &p;
                pp->x = mSubdivOffset.x + pp->x;
                float z = pp->x;
                float angle = (pp->y + mSubdivOffset.y) * 3.14159265f;
                float radius = sqrtf(1.0f - z * z);
                float s, c;
                FastSinCosR(angle, s, c);
                pos = MakeVec3(c * radius, s * radius, z);
                if (rot) {
                    Vec3f tmp;
                    Vec2WrapVal_r zvx;
                    zvx.zterm = z;
                    float rx_sum = (c * radius) * tf.mRotation.xAxis.x + (s * radius) * tf.mRotation.yAxis.x;
                    zvx.xyterm = rx_sum;
                    zvx.zterm = zvx.zterm * tf.mRotation.zAxis.x;
                    tmp.x = zvx.xyterm + zvx.zterm;
                    Vec2WrapVal_r zvy, zvz;
                    zvy.zterm = z;
                    zvz.zterm = z;
                    float ry_sum = (c * radius) * tf.mRotation.xAxis.y + (s * radius) * tf.mRotation.yAxis.y;
                    float rz_sum = (c * radius) * tf.mRotation.xAxis.z + (s * radius) * tf.mRotation.yAxis.z;
                    zvy.xyterm = ry_sum;
                    zvz.xyterm = rz_sum;
                    zvy.zterm = zvy.zterm * tf.mRotation.zAxis.y;
                    zvz.zterm = zvz.zterm * tf.mRotation.zAxis.z;
                    tmp.y = zvy.xyterm + zvy.zterm;
                    tmp.z = zvz.xyterm + zvz.zterm;
                    pos = tmp;
                }
                Vec3Wrap_r sv(pos.z * tf.mScale + tf.mTranslation.z, pos.y * tf.mScale + tf.mTranslation.y, tf.mScale * pos.x);
                Wrap8_r tx(tf.mTranslation.x);
                pos.x = tx.x + sv.x;
                pos.y = sv.y;
                pos.z = sv.z;
                ADD_SAMPLE_R(sampleTransform, pos, i, count);
            } while (++i < last);
        }
    } else {
        cHalton3D gen(0);
        gen.Seed(mDesc->mSeed + first);
        int i = first;
        if (i < last) {
            unsigned short rot = tf.mFlags & cTransform::kHasRotation;
            do {
                gen.Next();
                if (bReseed && (gen.mIndex & 0xff) == 0)
                    gen.Seed(mDesc->mSeed + i + 1);
                switch (mDesc->mSourceType) {
                case 4:
                    pos = gen.mValue * 2.0f - kVector3One;
                    break;
                case 5:
                    pos = CubeToSphere_00a7c860(gen.mValue);
                    break;
                }
                pos = MakeVec3(mSubdivScale.x * pos.x, (pos.y * mSubdivScale.y), ((pos.z * mSubdivScale.z)));
                pos.x += mSubdivOffset.x;
                pos.y += mSubdivOffset.y;
                pos.z += mSubdivOffset.z;
                if (rot) {
                    pos = MakeVec3(
                        pos.x * tf.mRotation.xAxis.x + pos.y * tf.mRotation.yAxis.x + pos.z * tf.mRotation.zAxis.x,
                        pos.x * tf.mRotation.xAxis.y + pos.y * tf.mRotation.yAxis.y + pos.z * tf.mRotation.zAxis.y,
                        pos.x * tf.mRotation.xAxis.z + pos.y * tf.mRotation.yAxis.z + pos.z * tf.mRotation.zAxis.z);
                }
                Vec3Wrap_r sv(pos.z * tf.mScale + tf.mTranslation.z, pos.y * tf.mScale + tf.mTranslation.y, tf.mScale * pos.x);
                Wrap8_r tx(tf.mTranslation.x);
                pos.x = tx.x + sv.x;
                pos.y = sv.y;
                pos.z = sv.z;
                ADD_SAMPLE_R3(sampleTransform, pos, i, count);
            } while (++i < last);
        }
    }
}
#pragma warning(pop)

// @ 0x00a8f6a0
void cDistributeEffect::CreateClusteredMatchingSamples2D(cSubdivBoundsVector* outBounds)
{
    cDistributeDescription* desc = mDesc;
    int count = mTargetSampleCount;
    float inv = 1.0f / static_cast<float>(count);

    cTransform tf(mSourceTransform);
    if (mSubdivOwner)
        tf = *mSubdivOwner->mpTransform;

    tf.mScale = desc->mScale * tf.mScale;
    tf.mFlags |= cTransform::kHasScale;
    tf.mModificationCount += 1;

    cTransform sampleTransform;
    sampleTransform.SetRotation(tf.mRotation);
    sampleTransform.SetScale(mSizeScale);

    float step = inv * 2.0f;
    if ((desc->mFlags >> 9) & 1) {
        sampleTransform.mFlags |= cTransform::kHasScale;
        sampleTransform.mModificationCount += 1;
        sampleTransform.mScale = (mSubdivScale.z * inv) * sampleTransform.mScale;
    }

    int format = desc->mSourceType;
    float halfExtent = static_cast<float>(count - 1) * 0.5f;
    int sampleIndex = 0;
    (void)outBounds;

    switch (format) {
    case 0: {
        EA::Swarm::ReserveSamples(count * count);
        EA::Swarm::ReserveSubdivBounds(count * count);
        for (int i = 0; i < count; ++i) {
            float fi = (static_cast<float>(i) - halfExtent) * step;
            for (int j = 0; j < count; ++j) {
                float fj = (static_cast<float>(j) - halfExtent) * step;
                Vec3f pos = MakeVec3(fi * mSubdivScale.x + mSubdivOffset.x,
                                     fj * mSubdivScale.y + mSubdivOffset.y,
                                     mSubdivOffset.z);
                if (mFlags & 0x10) {
                    float s, c;
                    FastSinCos(pos.y * kPi, s, c);
                    float rad = sqrtf(1.0f - pos.x * pos.x);
                    pos = MakeVec3(c * rad, s * rad, pos.x);
                } else if (mFlags & 0x20) {
                    float in[3] = { pos.x, pos.y, pos.z };
                    float out[3];
                    EA::Swarm::CubeToSphereSurface(out, in);
                    pos = MakeVec3(out[0], out[1], out[2]);
                }
                if (tf.mFlags & cTransform::kHasRotation)
                    pos = RotateByMatrix(pos, tf.mRotation);
                pos.x = pos.x * tf.mScale + tf.mTranslation.x;
                pos.y = pos.y * tf.mScale + tf.mTranslation.y;
                pos.z = pos.z * tf.mScale + tf.mTranslation.z;
                AddSample(sampleTransform, pos, sampleIndex++, count * count);
            }
        }
        return;
    }
    case 3: {
        int n = count * count * 2;
        EA::Swarm::ReserveSamples(n);
        EA::Swarm::ReserveSubdivBounds(n);
        mFlags |= 0x10;
        for (int i = 0; i < count; ++i) {
            float fi = (static_cast<float>(i) - halfExtent) * step;
            for (int j = 0; j < count * 2; ++j) {
                float u = fi * mSubdivScale.x + mSubdivOffset.x;
                float v = (((static_cast<float>(j) - static_cast<float>(count * 2 - 1) * 0.5f) * step) * 0.5f)
                          * mSubdivScale.y + mSubdivOffset.y;
                float s, c;
                FastSinCos(v * kPi, s, c);
                float rad = sqrtf(1.0f - u * u);
                Vec3f pos = MakeVec3(c * rad, s * rad, u);
                if (tf.mFlags & cTransform::kHasRotation)
                    pos = RotateByMatrix(pos, tf.mRotation);
                pos.x = pos.x * tf.mScale + tf.mTranslation.x;
                pos.y = pos.y * tf.mScale + tf.mTranslation.y;
                pos.z = pos.z * tf.mScale + tf.mTranslation.z;
                AddSample(sampleTransform, pos, sampleIndex++, n);
            }
        }
        return;
    }
    case 4: {
        int n = count * count * count;
        EA::Swarm::ReserveSamples(n);
        EA::Swarm::ReserveSubdivBounds(n);
        for (int i = 0; i < count; ++i) {
            float fi = (static_cast<float>(i) - halfExtent) * step;
            for (int j = 0; j < count; ++j) {
                float fj = (static_cast<float>(j) - halfExtent) * step;
                for (int k = 0; k < count; ++k) {
                    float fk = (static_cast<float>(k) - halfExtent) * step;
                    Vec3f pos = MakeVec3(fi * mSubdivScale.x + mSubdivOffset.x,
                                         fj * mSubdivScale.y + mSubdivOffset.y,
                                         fk * mSubdivScale.z + mSubdivOffset.z);
                    if (tf.mFlags & cTransform::kHasRotation)
                        pos = RotateByMatrix(pos, tf.mRotation);
                    pos.x = pos.x * tf.mScale + tf.mTranslation.x;
                    pos.y = pos.y * tf.mScale + tf.mTranslation.y;
                    pos.z = pos.z * tf.mScale + tf.mTranslation.z;
                    AddSample(sampleTransform, pos, sampleIndex++, n);
                }
            }
        }
        return;
    }
    case 6: {
        int n = count * count * 6;
        EA::Swarm::ReserveSamples(n);
        EA::Swarm::ReserveSubdivBounds(n);
        mFlags |= 0x20;
        for (int i = 0; i < 6; ++i) {
            for (int j = 0; j < count; ++j) {
                float fj = (static_cast<float>(j) - halfExtent) * step;
                for (int k = 0; k < count; ++k) {
                    float fk = (static_cast<float>(k) - halfExtent) * step;
                    float in[3] = {
                        fj * mSubdivScale.x + mSubdivOffset.x,
                        fk * mSubdivScale.y + mSubdivOffset.y,
                        static_cast<float>(i)
                    };
                    float out[3];
                    EA::Swarm::CubeToSphereSurface(out, in);
                    Vec3f pos = MakeVec3(out[0], out[1], out[2]);
                    if (tf.mFlags & cTransform::kHasRotation)
                        pos = RotateByMatrix(pos, tf.mRotation);
                    pos.x = pos.x * tf.mScale + tf.mTranslation.x;
                    pos.y = pos.y * tf.mScale + tf.mTranslation.y;
                    pos.z = pos.z * tf.mScale + tf.mTranslation.z;
                    AddSample(sampleTransform, pos, sampleIndex++, n);
                }
            }
        }
        return;
    }
    default: {
        Vec3f pos = kVector3Zero;
        AddSample(sampleTransform, pos, 0, 1);
        return;
    }
    }
}

// @ 0x00a92450
bool cDistributeEffect::SetFloatParams(int param, const float* data, int count)
{
    if (param <= 0xe) {
        if (param != 0xe) {
            switch (param) {
            case 1: {
                if ((mFlags >> 0xd) & 1)
                    mSizeScale = data[0];
                break;
            }
            case 4: {
                mAlphaScale = data[0];
                break;
            }
            case 5: {
                mColorScale = MakeVec3(data[0], data[1], data[2]);
                break;
            }
            }
        } else {
            if (mSetID >= 0) {
                uint32_t flags = mDesc->mFlags;
                return mWorld->GetRenderer()->SetShaderParams((~static_cast<int>(flags >> 8)) & 1, mSetID, 0, count, data);
            }
        }
    } else {
        switch (param) {
        case 0x10: {
            cDistributeDescription* d = mDesc;
            if (!((d->mFlags >> 2) & 1))
                break;
            float v0 = d->mAltitudeRange[0];
            float v1 = d->mAltitudeRange[1];
            const float* p = data;
            int i = 0;
            if (count > 0) {
                do {
                    if (count == 2 || static_cast<int>(p[2]) == static_cast<int>(d->mOverrideSet)) {
                        v0 = p[0];
                        v1 = p[1];
                        break;
                    }
                    i += 3;
                    p += 3;
                } while (i < count);
            }
            if (mAltitudeRange.x != v0 || !(mAltitudeRange.y == v1)) {
                mAltitudeRange.x = v0;
                mAltitudeRange.y = v1;
                ClearSamples(0);
            }
            return true;
        }
        case 0x11: {
            mSubdivOffset = MakeVec3(data[0], data[1], data[2]);
            float s = mDesc->mScale;
            mSubdivScale = MakeVec3(s, s, s);
            Vec3f scaleMul = MakeVec3(data[3], data[4], data[5]);
            MulVec3(&mSubdivScale, &scaleMul);
            return true;
        }
        case 0x14: {
            if ((mFlags >> 0xd) & 1) {
                if (count == 1) {
                    mSizeScale = data[0];
                    return true;
                }
                mSizeScale = 1.0f;
                float want = static_cast<float>(mDesc->mOverrideSet);
                for (int i = 0; i < count; i += 2) {
                    if (data[i + 1] == want) {
                        mSizeScale = data[i];
                        break;
                    }
                }
                return true;
            }
            break;
        }
        case 0x101: {
            mLODAlphaScale.x = data[2];
            mLODAlphaScale.y = data[5];
            if (mDesc->mEffectType >= 1) {
                unsigned n = mEffects.size();
                for (unsigned i = 0; i < n; ++i)
                    mEffects[i]->SetFloatParams(param, data, count);
            }
            return true;
        }
        }
    }

    // default: propagate to children, then store in the child parameter block.
    unsigned n = mEffects.size();
    bool changed = false;
    for (unsigned i = 0; i < n; ++i) {
        bool r = mEffects[i]->SetFloatParams(param, data, count);
        changed = r || changed;
    }
    if (mChildParams == 0) {
        cEffectParams* p = static_cast<cEffectParams*>(EAAllocate(sizeof(cEffectParams), "Swarm", 0, 0, 0, 0));
        if (p)
            ::new (p) cEffectParams();
        mChildParams = p;
    }
    mChildParams->FloatStore(param, data, count);
    return changed;
}

// @ 0x00a92920
bool cDistributeEffect::SetIntParams(int param, const int* data, int count)
{
    switch (param) {
    case 0: {
        if (!((mDesc->mFlags >> 8) & 1))
            break;
        uint32_t v0 = ~0u, v1 = ~0u;
        int i = 0;
        if (count > 0) {
            do {
                if (count < 2 || data[i + 1] == static_cast<int>(mDesc->mOverrideSet)) {
                    v0 = static_cast<uint32_t>(data[i]);
                    v1 = 0;
                    break;
                }
                i += 2;
            } while (i < count);
        }
        if (mOverrideIDLo != v0 || mOverrideIDHi != v1) {
            uint32_t flags = mFlags;
            mOverrideIDLo = v0;
            mOverrideIDHi = v1;
            if ((flags & 1) && (((flags >> 0xd) & 1) || ((flags >> 0xc) & 1))) {
                ReleaseRenderSet();
                CreateRenderSet();
            }
        }
        return true;
    }
    case 1: {
        if (!((mDesc->mFlags >> 7) & 1))
            break;
        uint32_t v0 = ~0u, v1 = ~0u;
        int i = 0;
        if (count > 0) {
            do {
                if (count < 2 || data[i + 1] == static_cast<int>(mDesc->mOverrideSet)) {
                    v0 = static_cast<uint32_t>(data[i]);
                    v1 = 0;
                    break;
                }
                i += 2;
            } while (i < count);
        }
        if (mOverrideIDLo != v0 || mOverrideIDHi != v1) {
            uint32_t flags = mFlags;
            mOverrideIDLo = v0;
            mOverrideIDHi = v1;
            if ((flags & 1) && (((flags >> 0xd) & 1) || ((flags >> 0xc) & 1))) {
                ReleaseRenderSet();
                CreateRenderSet();
            }
        }
        return true;
    }
    case 4:
        mSeqID = data[0];
        mSeqCount = data[1];
        return true;
    case 5:
        if (data[0] & 7)
            ClearSamples(0);
        if (data[0] & 8)
            mFlags |= 0x400;
        return true;
    }

    unsigned n = mEffects.size();
    bool changed = false;
    for (unsigned i = 0; i < n; ++i) {
        bool r = mEffects[i]->SetIntParams(param, data, count);
        changed = r || changed;
    }
    if (mChildParams == 0) {
        cEffectParams* p = static_cast<cEffectParams*>(EAAllocate(sizeof(cEffectParams), "Swarm", 0, 0, 0, 0));
        if (p)
            ::new (p) cEffectParams();
        mChildParams = p;
    }
    mChildParams->IntStore(param, data, count);
    return changed;
}

// @ 0x00a92b80
bool cDistributeEffect::SetUnknownParam(int param, EA::COM::IUnknown32* data)
{
    switch (param) {
    case 3: {
        if (((mFlags >> 0xd) & 1) || ((mDesc->mFlags >> 0xe) & 1)) {
            cDistributeDescription* d = mDesc;
            if ((d->mFlags >> 0xe) & 1)
                d = mWorld->GetManager()->GetDescription(d->mEffectType, d->mEffectIndex, mCollectionIndex);
            uint32_t v0 = ~0u, v1 = ~0u;
            cResourceOverrides* overrides = static_cast<cResourceOverrides*>(data);
            int cnt = overrides->mCount;
            volatile int want = d->mOverrideSet;
            int i = 0;
            if (cnt > 0) {
                do {
                    if (overrides->mEntries[i].mOverrideSet == want) {
                        v0 = static_cast<uint32_t>(overrides->mEntries[i].mIdLo);
                        v1 = static_cast<uint32_t>(overrides->mEntries[i].mIdHi);
                        break;
                    }
                    ++i;
                } while (i < cnt);
            }
            if (mOverrideIDLo != v0 || mOverrideIDHi != v1) {
                uint32_t flags = mFlags;
                mOverrideIDHi = v1;
                mOverrideIDLo = v0;
                if ((flags & 1) && (((flags >> 0xd) & 1) || ((flags >> 0xc) & 1))) {
                    ReleaseRenderSet();
                    CreateRenderSet();
                }
            }
            if (!((mDesc->mFlags >> 0xe) & 1))
                return true;
        }
        break;
    }
    case 4: {
        cSubdivOwner* owner = static_cast<cSubdivOwner*>(data);
        mSubdivOwner = owner;
        if (owner->mSourceType == 3)
            mFlags |= 0x10;
        else
            mFlags &= ~0x10;
        if (mSubdivOwner->mSourceType == 6) {
            mFlags |= 0x20;
            return true;
        }
        mFlags &= ~0x20;
        return true;
    }
    }

    unsigned n = mEffects.size();
    bool changed = false;
    for (unsigned i = 0; i < n; ++i) {
        bool r = mEffects[i]->SetUnknownParam(param, data);
        changed = r || changed;
    }
    if (mChildParams == 0) {
        cEffectParams* p = static_cast<cEffectParams*>(EAAllocate(sizeof(cEffectParams), "Swarm", 0, 0, 0, 0));
        if (p)
            ::new (p) cEffectParams();
        mChildParams = p;
    }
    EA::COM::IUnknown32* old = mChildParams->mUnknownParams[param].mpObject;
    if (data != old) {
        if (data)
            data->AddRef();
        mChildParams->mUnknownParams[param].mpObject = data;
        if (old)
            old->Release();
    }
    return changed;
}

// @ 0x00a92d90
int cDistributeEffect::UpdateSamples(int target)
{
    cSubdivBoundsVector tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCapacity = 0;

    int savedRender = mRenderSampleCount;
    int newRender = mTargetSampleCount;
    int oldCount = static_cast<int>(mSamples.size());

    int limit = 0;
    if (mDesc->mFlags & 1) {
        CreateClusteredMatchingSamples2D(&tmp);
    } else {
        if (target != 0) {
            if (mDesc->mFlags & 0x2000)
                limit = ((savedRender + mDesc->mSeed + target + 0xff) & 0xffffff00) - mDesc->mSeed;
            else
                limit = savedRender + target;
            if (newRender > limit)
                newRender = limit;
        }
        if (mDesc->mSourceType < 3) {
            if (mDesc->mNumClusters <= 0)
                CreateSamples2D(mTargetSampleCount, savedRender, newRender);
            else
                CreateClusteredSamples2D(mTargetSampleCount, savedRender, newRender);
        } else {
            CreateRandomSamples(mTargetSampleCount, savedRender, newRender);
        }
    }

    int newCount = static_cast<int>(mSamples.size());
    if (newCount > oldCount) {
        if (!mSurfaceRecs.empty())
            PinSamplesToSurface(oldCount, newCount);
        if ((mDesc->mFlags & 0x10) || (mDesc->mFlags & 0x40))
            RigidTransformRange(oldCount, newCount);
        if (mDesc->mFlags & 0x20)
            ApplyColorAndAlpha(oldCount, newCount);
    }

    mRenderSampleCount = newRender;

    if (mDesc->mMessageID != 0 && newRender > 0 && newRender == mTargetSampleCount) {
        EA::Messaging::cMessagingServer* server = EA::Messaging::GetServer();
        if (server) {
            __int64 resID = GetResourceID();
            struct EffectMsg {
                int mSampleCount;                  // +0x00
                int mReserved04;                   // +0x04
                cDistributeSample* mpSampleBegin;  // +0x08
                int mReserved0c;                   // +0x0c
                cDistributeEffect* mpEffect;       // +0x10
                int mReserved14;                   // +0x14
                uint32_t mMsgLo;                   // +0x18
                uint32_t mMsgHi;                   // +0x1c
                int mSeqID;                        // +0x20
                int mReserved24;                   // +0x24
                int mSeqCount;                     // +0x28
                int mReserved2c;                   // +0x2c
                int mExtra30;                      // +0x30
                int mReserved34;                   // +0x34
                int mExtra38;                      // +0x38
            } msg;
            msg.mSampleCount  = newCount;
            msg.mpSampleBegin = mSamples.mpBegin;
            msg.mpEffect      = this;
            msg.mMsgLo        = static_cast<uint32_t>(resID);
            msg.mMsgHi        = static_cast<uint32_t>(static_cast<uint64_t>(resID) >> 32);
            msg.mSeqID        = mSeqID;
            msg.mSeqCount     = mSeqCount;
            msg.mExtra30      = 0;
            msg.mExtra38      = 0;
            server->Post(static_cast<int>(mDesc->mMessageID), &msg, 0);
        }
        if (!((mFlags >> 2) & 1) && !((mFlags >> 0xd) & 1))
            Stop(0);
    }

    if (!((mFlags >> 2) & 1)) {
        if (mRenderSampleCount == mTargetSampleCount && mTargetSampleCount > 0) {
            mRenderSamples.swap(mSamples);
            mSamples.Free();
            if (mSetID >= 0) {
                EA::Swarm::cBoundingBox bounds;
                bounds.MakeEmpty();
                int count = static_cast<int>(mRenderSamples.size());
                float maxScale = 0.0f;
                for (int i = 0; i < count; ++i) {
                    const cDistributeSample& s = mRenderSamples[i];
                    if (s.mTransform.mTranslation.x < bounds.mMin.x) bounds.mMin.x = s.mTransform.mTranslation.x;
                    if (s.mTransform.mTranslation.x > bounds.mMax.x) bounds.mMax.x = s.mTransform.mTranslation.x;
                    if (s.mTransform.mTranslation.y < bounds.mMin.y) bounds.mMin.y = s.mTransform.mTranslation.y;
                    if (s.mTransform.mTranslation.y > bounds.mMax.y) bounds.mMax.y = s.mTransform.mTranslation.y;
                    if (s.mTransform.mTranslation.z < bounds.mMin.z) bounds.mMin.z = s.mTransform.mTranslation.z;
                    if (s.mTransform.mTranslation.z > bounds.mMax.z) bounds.mMax.z = s.mTransform.mTranslation.z;
                    if (s.mTransform.mScale > maxScale) maxScale = s.mTransform.mScale;
                }
                cDistributeRenderer* w = mWorld->GetRenderer();
                bool visible = ((mFlags >> 1) & 1) != 0;
                if (mDesc->mFlags & 0x100) {
                    w->SetModelSetColor(mSetID, &mColorScale, mCurrentAlphaScale);
                    w->SetModelSetVisible(mSetID, visible);
                } else {
                    w->SetTextureSetColor(mSetID, &mColorScale, mCurrentAlphaScale);
                    w->SetTextureSetVisible(mSetID, visible);
                }
            }
        }
    } else {
        // resize mEffects to the render sample count, releasing/acquiring the tail
        int want = static_cast<int>(mSamples.size());
        int have = static_cast<int>(mEffects.size());
        for (int i = want; i < have; ++i)
            mEffects[i]->Stop(0);
        if (want < have)
            mEffects.erase(mEffects.mpBegin + want, mEffects.mpEnd);
        else {
            cIComponent* zero = 0;
            mEffects.insert(mEffects.mpEnd, static_cast<unsigned>(want - have), zero);
        }
        if (have <= want) {
            for (int i = 0; i < have; ++i)
                mEffects[i]->SetTransforms(mSamples[i].mTransform, mRigidTransform);

            int dataOff1 = mSeqCount ? mSeqCount * mTargetSampleCount : mTargetSampleCount;
            int dataOff2 = mSeqID ? mSeqID * mTargetSampleCount : 0;

            while (have < want) {
                cIComponent* fx = EA::Swarm::MakeVisualEffect(mDesc->mEffectType, mDesc->mEffectIndex,
                                                              mCollectionIndex, mChildParams);
                cIComponent* old = mEffects[have];
                if (fx != old) {
                    if (fx) fx->AddRef();
                    mEffects[have] = fx;
                    if (old) old->Release();
                }
                fx->SetIsVisible(((mFlags >> 1) & 1) != 0);
                if (mDesc->mFlags & 0x4000)
                    static_cast<cDistributeEffect*>(fx)->mFlags |= 0x800;
                if (mDesc->mEffectType != 0 && mChildParams)
                    EA::Swarm::EffectPropagateParams(mChildParams, fx);

                if (tmp.mpBegin != tmp.mpEnd) {
                    fx->SetFloatParams(0x11, &tmp.mpBegin[have].mOffset.x, 6);
                    cSubdivOwner* rec = mSubdivOwner;
                    if (!rec) {
                        rec = static_cast<cSubdivOwner*>(EAAllocate(sizeof(cSubdivOwner), "Swarm", 0, 0, 0, 0));
                        if (rec) {
                            *static_cast<void**>(static_cast<void*>(rec)) = sVtblSubdivOwnerPrimary;
                            rec->mpSecondaryVtbl = sVtblSubdivOwnerSecondary;
                            rec->mRefCount = 0;
                            rec->mSourceType = mDesc->mSourceType;
                            rec->mpTransform = &mSourceTransform;
                        }
                    }
                    fx->SetUnknownParam(4, rec);
                }

                int offs[2];
                offs[0] = dataOff2 + have;
                offs[1] = dataOff1;
                fx->SetIntParams(4, offs, 2);
                fx->SetTransforms(mSamples[have].mTransform, mRigidTransform);

                const cDistributeSample& s = mSamples[have];
                float scl = s.mColorAlpha.w * mAlphaScale;
                Vec3f v3 = MakeVec3(s.mColorAlpha.x * mColorScale.x,
                                    s.mColorAlpha.y * mColorScale.y,
                                    s.mColorAlpha.z * mColorScale.z);
                fx->SetFloatParams(4, &scl, 1);
                fx->SetFloatParams(5, &v3.x, 3);
                fx->Start(0);
                ++have;
            }
        }
    }

    int result = newRender - savedRender;
    FreeBlock(tmp.mpBegin);
    return result;
}

// @ 0x00a934e0
void cDistributeEffect::ApplyEffect(float dt, float time, cComponentStats* stats)
{
    mCurrentAlphaScale = (mLODAlphaScale.x + (mLODAlphaScale.y - mLODAlphaScale.x) * time) * mAlphaScale;

    if (mSetID >= 0) {
        cDistributeRenderer* w = mWorld->GetRenderer();
        if (mDesc->mFlags & 0x100)
            w->SetModelSetColor(mSetID, &mColorScale, mCurrentAlphaScale);
        else
            w->SetTextureSetColor(mSetID, &mColorScale, mCurrentAlphaScale);
    }

    if (!mSurfaceStateData.empty() && !((mFlags >> 6) & 1)) {
        for (cSurfaceRec* rec = mSurfaceRecs.mpBegin; rec != mSurfaceRecs.mpEnd; ++rec) {
            void* state = mSurfaceStateData.mpBegin + rec->mStateDataOffset;
            rec->mpSurface->UpdateSurfaceState(rec->mSurfaceInfo, &mSourceTransform, &mRigidTransform, state);
        }
        mFlags |= 0x40;
    }

    if (mEmitMap != 0 && !((mFlags >> 0xa) & 1)) {
        uint32_t mods = mEmitMap->ModificationCount();
        if (mMapModCount != mods) {
            mMapModCount = mods;
            ClearSamples(1);
            mUpdateTime = 0.0f;
        }
    }

    if (mRenderSampleCount != mTargetSampleCount) {
        if (!(mDesc->mFlags & 0x1000)) {
            if (stats->mDistributeBudget == 0) {
                stats->mDistributeUpdated += UpdateSamples(mGlobalParams ? mGlobalParams->mMaxDistributeSamples : 0);
            } else {
                int want = stats->mDistributeBudget - stats->mDistributeUpdated;
                if (want > 0) {
                    int cap = mGlobalParams->mMaxDistributeSamples;
                    if (want > cap) want = cap;
                    stats->mDistributeUpdated += UpdateSamples(want);
                }
            }
        } else {
            UpdateSamples(0);
        }
    }

    if (mRenderSampleCount == mTargetSampleCount && mDesc->mEffectIndex >= 0) {
        if (mDesc->mEffectType >= 1) {
            if (mDesc->mFlags & 0x4000) {
                if (!(mFlags & 0x1000)) {
                    Start(dt, time, stats);
                } else if (static_cast<cDistributeEffect*>(*mEffects.mpBegin)->IsEmitMapDirty()) {
                    for (cIComponent** it = mEffects.mpBegin; it != mEffects.mpEnd; ++it)
                        (*it)->ApplyEffect(dt, time, stats);
                    mFlags &= ~0x1000;
                }
            } else {
                for (cIComponent** it = mEffects.mpBegin; it != mEffects.mpEnd; ++it)
                    (*it)->ApplyEffect(dt, time, stats);
                stats->mChildEffects += static_cast<int>(mEffects.size());
            }
        } else if (mMapModCount == 0 || (mDesc->mFlags & 0x800)) {
            bool anyRunning = false;
            for (cIComponent** it = mEffects.mpBegin; it != mEffects.mpEnd; ++it) {
                if ((*it)->IsRunning()) {
                    anyRunning = true;
                    break;
                }
            }
            if (!anyRunning)
                Stop(0);
        }
    }

    if (stats != 0 && mSetID >= 0) {
        int sampleCount = static_cast<int>(mRenderSamples.size());
        if (mDesc->mFlags & 0x100) {
            stats->mModelSamples += sampleCount;
            stats->mModelRendered += sampleCount * mRenderCount;
        } else {
            stats->mTextureSamples += sampleCount;
            stats->mTextureRendered += sampleCount * mRenderCount;
        }
        mRenderCount = 0;
    }
}
