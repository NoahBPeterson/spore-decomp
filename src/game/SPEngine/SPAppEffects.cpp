// src/game/SPEngine/SPAppEffects.cpp -- migrated from slice(s) s007ce500, s007cd6d0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppEffects.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cPropertyList.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/Accessor.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cIMap.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
float * cConfigManagerUnnamedBE0(float *, void *);
void AbilityRegister();  // 0x007d7f40
void InitSplitModelDescriptions();  // 0x007e09a0
using EA::Random::RandomLinearCongruential;

extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

float kGroundCoverRadius = 10.0f;    // 0x0153d63c
float kGroundCoverSpawnProb = 0.1f; // 0x0153d638
uint32_t gGroundCoverConfigStamp = 0; // 0x01636c20
uint32_t kGroundCoverFilterMask = 14; // 0x0153d634

extern "C" double cConfigManagerUnnamedB90(float* range);                        // 0x007cdb90

extern RandomLinearCongruential sRandom;   // 0x016778dc

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

extern "C" Vector3 FUN_00a816d0(const EA::Swarm::cBoundingBox& box) throw(...);                  // 0x00a816d0: a random point on the box
extern "C" Vector3 FUN_00a817c0(const EA::Swarm::cBoundingBox& box, float radius) throw(...);    // 0x00a817c0: a random point of the box within a radius

struct IFilter {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual bool Test(float* pos, float* a, float* b, int c, int d, int e); // slot 4
};

struct IVec3Provider {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual bool Contains(float* v);           // slot 6 (0x18)
    virtual float Get(float* v);               // slot 7 (0x1c)
    virtual void Lambda(float* out, float* v); // slot 8 (0x20)
    virtual void Get2(float* out, float* v);   // slot 9 (0x24)
    virtual void Sub(float* out, float* v);    // slot 10 (0x28)
};

struct IPropertyManager {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual bool GetProperty(uint32_t key, uint32_t hash, void* out);  // 0x2c
};

struct GroundCoverConfig;
template <typename T> struct AutoRefT {
    T* mpObject;
    AutoRefT& operator=(T* p)
    {
        if (p != mpObject) {
            T* pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};

namespace SP { class cPropertyList; }
struct GroundCoverProperty {
    char     mValue[0x10];          // 0x00
    uint16_t mFlags;                // 0x10
    uint16_t mType;                 // 0x12 (0xd = float)
};
struct GroundCoverConfig {
    virtual int AddRef();           // slot 0
    virtual int Release();          // slot 1 (0x4)
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, GroundCoverProperty** out);   // +0x24
    char mPad04[0x2c];              // 0x04
    SP::cPropertyList* mpParent;    // 0x30
    uint32_t mBaseCount;            // 0x34
};

struct GroundCoverParticle {
    uint32_t mHeader[2];            // 0x00
    float    mAge;                  // 0x08
    float    mLifetime;             // 0x0c
    Vector3  mPosition;             // 0x10
    uint32_t mState[6];             // 0x1c
    float    mAlpha;                // 0x34
    Vector3  mColor;                // 0x38
};

struct GroundCoverSystem {
    uint32_t mHeader[2];            // 0x00
    uint32_t mFlags;                // 0x08
    uint32_t mReserved[22];         // 0x0c
    float    mSpawnRadius;          // 0x64
};

struct EffectFilterDesc {
    uint32_t mMask;                 // 0x00
    uint32_t mReserved[7];          // 0x04
    float    mWeight;               // 0x20
};

struct EffectFilterEntry {
    IFilter*          mFilter;      // 0x00
    EffectFilterDesc* mDesc;        // 0x04
    uint32_t          mHasParam;    // 0x08
    int               mParamOffset; // 0x0c
    uint32_t          mReserved[2]; // 0x10
};

struct GroundCoverEmitter {
    uint32_t           mHeader[50];            // 0x000
    EA::Swarm::cTransform mXformA;             // 0x0c8
    EA::Swarm::cTransform mXformB;             // 0x100
    uint32_t           mReserved1[31];         // 0x138
    IVec3Provider*     mHeightProvider;        // 0x1b4
    IVec3Provider*     mColorProvider;         // 0x1b8
    uint8_t            mReservedByte;          // 0x1bc
    uint8_t            mHeightInWorldSpace;    // 0x1bd
    uint8_t            mColorInWorldSpace;     // 0x1be
    uint8_t            mAlignByte;             // 0x1bf
    EA::Swarm::cBoundingBox mBox;              // 0x1c0
    uint32_t           mReservedBox[3];        // 0x1d8
    EffectFilterEntry* mFiltersBegin;          // 0x1e4
    EffectFilterEntry* mFiltersEnd;            // 0x1e8
    uint32_t           mReserved2[4];          // 0x1ec
    int                mFilterParamBase;       // 0x1fc
    uint32_t           mReserved3[4];          // 0x200
    uint8_t            mHasFilters;            // 0x210
};

extern AutoRefT<GroundCoverConfig> sGroundCoverConfig;   // 0x01636e18
extern "C" void InitEffectsModule0();           // 0x007d4460
extern "C" void InitEffectsModule1();           // 0x007d5ff0
extern "C" void InitEffectsModule3();           // 0x007e12a0
extern "C" void InitEffectsModule4();           // 0x007ef270
extern "C" void InitEffectsModule5();           // 0x007efa10
extern "C" void InitEffectsModule6();           // 0x007edc10
extern "C" void RegisterVolumeFactory();         // 0x007ee450
extern "C" void InitEffectsModule8();           // 0x00a99150
bool GroundCoverBoxPhysics(GroundCoverParticle* particle, float dt, GroundCoverSystem* system, GroundCoverEmitter* emitter);  // 0x007cdff0
extern "C" void FUN_00aa7fa0(int, void (*)()) throw(...); // 0x00aa7fa0
extern "C" void UpdateFromGroundCoverConfig();

// @ 0x007cdbe0
float* cConfigManagerUnnamedBE0(float* param_1, void* param_2)
{
    float* dst = param_1;
    float* src = (float*)param_2;
    struct ClampRange {
        static double Run(double v, double lo, double hi) {
            if (v >= hi) return hi;
            if (v < lo) return lo;
            return v;
        }
    };
    double lo, hi, v;

    lo = src[0]; hi = src[3];
    v = sRandom.RandomDoubleUniform() * (hi - lo) + lo;
    dst[0] = (float)ClampRange::Run(v, lo, hi);

    double lo2, hi2;
    lo2 = src[1]; hi2 = src[4];
    v = sRandom.RandomDoubleUniform() * (hi2 - lo2) + lo2;
    dst[1] = (float)ClampRange::Run(v, lo2, hi2);

    double lo3, hi3;
    lo3 = src[2]; hi3 = src[5];
    v = sRandom.RandomDoubleUniform() * (hi3 - lo3) + lo3;
    dst[2] = (float)ClampRange::Run(v, lo3, hi3);
    return dst;
}

// @ 0x007cdb90
// a random number in [range[0], range[1]]
extern "C" __declspec(noinline) double cConfigManagerUnnamedB90(float* range)
{
    double lo = range[0];
    double hi = range[1];
    double v = sRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (v < lo) return lo;
    return v;
}

// @ 0x007cdcd0
__declspec(noinline) void UpdateFromGroundCoverConfig()
{
    GroundCoverProperty* prop;
    GroundCoverConfig* cfg = sGroundCoverConfig.mpObject;
    if (cfg) {
        if (cfg->GetProperty(0xc5e2ea1b, &prop) && prop->mType == 0xd)
            kGroundCoverSpawnProb = *((EA::Variant*)prop)->GetFloat();
        cfg = sGroundCoverConfig.mpObject;
    }
    if (cfg) {
        if (cfg->GetProperty(0x352f7423, &prop) && prop->mType == 0xd)
            kGroundCoverRadius = *((EA::Variant*)prop)->GetFloat();
        cfg = sGroundCoverConfig.mpObject;
    }
    gGroundCoverConfigStamp = cfg->mBaseCount + (cfg->mpParent ? cfg->mpParent->GetModificationCount() : 0);
}

// @ 0x007cdd80
void ShutdownAppEffects()
{
    FUN_00aa7fa0(3, 0);
    FUN_00aa7fa0(4, 0);
    sGroundCoverConfig = 0;
}

// @ 0x007cddc0
void UpdateAppEffects()
{
    GroundCoverConfig* cfg = sGroundCoverConfig.mpObject;
    if (cfg) {
        int parentCount = cfg->mpParent ? cfg->mpParent->GetModificationCount() : 0;
        if (cfg->mBaseCount + parentCount != gGroundCoverConfigStamp)
            UpdateFromGroundCoverConfig();
    }
}

// a 16-byte property element: 64-bit key, reference-counted property list (count at +8)
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)
struct PropRef_s007cde30 {
    void* mpObject;
};
struct PropElem_s007cde30 {
    unsigned mKeyLow, mKeyHigh;
    PropRef_s007cde30 mRef;
    unsigned mPad;
};

// @ 0x007cde30
extern "C" void* __cdecl FUN_007cde30(PropElem_s007cde30* first, PropElem_s007cde30* last, PropElem_s007cde30* dst)
{
    for (; first != last; ++first, ++dst) {
        if (dst) {
            dst->mKeyLow = first->mKeyLow;
            dst->mKeyHigh = first->mKeyHigh;
            const PropRef_s007cde30& srcRef = first->mRef;
            PropRef_s007cde30& dstRef = dst->mRef;
            dstRef.mpObject = srcRef.mpObject;
            if (dstRef.mpObject)
                _InterlockedIncrement((volatile long*)((char*)dstRef.mpObject + 8));
        }
    }
    return dst;
}

typedef eastl::pair<unsigned __int64, EA::AutoRefCount<SP::cPropertyList> > PropPair;

// @ 0x007cde80
extern "C" PropPair* ARECopyBackwardPropPair(PropPair* first, PropPair* last, PropPair* result)
{
    while (last != first) {
        --last;
        --result;
        ((uint32_t*)result)[0] = ((const uint32_t*)last)[0];
        ((uint32_t*)result)[1] = ((const uint32_t*)last)[1];
        SP::cPropertyList* pNew = last->second.mpObject;
        _ReadWriteBarrier();
        SP::cPropertyList* pOld = result->second.mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            result->second.mpObject = pNew;
            if (pOld) pOld->Release();
        }
    }
    return result;
}

// the placement of a ground-cover emitter: origin, scale and an optional rotation, at emitter +0x100
struct GroundCoverTransform {
    uint8_t mFlags;                  // +0x00 (bit 1: the rotation is used)
    uint8_t mFlagsAlign[3];
    float   mOrigin[3];              // +0x04
    float   mScale;                  // +0x10
    float   mBasis[3][3];            // +0x14
    void TransformVectorByMatrix(float* v);   // 0x007cdee0 (thiscall, ret 4)
};

struct Vec3_007cdee0 { float x, y, z; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fv3_s007cdee0 { float x, y, z; __forceinline il2c_fv3_s007cdee0(float x_, float y_, float z_) { x = x_; y = y_; z = z_; } };
// @ 0x007cdee0
void GroundCoverTransform::TransformVectorByMatrix(float* p)
{
    if ((unsigned char)((unsigned char)mFlags & 2) != 0) {
        float t1003 = *(float*)((char*)p + 8);
        float t1002 = *(float*)((char*)p + 4);
        float t1004 = *(float*)(char*)p;
        float t1012 = ((float)(((float)(((float)(*(float*)((char*)this + 32))) * t1002)) + ((float)(((float)(*(float*)((char*)this + 44))) * t1003)))) + ((float)(((float)(*(float*)&mBasis)) * t1004));
        float t1013 = *(float*)((char*)this + 36);
        float t1021 = ((float)(((float)(((float)(*(float*)((char*)this + 24))) * t1004)) + ((float)(t1013 * t1002)))) + ((float)(((float)(*(float*)((char*)this + 48))) * t1003));
        float t1023 = ((float)(*(float*)((char*)this + 28))) * t1004;
        float t1025 = ((float)(*(float*)((char*)this + 40))) * t1002;
        float t1026 = *(float*)((char*)this + 52);
        *(il2c_fv3_s007cdee0*)(char*)p = il2c_fv3_s007cdee0((float)t1012, (float)t1021, (float)(((float)(((float)(t1023 + t1025)) + ((float)(t1026 * t1003))))));
    }
    float t1032 = mScale;
    float t1034 = *(float*)(char*)p;
    float t1035 = *(float*)((char*)p + 4) * t1032;
    _ReadWriteBarrier();
    float t1037 = ((float)t1032) * *(float*)((char*)p + 8);
    _ReadWriteBarrier();
    float t1038 = t1034 * t1032;
    *(float*)((char*)p + 4) = (float)t1035;
    *(float*)((char*)p + 8) = (float)t1037;
    *(float*)(char*)p = (float)t1038;
    float t1040 = *(float*)((char*)this + 8) + t1035;
    float t1042 = *(float*)((char*)this + 12) + t1037;
    *(float*)(char*)p = (float)((*(float*)&mOrigin) + t1038);
    *(float*)((char*)p + 4) = (float)t1040;
    *(float*)((char*)p + 8) = (float)t1042;
}

// ground-cover particle helpers. Their shape decides the registers and the stack temporaries of GroundCoverBoxPhysics.
struct FilterMask {
    uint32_t mBits;
    FilterMask& operator&=(const FilterMask& other) { mBits &= other.mBits; return *this; }
    bool any() const { return mBits != 0; }
};
static inline FilterMask operator&(const FilterMask& a, const FilterMask& b)
{
    FilterMask r(a);
    r &= b;
    return r;
}

static inline bool TestFlag(uint32_t flags, uint32_t bit) { return (flags >> bit) & 1; }
static inline int FloorToInt(const float f) { return SseFloorToInt(f); }
static inline float GetX(const Vector3& v) { return v.x; }
static inline float GetY(const Vector3& v) { return v.y; }
static inline float GetZ(const Vector3& v) { return v.z; }

static inline Vector3 Subtract(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static inline Vector3 Add(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static inline Vector3 Multiply(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x * b.x;
    r.y = a.y * b.y;
    r.z = a.z * b.z;
    return r;
}

static inline Vector3 Scale(const Vector3& a, const float& s)
{
    Vector3 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}

// x is written the other way round, as retail adds it
static inline void AddTo(Vector3& a, const Vector3& b)
{
    a.x = b.x + a.x;
    a.y = a.y + b.y;
    a.z = a.z + b.z;
}

// like Subtract, but all three differences are taken before the result is written
static inline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    return cSPVector3(x, y, z);
}

// a position in the box as a fraction of its size, and back (free functions: as members of cBoundingBox they compile differently)
static inline Vector3 MapToUnitCube(const EA::Swarm::cBoundingBox& b, const Vector3& p)
{
    Vector3 r = Difference(p, b.mMin);
    const float x = r.x / (b.mMax.x - b.mMin.x);
    const float y = r.y / (b.mMax.y - b.mMin.y);
    const float z = r.z / (b.mMax.z - b.mMin.z);
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static inline Vector3 MapFromUnitCube(const EA::Swarm::cBoundingBox& b, const Vector3& p)
{
    return Add(Multiply(Subtract(b.mMax, b.mMin), p), b.mMin);
}

// @ 0x007cdff0
// ages a ground-cover particle and keeps it in the emitter's box: one that left the box comes back in on the other side
// and is put on the surfaces and the maps again; false when its life is over
bool GroundCoverBoxPhysics(GroundCoverParticle* particle, float dt, GroundCoverSystem* system, GroundCoverEmitter* emitter)
{
    // written in both arms: the compiler merges the two, but with one addition before the test its registers differ
    if (particle->mAge + dt >= particle->mLifetime) {
        particle->mAge += dt;
        return false;
    }
    particle->mAge += dt;

    Vector3& position = particle->mPosition;
    Vector3 cell = MapToUnitCube(emitter->mBox, Difference(position, emitter->mXformA.mTranslation));
    const int ix = FloorToInt(GetX(cell));
    const int iy = FloorToInt(GetY(cell));
    const int iz = FloorToInt(GetZ(cell));
    if (ix | iy | iz) {
        cell.x -= (float)ix;
        cell.y -= (float)iy;
        cell.z -= (float)iz;
        cell = MapFromUnitCube(emitter->mBox, cell);
        AddTo(cell, emitter->mXformA.mTranslation);
        particle->mPosition = cell;
        particle->mAlpha = 1.0f;

        if (emitter->mHasFilters) {
            const int state = emitter->mFilterParamBase;
            for (EffectFilterEntry* it = emitter->mFiltersBegin; it != emitter->mFiltersEnd; ++it) {
                if (((const FilterMask&)it->mDesc->mMask & (const FilterMask&)kGroundCoverFilterMask).any()) {
                    Vector3 normal;
                    if (it->mFilter->Test(&position.x, &position.x, &normal.x, 0, it->mHasParam ? state + it->mParamOffset : 0, 0)) {
                        if (it->mDesc->mWeight != 0.0f)
                            AddTo(particle->mPosition, Scale(normal, it->mDesc->mWeight));
                        break;
                    }
                }
            }
        }

        if (TestFlag(system->mFlags, 5) && emitter->mHeightProvider) {
            cSPVector3 q(position);
            if (emitter->mHeightInWorldSpace)
                ((GroundCoverTransform*)&emitter->mXformB)->TransformVectorByMatrix(&q.x);
            else
                emitter->mXformA.BackTransformPoint(q);
            if (((const EA::Swarm::cIMap*)emitter->mHeightProvider)->PointInMap(q)) {
                q.z = ((const EA::Swarm::cIMap*)emitter->mHeightProvider)->Height(q);
                float range[2] = { emitter->mBox.mMin.z, emitter->mBox.mMax.z };
                q.z += (float)cConfigManagerUnnamedB90(range);
                if (emitter->mHeightInWorldSpace)
                    emitter->mXformB.BackTransformPoint(q);
                else
                    ((GroundCoverTransform*)&emitter->mXformA)->TransformVectorByMatrix(&q.x);
                position = q;
            }
        }

        if (emitter->mColorProvider) {
            cSPVector3 q(position);
            if (emitter->mColorInWorldSpace)
                ((GroundCoverTransform*)&emitter->mXformB)->TransformVectorByMatrix(&q.x);
            else
                emitter->mXformA.BackTransformPoint(q);
            if (((const EA::Swarm::cIMap*)emitter->mColorProvider)->PointInMap(q)) {
                const rw::math::fpu::Vector4Template<float, 0>& color = ((const EA::Swarm::cIMap*)emitter->mColorProvider)->ColorAlpha(q);
                particle->mAlpha = color.w * particle->mAlpha;
                particle->mColor = (const Vector3&)color;
            }
        }
    }
    return true;
}

// a vector turned by a rotation matrix (the vector is a row: it multiplies from the left)
static inline Vector3 Rotate(const Vector3& v, const rw::math::fpu::Matrix33Template<float, 0>& m)
{
    Vector3 r;
    r.x = (m.zAxis.x * v.z + m.yAxis.x * v.y) + m.xAxis.x * v.x;
    r.y = (m.xAxis.y * v.x + m.zAxis.y * v.z) + m.yAxis.y * v.y;
    r.z = (m.xAxis.z * v.x + m.zAxis.z * v.z) + m.yAxis.z * v.y;
    return r;
}

// the rotation of a placement applied to a direction
inline void EA::Swarm::cTransform::TransformDirection(Vector3& v) const
{
    if (mFlags & kHasRotation)
        v = Rotate(v, mRotation);
}

// a point of the placement's space in the space around it (the out-of-line copy is 0x007cdee0)
__forceinline void EA::Swarm::cTransform::TransformPoint(Vector3& v) const
{
    TransformDirection(v);
    const float& s = mScale;
    v.x *= s;
    v.y *= s;
    v.z *= s;
    v.x = mTranslation.x + v.x;
    v.y = mTranslation.y + v.y;
    v.z = mTranslation.z + v.z;
}

static inline float Dot(const Vector3& a, const Vector3& b) { return (a.x * b.x + a.z * b.z) + a.y * b.y; }

// 0x007cdbe0 as its callers see it: a random point of a box, returned by value (the function is written above with the
// result's address as its first parameter, which is the same call)
typedef Vector3 (__cdecl* RandomPointFn)(const EA::Swarm::cBoundingBox& box);


// @ 0x007ce500
// ages a ground-cover particle and keeps it inside a cone around the emitter: one that left the cone is either put at a new
// random place or mirrored back towards the axis, and is put on the surfaces and the maps again; false when its life is over
bool GroundCoverCirclePhysics(GroundCoverParticle* particle, float dt, GroundCoverSystem* system, GroundCoverEmitter* emitter)
{
    if (particle->mAge + dt >= particle->mLifetime) {
        particle->mAge += dt;
        return false;
    }
    particle->mAge += dt;

    cSPVector3 centre(emitter->mXformA.mTranslation.x, emitter->mXformA.mTranslation.y, emitter->mXformA.mTranslation.z);
    emitter->mXformB.TransformPoint(centre);
    Vector3& position = particle->mPosition;
    cSPVector3 point(position.x, position.y, position.z);
    emitter->mXformB.TransformPoint(point);

    const float radius = kGroundCoverRadius;
    const float centreSquared = Dot(centre, centre);
    const float along = Dot(point, centre);
    const float pointSquared = Dot(point, point);
    if (along * along < ((centreSquared / (radius * radius + centreSquared)) * pointSquared) * centreSquared) {
        if (sRandom.RandomDoubleUniform() < kGroundCoverSpawnProb) {
            const float spawnRadius = system->mSpawnRadius;
            if (spawnRadius >= 0.0f) {
                position = FUN_00a817c0(emitter->mBox, spawnRadius);
                ((GroundCoverTransform*)&emitter->mXformA)->TransformVectorByMatrix(&position.x);
            } else {
                if (TestFlag(system->mFlags, 4))
                    position = FUN_00a816d0(emitter->mBox);
                else
                    position = ((RandomPointFn)cConfigManagerUnnamedBE0)(emitter->mBox);
                ((GroundCoverTransform*)&emitter->mXformA)->TransformVectorByMatrix(&position.x);
            }
        } else {
            const float t = along / centreSquared;
            const double random = sRandom.RandomDoubleUniform();
            const float distance = (float)sqrt(pointSquared - (along / centreSquared) * along);
            const float f = (float)(2.0 * ((1.0 - random) * (t / distance * radius) + random));
            position = Add(Scale(Subtract(Scale(centre, t), point), f), point);
        }
        particle->mAlpha = 1.0f;

        if (emitter->mHasFilters) {
            const int state = emitter->mFilterParamBase;
            for (EffectFilterEntry* it = emitter->mFiltersBegin; it != emitter->mFiltersEnd; ++it) {
                if (((const FilterMask&)it->mDesc->mMask & (const FilterMask&)kGroundCoverFilterMask).any()) {
                    Vector3 normal;
                    if (it->mFilter->Test(&position.x, &position.x, &normal.x, 0, it->mHasParam ? state + it->mParamOffset : 0, 0)) {
                        if (it->mDesc->mWeight != 0.0f)
                            AddTo(particle->mPosition, Scale(normal, it->mDesc->mWeight));
                        break;
                    }
                }
            }
        }

        if (TestFlag(system->mFlags, 5) && emitter->mHeightProvider) {
            cSPVector3 q(position);
            if (emitter->mHeightInWorldSpace)
                ((GroundCoverTransform*)&emitter->mXformB)->TransformVectorByMatrix(&q.x);
            else
                emitter->mXformA.BackTransformPoint(q);
            if (((const EA::Swarm::cIMap*)emitter->mHeightProvider)->PointInMap(q)) {
                q.z = ((const EA::Swarm::cIMap*)emitter->mHeightProvider)->Height(q);
                float range[2] = { emitter->mBox.mMin.z, emitter->mBox.mMax.z };
                q.z += (float)cConfigManagerUnnamedB90(range);
                if (emitter->mHeightInWorldSpace)
                    emitter->mXformB.BackTransformPoint(q);
                else
                    ((GroundCoverTransform*)&emitter->mXformA)->TransformVectorByMatrix(&q.x);
                position = q;
            }
        }

        if (emitter->mColorProvider) {
            cSPVector3 q(position);
            if (emitter->mColorInWorldSpace)
                ((GroundCoverTransform*)&emitter->mXformB)->TransformVectorByMatrix(&q.x);
            else
                emitter->mXformA.BackTransformPoint(q);
            if (((const EA::Swarm::cIMap*)emitter->mColorProvider)->PointInMap(q)) {
                const rw::math::fpu::Vector4Template<float, 0>& color = ((const EA::Swarm::cIMap*)emitter->mColorProvider)->ColorAlpha(q);
                particle->mAlpha = color.w * particle->mAlpha;
                particle->mColor = (const Vector3&)color;
            }
        }

        // no ground cover where the height map is low
        if (emitter->mHeightProvider) {
            cSPVector3 q(position);
            if (emitter->mHeightInWorldSpace)
                ((GroundCoverTransform*)&emitter->mXformB)->TransformVectorByMatrix(&q.x);
            else
                emitter->mXformA.BackTransformPoint(q);
            if (((const EA::Swarm::cIMap*)emitter->mHeightProvider)->Height(q) < 0.5f)
                particle->mAlpha = 0.0f;
        }
    }
    return true;
}

// @ 0x007cec80
namespace SP {
void InitAppEffects()
{
    InitEffectsModule0();
    InitEffectsModule1();
    InitSplitModelDescriptions();
    InitEffectsModule3();
    InitEffectsModule4();
    InitEffectsModule5();
    InitEffectsModule6();
    RegisterVolumeFactory();
    InitEffectsModule8();
    AbilityRegister();
    FUN_00aa7fa0(3, reinterpret_cast<void (*)()>(GroundCoverBoxPhysics));
    FUN_00aa7fa0(4, reinterpret_cast<void (*)()>(GroundCoverCirclePhysics));
    IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
    sGroundCoverConfig = 0;
    if (pm->GetProperty(0xc6db66f9, 0xea5118b1, &sGroundCoverConfig))
        UpdateFromGroundCoverConfig();
}
}  // namespace SP

// globals this file uses, with the values the game starts with
AutoRefT<GroundCoverConfig> sGroundCoverConfig;  // 0x01636e18

// The rotation half of the inverse transform (its out-of-line copy is 0x00a7ca50): v times the transposed rotation.
inline void EA::Swarm::cTransform::BackTransformDirection(Vector3& v) const
{
    if (!(mFlags & kHasRotation))
        return;
    const Vector3& p = v;
    float x = p.x;
    const Vector3& xAxis = mRotation.xAxis;
    const Vector3& yAxis = mRotation.yAxis;
    const Vector3& zAxis = mRotation.zAxis;
    Vector3 r;
    r.x = xAxis.x * x + xAxis.y * p.y + xAxis.z * p.z;
    r.y = yAxis.x * x + yAxis.y * p.y + yAxis.z * p.z;
    r.z = zAxis.x * x + zAxis.y * p.y + zAxis.z * p.z;
    v = r;
}

// @ 0x007cda70
__declspec(noinline) void EA::Swarm::cTransform::BackTransformPoint(Vector3& v) const
{
    const Vector3& t = mTranslation;
    const Vector3& p = v;
    float x = p.x - t.x;
    float y = p.y - t.y;
    float z = p.z - t.z;
    v.x = x;
    v.y = y;
    v.z = z;
    const float& s = mScale;
    if (s != 1.0f) {
        float inv = 1.0f / s;
        v.x *= inv;
        v.y *= inv;
        v.z *= inv;
    }
    BackTransformDirection(v);
}
