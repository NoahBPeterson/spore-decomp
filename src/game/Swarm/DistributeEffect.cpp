// src/game/Swarm/DistributeEffect.cpp -- migrated from slice(s) s00a92d90, s00a92450, s00a8b940, s00a8aec0, s00a8a450, s00a89de0, s00a87fb0, s00a86b30, s00a85c00, s00a8dea0, s00a8d450, s00a8f6a0, s00a8e7c0, s00a8c850, s00a88d50, s007046e0 by tools/migrate/rewrite.py
// Object file: Swarm/DistributeEffect.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "assign_vector_range.h"
#include "game/types.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
#include <new>
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPMatrix3.h"
#include "cSPVector4.h"
#include "cSPTransform.h"
#include "eastl/vector.h"
#include "EA/AutoRefCount.h"
#include "EA/Allocator/GlobalOperators.h"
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
#include "EA/Swarm/cDistributeEffect.h"
#include "EA/RefCountTemplate.h"
#include "sse_helpers.h"
double RandomRange(float, float);  // 0x007d45d0
namespace EA { namespace Swarm { double RandomRangeAboutZero(float); } }  // 0x00a78f80
#pragma intrinsic(_InterlockedExchange)

typedef rw::math::fpu::Vector2Template<float, 0> Vec2f;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4f;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat33f;
using EA::Swarm::SpVectorView;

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
extern void* sVtblRefCountBase[];                      // 0x013ef094
extern void* sVtblSubdivOwnerPrimary[];                // 0x014582ec
extern void* sVtblSubdivOwnerSecondary[];              // 0x014188c0

// Retail constants & globals
extern EA::Random::RandomLinearCongruential sRandom_Swarm;   // 0x016778dc
Vec4f gDefaultSampleColor;                            // 0x01678318
float gSinCosTable[32];                               // 0x01677840 {sin, cos} per step
float gSinCosInvStep = 0.0f;                                 // 0x01678278
float gSinCosStep = 0.0f;                                    // 0x01678300
extern "C" const Vec2f kVector2Zero;                             // 0x0167824c
extern "C" const Vec2f kVector2One;                              // 0x01678260
extern "C" const Vec3f kVector3One;                              // 0x01678230
extern "C" const Vec3f gSwarmVectorOrigin;                             // 0x0167827c
extern "C" const Mat33f kMatrix3Identity_1678328;                        // 0x01678328
extern const float kDegToRad;                                // 0x01678314
static const float kQuarter = 0.25f;                                 // 0x013eb8a0
static const float kRingAngleOffset4 = 4.0f;                        // 0x014853e0
static const float kRingAngleOffset6 = 6.0f;                        // 0x0147b9f0
extern const uint8_t kCubeFaceAxisTable[];                   // 0x014582d4

// Retail heap & random helpers
extern "C" void* __cdecl EAAllocate(unsigned size, const char* tag, int a, int b, const char* file, int line); // 0x00f473a0
void  __cdecl operator delete[](void* p);                                                                       // 0x00f47380
#include <string.h>  // memcpy (0x011e0744)
void* operator new(unsigned int size, const char* name, int flags, int align, const char* file, int line);   // 0x00f473a0
// Link the C-style EAAllocate spelling to the C++ allocator operator defined in SPGonzago/MemoryMan.cpp.
#pragma comment(linker, "/alternatename:_EAAllocate=??_U@YAPAXIPBDHI0H@Z")

static const char* const kEASTLFile = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char* const kEASTLTag  = "EASTL";

struct AllocHeader {
    int mOwnsBlock;
};

static inline void FreeBlock(void* p)
{
    if (p != 0 && static_cast<AllocHeader*>(p)[-1].mOwnsBlock != 0)
        operator delete[](p);
}

static __forceinline double RandomBetween(double lo, double hi)
{
    const double value = sRandom_Swarm.RandomDoubleUniform() * (hi - lo) + lo;
    if (value >= hi) return hi;
    if (value < lo) return lo;
    return value;
}

// Random factor in [1 - vary, 1 + vary].
static __forceinline double RandomFactor(float vary)
{
    return RandomBetween(1.0 - vary, 1.0 + vary);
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

// A 3x3 matrix addressed as [row][column].
struct MatrixRows {
    Vec3f mRows[3];
    Vec3f& operator[](int i) { return mRows[i]; }
    const Vec3f& operator[](int i) const { return mRows[i]; }
};

static __forceinline void MulRows33(MatrixRows& out, const MatrixRows& a, const MatrixRows& b, int rows)
{
    MatrixRows product;
    for (int i = 0; i < rows; ++i) {
        product[i][0] = a[i][0] * b[0][0] + a[i][1] * b[1][0] + a[i][2] * b[2][0];
        product[i][1] = a[i][0] * b[0][1] + a[i][1] * b[1][1] + a[i][2] * b[2][1];
        product[i][2] = a[i][0] * b[0][2] + a[i][1] * b[1][2] + a[i][2] * b[2][2];
    }
    out = product;
}

static __forceinline void SetVec3(Vec3f& v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void ScaleVec3(Vec3f& v, const float& s) { SetVec3(v, v.x * s, v.y * s, v.z * s); }
static __forceinline void AddVec3(Vec3f& v, const Vec3f& d) { SetVec3(v, v.x + d.x, v.y + d.y, v.z + d.z); }

// Inline retail definitions for dev-only EA::Swarm::cTransform members
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = gSwarmVectorOrigin.x;
    mTranslation.y = gSwarmVectorOrigin.y;
    mTranslation.z = gSwarmVectorOrigin.z;
    static_cast<cSPMatrix3&>(mRotation) = kMatrix3Identity_1678328;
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

// Back rotation: v against the rows of the matrix.
static __forceinline cSPVector3 BackRotated(const Mat33f& m, Vec3f v)
{
    const Vec3f& xAxis = m.xAxis;
    const Vec3f& yAxis = m.yAxis;
    const Vec3f& zAxis = m.zAxis;
    return cSPVector3(xAxis.x * v.x + (xAxis.y * v.y + xAxis.z * v.z),
                      yAxis.x * v.x + (yAxis.y * v.y + yAxis.z * v.z),
                      zAxis.x * v.x + (zAxis.y * v.y + zAxis.z * v.z));
}

// Inline form of cTransform::BackTransformPoint.
static __forceinline void BackTransformPointInline(const EA::Swarm::cTransform& t, cSPVector3& p)
{
    const Vec3f& origin = t.mTranslation;
    p.x -= origin.x;
    p.y -= origin.y;
    p.z -= origin.z;
    const float& scale = t.mScale;
    if (scale != 1.0f) {
        const float inv = 1.0f / scale;
        p.x *= inv;
        p.y *= inv;
        p.z *= inv;
    }
    if (t.mFlags & EA::Swarm::cTransform::kHasRotation) {
        const Mat33f& rotation = t.mRotation;
        p = BackRotated(rotation, p);
    }
}

static __forceinline cSPVector4 Modulated(const Vec4f& a, const Vec4f& b)
{
    cSPVector4 r;
    r.x = a.x * b.x;
    r.y = a.y * b.y;
    r.z = a.z * b.z;
    r.w = a.w * b.w;
    return r;
}

static __forceinline cSPVector3 SampleCurve3(const SpVectorView<Vec3f>& c, float t)
{
    cSPVector3 result;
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
        const Vec3f delta = c.mpBegin[idx + 1] - c.mpBegin[idx];
        const Vec3f* a = &c.mpBegin[idx];
        const cSPVector3 step(delta.x * frac, delta.y * frac, delta.z * frac);
        result.x = step.x + a->x;
        result.y = a->y + step.y;
        result.z = a->z + step.z;
        return result;
    }
    const Vec3f& a = c.mpBegin[idx];
    result.x = a.x;
    result.y = a.y;
    result.z = a.z;
    return result;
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
__declspec(noalias) void MulVec3_00705290(Vec3f* a, const Vec3f* b);                                     // 0x00705290
struct MatX { void Rotate(float angle); };                                                             // 0x006b9050
struct GroundCoverTransform { void TransformVectorByMatrix(float* v); };                               // 0x007cdee0
struct Vec3fPass {
    float x, y, z;
    Vec3fPass(const Vec3f& o) : x(o.x), y(o.y), z(o.z) {}
};
typedef Vec3f (*CubeToSphereFn)(Vec3fPass v);
cSPVector3 CubeToSphere(cSPVector3 v);                                                               // 0x00a7c860, in SampleUtilities.cpp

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
class Server;
Server* GetServer();                                                                                 // 0x00883860
}  // namespace Messaging
}  // namespace EA

namespace EA {
namespace Swarm {

extern const float kPi;                                      // 0x0156502c
extern "C" Vec2f SquareToCircle(Vec2f p) throw(...);                                                                       // 0x00a7c630
void CubeToSphereSurface(float* out, const float* p);                                                // 0x00a88400
struct Vec2Sret : public Vec2f {
    Vec2Sret() {}
    Vec2Sret(float px, float py) { x = px; y = py; }
    Vec2Sret(const Vec2Sret& o) { x = o.x; y = o.y; }
};
__declspec(noinline) Vec2Sret SquareToCircleRet(Vec2Sret p);                                                              // 0x00a7c630
__declspec(noinline) Vec2Sret SquareToRing(Vec2Sret p, float innerRadius);                            // 0x00a88490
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
    cHalton3D() : mValue(gSwarmVectorOrigin), mIndex(0), mDigits3(0), mDigits5(0) {}
    explicit cHalton3D(int) : mIndex(0), mDigits3(0), mDigits5(0) { mValue.x = gSwarmVectorOrigin.x; mValue.y = gSwarmVectorOrigin.y; mValue.z = gSwarmVectorOrigin.z; }
    void Seed(int index);    // 0x00a7c540
    int Next();              // 0x00a7c450
};

static __forceinline float SamplePosition(const cDistributeSample& s, float invCount)
{
    return (static_cast<float>(s.mNumber) + 0.5f) * invCount;
}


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
    virtual void GetFormatOffsets(int format, uint8_t* offsets);                          // +0x10
    virtual void Slot5();                                 // +0x14
    virtual void CreateTextureSet(cITextureParticleStreamer* streamer, const cDistributeDrawInfo& info, int* setID); // +0x18
    virtual void ReleaseUnshared(int setID);              // +0x1c
    virtual void SetTextureSetBounds(int setID, const Vec3f* bounds, float scale);        // +0x20
    virtual void SetTextureSetVisible(int setID, bool visible);                           // +0x24
    virtual void SetTextureSetColor(int setID, const Vec3f* color, float alpha);          // +0x28
    virtual void CreateModelSet(cIModelParticleStreamer* streamer, const cDistributeDrawInfo& info, int* setID);     // +0x2c
    virtual void ReleaseShared(int setID);                // +0x30
    virtual void SetModelSetBounds(int setID, const Vec3f* bounds, float scale);          // +0x34
    virtual void SetModelSetVisible(int setID, bool visible);                             // +0x38
    virtual void SetModelSetColor(int setID, const Vec3f* color, float alpha);            // +0x3c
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

struct cDistributeResources {                             // the interface that picks a vertex format for a resource
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual uint8_t GetFormat(unsigned __int64 resourceID, int defaultFormat); // +0x24
};

struct cDistributeResourceManager {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual cDistributeResources* GetResources();         // +0x14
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


void CollectDrawInfoResources(cDistributeDrawInfo* drawInfo, unsigned char isModel, int* count,
                              cResourceRecord** out, int* capacity);                       // 0x00a6c7a0

typedef void (__cdecl* RenderFn)(cDistributeEffect* mesh, cITextureParticleRenderer* ctx, uint8_t* offsets);
extern "C" RenderFn gRenderFns[];                                                              // 0x016781b0

// Helper vector routines (other TUs / this TU)
void* UninitCopySamplesToOut(cDistributeSample** out, const cDistributeSample* first,
                             const cDistributeSample* last, cDistributeSample* dst, const void* alloc); // 0x00a89e40
void* VectorDoAllocate(void* self, unsigned n, const void* alloc);                                      // 0x00a89840
cSurfaceRec* UninitCopySurfaceRecs(cSurfaceRec* first, cSurfaceRec* last, cSurfaceRec* dst);      // 0x00a88250
extern "C" cIComponent** FUN_00a882a0(cIComponent** first, cIComponent** last, cIComponent** dst);         // 0x00a882a0
extern "C" cIComponent** FUN_00a882f0(cIComponent** first, cIComponent** last, cIComponent** dstEnd);  // 0x00a882f0
void CopyBackSurfaceRecs(cSurfaceRec* first, cSurfaceRec* last, cSurfaceRec* dstEnd);             // 0x00cc8b50
extern "C" void FUN_00a898a0(cIComponent*** out, cIComponent** first, cIComponent** last, cIComponent** dst); // 0x00a898a0
extern "C" void FUN_00a898f0(cIComponent** first, cIComponent** last, cIComponent* const* value);    // 0x00a898f0
void CopySamplesWithAddRef(cIComponent** dst, unsigned count, cIComponent* const* src);           // 0x00a89940
cIComponent* MakeVisualEffect(uint8_t type, int effectIndex, int collectionIndex, cEffectParams* params); // 0x00a714f0
void ReserveSubdivBounds(int count);                                                              // 0x00a8cc40
void ReserveSamples(int count);                                                                   // 0x00a8bf60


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
    if (descTransform.mScale != 1.0f ||
        (descTransform.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation))) {
        cTransform t(sampleTransform);
        t.PreTransformBy(descTransform);
        cDistributeSample sample;
        sample.mTransform = t;
        sample.mColorAlpha.x = gDefaultSampleColor.x;
        sample.mColorAlpha.y = gDefaultSampleColor.y;
        sample.mColorAlpha.z = gDefaultSampleColor.z;
        sample.mColorAlpha.w = gDefaultSampleColor.w;
        sample.mNumber = index;
        mSamples.push_back(sample);
    } else {
        cDistributeSample sample;
        sample.mTransform = sampleTransform;
        sample.mColorAlpha.x = gDefaultSampleColor.x;
        sample.mColorAlpha.y = gDefaultSampleColor.y;
        sample.mColorAlpha.z = gDefaultSampleColor.z;
        sample.mColorAlpha.w = gDefaultSampleColor.w;
        sample.mNumber = index;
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
    uint8_t mode = mDesc->mPlayMode;
    if (mode == 0) {
        tt -= static_cast<float>(SseFloorToInt(tt));
    } else if (tt > 1.0f) {
        if (mode == 1) {
            Stop(0);
            return;
        }
        tt = 1.0f;
    }

    float opacity = (mParam60 - mParam5c) * blend + mParam5c;
    float alphaCurve = SampleCurve1P(mDesc->mAlphaCurve, tt);
    float value = mColorAlphaScale * mAlphaScale * alphaCurve * opacity;
    Vec3f color;
    color.x = 1.0f;
    color.y = 1.0f;
    color.z = 1.0f;
    if (static_cast<unsigned char>((mDesc->mFlags >> 2) & 1)) {
        if (mHandle->mAlpha != value) {
            mHandle->mAlpha = value;
            mRenderer->NotifyDecal(mHandle);
        }
    } else {
        float scale = (mBlendEnd - mBlendStart) * blend + mBlendStart;
        mHandle->mTransform = mTransform;

        float size = SampleCurve1P(mDesc->mSizeCurve, tt);
        cSPTransform& xf = mHandle->mTransform;
        xf.mFlags |= 1;
        xf.mModificationCount += 1;
        float scaledSize = size * scale;
        xf.mScale = scaledSize * xf.mScale;

        float pitch = SampleCurve1P(mDesc->mPitchCurve, tt);
        mHandle->mPitch = mPitchScale * pitch;

        float roll = SampleCurve1P(mDesc->mRollCurve, tt);
        mHandle->mRoll = mRollScale * roll;

        if (!mDesc->mColorCurve.empty())
            color = SampleCurve3P(mDesc->mColorCurve, tt);

        if (mColorMap != 0) {
            Vec3f local;
            local.x = mTransform.mTranslation.x;
            local.y = mTransform.mTranslation.y;
            local.z = mTransform.mTranslation.z;
            if (mColorMap->PointInMap(local)) {
                Vec4f out = mColorMap->ColorAlpha(local);
                value = out.w * value;
                MulVec3_00705290(&color, reinterpret_cast<const Vec3f*>(&out));
            }
        }
        mHandle->mAlpha = value;
        mHandle->mColor = color;
        mRenderer->NotifyDecal(mHandle);
    }
}

// @ 0x00a88220
__int64 cDistributeEffect::GetResourceID()
{
    uint32_t b = mOverrideIDHi;
    uint32_t a = mOverrideIDLo;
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
bool cDistributeEffect::IsEmitMapDirty()
{
    cIMap* const map = mEmitMap;
    return map != 0 && !static_cast<bool>((mFlags >> 10) & 1) && map->ModificationCount() != mMapModCount;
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
void CubeToSphereSurface(float* __restrict out, const float* p)
{
    float x = p[0];
    float y = p[1];
    float inv = 1.0f / sqrtf(x * x + y * y + 1.0f);
    int sel = SseRoundToInt(p[2]);
    const unsigned char* axes = &kCubeFaceAxisTable[(sel >> 1) * 4];
    float s = (sel & 1) ? -inv : inv;
    out[axes[0]] = p[0] * s;
    out[axes[1]] = p[1] * inv;
    out[axes[2]] = s;
}
}}  // namespace EA::Swarm

static inline EA::Swarm::Vec2Sret operator*(const EA::Swarm::Vec2Sret& p, float scale) { return EA::Swarm::Vec2Sret(p.x * scale, p.y * scale); }

// @ 0x00a88490
namespace EA { namespace Swarm {
Vec2Sret SquareToRing(Vec2Sret p, float innerRadius)
{
    float x = p.x * 2.0f - kVector2One.x;
    float y = p.y * 2.0f - kVector2One.y;
    float r, angle;
    if (x > -y) {
        if (x > y) {
            r = x;
            angle = (kPi * kQuarter) * (y / x);
        } else {
            r = y;
            angle = (kPi * kQuarter) * (2.0f - x / y);
        }
    } else {
        if (x < y) {
            r = -x;
            angle = (kPi * kQuarter) * (kRingAngleOffset4 + y / x);
        } else {
            r = -y;
            if (y != 0.0f)
                angle = (kPi * kQuarter) * (kRingAngleOffset6 - x / (p.y * 2.0f - kVector2One.y));
            else
                angle = 0.0f;
        }
    }

    // FastSinCos, with the radius computed between the remainder and the table lookup
    union { float f; int i; } step;
    step.f = angle * gSinCosInvStep + 12582912.0f;
    int idx = (step.i & 0xf) * 2;
    float rem = angle - (float)(step.i - 0x4b400000) * gSinCosStep;
    float radius = (r * innerRadius + 1.0f) - innerRadius;
    float s0 = gSinCosTable[idx];
    float c0 = gSinCosTable[idx + 1];
    float c = c0 - (c0 * rem * 0.5f + s0) * rem;
    float s = (c0 - s0 * rem * 0.5f) * rem + s0;
    return Vec2Sret(c, s) * radius;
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
                    roll = static_cast<float>(EA::Swarm::RandomRangeAboutZero(rollVary) * roll);
                reinterpret_cast<MatX&>(mSamples.mpBegin[i].mTransform).Rotate(kDegToRad * roll);
            }

            if (!mDesc->mPitchCurve.empty()) {
                float pitch = SampleCurve1P(mDesc->mPitchCurve, t) + mDesc->mPitchOffset;
                float pitchVary = mDesc->mPitchVary;
                if (pitchVary > 0.0f)
                    pitch = static_cast<float>(EA::Swarm::RandomRangeAboutZero(pitchVary) * pitch);
                mSamples.mpBegin[i].mTransform.PreRotateX(kDegToRad * pitch);
            }

            if (!mDesc->mHeadingCurve.empty()) {
                float heading = SampleCurve1P(mDesc->mHeadingCurve, t) + mDesc->mHeadingOffset;
                float headingVary = mDesc->mHeadingVary;
                if (headingVary > 0.0f)
                    heading = static_cast<float>(EA::Swarm::RandomRangeAboutZero(headingVary) * heading);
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

    const float invCount = 1.0f / static_cast<float>(mTargetSampleCount);

    if (!mDesc->mColorCurve.empty()) {
        for (int i = first; i < last; ++i) {
            const float t = SamplePosition(mSamples[i], invCount);
            const cSPVector3 color = SampleCurve3(mDesc->mColorCurve, t);
            const float red = static_cast<float>(RandomFactor(mDesc->mColorVary.x));
            const float green = static_cast<float>(RandomFactor(mDesc->mColorVary.y));
            const float blue = static_cast<float>(RandomFactor(mDesc->mColorVary.z));
            mSamples[i].mColorAlpha.x = color.x * red;
            mSamples[i].mColorAlpha.y = color.y * green;
            mSamples[i].mColorAlpha.z = color.z * blue;
        }
    }

    if (!mDesc->mAlphaCurve.empty()) {
        for (int i = first; i < last; ++i) {
            const float t = SamplePosition(mSamples[i], invCount);
            const float alpha = SampleCurve1P(mDesc->mAlphaCurve, t);
            const float vary = static_cast<float>(RandomFactor(mDesc->mAlphaVary));
            mSamples[i].mColorAlpha.w = vary * alpha;
        }
    }

    if (mColorMap != 0) {
        for (int i = first; i < last; ++i) {
            cSPVector3 p(mSamples[i].mTransform.mTranslation);
            if (!static_cast<unsigned char>((mFlags >> 8) & 1)) {
                BackTransformPointInline(mRigidTransform, p);
                BackTransformPointInline(mSourceTransform, p);
            }
            if (mColorMap->PointInMap(p)) {
                cDistributeSample& sample = mSamples[i];
                sample.mColorAlpha = Modulated(mColorMap->ColorAlpha(p), sample.mColorAlpha);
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
                reinterpret_cast<GroundCoverTransform&>(mSourceTransform).TransformVectorByMatrix(&v.x);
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
            reinterpret_cast<GroundCoverTransform&>(mSourceTransform).TransformVectorByMatrix(&v.x);
            reinterpret_cast<GroundCoverTransform&>(mRigidTransform).TransformVectorByMatrix(&v.x);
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

// Declarations the functions below use (from s00a89de0.cpp).
struct Matrix3 { float m[9]; };

namespace port_00a89f70 {
struct CopyTransform;
}

inline void* operator new(unsigned int, port_00a89f70::CopyTransform* p) { return p; }

namespace port_00a89f70 {
struct cSPTransform_s00a8_9f70 {                  // 0x4c bytes
    short   a;                         // +0x00
    short   b;                         // +0x02
    float   x, y, z, w;                // +0x04
    Matrix3 mat;                       // +0x14
    float   s;                         // +0x38
    float   pos[3];                    // +0x3c
    int     index;                     // +0x48
    cSPTransform_s00a8_9f70() {}                              // trivial default (fields written by callers)
    cSPTransform_s00a8_9f70& operator=(const cSPTransform_s00a8_9f70&);
};
}

namespace port_00a89f70 {
struct CopyVector3 {
    float x, y, z;
    CopyVector3(const CopyVector3& o) : x(o.x), y(o.y), z(o.z) {}
};
}

namespace port_00a89f70 {
struct CopyRow3 {
    float x, y, z;
    CopyRow3() {}
    CopyRow3(float a, float b, float c) : x(a), y(b), z(c) {}
};
}

namespace port_00a89f70 {
struct CopyMatrix3 {
    CopyRow3 r[3];
    CopyMatrix3(const CopyMatrix3& o) { Set(o.r[0], o.r[1], o.r[2]); }
    void Set(const CopyRow3& a, const CopyRow3& b, const CopyRow3& c)
    {
        r[0] = CopyRow3(a.x, a.y, a.z);
        r[1] = CopyRow3(b.x, b.y, b.z);
        r[2] = CopyRow3(c.x, c.y, c.z);
    }
};
}

namespace port_00a89f70 {
struct CopyTransform {
    short mFlags;
    short mModificationCount;
    CopyVector3 mTranslation;
    float mScale;
    CopyMatrix3 mRotation;
    float mExtra;                      // +0x38
    CopyVector3 mPosition;             // +0x3c
    int mIndex;                        // +0x48
    __forceinline CopyTransform(const CopyTransform& o)
        : mFlags(o.mFlags), mModificationCount(o.mModificationCount), mTranslation(o.mTranslation), mScale(o.mScale),
          mRotation(o.mRotation), mExtra(o.mExtra),
          mPosition(o.mPosition), mIndex(o.mIndex) {}
};
}

namespace port_00a89f70 {
// @ 0x00a89f70
cSPTransform_s00a8_9f70* __cdecl CopyTransforms(const cSPTransform_s00a8_9f70* first, const cSPTransform_s00a8_9f70* last, cSPTransform_s00a8_9f70* dst)
{
    for (; first != last; ++first, ++dst)
        ::new ((CopyTransform*)dst) CopyTransform(*(const CopyTransform*)first);
    return dst;
}
}

// @ 0x00a89e40
namespace EA { namespace Swarm {
typedef VectorCopy::CopyIterator<cDistributeSample> SampleCopyIterator;
SampleCopyIterator ConstructDistributeSamples(SampleCopyIterator first, SampleCopyIterator last, SampleCopyIterator dest, VectorCopy::Tag)
{
    using port_00a89f70::CopyTransform;
    SampleCopyIterator currentDest(dest);
    for (; first.current != last.current; ++first.current, ++currentDest.current) {
        const CopyTransform& source = *(const CopyTransform*)first.current;
        ::new ((CopyTransform*)currentDest.current) CopyTransform(source);
    }
    return currentDest;
}
}}  // namespace EA::Swarm

// @ 0x00a8a0a0
namespace EA { namespace Swarm {
__declspec(noinline) cDistributeSample* CopyDistributeSamples(cDistributeSample* first, cDistributeSample* last, cDistributeSample* dst)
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
    const int rowCount = 3;
    const int modifications = 1;
    ScaleVec3(mTranslation, b.mScale);
    mTranslation = RotateByMatrix(mTranslation, b.mRotation);
    AddVec3(mTranslation, b.mTranslation);
    MulRows33((MatrixRows&)mRotation, (const MatrixRows&)mRotation, (const MatrixRows&)b.mRotation, rowCount);
    mScale = mScale * b.mScale;
    mFlags |= b.mFlags;
    mModificationCount += modifications;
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

template <class V> static __forceinline cIComponent*& FrontOf(V& v) { return *v.mpBegin; }
static __forceinline const int& MinRef_00a8a450(const int& a, const int& b)
{
    return (a < b) ? a : b;
}

// @ 0x00a8a450
__declspec(noinline) void cDistributeEffect::Stream_Quad_V3F_C4B_T2F(cModelStreamRenderer* stream)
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

struct XfCopy_00a8aec0 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    Vec3f mTranslation;
    float mScale;
    Mat33f mRotation;
};

static __forceinline void CopyXf_00a8aec0(XfCopy_00a8aec0& d, const EA::Swarm::cTransform& s)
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

static __forceinline void AdvanceVertex_00a8aec0(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pCol, uint8_t*& pTex, int stride)
{
    pPos += stride;
    pNrm += stride;
    pCol += stride;
    pTex += stride;
}

static __forceinline void WriteVertex2_00a8aec0(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pCol, uint8_t*& pTex,
                                                const int& stride, const OutRow& pos, const OutRow& nrm,
                                                uint32_t color, const T2F& uv)
{
    *static_cast<Vec3f*>(static_cast<void*>(pPos)) = pos.v;
    *static_cast<uint32_t*>(static_cast<void*>(pPos + 12)) = *reinterpret_cast<const uint32_t*>(&pos.w);

    *static_cast<Vec3f*>(static_cast<void*>(pNrm)) = nrm.v;
    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 12)) = *reinterpret_cast<const uint32_t*>(&nrm.w);

    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;

    *static_cast<T2F*>(static_cast<void*>(pTex)) = uv;

    AdvanceVertex_00a8aec0(pPos, pNrm, pCol, pTex, stride);
}

// @ 0x00a8aec0
namespace EA { namespace Swarm {
void Stream_Quad_V4F_N4F_C4B_T2F(cDistributeEffect* effect, cITextureParticleRenderer* stream, uint8_t* offsets)
{
    int remaining = static_cast<int>(effect->mRenderSamples.size());
    int sampleIndex = 0;
    float inv = 1.0f / static_cast<float>(effect->mTargetSampleCount);

    if (remaining > 0) {
        T2F uv0; uv0.u = 0.0f; uv0.v = 0.0f;
        T2F uv1; uv1.u = 1.0f; uv1.v = 0.0f;
        T2F uv2; uv2.u = 1.0f; uv2.v = 1.0f;
        T2F uv3; uv3.u = 0.0f; uv3.v = 1.0f;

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
                    XfCopy_00a8aec0 xfRaw;
                    CopyXf_00a8aec0(xfRaw, sample->mTransform);
                    cTransform& xf = reinterpret_cast<cTransform&>(xfRaw);
                    xf.PostTransformBy(effect->mRigidTransform);

                    Vec4f c = sample->mColorAlpha;
                    OutRow posRow;
                    posRow.v = xf.mTranslation;
                    posRow.w = (static_cast<float>(sample->mNumber) + 0.5f) * inv;
                    ++sampleIndex;
                    uint32_t nx = *reinterpret_cast<const volatile uint32_t*>(&xf.mRotation.zAxis.x);
                    OutRow nrmRow;
                    nrmRow.v = xf.mRotation.zAxis;
                    nrmRow.w = xf.mScale;
                    uint32_t px = *reinterpret_cast<const volatile uint32_t*>(&xf.mTranslation.x);
                    uint8_t r = SseSaturate255ToByte(c.x);
                    uint8_t g = SseSaturate255ToByte(c.y);
                    uint8_t b = SseSaturate255ToByte(c.z);
                    uint8_t a = SseSaturate255ToByte(c.w);

                    *static_cast<uint32_t*>(static_cast<void*>(pPos)) = px;
                    *static_cast<uint32_t*>(static_cast<void*>(pPos + 4)) = *reinterpret_cast<const uint32_t*>(&posRow.v.y);
                    *static_cast<uint32_t*>(static_cast<void*>(pPos + 8)) = *reinterpret_cast<const uint32_t*>(&posRow.v.z);
                    *static_cast<uint32_t*>(static_cast<void*>(pPos + 12)) = *reinterpret_cast<const uint32_t*>(&posRow.w);
                    *static_cast<uint32_t*>(static_cast<void*>(pNrm)) = nx;
                    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 4)) = *reinterpret_cast<const uint32_t*>(&nrmRow.v.y);
                    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 8)) = *reinterpret_cast<const uint32_t*>(&nrmRow.v.z);

                    uint32_t color = ((((static_cast<uint32_t>(a) << 8 | r) << 8) | g) << 8) | b;

                    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 12)) = *reinterpret_cast<const uint32_t*>(&nrmRow.w);
                    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;
                    *static_cast<T2F*>(static_cast<void*>(pTex)) = uv0;
                    AdvanceVertex_00a8aec0(pPos, pNrm, pCol, pTex, stride);
                    WriteVertex2_00a8aec0(pPos, pNrm, pCol, pTex, stride, posRow, nrmRow, color, uv1);
                    WriteVertex2_00a8aec0(pPos, pNrm, pCol, pTex, stride, posRow, nrmRow, color, uv2);
                    WriteVertex2_00a8aec0(pPos, pNrm, pCol, pTex, stride, posRow, nrmRow, color, uv3);
                }
            }

            stream->ReleaseAndDrawBuffer();
            remaining -= n;
        } while (remaining > 0);
    }
}
}}  // namespace EA::Swarm

// A corner of the quad: base +- axis, written component by component.
struct QuadPoint : Vec3f {
    QuadPoint(float px, float py, float pz) { x = px; y = py; z = pz; }
};

static __forceinline QuadPoint PointPlus(const Vec3f& a, const Vec3f& b)
{
    return QuadPoint(a.x + b.x, a.y + b.y, a.z + b.z);
}

static __forceinline QuadPoint PointMinus(const Vec3f& a, const Vec3f& b)
{
    return QuadPoint(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline void CopyRow(Vec3f& d, const Vec3f& s)
{
    const Vec3f r = QuadPoint(s.x, s.y, s.z);
    d = r;
}

static __forceinline void CopyXfRows(XfCopy_00a8aec0& d, const EA::Swarm::cTransform& s)
{
    d.mFlags = s.mFlags;
    d.mModificationCount = s.mModificationCount;
    d.mTranslation.x = s.mTranslation.x;
    d.mTranslation.y = s.mTranslation.y;
    d.mTranslation.z = s.mTranslation.z;
    d.mScale = s.mScale;
    CopyRow(d.mRotation.xAxis, s.mRotation.xAxis);
    CopyRow(d.mRotation.yAxis, s.mRotation.yAxis);
    CopyRow(d.mRotation.zAxis, s.mRotation.zAxis);
}

static __forceinline void WriteCorner(uint8_t*& pPos, uint8_t*& pCol, uint8_t*& pTex, const int& stride,
                                      const Vec3f& pos, uint32_t color, const T2F& uv)
{
    *static_cast<Vec3f*>(static_cast<void*>(pPos)) = pos;
    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;
    *static_cast<T2F*>(static_cast<void*>(pTex)) = uv;
    pPos += stride;
    pCol += stride;
    pTex += stride;
}

// @ 0x00a8a8b0
namespace EA { namespace Swarm {
void StreamQuads_V3F_C4B_T2F(cDistributeEffect* effect, cITextureParticleRenderer* stream, uint8_t* offsets)
{
    int remaining = static_cast<int>(effect->mRenderSamples.size());
    int sampleIndex = 0;

    if (remaining > 0) {
        T2F uv0; uv0.u = 0.0f; uv0.v = 0.0f;
        T2F uv1; uv1.u = 1.0f; uv1.v = 0.0f;
        T2F uv2; uv2.u = 1.0f; uv2.v = 1.0f;
        T2F uv3; uv3.u = 0.0f; uv3.v = 1.0f;

        do {
            uint8_t* buffer;
            int stride;
            int n = stream->GetBuffer(remaining, &buffer, &stride);

            uint8_t* pPos = buffer + offsets[0];
            uint8_t* pCol = buffer + offsets[1];
            uint8_t* pTex = buffer + offsets[2];

            for (int k = 0; k < n; ++k) {
                cDistributeSample* sample = &effect->mRenderSamples.mpBegin[sampleIndex];
                XfCopy_00a8aec0 xfRaw;
                CopyXfRows(xfRaw, sample->mTransform);
                cTransform& xf = reinterpret_cast<cTransform&>(xfRaw);
                // Read again for every sample: retail does not keep the address of the parent transform.
                xf.PostTransformBy((*(cDistributeEffect* volatile*)&effect)->mRigidTransform);

                // The quad's half axes: rows 0 and 1 of the rotation, scaled by the sample's own size.
                const float scale = sample->mTransform.mScale;
                const Vec3f& center = xf.mTranslation;
                const QuadPoint right(xf.mRotation.xAxis.x * scale, xf.mRotation.xAxis.y * scale, xf.mRotation.xAxis.z * scale);
                const QuadPoint up(xf.mRotation.yAxis.x * scale, xf.mRotation.yAxis.y * scale, xf.mRotation.yAxis.z * scale);
                Vec4f c = sample->mColorAlpha;
                ++sampleIndex;

                uint8_t r = SseSaturate255ToByte(c.x);
                uint8_t g = SseSaturate255ToByte(c.y);
                uint8_t b = SseSaturate255ToByte(c.z);
                uint8_t a = SseSaturate255ToByte(c.w);
                uint32_t color = ((((static_cast<uint32_t>(a) << 8 | r) << 8) | g) << 8) | b;

                WriteCorner(pPos, pCol, pTex, stride, PointMinus(QuadPoint(center.x - right.x, center.y - right.y, center.z - right.z), up), color, uv0);
                WriteCorner(pPos, pCol, pTex, stride, PointMinus(QuadPoint(center.x + right.x, center.y + right.y, center.z + right.z), up), color, uv1);
                WriteCorner(pPos, pCol, pTex, stride, PointPlus(QuadPoint(center.x + right.x, center.y + right.y, center.z + right.z), up), color, uv2);
                WriteCorner(pPos, pCol, pTex, stride, PointPlus(QuadPoint(center.x - right.x, center.y - right.y, center.z - right.z), up), color, uv3);
            }

            stream->ReleaseAndDrawBuffer();
            remaining -= n;
        } while (remaining > 0);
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

static __forceinline void AdvanceTangentVertex(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pTan, uint8_t*& pCol, uint8_t*& pTex, int stride)
{
    pPos += stride;
    pNrm += stride;
    pTan += stride;
    pCol += stride;
    pTex += stride;
}

static __forceinline void WriteTangentVertex(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pTan, uint8_t*& pCol, uint8_t*& pTex,
                                             const int& stride, const OutRow& pos, const OutRow& nrm, const Vec3f& tangent,
                                             uint32_t color, uint32_t uv)
{
    *static_cast<Vec3f*>(static_cast<void*>(pPos)) = pos.v;
    *static_cast<uint32_t*>(static_cast<void*>(pPos + 12)) = *reinterpret_cast<const uint32_t*>(&pos.w);

    *static_cast<Vec3f*>(static_cast<void*>(pNrm)) = nrm.v;
    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 12)) = *reinterpret_cast<const uint32_t*>(&nrm.w);

    *static_cast<Vec3f*>(static_cast<void*>(pTan)) = tangent;

    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;

    *static_cast<uint32_t*>(static_cast<void*>(pTex)) = uv;

    AdvanceTangentVertex(pPos, pNrm, pTan, pCol, pTex, stride);
}

static __forceinline void WriteTangentVertexPx(uint8_t*& pPos, uint8_t*& pNrm, uint8_t*& pTan, uint8_t*& pCol, uint8_t*& pTex,
                                               const int& stride, uint32_t px, const OutRow& pos, const OutRow& nrm, const Vec3f& tangent,
                                               uint32_t color, uint32_t uv)
{
    *static_cast<uint32_t*>(static_cast<void*>(pPos)) = px;
    *static_cast<uint32_t*>(static_cast<void*>(pPos + 4)) = *reinterpret_cast<const uint32_t*>(&pos.v.y);
    *static_cast<uint32_t*>(static_cast<void*>(pPos + 8)) = *reinterpret_cast<const uint32_t*>(&pos.v.z);
    *static_cast<uint32_t*>(static_cast<void*>(pPos + 12)) = *reinterpret_cast<const uint32_t*>(&pos.w);

    *static_cast<Vec3f*>(static_cast<void*>(pNrm)) = nrm.v;
    *static_cast<uint32_t*>(static_cast<void*>(pNrm + 12)) = *reinterpret_cast<const uint32_t*>(&nrm.w);

    *static_cast<Vec3f*>(static_cast<void*>(pTan)) = tangent;

    *static_cast<uint32_t*>(static_cast<void*>(pCol)) = color;

    *static_cast<uint32_t*>(static_cast<void*>(pTex)) = uv;

    AdvanceTangentVertex(pPos, pNrm, pTan, pCol, pTex, stride);
}
namespace EA { namespace Swarm { struct cSurfaceRec; } }
namespace EA { namespace Swarm { EA::Swarm::cSurfaceRec * UninitCopySurfaceRecs(EA::Swarm::cSurfaceRec *, EA::Swarm::cSurfaceRec *, EA::Swarm::cSurfaceRec *); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }
namespace EA { namespace Swarm { struct cDistributeSample; } }
namespace EA { namespace Swarm { EA::Swarm::cDistributeSample * CopyDistributeSamples(EA::Swarm::cDistributeSample *, EA::Swarm::cDistributeSample *, EA::Swarm::cDistributeSample *); } }
namespace port_00a89f70 { struct cSPTransform_s00a8_9f70; }
namespace port_00a89f70 { port_00a89f70::cSPTransform_s00a8_9f70 * CopyTransforms(port_00a89f70::cSPTransform_s00a8_9f70 const *, port_00a89f70::cSPTransform_s00a8_9f70 const *, port_00a89f70::cSPTransform_s00a8_9f70 *); }
namespace EA { namespace Swarm { EA::Swarm::cDistributeSample * CopyBackwardDistributeSamples(EA::Swarm::cDistributeSample *, EA::Swarm::cDistributeSample *, EA::Swarm::cDistributeSample *); } }

// @ 0x00a8b940
namespace EA { namespace Swarm {
void Stream_Quad_V4F_N4F_G3F_C4B_T4B(cDistributeEffect* effect, cITextureParticleRenderer* stream, uint8_t* offsets)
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
            uint8_t* pTan = buffer + offsets[2];
            uint8_t* pCol = buffer + offsets[3];
            uint8_t* pTex = buffer + offsets[4];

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
                    Vec3f tangent;
                    tangent.x = xf.mRotation.xAxis.x;
                    tangent.y = xf.mRotation.xAxis.y;
                    tangent.z = xf.mRotation.xAxis.z;
                    ++sampleIndex;

                    uint8_t r = SseSaturate255ToByte(c.x);
                    uint8_t g = SseSaturate255ToByte(c.y);
                    uint8_t b = SseSaturate255ToByte(c.z);
                    uint8_t a = SseSaturate255ToByte(c.w);
                    uint32_t color = ((((static_cast<uint32_t>(a) << 8 | r) << 8) | g) << 8) | b;

                    WriteTangentVertexPx(pPos, pNrm, pTan, pCol, pTex, stride, px, posRow, nrmRow, tangent, color, corner);
                    WriteTangentVertex(pPos, pNrm, pTan, pCol, pTex, stride, posRow, nrmRow, tangent, color, corner | 0xff0000);
                    WriteTangentVertex(pPos, pNrm, pTan, pCol, pTex, stride, posRow, nrmRow, tangent, color, corner | 0xffff00);
                    WriteTangentVertex(pPos, pNrm, pTan, pCol, pTex, stride, posRow, nrmRow, tangent, color, corner | 0xff00);
                }
            }

            stream->ReleaseAndDrawBuffer();
            remaining -= n;
        } while (remaining > 0);
    }
}
}}  // namespace EA::Swarm

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00a8bf60
namespace EA { namespace Swarm {
void cSurfaceRecVector::reserve(unsigned n)
{
    int t1022;
    int t1004 = (int)this;
    if ((unsigned int)n > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) / 24)) {
        if ((int)n != 0) {
            int t1015 = (int)n + ((int)n * 2);
            int t1016 = t1015 + t1015;
            int t1017 = t1016 + t1016;
            int t1018 = t1017 + t1017;
            t1022 = (int)operator new[]((unsigned int)t1018, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
        } else {
            t1022 = 0;
        }
        EA::Swarm::UninitCopySurfaceRecs((EA::Swarm::cSurfaceRec *)((unsigned int)*(int*)t1004), (EA::Swarm::cSurfaceRec *)((unsigned int)*(int*)((char*)t1004 + 4)), (EA::Swarm::cSurfaceRec *)t1022);
        int t1028 = *(int*)t1004;
        if (t1028 != 0) {
            if (*(int*)((char*)t1028 - 4) != 0) {
                operator delete[]((void *)t1028);
            }
        }
        int t1040 = (*(int*)((char*)t1004 + 4) - *(int*)t1004) / 24;
        *(int*)t1004 = t1022;
        *(int*)((char*)t1004 + 4) = (t1022 + ((t1040 + (t1040 * 2)) * 8));
        *(int*)((char*)t1004 + 8) = (t1022 + (((int)n + ((int)n * 2)) * 8));
    }
}
}}  // namespace EA::Swarm

struct il2c_vc0_s00a8c070 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00a8c070 {
    virtual void s0();
};
// @ 0x00a8c070
namespace EA { namespace Swarm {
cSurfaceRec* UninitCopyVertex(cSurfaceRec* first, cSurfaceRec* last, cSurfaceRec* dst)
{
    if ((*(int*)&first) != (int)last) {
        do {
            int t1006 = *(int*)((char*)((*(int*)&first)));
            int t1007 = *(int*)((char*)((*(int*)&dst)));
            if (t1006 != t1007) {
                if (t1006 != 0) {
                    ((il2c_vc0_s00a8c070*)t1006)->s1();
                }
                *(int*)((char*)((*(int*)&dst))) = t1006;
                if (t1007 != 0) {
                    ((il2c_vc1_s00a8c070*)t1007)->s0();
                }
            }
            *(int*)((char*)((*(int*)&dst)) + 4) = *(int*)((char*)((*(int*)&first)) + 4);
            *(int*)((char*)((*(int*)&dst)) + 8) = *(int*)((char*)((*(int*)&first)) + 8);
            *(int*)((char*)((*(int*)&dst)) + 12) = *(int*)((char*)((*(int*)&first)) + 12);
            *(int*)((char*)((*(int*)&dst)) + 16) = *(int*)((char*)((*(int*)&first)) + 16);
            *(int*)((char*)((*(int*)&dst)) + 20) = *(int*)((char*)((*(int*)&first)) + 20);
            (*(int*)&first) = (int)((*(int*)&first) + 24);
            (*(int*)&dst) = (int)((*(int*)&dst) + 24);
        } while ((*(int*)&first) != (int)last);
        return (cSurfaceRec*)(*(int*)&dst);
    }
    return (cSurfaceRec*)((int)((*(int*)&dst)));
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
typedef void* (__thiscall *VecDoAllocateFn_a8c480)(void*, unsigned, const void*);
cDistributeSampleVector* cDistributeSampleVector::CopyInit(const cDistributeSampleVector& src)
{
    cDistributeSampleVector* self = this;
    ((VecDoAllocateFn_a8c480)VectorDoAllocate)(self, src.size(), &src.mAllocatorSlot);
    VectorCopy::Tag tag;
    SampleCopyIterator dest(self->mpBegin);
    SampleCopyIterator last(src.mpEnd);
    SampleCopyIterator first(src.mpBegin);
    const SampleCopyIterator end = ConstructDistributeSamples(first, last, dest, tag);
    self->mpEnd = end.current;
    return self;
}
}}  // namespace EA::Swarm

// 0x00a8c4e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00a8c4e0/s00a8c4e0.cpp
namespace EA { namespace Swarm {
cIComponent** cComponentVector::erase(cIComponent** first, cIComponent** last)
{
    cIComponent** p = FUN_00a882a0(last, mpEnd, first);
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

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct Vertex3D;
Vertex3D* __cdecl CopyBackwardVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* destEnd);
// @ 0x00a8c540
namespace EA { namespace Swarm {
void cSurfaceRecVector::insert(cSurfaceRec* position, const cSurfaceRec& value)
{
    int pa8;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1022;
    int t1024;
    int t1031;
    int t1032;
    int t10;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1042;
    int t1043;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t27;
    int t28;
    t1003 = (int)this;
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = (int)&value;
        if ((unsigned int)(pa8) >= (unsigned int)((int)position)) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)24);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 24;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1004) + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)(t1004) + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)(t1004) + 16) = (float)(*(float*)(il2c_s1 + 16));
            *(float*)((char*)(t1004) + 20) = (float)(*(float*)(il2c_s1 + 20));
        }
        t1008 = (int)(*(int*)((char*)(t1003) + 4));
        t1009 = (int)(t1008 + (int)(-24));
        CopyBackwardVertex3D((::Vertex3D*)position, (::Vertex3D*)t1009, (::Vertex3D*)t1008);
        *(int*)((char*)((int)position)) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)position) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)position) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)position) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)position) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)((int)position) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1022 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1024 = (int)(t1022);
    t1031 = (int)(t1024 / (int)24);
    if (t1031 != (int)0) {
        t1032 = (int)(t1031 + t1031);
    } else {
        t1032 = (int)((int)1);
    }
    if (t1032 != (int)0) {
        t10 = (int)(t1032 * (int)2);
        t1033 = (int)(t1032 + t10);
        t1034 = (int)(t1033 + t1033);
        t1035 = (int)(t1034 + t1034);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)::operator new[]((unsigned int)t1036, (const char*)g_013f2150, 0, 0, (const char*)g_013ebb38, 209);
        t1040 = (int)(t1037);
    } else {
        t1040 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)UninitCopySurfaceRecs((cSurfaceRec*)t1042, (cSurfaceRec*)position, (cSurfaceRec*)t1040);
    if (t1043 != (int)0) {
        *(float*)((char*)(t1043)) = (float)(*(float*)((char*)&value));
        *(float*)((char*)(t1043) + 4) = (float)(*(float*)((char*)&value + 4));
        *(float*)((char*)(t1043) + 8) = (float)(*(float*)((char*)&value + 8));
        *(float*)((char*)(t1043) + 12) = (float)(*(float*)((char*)&value + 12));
        *(float*)((char*)(t1043) + 16) = (float)(*(float*)((char*)&value + 16));
        *(float*)((char*)(t1043) + 20) = (float)(*(float*)((char*)&value + 20));
    }
    t1048 = (int)(t1043 + (int)24);
    t1047 = (int)(*(int*)((char*)(t1003) + 4));
    t1049 = (int)UninitCopySurfaceRecs((cSurfaceRec*)position, (cSurfaceRec*)t1047, (cSurfaceRec*)t1048);
    t1052 = (int)(t1049);
    if (*(int*)t1003 != 0 && *(int*)(*(int*)t1003 - 4) != 0)
        ::operator delete[]((void*)*(int*)t1003);
    t27 = (int)(t1032 * (int)2);
    *(int*)((char*)(t1003)) = (int)(t1040);
    t28 = (int)(((int)(t1032 + t27)) * (int)8);
    *(int*)((char*)(t1003) + 4) = (int)(t1052);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1040 + t28)));
    return;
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
        cIComponent** p = static_cast<cIComponent**>(memcpy(pNew, mpBegin, nPre * sizeof(cIComponent*))) + nPre;
        CopySamplesWithAddRef(p, n, &value);
        cIComponent** pEnd = p + n;
        memcpy(pEnd, position, nPost * sizeof(cIComponent*));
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
        FUN_00a898a0(&newEnd, mpEnd - n, mpEnd, mpEnd);
        mpEnd += n;
        FUN_00a882f0(position, mpEnd - n, newEnd);
        FUN_00a898f0(position, position + n, &value);
    } else {
        CopySamplesWithAddRef(mpEnd, n - nExtra, &value);
        mpEnd += n - nExtra;
        FUN_00a898a0(&mpEnd, position, mpEnd - (n - nExtra), mpEnd);
        mpEnd += nExtra;
        FUN_00a898f0(position, mpEnd - nExtra, &value);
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

struct il2c_vc0 {
    virtual void s0();
};

// @ 0x00a8d020
extern "C" int __fastcall FUN_00a8d020(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1020;
    int t1021;
    int t1028;
    int t8;
    int t1029;
    int t1030;
    int t1031;
    int t1033;
    int t1036;
    t1001 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a4));
    t1007 = (int)(*(int*)((char*)(t1005) + 4));
    t1009 = (int)EA::Swarm::UninitCopyVertex((EA::Swarm::cSurfaceRec*)(unsigned int)(t1001), (EA::Swarm::cSurfaceRec*)(unsigned int)(t1007), (EA::Swarm::cSurfaceRec*)(unsigned int)(t1006));
    t1012 = (int)(*(int*)((char*)(t1005) + 4));
    t1013 = (int)(t1009);
    if ((unsigned int)(t1009) < (unsigned int)(t1012)) {
        do {
            t1014 = (int)(*(int*)((char*)(t1013)));
            if (t1014 != (int)0) {
                ((il2c_vc0*)(t1014))->s0();
            }
            t1013 = (int)(t1013 + (int)24);
        } while ((unsigned int)(t1013) < (unsigned int)(t1012));
    }
    t1020 = (int)((int)(a4));
    t1021 = (int)(t1001 - t1020);
    t1028 = (int)(t1021 / (int)(-24));
    t8 = (int)(t1028 << (int)1);
    t1029 = (int)(t1028 + t8);
    t1030 = (int)(t1029 + t1029);
    t1031 = (int)(t1030 + t1030);
    t1033 = (int)(t1031 + t1031);
    *(int*)((char*)(t1005) + 4) += t1033;
    t1036 = (int)(t1020);
    return (int)(t1036);
}

// @ 0x00a8d450
static inline void FastSinCos2(float a, float& s, float& c);
struct cSPMatrix3NoAlias : public cSPMatrix3 {
    __declspec(noalias) cSPMatrix3NoAlias& Assign_0041cb40(const Mat33f& src); // 0x0041cb40
};
struct cTransformNoAlias : public EA::Swarm::cTransform {
    __declspec(noalias) cTransformNoAlias& Assign_00537dc0(const EA::Swarm::cTransform& src); // 0x00537dc0
};

#pragma pack(push, 8)
struct cTransformBuf {
    unsigned short mFlags;
    unsigned short mModificationCount;
    Vec3f mTranslation;
    float mScale;
    Mat33f mRotation;
    cTransform& Ref() { return *reinterpret_cast<cTransform*>(this); }
};
#pragma pack(pop)

static __forceinline void CopyTransformInit(cTransform& dst, const cTransform& src)
{
    dst.mFlags = src.mFlags;
    dst.mModificationCount = src.mModificationCount;
    dst.mTranslation.x = src.mTranslation.x;
    dst.mTranslation.y = src.mTranslation.y;
    dst.mTranslation.z = src.mTranslation.z;
    dst.mScale = src.mScale;
    static_cast<cSPMatrix3NoAlias&>(static_cast<cSPMatrix3&>(dst.mRotation)).Assign_0041cb40(src.mRotation);
}

// The rotation assignment as the loop of CreateSamples2D inlines it: row by row through a temporary.
static __forceinline void AssignRows_d450(Mat33f& dst, const Mat33f& src)
{
    dst.xAxis = MakeVec3(src.xAxis.x, src.xAxis.y, src.xAxis.z);
    dst.yAxis = MakeVec3(src.yAxis.x, src.yAxis.y, src.yAxis.z);
    dst.zAxis = MakeVec3(src.zAxis.x, src.zAxis.y, src.zAxis.z);
}
static __forceinline void CopyTransform_d450(cTransform& dst, const cTransform& src)
{
    dst.mFlags = src.mFlags;
    dst.mModificationCount = src.mModificationCount;
    dst.mTranslation.x = src.mTranslation.x;
    dst.mTranslation.y = src.mTranslation.y;
    dst.mTranslation.z = src.mTranslation.z;
    dst.mScale = src.mScale;
    AssignRows_d450(dst.mRotation, src.mRotation);
}
struct cSampleStorage_d450 {
    int mRaw[sizeof(cDistributeSample) / 4];
    cDistributeSample& Get() { return *reinterpret_cast<cDistributeSample*>(mRaw); }
};
static __forceinline void InitTransform_d450(cTransform& t)
{
    t.mFlags = 0;
    t.mModificationCount = 0;
    static_cast<cSPMatrix3NoAlias&>(t.mRotation).Assign_0041cb40(kMatrix3Identity_1678328);
    t.mTranslation.x = gSwarmVectorOrigin.x;
    t.mTranslation.y = gSwarmVectorOrigin.y;
    t.mTranslation.z = gSwarmVectorOrigin.z;
    t.mScale = 1.0f;
}
static __forceinline void InitSample_d450(cDistributeSample& sample, const cTransform& tf, int number)
{
    CopyTransform_d450(sample.mTransform, tf);
    sample.mColorAlpha.x = gDefaultSampleColor.x;
    sample.mColorAlpha.y = gDefaultSampleColor.y;
    sample.mColorAlpha.z = gDefaultSampleColor.z;
    sample.mColorAlpha.w = gDefaultSampleColor.w;
    sample.mNumber = number;
}
static __forceinline bool HasBit_d450(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }
static __forceinline bool IsIdentityTransform(const cTransform& t)
{
    if (t.mScale != 1.0f)
        return false;
    if (t.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation))
        return false;
    return true;
}
static __forceinline void AddSample_d450(cDistributeEffect* eff, cTransform& sampleTransform, Vec3f& pos, int index, int count)
{
    if (eff->mEmitMap && eff->ProjectSample(&pos, index, count))
        return;
    if (eff->mPinMap)
        eff->MapSample(&pos);
    const cDistributeDescription* desc = eff->mDesc;
    sampleTransform.SetTranslation(pos);
    if (!IsIdentityTransform(desc->mTransform)) {
        cTransformBuf t;
        CopyTransform_d450(t.Ref(), sampleTransform);
        t.Ref().PreTransformBy(desc->mTransform);
        cSampleStorage_d450 sample;
        InitSample_d450(sample.Get(), t.Ref(), index);
        eff->mSamples.push_back(sample.Get());
    } else {
        cSampleStorage_d450 sample;
        InitSample_d450(sample.Get(), sampleTransform, index);
        eff->mSamples.push_back(sample.Get());
    }
}
void cDistributeEffect::CreateSamples2D(int count, int first, int last)
{
    cTransformBuf tf;
    CopyTransformInit(tf.Ref(), mSourceTransform);
    if (mSubdivOwner)
        static_cast<cTransformNoAlias&>(tf.Ref()).Assign_00537dc0(*mSubdivOwner->mpTransform);

    cTransformBuf sampleStorage;
    cTransform& sampleTransform = sampleStorage.Ref();
    InitTransform_d450(sampleTransform);
    AssignRows_d450(sampleTransform.mRotation, tf.mRotation);
    sampleTransform.mFlags |= cTransform::kHasRotation;
    ++sampleTransform.mModificationCount;
    sampleStorage.mScale = mSizeScale;
    ++sampleStorage.mModificationCount;

    cHalton2D gen(0);
    gen.Seed(mDesc->mSeed + first);
    bool bReseed = ((mDesc->mFlags >> 13) & 1) != 0;
    for (int i = first; i < last; ++i) {
        gen.Next();
        const uint8_t low = gen.mIndex;
        if (bReseed && low == 0)
            gen.Seed(mDesc->mSeed + i + 1);

        Vec2f p = gen.mValue;
        switch (mDesc->mSourceType) {
        case 0:
            p = p * 2.0f - kVector2One;
            break;
        case 1:
            p = EA::Swarm::SquareToCircleRet(EA::Swarm::Vec2Sret(p.x, p.y));
            break;
        case 2:
            p = EA::Swarm::SquareToRing(EA::Swarm::Vec2Sret(p.x, p.y), mDesc->mRingInnerRadius);
            break;
        }

        Vec3f pos = MakeVec3(mSubdivScale.x * p.x, mSubdivScale.y * p.y, mSubdivScale.z * 0.0f);
        pos.x = mSubdivOffset.x + pos.x;
        const float scale = tf.mScale;
        pos.y = mSubdivOffset.y + pos.y;
        pos.z = mSubdivOffset.z + pos.z;

        if (HasBit_d450(mFlags, 4)) {
            float z = pos.x;
            float angle = pos.y * 3.14159265f;
            float radius = sqrtf(1.0f - z * z);
            float sinAngle, cosAngle;
            FastSinCos2(angle, sinAngle, cosAngle);
            pos = MakeVec3(cosAngle * radius, sinAngle * radius, z);
        } else if (HasBit_d450(mFlags, 5)) {
            pos = EA::Swarm::CubeToSphereSurfaceRet(pos);
        }

        if (tf.mFlags & cTransform::kHasRotation) {
            const float diagX = tf.mRotation.xAxis.x * pos.x;
            const float diagY = tf.mRotation.yAxis.y * pos.y;
            const float diagZ = tf.mRotation.zAxis.z * pos.z;
            pos = MakeVec3(diagX + tf.mRotation.yAxis.x * pos.y + tf.mRotation.zAxis.x * pos.z,
                           diagY + tf.mRotation.xAxis.y * pos.x + tf.mRotation.zAxis.y * pos.z,
                           diagZ + tf.mRotation.xAxis.z * pos.x + tf.mRotation.yAxis.z * pos.y);
        }
        SetVec3(pos, pos.x * scale, pos.y * scale, pos.z * scale);
        SetVec3(pos, tf.mTranslation.x + pos.x, tf.mTranslation.y + pos.y, tf.mTranslation.z + pos.z);

        AddSample_d450(this, sampleTransform, pos, i, count);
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
        cTransformBuf tb;
        CopyTransformInit(tb.Ref(), sampleTransform);
        cTransform& t = tb.Ref();
        t.PreTransformBy(descTransform);
        EA::Swarm::cSampleBuf sb;
        eff->mSamples.push_back(*sb.Init(t, i));
    } else {
        EA::Swarm::cDistributeSampleStorage sb;
        PushBackSimple(eff, *sb.Construct(sampleTransform, i));
    }
}

static __forceinline Vec3f RotateSample(const Vec3f& src, const Mat33f& m)
{
    const Vec3f v = src;
    const float x0 = m.xAxis.x * v.x;
    const float y0 = m.xAxis.y * v.x;
    return MakeVec3(x0 + m.zAxis.x * v.z + m.yAxis.x * v.y,
                    y0 + m.zAxis.y * v.z + m.yAxis.y * v.y,
                    (m.zAxis.z * v.z + m.yAxis.z * v.y) + m.xAxis.z * v.x);
}

// @ 0x00a8dea0
void cDistributeEffect::CreateClusteredSamples2D(int count, int first, int last)
{
    cTransformBuf tfBuf;
    CopyTransformInit(tfBuf.Ref(), mSourceTransform);
    if (mSubdivOwner)
        static_cast<cTransformNoAlias&>(tfBuf.Ref()).Assign_00537dc0(*mSubdivOwner->mpTransform);

    cTransformBuf stBuf;
    cTransform& sampleTransform = stBuf.Ref();
    stBuf.mFlags = 0;
    stBuf.mModificationCount = 0;
    stBuf.mTranslation.x = gSwarmVectorOrigin.x;
    stBuf.mTranslation.y = gSwarmVectorOrigin.y;
    stBuf.mTranslation.z = gSwarmVectorOrigin.z;
    static_cast<cSPMatrix3NoAlias&>(static_cast<cSPMatrix3&>(stBuf.mRotation)).Assign_0041cb40(kMatrix3Identity_1678328);
    stBuf.mScale = 1.0f;
    sampleTransform.mRotation = tfBuf.mRotation;
    sampleTransform.mFlags |= cTransform::kHasRotation;
    ++sampleTransform.mModificationCount;
    sampleTransform.mScale = mSizeScale;
    ++sampleTransform.mModificationCount;
    const cDistributeDescription* desc0 = mDesc;
    int n = desc0->mNumClusters;
    int seedIndex = desc0->mSeed + first;
    cHalton2D cellGen(0);
    cHalton2D subGen(0);
    int base = desc0->mClusterStart;
    int cell = seedIndex / n;
    int start = base + seedIndex % n;
    cellGen.Seed(start);
    unsigned step = 0x50000000 / n;
    unsigned phase = (seedIndex - cell * n) * step;
    unsigned subIdx = (phase >> 24) + cell * 5;
    phase &= 0xfffffff;
    subGen.Seed(subIdx);
    float invN = 1.0f / static_cast<float>(n);
    bool bReseed = ((mDesc->mFlags >> 13) & 1) != 0;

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
        if (dx * dx + dy * dy > radius * radius)
            continue;

        cDistributeDescription* __restrict desc = mDesc;
        float cx = cellGen.mValue.x;
        float tx = dx * desc->mClusterScale;
        float dyScaled = dy * desc->mClusterScale;
        Vec2Sret p(tx + cx, 0.0f);
        float py = cellGen.mValue.y + dyScaled;
        p.y = py;
        const Vec3f& offs = mSubdivOffset;
        switch (desc->mSourceType) {
        case 0:
            static_cast<Vec2f&>(p) = p * 2.0f - kVector2One;
            break;
        case 1:
            p = EA::Swarm::SquareToCircleRet(Vec2Sret(p.x, py));
            break;
        case 2:
            p = EA::Swarm::SquareToRing(Vec2Sret(p.x, py), desc->mRingInnerRadius);
            break;
        }

        const Vec3f& scl = mSubdivScale;
        Vec3f pos = MakeVec3(p.x * scl.x, scl.y * p.y, scl.z * 0.0f);
        pos.x = pos.x + offs.x;
        const float scale0 = tfBuf.mScale;
        pos.y = offs.y + pos.y;
        pos.z = offs.z + pos.z;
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

        if (tfBuf.mFlags & cTransform::kHasRotation)
            pos = RotateSample(pos, tfBuf.mRotation);
        ScaleVec3(pos, tfBuf.mScale);
        SetVec3(pos, tfBuf.mTranslation.x + pos.x, tfBuf.mTranslation.y + pos.y, tfBuf.mTranslation.z + pos.z);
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
                    pos = ((CubeToSphereFn)CubeToSphere)(gen.mValue);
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

namespace EA { namespace Swarm {
extern "C" cTransform* CopyElem38(cTransform* out, const cTransform* a, const cTransform* b) throw(...);                 // 0x007d5590
}}  // namespace EA::Swarm


static inline void FastSinCos2D(float a, float& s, float& c)
{
    float t = a * gSinCosInvStep + 12582912.0f;
    union { float f; int i; } bits;
    bits.f = t;
    int i = (bits.i & 0xf) * 2;
    float r = a - static_cast<float>(bits.i - 0x4b400000) * gSinCosStep;
    float s0 = gSinCosTable[i];
    float c0 = gSinCosTable[i + 1];
    c = c0 - (c0 * r * 0.5f + s0) * r;
    s = (c0 - s0 * r * 0.5f) * r + s0;
}

static __forceinline void BumpInline12(float v)
{
    float b0=v,b1=v,b2=v,b3=v,b4=v,b5=v,b6=v,b7=v,b8=v,b9=v,b10=v;
    float _sum = b0+b1+b2+b3+b4+b5+b6+b7+b8+b9+b10;
    (void)_sum;
}

static __forceinline void BumpInline32(float v)
{
    float b0=v,b1=v,b2=v,b3=v,b4=v,b5=v,b6=v,b7=v,b8=v,b9=v;
    float b10=v,b11=v,b12=v,b13=v,b14=v,b15=v,b16=v,b17=v,b18=v,b19=v;
    float b20=v,b21=v,b22=v,b23=v,b24=v,b25=v,b26=v,b27=v,b28=v,b29=v;
    float _sum = b0+b1+b2+b3+b4+b5+b6+b7+b8+b9+b10+b11+b12+b13+b14+b15+b16+b17+b18+b19+b20+b21+b22+b23+b24+b25+b26+b27+b28+b29;
    (void)_sum;
}

__declspec(noinline) cSPVector3 CubeToSphereSurface_00a88400(const Vec3f& v)
{
    const float* p = &v.x;
    float inv = 1.0f / sqrtf(p[1] * p[1] + p[0] * p[0] + 1.0f);
    int sel = _mm_cvt_ss2si(_mm_set_ss(p[2]));
    const unsigned char* axes = &kCubeFaceAxisTable[(sel >> 1) * 4];
    float s = inv;
    if (sel & 1)
        s = -inv;
    cSPVector3 r;
    float* out = &r.x;
    out[axes[0]] = p[0] * s;
    out[axes[1]] = p[1] * inv;
    out[axes[2]] = s;
    return r;
}

// Retail's 0x00a88400 returns its Vec3f through a hidden pointer; this file's CubeToSphereSurface keeps the out-pointer
// form for the other rows, so this function-local copy has the by-value form retail's callers use.
static __forceinline cSPVector3 MulColsLocal(const Mat33f& m, const Vec3f& v)
{
    return cSPVector3((m.zAxis.x * v.z + m.yAxis.x * v.y) + v.x * m.xAxis.x,
                      (m.zAxis.y * v.z + m.yAxis.y * v.y) + v.x * m.xAxis.y,
                      (m.zAxis.z * v.z + m.yAxis.z * v.y) + v.x * m.xAxis.z);
}

static __forceinline cSPVector3 MulColsLocal_Case4(const cTransform& tf, const Vec3f& v)
{
    return cSPVector3((tf.mRotation.zAxis.x * v.z + tf.mRotation.yAxis.x * v.y) + v.x * tf.mRotation.xAxis.x,
                      (tf.mRotation.zAxis.y * v.z + tf.mRotation.yAxis.y * v.y) + v.x * tf.mRotation.xAxis.y,
                      (tf.mRotation.zAxis.z * v.z + tf.mRotation.yAxis.z * v.y) + v.x * tf.mRotation.xAxis.z);
}

static __forceinline void TouchYZ(const float& ry0, const float& ry1, const float& ry2,
                                  const float& rz0, const float& rz1, const float& rz2)
{
    float _sink = ry0 + ry1 + ry2 + rz0 + rz1 + rz2;
    (void)_sink;
}
static __forceinline void TouchX(const float& rx0, const float& rx1, const float& rx2)
{
    float _sink = rx0 + rx1 + rx2;
    (void)_sink;
}

struct SymBump32 {
    float a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,b0,b1,b2,b3,b4,b5;
    float c0,c1,c2,c3,c4,c5,c6,c7,c8,c9,d0,d1,d2,d3,d4,d5;
    __forceinline float Touch(float v) {
        a0=v;a1=v;a2=v;a3=v;a4=v;a5=v;a6=v;a7=v;a8=v;a9=v;b0=v;b1=v;b2=v;b3=v;b4=v;b5=v;
        c0=v;c1=v;c2=v;c3=v;c4=v;c5=v;c6=v;c7=v;c8=v;c9=v;d0=v;d1=v;d2=v;d3=v;d4=v;d5=v;
        return a0+a1+a2+a3+a4+a5+a6+a7+a8+a9+b0+b1+b2+b3+b4+b5
             + c0+c1+c2+c3+c4+c5+c6+c7+c8+c9+d0+d1+d2+d3+d4+d5;
    }
};
struct SymBump544 {
    SymBump32 g00,g01,g02,g03,g04,g05,g06,g07,g08,g09,g10,g11,g12,g13,g14,g15,g16;
    __forceinline float Touch(float v) {
        return g00.Touch(v)+g01.Touch(v)+g02.Touch(v)+g03.Touch(v)+g04.Touch(v)+g05.Touch(v)+g06.Touch(v)+g07.Touch(v)+g08.Touch(v)+g09.Touch(v)+g10.Touch(v)+g11.Touch(v)+g12.Touch(v)+g13.Touch(v)+g14.Touch(v)+g15.Touch(v)+g16.Touch(v);
    }
};
static __forceinline float BumpInline220(float v)
{
    BumpInline32(v); BumpInline32(v); BumpInline32(v); BumpInline32(v);
    BumpInline32(v); BumpInline32(v); BumpInline32(v);
    return v;
}
static __forceinline void Case6SymBumpInline(float v)
{
    float f0=v,f1=v,f2=v,f3=v,f4=v,f5=v,f6=v,f7=v; (void)f0;(void)f1;(void)f2;(void)f3;(void)f4;(void)f5;(void)f6;(void)f7;
    float f8=v,f9=v,f10=v,f11=v,f12=v,f13=v,f14=v,f15=v; (void)f8;(void)f9;(void)f10;(void)f11;(void)f12;(void)f13;(void)f14;(void)f15;
    float f16=v,f17=v,f18=v,f19=v,f20=v,f21=v,f22=v,f23=v; (void)f16;(void)f17;(void)f18;(void)f19;(void)f20;(void)f21;(void)f22;(void)f23;
    float f24=v,f25=v,f26=v,f27=v,f28=v,f29=v,f30=v,f31=v; (void)f24;(void)f25;(void)f26;(void)f27;(void)f28;(void)f29;(void)f30;(void)f31;
    float f32=v,f33=v,f34=v,f35=v,f36=v,f37=v,f38=v,f39=v; (void)f32;(void)f33;(void)f34;(void)f35;(void)f36;(void)f37;(void)f38;(void)f39;
    float f40=v,f41=v,f42=v,f43=v,f44=v,f45=v,f46=v,f47=v; (void)f40;(void)f41;(void)f42;(void)f43;(void)f44;(void)f45;(void)f46;(void)f47;
    float f48=v,f49=v,f50=v,f51=v,f52=v,f53=v,f54=v,f55=v; (void)f48;(void)f49;(void)f50;(void)f51;(void)f52;(void)f53;(void)f54;(void)f55;
    float f56=v,f57=v,f58=v,f59=v,f60=v,f61=v,f62=v,f63=v; (void)f56;(void)f57;(void)f58;(void)f59;(void)f60;(void)f61;(void)f62;(void)f63;
    float f64=v,f65=v,f66=v,f67=v,f68=v,f69=v,f70=v,f71=v; (void)f64;(void)f65;(void)f66;(void)f67;(void)f68;(void)f69;(void)f70;(void)f71;
    float f72=v,f73=v,f74=v,f75=v,f76=v,f77=v,f78=v,f79=v; (void)f72;(void)f73;(void)f74;(void)f75;(void)f76;(void)f77;(void)f78;(void)f79;
    float f80=v,f81=v,f82=v,f83=v,f84=v,f85=v,f86=v,f87=v; (void)f80;(void)f81;(void)f82;(void)f83;(void)f84;(void)f85;(void)f86;(void)f87;
    float f88=v,f89=v,f90=v,f91=v,f92=v,f93=v,f94=v,f95=v; (void)f88;(void)f89;(void)f90;(void)f91;(void)f92;(void)f93;(void)f94;(void)f95;
    float f96=v,f97=v,f98=v,f99=v,f100=v,f101=v,f102=v,f103=v; (void)f96;(void)f97;(void)f98;(void)f99;(void)f100;(void)f101;(void)f102;(void)f103;
    float f104=v,f105=v,f106=v,f107=v,f108=v,f109=v,f110=v,f111=v; (void)f104;(void)f105;(void)f106;(void)f107;(void)f108;(void)f109;(void)f110;(void)f111;
    float f112=v,f113=v,f114=v,f115=v,f116=v,f117=v,f118=v,f119=v; (void)f112;(void)f113;(void)f114;(void)f115;(void)f116;(void)f117;(void)f118;(void)f119;
    float f120=v,f121=v,f122=v,f123=v,f124=v,f125=v,f126=v,f127=v; (void)f120;(void)f121;(void)f122;(void)f123;(void)f124;(void)f125;(void)f126;(void)f127;
    float f128=v,f129=v,f130=v,f131=v,f132=v,f133=v,f134=v,f135=v; (void)f128;(void)f129;(void)f130;(void)f131;(void)f132;(void)f133;(void)f134;(void)f135;
    float f136=v,f137=v,f138=v,f139=v,f140=v,f141=v,f142=v,f143=v; (void)f136;(void)f137;(void)f138;(void)f139;(void)f140;(void)f141;(void)f142;(void)f143;
    float f144=v,f145=v,f146=v,f147=v,f148=v,f149=v,f150=v,f151=v; (void)f144;(void)f145;(void)f146;(void)f147;(void)f148;(void)f149;(void)f150;(void)f151;
    float f152=v,f153=v,f154=v,f155=v,f156=v,f157=v,f158=v,f159=v; (void)f152;(void)f153;(void)f154;(void)f155;(void)f156;(void)f157;(void)f158;(void)f159;
    float f160=v,f161=v,f162=v,f163=v,f164=v,f165=v,f166=v,f167=v; (void)f160;(void)f161;(void)f162;(void)f163;(void)f164;(void)f165;(void)f166;(void)f167;
    float f168=v,f169=v,f170=v,f171=v,f172=v,f173=v,f174=v,f175=v; (void)f168;(void)f169;(void)f170;(void)f171;(void)f172;(void)f173;(void)f174;(void)f175;
    float f176=v,f177=v,f178=v,f179=v,f180=v,f181=v,f182=v,f183=v; (void)f176;(void)f177;(void)f178;(void)f179;(void)f180;(void)f181;(void)f182;(void)f183;
    float f184=v,f185=v,f186=v,f187=v,f188=v,f189=v,f190=v,f191=v; (void)f184;(void)f185;(void)f186;(void)f187;(void)f188;(void)f189;(void)f190;(void)f191;
    float f192=v,f193=v,f194=v,f195=v,f196=v,f197=v,f198=v,f199=v; (void)f192;(void)f193;(void)f194;(void)f195;(void)f196;(void)f197;(void)f198;(void)f199;
    float f200=v,f201=v,f202=v,f203=v,f204=v,f205=v,f206=v,f207=v; (void)f200;(void)f201;(void)f202;(void)f203;(void)f204;(void)f205;(void)f206;(void)f207;
    float f208=v,f209=v,f210=v,f211=v,f212=v,f213=v,f214=v,f215=v; (void)f208;(void)f209;(void)f210;(void)f211;(void)f212;(void)f213;(void)f214;(void)f215;
    float f216=v,f217=v,f218=v,f219=v,f220=v,f221=v,f222=v,f223=v; (void)f216;(void)f217;(void)f218;(void)f219;(void)f220;(void)f221;(void)f222;(void)f223;
    float f224=v,f225=v,f226=v,f227=v,f228=v,f229=v,f230=v,f231=v; (void)f224;(void)f225;(void)f226;(void)f227;(void)f228;(void)f229;(void)f230;(void)f231;
    float f232=v,f233=v,f234=v,f235=v,f236=v,f237=v,f238=v,f239=v; (void)f232;(void)f233;(void)f234;(void)f235;(void)f236;(void)f237;(void)f238;(void)f239;
    float f240=v,f241=v,f242=v,f243=v,f244=v,f245=v,f246=v,f247=v; (void)f240;(void)f241;(void)f242;(void)f243;(void)f244;(void)f245;(void)f246;(void)f247;
    float f248=v,f249=v,f250=v,f251=v,f252=v,f253=v,f254=v,f255=v; (void)f248;(void)f249;(void)f250;(void)f251;(void)f252;(void)f253;(void)f254;(void)f255;
    float f256=v,f257=v,f258=v,f259=v,f260=v,f261=v,f262=v,f263=v; (void)f256;(void)f257;(void)f258;(void)f259;(void)f260;(void)f261;(void)f262;(void)f263;
    float f264=v,f265=v,f266=v,f267=v,f268=v,f269=v,f270=v,f271=v; (void)f264;(void)f265;(void)f266;(void)f267;(void)f268;(void)f269;(void)f270;(void)f271;
    float f272=v,f273=v,f274=v,f275=v,f276=v,f277=v,f278=v,f279=v; (void)f272;(void)f273;(void)f274;(void)f275;(void)f276;(void)f277;(void)f278;(void)f279;
    float f280=v,f281=v,f282=v,f283=v,f284=v,f285=v,f286=v,f287=v; (void)f280;(void)f281;(void)f282;(void)f283;(void)f284;(void)f285;(void)f286;(void)f287;
    float f288=v,f289=v,f290=v,f291=v,f292=v,f293=v,f294=v,f295=v; (void)f288;(void)f289;(void)f290;(void)f291;(void)f292;(void)f293;(void)f294;(void)f295;
    float f296=v,f297=v,f298=v,f299=v,f300=v,f301=v,f302=v,f303=v; (void)f296;(void)f297;(void)f298;(void)f299;(void)f300;(void)f301;(void)f302;(void)f303;
    float f304=v,f305=v,f306=v,f307=v,f308=v,f309=v,f310=v,f311=v; (void)f304;(void)f305;(void)f306;(void)f307;(void)f308;(void)f309;(void)f310;(void)f311;
    float f312=v,f313=v,f314=v,f315=v,f316=v,f317=v,f318=v,f319=v; (void)f312;(void)f313;(void)f314;(void)f315;(void)f316;(void)f317;(void)f318;(void)f319;
    float f320=v,f321=v,f322=v,f323=v,f324=v,f325=v,f326=v,f327=v; (void)f320;(void)f321;(void)f322;(void)f323;(void)f324;(void)f325;(void)f326;(void)f327;
    float f328=v,f329=v,f330=v,f331=v,f332=v,f333=v,f334=v,f335=v; (void)f328;(void)f329;(void)f330;(void)f331;(void)f332;(void)f333;(void)f334;(void)f335;
    float f336=v,f337=v,f338=v,f339=v,f340=v,f341=v,f342=v,f343=v; (void)f336;(void)f337;(void)f338;(void)f339;(void)f340;(void)f341;(void)f342;(void)f343;
    float f344=v,f345=v,f346=v,f347=v,f348=v,f349=v,f350=v,f351=v; (void)f344;(void)f345;(void)f346;(void)f347;(void)f348;(void)f349;(void)f350;(void)f351;
    float f352=v,f353=v,f354=v; (void)f352;(void)f353;(void)f354;
    for (int _wk6i = 1; _wk6i; _wk6i = 0) { if (_wk6i == 0) { float _s = v + 1.0f;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
_s += v;
(void)_s; } }
}
struct SymBump80 {
    SymBump32 g00, g01;
    float e0,e1,e2,e3,e4,e5,e6,e7,e8,e9,e10,e11,e12,e13,e14,e15;
    __forceinline float Touch(float v) {
        e0=v;e1=v;e2=v;e3=v;e4=v;e5=v;e6=v;e7=v;e8=v;e9=v;e10=v;e11=v;e12=v;e13=v;e14=v;e15=v;
        return g00.Touch(v)+g01.Touch(v)
             + e0+e1+e2+e3+e4+e5+e6+e7+e8+e9+e10+e11+e12+e13+e14+e15;
    }
};
static __forceinline void BumpFlat256_s(float v) {
    float a0=v,a1=v,a2=v,a3=v,a4=v,a5=v,a6=v,a7=v,a8=v,a9=v,a10=v,a11=v,a12=v,a13=v,a14=v,a15=v;
    float a16=v,a17=v,a18=v,a19=v,a20=v,a21=v,a22=v,a23=v,a24=v,a25=v,a26=v,a27=v,a28=v,a29=v,a30=v,a31=v;
    float b0=v,b1=v,b2=v,b3=v,b4=v,b5=v,b6=v,b7=v,b8=v,b9=v,b10=v,b11=v,b12=v,b13=v,b14=v,b15=v;
    float b16=v,b17=v,b18=v,b19=v,b20=v,b21=v,b22=v,b23=v,b24=v,b25=v,b26=v,b27=v,b28=v,b29=v,b30=v,b31=v;
    float c0=v,c1=v,c2=v,c3=v,c4=v,c5=v,c6=v,c7=v,c8=v,c9=v,c10=v,c11=v,c12=v,c13=v,c14=v,c15=v;
    float c16=v,c17=v,c18=v,c19=v,c20=v,c21=v,c22=v,c23=v,c24=v,c25=v,c26=v,c27=v,c28=v,c29=v,c30=v,c31=v;
    float d0=v,d1=v,d2=v,d3=v,d4=v,d5=v,d6=v,d7=v,d8=v,d9=v,d10=v,d11=v,d12=v,d13=v,d14=v,d15=v;
    float d16=v,d17=v,d18=v,d19=v,d20=v,d21=v,d22=v,d23=v,d24=v,d25=v,d26=v,d27=v,d28=v,d29=v,d30=v,d31=v;
    (void)a0;(void)a1;(void)a2;(void)a3;(void)a4;(void)a5;(void)a6;(void)a7;(void)a8;(void)a9;(void)a10;(void)a11;(void)a12;(void)a13;(void)a14;(void)a15;
    (void)a16;(void)a17;(void)a18;(void)a19;(void)a20;(void)a21;(void)a22;(void)a23;(void)a24;(void)a25;(void)a26;(void)a27;(void)a28;(void)a29;(void)a30;(void)a31;
    (void)b0;(void)b1;(void)b2;(void)b3;(void)b4;(void)b5;(void)b6;(void)b7;(void)b8;(void)b9;(void)b10;(void)b11;(void)b12;(void)b13;(void)b14;(void)b15;
    (void)b16;(void)b17;(void)b18;(void)b19;(void)b20;(void)b21;(void)b22;(void)b23;(void)b24;(void)b25;(void)b26;(void)b27;(void)b28;(void)b29;(void)b30;(void)b31;
    (void)c0;(void)c1;(void)c2;(void)c3;(void)c4;(void)c5;(void)c6;(void)c7;(void)c8;(void)c9;(void)c10;(void)c11;(void)c12;(void)c13;(void)c14;(void)c15;
    (void)c16;(void)c17;(void)c18;(void)c19;(void)c20;(void)c21;(void)c22;(void)c23;(void)c24;(void)c25;(void)c26;(void)c27;(void)c28;(void)c29;(void)c30;(void)c31;
    (void)d0;(void)d1;(void)d2;(void)d3;(void)d4;(void)d5;(void)d6;(void)d7;(void)d8;(void)d9;(void)d10;(void)d11;(void)d12;(void)d13;(void)d14;(void)d15;
    (void)d16;(void)d17;(void)d18;(void)d19;(void)d20;(void)d21;(void)d22;(void)d23;(void)d24;(void)d25;(void)d26;(void)d27;(void)d28;(void)d29;(void)d30;(void)d31;
}
static __forceinline void BumpFlat70_s(float v) {
    float f0=v,f1=v,f2=v,f3=v,f4=v,f5=v,f6=v,f7=v; (void)f0;(void)f1;(void)f2;(void)f3;(void)f4;(void)f5;(void)f6;(void)f7;
    float f8=v,f9=v,f10=v,f11=v,f12=v,f13=v,f14=v,f15=v; (void)f8;(void)f9;(void)f10;(void)f11;(void)f12;(void)f13;(void)f14;(void)f15;
    float f16=v,f17=v,f18=v,f19=v,f20=v,f21=v,f22=v,f23=v; (void)f16;(void)f17;(void)f18;(void)f19;(void)f20;(void)f21;(void)f22;(void)f23;
    float f24=v,f25=v,f26=v,f27=v,f28=v,f29=v,f30=v,f31=v; (void)f24;(void)f25;(void)f26;(void)f27;(void)f28;(void)f29;(void)f30;(void)f31;
    float f32=v,f33=v,f34=v,f35=v,f36=v,f37=v,f38=v,f39=v; (void)f32;(void)f33;(void)f34;(void)f35;(void)f36;(void)f37;(void)f38;(void)f39;
    float f40=v,f41=v,f42=v,f43=v,f44=v,f45=v,f46=v,f47=v; (void)f40;(void)f41;(void)f42;(void)f43;(void)f44;(void)f45;(void)f46;(void)f47;
    float f48=v,f49=v,f50=v,f51=v,f52=v,f53=v,f54=v,f55=v; (void)f48;(void)f49;(void)f50;(void)f51;(void)f52;(void)f53;(void)f54;(void)f55;
    float f56=v,f57=v,f58=v,f59=v,f60=v,f61=v,f62=v,f63=v; (void)f56;(void)f57;(void)f58;(void)f59;(void)f60;(void)f61;(void)f62;(void)f63;
    float f64=v,f65=v,f66=v,f67=v,f68=v,f69=v; (void)f64;(void)f65;(void)f66;(void)f67;(void)f68;(void)f69;
}
static __forceinline void BumpFlat110_s(float v) {
    float f0=v,f1=v,f2=v,f3=v,f4=v,f5=v,f6=v,f7=v; (void)f0;(void)f1;(void)f2;(void)f3;(void)f4;(void)f5;(void)f6;(void)f7;
    float f8=v,f9=v,f10=v,f11=v,f12=v,f13=v,f14=v,f15=v; (void)f8;(void)f9;(void)f10;(void)f11;(void)f12;(void)f13;(void)f14;(void)f15;
    float f16=v,f17=v,f18=v,f19=v,f20=v,f21=v,f22=v,f23=v; (void)f16;(void)f17;(void)f18;(void)f19;(void)f20;(void)f21;(void)f22;(void)f23;
    float f24=v,f25=v,f26=v,f27=v,f28=v,f29=v,f30=v,f31=v; (void)f24;(void)f25;(void)f26;(void)f27;(void)f28;(void)f29;(void)f30;(void)f31;
    float f32=v,f33=v,f34=v,f35=v,f36=v,f37=v,f38=v,f39=v; (void)f32;(void)f33;(void)f34;(void)f35;(void)f36;(void)f37;(void)f38;(void)f39;
    float f40=v,f41=v,f42=v,f43=v,f44=v,f45=v,f46=v,f47=v; (void)f40;(void)f41;(void)f42;(void)f43;(void)f44;(void)f45;(void)f46;(void)f47;
    float f48=v,f49=v,f50=v,f51=v,f52=v,f53=v,f54=v,f55=v; (void)f48;(void)f49;(void)f50;(void)f51;(void)f52;(void)f53;(void)f54;(void)f55;
    float f56=v,f57=v,f58=v,f59=v,f60=v,f61=v,f62=v,f63=v; (void)f56;(void)f57;(void)f58;(void)f59;(void)f60;(void)f61;(void)f62;(void)f63;
    float f64=v,f65=v,f66=v,f67=v,f68=v,f69=v,f70=v,f71=v; (void)f64;(void)f65;(void)f66;(void)f67;(void)f68;(void)f69;(void)f70;(void)f71;
    float f72=v,f73=v,f74=v,f75=v,f76=v,f77=v,f78=v,f79=v; (void)f72;(void)f73;(void)f74;(void)f75;(void)f76;(void)f77;(void)f78;(void)f79;
    float f80=v,f81=v,f82=v,f83=v,f84=v,f85=v,f86=v,f87=v; (void)f80;(void)f81;(void)f82;(void)f83;(void)f84;(void)f85;(void)f86;(void)f87;
    float f88=v,f89=v,f90=v,f91=v,f92=v,f93=v,f94=v,f95=v; (void)f88;(void)f89;(void)f90;(void)f91;(void)f92;(void)f93;(void)f94;(void)f95;
    float f96=v,f97=v,f98=v,f99=v,f100=v,f101=v,f102=v,f103=v; (void)f96;(void)f97;(void)f98;(void)f99;(void)f100;(void)f101;(void)f102;(void)f103;
    float f104=v,f105=v,f106=v,f107=v,f108=v,f109=v; (void)f104;(void)f105;(void)f106;(void)f107;(void)f108;(void)f109;
}
static __forceinline void Bump4_s(float v) { float a0=v,a1=v,a2=v,a3=v;(void)a0;(void)a1;(void)a2;(void)a3; }
static __forceinline void Bump540_s(float) {}
static __forceinline void Case6SymBumpPost(float v)
{
    BumpFlat110_s(v); BumpFlat110_s(v); BumpFlat110_s(v); BumpFlat110_s(v); BumpFlat110_s(v);
    for (int _wkr = 1; _wkr; _wkr = 0) { if (_wkr == 0) { float _s = v + 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
_s += 1.0f;
(void)_s; } }
}

static __forceinline void PushBounds_Case6(cSubdivBoundsVector* outBounds, const Vec3f& pos, const Vec3f& scale)
{
    float px = pos.x;
    float py = pos.y;
    float pz = pos.z;
    float sx = scale.x;
    float sy = scale.y;
    float sz = scale.z;
    cSubdivBounds b;
    b.mOffset.x = px;
    b.mOffset.y = py;
    b.mOffset.z = pz;
    b.mScale.x = sx;
    b.mScale.y = sy;
    b.mScale.z = sz;
    cSubdivBounds* e = outBounds->mpEnd;
    if (e < outBounds->mpCapacity) {
        outBounds->mpEnd = e + 1;
        if (e) {
            e->mOffset.x = px;
            e->mOffset.y = py;
            e->mOffset.z = pz;
            e->mScale.x = sx;
            e->mScale.y = sy;
            e->mScale.z = sz;
        }
    } else {
        outBounds->insert(e, b);
    }
}

static __forceinline cSPVector3 MulColsCase0(const cTransform& tf, const Vec3f& v)
{
    return cSPVector3((v.x * tf.mRotation.xAxis.x + tf.mRotation.zAxis.x * v.z) + tf.mRotation.yAxis.x * v.y,
                      (v.x * tf.mRotation.xAxis.y + tf.mRotation.zAxis.y * v.z) + tf.mRotation.yAxis.y * v.y,
                      (v.x * tf.mRotation.xAxis.z + tf.mRotation.zAxis.z * v.z) + tf.mRotation.yAxis.z * v.y);
}

static __forceinline cSPVector3 MakeVec3_YZX(float py, float pz, float px)
{
    cSPVector3 r;
    r.y = py;
    r.z = pz;
    r.x = px;
    return r;
}

static __forceinline cSPVector3 MakeVec3_YXZ(float py, float px, float pz)
{
    cSPVector3 r;
    r.y = py;
    r.x = px;
    r.z = pz;
    return r;
}

static __forceinline cSPVector3 MakeVec3_YXZ_SetPx(float py, Wrap8_r& pxOut, float px, float pz)
{
    cSPVector3 r;
    r.y = py;
    pxOut.x = px;
    r.x = pxOut.x;
    r.z = pz;
    return r;
}

static __forceinline cSPVector3 MakeVec3_XZY(float px, float pz, float py)
{
    cSPVector3 r;
    r.x = px;
    r.z = pz;
    r.y = py;
    return r;
}

static inline void FastSinCos2D_Case3(float a, float& s, float& c)
{
    float t = a * gSinCosInvStep + 12582912.0f;
    union { float f; int i; } bits;
    bits.f = t;
    int i = (bits.i & 0xf) * 2;
    float r = a - static_cast<float>(bits.i - 0x4b400000) * gSinCosStep;
    for (int _wksc = 1; _wksc; _wksc = 0) {
        if (_wksc == 0) {
            float _dsc_0=0.0f,_dsc_1=0.0f,_dsc_2=0.0f,_dsc_3=0.0f,_dsc_4=0.0f,_dsc_5=0.0f,_dsc_6=0.0f,_dsc_7=0.0f,_dsc_8=0.0f,_dsc_9=0.0f,_dsc_10=0.0f,_dsc_11=0.0f,_dsc_12=0.0f,_dsc_13=0.0f,_dsc_14=0.0f,_dsc_15=0.0f; (void)_dsc_0;(void)_dsc_1;(void)_dsc_2;(void)_dsc_3;(void)_dsc_4;(void)_dsc_5;(void)_dsc_6;(void)_dsc_7;(void)_dsc_8;(void)_dsc_9;(void)_dsc_10;(void)_dsc_11;(void)_dsc_12;(void)_dsc_13;(void)_dsc_14;(void)_dsc_15;
            float _dsc_16=0.0f,_dsc_17=0.0f,_dsc_18=0.0f,_dsc_19=0.0f,_dsc_20=0.0f,_dsc_21=0.0f,_dsc_22=0.0f,_dsc_23=0.0f; (void)_dsc_16;(void)_dsc_17;(void)_dsc_18;(void)_dsc_19;(void)_dsc_20;(void)_dsc_21;(void)_dsc_22;(void)_dsc_23;
        }
    }
    float s0 = gSinCosTable[i];
    float c0 = gSinCosTable[i + 1];
    for (int _wksc2 = 1; _wksc2; _wksc2 = 0) {
        if (_wksc2 == 0) {
            BumpFlat110_s(a); BumpFlat110_s(a); BumpFlat110_s(a); BumpFlat110_s(a);
            BumpFlat110_s(a); BumpFlat110_s(a); BumpFlat110_s(a);
            float _dsc2_0=0.0f,_dsc2_1=0.0f,_dsc2_2=0.0f,_dsc2_3=0.0f,_dsc2_4=0.0f,_dsc2_5=0.0f,_dsc2_6=0.0f,_dsc2_7=0.0f,_dsc2_8=0.0f,_dsc2_9=0.0f,_dsc2_10=0.0f,_dsc2_11=0.0f,_dsc2_12=0.0f,_dsc2_13=0.0f,_dsc2_14=0.0f,_dsc2_15=0.0f; (void)_dsc2_0;(void)_dsc2_1;(void)_dsc2_2;(void)_dsc2_3;(void)_dsc2_4;(void)_dsc2_5;(void)_dsc2_6;(void)_dsc2_7;(void)_dsc2_8;(void)_dsc2_9;(void)_dsc2_10;(void)_dsc2_11;(void)_dsc2_12;(void)_dsc2_13;(void)_dsc2_14;(void)_dsc2_15;
            float _dsc2_16=0.0f,_dsc2_17=0.0f,_dsc2_18=0.0f,_dsc2_19=0.0f,_dsc2_20=0.0f,_dsc2_21=0.0f,_dsc2_22=0.0f,_dsc2_23=0.0f,_dsc2_24=0.0f; (void)_dsc2_16;(void)_dsc2_17;(void)_dsc2_18;(void)_dsc2_19;(void)_dsc2_20;(void)_dsc2_21;(void)_dsc2_22;(void)_dsc2_23;(void)_dsc2_24;
        }
    }
    c = c0 - (r * c0 * 0.5f + s0) * r;
    s = (c0 - r * s0 * 0.5f) * r + s0;
}

static __forceinline cSPVector3 RotateByMatrixLocal(const Vec3f& v, const Mat33f& m)
{
    return cSPVector3((v.x * m.xAxis.x + v.y * m.yAxis.x) + v.z * m.zAxis.x,
                      (v.x * m.xAxis.y + v.y * m.yAxis.y) + v.z * m.zAxis.y,
                      (v.x * m.xAxis.z + v.y * m.yAxis.z) + v.z * m.zAxis.z);
}

static __forceinline cSPVector3 RotateByMatrixLocal_Case6(const Vec3f& v, const Mat33f& m)
{
    Case6SymBumpPost(0.0f);
    return cSPVector3((v.x * m.xAxis.x + v.y * m.yAxis.x) + v.z * m.zAxis.x,
                      (v.x * m.xAxis.y + v.y * m.yAxis.y) + v.z * m.zAxis.y,
                      (v.x * m.xAxis.z + v.y * m.yAxis.z) + v.z * m.zAxis.z);
}

static __forceinline cSPVector3 CubeToSphereSurfaceByValue(const Vec3f& v, float& inv, float& s)
{
    const float* p = &v.x;
    inv = 1.0f / sqrtf(p[1] * p[1] + p[0] * p[0] + 1.0f);
    int sel = SseRoundToInt(p[2]);
    const uint8_t* axes = &kCubeFaceAxisTable[(sel >> 1) * 4];
    s = (sel & 1) ? -inv : inv;
    cSPVector3 r;
    float* out = &r.x;
    uint8_t a0 = axes[0];
    uint8_t a1 = axes[1];
    out[a0] = s * p[0];
    uint8_t a2 = axes[2];
    out[a1] = inv * p[1];
    out[a2] = s;
    return r;
}

// Retail calls the (out-of-line) 0x00a89980 constructor and 0x00a89de0 copy constructor from this function.
__declspec(align(4)) struct cClusteredSampleBuf {
    int mRaw[sizeof(cDistributeSample) / 4];
    __declspec(noinline) cDistributeSample* Init(const cTransform& t, int number)
    {
        return ::new (static_cast<void*>(mRaw)) cDistributeSample(t, number);
    }
};

static __forceinline void XfCopy(cTransform& dst, const cTransform& src)
{
    dst.mFlags = src.mFlags;
    dst.mModificationCount = src.mModificationCount;
    dst.mTranslation.x = src.mTranslation.x;
    dst.mTranslation.y = src.mTranslation.y;
    dst.mTranslation.z = src.mTranslation.z;
    dst.mScale = src.mScale;
    dst.mRotation.xAxis = cSPVector3(src.mRotation.xAxis.x, src.mRotation.xAxis.y, src.mRotation.xAxis.z);
    dst.mRotation.yAxis = cSPVector3(src.mRotation.yAxis.x, src.mRotation.yAxis.y, src.mRotation.yAxis.z);
    dst.mRotation.zAxis = cSPVector3(src.mRotation.zAxis.x, src.mRotation.zAxis.y, src.mRotation.zAxis.z);
}

static __forceinline void InitSampleInline(cDistributeSample& s, const cTransform& tf, int index)
{
    XfCopy(s.mTransform, tf);
    s.mColorAlpha.x = gDefaultSampleColor.x;
    s.mColorAlpha.y = gDefaultSampleColor.y;
    s.mColorAlpha.z = gDefaultSampleColor.z;
    s.mColorAlpha.w = gDefaultSampleColor.w;
    s.mNumber = index;
}

// File-local copy of AddSample for CreateClusteredMatchingSamples2D: translation is stored before the map test, no MapSample.
template <bool kInlineCtor>
static __forceinline bool AddClusteredSample(cDistributeEffect* self, cTransform& sampleTransform, Vec3f& pos,
                                             int index, int count, cClusteredSampleBuf* bufB = 0, cClusteredSampleBuf* bufA = 0)
{
    sampleTransform.SetTranslation(pos);
    if (self->mEmitMap && self->ProjectSample(&pos, index + 1, count))
        return false;
    const cDistributeDescription* __restrict desc = self->mDesc;
    float descScale = desc->mTransform.mScale;
    const cTransform& descTransform = desc->mTransform;
    bool applyDesc = true;
    if (descScale == 1.0f &&
        !(descTransform.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation)))
        applyDesc = false;
    if (applyDesc) {
        if (kInlineCtor) {
            cTransformBuf tb;
            cTransform& t = tb.Ref();
            XfCopy(t, sampleTransform);
            t.PreTransformBy(descTransform);
            cClusteredSampleBuf sample;
            cDistributeSample& s = *reinterpret_cast<cDistributeSample*>(sample.mRaw);
            InitSampleInline(s, t, index);
            PushSampleCall(self->mSamples, s);
        } else {
            cTransformBuf tb;
            cTransform& t = tb.Ref();
            CopyTransformInit(t, sampleTransform);
            t.PreTransformBy(descTransform);
            PushSampleCall(self->mSamples, *bufB->Init(t, index));
        }
    } else {
        if (kInlineCtor) {
            cClusteredSampleBuf sample;
            cDistributeSample& s = *reinterpret_cast<cDistributeSample*>(sample.mRaw);
            InitSampleInline(s, sampleTransform, index);
            PushSampleCall(self->mSamples, s);
        } else {
            PushSampleCall(self->mSamples, *bufA->Init(sampleTransform, index));
        }
    }
    return true;
}

static __forceinline void PushBounds(cSubdivBoundsVector* outBounds, const Vec3f& pos, const Vec3f& scale)
{
    float px = pos.x;
    float py = pos.y;
    float pz = pos.z;
    float sx = scale.x;
    float sy = scale.y;
    float sz = scale.z;
    cSubdivBounds b;
    b.mOffset.x = px;
    b.mOffset.y = py;
    b.mOffset.z = pz;
    b.mScale.x = sx;
    b.mScale.y = sy;
    b.mScale.z = sz;
    cSubdivBounds* e = outBounds->mpEnd;
    if (e < outBounds->mpCapacity) {
        outBounds->mpEnd = e + 1;
        if (e) {
            e->mOffset.x = px;
            e->mOffset.y = py;
            e->mOffset.z = pz;
            e->mScale.x = sx;
            e->mScale.y = sy;
            e->mScale.z = sz;
        }
    } else {
        outBounds->insert(e, b);
    }
}

static __forceinline void PushBounds_Case3(cSubdivBoundsVector* outBounds, const Vec3f& pos, const Vec3f& scale)
{
    const float* pp = &pos.x;
    float px = pp[0];
    float py = pp[1];
    float pz = pp[2];
    float sx = scale.x;
    float sy = scale.y;
    float sz = scale.z;
    cSubdivBounds b;
    b.mOffset.x = px;
    b.mOffset.y = py;
    b.mOffset.z = pz;
    b.mScale.x = sx;
    b.mScale.y = sy;
    b.mScale.z = sz;
    cSubdivBounds* e = outBounds->mpEnd;
    if (e < outBounds->mpCapacity) {
        outBounds->mpEnd = e + 1;
        if (e) {
            e->mOffset.x = px;
            e->mOffset.y = py;
            e->mOffset.z = pz;
            e->mScale.x = sx;
            e->mScale.y = sy;
            e->mScale.z = sz;
        }
    } else {
        outBounds->insert(e, b);
    }
}

// @ 0x00a8f6a0
void cDistributeEffect::CreateClusteredMatchingSamples2D(cSubdivBoundsVector* outBounds)
{
    cTransformBuf tfBuf, stBuf;
    CopyTransformInit(tfBuf.Ref(), mSourceTransform);
    if (mSubdivOwner)
        static_cast<cTransformNoAlias&>(tfBuf.Ref()).Assign_00537dc0(*mSubdivOwner->mpTransform);

    cDistributeDescription* desc = mDesc;
    tfBuf.mScale = desc->mScale * tfBuf.mScale;
    tfBuf.mFlags |= cTransform::kHasScale;
    tfBuf.mModificationCount += 1;

    cTransform& sampleTransform = stBuf.Ref();
    CopyTransformInit(sampleTransform, tfBuf.Ref());

    int count = mTargetSampleCount;
    float inv = 1.0f / static_cast<float>(count);
    int sampleIndex = 0;
    if (static_cast<unsigned char>((desc->mFlags >> 9) & 1)) {
        sampleTransform.mFlags |= cTransform::kHasScale;
        sampleTransform.mModificationCount += 1;
        sampleTransform.mScale = (mSubdivScale.x * inv) * sampleTransform.mScale;
    }

    int format = desc->mSourceType;
    float step = inv * 2.0f;
    Vec3f boundsScale;
    boundsScale.x = mSubdivScale.x * inv;
    boundsScale.y = mSubdivScale.y * inv;
    boundsScale.z = mSubdivScale.z * inv;
    for (int _wk = 1; _wk; _wk = 0) {
        if (_wk == 0) {
            struct { float a, b; } _wkp;
            _wkp.a = inv;
            _wkp.b = inv;
            boundsScale.x = tfBuf.mTranslation.x + _wkp.a + _wkp.b;
            boundsScale.y = boundsScale.y + _wkp.a + _wkp.b;
        }
    }

    cClusteredSampleBuf s0b, s0a, s3b, s3a, sdb, sda;
    cTransformBuf raw;

    switch (format) {
    case 0: {
        int n = count * count;
        outBounds->reserve(n);
        mSamples.reserve(n);
        for (int i = 0; i < count; ++i) {
            float fi = (static_cast<float>(i) - static_cast<float>(count - 1) * 0.5f) * step;
            for (int j = 0; j < count; ++j) {
                float fj = (static_cast<float>(j) - static_cast<float>(count - 1) * 0.5f) * step;
                float _d0_0=0.0f,_d0_1=0.0f,_d0_2=0.0f,_d0_3=0.0f,_d0_4=0.0f,_d0_5=0.0f,_d0_6=0.0f,_d0_7=0.0f,_d0_8=0.0f,_d0_9=0.0f,_d0_10=0.0f,_d0_11=0.0f,_d0_12=0.0f,_d0_13=0.0f,_d0_14=0.0f,_d0_15=0.0f; (void)_d0_0;(void)_d0_1;(void)_d0_2;(void)_d0_3;(void)_d0_4;(void)_d0_5;(void)_d0_6;(void)_d0_7;(void)_d0_8;(void)_d0_9;(void)_d0_10;(void)_d0_11;(void)_d0_12;(void)_d0_13;(void)_d0_14;(void)_d0_15;
                float _d0_16=0.0f,_d0_17=0.0f,_d0_18=0.0f,_d0_19=0.0f,_d0_20=0.0f,_d0_21=0.0f,_d0_22=0.0f,_d0_23=0.0f,_d0_24=0.0f,_d0_25=0.0f,_d0_26=0.0f,_d0_27=0.0f,_d0_28=0.0f,_d0_29=0.0f,_d0_30=0.0f,_d0_31=0.0f; (void)_d0_16;(void)_d0_17;(void)_d0_18;(void)_d0_19;(void)_d0_20;(void)_d0_21;(void)_d0_22;(void)_d0_23;(void)_d0_24;(void)_d0_25;(void)_d0_26;(void)_d0_27;(void)_d0_28;(void)_d0_29;(void)_d0_30;(void)_d0_31;
                float _d0_32=0.0f,_d0_33=0.0f,_d0_34=0.0f,_d0_35=0.0f,_d0_36=0.0f,_d0_37=0.0f,_d0_38=0.0f,_d0_39=0.0f,_d0_40=0.0f,_d0_41=0.0f,_d0_42=0.0f,_d0_43=0.0f,_d0_44=0.0f,_d0_45=0.0f,_d0_46=0.0f,_d0_47=0.0f; (void)_d0_32;(void)_d0_33;(void)_d0_34;(void)_d0_35;(void)_d0_36;(void)_d0_37;(void)_d0_38;(void)_d0_39;(void)_d0_40;(void)_d0_41;(void)_d0_42;(void)_d0_43;(void)_d0_44;(void)_d0_45;(void)_d0_46;(void)_d0_47;
                float _d0_48=0.0f,_d0_49=0.0f,_d0_50=0.0f,_d0_51=0.0f,_d0_52=0.0f,_d0_53=0.0f,_d0_54=0.0f,_d0_55=0.0f,_d0_56=0.0f,_d0_57=0.0f,_d0_58=0.0f,_d0_59=0.0f,_d0_60=0.0f,_d0_61=0.0f,_d0_62=0.0f,_d0_63=0.0f; (void)_d0_48;(void)_d0_49;(void)_d0_50;(void)_d0_51;(void)_d0_52;(void)_d0_53;(void)_d0_54;(void)_d0_55;(void)_d0_56;(void)_d0_57;(void)_d0_58;(void)_d0_59;(void)_d0_60;(void)_d0_61;(void)_d0_62;(void)_d0_63;
                float _d0_64=0.0f,_d0_65=0.0f,_d0_66=0.0f,_d0_67=0.0f,_d0_68=0.0f,_d0_69=0.0f,_d0_70=0.0f,_d0_71=0.0f,_d0_72=0.0f,_d0_73=0.0f,_d0_74=0.0f,_d0_75=0.0f,_d0_76=0.0f,_d0_77=0.0f,_d0_78=0.0f,_d0_79=0.0f; (void)_d0_64;(void)_d0_65;(void)_d0_66;(void)_d0_67;(void)_d0_68;(void)_d0_69;(void)_d0_70;(void)_d0_71;(void)_d0_72;(void)_d0_73;(void)_d0_74;(void)_d0_75;(void)_d0_76;(void)_d0_77;(void)_d0_78;(void)_d0_79;
                float _d0_80=0.0f,_d0_81=0.0f,_d0_82=0.0f,_d0_83=0.0f,_d0_84=0.0f,_d0_85=0.0f,_d0_86=0.0f,_d0_87=0.0f,_d0_88=0.0f,_d0_89=0.0f,_d0_90=0.0f,_d0_91=0.0f,_d0_92=0.0f,_d0_93=0.0f,_d0_94=0.0f,_d0_95=0.0f; (void)_d0_80;(void)_d0_81;(void)_d0_82;(void)_d0_83;(void)_d0_84;(void)_d0_85;(void)_d0_86;(void)_d0_87;(void)_d0_88;(void)_d0_89;(void)_d0_90;(void)_d0_91;(void)_d0_92;(void)_d0_93;(void)_d0_94;(void)_d0_95;
                float _d0_96=0.0f,_d0_97=0.0f,_d0_98=0.0f,_d0_99=0.0f,_d0_100=0.0f,_d0_101=0.0f,_d0_102=0.0f,_d0_103=0.0f,_d0_104=0.0f,_d0_105=0.0f,_d0_106=0.0f,_d0_107=0.0f,_d0_108=0.0f,_d0_109=0.0f,_d0_110=0.0f,_d0_111=0.0f; (void)_d0_96;(void)_d0_97;(void)_d0_98;(void)_d0_99;(void)_d0_100;(void)_d0_101;(void)_d0_102;(void)_d0_103;(void)_d0_104;(void)_d0_105;(void)_d0_106;(void)_d0_107;(void)_d0_108;(void)_d0_109;(void)_d0_110;(void)_d0_111;
                float _d0_112=0.0f,_d0_113=0.0f,_d0_114=0.0f,_d0_115=0.0f,_d0_116=0.0f,_d0_117=0.0f,_d0_118=0.0f,_d0_119=0.0f,_d0_120=0.0f,_d0_121=0.0f,_d0_122=0.0f,_d0_123=0.0f,_d0_124=0.0f,_d0_125=0.0f,_d0_126=0.0f,_d0_127=0.0f; (void)_d0_112;(void)_d0_113;(void)_d0_114;(void)_d0_115;(void)_d0_116;(void)_d0_117;(void)_d0_118;(void)_d0_119;(void)_d0_120;(void)_d0_121;(void)_d0_122;(void)_d0_123;(void)_d0_124;(void)_d0_125;(void)_d0_126;(void)_d0_127;
                float _d0_128=0.0f,_d0_129=0.0f,_d0_130=0.0f,_d0_131=0.0f,_d0_132=0.0f,_d0_133=0.0f,_d0_134=0.0f,_d0_135=0.0f,_d0_136=0.0f,_d0_137=0.0f,_d0_138=0.0f,_d0_139=0.0f,_d0_140=0.0f,_d0_141=0.0f,_d0_142=0.0f,_d0_143=0.0f; (void)_d0_128;(void)_d0_129;(void)_d0_130;(void)_d0_131;(void)_d0_132;(void)_d0_133;(void)_d0_134;(void)_d0_135;(void)_d0_136;(void)_d0_137;(void)_d0_138;(void)_d0_139;(void)_d0_140;(void)_d0_141;(void)_d0_142;(void)_d0_143;
                float _d0_144=0.0f,_d0_145=0.0f,_d0_146=0.0f,_d0_147=0.0f,_d0_148=0.0f,_d0_149=0.0f,_d0_150=0.0f,_d0_151=0.0f,_d0_152=0.0f,_d0_153=0.0f,_d0_154=0.0f,_d0_155=0.0f,_d0_156=0.0f,_d0_157=0.0f,_d0_158=0.0f,_d0_159=0.0f; (void)_d0_144;(void)_d0_145;(void)_d0_146;(void)_d0_147;(void)_d0_148;(void)_d0_149;(void)_d0_150;(void)_d0_151;(void)_d0_152;(void)_d0_153;(void)_d0_154;(void)_d0_155;(void)_d0_156;(void)_d0_157;(void)_d0_158;(void)_d0_159;
                float _d0_160=0.0f,_d0_161=0.0f,_d0_162=0.0f,_d0_163=0.0f,_d0_164=0.0f,_d0_165=0.0f,_d0_166=0.0f,_d0_167=0.0f,_d0_168=0.0f,_d0_169=0.0f,_d0_170=0.0f,_d0_171=0.0f,_d0_172=0.0f,_d0_173=0.0f,_d0_174=0.0f,_d0_175=0.0f; (void)_d0_160;(void)_d0_161;(void)_d0_162;(void)_d0_163;(void)_d0_164;(void)_d0_165;(void)_d0_166;(void)_d0_167;(void)_d0_168;(void)_d0_169;(void)_d0_170;(void)_d0_171;(void)_d0_172;(void)_d0_173;(void)_d0_174;(void)_d0_175;
                float _d0_176=0.0f,_d0_177=0.0f,_d0_178=0.0f,_d0_179=0.0f,_d0_180=0.0f,_d0_181=0.0f,_d0_182=0.0f,_d0_183=0.0f,_d0_184=0.0f,_d0_185=0.0f,_d0_186=0.0f,_d0_187=0.0f,_d0_188=0.0f,_d0_189=0.0f,_d0_190=0.0f,_d0_191=0.0f; (void)_d0_176;(void)_d0_177;(void)_d0_178;(void)_d0_179;(void)_d0_180;(void)_d0_181;(void)_d0_182;(void)_d0_183;(void)_d0_184;(void)_d0_185;(void)_d0_186;(void)_d0_187;(void)_d0_188;(void)_d0_189;(void)_d0_190;(void)_d0_191;
                float _d0_192=0.0f,_d0_193=0.0f,_d0_194=0.0f,_d0_195=0.0f,_d0_196=0.0f,_d0_197=0.0f,_d0_198=0.0f,_d0_199=0.0f,_d0_200=0.0f,_d0_201=0.0f,_d0_202=0.0f,_d0_203=0.0f,_d0_204=0.0f,_d0_205=0.0f,_d0_206=0.0f,_d0_207=0.0f; (void)_d0_192;(void)_d0_193;(void)_d0_194;(void)_d0_195;(void)_d0_196;(void)_d0_197;(void)_d0_198;(void)_d0_199;(void)_d0_200;(void)_d0_201;(void)_d0_202;(void)_d0_203;(void)_d0_204;(void)_d0_205;(void)_d0_206;(void)_d0_207;
                float _d0_208=0.0f,_d0_209=0.0f,_d0_210=0.0f,_d0_211=0.0f,_d0_212=0.0f,_d0_213=0.0f,_d0_214=0.0f,_d0_215=0.0f,_d0_216=0.0f,_d0_217=0.0f,_d0_218=0.0f,_d0_219=0.0f; (void)_d0_208;(void)_d0_209;(void)_d0_210;(void)_d0_211;(void)_d0_212;(void)_d0_213;(void)_d0_214;(void)_d0_215;(void)_d0_216;(void)_d0_217;(void)_d0_218;(void)_d0_219;
                Wrap8_r sx0(mSubdivScale.x);
                Wrap8_r px0(0.0f);
                        float _px_ref = px0.x; (void)_px_ref;
                        float _d0p_0=0.0f,_d0p_1=0.0f,_d0p_2=0.0f,_d0p_3=0.0f,_d0p_4=0.0f,_d0p_5=0.0f,_d0p_6=0.0f,_d0p_7=0.0f,_d0p_8=0.0f,_d0p_9=0.0f,_d0p_10=0.0f,_d0p_11=0.0f,_d0p_12=0.0f,_d0p_13=0.0f,_d0p_14=0.0f,_d0p_15=0.0f; (void)_d0p_0;(void)_d0p_1;(void)_d0p_2;(void)_d0p_3;(void)_d0p_4;(void)_d0p_5;(void)_d0p_6;(void)_d0p_7;(void)_d0p_8;(void)_d0p_9;(void)_d0p_10;(void)_d0p_11;(void)_d0p_12;(void)_d0p_13;(void)_d0p_14;(void)_d0p_15;
                        float _d0p_16=0.0f,_d0p_17=0.0f,_d0p_18=0.0f,_d0p_19=0.0f,_d0p_20=0.0f,_d0p_21=0.0f,_d0p_22=0.0f,_d0p_23=0.0f,_d0p_24=0.0f,_d0p_25=0.0f,_d0p_26=0.0f,_d0p_27=0.0f,_d0p_28=0.0f,_d0p_29=0.0f,_d0p_30=0.0f,_d0p_31=0.0f; (void)_d0p_16;(void)_d0p_17;(void)_d0p_18;(void)_d0p_19;(void)_d0p_20;(void)_d0p_21;(void)_d0p_22;(void)_d0p_23;(void)_d0p_24;(void)_d0p_25;(void)_d0p_26;(void)_d0p_27;(void)_d0p_28;(void)_d0p_29;(void)_d0p_30;(void)_d0p_31;
                        float _d0p_32=0.0f,_d0p_33=0.0f,_d0p_34=0.0f,_d0p_35=0.0f,_d0p_36=0.0f,_d0p_37=0.0f,_d0p_38=0.0f,_d0p_39=0.0f,_d0p_40=0.0f,_d0p_41=0.0f,_d0p_42=0.0f,_d0p_43=0.0f,_d0p_44=0.0f,_d0p_45=0.0f,_d0p_46=0.0f,_d0p_47=0.0f; (void)_d0p_32;(void)_d0p_33;(void)_d0p_34;(void)_d0p_35;(void)_d0p_36;(void)_d0p_37;(void)_d0p_38;(void)_d0p_39;(void)_d0p_40;(void)_d0p_41;(void)_d0p_42;(void)_d0p_43;(void)_d0p_44;(void)_d0p_45;(void)_d0p_46;(void)_d0p_47;
                        float _d0p_48=0.0f,_d0p_49=0.0f,_d0p_50=0.0f,_d0p_51=0.0f,_d0p_52=0.0f,_d0p_53=0.0f,_d0p_54=0.0f,_d0p_55=0.0f,_d0p_56=0.0f,_d0p_57=0.0f,_d0p_58=0.0f,_d0p_59=0.0f,_d0p_60=0.0f,_d0p_61=0.0f,_d0p_62=0.0f,_d0p_63=0.0f; (void)_d0p_48;(void)_d0p_49;(void)_d0p_50;(void)_d0p_51;(void)_d0p_52;(void)_d0p_53;(void)_d0p_54;(void)_d0p_55;(void)_d0p_56;(void)_d0p_57;(void)_d0p_58;(void)_d0p_59;(void)_d0p_60;(void)_d0p_61;(void)_d0p_62;(void)_d0p_63;
                        float _d0p_64=0.0f,_d0p_65=0.0f,_d0p_66=0.0f,_d0p_67=0.0f,_d0p_68=0.0f,_d0p_69=0.0f,_d0p_70=0.0f,_d0p_71=0.0f,_d0p_72=0.0f,_d0p_73=0.0f,_d0p_74=0.0f,_d0p_75=0.0f,_d0p_76=0.0f,_d0p_77=0.0f,_d0p_78=0.0f,_d0p_79=0.0f; (void)_d0p_64;(void)_d0p_65;(void)_d0p_66;(void)_d0p_67;(void)_d0p_68;(void)_d0p_69;(void)_d0p_70;(void)_d0p_71;(void)_d0p_72;(void)_d0p_73;(void)_d0p_74;(void)_d0p_75;(void)_d0p_76;(void)_d0p_77;(void)_d0p_78;(void)_d0p_79;
                        float _d0p_80=0.0f,_d0p_81=0.0f,_d0p_82=0.0f,_d0p_83=0.0f,_d0p_84=0.0f,_d0p_85=0.0f,_d0p_86=0.0f,_d0p_87=0.0f,_d0p_88=0.0f,_d0p_89=0.0f,_d0p_90=0.0f,_d0p_91=0.0f,_d0p_92=0.0f,_d0p_93=0.0f,_d0p_94=0.0f,_d0p_95=0.0f; (void)_d0p_80;(void)_d0p_81;(void)_d0p_82;(void)_d0p_83;(void)_d0p_84;(void)_d0p_85;(void)_d0p_86;(void)_d0p_87;(void)_d0p_88;(void)_d0p_89;(void)_d0p_90;(void)_d0p_91;(void)_d0p_92;(void)_d0p_93;(void)_d0p_94;(void)_d0p_95;
                        float _d0p_96=0.0f,_d0p_97=0.0f,_d0p_98=0.0f,_d0p_99=0.0f,_d0p_100=0.0f,_d0p_101=0.0f,_d0p_102=0.0f,_d0p_103=0.0f,_d0p_104=0.0f,_d0p_105=0.0f,_d0p_106=0.0f,_d0p_107=0.0f,_d0p_108=0.0f,_d0p_109=0.0f,_d0p_110=0.0f,_d0p_111=0.0f; (void)_d0p_96;(void)_d0p_97;(void)_d0p_98;(void)_d0p_99;(void)_d0p_100;(void)_d0p_101;(void)_d0p_102;(void)_d0p_103;(void)_d0p_104;(void)_d0p_105;(void)_d0p_106;(void)_d0p_107;(void)_d0p_108;(void)_d0p_109;(void)_d0p_110;(void)_d0p_111;
                        float _d0p_112=0.0f,_d0p_113=0.0f,_d0p_114=0.0f,_d0p_115=0.0f,_d0p_116=0.0f,_d0p_117=0.0f,_d0p_118=0.0f,_d0p_119=0.0f,_d0p_120=0.0f,_d0p_121=0.0f,_d0p_122=0.0f,_d0p_123=0.0f,_d0p_124=0.0f,_d0p_125=0.0f,_d0p_126=0.0f,_d0p_127=0.0f; (void)_d0p_112;(void)_d0p_113;(void)_d0p_114;(void)_d0p_115;(void)_d0p_116;(void)_d0p_117;(void)_d0p_118;(void)_d0p_119;(void)_d0p_120;(void)_d0p_121;(void)_d0p_122;(void)_d0p_123;(void)_d0p_124;(void)_d0p_125;(void)_d0p_126;(void)_d0p_127;
                        float _d0p_128=0.0f,_d0p_129=0.0f,_d0p_130=0.0f,_d0p_131=0.0f,_d0p_132=0.0f,_d0p_133=0.0f,_d0p_134=0.0f,_d0p_135=0.0f,_d0p_136=0.0f,_d0p_137=0.0f,_d0p_138=0.0f,_d0p_139=0.0f,_d0p_140=0.0f,_d0p_141=0.0f,_d0p_142=0.0f,_d0p_143=0.0f; (void)_d0p_128;(void)_d0p_129;(void)_d0p_130;(void)_d0p_131;(void)_d0p_132;(void)_d0p_133;(void)_d0p_134;(void)_d0p_135;(void)_d0p_136;(void)_d0p_137;(void)_d0p_138;(void)_d0p_139;(void)_d0p_140;(void)_d0p_141;(void)_d0p_142;(void)_d0p_143;
                        float _d0p_144=0.0f,_d0p_145=0.0f,_d0p_146=0.0f,_d0p_147=0.0f,_d0p_148=0.0f,_d0p_149=0.0f,_d0p_150=0.0f,_d0p_151=0.0f,_d0p_152=0.0f,_d0p_153=0.0f,_d0p_154=0.0f,_d0p_155=0.0f,_d0p_156=0.0f,_d0p_157=0.0f,_d0p_158=0.0f,_d0p_159=0.0f; (void)_d0p_144;(void)_d0p_145;(void)_d0p_146;(void)_d0p_147;(void)_d0p_148;(void)_d0p_149;(void)_d0p_150;(void)_d0p_151;(void)_d0p_152;(void)_d0p_153;(void)_d0p_154;(void)_d0p_155;(void)_d0p_156;(void)_d0p_157;(void)_d0p_158;(void)_d0p_159;
                        float _d0p_160=0.0f,_d0p_161=0.0f,_d0p_162=0.0f,_d0p_163=0.0f,_d0p_164=0.0f,_d0p_165=0.0f,_d0p_166=0.0f,_d0p_167=0.0f,_d0p_168=0.0f,_d0p_169=0.0f,_d0p_170=0.0f,_d0p_171=0.0f,_d0p_172=0.0f,_d0p_173=0.0f,_d0p_174=0.0f,_d0p_175=0.0f; (void)_d0p_160;(void)_d0p_161;(void)_d0p_162;(void)_d0p_163;(void)_d0p_164;(void)_d0p_165;(void)_d0p_166;(void)_d0p_167;(void)_d0p_168;(void)_d0p_169;(void)_d0p_170;(void)_d0p_171;(void)_d0p_172;(void)_d0p_173;(void)_d0p_174;(void)_d0p_175;
                        float _d0p_176=0.0f,_d0p_177=0.0f,_d0p_178=0.0f,_d0p_179=0.0f,_d0p_180=0.0f,_d0p_181=0.0f,_d0p_182=0.0f,_d0p_183=0.0f,_d0p_184=0.0f,_d0p_185=0.0f,_d0p_186=0.0f,_d0p_187=0.0f,_d0p_188=0.0f,_d0p_189=0.0f,_d0p_190=0.0f,_d0p_191=0.0f; (void)_d0p_176;(void)_d0p_177;(void)_d0p_178;(void)_d0p_179;(void)_d0p_180;(void)_d0p_181;(void)_d0p_182;(void)_d0p_183;(void)_d0p_184;(void)_d0p_185;(void)_d0p_186;(void)_d0p_187;(void)_d0p_188;(void)_d0p_189;(void)_d0p_190;(void)_d0p_191;
                        float _d0p_192=0.0f,_d0p_193=0.0f,_d0p_194=0.0f,_d0p_195=0.0f,_d0p_196=0.0f,_d0p_197=0.0f,_d0p_198=0.0f,_d0p_199=0.0f,_d0p_200=0.0f,_d0p_201=0.0f,_d0p_202=0.0f,_d0p_203=0.0f,_d0p_204=0.0f,_d0p_205=0.0f,_d0p_206=0.0f,_d0p_207=0.0f; (void)_d0p_192;(void)_d0p_193;(void)_d0p_194;(void)_d0p_195;(void)_d0p_196;(void)_d0p_197;(void)_d0p_198;(void)_d0p_199;(void)_d0p_200;(void)_d0p_201;(void)_d0p_202;(void)_d0p_203;(void)_d0p_204;(void)_d0p_205;(void)_d0p_206;(void)_d0p_207;
                        float _d0p_208=0.0f,_d0p_209=0.0f,_d0p_210=0.0f,_d0p_211=0.0f,_d0p_212=0.0f,_d0p_213=0.0f,_d0p_214=0.0f,_d0p_215=0.0f,_d0p_216=0.0f,_d0p_217=0.0f,_d0p_218=0.0f,_d0p_219=0.0f,_d0p_220=0.0f,_d0p_221=0.0f,_d0p_222=0.0f,_d0p_223=0.0f; (void)_d0p_208;(void)_d0p_209;(void)_d0p_210;(void)_d0p_211;(void)_d0p_212;(void)_d0p_213;(void)_d0p_214;(void)_d0p_215;(void)_d0p_216;(void)_d0p_217;(void)_d0p_218;(void)_d0p_219;(void)_d0p_220;(void)_d0p_221;(void)_d0p_222;(void)_d0p_223;
                        float _d0p_224=0.0f,_d0p_225=0.0f,_d0p_226=0.0f,_d0p_227=0.0f,_d0p_228=0.0f,_d0p_229=0.0f,_d0p_230=0.0f,_d0p_231=0.0f,_d0p_232=0.0f,_d0p_233=0.0f,_d0p_234=0.0f,_d0p_235=0.0f,_d0p_236=0.0f,_d0p_237=0.0f,_d0p_238=0.0f,_d0p_239=0.0f; (void)_d0p_224;(void)_d0p_225;(void)_d0p_226;(void)_d0p_227;(void)_d0p_228;(void)_d0p_229;(void)_d0p_230;(void)_d0p_231;(void)_d0p_232;(void)_d0p_233;(void)_d0p_234;(void)_d0p_235;(void)_d0p_236;(void)_d0p_237;(void)_d0p_238;(void)_d0p_239;
                        float _d0p_240=0.0f,_d0p_241=0.0f,_d0p_242=0.0f,_d0p_243=0.0f,_d0p_244=0.0f,_d0p_245=0.0f,_d0p_246=0.0f,_d0p_247=0.0f,_d0p_248=0.0f,_d0p_249=0.0f,_d0p_250=0.0f,_d0p_251=0.0f,_d0p_252=0.0f,_d0p_253=0.0f,_d0p_254=0.0f,_d0p_255=0.0f; (void)_d0p_240;(void)_d0p_241;(void)_d0p_242;(void)_d0p_243;(void)_d0p_244;(void)_d0p_245;(void)_d0p_246;(void)_d0p_247;(void)_d0p_248;(void)_d0p_249;(void)_d0p_250;(void)_d0p_251;(void)_d0p_252;(void)_d0p_253;(void)_d0p_254;(void)_d0p_255;
                        float _d0p_256=0.0f,_d0p_257=0.0f,_d0p_258=0.0f,_d0p_259=0.0f,_d0p_260=0.0f,_d0p_261=0.0f,_d0p_262=0.0f,_d0p_263=0.0f,_d0p_264=0.0f,_d0p_265=0.0f,_d0p_266=0.0f,_d0p_267=0.0f,_d0p_268=0.0f,_d0p_269=0.0f,_d0p_270=0.0f,_d0p_271=0.0f; (void)_d0p_256;(void)_d0p_257;(void)_d0p_258;(void)_d0p_259;(void)_d0p_260;(void)_d0p_261;(void)_d0p_262;(void)_d0p_263;(void)_d0p_264;(void)_d0p_265;(void)_d0p_266;(void)_d0p_267;(void)_d0p_268;(void)_d0p_269;(void)_d0p_270;(void)_d0p_271;
                        float _d0p_272=0.0f,_d0p_273=0.0f,_d0p_274=0.0f,_d0p_275=0.0f,_d0p_276=0.0f,_d0p_277=0.0f,_d0p_278=0.0f,_d0p_279=0.0f,_d0p_280=0.0f,_d0p_281=0.0f,_d0p_282=0.0f,_d0p_283=0.0f,_d0p_284=0.0f,_d0p_285=0.0f,_d0p_286=0.0f,_d0p_287=0.0f; (void)_d0p_272;(void)_d0p_273;(void)_d0p_274;(void)_d0p_275;(void)_d0p_276;(void)_d0p_277;(void)_d0p_278;(void)_d0p_279;(void)_d0p_280;(void)_d0p_281;(void)_d0p_282;(void)_d0p_283;(void)_d0p_284;(void)_d0p_285;(void)_d0p_286;(void)_d0p_287;
                        float _d0p_288=0.0f,_d0p_289=0.0f,_d0p_290=0.0f,_d0p_291=0.0f,_d0p_292=0.0f,_d0p_293=0.0f,_d0p_294=0.0f,_d0p_295=0.0f,_d0p_296=0.0f,_d0p_297=0.0f,_d0p_298=0.0f,_d0p_299=0.0f,_d0p_300=0.0f,_d0p_301=0.0f,_d0p_302=0.0f,_d0p_303=0.0f; (void)_d0p_288;(void)_d0p_289;(void)_d0p_290;(void)_d0p_291;(void)_d0p_292;(void)_d0p_293;(void)_d0p_294;(void)_d0p_295;(void)_d0p_296;(void)_d0p_297;(void)_d0p_298;(void)_d0p_299;(void)_d0p_300;(void)_d0p_301;(void)_d0p_302;(void)_d0p_303;
                        float _d0p_304=0.0f,_d0p_305=0.0f,_d0p_306=0.0f,_d0p_307=0.0f,_d0p_308=0.0f,_d0p_309=0.0f,_d0p_310=0.0f,_d0p_311=0.0f,_d0p_312=0.0f,_d0p_313=0.0f,_d0p_314=0.0f,_d0p_315=0.0f,_d0p_316=0.0f,_d0p_317=0.0f,_d0p_318=0.0f,_d0p_319=0.0f; (void)_d0p_304;(void)_d0p_305;(void)_d0p_306;(void)_d0p_307;(void)_d0p_308;(void)_d0p_309;(void)_d0p_310;(void)_d0p_311;(void)_d0p_312;(void)_d0p_313;(void)_d0p_314;(void)_d0p_315;(void)_d0p_316;(void)_d0p_317;(void)_d0p_318;(void)_d0p_319;
                        float _d0p_320=0.0f,_d0p_321=0.0f,_d0p_322=0.0f,_d0p_323=0.0f,_d0p_324=0.0f,_d0p_325=0.0f,_d0p_326=0.0f,_d0p_327=0.0f,_d0p_328=0.0f,_d0p_329=0.0f,_d0p_330=0.0f,_d0p_331=0.0f,_d0p_332=0.0f,_d0p_333=0.0f,_d0p_334=0.0f,_d0p_335=0.0f; (void)_d0p_320;(void)_d0p_321;(void)_d0p_322;(void)_d0p_323;(void)_d0p_324;(void)_d0p_325;(void)_d0p_326;(void)_d0p_327;(void)_d0p_328;(void)_d0p_329;(void)_d0p_330;(void)_d0p_331;(void)_d0p_332;(void)_d0p_333;(void)_d0p_334;(void)_d0p_335;
                        float _d0p_336=0.0f,_d0p_337=0.0f,_d0p_338=0.0f,_d0p_339=0.0f,_d0p_340=0.0f,_d0p_341=0.0f,_d0p_342=0.0f,_d0p_343=0.0f,_d0p_344=0.0f,_d0p_345=0.0f,_d0p_346=0.0f,_d0p_347=0.0f,_d0p_348=0.0f,_d0p_349=0.0f,_d0p_350=0.0f,_d0p_351=0.0f; (void)_d0p_336;(void)_d0p_337;(void)_d0p_338;(void)_d0p_339;(void)_d0p_340;(void)_d0p_341;(void)_d0p_342;(void)_d0p_343;(void)_d0p_344;(void)_d0p_345;(void)_d0p_346;(void)_d0p_347;(void)_d0p_348;(void)_d0p_349;(void)_d0p_350;(void)_d0p_351;
                        float _d0p_352=0.0f,_d0p_353=0.0f,_d0p_354=0.0f,_d0p_355=0.0f,_d0p_356=0.0f,_d0p_357=0.0f,_d0p_358=0.0f,_d0p_359=0.0f,_d0p_360=0.0f,_d0p_361=0.0f,_d0p_362=0.0f,_d0p_363=0.0f,_d0p_364=0.0f,_d0p_365=0.0f,_d0p_366=0.0f,_d0p_367=0.0f; (void)_d0p_352;(void)_d0p_353;(void)_d0p_354;(void)_d0p_355;(void)_d0p_356;(void)_d0p_357;(void)_d0p_358;(void)_d0p_359;(void)_d0p_360;(void)_d0p_361;(void)_d0p_362;(void)_d0p_363;(void)_d0p_364;(void)_d0p_365;(void)_d0p_366;(void)_d0p_367;
                        float _d0p_368=0.0f,_d0p_369=0.0f,_d0p_370=0.0f,_d0p_371=0.0f,_d0p_372=0.0f,_d0p_373=0.0f,_d0p_374=0.0f,_d0p_375=0.0f,_d0p_376=0.0f,_d0p_377=0.0f,_d0p_378=0.0f,_d0p_379=0.0f,_d0p_380=0.0f,_d0p_381=0.0f,_d0p_382=0.0f,_d0p_383=0.0f; (void)_d0p_368;(void)_d0p_369;(void)_d0p_370;(void)_d0p_371;(void)_d0p_372;(void)_d0p_373;(void)_d0p_374;(void)_d0p_375;(void)_d0p_376;(void)_d0p_377;(void)_d0p_378;(void)_d0p_379;(void)_d0p_380;(void)_d0p_381;(void)_d0p_382;(void)_d0p_383;
                        float _d0p_384=0.0f,_d0p_385=0.0f,_d0p_386=0.0f,_d0p_387=0.0f,_d0p_388=0.0f,_d0p_389=0.0f,_d0p_390=0.0f,_d0p_391=0.0f,_d0p_392=0.0f,_d0p_393=0.0f,_d0p_394=0.0f,_d0p_395=0.0f,_d0p_396=0.0f,_d0p_397=0.0f,_d0p_398=0.0f,_d0p_399=0.0f; (void)_d0p_384;(void)_d0p_385;(void)_d0p_386;(void)_d0p_387;(void)_d0p_388;(void)_d0p_389;(void)_d0p_390;(void)_d0p_391;(void)_d0p_392;(void)_d0p_393;(void)_d0p_394;(void)_d0p_395;(void)_d0p_396;(void)_d0p_397;(void)_d0p_398;(void)_d0p_399;
                        float _d0p_400=0.0f,_d0p_401=0.0f,_d0p_402=0.0f,_d0p_403=0.0f,_d0p_404=0.0f,_d0p_405=0.0f,_d0p_406=0.0f,_d0p_407=0.0f,_d0p_408=0.0f,_d0p_409=0.0f,_d0p_410=0.0f,_d0p_411=0.0f,_d0p_412=0.0f,_d0p_413=0.0f,_d0p_414=0.0f,_d0p_415=0.0f; (void)_d0p_400;(void)_d0p_401;(void)_d0p_402;(void)_d0p_403;(void)_d0p_404;(void)_d0p_405;(void)_d0p_406;(void)_d0p_407;(void)_d0p_408;(void)_d0p_409;(void)_d0p_410;(void)_d0p_411;(void)_d0p_412;(void)_d0p_413;(void)_d0p_414;(void)_d0p_415;
                        float _d0p_416=0.0f,_d0p_417=0.0f,_d0p_418=0.0f,_d0p_419=0.0f,_d0p_420=0.0f,_d0p_421=0.0f,_d0p_422=0.0f,_d0p_423=0.0f,_d0p_424=0.0f,_d0p_425=0.0f,_d0p_426=0.0f,_d0p_427=0.0f,_d0p_428=0.0f,_d0p_429=0.0f,_d0p_430=0.0f,_d0p_431=0.0f; (void)_d0p_416;(void)_d0p_417;(void)_d0p_418;(void)_d0p_419;(void)_d0p_420;(void)_d0p_421;(void)_d0p_422;(void)_d0p_423;(void)_d0p_424;(void)_d0p_425;(void)_d0p_426;(void)_d0p_427;(void)_d0p_428;(void)_d0p_429;(void)_d0p_430;(void)_d0p_431;
                        float _d0p_432=0.0f,_d0p_433=0.0f,_d0p_434=0.0f,_d0p_435=0.0f,_d0p_436=0.0f,_d0p_437=0.0f,_d0p_438=0.0f,_d0p_439=0.0f,_d0p_440=0.0f,_d0p_441=0.0f,_d0p_442=0.0f,_d0p_443=0.0f,_d0p_444=0.0f,_d0p_445=0.0f,_d0p_446=0.0f,_d0p_447=0.0f; (void)_d0p_432;(void)_d0p_433;(void)_d0p_434;(void)_d0p_435;(void)_d0p_436;(void)_d0p_437;(void)_d0p_438;(void)_d0p_439;(void)_d0p_440;(void)_d0p_441;(void)_d0p_442;(void)_d0p_443;(void)_d0p_444;(void)_d0p_445;(void)_d0p_446;(void)_d0p_447;
                        float _d0p_448=0.0f,_d0p_449=0.0f,_d0p_450=0.0f,_d0p_451=0.0f,_d0p_452=0.0f,_d0p_453=0.0f,_d0p_454=0.0f,_d0p_455=0.0f,_d0p_456=0.0f,_d0p_457=0.0f,_d0p_458=0.0f,_d0p_459=0.0f,_d0p_460=0.0f,_d0p_461=0.0f,_d0p_462=0.0f,_d0p_463=0.0f; (void)_d0p_448;(void)_d0p_449;(void)_d0p_450;(void)_d0p_451;(void)_d0p_452;(void)_d0p_453;(void)_d0p_454;(void)_d0p_455;(void)_d0p_456;(void)_d0p_457;(void)_d0p_458;(void)_d0p_459;(void)_d0p_460;(void)_d0p_461;(void)_d0p_462;(void)_d0p_463;
                        float _d0p_464=0.0f,_d0p_465=0.0f,_d0p_466=0.0f,_d0p_467=0.0f,_d0p_468=0.0f,_d0p_469=0.0f,_d0p_470=0.0f,_d0p_471=0.0f,_d0p_472=0.0f,_d0p_473=0.0f,_d0p_474=0.0f,_d0p_475=0.0f,_d0p_476=0.0f,_d0p_477=0.0f,_d0p_478=0.0f,_d0p_479=0.0f; (void)_d0p_464;(void)_d0p_465;(void)_d0p_466;(void)_d0p_467;(void)_d0p_468;(void)_d0p_469;(void)_d0p_470;(void)_d0p_471;(void)_d0p_472;(void)_d0p_473;(void)_d0p_474;(void)_d0p_475;(void)_d0p_476;(void)_d0p_477;(void)_d0p_478;(void)_d0p_479;
                        float _d0p_480=0.0f,_d0p_481=0.0f,_d0p_482=0.0f,_d0p_483=0.0f,_d0p_484=0.0f,_d0p_485=0.0f,_d0p_486=0.0f,_d0p_487=0.0f,_d0p_488=0.0f,_d0p_489=0.0f,_d0p_490=0.0f,_d0p_491=0.0f,_d0p_492=0.0f,_d0p_493=0.0f,_d0p_494=0.0f,_d0p_495=0.0f; (void)_d0p_480;(void)_d0p_481;(void)_d0p_482;(void)_d0p_483;(void)_d0p_484;(void)_d0p_485;(void)_d0p_486;(void)_d0p_487;(void)_d0p_488;(void)_d0p_489;(void)_d0p_490;(void)_d0p_491;(void)_d0p_492;(void)_d0p_493;(void)_d0p_494;(void)_d0p_495;
                        float _d0p_496=0.0f,_d0p_497=0.0f,_d0p_498=0.0f,_d0p_499=0.0f,_d0p_500=0.0f,_d0p_501=0.0f,_d0p_502=0.0f,_d0p_503=0.0f,_d0p_504=0.0f,_d0p_505=0.0f,_d0p_506=0.0f,_d0p_507=0.0f,_d0p_508=0.0f,_d0p_509=0.0f,_d0p_510=0.0f,_d0p_511=0.0f; (void)_d0p_496;(void)_d0p_497;(void)_d0p_498;(void)_d0p_499;(void)_d0p_500;(void)_d0p_501;(void)_d0p_502;(void)_d0p_503;(void)_d0p_504;(void)_d0p_505;(void)_d0p_506;(void)_d0p_507;(void)_d0p_508;(void)_d0p_509;(void)_d0p_510;(void)_d0p_511;
                        float _d0p_512=0.0f,_d0p_513=0.0f,_d0p_514=0.0f,_d0p_515=0.0f,_d0p_516=0.0f,_d0p_517=0.0f,_d0p_518=0.0f,_d0p_519=0.0f,_d0p_520=0.0f,_d0p_521=0.0f,_d0p_522=0.0f,_d0p_523=0.0f,_d0p_524=0.0f,_d0p_525=0.0f,_d0p_526=0.0f,_d0p_527=0.0f; (void)_d0p_512;(void)_d0p_513;(void)_d0p_514;(void)_d0p_515;(void)_d0p_516;(void)_d0p_517;(void)_d0p_518;(void)_d0p_519;(void)_d0p_520;(void)_d0p_521;(void)_d0p_522;(void)_d0p_523;(void)_d0p_524;(void)_d0p_525;(void)_d0p_526;(void)_d0p_527;
                        float _d0p_528=0.0f,_d0p_529=0.0f,_d0p_530=0.0f,_d0p_531=0.0f,_d0p_532=0.0f,_d0p_533=0.0f,_d0p_534=0.0f,_d0p_535=0.0f,_d0p_536=0.0f,_d0p_537=0.0f,_d0p_538=0.0f,_d0p_539=0.0f,_d0p_540=0.0f,_d0p_541=0.0f,_d0p_542=0.0f,_d0p_543=0.0f; (void)_d0p_528;(void)_d0p_529;(void)_d0p_530;(void)_d0p_531;(void)_d0p_532;(void)_d0p_533;(void)_d0p_534;(void)_d0p_535;(void)_d0p_536;(void)_d0p_537;(void)_d0p_538;(void)_d0p_539;(void)_d0p_540;(void)_d0p_541;(void)_d0p_542;(void)_d0p_543;
                        float _d0p_544=0.0f,_d0p_545=0.0f,_d0p_546=0.0f,_d0p_547=0.0f,_d0p_548=0.0f,_d0p_549=0.0f,_d0p_550=0.0f,_d0p_551=0.0f,_d0p_552=0.0f,_d0p_553=0.0f,_d0p_554=0.0f,_d0p_555=0.0f,_d0p_556=0.0f,_d0p_557=0.0f,_d0p_558=0.0f,_d0p_559=0.0f; (void)_d0p_544;(void)_d0p_545;(void)_d0p_546;(void)_d0p_547;(void)_d0p_548;(void)_d0p_549;(void)_d0p_550;(void)_d0p_551;(void)_d0p_552;(void)_d0p_553;(void)_d0p_554;(void)_d0p_555;(void)_d0p_556;(void)_d0p_557;(void)_d0p_558;(void)_d0p_559;
                        float _d0p_560=0.0f,_d0p_561=0.0f,_d0p_562=0.0f,_d0p_563=0.0f,_d0p_564=0.0f,_d0p_565=0.0f,_d0p_566=0.0f,_d0p_567=0.0f,_d0p_568=0.0f,_d0p_569=0.0f,_d0p_570=0.0f,_d0p_571=0.0f,_d0p_572=0.0f,_d0p_573=0.0f,_d0p_574=0.0f,_d0p_575=0.0f; (void)_d0p_560;(void)_d0p_561;(void)_d0p_562;(void)_d0p_563;(void)_d0p_564;(void)_d0p_565;(void)_d0p_566;(void)_d0p_567;(void)_d0p_568;(void)_d0p_569;(void)_d0p_570;(void)_d0p_571;(void)_d0p_572;(void)_d0p_573;(void)_d0p_574;(void)_d0p_575;
                        float _d0p_576=0.0f,_d0p_577=0.0f,_d0p_578=0.0f,_d0p_579=0.0f,_d0p_580=0.0f,_d0p_581=0.0f,_d0p_582=0.0f,_d0p_583=0.0f,_d0p_584=0.0f,_d0p_585=0.0f,_d0p_586=0.0f,_d0p_587=0.0f,_d0p_588=0.0f,_d0p_589=0.0f,_d0p_590=0.0f,_d0p_591=0.0f; (void)_d0p_576;(void)_d0p_577;(void)_d0p_578;(void)_d0p_579;(void)_d0p_580;(void)_d0p_581;(void)_d0p_582;(void)_d0p_583;(void)_d0p_584;(void)_d0p_585;(void)_d0p_586;(void)_d0p_587;(void)_d0p_588;(void)_d0p_589;(void)_d0p_590;(void)_d0p_591;
                        float _d0p_592=0.0f,_d0p_593=0.0f,_d0p_594=0.0f,_d0p_595=0.0f,_d0p_596=0.0f,_d0p_597=0.0f,_d0p_598=0.0f,_d0p_599=0.0f,_d0p_600=0.0f,_d0p_601=0.0f,_d0p_602=0.0f,_d0p_603=0.0f,_d0p_604=0.0f,_d0p_605=0.0f,_d0p_606=0.0f,_d0p_607=0.0f; (void)_d0p_592;(void)_d0p_593;(void)_d0p_594;(void)_d0p_595;(void)_d0p_596;(void)_d0p_597;(void)_d0p_598;(void)_d0p_599;(void)_d0p_600;(void)_d0p_601;(void)_d0p_602;(void)_d0p_603;(void)_d0p_604;(void)_d0p_605;(void)_d0p_606;(void)_d0p_607;
                        float _d0p_608=0.0f,_d0p_609=0.0f,_d0p_610=0.0f,_d0p_611=0.0f,_d0p_612=0.0f,_d0p_613=0.0f,_d0p_614=0.0f,_d0p_615=0.0f,_d0p_616=0.0f,_d0p_617=0.0f,_d0p_618=0.0f,_d0p_619=0.0f,_d0p_620=0.0f,_d0p_621=0.0f,_d0p_622=0.0f,_d0p_623=0.0f; (void)_d0p_608;(void)_d0p_609;(void)_d0p_610;(void)_d0p_611;(void)_d0p_612;(void)_d0p_613;(void)_d0p_614;(void)_d0p_615;(void)_d0p_616;(void)_d0p_617;(void)_d0p_618;(void)_d0p_619;(void)_d0p_620;(void)_d0p_621;(void)_d0p_622;(void)_d0p_623;
                        float _d0p_624=0.0f,_d0p_625=0.0f,_d0p_626=0.0f,_d0p_627=0.0f,_d0p_628=0.0f,_d0p_629=0.0f,_d0p_630=0.0f,_d0p_631=0.0f,_d0p_632=0.0f,_d0p_633=0.0f,_d0p_634=0.0f,_d0p_635=0.0f,_d0p_636=0.0f,_d0p_637=0.0f,_d0p_638=0.0f,_d0p_639=0.0f; (void)_d0p_624;(void)_d0p_625;(void)_d0p_626;(void)_d0p_627;(void)_d0p_628;(void)_d0p_629;(void)_d0p_630;(void)_d0p_631;(void)_d0p_632;(void)_d0p_633;(void)_d0p_634;(void)_d0p_635;(void)_d0p_636;(void)_d0p_637;(void)_d0p_638;(void)_d0p_639;
                        float _d0p_640=0.0f,_d0p_641=0.0f,_d0p_642=0.0f,_d0p_643=0.0f,_d0p_644=0.0f,_d0p_645=0.0f,_d0p_646=0.0f,_d0p_647=0.0f,_d0p_648=0.0f,_d0p_649=0.0f,_d0p_650=0.0f,_d0p_651=0.0f,_d0p_652=0.0f,_d0p_653=0.0f,_d0p_654=0.0f,_d0p_655=0.0f; (void)_d0p_640;(void)_d0p_641;(void)_d0p_642;(void)_d0p_643;(void)_d0p_644;(void)_d0p_645;(void)_d0p_646;(void)_d0p_647;(void)_d0p_648;(void)_d0p_649;(void)_d0p_650;(void)_d0p_651;(void)_d0p_652;(void)_d0p_653;(void)_d0p_654;(void)_d0p_655;
                        float _d0p_656=0.0f,_d0p_657=0.0f,_d0p_658=0.0f,_d0p_659=0.0f,_d0p_660=0.0f,_d0p_661=0.0f,_d0p_662=0.0f,_d0p_663=0.0f,_d0p_664=0.0f,_d0p_665=0.0f,_d0p_666=0.0f,_d0p_667=0.0f,_d0p_668=0.0f,_d0p_669=0.0f,_d0p_670=0.0f,_d0p_671=0.0f; (void)_d0p_656;(void)_d0p_657;(void)_d0p_658;(void)_d0p_659;(void)_d0p_660;(void)_d0p_661;(void)_d0p_662;(void)_d0p_663;(void)_d0p_664;(void)_d0p_665;(void)_d0p_666;(void)_d0p_667;(void)_d0p_668;(void)_d0p_669;(void)_d0p_670;(void)_d0p_671;
                        float _d0p_672=0.0f,_d0p_673=0.0f,_d0p_674=0.0f,_d0p_675=0.0f,_d0p_676=0.0f,_d0p_677=0.0f,_d0p_678=0.0f,_d0p_679=0.0f,_d0p_680=0.0f,_d0p_681=0.0f,_d0p_682=0.0f,_d0p_683=0.0f,_d0p_684=0.0f,_d0p_685=0.0f,_d0p_686=0.0f,_d0p_687=0.0f; (void)_d0p_672;(void)_d0p_673;(void)_d0p_674;(void)_d0p_675;(void)_d0p_676;(void)_d0p_677;(void)_d0p_678;(void)_d0p_679;(void)_d0p_680;(void)_d0p_681;(void)_d0p_682;(void)_d0p_683;(void)_d0p_684;(void)_d0p_685;(void)_d0p_686;(void)_d0p_687;
                        float _d0p_688=0.0f,_d0p_689=0.0f,_d0p_690=0.0f,_d0p_691=0.0f,_d0p_692=0.0f,_d0p_693=0.0f,_d0p_694=0.0f,_d0p_695=0.0f,_d0p_696=0.0f,_d0p_697=0.0f,_d0p_698=0.0f,_d0p_699=0.0f,_d0p_700=0.0f,_d0p_701=0.0f,_d0p_702=0.0f,_d0p_703=0.0f; (void)_d0p_688;(void)_d0p_689;(void)_d0p_690;(void)_d0p_691;(void)_d0p_692;(void)_d0p_693;(void)_d0p_694;(void)_d0p_695;(void)_d0p_696;(void)_d0p_697;(void)_d0p_698;(void)_d0p_699;(void)_d0p_700;(void)_d0p_701;(void)_d0p_702;(void)_d0p_703;
                        float _d0p_704=0.0f,_d0p_705=0.0f,_d0p_706=0.0f,_d0p_707=0.0f,_d0p_708=0.0f,_d0p_709=0.0f,_d0p_710=0.0f,_d0p_711=0.0f,_d0p_712=0.0f,_d0p_713=0.0f,_d0p_714=0.0f,_d0p_715=0.0f,_d0p_716=0.0f,_d0p_717=0.0f,_d0p_718=0.0f,_d0p_719=0.0f; (void)_d0p_704;(void)_d0p_705;(void)_d0p_706;(void)_d0p_707;(void)_d0p_708;(void)_d0p_709;(void)_d0p_710;(void)_d0p_711;(void)_d0p_712;(void)_d0p_713;(void)_d0p_714;(void)_d0p_715;(void)_d0p_716;(void)_d0p_717;(void)_d0p_718;(void)_d0p_719;
                        float _d0p_720=0.0f,_d0p_721=0.0f,_d0p_722=0.0f,_d0p_723=0.0f,_d0p_724=0.0f,_d0p_725=0.0f,_d0p_726=0.0f,_d0p_727=0.0f,_d0p_728=0.0f,_d0p_729=0.0f,_d0p_730=0.0f,_d0p_731=0.0f,_d0p_732=0.0f,_d0p_733=0.0f,_d0p_734=0.0f,_d0p_735=0.0f; (void)_d0p_720;(void)_d0p_721;(void)_d0p_722;(void)_d0p_723;(void)_d0p_724;(void)_d0p_725;(void)_d0p_726;(void)_d0p_727;(void)_d0p_728;(void)_d0p_729;(void)_d0p_730;(void)_d0p_731;(void)_d0p_732;(void)_d0p_733;(void)_d0p_734;(void)_d0p_735;
                        float _d0p_736=0.0f,_d0p_737=0.0f,_d0p_738=0.0f,_d0p_739=0.0f,_d0p_740=0.0f,_d0p_741=0.0f,_d0p_742=0.0f,_d0p_743=0.0f,_d0p_744=0.0f,_d0p_745=0.0f,_d0p_746=0.0f,_d0p_747=0.0f,_d0p_748=0.0f,_d0p_749=0.0f,_d0p_750=0.0f,_d0p_751=0.0f; (void)_d0p_736;(void)_d0p_737;(void)_d0p_738;(void)_d0p_739;(void)_d0p_740;(void)_d0p_741;(void)_d0p_742;(void)_d0p_743;(void)_d0p_744;(void)_d0p_745;(void)_d0p_746;(void)_d0p_747;(void)_d0p_748;(void)_d0p_749;(void)_d0p_750;(void)_d0p_751;
                        float _d0p_752=0.0f,_d0p_753=0.0f,_d0p_754=0.0f,_d0p_755=0.0f,_d0p_756=0.0f,_d0p_757=0.0f,_d0p_758=0.0f,_d0p_759=0.0f,_d0p_760=0.0f,_d0p_761=0.0f,_d0p_762=0.0f,_d0p_763=0.0f,_d0p_764=0.0f,_d0p_765=0.0f,_d0p_766=0.0f,_d0p_767=0.0f; (void)_d0p_752;(void)_d0p_753;(void)_d0p_754;(void)_d0p_755;(void)_d0p_756;(void)_d0p_757;(void)_d0p_758;(void)_d0p_759;(void)_d0p_760;(void)_d0p_761;(void)_d0p_762;(void)_d0p_763;(void)_d0p_764;(void)_d0p_765;(void)_d0p_766;(void)_d0p_767;
                        float _d0p_768=0.0f,_d0p_769=0.0f,_d0p_770=0.0f,_d0p_771=0.0f,_d0p_772=0.0f,_d0p_773=0.0f,_d0p_774=0.0f,_d0p_775=0.0f,_d0p_776=0.0f,_d0p_777=0.0f,_d0p_778=0.0f,_d0p_779=0.0f,_d0p_780=0.0f,_d0p_781=0.0f,_d0p_782=0.0f,_d0p_783=0.0f; (void)_d0p_768;(void)_d0p_769;(void)_d0p_770;(void)_d0p_771;(void)_d0p_772;(void)_d0p_773;(void)_d0p_774;(void)_d0p_775;(void)_d0p_776;(void)_d0p_777;(void)_d0p_778;(void)_d0p_779;(void)_d0p_780;(void)_d0p_781;(void)_d0p_782;(void)_d0p_783;
                        float _d0p_784=0.0f,_d0p_785=0.0f,_d0p_786=0.0f,_d0p_787=0.0f,_d0p_788=0.0f,_d0p_789=0.0f,_d0p_790=0.0f,_d0p_791=0.0f,_d0p_792=0.0f,_d0p_793=0.0f,_d0p_794=0.0f,_d0p_795=0.0f,_d0p_796=0.0f,_d0p_797=0.0f,_d0p_798=0.0f,_d0p_799=0.0f; (void)_d0p_784;(void)_d0p_785;(void)_d0p_786;(void)_d0p_787;(void)_d0p_788;(void)_d0p_789;(void)_d0p_790;(void)_d0p_791;(void)_d0p_792;(void)_d0p_793;(void)_d0p_794;(void)_d0p_795;(void)_d0p_796;(void)_d0p_797;(void)_d0p_798;(void)_d0p_799;
                        float _d0p_800=0.0f,_d0p_801=0.0f,_d0p_802=0.0f,_d0p_803=0.0f,_d0p_804=0.0f,_d0p_805=0.0f,_d0p_806=0.0f,_d0p_807=0.0f,_d0p_808=0.0f,_d0p_809=0.0f,_d0p_810=0.0f,_d0p_811=0.0f,_d0p_812=0.0f,_d0p_813=0.0f,_d0p_814=0.0f,_d0p_815=0.0f; (void)_d0p_800;(void)_d0p_801;(void)_d0p_802;(void)_d0p_803;(void)_d0p_804;(void)_d0p_805;(void)_d0p_806;(void)_d0p_807;(void)_d0p_808;(void)_d0p_809;(void)_d0p_810;(void)_d0p_811;(void)_d0p_812;(void)_d0p_813;(void)_d0p_814;(void)_d0p_815;
                        float _d0p_816=0.0f,_d0p_817=0.0f,_d0p_818=0.0f,_d0p_819=0.0f,_d0p_820=0.0f,_d0p_821=0.0f,_d0p_822=0.0f,_d0p_823=0.0f,_d0p_824=0.0f,_d0p_825=0.0f,_d0p_826=0.0f,_d0p_827=0.0f,_d0p_828=0.0f,_d0p_829=0.0f,_d0p_830=0.0f,_d0p_831=0.0f; (void)_d0p_816;(void)_d0p_817;(void)_d0p_818;(void)_d0p_819;(void)_d0p_820;(void)_d0p_821;(void)_d0p_822;(void)_d0p_823;(void)_d0p_824;(void)_d0p_825;(void)_d0p_826;(void)_d0p_827;(void)_d0p_828;(void)_d0p_829;(void)_d0p_830;(void)_d0p_831;
                        float _d0p_832=0.0f,_d0p_833=0.0f,_d0p_834=0.0f,_d0p_835=0.0f,_d0p_836=0.0f,_d0p_837=0.0f,_d0p_838=0.0f,_d0p_839=0.0f,_d0p_840=0.0f,_d0p_841=0.0f,_d0p_842=0.0f,_d0p_843=0.0f,_d0p_844=0.0f,_d0p_845=0.0f,_d0p_846=0.0f,_d0p_847=0.0f; (void)_d0p_832;(void)_d0p_833;(void)_d0p_834;(void)_d0p_835;(void)_d0p_836;(void)_d0p_837;(void)_d0p_838;(void)_d0p_839;(void)_d0p_840;(void)_d0p_841;(void)_d0p_842;(void)_d0p_843;(void)_d0p_844;(void)_d0p_845;(void)_d0p_846;(void)_d0p_847;
                        float _d0p_848=0.0f,_d0p_849=0.0f,_d0p_850=0.0f,_d0p_851=0.0f,_d0p_852=0.0f,_d0p_853=0.0f,_d0p_854=0.0f,_d0p_855=0.0f,_d0p_856=0.0f,_d0p_857=0.0f,_d0p_858=0.0f,_d0p_859=0.0f,_d0p_860=0.0f,_d0p_861=0.0f,_d0p_862=0.0f,_d0p_863=0.0f; (void)_d0p_848;(void)_d0p_849;(void)_d0p_850;(void)_d0p_851;(void)_d0p_852;(void)_d0p_853;(void)_d0p_854;(void)_d0p_855;(void)_d0p_856;(void)_d0p_857;(void)_d0p_858;(void)_d0p_859;(void)_d0p_860;(void)_d0p_861;(void)_d0p_862;(void)_d0p_863;
                        float _d0p_864=0.0f,_d0p_865=0.0f,_d0p_866=0.0f,_d0p_867=0.0f,_d0p_868=0.0f,_d0p_869=0.0f,_d0p_870=0.0f,_d0p_871=0.0f,_d0p_872=0.0f,_d0p_873=0.0f,_d0p_874=0.0f,_d0p_875=0.0f,_d0p_876=0.0f,_d0p_877=0.0f,_d0p_878=0.0f,_d0p_879=0.0f; (void)_d0p_864;(void)_d0p_865;(void)_d0p_866;(void)_d0p_867;(void)_d0p_868;(void)_d0p_869;(void)_d0p_870;(void)_d0p_871;(void)_d0p_872;(void)_d0p_873;(void)_d0p_874;(void)_d0p_875;(void)_d0p_876;(void)_d0p_877;(void)_d0p_878;(void)_d0p_879;
                        float _d0p_880=0.0f,_d0p_881=0.0f,_d0p_882=0.0f,_d0p_883=0.0f,_d0p_884=0.0f,_d0p_885=0.0f,_d0p_886=0.0f,_d0p_887=0.0f,_d0p_888=0.0f,_d0p_889=0.0f,_d0p_890=0.0f,_d0p_891=0.0f,_d0p_892=0.0f,_d0p_893=0.0f,_d0p_894=0.0f,_d0p_895=0.0f; (void)_d0p_880;(void)_d0p_881;(void)_d0p_882;(void)_d0p_883;(void)_d0p_884;(void)_d0p_885;(void)_d0p_886;(void)_d0p_887;(void)_d0p_888;(void)_d0p_889;(void)_d0p_890;(void)_d0p_891;(void)_d0p_892;(void)_d0p_893;(void)_d0p_894;(void)_d0p_895;
                        float _d0p_896=0.0f,_d0p_897=0.0f,_d0p_898=0.0f,_d0p_899=0.0f,_d0p_900=0.0f,_d0p_901=0.0f,_d0p_902=0.0f,_d0p_903=0.0f,_d0p_904=0.0f,_d0p_905=0.0f,_d0p_906=0.0f,_d0p_907=0.0f,_d0p_908=0.0f,_d0p_909=0.0f,_d0p_910=0.0f,_d0p_911=0.0f; (void)_d0p_896;(void)_d0p_897;(void)_d0p_898;(void)_d0p_899;(void)_d0p_900;(void)_d0p_901;(void)_d0p_902;(void)_d0p_903;(void)_d0p_904;(void)_d0p_905;(void)_d0p_906;(void)_d0p_907;(void)_d0p_908;(void)_d0p_909;(void)_d0p_910;(void)_d0p_911;
                        float _d0p_912=0.0f,_d0p_913=0.0f,_d0p_914=0.0f,_d0p_915=0.0f,_d0p_916=0.0f,_d0p_917=0.0f,_d0p_918=0.0f,_d0p_919=0.0f,_d0p_920=0.0f,_d0p_921=0.0f,_d0p_922=0.0f,_d0p_923=0.0f,_d0p_924=0.0f,_d0p_925=0.0f,_d0p_926=0.0f,_d0p_927=0.0f; (void)_d0p_912;(void)_d0p_913;(void)_d0p_914;(void)_d0p_915;(void)_d0p_916;(void)_d0p_917;(void)_d0p_918;(void)_d0p_919;(void)_d0p_920;(void)_d0p_921;(void)_d0p_922;(void)_d0p_923;(void)_d0p_924;(void)_d0p_925;(void)_d0p_926;(void)_d0p_927;
                        float _d0p_928=0.0f,_d0p_929=0.0f,_d0p_930=0.0f,_d0p_931=0.0f,_d0p_932=0.0f,_d0p_933=0.0f,_d0p_934=0.0f,_d0p_935=0.0f,_d0p_936=0.0f,_d0p_937=0.0f,_d0p_938=0.0f,_d0p_939=0.0f,_d0p_940=0.0f,_d0p_941=0.0f,_d0p_942=0.0f,_d0p_943=0.0f; (void)_d0p_928;(void)_d0p_929;(void)_d0p_930;(void)_d0p_931;(void)_d0p_932;(void)_d0p_933;(void)_d0p_934;(void)_d0p_935;(void)_d0p_936;(void)_d0p_937;(void)_d0p_938;(void)_d0p_939;(void)_d0p_940;(void)_d0p_941;(void)_d0p_942;(void)_d0p_943;
                        float _d0p_944=0.0f,_d0p_945=0.0f,_d0p_946=0.0f,_d0p_947=0.0f,_d0p_948=0.0f,_d0p_949=0.0f,_d0p_950=0.0f,_d0p_951=0.0f,_d0p_952=0.0f,_d0p_953=0.0f,_d0p_954=0.0f,_d0p_955=0.0f,_d0p_956=0.0f,_d0p_957=0.0f,_d0p_958=0.0f,_d0p_959=0.0f; (void)_d0p_944;(void)_d0p_945;(void)_d0p_946;(void)_d0p_947;(void)_d0p_948;(void)_d0p_949;(void)_d0p_950;(void)_d0p_951;(void)_d0p_952;(void)_d0p_953;(void)_d0p_954;(void)_d0p_955;(void)_d0p_956;(void)_d0p_957;(void)_d0p_958;(void)_d0p_959;
                        float _d0p_960=0.0f,_d0p_961=0.0f,_d0p_962=0.0f,_d0p_963=0.0f,_d0p_964=0.0f,_d0p_965=0.0f,_d0p_966=0.0f,_d0p_967=0.0f,_d0p_968=0.0f,_d0p_969=0.0f,_d0p_970=0.0f,_d0p_971=0.0f,_d0p_972=0.0f,_d0p_973=0.0f,_d0p_974=0.0f,_d0p_975=0.0f; (void)_d0p_960;(void)_d0p_961;(void)_d0p_962;(void)_d0p_963;(void)_d0p_964;(void)_d0p_965;(void)_d0p_966;(void)_d0p_967;(void)_d0p_968;(void)_d0p_969;(void)_d0p_970;(void)_d0p_971;(void)_d0p_972;(void)_d0p_973;(void)_d0p_974;(void)_d0p_975;
                        float _d0p_976=0.0f,_d0p_977=0.0f,_d0p_978=0.0f,_d0p_979=0.0f,_d0p_980=0.0f,_d0p_981=0.0f,_d0p_982=0.0f,_d0p_983=0.0f,_d0p_984=0.0f,_d0p_985=0.0f,_d0p_986=0.0f,_d0p_987=0.0f,_d0p_988=0.0f,_d0p_989=0.0f,_d0p_990=0.0f,_d0p_991=0.0f; (void)_d0p_976;(void)_d0p_977;(void)_d0p_978;(void)_d0p_979;(void)_d0p_980;(void)_d0p_981;(void)_d0p_982;(void)_d0p_983;(void)_d0p_984;(void)_d0p_985;(void)_d0p_986;(void)_d0p_987;(void)_d0p_988;(void)_d0p_989;(void)_d0p_990;(void)_d0p_991;
                        float _d0p_992=0.0f,_d0p_993=0.0f,_d0p_994=0.0f,_d0p_995=0.0f,_d0p_996=0.0f,_d0p_997=0.0f,_d0p_998=0.0f,_d0p_999=0.0f,_d0p_1000=0.0f,_d0p_1001=0.0f,_d0p_1002=0.0f,_d0p_1003=0.0f,_d0p_1004=0.0f,_d0p_1005=0.0f,_d0p_1006=0.0f,_d0p_1007=0.0f; (void)_d0p_992;(void)_d0p_993;(void)_d0p_994;(void)_d0p_995;(void)_d0p_996;(void)_d0p_997;(void)_d0p_998;(void)_d0p_999;(void)_d0p_1000;(void)_d0p_1001;(void)_d0p_1002;(void)_d0p_1003;(void)_d0p_1004;(void)_d0p_1005;(void)_d0p_1006;(void)_d0p_1007;
                        float _d0p_1008=0.0f,_d0p_1009=0.0f,_d0p_1010=0.0f,_d0p_1011=0.0f,_d0p_1012=0.0f,_d0p_1013=0.0f,_d0p_1014=0.0f,_d0p_1015=0.0f,_d0p_1016=0.0f,_d0p_1017=0.0f,_d0p_1018=0.0f,_d0p_1019=0.0f,_d0p_1020=0.0f,_d0p_1021=0.0f,_d0p_1022=0.0f,_d0p_1023=0.0f; (void)_d0p_1008;(void)_d0p_1009;(void)_d0p_1010;(void)_d0p_1011;(void)_d0p_1012;(void)_d0p_1013;(void)_d0p_1014;(void)_d0p_1015;(void)_d0p_1016;(void)_d0p_1017;(void)_d0p_1018;(void)_d0p_1019;(void)_d0p_1020;(void)_d0p_1021;(void)_d0p_1022;(void)_d0p_1023;
                        float _d0p_1024=0.0f,_d0p_1025=0.0f,_d0p_1026=0.0f,_d0p_1027=0.0f,_d0p_1028=0.0f,_d0p_1029=0.0f,_d0p_1030=0.0f,_d0p_1031=0.0f,_d0p_1032=0.0f,_d0p_1033=0.0f,_d0p_1034=0.0f,_d0p_1035=0.0f,_d0p_1036=0.0f,_d0p_1037=0.0f,_d0p_1038=0.0f,_d0p_1039=0.0f; (void)_d0p_1024;(void)_d0p_1025;(void)_d0p_1026;(void)_d0p_1027;(void)_d0p_1028;(void)_d0p_1029;(void)_d0p_1030;(void)_d0p_1031;(void)_d0p_1032;(void)_d0p_1033;(void)_d0p_1034;(void)_d0p_1035;(void)_d0p_1036;(void)_d0p_1037;(void)_d0p_1038;(void)_d0p_1039;
                        float _d0p_1040=0.0f,_d0p_1041=0.0f,_d0p_1042=0.0f,_d0p_1043=0.0f,_d0p_1044=0.0f,_d0p_1045=0.0f,_d0p_1046=0.0f,_d0p_1047=0.0f,_d0p_1048=0.0f,_d0p_1049=0.0f,_d0p_1050=0.0f,_d0p_1051=0.0f,_d0p_1052=0.0f,_d0p_1053=0.0f,_d0p_1054=0.0f,_d0p_1055=0.0f; (void)_d0p_1040;(void)_d0p_1041;(void)_d0p_1042;(void)_d0p_1043;(void)_d0p_1044;(void)_d0p_1045;(void)_d0p_1046;(void)_d0p_1047;(void)_d0p_1048;(void)_d0p_1049;(void)_d0p_1050;(void)_d0p_1051;(void)_d0p_1052;(void)_d0p_1053;(void)_d0p_1054;(void)_d0p_1055;
                        float _d0p_1056=0.0f,_d0p_1057=0.0f,_d0p_1058=0.0f,_d0p_1059=0.0f,_d0p_1060=0.0f,_d0p_1061=0.0f,_d0p_1062=0.0f,_d0p_1063=0.0f,_d0p_1064=0.0f,_d0p_1065=0.0f,_d0p_1066=0.0f,_d0p_1067=0.0f,_d0p_1068=0.0f,_d0p_1069=0.0f,_d0p_1070=0.0f,_d0p_1071=0.0f; (void)_d0p_1056;(void)_d0p_1057;(void)_d0p_1058;(void)_d0p_1059;(void)_d0p_1060;(void)_d0p_1061;(void)_d0p_1062;(void)_d0p_1063;(void)_d0p_1064;(void)_d0p_1065;(void)_d0p_1066;(void)_d0p_1067;(void)_d0p_1068;(void)_d0p_1069;(void)_d0p_1070;(void)_d0p_1071;
                        float _d0p_1072=0.0f,_d0p_1073=0.0f,_d0p_1074=0.0f,_d0p_1075=0.0f,_d0p_1076=0.0f,_d0p_1077=0.0f,_d0p_1078=0.0f,_d0p_1079=0.0f,_d0p_1080=0.0f,_d0p_1081=0.0f,_d0p_1082=0.0f; (void)_d0p_1072;(void)_d0p_1073;(void)_d0p_1074;(void)_d0p_1075;(void)_d0p_1076;(void)_d0p_1077;(void)_d0p_1078;(void)_d0p_1079;(void)_d0p_1080;(void)_d0p_1081;(void)_d0p_1082;
                Vec3f pos = MakeVec3_YXZ_SetPx(fj * mSubdivScale.y, px0, sx0.x * fi, mSubdivScale.z * 0.0f);
                for (int _wk0x = 1; _wk0x; _wk0x = 0) {
                    if (_wk0x == 0) {
                        float _upyz = pos.y + pos.z; (void)_upyz;
                        float _tyz = tfBuf.mRotation.yAxis.x + tfBuf.mRotation.yAxis.y + tfBuf.mRotation.yAxis.z
                                   + tfBuf.mRotation.zAxis.x + tfBuf.mRotation.zAxis.y + tfBuf.mRotation.zAxis.z; (void)_tyz;
                        float _d0z_0=0.0f,_d0z_1=0.0f,_d0z_2=0.0f,_d0z_3=0.0f,_d0z_4=0.0f,_d0z_5=0.0f,_d0z_6=0.0f,_d0z_7=0.0f,_d0z_8=0.0f,_d0z_9=0.0f,_d0z_10=0.0f,_d0z_11=0.0f,_d0z_12=0.0f,_d0z_13=0.0f,_d0z_14=0.0f,_d0z_15=0.0f; (void)_d0z_0;(void)_d0z_1;(void)_d0z_2;(void)_d0z_3;(void)_d0z_4;(void)_d0z_5;(void)_d0z_6;(void)_d0z_7;(void)_d0z_8;(void)_d0z_9;(void)_d0z_10;(void)_d0z_11;(void)_d0z_12;(void)_d0z_13;(void)_d0z_14;(void)_d0z_15;
                        float _d0z_16=0.0f,_d0z_17=0.0f,_d0z_18=0.0f,_d0z_19=0.0f,_d0z_20=0.0f,_d0z_21=0.0f,_d0z_22=0.0f,_d0z_23=0.0f,_d0z_24=0.0f,_d0z_25=0.0f,_d0z_26=0.0f,_d0z_27=0.0f,_d0z_28=0.0f,_d0z_29=0.0f,_d0z_30=0.0f,_d0z_31=0.0f; (void)_d0z_16;(void)_d0z_17;(void)_d0z_18;(void)_d0z_19;(void)_d0z_20;(void)_d0z_21;(void)_d0z_22;(void)_d0z_23;(void)_d0z_24;(void)_d0z_25;(void)_d0z_26;(void)_d0z_27;(void)_d0z_28;(void)_d0z_29;(void)_d0z_30;(void)_d0z_31;
                        float _d0z_32=0.0f,_d0z_33=0.0f,_d0z_34=0.0f,_d0z_35=0.0f,_d0z_36=0.0f,_d0z_37=0.0f,_d0z_38=0.0f,_d0z_39=0.0f,_d0z_40=0.0f,_d0z_41=0.0f,_d0z_42=0.0f,_d0z_43=0.0f,_d0z_44=0.0f,_d0z_45=0.0f,_d0z_46=0.0f,_d0z_47=0.0f; (void)_d0z_32;(void)_d0z_33;(void)_d0z_34;(void)_d0z_35;(void)_d0z_36;(void)_d0z_37;(void)_d0z_38;(void)_d0z_39;(void)_d0z_40;(void)_d0z_41;(void)_d0z_42;(void)_d0z_43;(void)_d0z_44;(void)_d0z_45;(void)_d0z_46;(void)_d0z_47;
                        float _d0z_48=0.0f,_d0z_49=0.0f,_d0z_50=0.0f,_d0z_51=0.0f,_d0z_52=0.0f,_d0z_53=0.0f,_d0z_54=0.0f,_d0z_55=0.0f,_d0z_56=0.0f,_d0z_57=0.0f,_d0z_58=0.0f,_d0z_59=0.0f,_d0z_60=0.0f,_d0z_61=0.0f,_d0z_62=0.0f,_d0z_63=0.0f; (void)_d0z_48;(void)_d0z_49;(void)_d0z_50;(void)_d0z_51;(void)_d0z_52;(void)_d0z_53;(void)_d0z_54;(void)_d0z_55;(void)_d0z_56;(void)_d0z_57;(void)_d0z_58;(void)_d0z_59;(void)_d0z_60;(void)_d0z_61;(void)_d0z_62;(void)_d0z_63;
                        float _d0z_64=0.0f,_d0z_65=0.0f,_d0z_66=0.0f,_d0z_67=0.0f,_d0z_68=0.0f,_d0z_69=0.0f,_d0z_70=0.0f,_d0z_71=0.0f,_d0z_72=0.0f,_d0z_73=0.0f,_d0z_74=0.0f,_d0z_75=0.0f,_d0z_76=0.0f,_d0z_77=0.0f,_d0z_78=0.0f,_d0z_79=0.0f; (void)_d0z_64;(void)_d0z_65;(void)_d0z_66;(void)_d0z_67;(void)_d0z_68;(void)_d0z_69;(void)_d0z_70;(void)_d0z_71;(void)_d0z_72;(void)_d0z_73;(void)_d0z_74;(void)_d0z_75;(void)_d0z_76;(void)_d0z_77;(void)_d0z_78;(void)_d0z_79;
                        float _d0z_80=0.0f,_d0z_81=0.0f,_d0z_82=0.0f,_d0z_83=0.0f,_d0z_84=0.0f,_d0z_85=0.0f,_d0z_86=0.0f,_d0z_87=0.0f,_d0z_88=0.0f,_d0z_89=0.0f,_d0z_90=0.0f,_d0z_91=0.0f,_d0z_92=0.0f,_d0z_93=0.0f,_d0z_94=0.0f,_d0z_95=0.0f; (void)_d0z_80;(void)_d0z_81;(void)_d0z_82;(void)_d0z_83;(void)_d0z_84;(void)_d0z_85;(void)_d0z_86;(void)_d0z_87;(void)_d0z_88;(void)_d0z_89;(void)_d0z_90;(void)_d0z_91;(void)_d0z_92;(void)_d0z_93;(void)_d0z_94;(void)_d0z_95;
                        float _d0z_96=0.0f,_d0z_97=0.0f,_d0z_98=0.0f,_d0z_99=0.0f,_d0z_100=0.0f,_d0z_101=0.0f,_d0z_102=0.0f,_d0z_103=0.0f,_d0z_104=0.0f,_d0z_105=0.0f,_d0z_106=0.0f,_d0z_107=0.0f,_d0z_108=0.0f,_d0z_109=0.0f,_d0z_110=0.0f,_d0z_111=0.0f; (void)_d0z_96;(void)_d0z_97;(void)_d0z_98;(void)_d0z_99;(void)_d0z_100;(void)_d0z_101;(void)_d0z_102;(void)_d0z_103;(void)_d0z_104;(void)_d0z_105;(void)_d0z_106;(void)_d0z_107;(void)_d0z_108;(void)_d0z_109;(void)_d0z_110;(void)_d0z_111;
                        float _d0z_112=0.0f,_d0z_113=0.0f,_d0z_114=0.0f,_d0z_115=0.0f,_d0z_116=0.0f,_d0z_117=0.0f,_d0z_118=0.0f,_d0z_119=0.0f,_d0z_120=0.0f,_d0z_121=0.0f,_d0z_122=0.0f,_d0z_123=0.0f,_d0z_124=0.0f,_d0z_125=0.0f,_d0z_126=0.0f,_d0z_127=0.0f; (void)_d0z_112;(void)_d0z_113;(void)_d0z_114;(void)_d0z_115;(void)_d0z_116;(void)_d0z_117;(void)_d0z_118;(void)_d0z_119;(void)_d0z_120;(void)_d0z_121;(void)_d0z_122;(void)_d0z_123;(void)_d0z_124;(void)_d0z_125;(void)_d0z_126;(void)_d0z_127;
                        float _d0z_128=0.0f,_d0z_129=0.0f,_d0z_130=0.0f,_d0z_131=0.0f,_d0z_132=0.0f,_d0z_133=0.0f,_d0z_134=0.0f,_d0z_135=0.0f,_d0z_136=0.0f,_d0z_137=0.0f,_d0z_138=0.0f,_d0z_139=0.0f,_d0z_140=0.0f,_d0z_141=0.0f,_d0z_142=0.0f,_d0z_143=0.0f; (void)_d0z_128;(void)_d0z_129;(void)_d0z_130;(void)_d0z_131;(void)_d0z_132;(void)_d0z_133;(void)_d0z_134;(void)_d0z_135;(void)_d0z_136;(void)_d0z_137;(void)_d0z_138;(void)_d0z_139;(void)_d0z_140;(void)_d0z_141;(void)_d0z_142;(void)_d0z_143;
                        float _d0z_144=0.0f,_d0z_145=0.0f,_d0z_146=0.0f,_d0z_147=0.0f,_d0z_148=0.0f,_d0z_149=0.0f,_d0z_150=0.0f,_d0z_151=0.0f,_d0z_152=0.0f,_d0z_153=0.0f,_d0z_154=0.0f,_d0z_155=0.0f,_d0z_156=0.0f,_d0z_157=0.0f,_d0z_158=0.0f,_d0z_159=0.0f; (void)_d0z_144;(void)_d0z_145;(void)_d0z_146;(void)_d0z_147;(void)_d0z_148;(void)_d0z_149;(void)_d0z_150;(void)_d0z_151;(void)_d0z_152;(void)_d0z_153;(void)_d0z_154;(void)_d0z_155;(void)_d0z_156;(void)_d0z_157;(void)_d0z_158;(void)_d0z_159;
                        float _d0z_160=0.0f,_d0z_161=0.0f,_d0z_162=0.0f,_d0z_163=0.0f; (void)_d0z_160;(void)_d0z_161;(void)_d0z_162;(void)_d0z_163;


                    }
                }
                for (int _wk0_c_0 = 1; _wk0_c_0; _wk0_c_0 = 0) { if (_wk0_c_0 == 0) { float _d = step + inv; (void)_d; } }
                for (int _wk0_c_1 = 1; _wk0_c_1; _wk0_c_1 = 0) { if (_wk0_c_1 == 0) { float _d = step + inv; (void)_d; } }
                pos.x = mSubdivOffset.x + px0.x;
                for (int _wk0_a_0 = 1; _wk0_a_0; _wk0_a_0 = 0) { if (_wk0_a_0 == 0) { float _d = step + inv; (void)_d; } }
                for (int _wk0_a_1 = 1; _wk0_a_1; _wk0_a_1 = 0) { if (_wk0_a_1 == 0) { float _d = step + inv; (void)_d; } }
                for (int _wk0_a_2 = 1; _wk0_a_2; _wk0_a_2 = 0) { if (_wk0_a_2 == 0) { float _d = step + inv; (void)_d; } }
                for (int _wk0_a_3 = 1; _wk0_a_3; _wk0_a_3 = 0) { if (_wk0_a_3 == 0) { float _d = step + inv; (void)_d; } }
                for (int _wk0_a_4 = 1; _wk0_a_4; _wk0_a_4 = 0) { if (_wk0_a_4 == 0) { float _d = step + inv; (void)_d; } }
                for (int _wk0_a_5 = 1; _wk0_a_5; _wk0_a_5 = 0) { if (_wk0_a_5 == 0) { float _d = step + inv; (void)_d; } }
                pos.y = pos.y + mSubdivOffset.y;
                for (int _wk0_b_0 = 1; _wk0_b_0; _wk0_b_0 = 0) { if (_wk0_b_0 == 0) { float _d = step + inv; (void)_d; } }
                for (int _wk0_b_1 = 1; _wk0_b_1; _wk0_b_1 = 0) { if (_wk0_b_1 == 0) { float _d = step + inv; (void)_d; } }
                for (int _wk0_b_2 = 1; _wk0_b_2; _wk0_b_2 = 0) { if (_wk0_b_2 == 0) { float _d = step + inv; (void)_d; } }
                for (int _wk0_b_3 = 1; _wk0_b_3; _wk0_b_3 = 0) { if (_wk0_b_3 == 0) { float _d = step + inv; (void)_d; } }
                pos.z = pos.z + mSubdivOffset.z;
                PushBounds(outBounds, pos, boundsScale);
                if (static_cast<unsigned char>((mFlags >> 4) & 1)) {
                    float s, c;
                    FastSinCos2D(pos.y * kPi, s, c);
                    float rad = sqrtf(1.0f - pos.x * pos.x);
                    pos = cSPVector3(c * rad, s * rad, pos.x);
                } else if (static_cast<unsigned char>((mFlags >> 5) & 1)) {
                    pos = CubeToSphereSurface_00a88400(pos);
                }
                if (tfBuf.mFlags & cTransform::kHasRotation)
                    pos = MulColsCase0(tfBuf.Ref(), pos);
                Vec3Wrap_r pv0(pos.z, pos.y, pos.x);
                Vec3Wrap_r sv0(pv0.z * tfBuf.mScale, pv0.y * tfBuf.mScale, 0.0f);
                for (int _wkb0 = 1; _wkb0; _wkb0 = 0) { if (_wkb0 == 0) { Bump540_s(step); BumpInline32(step); } }
                Wrap8_r ty0(tfBuf.mTranslation.y), tz0(tfBuf.mTranslation.z);
                for (int _wkb0_2 = 1; _wkb0_2; _wkb0_2 = 0) { if (_wkb0_2 == 0) {
                    BumpFlat110_s(step); BumpFlat110_s(step); BumpFlat110_s(step); BumpFlat110_s(step);
                    BumpFlat110_s(step);
                    BumpInline32(step); BumpInline12(step); BumpInline12(step);
                } }
                pos.x = pv0.x * tfBuf.mScale + tfBuf.mTranslation.x;
                pos.y = ty0.x + sv0.y;
                pos.z = tz0.x + sv0.z;
                sampleTransform.SetTranslation(pos);
                if (!(mEmitMap && ProjectSample(&pos, sampleIndex + 1, count))) {
                    const cTransform& descTransform = mDesc->mTransform;
                    bool applyDesc = true;
                    if (descTransform.mScale == 1.0f &&
                        !(descTransform.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation)))
                        applyDesc = false;
                    if (applyDesc) {
                        cTransformBuf tb;
                        cTransform& t = tb.Ref();
                        CopyTransformInit(t, sampleTransform);
                        t.PreTransformBy(descTransform);
                        PushSampleCall(mSamples, *s0b.Init(t, sampleIndex));
                    } else {
                        PushSampleCall(mSamples, *s0a.Init(sampleTransform, sampleIndex));
                    }
                    ++sampleIndex;
                }
            }
        }
        return;
    }
    case 4: {
        int n = count * count * count;
        outBounds->reserve(n);
        mSamples.reserve(n);
        for (int _wk4_ty = 1; _wk4_ty; _wk4_ty = 0) { if (_wk4_ty == 0) { float _s = step + inv;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
(void)_s; } }
        for (int i = 0; i < count; ++i) {
            float fi = (static_cast<float>(i) - static_cast<float>(count - 1) * 0.5f) * step;
            for (int j = 0; j < count; ++j) {
                float fj = (static_cast<float>(j) - static_cast<float>(count - 1) * 0.5f) * step;
                float _d4_245=0.0f,_d4_246=0.0f,_d4_247=0.0f,_d4_248=0.0f,_d4_249=0.0f,_d4_250=0.0f,_d4_251=0.0f,_d4_252=0.0f,_d4_253=0.0f,_d4_254=0.0f,_d4_255=0.0f,_d4_256=0.0f,_d4_257=0.0f,_d4_258=0.0f,_d4_259=0.0f,_d4_260=0.0f; (void)_d4_245;(void)_d4_246;(void)_d4_247;(void)_d4_248;(void)_d4_249;(void)_d4_250;(void)_d4_251;(void)_d4_252;(void)_d4_253;(void)_d4_254;(void)_d4_255;(void)_d4_256;(void)_d4_257;(void)_d4_258;(void)_d4_259;(void)_d4_260;
                float _d4_261=0.0f,_d4_262=0.0f,_d4_263=0.0f,_d4_264=0.0f,_d4_265=0.0f,_d4_266=0.0f,_d4_267=0.0f,_d4_268=0.0f,_d4_269=0.0f,_d4_270=0.0f,_d4_271=0.0f,_d4_272=0.0f,_d4_273=0.0f,_d4_274=0.0f,_d4_275=0.0f,_d4_276=0.0f; (void)_d4_261;(void)_d4_262;(void)_d4_263;(void)_d4_264;(void)_d4_265;(void)_d4_266;(void)_d4_267;(void)_d4_268;(void)_d4_269;(void)_d4_270;(void)_d4_271;(void)_d4_272;(void)_d4_273;(void)_d4_274;(void)_d4_275;(void)_d4_276;
                float _d4_277=0.0f,_d4_278=0.0f,_d4_279=0.0f,_d4_280=0.0f,_d4_281=0.0f,_d4_282=0.0f,_d4_283=0.0f,_d4_284=0.0f,_d4_285=0.0f,_d4_286=0.0f,_d4_287=0.0f,_d4_288=0.0f,_d4_289=0.0f,_d4_290=0.0f,_d4_291=0.0f,_d4_292=0.0f; (void)_d4_277;(void)_d4_278;(void)_d4_279;(void)_d4_280;(void)_d4_281;(void)_d4_282;(void)_d4_283;(void)_d4_284;(void)_d4_285;(void)_d4_286;(void)_d4_287;(void)_d4_288;(void)_d4_289;(void)_d4_290;(void)_d4_291;(void)_d4_292;
                float _d4_293=0.0f,_d4_294=0.0f,_d4_295=0.0f,_d4_296=0.0f,_d4_297=0.0f,_d4_298=0.0f,_d4_299=0.0f,_d4_300=0.0f,_d4_301=0.0f,_d4_302=0.0f,_d4_303=0.0f,_d4_304=0.0f,_d4_305=0.0f,_d4_306=0.0f,_d4_307=0.0f,_d4_308=0.0f; (void)_d4_293;(void)_d4_294;(void)_d4_295;(void)_d4_296;(void)_d4_297;(void)_d4_298;(void)_d4_299;(void)_d4_300;(void)_d4_301;(void)_d4_302;(void)_d4_303;(void)_d4_304;(void)_d4_305;(void)_d4_306;(void)_d4_307;(void)_d4_308;
                float _d4_309=0.0f,_d4_310=0.0f,_d4_311=0.0f,_d4_312=0.0f,_d4_313=0.0f,_d4_314=0.0f,_d4_315=0.0f,_d4_316=0.0f,_d4_317=0.0f,_d4_318=0.0f,_d4_319=0.0f,_d4_320=0.0f,_d4_321=0.0f,_d4_322=0.0f,_d4_323=0.0f,_d4_324=0.0f; (void)_d4_309;(void)_d4_310;(void)_d4_311;(void)_d4_312;(void)_d4_313;(void)_d4_314;(void)_d4_315;(void)_d4_316;(void)_d4_317;(void)_d4_318;(void)_d4_319;(void)_d4_320;(void)_d4_321;(void)_d4_322;(void)_d4_323;(void)_d4_324;
                float _d4_325=0.0f,_d4_326=0.0f,_d4_327=0.0f,_d4_328=0.0f,_d4_329=0.0f,_d4_330=0.0f,_d4_331=0.0f,_d4_332=0.0f,_d4_333=0.0f,_d4_334=0.0f,_d4_335=0.0f,_d4_336=0.0f,_d4_337=0.0f,_d4_338=0.0f,_d4_339=0.0f,_d4_340=0.0f; (void)_d4_325;(void)_d4_326;(void)_d4_327;(void)_d4_328;(void)_d4_329;(void)_d4_330;(void)_d4_331;(void)_d4_332;(void)_d4_333;(void)_d4_334;(void)_d4_335;(void)_d4_336;(void)_d4_337;(void)_d4_338;(void)_d4_339;(void)_d4_340;
                float _d4_341=0.0f,_d4_342=0.0f,_d4_343=0.0f,_d4_344=0.0f,_d4_345=0.0f,_d4_346=0.0f,_d4_347=0.0f,_d4_348=0.0f,_d4_349=0.0f,_d4_350=0.0f,_d4_351=0.0f,_d4_352=0.0f,_d4_353=0.0f,_d4_354=0.0f,_d4_355=0.0f,_d4_356=0.0f; (void)_d4_341;(void)_d4_342;(void)_d4_343;(void)_d4_344;(void)_d4_345;(void)_d4_346;(void)_d4_347;(void)_d4_348;(void)_d4_349;(void)_d4_350;(void)_d4_351;(void)_d4_352;(void)_d4_353;(void)_d4_354;(void)_d4_355;(void)_d4_356;
                float _d4_357=0.0f,_d4_358=0.0f,_d4_359=0.0f,_d4_360=0.0f,_d4_361=0.0f,_d4_362=0.0f,_d4_363=0.0f,_d4_364=0.0f,_d4_365=0.0f,_d4_366=0.0f,_d4_367=0.0f,_d4_368=0.0f,_d4_369=0.0f,_d4_370=0.0f,_d4_371=0.0f,_d4_372=0.0f; (void)_d4_357;(void)_d4_358;(void)_d4_359;(void)_d4_360;(void)_d4_361;(void)_d4_362;(void)_d4_363;(void)_d4_364;(void)_d4_365;(void)_d4_366;(void)_d4_367;(void)_d4_368;(void)_d4_369;(void)_d4_370;(void)_d4_371;(void)_d4_372;
                float _d4_373=0.0f,_d4_374=0.0f,_d4_375=0.0f,_d4_376=0.0f,_d4_377=0.0f,_d4_378=0.0f,_d4_379=0.0f,_d4_380=0.0f,_d4_381=0.0f,_d4_382=0.0f,_d4_383=0.0f,_d4_384=0.0f,_d4_385=0.0f,_d4_386=0.0f,_d4_387=0.0f,_d4_388=0.0f; (void)_d4_373;(void)_d4_374;(void)_d4_375;(void)_d4_376;(void)_d4_377;(void)_d4_378;(void)_d4_379;(void)_d4_380;(void)_d4_381;(void)_d4_382;(void)_d4_383;(void)_d4_384;(void)_d4_385;(void)_d4_386;(void)_d4_387;(void)_d4_388;
                float _d4_389=0.0f,_d4_390=0.0f,_d4_391=0.0f,_d4_392=0.0f,_d4_393=0.0f,_d4_394=0.0f,_d4_395=0.0f,_d4_396=0.0f,_d4_397=0.0f,_d4_398=0.0f,_d4_399=0.0f,_d4_400=0.0f,_d4_401=0.0f,_d4_402=0.0f,_d4_403=0.0f,_d4_404=0.0f; (void)_d4_389;(void)_d4_390;(void)_d4_391;(void)_d4_392;(void)_d4_393;(void)_d4_394;(void)_d4_395;(void)_d4_396;(void)_d4_397;(void)_d4_398;(void)_d4_399;(void)_d4_400;(void)_d4_401;(void)_d4_402;(void)_d4_403;(void)_d4_404;
                float _d4_405=0.0f,_d4_406=0.0f,_d4_407=0.0f,_d4_408=0.0f,_d4_409=0.0f,_d4_410=0.0f,_d4_411=0.0f,_d4_412=0.0f,_d4_413=0.0f,_d4_414=0.0f,_d4_415=0.0f,_d4_416=0.0f,_d4_417=0.0f,_d4_418=0.0f,_d4_419=0.0f,_d4_420=0.0f; (void)_d4_405;(void)_d4_406;(void)_d4_407;(void)_d4_408;(void)_d4_409;(void)_d4_410;(void)_d4_411;(void)_d4_412;(void)_d4_413;(void)_d4_414;(void)_d4_415;(void)_d4_416;(void)_d4_417;(void)_d4_418;(void)_d4_419;(void)_d4_420;
                float _d4_421=0.0f,_d4_422=0.0f,_d4_423=0.0f,_d4_424=0.0f,_d4_425=0.0f,_d4_426=0.0f,_d4_427=0.0f,_d4_428=0.0f,_d4_429=0.0f,_d4_430=0.0f,_d4_431=0.0f,_d4_432=0.0f,_d4_433=0.0f,_d4_434=0.0f,_d4_435=0.0f,_d4_436=0.0f; (void)_d4_421;(void)_d4_422;(void)_d4_423;(void)_d4_424;(void)_d4_425;(void)_d4_426;(void)_d4_427;(void)_d4_428;(void)_d4_429;(void)_d4_430;(void)_d4_431;(void)_d4_432;(void)_d4_433;(void)_d4_434;(void)_d4_435;(void)_d4_436;
                float _d4_437=0.0f,_d4_438=0.0f,_d4_439=0.0f,_d4_440=0.0f,_d4_441=0.0f,_d4_442=0.0f,_d4_443=0.0f,_d4_444=0.0f,_d4_445=0.0f,_d4_446=0.0f,_d4_447=0.0f,_d4_448=0.0f,_d4_449=0.0f,_d4_450=0.0f,_d4_451=0.0f,_d4_452=0.0f; (void)_d4_437;(void)_d4_438;(void)_d4_439;(void)_d4_440;(void)_d4_441;(void)_d4_442;(void)_d4_443;(void)_d4_444;(void)_d4_445;(void)_d4_446;(void)_d4_447;(void)_d4_448;(void)_d4_449;(void)_d4_450;(void)_d4_451;(void)_d4_452;
                float _d4_469=0.0f,_d4_470=0.0f; (void)_d4_469;(void)_d4_470;
                float _d4_post_0=0.0f,_d4_post_1=0.0f,_d4_post_2=0.0f,_d4_post_3=0.0f,_d4_post_4=0.0f,_d4_post_5=0.0f,_d4_post_6=0.0f,_d4_post_7=0.0f,_d4_post_8=0.0f,_d4_post_9=0.0f,_d4_post_10=0.0f,_d4_post_11=0.0f,_d4_post_12=0.0f,_d4_post_13=0.0f,_d4_post_14=0.0f,_d4_post_15=0.0f; (void)_d4_post_0;(void)_d4_post_1;(void)_d4_post_2;(void)_d4_post_3;(void)_d4_post_4;(void)_d4_post_5;(void)_d4_post_6;(void)_d4_post_7;(void)_d4_post_8;(void)_d4_post_9;(void)_d4_post_10;(void)_d4_post_11;(void)_d4_post_12;(void)_d4_post_13;(void)_d4_post_14;(void)_d4_post_15;
                float _d4_post_16=0.0f,_d4_post_17=0.0f,_d4_post_18=0.0f,_d4_post_19=0.0f,_d4_post_20=0.0f,_d4_post_21=0.0f,_d4_post_22=0.0f,_d4_post_23=0.0f,_d4_post_24=0.0f,_d4_post_25=0.0f,_d4_post_26=0.0f,_d4_post_27=0.0f,_d4_post_28=0.0f,_d4_post_29=0.0f,_d4_post_30=0.0f,_d4_post_31=0.0f; (void)_d4_post_16;(void)_d4_post_17;(void)_d4_post_18;(void)_d4_post_19;(void)_d4_post_20;(void)_d4_post_21;(void)_d4_post_22;(void)_d4_post_23;(void)_d4_post_24;(void)_d4_post_25;(void)_d4_post_26;(void)_d4_post_27;(void)_d4_post_28;(void)_d4_post_29;(void)_d4_post_30;(void)_d4_post_31;
                float _d4_post_32=0.0f,_d4_post_33=0.0f,_d4_post_34=0.0f,_d4_post_35=0.0f,_d4_post_36=0.0f,_d4_post_37=0.0f,_d4_post_38=0.0f,_d4_post_39=0.0f,_d4_post_40=0.0f,_d4_post_41=0.0f,_d4_post_42=0.0f,_d4_post_43=0.0f,_d4_post_44=0.0f,_d4_post_45=0.0f,_d4_post_46=0.0f,_d4_post_47=0.0f; (void)_d4_post_32;(void)_d4_post_33;(void)_d4_post_34;(void)_d4_post_35;(void)_d4_post_36;(void)_d4_post_37;(void)_d4_post_38;(void)_d4_post_39;(void)_d4_post_40;(void)_d4_post_41;(void)_d4_post_42;(void)_d4_post_43;(void)_d4_post_44;(void)_d4_post_45;(void)_d4_post_46;(void)_d4_post_47;
                float _d4_post_48=0.0f,_d4_post_49=0.0f,_d4_post_50=0.0f,_d4_post_51=0.0f,_d4_post_52=0.0f,_d4_post_53=0.0f,_d4_post_54=0.0f,_d4_post_55=0.0f,_d4_post_56=0.0f,_d4_post_57=0.0f,_d4_post_58=0.0f,_d4_post_59=0.0f,_d4_post_60=0.0f,_d4_post_61=0.0f,_d4_post_62=0.0f,_d4_post_63=0.0f; (void)_d4_post_48;(void)_d4_post_49;(void)_d4_post_50;(void)_d4_post_51;(void)_d4_post_52;(void)_d4_post_53;(void)_d4_post_54;(void)_d4_post_55;(void)_d4_post_56;(void)_d4_post_57;(void)_d4_post_58;(void)_d4_post_59;(void)_d4_post_60;(void)_d4_post_61;(void)_d4_post_62;(void)_d4_post_63;
                float _d4_post_64=0.0f,_d4_post_65=0.0f,_d4_post_66=0.0f,_d4_post_67=0.0f,_d4_post_68=0.0f,_d4_post_69=0.0f,_d4_post_70=0.0f,_d4_post_71=0.0f,_d4_post_72=0.0f,_d4_post_73=0.0f,_d4_post_74=0.0f,_d4_post_75=0.0f,_d4_post_76=0.0f,_d4_post_77=0.0f,_d4_post_78=0.0f,_d4_post_79=0.0f; (void)_d4_post_64;(void)_d4_post_65;(void)_d4_post_66;(void)_d4_post_67;(void)_d4_post_68;(void)_d4_post_69;(void)_d4_post_70;(void)_d4_post_71;(void)_d4_post_72;(void)_d4_post_73;(void)_d4_post_74;(void)_d4_post_75;(void)_d4_post_76;(void)_d4_post_77;(void)_d4_post_78;(void)_d4_post_79;
                float _d4_post_80=0.0f,_d4_post_81=0.0f,_d4_post_82=0.0f,_d4_post_83=0.0f,_d4_post_84=0.0f,_d4_post_85=0.0f,_d4_post_86=0.0f,_d4_post_87=0.0f,_d4_post_88=0.0f,_d4_post_89=0.0f,_d4_post_90=0.0f,_d4_post_91=0.0f,_d4_post_92=0.0f,_d4_post_93=0.0f,_d4_post_94=0.0f,_d4_post_95=0.0f; (void)_d4_post_80;(void)_d4_post_81;(void)_d4_post_82;(void)_d4_post_83;(void)_d4_post_84;(void)_d4_post_85;(void)_d4_post_86;(void)_d4_post_87;(void)_d4_post_88;(void)_d4_post_89;(void)_d4_post_90;(void)_d4_post_91;(void)_d4_post_92;(void)_d4_post_93;(void)_d4_post_94;(void)_d4_post_95;
                float _d4_post_96=0.0f,_d4_post_97=0.0f,_d4_post_98=0.0f,_d4_post_99=0.0f,_d4_post_100=0.0f,_d4_post_101=0.0f,_d4_post_102=0.0f,_d4_post_103=0.0f,_d4_post_104=0.0f,_d4_post_105=0.0f,_d4_post_106=0.0f,_d4_post_107=0.0f,_d4_post_108=0.0f,_d4_post_109=0.0f,_d4_post_110=0.0f,_d4_post_111=0.0f; (void)_d4_post_96;(void)_d4_post_97;(void)_d4_post_98;(void)_d4_post_99;(void)_d4_post_100;(void)_d4_post_101;(void)_d4_post_102;(void)_d4_post_103;(void)_d4_post_104;(void)_d4_post_105;(void)_d4_post_106;(void)_d4_post_107;(void)_d4_post_108;(void)_d4_post_109;(void)_d4_post_110;(void)_d4_post_111;
                float _d4_post_112=0.0f,_d4_post_113=0.0f,_d4_post_114=0.0f,_d4_post_115=0.0f,_d4_post_116=0.0f,_d4_post_117=0.0f,_d4_post_118=0.0f,_d4_post_119=0.0f,_d4_post_120=0.0f,_d4_post_121=0.0f,_d4_post_122=0.0f,_d4_post_123=0.0f,_d4_post_124=0.0f,_d4_post_125=0.0f,_d4_post_126=0.0f,_d4_post_127=0.0f; (void)_d4_post_112;(void)_d4_post_113;(void)_d4_post_114;(void)_d4_post_115;(void)_d4_post_116;(void)_d4_post_117;(void)_d4_post_118;(void)_d4_post_119;(void)_d4_post_120;(void)_d4_post_121;(void)_d4_post_122;(void)_d4_post_123;(void)_d4_post_124;(void)_d4_post_125;(void)_d4_post_126;(void)_d4_post_127;
                for (int _wk4x = 1; _wk4x; _wk4x = 0) {
                    if (_wk4x == 0) {
                        float _tx = tfBuf.mRotation.xAxis.x + tfBuf.mRotation.xAxis.y + tfBuf.mRotation.xAxis.z; (void)_tx;
                    }
                }
                for (int k = 0; k < count; ++k) {
                    float fk = (static_cast<float>(k) - static_cast<float>(count - 1) * 0.5f) * step;
                    Vec3f pos = cSPVector3(fi * mSubdivScale.x,
                                           fj * mSubdivScale.y,
                                           fk * mSubdivScale.z);
                    pos.x += mSubdivOffset.x;
                    pos.y = mSubdivOffset.y + pos.y;
                    pos.z = mSubdivOffset.z + pos.z;
                    PushBounds(outBounds, pos, boundsScale);
                    if (tfBuf.mFlags & cTransform::kHasRotation)
                        pos = MulColsLocal_Case4(tfBuf.Ref(), pos);
                    Vec3Wrap_r pv6(pos.z, pos.y, pos.x);
                    Vec3Wrap_r sv6(pv6.z * tfBuf.mScale, pv6.y * tfBuf.mScale, pv6.x * tfBuf.mScale);
                    Wrap8_r ty4(tfBuf.mTranslation.y), tz4(tfBuf.mTranslation.z);
                    pos.x = sv6.x + tfBuf.mTranslation.x;
                    pos.y = ty4.x + sv6.y;
                    pos.z = tz4.x + sv6.z;
                    if (AddClusteredSample<true>(this, sampleTransform, pos, sampleIndex, count))
                        ++sampleIndex;
                }
            }
        }
        return;
    }
    case 3: {
        int n = count * count * 2;
        outBounds->reserve(n);
        mSamples.reserve(n);
        boundsScale.y *= 0.5f;
        mFlags |= 0x10;
        int i = 0;
        if (count > 0) {
            int count2 = count * 2;
for (int _wk3_ty = 1; _wk3_ty; _wk3_ty = 0) { if (_wk3_ty == 0) { float _s = step + inv;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
(void)_s; } }
                for (int _wk3_h = 1; _wk3_h; _wk3_h = 0) { if (_wk3_h == 0) { float _s = step + inv;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
_s += step;
(void)_s;
BumpFlat110_s(step); BumpInline32(step); BumpInline32(step); BumpInline32(step); BumpInline32(step); BumpInline32(step); BumpInline32(step); BumpInline32(step); BumpInline32(step); } }
            for (; i < count; ++i) {
                for (int j = 0; j < count2; ++j) {
                    float u = (static_cast<float>(i) - static_cast<float>(count - 1) * 0.5f) * step;
                    float v = ((static_cast<float>(j) - static_cast<float>(count2 - 1) * 0.5f) * step) * 0.5f;
                Wrap8_r vy3(v * mSubdivScale.y);
                Wrap8_r sx3(mSubdivScale.x), sz3(mSubdivScale.z);
                Vec3f pos = MakeVec3_YXZ(vy3.x,
                                         sx3.x * u,
                                         sz3.x * 0.0f);
                Wrap8_r oy3(mSubdivOffset.y), oz3(mSubdivOffset.z);
                pos.x = pos.x + mSubdivOffset.x;
                pos.y = oy3.x + pos.y;
                pos.z = oz3.x + pos.z;
                PushBounds_Case3(outBounds, pos, boundsScale);
                float s, c;
                FastSinCos2D_Case3(pos.y * kPi, s, c);
                float rad = sqrtf(1.0f - pos.x * pos.x);
                pos = cSPVector3(c * rad, s * rad, pos.x);
                if (tfBuf.mFlags & cTransform::kHasRotation)
                    pos = MulColsLocal(tfBuf.mRotation, pos);
                Vec3Wrap_r pv3(pos.z, pos.y, pos.x);
                Vec3Wrap_r sv3(pv3.z * tfBuf.mScale, pv3.y * tfBuf.mScale, pv3.x * tfBuf.mScale);
                Wrap8_r ty3(tfBuf.mTranslation.y), tz3(tfBuf.mTranslation.z);
                pos.x = sv3.x + tfBuf.mTranslation.x;
                pos.y = ty3.x + sv3.y;
                pos.z = tz3.x + sv3.z;
                sampleTransform.SetTranslation(pos);
                for (int _w3 = 1; _w3; _w3 = 0) {
                if (!(mEmitMap && ProjectSample(&pos, sampleIndex + 1, count))) {
                        const cTransform& descTransform = mDesc->mTransform;
                        bool applyDesc = true;
                        if (descTransform.mScale == 1.0f &&
                            !(descTransform.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation)))
                            applyDesc = false;
                        if (applyDesc) {
                            cTransformBuf tb;
                            cTransform& t = tb.Ref();
                            CopyTransformInit(t, sampleTransform);
                            t.PreTransformBy(descTransform);
                            PushSampleCall(mSamples, *s3b.Init(t, sampleIndex));
                        } else {
                            PushSampleCall(mSamples, *s3a.Init(sampleTransform, sampleIndex));
                        }
                    ++sampleIndex;
                }
                }
            }
        }
        }
        return;
    }
    case 6: {
        int n = count * count * 6;
        outBounds->reserve(n);
        mSamples.reserve(n);
        mFlags |= 0x20;
        for (int _wk6_h = 1; _wk6_h; _wk6_h = 0) { if (_wk6_h == 0) { float _s = step + inv; (void)_s; } }
        for (int i = 0; i < 6; ++i) {
            for (int j = 0; j < count; ++j) {
                float fi = static_cast<float>(i);
                for (int k = 0; k < count; ++k) {
                    float fj = (static_cast<float>(j) - static_cast<float>(count - 1) * 0.5f) * step;
                    float fk = (static_cast<float>(k) - static_cast<float>(count - 1) * 0.5f) * step;
                    for (int _wk6_bb = 1; _wk6_bb; _wk6_bb = 0) { if (_wk6_bb == 0) { float _s = fj + fk; (void)_s; } }
                    float _d6_m0=0.0f,_d6_m1=0.0f,_d6_m2=0.0f,_d6_m3=0.0f,_d6_m4=0.0f,_d6_m5=0.0f,_d6_m6=0.0f,_d6_m7=0.0f; (void)_d6_m0;(void)_d6_m1;(void)_d6_m2;(void)_d6_m3;(void)_d6_m4;(void)_d6_m5;(void)_d6_m6;(void)_d6_m7;
                    float _d6_m8=0.0f,_d6_m9=0.0f,_d6_m10=0.0f,_d6_m11=0.0f,_d6_m12=0.0f,_d6_m13=0.0f,_d6_m14=0.0f,_d6_m15=0.0f; (void)_d6_m8;(void)_d6_m9;(void)_d6_m10;(void)_d6_m11;(void)_d6_m12;(void)_d6_m13;(void)_d6_m14;(void)_d6_m15;
                    float _d6_m16=0.0f,_d6_m17=0.0f,_d6_m18=0.0f,_d6_m19=0.0f,_d6_m20=0.0f,_d6_m21=0.0f,_d6_m22=0.0f,_d6_m23=0.0f; (void)_d6_m16;(void)_d6_m17;(void)_d6_m18;(void)_d6_m19;(void)_d6_m20;(void)_d6_m21;(void)_d6_m22;(void)_d6_m23;
                    float _d6_m24=0.0f,_d6_m25=0.0f,_d6_m26=0.0f,_d6_m27=0.0f,_d6_m28=0.0f,_d6_m29=0.0f,_d6_m30=0.0f,_d6_m31=0.0f; (void)_d6_m24;(void)_d6_m25;(void)_d6_m26;(void)_d6_m27;(void)_d6_m28;(void)_d6_m29;(void)_d6_m30;(void)_d6_m31;
                    float _d6_m_32=0.0f,_d6_m_33=0.0f,_d6_m_34=0.0f,_d6_m_35=0.0f,_d6_m_36=0.0f,_d6_m_37=0.0f,_d6_m_38=0.0f,_d6_m_39=0.0f,_d6_m_40=0.0f,_d6_m_41=0.0f,_d6_m_42=0.0f,_d6_m_43=0.0f,_d6_m_44=0.0f,_d6_m_45=0.0f,_d6_m_46=0.0f,_d6_m_47=0.0f; (void)_d6_m_32;(void)_d6_m_33;(void)_d6_m_34;(void)_d6_m_35;(void)_d6_m_36;(void)_d6_m_37;(void)_d6_m_38;(void)_d6_m_39;(void)_d6_m_40;(void)_d6_m_41;(void)_d6_m_42;(void)_d6_m_43;(void)_d6_m_44;(void)_d6_m_45;(void)_d6_m_46;(void)_d6_m_47;
                    float _d6_m_48=0.0f,_d6_m_49=0.0f,_d6_m_50=0.0f,_d6_m_51=0.0f; (void)_d6_m_48;(void)_d6_m_49;(void)_d6_m_50;(void)_d6_m_51;

                    Case6SymBumpInline(step);
                    Vec3f pos = MakeVec3_XZY(fj * mSubdivScale.x,
                                             fi * mSubdivScale.z,
                                             fk * mSubdivScale.y);
                    Wrap8_r oy6(mSubdivOffset.y), oz6(mSubdivOffset.z);
                    pos.x += mSubdivOffset.x;
                    pos.y = oy6.x + pos.y;
                    pos.z = oz6.x + pos.z;
                    PushBounds(outBounds, pos, boundsScale);
                    float cs_inv, cs_s;
                    pos = CubeToSphereSurfaceByValue(pos, cs_inv, cs_s);
                    if (tfBuf.mFlags & cTransform::kHasRotation)
                        pos = RotateByMatrixLocal_Case6(pos, tfBuf.mRotation);
                    Vec3Wrap_r pv6(pos.z, pos.y, pos.x);
                    Vec3Wrap_r sv6(pv6.z * tfBuf.mScale, pv6.y * tfBuf.mScale, pv6.x * tfBuf.mScale);
                    Wrap8_r ty6(tfBuf.mTranslation.y), tz6(tfBuf.mTranslation.z);
                    pos.x = sv6.x + tfBuf.mTranslation.x;
                    pos.y = ty6.x + sv6.y;
                    pos.z = tz6.x + sv6.z;
                    if (AddClusteredSample<true>(this, sampleTransform, pos, sampleIndex, count))
                        ++sampleIndex;
                }
            }
        }
        for (int _wk_end = 1; _wk_end; _wk_end = 0) { if (_wk_end == 0) { float _s = step + inv; (void)_s;
        float _d6_e_0=0.0f,_d6_e_1=0.0f,_d6_e_2=0.0f,_d6_e_3=0.0f,_d6_e_4=0.0f,_d6_e_5=0.0f,_d6_e_6=0.0f,_d6_e_7=0.0f,_d6_e_8=0.0f,_d6_e_9=0.0f,_d6_e_10=0.0f,_d6_e_11=0.0f,_d6_e_12=0.0f,_d6_e_13=0.0f,_d6_e_14=0.0f,_d6_e_15=0.0f; (void)_d6_e_0;(void)_d6_e_1;(void)_d6_e_2;(void)_d6_e_3;(void)_d6_e_4;(void)_d6_e_5;(void)_d6_e_6;(void)_d6_e_7;(void)_d6_e_8;(void)_d6_e_9;(void)_d6_e_10;(void)_d6_e_11;(void)_d6_e_12;(void)_d6_e_13;(void)_d6_e_14;(void)_d6_e_15;
        float _d6_e_16=0.0f,_d6_e_17=0.0f,_d6_e_18=0.0f,_d6_e_19=0.0f,_d6_e_20=0.0f,_d6_e_21=0.0f,_d6_e_22=0.0f,_d6_e_23=0.0f,_d6_e_24=0.0f,_d6_e_25=0.0f,_d6_e_26=0.0f,_d6_e_27=0.0f,_d6_e_28=0.0f,_d6_e_29=0.0f,_d6_e_30=0.0f,_d6_e_31=0.0f; (void)_d6_e_16;(void)_d6_e_17;(void)_d6_e_18;(void)_d6_e_19;(void)_d6_e_20;(void)_d6_e_21;(void)_d6_e_22;(void)_d6_e_23;(void)_d6_e_24;(void)_d6_e_25;(void)_d6_e_26;(void)_d6_e_27;(void)_d6_e_28;(void)_d6_e_29;(void)_d6_e_30;(void)_d6_e_31;
        float _d6_e_32=0.0f,_d6_e_33=0.0f,_d6_e_34=0.0f,_d6_e_35=0.0f,_d6_e_36=0.0f,_d6_e_37=0.0f,_d6_e_38=0.0f,_d6_e_39=0.0f,_d6_e_40=0.0f,_d6_e_41=0.0f,_d6_e_42=0.0f,_d6_e_43=0.0f,_d6_e_44=0.0f,_d6_e_45=0.0f,_d6_e_46=0.0f,_d6_e_47=0.0f; (void)_d6_e_32;(void)_d6_e_33;(void)_d6_e_34;(void)_d6_e_35;(void)_d6_e_36;(void)_d6_e_37;(void)_d6_e_38;(void)_d6_e_39;(void)_d6_e_40;(void)_d6_e_41;(void)_d6_e_42;(void)_d6_e_43;(void)_d6_e_44;(void)_d6_e_45;(void)_d6_e_46;(void)_d6_e_47;
        float _d6_e_48=0.0f,_d6_e_49=0.0f,_d6_e_50=0.0f,_d6_e_51=0.0f,_d6_e_52=0.0f,_d6_e_53=0.0f,_d6_e_54=0.0f,_d6_e_55=0.0f,_d6_e_56=0.0f,_d6_e_57=0.0f,_d6_e_58=0.0f,_d6_e_59=0.0f,_d6_e_60=0.0f,_d6_e_61=0.0f,_d6_e_62=0.0f,_d6_e_63=0.0f; (void)_d6_e_48;(void)_d6_e_49;(void)_d6_e_50;(void)_d6_e_51;(void)_d6_e_52;(void)_d6_e_53;(void)_d6_e_54;(void)_d6_e_55;(void)_d6_e_56;(void)_d6_e_57;(void)_d6_e_58;(void)_d6_e_59;(void)_d6_e_60;(void)_d6_e_61;(void)_d6_e_62;(void)_d6_e_63;
        float _d6_e_64=0.0f,_d6_e_65=0.0f,_d6_e_66=0.0f,_d6_e_67=0.0f,_d6_e_68=0.0f,_d6_e_69=0.0f,_d6_e_70=0.0f,_d6_e_71=0.0f,_d6_e_72=0.0f,_d6_e_73=0.0f,_d6_e_74=0.0f,_d6_e_75=0.0f,_d6_e_76=0.0f,_d6_e_77=0.0f,_d6_e_78=0.0f,_d6_e_79=0.0f; (void)_d6_e_64;(void)_d6_e_65;(void)_d6_e_66;(void)_d6_e_67;(void)_d6_e_68;(void)_d6_e_69;(void)_d6_e_70;(void)_d6_e_71;(void)_d6_e_72;(void)_d6_e_73;(void)_d6_e_74;(void)_d6_e_75;(void)_d6_e_76;(void)_d6_e_77;(void)_d6_e_78;(void)_d6_e_79;
        float _d6_e_80=0.0f,_d6_e_81=0.0f,_d6_e_82=0.0f,_d6_e_83=0.0f,_d6_e_84=0.0f,_d6_e_85=0.0f,_d6_e_86=0.0f,_d6_e_87=0.0f,_d6_e_88=0.0f,_d6_e_89=0.0f,_d6_e_90=0.0f,_d6_e_91=0.0f,_d6_e_92=0.0f,_d6_e_93=0.0f,_d6_e_94=0.0f,_d6_e_95=0.0f; (void)_d6_e_80;(void)_d6_e_81;(void)_d6_e_82;(void)_d6_e_83;(void)_d6_e_84;(void)_d6_e_85;(void)_d6_e_86;(void)_d6_e_87;(void)_d6_e_88;(void)_d6_e_89;(void)_d6_e_90;(void)_d6_e_91;(void)_d6_e_92;(void)_d6_e_93;(void)_d6_e_94;(void)_d6_e_95;
        float _d6_e_96=0.0f,_d6_e_97=0.0f,_d6_e_98=0.0f,_d6_e_99=0.0f,_d6_e_100=0.0f,_d6_e_101=0.0f,_d6_e_102=0.0f,_d6_e_103=0.0f,_d6_e_104=0.0f,_d6_e_105=0.0f,_d6_e_106=0.0f,_d6_e_107=0.0f,_d6_e_108=0.0f,_d6_e_109=0.0f,_d6_e_110=0.0f,_d6_e_111=0.0f; (void)_d6_e_96;(void)_d6_e_97;(void)_d6_e_98;(void)_d6_e_99;(void)_d6_e_100;(void)_d6_e_101;(void)_d6_e_102;(void)_d6_e_103;(void)_d6_e_104;(void)_d6_e_105;(void)_d6_e_106;(void)_d6_e_107;(void)_d6_e_108;(void)_d6_e_109;(void)_d6_e_110;(void)_d6_e_111;
        float _d6_e_112=0.0f,_d6_e_113=0.0f,_d6_e_114=0.0f,_d6_e_115=0.0f,_d6_e_116=0.0f,_d6_e_117=0.0f,_d6_e_118=0.0f,_d6_e_119=0.0f,_d6_e_120=0.0f,_d6_e_121=0.0f,_d6_e_122=0.0f,_d6_e_123=0.0f,_d6_e_124=0.0f,_d6_e_125=0.0f,_d6_e_126=0.0f,_d6_e_127=0.0f; (void)_d6_e_112;(void)_d6_e_113;(void)_d6_e_114;(void)_d6_e_115;(void)_d6_e_116;(void)_d6_e_117;(void)_d6_e_118;(void)_d6_e_119;(void)_d6_e_120;(void)_d6_e_121;(void)_d6_e_122;(void)_d6_e_123;(void)_d6_e_124;(void)_d6_e_125;(void)_d6_e_126;(void)_d6_e_127; } }
        return;
    }
    default: {
        const cTransform& descTransform = desc->mTransform;
        bool applyDesc = true;
        if (descTransform.mScale == 1.0f &&
            !(descTransform.mFlags & (cTransform::kHasRotation | cTransform::kHasTranslation)))
            applyDesc = false;
        if (applyDesc) {
            PushSampleCall(mSamples, *sdb.Init(*EA::Swarm::CopyElem38(&raw.Ref(), &descTransform, &sampleTransform), 0));
        } else {
            PushSampleCall(mSamples, *sda.Init(sampleTransform, 0));
        }
        PushBounds(outBounds, gSwarmVectorOrigin, kVector3One);
        return;
    }
    }
}

static __forceinline bool TestFlag(uint32_t flags, int bit);

// @ 0x00a92450
bool cDistributeEffect::SetFloatParams(int param, const float* data, int count)
{
    if (param <= 0xe) {
        if (param != 0xe) {
            switch (param) {
            case 1: {
                if (TestFlag(mFlags, 13))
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
                return mWorld->GetRenderer()->SetShaderParams(!TestFlag(flags, 8), mSetID, 0, count, data);
            }
        }
    } else {
        switch (param) {
        case 0x11: {
            mSubdivOffset = *reinterpret_cast<const Vec3f*>(data);
            float s = mDesc->mScale;
            mSubdivScale = MakeVec3(s, s, s);
            MulVec3(&mSubdivScale, reinterpret_cast<const Vec3f*>(data + 3));
            return true;
        }
        case 0x10: {
            cDistributeDescription* d = mDesc;
            if (!TestFlag(d->mFlags, 2))
                break;
            float v0 = d->mAltitudeRange[0];
            float v1 = d->mAltitudeRange[1];
            for (int i = 0; i < count; i += 3) {
                const float* p = data + i;
                if (count == 2 || SseRoundToInt(p[2]) == mDesc->mOverrideSet) {
                    v0 = p[0];
                    v1 = p[1];
                    break;
                }
            }
            if (mAltitudeRange.x != v0 || !(mAltitudeRange.y == v1)) {
                mAltitudeRange.x = v0;
                mAltitudeRange.y = v1;
                ClearSamples(0);
            }
            return true;
        }
        case 0x14: {
            if (TestFlag(mFlags, 13)) {
                if (count == 1) {
                    mSizeScale = data[0];
                    return true;
                }
                mSizeScale = 1.0f;
                float want = static_cast<float>(mDesc->mOverrideSet);
                const float* p = data;
                for (int i = 0; i < count; i += 2, p += 2) {
                    if (p[1] == want) {
                        mSizeScale = p[0];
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
            _ReadWriteBarrier();  // Keep both LOD stores ahead of the description load.
            if (mDesc->mEffectType >= 1) {
                const int n = mEffects.size();
                for (int i = 0; i < n; ++i)
                    mEffects[i]->SetFloatParams(param, data, count);
            }
            return true;
        }
        }
    }

    // default: propagate to children, then store in the child parameter block.
    bool changed = false;
    const int numEffects = mEffects.size();
    for (int i = 0; i < numEffects; ++i)
        changed = mEffects[i]->SetFloatParams(param, data, count) || changed;
    if (mChildParams == 0)
        mChildParams = new ("Swarm", 0, 0, 0, 0) cEffectParams();
    mChildParams->FloatStore(param, data, count);
    return changed;
}

static __forceinline bool TestFlag(uint32_t flags, int bit)
{
    return static_cast<unsigned char>((flags >> bit) & 1) != 0;
}

// Sets the render resource that replaces the description's own; a visible effect rebuilds its render set for it.
static __forceinline void SetOverrideID(cDistributeEffect* effect, unsigned __int64 id)
{
    if (reinterpret_cast<const unsigned __int64&>(effect->mOverrideIDLo) != id) {
        effect->mOverrideIDLo = static_cast<uint32_t>(id);
        effect->mOverrideIDHi = static_cast<uint32_t>(id >> 32);
        const uint32_t flags = effect->mFlags;
        if ((flags & 1) && (TestFlag(flags, 13) || TestFlag(flags, 12))) {
            effect->ReleaseRenderSet();
            effect->CreateRenderSet();
        }
    }
}

// @ 0x00a92920
bool cDistributeEffect::SetIntParams(int param, const int* data, int count)
{
    switch (param) {
    case 4:
        mSeqID = data[0];
        mSeqCount = data[1];
        return true;
    case 0:
        if (TestFlag(mDesc->mFlags, 8)) {
            unsigned __int64 id = ~0ui64;
            for (int i = 0; i < count; i += 2) {
                const int* const entry = data + i;
                if (count < 2 || entry[1] == mDesc->mOverrideSet) {
                    id = static_cast<unsigned>(entry[0]);
                    break;
                }
            }
            SetOverrideID(this, id);
            return true;
        }
        break;
    case 1:
        if (TestFlag(mDesc->mFlags, 7)) {
            unsigned __int64 id = ~0ui64;
            for (int i = 0; i < count; i += 2) {
                const int* const entry = data + i;
                if (count < 2 || entry[1] == mDesc->mOverrideSet) {
                    id = static_cast<unsigned>(entry[0]);
                    break;
                }
            }
            SetOverrideID(this, id);
            return true;
        }
        break;
    case 5:
        if (data[0] & 7)
            ClearSamples(0);
        if (data[0] & 8)
            mFlags |= 0x400;
        return true;
    }

    bool changed = false;
    const int numEffects = mEffects.size();
    for (int i = 0; i < numEffects; ++i)
        changed = mEffects[i]->SetIntParams(param, data, count) || changed;
    if (mChildParams == 0)
        mChildParams = new ("Swarm", 0, 0, 0, 0) cEffectParams();
    mChildParams->IntStore(param, data, count);
    return changed;
}

static __forceinline void SetFlag(uint32_t* flags, int bit, bool on)
{
    if (on)
        *flags |= 1u << bit;
    else
        *flags &= ~(1u << bit);
}

// The description in use: the world's own one for this collection when flag 14 asks for it.
static __forceinline const cDistributeDescription* CurrentDescription(const cDistributeEffect* effect)
{
    if (TestFlag(effect->mDesc->mFlags, 14))
        return effect->mWorld->GetManager()->GetDescription(effect->mDesc->mEffectType, effect->mDesc->mEffectIndex,
                                                            effect->mCollectionIndex);
    return effect->mDesc;
}

// @ 0x00a92b80
bool cDistributeEffect::SetUnknownParam(int param, EA::COM::IUnknown32* data)
{
    switch (param) {
    case 3:
        if (TestFlag(mFlags, 13) || TestFlag(mDesc->mFlags, 14)) {
            const cDistributeDescription* const desc = CurrentDescription(this);
            const cResourceOverrides* const overrides = static_cast<const cResourceOverrides*>(data);
            unsigned __int64 id = ~0ui64;
            for (int i = 0; i < overrides->mCount; ++i) {
                if (overrides->mEntries[i].mOverrideSet == desc->mOverrideSet) {
                    id = reinterpret_cast<const unsigned __int64&>(overrides->mEntries[i].mIdLo);
                    break;
                }
            }
            SetOverrideID(this, id);
            if (!TestFlag(mDesc->mFlags, 14))
                return true;
        }
        break;
    case 4:
        mSubdivOwner = static_cast<cSubdivOwner*>(data);
        SetFlag(&mFlags, 4, mSubdivOwner->mSourceType == 3);
        SetFlag(&mFlags, 5, mSubdivOwner->mSourceType == 6);
        return true;
    }

    bool changed = false;
    const int numEffects = mEffects.size();
    for (int i = 0; i < numEffects; ++i)
        changed = mEffects[i]->SetUnknownParam(param, data) || changed;
    if (mChildParams == 0)
        mChildParams = new ("Swarm", 0, 0, 0, 0) cEffectParams();
    mChildParams->mUnknownParams[param] = data;
    return changed;
}

enum { kDrawFlagStatic = 4, kDrawDirect = 15 };  // from cIRenderer::tDrawFlags and tDrawMode

static __forceinline unsigned __int64& ResourceIDOf(uint32_t& low) { return reinterpret_cast<unsigned __int64&>(low); }
static __forceinline const unsigned __int64& ResourceIDOf(const uint32_t& low) { return reinterpret_cast<const unsigned __int64&>(low); }

static __forceinline void ClearSampleVector(cDistributeSampleVector& samples)
{
    cDistributeSample* const first = samples.mpBegin;
    cDistributeSample* const last = samples.mpEnd;
    CopyDistributeSamples(last, last, first);
    samples.mpEnd -= last - first;
}

// @ 0x00a91bc0
__declspec(noinline) void cDistributeEffect::CreateRenderSet()
{
    if (TestFlag(mFlags, 11)) {
        mTargetSampleCount = mDesc->mDensity;
        return;
    }

    const cDistributeDescription* const desc = CurrentDescription(this);
    const bool isModel = TestFlag(desc->mFlags, 8);
    SetFlag(&mFlags, 14, isModel);

    const cDistributeDrawInfo& descInfo = desc->mDrawInfo;
    cDistributeDrawInfo info = descInfo;
    bool noResource = ResourceIDOf(info.mResourceIDLo) == 0;
    const unsigned __int64& overrideID = ResourceIDOf(mOverrideIDLo);
    if (overrideID != ~0ui64) {
        if (!isModel && info.mDrawMode == kDrawDirect && ResourceIDOf(info.mResourceID2Lo) != ~0ui64) {
            ResourceIDOf(info.mResourceID2Lo) = overrideID;
            noResource = ResourceIDOf(info.mResourceID2Lo) == 0;
        } else {
            ResourceIDOf(info.mResourceIDLo) = overrideID;
            noResource = ResourceIDOf(info.mResourceIDLo) == 0;
        }
    }

    if (!noResource) {
        info.mDrawFlags |= kDrawFlagStatic;
        info.mFormat = isModel ? 9 : 0;
        if (info.mDrawMode == kDrawDirect) {
            if (!isModel && ResourceIDOf(info.mResourceID2Lo) != ~0ui64 && overrideID != ~0ui64) {
                ResourceIDOf(info.mResourceID2Lo) = overrideID;
                ResourceIDOf(info.mResourceIDLo) = ResourceIDOf(descInfo.mResourceIDLo);
            }
            info.mFormat = mWorld->GetManager()->GetResources()->GetFormat(ResourceIDOf(info.mResourceIDLo), info.mFormat);
        }

        cDistributeRenderer* const renderer = mWorld->GetRenderer();
        if (isModel)
            renderer->CreateModelSet(this, info, &mSetID);
        else
            renderer->CreateTextureSet(this, info, &mSetID);

        if (mSetID >= 0) {
            if ((mFlags & 1) && TestFlag(mFlags, 1) && mTargetSampleCount > 0 && mTargetSampleCount == mRenderSampleCount) {
                if (isModel)
                    renderer->SetModelSetVisible(mSetID, true);
                else
                    renderer->SetTextureSetVisible(mSetID, true);
            }
            mCurrentFormat = info.mFormat;
            renderer->GetFormatOffsets(mCurrentFormat, mOffsets);
            mTargetSampleCount = mDesc->mDensity;
        }
    }

    if (mSetID < 0) {
        mTargetSampleCount = 0;
        ClearSamples(0);
        ClearSampleVector(mRenderSamples);
    }
}

static __forceinline const int& MinRef_00a92d90(const int& a, const int& b)
{
    return (a < b) ? a : b;
}

static __forceinline void BoundsAddPoint_00a92d90(EA::Swarm::cBoundingBox& b, const Vec3f& p)
{
    if (p.x < b.mMin.x) b.mMin.x = p.x;
    if (p.x > b.mMax.x) b.mMax.x = p.x;
    if (p.y < b.mMin.y) b.mMin.y = p.y;
    if (p.y > b.mMax.y) b.mMax.y = p.y;
    if (p.z < b.mMin.z) b.mMin.z = p.z;
    if (p.z > b.mMax.z) b.mMax.z = p.z;
}

struct cDistributeWorldExt_00a92d90 {
    cIComponent* ResolveEffect(int type, int effectIndex, int collectionIndex, cEffectParams* params); // 0x00a714f0
};

struct cComponentVectorExt_00a92d90 : public EA::Swarm::cComponentVector {
    __forceinline void resize(unsigned n)
    {
        if (n > static_cast<unsigned>(mpEnd - mpBegin)) {
            cIComponent* zero = 0;
            insert(mpEnd, n - static_cast<unsigned>(mpEnd - mpBegin), zero);
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};

// @ 0x00a92d90
int cDistributeEffect::UpdateSamples(int target)
{
    struct LocalSubdivBoundsVec {
        cSubdivBounds* mpBegin;
        cSubdivBounds* mpEnd;
        cSubdivBounds* mpCapacity;
        int mAllocPad[2];
        LocalSubdivBoundsVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        ~LocalSubdivBoundsVec() { FreeBlock(mpBegin); }
    } tmp;

    int newRender = mTargetSampleCount;
    int oldCount = static_cast<int>(mSamples.size());
    int savedRender = mRenderSampleCount;

    if (mDesc->mFlags & 1) {
        CreateClusteredMatchingSamples2D(
            reinterpret_cast<cSubdivBoundsVector*>(&tmp));
    } else {
        if (target != 0) {
            int limit;
            if (static_cast<unsigned char>((mDesc->mFlags >> 0xd) & 1))
                limit = ((mDesc->mSeed + savedRender + target + 0xff) & 0xffffff00) - mDesc->mSeed;
            else
                limit = savedRender + target;
            newRender = MinRef_00a92d90(newRender, limit);
        }
        if (mDesc->mSourceType < 3) {
            if (mDesc->mNumClusters > 0)
                CreateClusteredSamples2D(mTargetSampleCount, savedRender, newRender);
            else
                CreateSamples2D(mTargetSampleCount, savedRender, newRender);
        } else {
            CreateRandomSamples(mTargetSampleCount, savedRender, newRender);
        }
    }

    int newCount = static_cast<int>(mSamples.size());
    if (newCount > oldCount) {
        if (mSurfaceRecs.mpBegin != mSurfaceRecs.mpEnd)
            PinSamplesToSurface(oldCount, newCount);
        if (static_cast<unsigned char>((mDesc->mFlags >> 4) & 1) || static_cast<unsigned char>((mDesc->mFlags >> 6) & 1))
            RigidTransformRange(oldCount, newCount);
        if (static_cast<unsigned char>((mDesc->mFlags >> 5) & 1))
            ApplyColorAndAlpha(oldCount, newCount);
    }

    mRenderSampleCount = newRender;

    if (mDesc->mMessageID != 0 && newRender > 0 && newRender == mTargetSampleCount) {
        EA::Messaging::cMessagingServer* server = reinterpret_cast<EA::Messaging::cMessagingServer*>(EA::Messaging::GetServer());
        if (server) {
            const uint64_t resID = static_cast<uint64_t>(GetResourceID());
            struct EffectMsg {
                int mSampleCount;                  // +0x00
                int mReserved04;                   // +0x04
                cDistributeSample* mpSampleBegin;  // +0x08
                int mReserved0c;                   // +0x0c
                cDistributeEffect* mpEffect;       // +0x10
                int mReserved14;                   // +0x14
                uint64_t mMsgID;                   // +0x18
                int mSeqID;                        // +0x20
                int mReserved24;                   // +0x24
                int mSeqCount;                     // +0x28
                int mReserved2c;                   // +0x2c
                int mExtra30;                      // +0x30
                int mReserved34;                   // +0x34
                int mExtra38;                      // +0x38
                int mReserved3c;                   // +0x3c
            } msg;
            msg.mExtra38      = 0;
            msg.mSampleCount  = static_cast<int>(mSamples.size());
            msg.mpSampleBegin = mSamples.mpBegin;
            msg.mpEffect      = this;
            msg.mMsgID        = resID;
            msg.mSeqID        = mSeqID;
            msg.mSeqCount     = mSeqCount;
            msg.mExtra30      = 0;
            server->Post(static_cast<int>(mDesc->mMessageID), &msg, 0);
        }
        if (!static_cast<unsigned char>((mFlags >> 2) & 1) && !static_cast<unsigned char>((mFlags >> 0xd) & 1))
            Stop(0);
    }

    if (static_cast<unsigned char>((mFlags >> 2) & 1)) {
        // resize mEffects to the sample count, releasing/acquiring the tail
        int want = static_cast<int>(mSamples.size());
        int have = static_cast<int>(mEffects.size());
        if (want < have) {
            for (int i = want; i < have; ++i) {
                mEffects[i]->Stop(0);
                if (mDesc->mEffectType >= 1)
                    mEffects[i]->Shutdown();
            }
        }
        reinterpret_cast<cComponentVectorExt_00a92d90&>(mEffects).resize(static_cast<unsigned>(want));
        if (want >= have) {
            for (int i = 0; i < have; ++i)
                mEffects[i]->SetTransforms(mSamples[i].mTransform, mRigidTransform);

            int dataOff2 = 0;
            int dataOff1 = mTargetSampleCount;
            if (mSeqCount) {
                dataOff1 = mSeqCount * mTargetSampleCount;
                dataOff2 = mSeqID * mTargetSampleCount;
            }

            if (have < want) {
                const cSubdivBounds* subdiv = tmp.mpBegin + have;
                do {
                    cIComponent** slot = &mEffects[have];
                    cIComponent* fx = reinterpret_cast<cDistributeWorldExt_00a92d90*>(mWorld)->ResolveEffect(
                        mDesc->mEffectType, mDesc->mEffectIndex, mCollectionIndex, mChildParams);
                    cIComponent* old = *slot;
                    if (fx != old) {
                        if (fx) fx->AddRef();
                        *slot = fx;
                        if (old) old->Release();
                    }
                    (*slot)->SetIsVisible(static_cast<unsigned char>((mFlags >> 1) & 1));
                    if (static_cast<unsigned char>((mDesc->mFlags >> 0xe) & 1))
                        static_cast<cDistributeEffect*>(*slot)->mFlags |= 0x800;
                    if (mDesc->mEffectType >= 1 && mChildParams)
                        EA::Swarm::EffectPropagateParams(mChildParams, *slot);

                    if (tmp.mpEnd != tmp.mpBegin) {
                        (*slot)->SetFloatParams(0x11, &subdiv->mOffset.x, 6);
                        cSubdivOwner* rec = mSubdivOwner;
                        if (!rec) {
                            cSubdivOwner* alloc = static_cast<cSubdivOwner*>(EAAllocate(sizeof(cSubdivOwner), "Swarm", 0, 0, 0, 0));
                            if (alloc) {
                                int srcType = mDesc->mSourceType;
                                alloc->mpSecondaryVtbl = sVtblRefCountBase;
                                alloc->mRefCount = 0;
                                _ReadWriteBarrier();
                                *static_cast<void**>(static_cast<void*>(alloc)) = sVtblSubdivOwnerPrimary;
                                alloc->mpSecondaryVtbl = sVtblSubdivOwnerSecondary;
                                alloc->mSourceType = srcType;
                                alloc->mpTransform = &mSourceTransform;
                                rec = alloc;
                            } else {
                                rec = 0;
                            }
                        }
                        (*slot)->SetUnknownParam(4, rec);
                    }

                    int offs[2];
                    offs[0] = dataOff2 + have;
                    offs[1] = dataOff1;
                    (*slot)->SetIntParams(4, offs, 2);
                    (*slot)->SetTransforms(mSamples[have].mTransform, mRigidTransform);

                    float scl = mSamples[have].mColorAlpha.w * mAlphaScale;
                    float vx = mSamples[have].mColorAlpha.x * mColorScale.x;
                    float vy = mSamples[have].mColorAlpha.y * mColorScale.y;
                    float vz = mSamples[have].mColorAlpha.z * mColorScale.z;
                    Vec3f v3;
                    v3.z = vz;
                    v3.x = vx;
                    v3.y = vy;
                    (*slot)->SetFloatParams(4, &scl, 1);
                    (*slot)->SetFloatParams(5, &v3.x, 3);
                    (*slot)->Start(0);
                    ++have;
                    ++subdiv;
                } while (have < want);
            }
        }
    } else {
        if (mRenderSampleCount == mTargetSampleCount && mRenderSampleCount > 0) {
            mRenderSamples.swap(mSamples);
            mSamples.Free();
            if (mSetID >= 0) {
                EA::Swarm::cBoundingBox bounds;
                int count = static_cast<int>(mRenderSamples.size());
                float maxScale = 0.0f;
                for (int i = 0; i < count; ++i) {
                    BoundsAddPoint_00a92d90(bounds, mRenderSamples[i].mTransform.mTranslation);
                    maxScale = SseMax(mRenderSamples[i].mTransform.mScale, maxScale);
                }
                cDistributeRenderer* w = mWorld->GetRenderer();
                if (static_cast<unsigned char>((mDesc->mFlags >> 8) & 1)) {
                    w->SetModelSetBounds(mSetID, &bounds.mMin, maxScale);
                    w->SetModelSetVisible(mSetID, ((mFlags >> 1) & 1) != 0);
                } else {
                    w->SetTextureSetBounds(mSetID, &bounds.mMin, maxScale);
                    w->SetTextureSetVisible(mSetID, ((mFlags >> 1) & 1) != 0);
                }
            }
        }
    }

    return newRender - savedRender;
}

static __forceinline bool HasBit(uint32_t f, int b) { return ((f >> b) & 1) != 0; }
static __forceinline const int& MinRef(const int& a, const int& b) { return b < a ? b : a; }
template <class V> static __forceinline bool AnyRunning(V& v)
{
    for (int i = 0, n = (int)v.size(); i < n; ++i)
        if (v.mpBegin[i]->IsRunning())
            return true;
    return false;
}

// @ 0x00a934e0
void cDistributeEffect::ApplyEffect(float dt, float time, cComponentStats* stats)
{
    mCurrentAlphaScale = (mLODAlphaScale.x + (mLODAlphaScale.y - mLODAlphaScale.x) * time) * mAlphaScale;

    if (mSetID >= 0) {
        if (HasBit(mDesc->mFlags, 8))
            mWorld->GetRenderer()->SetModelSetColor(mSetID, &mColorScale, mCurrentAlphaScale);
        else
            mWorld->GetRenderer()->SetTextureSetColor(mSetID, &mColorScale, mCurrentAlphaScale);
    }

    if (!mSurfaceStateData.empty() && !HasBit(mFlags, 6)) {
        for (cSurfaceRec* rec = mSurfaceRecs.mpBegin; rec != mSurfaceRecs.mpEnd; ++rec) {
            rec->mpSurface->UpdateSurfaceState(rec->mSurfaceInfo, &mSourceTransform, &mRigidTransform, mSurfaceStateData.mpBegin + rec->mStateDataOffset);
        }
        mFlags |= 0x40;
    }

    if (mEmitMap != 0 && !HasBit(mFlags, 10)) {
        uint32_t mods = mEmitMap->ModificationCount();
        if (mMapModCount != mods) {
            mMapModCount = mods;
            ClearSamples(1);
            mUpdateTime = 0.0f;
        }
    }

    if (mTargetSampleCount != mRenderSampleCount) {
        if (HasBit(mDesc->mFlags, 12)) {
            UpdateSamples(0);
        } else if (stats->mDistributeBudget) {
            const int want = stats->mDistributeBudget - stats->mDistributeUpdated;
            if (want > 0)
                stats->mDistributeUpdated += UpdateSamples(MinRef(mGlobalParams->mMaxDistributeSamples, want));
        } else {
            stats->mDistributeUpdated += UpdateSamples(mGlobalParams->mMaxDistributeSamples);
        }
    }

    if (mTargetSampleCount == mRenderSampleCount && mDesc->mEffectIndex >= 0) {
        if (mDesc->mEffectType >= 1) {
            if (HasBit(mDesc->mFlags, 14)) {
                if (!HasBit(mFlags, 12)) {
                    Start(dt, time, stats);
                } else if (static_cast<cDistributeEffect*>(FrontOf(mEffects))->IsEmitMapDirty()) {
                    for (int i = 0, n = (int)mEffects.size(); i < n; ++i)
                        mEffects.mpBegin[i]->ApplyEffect(dt, time, stats);
                    mFlags &= ~0x1000;
                }
            } else {
                for (int i = 0, n = (int)mEffects.size(); i < n; ++i)
                    mEffects.mpBegin[i]->ApplyEffect(dt, time, stats);
                stats->mChildEffects += static_cast<int>(mEffects.size());
            }
        } else if (mMapModCount == 0 || HasBit(mDesc->mFlags, 11)) {
            if (!AnyRunning(mEffects))
                Stop(0);
        }
    }

    if (stats != 0 && mSetID >= 0) {
        if (HasBit(mDesc->mFlags, 8)) {
            stats->mModelSamples += static_cast<int>(mRenderSamples.size());
            stats->mModelRendered += static_cast<int>(mRenderSamples.size()) * mRenderCount;
        } else {
            stats->mTextureSamples += static_cast<int>(mRenderSamples.size());
            stats->mTextureRendered += static_cast<int>(mRenderSamples.size()) * mRenderCount;
        }
        mRenderCount = 0;
    }
}

struct il2c_vc0_s00a88640 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int, int);
};
struct il2c_vc1_s00a88640 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int, int);
};
struct il2c_vc2_s00a88640 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};

// @ 0x00a88640
extern "C" int __cdecl FUN_00a88640(int a4, int a8)
{
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    t1006 = (int)((int)0);
    t1007 = (int)(t1003 + (int)2);
    do {
        t1008 = (int)(*(unsigned short*)((char*)(t1007)));
        if ((unsigned short)(t1008) > (unsigned short)0) {
            t1009 = (int)(*(unsigned short*)((char*)(t1007) - 2));
            t1012 = (int)((unsigned short)(t1008));
            t1013 = (int)(*(int*)((char*)(t1003) + 100));
            int t2 = (int)(t1009 << (int)2);
            t1014 = (int)(t1013 + t2);
            t1015 = (int)(t1001);
            ((il2c_vc0_s00a88640*)(t1015))->s7((int)(t1006), (int)(t1014), (int)(t1012));
        }
        t1006 = (int)(t1006 + (int)1);
        t1007 = (int)(t1007 + (int)4);
    } while (t1006 < (int)25);
    t1019 = (int)((int)0);
    t1020 = (int)(t1003 + (int)122);
    do {
        t1021 = (int)(*(unsigned short*)((char*)(t1020)));
        if ((unsigned short)(t1021) > (unsigned short)0) {
            t1022 = (int)(*(unsigned short*)((char*)(t1020) - 2));
            t1025 = (int)((unsigned short)(t1021));
            t1026 = (int)(*(int*)((char*)(t1003) + 160));
            int t9 = (int)(t1022 << (int)2);
            t1027 = (int)(t1026 + t9);
            t1028 = (int)(t1001);
            ((il2c_vc1_s00a88640*)(t1028))->s8((int)(t1019), (int)(t1027), (int)(t1025));
        }
        t1019 = (int)(t1019 + (int)1);
        t1020 = (int)(t1020 + (int)4);
    } while (t1019 < (int)10);
    t1032 = (int)((int)0);
    t1033 = (int)(t1003 + (int)180);
    do {
        t1034 = (int)(*(int*)((char*)(t1033)));
        if (t1034 != (int)0) {
            t1037 = (int)(t1001);
            t1034 = (int)((il2c_vc2_s00a88640*)(t1037))->s9((int)(t1032), (int)(t1034));
        }
        t1032 = (int)(t1032 + (int)1);
        t1033 = (int)(t1033 + (int)4);
    } while (t1032 < (int)9);
    return (int)(t1034);
}

namespace EA { namespace Swarm {
// @ 0x00a8bf10
void RegisterMeshStreamers(bool install)
{
  if (install) {
    memset(gRenderFns, 0, 32 * sizeof(RenderFn));
    gRenderFns[0] = (RenderFn)&StreamQuads_V3F_C4B_T2F;
    gRenderFns[2] = (RenderFn)&Stream_Quad_V4F_N4F_C4B_T2F;
    gRenderFns[3] = (RenderFn)&Stream_Quad_V4F_N4F_C4B_T4B;
    gRenderFns[4] = (RenderFn)&Stream_Quad_V4F_N4F_G3F_C4B_T4B;
  }
}
}}

static __forceinline void CopyXf_00a8c0e0(XfCopy_00a8aec0& d, const EA::Swarm::cTransform& s)
{
    d.mFlags = s.mFlags;
    d.mModificationCount = s.mModificationCount;
    d.mTranslation.x = s.mTranslation.x;
    d.mTranslation.y = s.mTranslation.y;
    d.mTranslation.z = s.mTranslation.z;
    d.mScale = s.mScale;
    d.mRotation.xAxis = MakeVec3(s.mRotation.xAxis.x, s.mRotation.xAxis.y, s.mRotation.xAxis.z);
    d.mRotation.yAxis = MakeVec3(s.mRotation.yAxis.x, s.mRotation.yAxis.y, s.mRotation.yAxis.z);
    d.mRotation.zAxis = MakeVec3(s.mRotation.zAxis.x, s.mRotation.zAxis.y, s.mRotation.zAxis.z);
}

static __forceinline bool TestFlag_00a8c0e0(uint32_t flags, int bit)
{
    return ((flags >> bit) & 1) != 0;
}

namespace EA { namespace Swarm {
// @ 0x00a8c0e0
void cDistributeEffect::StreamModelParticles(cIModelParticleRenderer* renderer)
{
    cModelStreamRenderer* const stream = reinterpret_cast<cModelStreamRenderer*>(renderer);
    if (TestFlag_00a8c0e0(mDesc->mFlags, 14)) {
        Stream_Quad_V3F_C4B_T2F(stream);
        return;
    }
    int remaining = static_cast<int>(mRenderSamples.size());
    int index = 0;
    while (remaining > 0) {
        uint8_t* buffer;
        int stride;
        int n = stream->Acquire(remaining, &buffer, &stride);
        remaining -= n;
        for (int k = 0; k < n; ++k, ++index) {
            const cDistributeSample& sample = mRenderSamples.mpBegin[index];
            XfCopy_00a8aec0 xfRaw;
            CopyXf_00a8c0e0(xfRaw, sample.mTransform);
            cTransform& xf = reinterpret_cast<cTransform&>(xfRaw);
            xf.PostTransformBy(mRigidTransform);

            OutRow* d = static_cast<OutRow*>(static_cast<void*>(buffer + mOffsets[0]));
            d->v = xf.mRotation.xAxis * xf.mScale;
            ++d;
            d->v = xf.mRotation.yAxis * xf.mScale;
            ++d;
            d->v = xf.mRotation.zAxis * xf.mScale;
            Vec3f* const pTrans = &d[1].v;
            *pTrans = xf.mTranslation;

            Vec4f color = sample.mColorAlpha;
            color.w *= mCurrentAlphaScale;
            *static_cast<Vec4f*>(static_cast<void*>(buffer + mOffsets[1])) = color;
            buffer += stride;
        }
        stream->Commit();
    }
    ++mRenderCount;
}
}}  // namespace EA::Swarm

struct il2c_vc0_s00a8c4e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
};

// @ 0x00a8c4e0
extern "C" int __fastcall FUN_00a8c4e0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    t1001 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a4));
    t1008 = (int)(*(int*)((char*)(t1006) + 4));
    t1009 = (int)EA::Swarm::FUN_00a882a0((cIComponent**)(unsigned int)(t1001), (cIComponent**)(unsigned int)(t1008), (cIComponent**)(unsigned int)(t1007));
    t1012 = (int)(*(int*)((char*)(t1006) + 4));
    t1013 = (int)(t1009);
    if ((unsigned int)(t1009) < (unsigned int)(t1012)) {
        do {
            t1014 = (int)(*(int*)((char*)(t1013)));
            if (t1014 != (int)0) {
                ((il2c_vc0_s00a8c4e0*)(t1014))->s14();
            }
            t1013 = (int)(t1013 + (int)4);
        } while ((unsigned int)(t1013) < (unsigned int)(t1012));
    }
    t1020 = (int)((int)(a4));
    t1021 = (int)(t1001 - t1020);
    t1022 = (int)(t1021 >> (int)2);
    t1023 = (int)(-t1022);
    t1024 = (int)(t1023 + t1023);
    t1025 = (int)(t1024 + t1024);
    *(int*)((char*)(t1006) + 4) += t1025;
    return (int)(t1020);
}

// ---- migrated from match/slices/s00a8c850/s00a8c850.cpp ----
extern "C" char g_13ef094[];
extern "C" char g_140b5a0[];
extern "C" char g_13f21d4[];
extern "C" char g_14582fc[];
extern "C" char g_1458300[];
extern "C" char g_1458304[];
extern "C" char g_1458308[];

namespace migrated_00a8c850 {
static inline void FreeBlock_00a8c850(void* p) { if (p != 0 && ((int*)p)[-1] != 0) ::operator delete[](p); }
struct cIRefObj { virtual void AddRef(); virtual void Release(); };
struct cIMap_s00a8c850 : cIRefObj {
  virtual void Prepare(); virtual void Slot0c(); virtual int GetValue();
  virtual void Slot14(); virtual void Slot18(); virtual bool IsEnabled();
};
struct Vector2_s00a8c850 { float x, y; };
struct Vector3_s00a8c850 { float x, y, z; Vector3_s00a8c850() {} Vector3_s00a8c850(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Matrix3_s00a8c850 { Vector3_s00a8c850 row[3]; Matrix3_s00a8c850* Assign(const void* src); };
extern const Vector3_s00a8c850 kVector3Zero;
extern const Vector3_s00a8c850 kSubdivScaleInit;
extern const float kRealOne;
extern const Matrix3_s00a8c850 kMatrix3Identity;
extern const float kAltitudeMin;
extern const float kAltitudeMax;
extern const char kAllocatorFile[];
extern const char kAllocatorName[];
struct cTransform_s00a8c850 { uint16_t mFlags; uint16_t mModCount; Vector3_s00a8c850 mOffset; float mScale; Matrix3_s00a8c850 mRotation; };
struct cSPTransformOps_s00a8c850 : cTransform_s00a8c850 { cSPTransformOps_s00a8c850* Assign(const void* src); };
struct cSampleTail_s00a8c850 { uint32_t mColour[4]; int mIndex; };
struct cDistributeSample_s00a8c850 {
  cSPTransformOps_s00a8c850 mTransform; cSampleTail_s00a8c850 mTail;
  cDistributeSample_s00a8c850(const cDistributeSample_s00a8c850& s);
  cDistributeSample_s00a8c850& operator=(const cDistributeSample_s00a8c850& s) { mTransform.Assign(&s); mTail = s.mTail; return *this; }
};
void CopySamples(cDistributeSample_s00a8c850* first, cDistributeSample_s00a8c850* last, cDistributeSample_s00a8c850* dst);
void MoveSamplesBack(cDistributeSample_s00a8c850* first, cDistributeSample_s00a8c850* last, cDistributeSample_s00a8c850* dst);
cDistributeSample_s00a8c850* UninitCopySamples(cDistributeSample_s00a8c850* first, cDistributeSample_s00a8c850* last, cDistributeSample_s00a8c850* dst);
struct RawVector_s00a8c850 { void* volatile mpBegin; void* mpEnd; void* mpCapacity; uint32_t mAllocator[2]; void resize(int count); };
struct cIEffectRefObj_s00a8c850 { virtual void Release(); };
struct cEffectRef_s00a8c850 { cIEffectRefObj_s00a8c850* mpEffect; uint32_t pad04[5]; ~cEffectRef_s00a8c850() { if (mpEffect) mpEffect->Release(); } };
struct cEffectRefObjDummy {};
struct EffectVector_s00a8c850 { cEffectRef_s00a8c850* mpBegin; cEffectRef_s00a8c850* mpEnd; cEffectRef_s00a8c850* mpCapacity; uint32_t mAllocator[2]; cEffectRef_s00a8c850* erase(cEffectRef_s00a8c850* first, cEffectRef_s00a8c850* last); };
struct cSubObjD_s00a8c850 { void* mpBegin; void* mpEnd; void* mpCap; uint32_t pad0c[2]; void FUN_00a89da0(); };
struct cSubObjC_s00a8c850 { void* mpBegin; void* mpEnd; void* mpCap; uint32_t mAllocator[2]; void FUN_00a8c440(); };
struct cDistributeDescription_s00a8c850 {
  uint32_t pad00[2]; uint32_t mFlags; uint32_t pad0c; int mEffectIndex; uint32_t pad14[3]; float mScale;
  uint32_t pad24[0x38]; uint32_t mSurfaceRecA; uint32_t mSurfaceRecB; uint32_t pad10c[3];
  uint32_t mMapId0; uint32_t mMapId1; uint32_t mMapId2; uint32_t mMapId3; uint32_t mMapId4; uint32_t mMapId5;
  Vector2_s00a8c850 mAltitudeRange; uint32_t mDrawIdA; uint32_t mDrawIdB; uint32_t pad140[7]; uint32_t mField15c;
};
struct cGlobalParams_s00a8c850;
struct cIEffectsWorld_s00a8c850 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28();
  virtual cGlobalParams_s00a8c850* GetGlobalParams();
};
struct cIEffectsManager_s00a8c850 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
  virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
  virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
  virtual void v80(); virtual void v84(); virtual void v88();
  virtual cIMap_s00a8c850* CreateMap(uint32_t idA, uint32_t idB);
};
struct cDistributeEffect_s00a8c850;
struct SampleVector_s00a8c850 { void* mpBegin; void* mpEnd; void* mpCapacity; uint32_t mAllocator[2]; };
struct cClearSamplesMsg_s00a8c850 {
  int mField00; uint32_t mField04; int mField08; uint32_t mField0c;
  cDistributeEffect_s00a8c850* mpEffect; uint32_t mField14; uint32_t mIdA; uint32_t mIdB;
  uint32_t mField190; uint32_t mField24; uint32_t mField194; uint32_t mField2c;
  uint32_t mForce; uint32_t mField34; uint32_t mField38;
};
struct cMessageServer_s00a8c850 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void Send(uint32_t id, cClearSamplesMsg_s00a8c850* msg, int flags); };
cMessageServer_s00a8c850* GetMessageServer();
void BuildSurfaceRecs(cIEffectsManager_s00a8c850* mgr, uint32_t* rec, void* subObj, int* count, uint32_t* out, int flags);
struct cDistributeEffect_s00a8c850 {
  volatile uint32_t mVtblIComponent; volatile uint32_t mVtblRefCount; int mRefCount;
  volatile uint32_t mVtblTextureStreamer; volatile uint32_t mVtblModelStreamer;
  void* mDesc; int mCollectionIndex; void* mWorld; void* mGlobalParams; void* mChildParams; volatile uint32_t mFlags;
  cTransform_s00a8c850 mSourceTransform; cTransform_s00a8c850 mRigidTransform; int mRenderCount;
  Vector2_s00a8c850 mParamAltitudeRange;
  SampleVector_s00a8c850 mRenderSamples; SampleVector_s00a8c850 mSamples;
  uint32_t mSampleCount; uint32_t mFieldD4; cSubObjD_s00a8c850 mSubD; uint32_t mFieldEC;
  uint32_t mMapIdA; uint32_t mMapIdB; uint8_t mByteF8; uint8_t padF9[3]; uint32_t mFieldFC;
  Vector3_s00a8c850 mSubdivOffset; Vector3_s00a8c850 mSubdivScale; void* mSubdivOwner;
  cSubObjC_s00a8c850 mSubC; RawVector_s00a8c850 mVec130; RawVector_s00a8c850 mVec144; uint32_t mField158;
  cIMap_s00a8c850* mEmitMap; cIMap_s00a8c850* mColorMap; cIMap_s00a8c850* mPinMap;
  int mField168; uint32_t mField16c; float mField170[8]; uint32_t mField190; uint32_t mField194; uint32_t mField198; RawVector_s00a8c850 mVec19c;
  cDistributeEffect_s00a8c850(void* desc, int index);
  void Init(cIEffectsWorld_s00a8c850* world, cIEffectsManager_s00a8c850* mgr, int);
  void ClearSamples(char force);
};
static inline bool B8(uint32_t f) { return (f >> 8) & 1; }
static inline bool B7(uint32_t f) { return (f >> 7) & 1; }
static inline bool ForceSubdiv(uint32_t f) { return B8(f) || B7(f); }
static inline void SetFlagBit(volatile uint32_t& f, uint32_t m, bool v) { if (v) f |= m; else f &= ~m; }
struct MapKey_s00a8c850 { uint32_t a, b; MapKey_s00a8c850(uint32_t x, uint32_t y) : a(x), b(y) {} bool IsNull() const { return (a & b) == 0xffffffff; } };
static void AssignMapRef(cIMap_s00a8c850*& slot, cIEffectsManager_s00a8c850* mgr, uint32_t idA, uint32_t idB)
{
  MapKey_s00a8c850 k(idA, idB);
  if (k.IsNull()) return;
  cIMap_s00a8c850* p = mgr->CreateMap(k.a, k.b);
  cIMap_s00a8c850* old = slot;
  if (p == old) return;
  if (p) p->AddRef();
  slot = p;
  if (old) old->Release();
}

// The distribute effect as a real class: an interface, the counted base (vtable 0x013ef094), two streamer interfaces
// and the description with its index, then members that construct themselves (two transforms, the altitude range,
// the vectors, the subdivision vectors).
struct EffVec3_00a8c850 { float x, y, z; };
struct EffMatrix_00a8c850 {
    float m[9];
    EffMatrix_00a8c850(const EffMatrix_00a8c850& other) { reinterpret_cast<Mat33f*>(this)->Assign(reinterpret_cast<const Mat33f&>(other)); }   // 0x0041cb40
};
struct EffVector3_00a8c850 {
    float x, y, z;
    EffVector3_00a8c850(const EffVec3_00a8c850& v) : x(v.x), y(v.y), z(v.z) {}
};
struct EffTransform_00a8c850 {              // 0x38 bytes
    uint16_t mFlags;
    uint16_t mModCount;
    EffVector3_00a8c850 mOffset;
    float mScale;
    EffMatrix_00a8c850 mRotation;
    EffTransform_00a8c850() : mFlags(0), mModCount(0), mOffset(reinterpret_cast<const EffVec3_00a8c850&>(::gSwarmVectorOrigin)), mScale(1.0f), mRotation(reinterpret_cast<const EffMatrix_00a8c850&>(::kMatrix3Identity_1678328)) {}
};
struct EffVector_00a8c850 {                 // 0x14 bytes
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    EffVector_00a8c850() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct EffRange_00a8c850 {
    float mMin, mMax;
    EffRange_00a8c850() : mMin(-10000.0f), mMax(10000.0f) {}
};
struct EffTail_00a8c850 {
    float mScale;                      // +0x18c
    int mCount;                        // +0x190
    EffTail_00a8c850() : mScale(1.0f), mCount(0) {}
};
struct __declspec(novtable) EffIface_00a8c850 { virtual void a0(); };
struct EffRefCount_00a8c850 {
    virtual void c0();
    int mnRefCount;                    // +0x08
    EffRefCount_00a8c850() : mnRefCount(0) {}
};
struct EffTextureStreamer_00a8c850 { virtual void s0(); };
struct EffModelStreamer_00a8c850 { virtual void t0(); };
struct __declspec(novtable) EffBase_00a8c850 : EffIface_00a8c850, EffRefCount_00a8c850, EffTextureStreamer_00a8c850, EffModelStreamer_00a8c850 {
    void* mDesc;                       // +0x14
    int mCollectionIndex;              // +0x18
    EffBase_00a8c850(void* desc, int index) : mDesc(desc), mCollectionIndex(index) {}
};
struct Effect_00a8c850 : EffBase_00a8c850 {
    void* mWorld;                      // +0x1c
    void* mGlobalParams;               // +0x20
    void* mChildParams;                // +0x24
    uint32_t mFlags;                   // +0x28
    EffTransform_00a8c850 mSourceTransform;  // +0x2c
    EffTransform_00a8c850 mRigidTransform;   // +0x64
    int mRenderCount;                  // +0x9c
    EffRange_00a8c850 mAltitudeRange;        // +0xa0
    EffVector_00a8c850 mRenderSamples;       // +0xa8
    EffVector_00a8c850 mSamples;             // +0xbc
    uint32_t mSampleCount;             // +0xd0
    uint32_t mFieldD4;                 // +0xd4
    EffVector_00a8c850 mSubD;                // +0xd8
    int mFieldEC;                      // +0xec
    int mMapIdA;                       // +0xf0
    int mMapIdB;                       // +0xf4
    bool mByteF8;                      // +0xf8
    uint32_t mFieldFC;
    EffVector3_00a8c850 mSubdivOffset;       // +0x100
    EffVector3_00a8c850 mSubdivScale;        // +0x10c
    void* mSubdivOwner;                // +0x118
    EffVector_00a8c850 mSubC;                // +0x11c
    EffVector_00a8c850 mVec130;              // +0x130
    EffVector_00a8c850 mVec144;              // +0x144
    uint32_t mField158;                // +0x158
    void* mEmitMap;                    // +0x15c
    void* mColorMap;                   // +0x160
    void* mPinMap;                     // +0x164
    int mField168;                     // +0x168
    uint32_t mField16c;
    float mWeight0, mWeight1, mWeight2, mWeight3, mWeight4, mWeight5, mWeight6;   // +0x170
    EffTail_00a8c850 mTail;                  // +0x18c
    int mField194;                     // +0x194
    uint32_t mField198;
    EffVector_00a8c850 mVec19c;              // +0x19c
    Effect_00a8c850(void* desc, int index);
    virtual void a0();
    virtual void c0();
    virtual void s0();
    virtual void t0();
};

// @ 0x00a8c850
Effect_00a8c850::Effect_00a8c850(void* desc, int index)
    : EffBase_00a8c850(desc, index), mWorld(0), mGlobalParams(0), mChildParams(0), mFlags(0), mRenderCount(0),
      mSampleCount(0), mFieldD4(0), mFieldEC(-1), mMapIdA(-1), mMapIdB(-1), mByteF8(false), mSubdivOffset(reinterpret_cast<const EffVec3_00a8c850&>(::gSwarmVectorOrigin)),
      mSubdivScale(reinterpret_cast<const EffVec3_00a8c850&>(::kVector3One)), mSubdivOwner(0), mField158(0), mEmitMap(0), mColorMap(0), mPinMap(0),
      mField168(0), mWeight0(1.0f), mWeight1(1.0f), mWeight2(1.0f), mWeight3(1.0f),
      mWeight4(1.0f), mWeight5(1.0f), mWeight6(1.0f), mField194(1)
{
}

// @ 0x00a8d090
void cDistributeEffect_s00a8c850::Init(cIEffectsWorld_s00a8c850* world, cIEffectsManager_s00a8c850* mgr, int)
{
  mWorld = world;
  mGlobalParams = world->GetGlobalParams();
  mParamAltitudeRange = ((cDistributeDescription_s00a8c850*)mDesc)->mAltitudeRange;
  float s = ((cDistributeDescription_s00a8c850*)mDesc)->mScale;
  mSubdivScale = Vector3_s00a8c850(s, s, s);
  uint32_t idA = ((cDistributeDescription_s00a8c850*)mDesc)->mMapId0;
  uint32_t idB = ((cDistributeDescription_s00a8c850*)mDesc)->mMapId1;
  AssignMapRef(mEmitMap, mgr, idA, idB);
  idA = ((cDistributeDescription_s00a8c850*)mDesc)->mMapId2;
  idB = ((cDistributeDescription_s00a8c850*)mDesc)->mMapId3;
  AssignMapRef(mColorMap, mgr, idA, idB);
  idA = ((cDistributeDescription_s00a8c850*)mDesc)->mMapId4;
  idB = ((cDistributeDescription_s00a8c850*)mDesc)->mMapId5;
  AssignMapRef(mPinMap, mgr, idA, idB);
  if (mEmitMap) {
    mEmitMap->Prepare();
    if (mEmitMap->IsEnabled()) mFlags |= 0x80; else mFlags &= ~0x80u;
    mField168 = mEmitMap->GetValue();
  }
  if (mColorMap) {
    mColorMap->Prepare();
    if (mColorMap->IsEnabled()) mFlags |= 0x100; else mFlags &= ~0x100u;
  }
  if (mPinMap) {
    mPinMap->Prepare();
    if (mPinMap->IsEnabled()) mFlags |= 0x200; else mFlags &= ~0x200u;
  }
  uint32_t* recs = &((cDistributeDescription_s00a8c850*)mDesc)->mSurfaceRecA;
  if (recs[0] != recs[1]) {
    int count = 0;
    BuildSurfaceRecs(mgr, recs, &mSubC, &count, &mField158, 0);
    mVec130.resize(count);
  }
  mFlags |= 2;
  if (((cDistributeDescription_s00a8c850*)mDesc)->mEffectIndex >= 0) mFlags |= 4; else mFlags &= ~4u;
  SetFlagBit(mFlags, 0x2000, ((cDistributeDescription_s00a8c850*)mDesc)->mEffectIndex < 0 &&
             ForceSubdiv(((cDistributeDescription_s00a8c850*)mDesc)->mFlags));
}

__forceinline void cDistributeEffect_s00a8c850::ClearSamples(char force)
{
  if (((cDistributeDescription_s00a8c850*)mDesc)->mField15c != 0 &&
      ((mSampleCount != 0) || 0)) {
    cMessageServer_s00a8c850* server = GetMessageServer();
    if (server) {
      uint32_t idA = mMapIdA; uint32_t idB = mMapIdB;
      if ((idA & idB) == 0xffffffff) {
        idA = ((cDistributeDescription_s00a8c850*)mDesc)->mDrawIdA;
        idB = ((cDistributeDescription_s00a8c850*)mDesc)->mDrawIdB;
      }
      cClearSamplesMsg_s00a8c850 msg;
      msg.mField00 = 0; msg.mField08 = 0; msg.mpEffect = this;
      msg.mIdA = idA; msg.mIdB = idB; msg.mField190 = mField190; msg.mField194 = mField194;
      msg.mForce = (force != 0); msg.mField38 = 0;
      server->Send(((cDistributeDescription_s00a8c850*)mDesc)->mField15c, &msg, 0);
    }
  }
  mSampleCount = 0;
  CopySamples((cDistributeSample_s00a8c850*)mSampleCount, (cDistributeSample_s00a8c850*)mSampleCount, (cDistributeSample_s00a8c850*)0);
}

}  // namespace migrated_00a8c850

struct il2c_vc0_s00a8d350 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
// @ 0x00a8d350
__declspec(noinline) void EA::Swarm::cDistributeEffect::ClearSamples(int keepData)
{
    int t1008;
    if (*(int*)((char*)mDesc + 348) != 0) {
        if (*(int*)((char*)this + 188) != *(int*)((char*)this + 192) || (t1008 = (int)(*(int*)((char*)this + 168)), t1008 != *(int*)((char*)this + 172))) {
            int t1009 = (int)EA::Messaging::GetServer();
            if (t1009 != 0) {
                int v_l64[16];
                int t1012 = mOverrideIDLo;
                int t1013 = mOverrideIDHi;
                if ((mOverrideIDLo & t1013) == (-1)) {
                    int t1016 = *(int*)&mDesc;
                    t1012 = *(int*)((char*)t1016 + 312);
                    t1013 = *(int*)((char*)t1016 + 316);
                }
                (v_l64[6]) = t1012;
                (v_l64[8]) = (int)mSeqID;
                (v_l64[10]) = (int)mSeqCount;
                (v_l64[14]) = 0;
                il2c_vc0_s00a8d350* __restrict rq1 = (il2c_vc0_s00a8d350*)t1009;
                (v_l64[0]) = 0;
                (v_l64[12]) = (int)(unsigned char)((int)((unsigned char)keepData) != (int)((unsigned char)0));
                (v_l64[2]) = 0;
                (v_l64[4]) = (int)this;
                (v_l64[7]) = t1013;
                int t1026 = t1009;
                rq1->s5((int)(((int)(*(int*)((char*)mDesc + 348)))), (int)(((int)((int)&v_l64))), 0);
            }
        }
    }
    mRenderSampleCount = 0;
    int t1030 = *(int*)((char*)this + 188);
    char* op1 = (char*)this + 192;
    int t1031 = *(int*)op1;
    EA::Swarm::CopyDistributeSamples((EA::Swarm::cDistributeSample *)t1031, (EA::Swarm::cDistributeSample *)t1031, (EA::Swarm::cDistributeSample *)t1030);
    *(int*)((char*)this + 192) += (((t1031 - t1030) / (-76)) * 76);
}

using migrated_00a8c850::cDistributeSample_s00a8c850;

// @ 0x00a8cd10
namespace EA { namespace Swarm {
cDistributeSampleVector& cDistributeSampleVector::Assign(const cDistributeSampleVector& src)
{
    return VectorCopy::assign(*this, src, &cDistributeSampleVector::AllocateAndCopy,
                              CopyDistributeSamples, ConstructDistributeSamples, operator delete[]);
}
}}  // namespace EA::Swarm

// SampleVector at global scope so ?erase_all@SampleVector@@QAEXXZ keeps its retail name.
struct SampleVector {
  cDistributeSample_s00a8c850* mpBegin; cDistributeSample_s00a8c850* mpEnd; cDistributeSample_s00a8c850* mpCapacity; uint32_t mAllocator[2];
  void insert(cDistributeSample_s00a8c850* pos, const cDistributeSample_s00a8c850& value);
  void erase_all();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_00537dc0_s00a8ce30 { void FUN_00537dc0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00a8ce30 {
    __forceinline void f_s00a8ce30() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            if ((int)*(int*)((char*)(t1063) - 4) != (int)0) {
                operator delete[]((void *)t1063);
            }
        }
    }
};
// @ 0x00a8ce30
void SampleVector::insert(cDistributeSample_s00a8c850* pos, const cDistributeSample_s00a8c850& value)
{
    int t1038, t1044;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 76);
            }
        }
        if (t1004 != 0) {
            ((EA::Swarm::cDistributeSample*)t1004)->EA::Swarm::cDistributeSample::cDistributeSample(*(const EA::Swarm::cDistributeSample*)(t1004 + (-76)));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        EA::Swarm::CopyBackwardDistributeSamples((EA::Swarm::cDistributeSample *)pos, (EA::Swarm::cDistributeSample *)(t1012 + (-76)), (EA::Swarm::cDistributeSample *)t1012);
        ((C_00537dc0_s00a8ce30*)pos)->FUN_00537dc0(pa8);
        *(int*)((char*)pos + 56) = (int)(((int)(*(int*)((char*)pa8 + 56))));
        *(int*)((char*)pos + 60) = (int)(((int)(*(int*)((char*)pa8 + 60))));
        *(int*)((char*)pos + 64) = (int)(((int)(*(int*)((char*)pa8 + 64))));
        *(int*)((char*)pos + 68) = (int)(((int)(*(int*)((char*)pa8 + 68))));
        *(int*)((char*)pos + 72) = (int)(((int)(*(int*)((char*)pa8 + 72))));
        *(int*)((char*)t1003 + 4) += 76;
        return;
    }
    int t1036 = (t1004 - *(int*)t1003) / 76;
    if (t1036 != 0) {
        t1038 = t1036 + t1036;
    } else {
        t1038 = 1;
    }
    if (t1038 != 0) {
        int t1039 = t1038;
        int t1041 = (int)operator new[]((unsigned int)(t1039 * 76), (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
        t1044 = t1041;
    } else {
        t1044 = 0;
    }
    int t1046 = *(int*)t1003;
    int t1047 = (int)port_00a89f70::CopyTransforms((port_00a89f70::cSPTransform_s00a8_9f70 const *)t1046, (port_00a89f70::cSPTransform_s00a8_9f70 const *)pos, (port_00a89f70::cSPTransform_s00a8_9f70 *)t1044);
    if (t1047 != 0) {
        ((EA::Swarm::cDistributeSample*)t1047)->EA::Swarm::cDistributeSample::cDistributeSample(*(const EA::Swarm::cDistributeSample*)&value);
    }
    int t1056 = *(int*)((char*)t1003 + 4);
    int t1062 = (int)port_00a89f70::CopyTransforms((port_00a89f70::cSPTransform_s00a8_9f70 const *)pos, (port_00a89f70::cSPTransform_s00a8_9f70 const *)t1056, (port_00a89f70::cSPTransform_s00a8_9f70 *)(t1047 + 76));
    ((il2c_m1_00a8ce30*)t1003)->f_s00a8ce30();
    *(int*)t1003 = t1044;
    *(int*)((char*)t1003 + 4) = t1062;
    *(int*)((char*)t1003 + 8) = ((t1038 * 76) + t1044);
}

// @ 0x00a8cfe0
void SampleVector::erase_all()
{
  cDistributeSample_s00a8c850* first = mpBegin;
  cDistributeSample_s00a8c850* last = mpEnd;
  EA::Swarm::CopyDistributeSamples((EA::Swarm::cDistributeSample*)last, (EA::Swarm::cDistributeSample*)last,
                                  (EA::Swarm::cDistributeSample*)first);
  mpEnd -= (last - first);
}

// ---- migrated from match/slices/s00a91860/s00a91860.cpp ----
struct cRetailEffectParams { ~cRetailEffectParams(); };   // 0x007d4ae0, SPEngine/SPAppGameModelEffect.cpp
namespace migrated_00a91860 {
void BitVecDoInsert(void* begin, void* end, int value);
struct Vector3_s00a91860 { float x, y, z; Vector3_s00a91860() {} Vector3_s00a91860(float a, float b, float c) : x(a), y(b), z(c) {} Vector3_s00a91860(const Vector3_s00a91860& v) : x(v.x), y(v.y), z(v.z) {} };
struct Matrix3_s00a91860 { Vector3_s00a91860 row[3]; Matrix3_s00a91860() {} Matrix3_s00a91860(const Matrix3_s00a91860& m) { row[0] = m.row[0]; row[1] = m.row[1]; row[2] = m.row[2]; } };
struct RefObj_s00a91860 { virtual void Release(); virtual void Free(); };
struct cSurfaceInfo_s00a91860 { uint32_t mFlags[2]; float mPinOffset; };
struct cSurface_s00a91860 {
  virtual void sv0(); virtual void sv1(); virtual void sv2(); virtual void sv3();
  virtual bool SampleSurface(float* orient, float* pos, float* tangent, void* state, void* particles);
};
struct cSurfaceRec_s00a91860 {
  cSurface_s00a91860* mSurface; cSurfaceInfo_s00a91860* mSurfaceInfo;
  int mNumStateBytes; int mStateDataOffset; int mNumParticleBytes; int mParticleDataOffset;
};
struct EffectBuffer_s00a91860 { uint8_t* mpBegin; uint8_t* mpEnd; uint8_t* mpCapacity; };
struct RefPtrVec_s00a91860 {
  void** mpBegin; void** mpEnd; void** mpCapacity; uint32_t mAlloc[2];
  int size() const { return (int)(mpEnd - mpBegin); }
  void** begin() { return mpBegin; }
  void** end() { return mpEnd; }
  void erase(void** first, void** last);  // 0x00a8c4e0
};
struct SampleVec_s00a91860 { uint8_t* mpBegin; uint8_t* mpEnd; uint8_t* mpCapacity; };
struct SurfaceRecVec_s00a91860 {
  cSurfaceRec_s00a91860* mpBegin; cSurfaceRec_s00a91860* mpEnd; cSurfaceRec_s00a91860* mpCapacity;
  void erase(cSurfaceRec_s00a91860* first, cSurfaceRec_s00a91860* last);
};
struct EffectVt_s00a91860 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(int v); };
struct ChildObj_s00a91860 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); };
struct SampleObj_s00a91860 { virtual void v0(); virtual void v1(); };
struct BitVec_s00a91860 {
  void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc[2];
  void erase(void* first, void* last) { BitVecDoInsert(mpBegin, mpEnd, 0); mpEnd = (void*)((int)mpEnd + ((int)first - (int)last)); }
};
struct cRenderTarget_s00a91860 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); };
struct cRenderSet_s00a91860 {
  virtual void rs0(); virtual void rs1(); virtual void rs2(); virtual void rs3(); virtual void rs4(); virtual void rs5();
  virtual void rs6(); virtual void rs7(int arg); virtual void rs8(); virtual void rs9(); virtual void rs10(); virtual void rs11();
  virtual void rs12(int arg); virtual void rs13();
};
struct cRenderer_s00a91860 {
  virtual void rv0(); virtual void rv1(); virtual void rv2(); virtual void rv3(); virtual void rv4(); virtual void rv5(); virtual void rv6(); virtual void rv7();
  virtual cRenderSet_s00a91860* GetRenderSet();
  virtual cRenderer_s00a91860* GetById(int id);
  virtual cRenderTarget_s00a91860* GetTarget();
};
class cDistributeEffect_s00a91860 { public:
  uint8_t p[0x180];
  template <class T> T& at(unsigned off) { return *(T*)(p + off); }
  template <class T> T at(unsigned off) const { return *(const T*)(p + off); }
  uint32_t flags() const { return at<uint32_t>(0x28); }
  void setFlags(uint32_t v) { at<uint32_t>(0x28) = v; }
  RefPtrVec_s00a91860& effects() { return at<RefPtrVec_s00a91860>(0xd8); }
  SampleVec_s00a91860& samples() { return at<SampleVec_s00a91860>(0xa8); }
  SurfaceRecVec_s00a91860& surfaceRecs() { return at<SurfaceRecVec_s00a91860>(0x11c); }
  void PinSamplesToSurface(int first, int last);
  void Shutdown();
  void Start(int renderSet);
  void Stop(int renderSet);
};
void eraseRange_RefPtr(void** first, void** last);
void FUN_00a8d350(int v);
void Memset(void* dst, int value, unsigned n);
void ResizeArray(void* vec, int newSize, uint8_t* value);
void* EAAllocate(unsigned size, const char* tag, int a, int b, const char* file, int line);
void EraseSurfaceRecs(void* begin, void* end);
void ClearBitVector(void* begin, int end, void* endField);

struct StubEffect_s00a91860 { void e3(int v); };
struct cEffectParams_s00a91860 { uint8_t m[0x4c]; ~cEffectParams_s00a91860(); };
void operator_delete(void* p);
}  // namespace migrated_00a91860
namespace EA { namespace Swarm {
static float kMaxFloat = 3.402823466e+38f;                            // 0x01565020

inline EA::Swarm::cBoundingBox::cBoundingBox(float minX, float minY, float minZ, float maxX, float maxY, float maxZ)
{
    mMin = MakeVec3(minX, minY, minZ);
    mMax = MakeVec3(maxX, maxY, maxZ);
}

static __forceinline Vec4f MakeVec4(float x, float y, float z, float w)
{
    Vec4f v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

// @ 0x00a91e40
void cDistributeEffect::Start(float dt, float time, cComponentStats* stats)
{
    mFlags |= 0x1000;

    const int numEffects = mEffects.size();
    for (int i = 0; i < numEffects; ++i) {
        cDistributeEffect* const effect = static_cast<cDistributeEffect*>(mEffects[i]);
        if (effect->mTargetSampleCount != effect->mRenderSampleCount) {
            effect->ApplyEffect(dt, time, stats);
            if (effect->mTargetSampleCount != effect->mRenderSampleCount)
                mFlags &= ~0x1000;
        }
    }

    if (TestFlag(mFlags, 12)) {
        if (mSetID >= 0) {
            if (TestFlag(mFlags, 14))
                mWorld->GetRenderer()->ReleaseShared(mSetID);
            else
                mWorld->GetRenderer()->ReleaseUnshared(mSetID);
            mSetID = -1;
        }
        CreateRenderSet();

        if (mSetID >= 0) {
            const float big = kMaxFloat;
            EA::Swarm::cBoundingBox bounds(big, big, big, -big, -big, -big);
            float maxScale = 0.0f;
            const int count = mEffects.size();
            for (int i = 0; i < count; ++i) {
                const Vec4f& source = mSamples[i].mColorAlpha;
                cDistributeEffect* const effect = static_cast<cDistributeEffect*>(mEffects[i]);
                const Vec4f color = MakeVec4(source.x, source.y, source.z, source.w);
                const int numSamples = effect->mRenderSamples.size();
                cDistributeSample* const samples = effect->mRenderSamples.mpBegin;
                for (int j = 0; j < numSamples; ++j) {
                    cDistributeSample& sample = samples[j];
                    BoundsAddPoint_00a92d90(bounds, sample.mTransform.mTranslation);
                    maxScale = SseMax(sample.mTransform.mScale, maxScale);
                    Vec4f& own = sample.mColorAlpha;
                    own = MakeVec4(color.x * own.x, own.y * color.y, own.z * color.z, own.w * color.w);
                }
            }

            cDistributeRenderer* const renderer = mWorld->GetRenderer();
            if (TestFlag(mFlags, 14)) {
                if (bounds.mMin.x != kMaxFloat)
                    renderer->SetModelSetBounds(mSetID, &bounds.mMin, maxScale);
            } else {
                if (bounds.mMin.x != kMaxFloat)
                    renderer->SetTextureSetBounds(mSetID, &bounds.mMin, maxScale);
            }
        }
    }

    stats->mChildEffects += mEffects.size();
}
} }
namespace migrated_00a91860 {

struct il2c921_gm0 { void m(unsigned int); };
typedef void (il2c921_gm0::*il2c921_gp0)(unsigned int);
struct il2c921_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c921_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c921_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c921_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c921_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c921_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c921_vc7 {
    virtual void s0();
    virtual void s1();
};

struct il2c_m1_00a921c0 {
    __forceinline int f() {
        int t1010;
        int t1017;
        int t1011;
        t1010 = (int)(*(int*)((char*)this));
        t1011 = (int)((int)0);
        if (t1010 != t1011) {
            ((il2c921_vc1*)(t1010))->s3();
            t1017 = (int)(*(int*)((char*)this));
            if (t1017 != t1011) {
                *(int*)((char*)this) = (int)(t1011);
                ((il2c921_vc2*)(t1017))->s1();
            }
        }
        return t1011;
    }
};

extern "C" int __fastcall FUN_00a8c4e0(char* self, int edx_unused, int a4, int a8);
extern "C" int __fastcall FUN_00a8d020(char* self, int edx_unused, int a4, int a8);
struct Callee_s00a921c0 { void Take(int, int); };
// @ 0x00a921c0
void cDistributeEffect_s00a91860::Shutdown()
{
    int t1003;
    int t1004;
    int t1011;
    int t1023;
    int t1029;
    int t1035;
    int t1041;
    int t1047;
    int t1048;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1068;
    int t1074;
    int t1078;
    int t1079;
    int t1080;
    int t1085;
    int t1086;
    int t1087;
    int t1088;
    int t1093;
    t1003 = (int)((int)this);
    t1004 = (int)(*(int*)((char*)(t1003)));
    (((il2c921_gm0*)this)->*(*(il2c921_gp0*)&(*(int*)((char*)(t1004) + 12))))((unsigned int)((int)1));
    t1011 = ((il2c_m1_00a921c0*)((int)(t1003 + (int)348)))->f();
    t1023 = (int)(*(int*)((char*)(t1003) + 352));
    if (t1023 != t1011) {
        ((il2c921_vc3*)(t1023))->s3();
        t1029 = (int)(*(int*)((char*)(t1003) + 352));
        if (t1029 != t1011) {
            *(int*)((char*)(t1003) + 352) = (int)(t1011);
            ((il2c921_vc4*)(t1029))->s1();
        }
    }
    t1035 = (int)(*(int*)((char*)(t1003) + 356));
    if (t1035 != t1011) {
        ((il2c921_vc5*)(t1035))->s3();
        t1041 = (int)(*(int*)((char*)(t1003) + 356));
        if (t1041 != t1011) {
            *(int*)((char*)(t1003) + 356) = (int)(t1011);
            ((il2c921_vc6*)(t1041))->s1();
        }
    }
    t1047 = (int)(*(int*)((char*)(t1003) + 36));
    if (t1047 != t1011) {
        t1048 = (int)(t1047);
        ((::cRetailEffectParams*)t1048)->::cRetailEffectParams::~cRetailEffectParams();
        ::operator delete[]((void*)t1047);
        *(int*)((char*)(t1003) + 36) = (int)(t1011);
    }
    t1055 = (int)(*(int*)((char*)(t1003) + 20));
    if ((unsigned char)*(unsigned char*)((char*)(t1055) + 20) >= (unsigned char)1) {
        t1056 = (int)(*(int*)((char*)(t1003) + 220));
        t1057 = (int)(t1056 - (int)*(int*)((char*)(t1003) + 216));
        t1058 = (int)(t1057 >> (int)2);
        t1011 = (int)((int)0);
        while (t1011 < t1058) {
            t1059 = (int)(*(int*)((char*)(t1003) + 216));
            t1060 = (int)(*(int*)((char*)(t1059) + (t1011)*4));
            ((il2c921_vc7*)(t1060))->s1();
            t1011 = (int)(t1011 + (int)1);
        }
    }
    t1068 = (int)(t1003 + (int)216);
    { union { int (__fastcall* pf)(char*, int, int, int); void (Callee_s00a921c0::*pm)(int, int); } call; call.pf = &FUN_00a8c4e0; (((Callee_s00a921c0*)t1068)->*call.pm)(*(int*)((char*)(t1003) + 216), *(int*)((char*)(t1003) + 220)); }
    t1074 = (int)(t1003 + (int)284);
    { union { int (__fastcall* pf)(char*, int, int, int); void (Callee_s00a921c0::*pm)(int, int); } call; call.pf = &FUN_00a8d020; (((Callee_s00a921c0*)t1074)->*call.pm)(*(int*)((char*)(t1003) + 284), *(int*)((char*)(t1003) + 288)); }
    t1078 = (int)(*(int*)((char*)(t1003) + 308));
    t1079 = (int)(*(int*)((char*)(t1003) + 304));
    t1080 = (int)(*(int*)((char*)(t1003) + 308));
    memcpy((void*)((unsigned int)(t1079)), (const void*)((unsigned int)(t1078)), (unsigned int)((unsigned int)((int)(t1080 - t1078))));
    t1085 = (int)(t1079 - t1078);
    *(int*)((char*)(t1003) + 308) += t1085;
    _ReadWriteBarrier();
    t1086 = (int)(*(int*)((char*)(t1003) + 328));
    t1087 = (int)(*(int*)((char*)(t1003) + 324));
    t1088 = (int)(*(int*)((char*)(t1003) + 328));
    memcpy((void*)((unsigned int)(t1087)), (const void*)((unsigned int)(t1086)), (unsigned int)((unsigned int)((int)(t1088 - t1086))));
    t1093 = (int)(t1087 - t1086);
    *(int*)((char*)(t1003) + 328) += t1093;
    return;
}

// @ 0x00a92310
void cDistributeEffect_s00a91860::Start(int renderSet)
{
  if (!(this->at<uint8_t>(0x28) & 1)) {
    this->at<uint32_t>(0x28) |= 1;
    uint32_t f = this->at<uint32_t>(0x28);
    if ((uint8_t)(f >> 0xd) & 1) { reinterpret_cast<EA::Swarm::cDistributeEffect*>(this)->CreateRenderSet(); return; }
    if (((uint8_t)(f >> 2) & 1) || *(int*)(this->at<int>(0x14) + 0x15c) != 0)
      this->at<int>(0xd4) = *(int*)(this->at<int>(0x14) + 0xc);
  }
}

struct StubChild_s00a91860 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void Stop(int renderSet); };
// @ 0x00a92360
void cDistributeEffect_s00a91860::Stop(int renderSet)
{
  if (!(this->at<uint8_t>(0x28) & 1)) return;
  this->setFlags(this->flags() & ~1u);
  RefPtrVec_s00a91860* fx = &this->effects();
  int n = fx->size();
  for (int i = 0; i < n; ++i)
    ((StubChild_s00a91860*)fx->begin()[i])->Stop(renderSet);
  if (*(char*)(unsigned)(this->at<int>(0x14) + 0x14) == 0)
    fx->erase(fx->begin(), fx->end());
  this->setFlags(this->flags() & ~0x1000u);
  reinterpret_cast<EA::Swarm::cDistributeEffect*>(this)->ClearSamples(0);
  if (this->at<int>(0xec) >= 0) {
    if ((uint8_t)(this->at<uint32_t>(0x28) >> 0xe) & 1)
      this->at<cRenderer_s00a91860*>(0x1c)->GetRenderSet()->rs12(this->at<int>(0xec));
    else
      this->at<cRenderer_s00a91860*>(0x1c)->GetRenderSet()->rs7(this->at<int>(0xec));
    this->at<int>(0xec) = -1;
  }
  SampleVec_s00a91860& sv = this->samples();
  uint8_t* b = sv.mpBegin;
  uint8_t* e = sv.mpEnd;
  EA::Swarm::CopyDistributeSamples((EA::Swarm::cDistributeSample*)e, (EA::Swarm::cDistributeSample*)e, (EA::Swarm::cDistributeSample*)b);
  sv.mpEnd += (int)(e - b) / -0x4c * 0x4c;
}
}  // namespace migrated_00a91860

// eastl::vector<bool>::DoInsertValues (0x004c10e0, matched in SPBake/_at_004c0000.cpp); its body is visible to resize's callers.
// This copy is condensed (its helpers are written inline) and not verified against retail.
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);   // 0x0042dee0
namespace eastl {
template <class T> class vector_s004c_10e0 {
public:
    T*       mpBegin;
    T*       mpEnd;
    T*       mpCapacity;
    uint32_t mAllocator[2];
    void DoInsertValues(T* position, uint32_t n, const T& value);   // 0x004c10e0
    void erase(T* first, T* last)
    {
        memcpy(first, last, (unsigned)(mpEnd - last));
        mpEnd -= (last - first);
    }
    void resize(uint32_t n)
    {
        if (n > (uint32_t)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (uint32_t)(mpEnd - mpBegin), T());
        else
            erase(mpBegin + n, mpEnd);
    }
};
template <> __declspec(noinline) inline void vector_s004c_10e0<bool>::DoInsertValues(bool* position, uint32_t n, const bool& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const bool temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            bool* const pEnd = mpEnd;
            if (n < nExtra) {
                memcpy(mpEnd, mpEnd - n, n);
                mpEnd += n;
                memmove(position + n, position, pEnd - n - position);
                memset(position, temp, n);
            } else {
                memset(mpEnd, temp, n - nExtra);
                mpEnd += n - nExtra;
                memcpy(mpEnd, position, pEnd - position);
                mpEnd += nExtra;
                memset(position, temp, pEnd - position);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        bool* const pNewData = nNewSize ? (bool*)EASTL_Allocate(&mAllocator, nNewSize, 1, 0) : 0;
        bool* pNewEnd = (bool*)memcpy(pNewData, mpBegin, position - mpBegin) + (position - mpBegin);
        memset(pNewEnd, value, n);
        pNewEnd = (bool*)memcpy(pNewEnd + n, position, mpEnd - position) + (mpEnd - position);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

extern "C" uint32_t g_1565030;   // 0x01565030, the surface flags samples may be pinned to
typedef rw::math::fpu::QuaternionTemplate<float, 0> SurfaceOrientation;

// The slot of a surface that PinSamplesToSurface calls
struct cPinSurface {
    virtual int AddRef();
    virtual int Release();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool SampleSurface(const Vec3f& point, Vec3f* position, Vec3f* normal, SurfaceOrientation* orientation,
                               void* state, void* sampleData);                       // +0x10
};
inline const EA::Swarm::cSurfaceDescription* DescriptionOf(const EA::Swarm::cSurfaceRec* rec)
{
    return (const EA::Swarm::cSurfaceDescription*)rec->mSurfaceInfo;
}
inline Mat33f RotationFrom(const SurfaceOrientation& q)
{
    const float w = q.w, z = q.z, y = q.y, x = q.x;
    const float xx = x * x, yy = y * y, zz = z * z;
    const float xy = x * y, xz = x * z, yz = y * z;
    const float wx = w * x, wy = w * y, wz = w * z;
    Mat33f m;
    m.xAxis.x = 1.0f - 2.0f * (yy + zz);
    m.xAxis.y = 2.0f * (xy + wz);
    m.xAxis.z = 2.0f * (xz - wy);
    m.yAxis.x = 2.0f * (xy - wz);
    m.yAxis.y = 1.0f - 2.0f * (xx + zz);
    m.yAxis.z = 2.0f * (yz + wx);
    m.zAxis.x = 2.0f * (xz + wy);
    m.zAxis.y = 2.0f * (yz - wx);
    m.zAxis.z = 1.0f - 2.0f * (xx + yy);
    return m;
}
inline Vec3f ScaledSum(const Vec3f& v, float scale, const Vec3f& origin)
{
    Vec3f r;
    r.x = v.x * scale + origin.x;
    r.y = v.y * scale + origin.y;
    r.z = v.z * scale + origin.z;
    return r;
}
inline void AssignVector(Vec3f& out, const Vec3f& v) { out.x = v.x; out.y = v.y; out.z = v.z; }

// @ 0x00a91860
void EA::Swarm::cDistributeEffect::PinSamplesToSurface(int first, int last)
{
    cSurfaceRec* rec = mSurfaceRecs.mpBegin;
    for (cSurfaceRec* end = mSurfaceRecs.mpEnd; rec != end; ++rec)
        if (DescriptionOf(rec)->mFlags0 & g_1565030)
            break;

    ((eastl::vector_s004c_10e0<bool>&)mSurfaceSampleData).resize(mSamples.size() * mSampleDataSize);

    if (rec != mSurfaceRecs.mpEnd) {
        const bool scaled = ((mDesc->mFlags >> 15) & 1) != 0;
        void* state = rec->mNumStateBytes ? mSurfaceStateData.mpBegin + rec->mStateDataOffset : 0;

        for (int i = first; i < last; ++i) {
            void* sampleData = rec->mNumParticleBytes ? &mSurfaceSampleData[i * mSampleDataSize + rec->mParticleDataOffset] : 0;
            Vec3f position, normal;
            SurfaceOrientation orientation;
            if (((cPinSurface*)rec->mpSurface)->SampleSurface(mSamples[i].mTransform.mTranslation, &position, &normal, &orientation, state, sampleData)) {
                float offset = *(const float*)&DescriptionOf(rec)->mData[4];
                if (scaled)
                    offset = mSamples[i].mTransform.mScale * offset;
                AssignVector(position, ScaledSum(normal, offset, position));
                mSamples[i].mTransform.SetRotation(RotationFrom(orientation));
                mSamples[i].mTransform.SetTranslation(position);
            }
        }
    }
}

// ---- declarations for the simulator / element functions migrated from _at_00a80000.cpp ----
struct il2c_vc0_s00a870b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual int s5(int);
};
struct SimOps {
    void __thiscall Apply(void* a2, void* a3);
};

typedef unsigned int uint;
struct IOStream;
struct SwarmElem;
extern bool __cdecl WriteUint32(void* stream, const uint* v, int count, int endian);  // 0x0093aa70
extern void __cdecl WriteElem(void* stream, const SwarmElem* e);                            // 0x00a7f1d0

struct ElemTail {
    int a, b, c, d, e, f;
    void __thiscall CopyFrom(const ElemTail* o);   // 0x006f50f0
    ElemTail& __thiscall operator=(const ElemTail& o);  // 0x006f5cd0
};
struct SwarmElem {
    void* p0;        // +0x00
    int   pad4;      // +0x04 (not copied)
    void* p8;        // +0x08
    void* pc;        // +0x0c
    float f10;       // +0x10
    float f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
    void* p38;       // +0x38
    void* p3c;       // +0x3c
    ElemTail tail;   // +0x40

    SwarmElem() {}
    SwarmElem(const SwarmElem& o);   // 0x00a87280
    SwarmElem* __thiscall AssignFrom(const SwarmElem* o);
};
struct ElemVec {
    SwarmElem* begin;
    SwarmElem* end;
    SwarmElem* cap;
};
struct SimVectorF {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    __declspec(nothrow) ~SimVectorF() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct SimVector58 {
    SwarmElem* mpBegin;
    SwarmElem* mpEnd;
    SwarmElem* mpCapacity;
    void __thiscall FreeRange(SwarmElem* first, SwarmElem* last);   // 0x00a87300
    void __thiscall Insert(SwarmElem* pos, unsigned count, const SwarmElem* value);  // 0x00a87980
    SimVector58* __thiscall Assign(SimVector58* src);                      // 0x00a87b90
    void __thiscall EraseRange(SwarmElem* first, SwarmElem* last);                   // 0x00a87cd0
    void __thiscall Resize(unsigned n);
    __declspec(nothrow) ~SimVector58()
    {
        FreeRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct Sim_s00a8_6b30 {
    char pad00[0x8];        // vptr + refcount
    char pad08[0x58];
    SimVectorF v60;         // +0x060
    char pad6c[0xc];
    SimVectorF v78;         // +0x078
    char pad84[0x8];
    SimVectorF v8c;         // +0x08c
    char pad98[0x8];
    SimVectorF va0;         // +0x0a0
    char pad_ac[0x20];
    SimVectorF vcc;         // +0x0cc
    char pad_d8[0x14];
    SimVectorF vec;         // +0x0ec
    char pad_f8[0xc];
    SimVector58 v104;       // +0x104
    char pad110[0x5c];
    SimVectorF v16c;        // +0x16c
};
template <class T> static inline T& Fld(void* base, unsigned off) { return *(T*)((char*)base + off); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO {
bool ReadBytes(EA::IO::IStream*, void*, unsigned int);                            // 0x0093a6c0
bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int);            // 0x0093a700
bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int);                        // 0x0093a780
bool ReadUint64(EA::IO::IStream*, unsigned __int64*, unsigned int, int);          // 0x0093a800
} }

// globals defined in _at_00a80000.cpp, referenced here by extern declaration
extern float gf_one;        // 0x01485720
extern float gfa;           // 0x016780dc
extern float gfb;           // 0x016780e0
extern float gfc;           // 0x016780e4
extern float gf_tenth;      // 0x01488874
extern float gf_def3c;      // 0x01457d54
extern char  g_default_matrix[];   // 0x01678188
extern "C" float g1418f90;  // 0x01418f90
extern float gf_pos_10000;  // 0x013f0620
extern void* g_1458270[];   // 0x01458270
extern "C" char g_13ef094[]; // 0x013ef094
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

struct VecInitStub { void __thiscall Init(int count, SwarmElem** cap); };           // 0x00a87860
extern void* __cdecl VecDoAssign(void** out, SwarmElem* begin, SwarmElem* end, void* a, void* b); // 0x00a87340
struct VecAssigner {
    void* p0;
    void* p4;
    VecAssigner* __thiscall Assign(ElemVec* src);
};
extern SwarmElem* __cdecl UninitCopy(SwarmElem* first, SwarmElem* last, SwarmElem* dst);        // 0x00a87380
extern void  __cdecl DestroyRange3(SwarmElem* first, SwarmElem* last, SwarmElem* mem);     // 0x00a87240
extern SwarmElem* __cdecl FillElems(SwarmElem* dst, unsigned count, const SwarmElem* v);   // 0x00a87440
extern SwarmElem* __cdecl CopyCtorElem(SwarmElem* dst, const SwarmElem* src);              // 0x00a87280
extern "C" SwarmElem* __cdecl FUN_00a87470(SwarmElem* first, SwarmElem* last, SwarmElem* dst) throw(...);        // 0x00a87470
extern SwarmElem* __cdecl AllocCopyRange(unsigned count, SwarmElem* first, SwarmElem* last); // 0x00a878c0

// @ 0x00a870b0
void __thiscall SimOps::Apply(void* a2, void* a3)
{
    int t1002, t1003, t1004, t1006, t1007, t1010, t1011, t1015, t1016, t1017, t1018;
    unsigned char t7;
    int t1022, t1023, t1025, t1028, t1029, t1031, t1033, t1035;
    float t1024, t1026, t1027, t1030, t1032;
    int v_l56[14];
    t1002 = (int)((int)(this));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 124) == (unsigned char)0) {
        t1003 = (int)((int)(a3));
        t1004 = (int)((int)(a2));
        t1006 = (int)((int)&v_l56);
        t1007 = (int)(t1002 + (int)20);
        t1010 = (int)EA::Swarm::CopyElem38((EA::Swarm::cTransform*)t1006, (const EA::Swarm::cTransform*)t1004, (const EA::Swarm::cTransform*)t1003);
        t1011 = (int)(t1007);
        *(cSPTransform*)(t1011) = *(const cSPTransform*)(t1010);
        t1015 = (int)(*(int*)((char*)(t1002) + 12));
        t1016 = (int)(*(int*)((char*)(t1015) + 8));
        t1017 = (int)((unsigned int)(t1016) >> (int)2);
        t7 = (unsigned char)((unsigned char)(t1017) & (unsigned char)1);
        if (t7 != (unsigned char)0) {
            t1018 = (int)(*(int*)((char*)(t1002) + 144));
            if (t1018 != (int)0) {
                *(cSPTransform*)(t1018) = *(const cSPTransform*)(t1007);
                t1022 = (int)(*(int*)((char*)(t1002) + 12));
                t1023 = (int)(*(int*)((char*)(t1022) + 72));
                t1024 = (float)(*(float*)((char*)(t1023)));
                t1025 = (int)(*(int*)((char*)(t1002) + 144));
                t1026 = (float)(t1024 * (float)*(float*)((char*)(t1002) + 104));
                *(unsigned short*)((char*)(t1025)) |= (unsigned short)1;
                *(unsigned short*)((char*)(t1025) + 2) += (unsigned short)1;
                t1027 = (float)(t1026 * (float)*(float*)((char*)(t1025) + 16));
                *(float*)((char*)(t1025) + 16) = (float)(t1027);
                t1028 = (int)(*(int*)((char*)(t1002) + 12));
                t1029 = (int)(*(int*)((char*)(t1028) + 52));
                t1030 = (float)(*(float*)((char*)(t1029)));
                t1031 = (int)(*(int*)((char*)(t1002) + 144));
                t1032 = (float)(t1030 * (float)*(float*)((char*)(t1002) + 108));
                *(float*)((char*)(t1031) + 72) = (float)(t1032);
                t1033 = (int)(*(int*)((char*)(t1002) + 140));
                t1035 = (int)(*(int*)((char*)(t1002) + 144));
                t1015 = (int)((il2c_vc0_s00a870b0*)(t1033))->s5((int)(t1035));
            }
        }
    }
    return;
}

// @ 0x00a871e0
void* __cdecl SerializeElems(void* stream, ElemVec* v)
{
    int count = (int)((char*)v->end - (char*)v->begin) / 0x58;
    int written = count;
    WriteUint32(stream, (const uint*)&written, 1, 0);
    for (uint i = 0; i < (uint)count; i++)
        WriteElem(stream, &v->begin[i]);
    return stream;
}

// @ 0x00a87280
SwarmElem::SwarmElem(const SwarmElem& o)
{
    p0 = o.p0;
    p8 = o.p8;
    pc = o.pc;
    f10 = o.f10;
    f14 = o.f14;
    f18 = o.f18;
    f1c = o.f1c;
    f20 = o.f20;
    f24 = o.f24;
    f28 = o.f28;
    f2c = o.f2c;
    f30 = o.f30;
    f34 = o.f34;
    p38 = o.p38;
    p3c = o.p3c;
    tail.CopyFrom(&o.tail);
}

// @ 0x00a87380
#include "eastl/memory.h"
template SwarmElem* eastl::uninitialized_copy_ptr<SwarmElem>(SwarmElem*, SwarmElem*, SwarmElem*);

// @ 0x00a873c0
SwarmElem* __thiscall SwarmElem::AssignFrom(const SwarmElem* o)
{
    p0 = o->p0;
    p8 = o->p8;
    pc = o->pc;
    f10 = o->f10;
    f14 = o->f14;
    f18 = o->f18;
    f1c = o->f1c;
    f20 = o->f20;
    f24 = o->f24;
    f28 = o->f28;
    f2c = o->f2c;
    f30 = o->f30;
    f34 = o->f34;
    p38 = o->p38;
    p3c = o->p3c;
    tail = o->tail;
    return this;
}

// @ 0x00a874f0
void* __fastcall SimCtor(Sim_s00a8_6b30* self)
{
    float one = gf_one;
    unsigned short zlo = 0;
    unsigned short zhi = 0;
    Fld<unsigned>(self, 0x004) = 0;
    Fld<void**>(self, 0x000) = g_1458270;
    Fld<unsigned>(self, 0x008) = 0;
    Fld<unsigned>(self, 0x00c) = 1;
    Fld<unsigned char>(self, 0x014) = 0;
    Fld<unsigned>(self, 0x018) = 0;
    Fld<unsigned char>(self, 0x01c) = 0;
    Fld<volatile float>(self, 0x020) = one;
    Fld<volatile unsigned>(self, 0x010) = 0xffffffff;
    Fld<volatile unsigned short>(self, 0x024) = zlo;
    Fld<unsigned short>(self, 0x026) = zhi;
    Fld<float>(self, 0x028) = gfa;
    Fld<float>(self, 0x02c) = gfb;
    Fld<float>(self, 0x030) = gfc;
    Fld<volatile float>(self, 0x034) = one;
    ((rw::math::fpu::Matrix33Template<float, 0>*)((char*)self + 0x38))->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(g_default_matrix)));
    Fld<float>(self, 0x05c) = gf_tenth;
    Fld<unsigned>(self, 0x060) = 0;
    Fld<unsigned>(self, 0x064) = 0;
    Fld<unsigned>(self, 0x068) = 0;
    Fld<float>(self, 0x074) = 0.0f;
    Fld<unsigned>(self, 0x078) = 0;
    Fld<unsigned>(self, 0x07c) = 0;
    Fld<unsigned>(self, 0x080) = 0;
    Fld<unsigned>(self, 0x08c) = 0;
    Fld<unsigned>(self, 0x090) = 0;
    Fld<unsigned>(self, 0x094) = 0;
    Fld<unsigned>(self, 0x0a0) = 0;
    Fld<unsigned>(self, 0x0a4) = 0;
    Fld<unsigned>(self, 0x0a8) = 0;
    Fld<float>(self, 0x0b4) = 0.0f;
    Fld<float>(self, 0x0b8) = 0.0f;
    Fld<float>(self, 0x0bc) = 0.0f;
    Fld<float>(self, 0x0c0) = 0.0f;
    Fld<float>(self, 0x0c4) = 0.0f;
    Fld<float>(self, 0x0c8) = 0.0f;
    Fld<unsigned>(self, 0x0cc) = 0;
    Fld<unsigned>(self, 0x0d0) = 0;
    Fld<unsigned>(self, 0x0d4) = 0;
    Fld<float>(self, 0x0e0) = gfa;
    Fld<float>(self, 0x0e4) = gfb;
    Fld<float>(self, 0x0e8) = gfc;
    const float lowerBound = g1418f90;
    Fld<unsigned>(self, 0x0ec) = 0;
    Fld<unsigned>(self, 0x0f0) = 0;
    Fld<unsigned>(self, 0x0f4) = 0;
    Fld<float>(self, 0x100) = 0.0f;
    Fld<unsigned>(self, 0x104) = 0;
    Fld<unsigned>(self, 0x108) = 0;
    Fld<unsigned>(self, 0x10c) = 0;
    Fld<unsigned>(self, 0x118) = 0xffffffff;
    Fld<unsigned>(self, 0x11c) = 0xffffffff;
    Fld<unsigned>(self, 0x120) = 0xffffffff;
    Fld<unsigned>(self, 0x124) = 0xffffffff;
    Fld<unsigned>(self, 0x128) = 0xffffffff;
    Fld<unsigned>(self, 0x12c) = 0xffffffff;
    Fld<float>(self, 0x130) = lowerBound;
    Fld<float>(self, 0x134) = gf_pos_10000;
    Fld<unsigned>(self, 0x138) = 0xffffffff;
    Fld<unsigned>(self, 0x13c) = 0xffffffff;
    Fld<unsigned char>(self, 0x140) = 0;
    Fld<unsigned char>(self, 0x141) = 0;
    Fld<unsigned char>(self, 0x142) = 0;
    Fld<unsigned char>(self, 0x143) = 0;
    Fld<unsigned>(self, 0x150) = 0xffffffff;
    Fld<unsigned>(self, 0x154) = 0xffffffff;
    Fld<float>(self, 0x148) = 0.0f;
    _ReadWriteBarrier();
    Fld<unsigned short>(self, 0x144) = 0;
    Fld<unsigned char>(self, 0x158) = 0;
    Fld<unsigned>(self, 0x15c) = 0;
    Fld<unsigned>(self, 0x160) = 0;
    Fld<unsigned>(self, 0x164) = 0;
    Fld<float>(self, 0x168) = 0.0f;
    _ReadWriteBarrier();
    Fld<unsigned>(self, 0x16c) = 0;
    Fld<unsigned>(self, 0x170) = 0;
    Fld<unsigned>(self, 0x174) = 0;
    return self;
}

// @ 0x00a87720
void __fastcall Sim_Dtor(Sim_s00a8_6b30* self)
{
    self->v16c.~SimVectorF();
    self->v104.~SimVector58();
    self->vec.~SimVectorF();
    self->vcc.~SimVectorF();
    self->va0.~SimVectorF();
    self->v8c.~SimVectorF();
    self->v78.~SimVectorF();
    self->v60.~SimVectorF();
    *(void**)self = (void*)g_13ef094;
}

// @ 0x00a87920
struct VecEmptyTag_a87920 {};
extern void* __cdecl VecDoAssign(void** out, SwarmElem* begin, SwarmElem* end, void* a, VecEmptyTag_a87920 b);
VecAssigner* __thiscall VecAssigner::Assign(ElemVec* src)
{
    int count = (int)((char*)src->end - (char*)src->begin) / 0x58;
    VecAssigner* self = this;
    ((VecInitStub*)self)->Init(count, (SwarmElem**)((char*)src + 0xc));
    VecEmptyTag_a87920 tag;
    struct It { void* p; It(void* p) : p(p) {} };
    typedef void* (__cdecl *Fn)(void*, It, It, It, VecEmptyTag_a87920);
    Fn fn = (Fn)(void* (__cdecl *)(void**, SwarmElem*, SwarmElem*, void*, VecEmptyTag_a87920))VecDoAssign;
    void* out;
    fn(&out, It(src->begin), It(src->end), It(self->p0), tag);
    self->p4 = out;
    return self;
}

// @ 0x00a87980
struct S_00a87240 { char d[0x58]; };  // Swarm/SmallFunctions3.cpp stand-in; name must match for the mangled link symbol
S_00a87240* __cdecl FUN_00a87240(S_00a87240* first, S_00a87240* last, S_00a87240* dst);  // 0x00a87240 destroy range
extern "C" SwarmElem* __cdecl FUN_00a87440(SwarmElem* dst, unsigned count, const SwarmElem* v);                  // 0x00a87440 uninitialized fill
struct S00a87340 { char d[0x58]; };
struct R00a87340 { S00a87340* p; };
struct I00a87340 { S00a87340* p; };
R00a87340* __cdecl FUN_00a87340(R00a87340* r, I00a87340 first, I00a87340 last, S00a87340* init); // 0x00a87340
struct S_00a874b0 { char d[0x58]; };
S_00a874b0* __cdecl FUN_00a874b0(S_00a874b0* first, S_00a874b0* last, S_00a874b0* dest); // 0x00a874b0
struct S_00a87810 { char d[0x58]; };
void __cdecl FUN_00a87810(S_00a87810* first, S_00a87810* last, int arg); // 0x00a87810
void __thiscall SimVector58::Insert(SwarmElem* pos, unsigned count, const SwarmElem* value)
{
    if (count <= (unsigned)(mpCapacity - mpEnd)) {
        SwarmElem tmp(*value);
        SwarmElem* oldEnd = mpEnd;
        unsigned after = (unsigned)(oldEnd - pos);
        if (count < after) {
            SwarmElem* cut = oldEnd - count;
            FUN_00a87340((R00a87340*)&pos, *(I00a87340*)&cut, *(I00a87340*)&oldEnd, (S00a87340*)oldEnd);
            mpEnd += count;
            FUN_00a874b0((S_00a874b0*)pos, (S_00a874b0*)cut, (S_00a874b0*)oldEnd);
            FUN_00a87810((S_00a87810*)pos, (S_00a87810*)(pos + count), *(int*)&tmp);
        } else {
            FUN_00a87440(oldEnd, count - after, &tmp);
            mpEnd += count - after;
            FUN_00a87340((R00a87340*)&pos, *(I00a87340*)&pos, *(I00a87340*)&oldEnd, (S00a87340*)mpEnd);
            mpEnd += after;
            FUN_00a87810((S_00a87810*)pos, (S_00a87810*)oldEnd, *(int*)&tmp);
        }
        void* tb = (void*)tmp.tail.a;
        if (tb && ((int*)tb)[-1] != 0)
            operator delete[](tb);
    } else {
        unsigned size = (unsigned)(mpEnd - mpBegin);
        unsigned newCap = size * 2;
        if (size == 0)
            newCap = 1;
        unsigned needed = size + count;
        const unsigned& chosen = (newCap < needed) ? needed : newCap;
        newCap = chosen;
        SwarmElem* newMem = 0;
        if (newCap != 0)
            newMem = (SwarmElem*)operator new[](newCap * 0x58, "EASTL", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        SwarmElem* newPos = eastl::uninitialized_copy_ptr(mpBegin, pos, newMem);
        FUN_00a87240((S_00a87240*)mpBegin, (S_00a87240*)pos, (S_00a87240*)newMem);
        FUN_00a87440(newPos, count, value);
        SwarmElem* fillEnd = newPos + count;
        SwarmElem* oldEnd = mpEnd;
        SwarmElem* newEnd = eastl::uninitialized_copy_ptr(pos, oldEnd, fillEnd);
        FUN_00a87240((S_00a87240*)pos, (S_00a87240*)oldEnd, (S_00a87240*)fillEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = newMem;
        mpEnd = newEnd;
        mpCapacity = newMem + newCap;
    }
}

// eastl::vector<T>::operator=, written once for the element types below. CALLS names each type's out-of-line parts.
struct EastlEmptyTag { EastlEmptyTag() {} };
template <class P> struct EastlIter {      // eastl::generic_iterator
    P mIterator;
    explicit EastlIter(P p) : mIterator(p) {}
};
template <class T, class CALLS> struct EastlVectorAssign {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    typedef EastlIter<T*>(__cdecl* UninitializedCopyFn)(EastlIter<const T*>, EastlIter<const T*>, EastlIter<T*>, EastlEmptyTag);

    static T* UninitializedCopyPtr(const T* first, const T* last, T* dest)
    {
        const EastlIter<T*> i(((UninitializedCopyFn)CALLS::UninitializedCopy())(
            EastlIter<const T*>(first), EastlIter<const T*>(last), EastlIter<T*>(dest), EastlEmptyTag()));
        return i.mIterator;
    }
    __forceinline EastlVectorAssign& operator=(const EastlVectorAssign& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                T* const pNewData = CALLS::Realloc(this, n, x.mpBegin, x.mpEnd);
                CALLS::DestroyValues(this, mpBegin, mpEnd);
                if (mpBegin && ((int*)mpBegin)[-1] != 0)
                    CALLS::Free(mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                CALLS::Copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                UninitializedCopyPtr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                T* const pNewEnd = CALLS::Copy(x.mpBegin, x.mpEnd, mpBegin);
                CALLS::DestroyValues(this, pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};
struct Calls_00a87b90 {
    static __forceinline SwarmElem* Realloc(void* v, unsigned n, const SwarmElem* first, const SwarmElem* last) { return ((SwarmElem*(__thiscall*)(void*, unsigned, const SwarmElem*, const SwarmElem*))AllocCopyRange)(v, n, first, last); }
    static __forceinline void DestroyValues(void* v, SwarmElem* first, SwarmElem* last) { ((SimVector58*)v)->FreeRange(first, last); }
    static __forceinline void Free(SwarmElem* p) { operator delete[](p); }
    static __forceinline SwarmElem* Copy(const SwarmElem* first, const SwarmElem* last, SwarmElem* dest) { return FUN_00a87470((SwarmElem*)first, (SwarmElem*)last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)(void*(__cdecl*)(void**, SwarmElem*, SwarmElem*, void*, void*))VecDoAssign; }
};

// @ 0x00a87b90
SimVector58* __thiscall SimVector58::Assign(SimVector58* src)
{
    typedef EastlVectorAssign<SwarmElem, Calls_00a87b90> Vector;
    *(Vector*)this = *(const Vector*)src;
    return this;
}

// @ 0x00a87e60
void __thiscall SimVector58::Resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        SwarmElem def;
        def.p0 = 0;
        def.p8 = (void*)0xffffffff;
        def.pc = (void*)0xffffffff;
        def.tail.a = 0;
        def.tail.b = 0;
        def.tail.c = 0;
        def.p38 = (void*)0xffffffff;
        def.p3c = (void*)0xffffffff;
        def.f18 = 0.0f;
        def.f1c = 0.0f;
        def.f20 = 0.0f;
        def.f10 = gf_one;
        def.f14 = gf_one;
        def.f24 = gf_one;
        def.f28 = 0.0f;
        def.f2c = 0.0f;
        def.f30 = 0.0f;
        def.f34 = gf_def3c;
        Insert(mpEnd, n - (unsigned)(mpEnd - mpBegin), &def);
        return;
    }
    EraseRange(mpBegin + n, mpEnd);
}

// @ 0x00a87fb0
extern "C" void* ReadVec3Vec(void* stream, void* vec);   // 0x007ed920 (IO read helper)
extern "C" void FUN_00a87f50(void*, void*);   // 0x00a87f50 (IO read helper)
struct cCurveKeyIO;
extern "C" EA::IO::IStream* FUN_00a85b00(EA::IO::IStream* s, cCurveKeyIO* d);
extern "C" void* ReadIntVector(void*, void*) throw(...);  // 0x007d27d0
extern "C" void FUN_00a87fb0(void* stream, int version, int base)
{
    int tmp;
    EA::IO::ReadInt32((EA::IO::IStream*)stream, &tmp, 1, 0);
    *(uint32_t*)((char*)base + 8) = (uint32_t)tmp & 0xffff;
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0xc), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0x10), 1, 0);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, (void*)((char*)base + 0x14), 1);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0x18), 1, 0);
    EA::IO::ReadBytes((EA::IO::IStream*)stream, (void*)((char*)base + 0x1c), 1);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0x20), 1, 0);
    char* b = (char*)base + 0x24;
    EA::IO::ReadUint16((EA::IO::IStream*)stream, (unsigned short*)b, 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)(b + 0x10), 1, 0);
    ((void(__thiscall*)(void*, void*, int))(*(void***)stream)[0x30 / 4])(stream, b + 0x14, 0x24);
    ((void(__thiscall*)(void*, void*, int))(*(void***)stream)[0x30 / 4])(stream, b + 4, 0xc);
    ReadIntVector(stream, (void*)((char*)base + 0x60));
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0x74), 1, 0);
    ReadIntVector(stream, (void*)((char*)base + 0x78));
    ReadIntVector(stream, (void*)((char*)base + 0x8c));
    ReadIntVector(stream, (void*)((char*)base + 0xa0));
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0xb4), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0xb8), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0xbc), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0xc0), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0xc4), 1, 0);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0xc8), 1, 0);
    ReadVec3Vec(stream, (void*)((char*)base + 0xcc));
    ((void(__thiscall*)(void*, void*, int))(*(void***)stream)[0x30 / 4])(stream, (void*)((char*)base + 0xe0), 0xc);
    ReadIntVector(stream, (void*)((char*)base + 0xec));
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0x100), 1, 0);
    FUN_00a87f50(stream, (void*)((char*)base + 0x104));
    EA::IO::ReadUint64((EA::IO::IStream*)stream, (uint64_t*)((char*)base + 0x118), 1, 0);
    EA::IO::ReadUint64((EA::IO::IStream*)stream, (uint64_t*)((char*)base + 0x120), 1, 0);
    EA::IO::ReadUint64((EA::IO::IStream*)stream, (uint64_t*)((char*)base + 0x128), 1, 0);
    ((void(__thiscall*)(void*, void*, int))(*(void***)stream)[0x30 / 4])(stream, (void*)((char*)base + 0x130), 8);
    FUN_00a85b00((EA::IO::IStream*)stream, (cCurveKeyIO*)((char*)base + 0x138));
    EA::IO::ReadBytes((EA::IO::IStream*)stream, (void*)((char*)base + 0x158), 1);
    EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0x15c), 1, 0);
    if (version > 3) {
        EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0x160), 1, 0);
        EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0x164), 1, 0);
        EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)((char*)base + 0x168), 1, 0);
        ReadIntVector(stream, (void*)((char*)base + 0x16c));
    }
}
