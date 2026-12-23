// src/game/SPEngine/SPAppEffects.cpp -- migrated from slice(s) s007ce500, s007cd6d0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppEffects.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cPropertyList.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/Accessor.h"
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

extern "C" float* SampleEffectBox(float* out, float* params);                    // 0x007cdbe0
extern "C" float* FUN_00a816d0() throw(...);                                            // 0x00a816d0
extern "C" float* FUN_00a817c0(float* out, float* params, float rad) throw(...);  // 0x00a817c0
extern "C" double EvalGroundCoverHeight(float* v);                               // 0x007cdb90

extern RandomLinearCongruential sRandom;   // 0x016778dc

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
    float    mPos[3];               // 0x10
    uint32_t mState[6];             // 0x1c
    float    mAlpha;                // 0x34
    float    mGroundNormal[2];      // 0x38
    float    mGroundZ;              // 0x40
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

// A 0x38-byte placement transform: flag bit 2 = has a rotation basis, then origin, uniform scale and a 3x3 basis.
// Both members are thiscall (this = the transform in ecx, one pointer argument), defined in match/slices/s007cd6d0.
struct AnimXform {
    uint8_t mFlags;                            // 0x00
    uint8_t mPad[3];
    float   mOrigin[3];                        // 0x04
    float   mScale;                            // 0x10
    float   mBasis[3][3];                      // 0x14
    __declspec(noinline) void InverseTransformPoint(float* v);      // 0x007cda70 minus origin, 1/scale, then basis
};

struct GroundCoverEmitter {
    uint32_t           mHeader[50];            // 0x000
    AnimXform          mXformA;                // 0x0c8
    AnimXform          mXformB;                // 0x100
    uint32_t           mReserved1[31];         // 0x138
    IVec3Provider*     mHeightProvider;        // 0x1b4
    IVec3Provider*     mColorProvider;         // 0x1b8
    uint8_t            mReservedByte;          // 0x1bc
    uint8_t            mHeightInWorldSpace;    // 0x1bd
    uint8_t            mColorInWorldSpace;     // 0x1be
    uint8_t            mAlignByte;             // 0x1bf
    float              mSpawnParams[2];        // 0x1c0
    float              mHeightParam;           // 0x1c8
    float              mSpawnExtra[6];         // 0x1cc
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
extern "C" void InitEffectsModule7();           // 0x007ee450
extern "C" void InitEffectsModule8();           // 0x00a99150
extern "C" void UpdateFloatAnimCallback();      // 0x007cdff0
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
extern "C" void cConfigManagerUnnamedB90(void*) throw(...)
{}

// @ 0x007cdcd0
void UpdateFromGroundCoverConfig()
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
void cConfigManagerUnnamedD80(void*)
{}

// @ 0x007cddc0
void cConfigManagerUnnamedDC0(void*)
{}

// @ 0x007cde30
void cConfigManagerUnnamedE30(void*)
{}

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
// @ 0x007cdee0
void GroundCoverTransform::TransformVectorByMatrix(float* p)
{
    Vec3_007cdee0* const v = (Vec3_007cdee0*)p;
    if ((mFlags & 2) != 0) {
        float z = v->z;
        float y = v->y;
        float x = v->x;
        Vec3_007cdee0 t;
        t.x = (mBasis[2][0] * z + mBasis[1][0] * y) + mBasis[0][0] * x;
        t.y = (mBasis[0][1] * x + mBasis[1][1] * y) + mBasis[2][1] * z;
        t.z = (mBasis[0][2] * x + mBasis[1][2] * y) + mBasis[2][2] * z;
        *v = t;
    }
    float s = mScale;
    float y = v->y * s;
    float z = s * v->z;
    float x = v->x * s;
    v->y = y;
    v->z = z;
    v->x = x;
    float oy = mOrigin[1] + y, oz = mOrigin[2] + z, ox = mOrigin[0] + x;
    v->x = ox; v->y = oy; v->z = oz;
}

// @ 0x007cdff0
extern "C" void UpdateFloatAnim(void*, void*, float) throw(...)
{}

// @ 0x007ce500
int GroundCoverCirclePhysics(GroundCoverParticle* self, float dt, GroundCoverSystem* sys, GroundCoverEmitter* emitter)
{
    float acc = dt + self->mAge;
    self->mAge = acc;
    if (self->mLifetime <= acc)
        return 0;

    float m0 = emitter->mXformA.mOrigin[0];
    float m1 = emitter->mXformA.mOrigin[1];
    float m2 = emitter->mXformA.mOrigin[2];
    float vx = m0, vy = m1, vz = m2;
    if (emitter->mXformB.mFlags & 2) {
        vx = emitter->mXformB.mBasis[2][0] * m2 + emitter->mXformB.mBasis[1][0] * m1 + emitter->mXformB.mBasis[0][0] * m0;
        vy = emitter->mXformB.mBasis[0][1] * m0 + emitter->mXformB.mBasis[2][1] * m2 + emitter->mXformB.mBasis[1][1] * m1;
        vz = emitter->mXformB.mBasis[0][2] * m0 + emitter->mXformB.mBasis[2][2] * m2 + emitter->mXformB.mBasis[1][2] * m1;
    }
    float k = emitter->mXformB.mScale;
    float* pos = self->mPos;
    float cx = emitter->mXformB.mOrigin[0] + k * vx;
    float sx0 = pos[0];
    float cy = emitter->mXformB.mOrigin[1] + k * vy;
    float sy0 = pos[1];
    float cz = emitter->mXformB.mOrigin[2] + k * vz;
    float sz0 = pos[2];
    float rx = sx0, ry = sy0, rz = sz0;
    if (emitter->mXformB.mFlags & 2) {
        rx = emitter->mXformB.mBasis[2][0] * sz0 + emitter->mXformB.mBasis[1][0] * sy0 + sx0 * emitter->mXformB.mBasis[0][0];
        ry = emitter->mXformB.mBasis[0][1] * sx0 + emitter->mXformB.mBasis[2][1] * sz0 + emitter->mXformB.mBasis[1][1] * sy0;
        rz = emitter->mXformB.mBasis[0][2] * sx0 + emitter->mXformB.mBasis[2][2] * sz0 + emitter->mXformB.mBasis[1][2] * sy0;
    }
    float k2 = emitter->mXformB.mScale;
    float px = emitter->mXformB.mOrigin[0] + rx * k2;
    float py = emitter->mXformB.mOrigin[1] + ry * k2;
    float pz = emitter->mXformB.mOrigin[2] + rz * k2;

    float A = (cx * cx + cz * cz) + cy * cy;
    float B = (px * cx + pz * cz) + py * cy;
    float C = (px * px + pz * pz) + py * py;

    if (B * B < ((A / (kGroundCoverRadius * kGroundCoverRadius + A)) * C) * A) {
        double r = sRandom.RandomDoubleUniform();
        if ((float)r >= kGroundCoverSpawnProb) {
            float t = B / A;
            double r2 = sRandom.RandomDoubleUniform();
            double s = (1.0 - r2) * ((double)t / sqrt((double)C - (double)t * (double)B)) * (double)kGroundCoverRadius + r2;
            float f = (float)(s + s);
            px = (cx * t - px) * f + px;
            py = (cy * t - py) * f + py;
            pz = (cz * t - pz) * f + pz;
            pos[0] = px;
            pos[1] = py;
            pos[2] = pz;
        } else if (sys->mSpawnRadius < 0.0f) {
            float* v;
            if ((sys->mFlags >> 4 & 1) == 0)
                v = SampleEffectBox(&cx, emitter->mSpawnParams);
            else
                v = FUN_00a816d0();
            pos[0] = v[0]; pos[1] = v[1]; pos[2] = v[2];
            ((GroundCoverTransform*)&emitter->mXformA)->TransformVectorByMatrix(pos);
        } else {
            float* v = FUN_00a817c0(&cx, emitter->mSpawnParams, sys->mSpawnRadius);
            pos[0] = v[0]; pos[1] = v[1]; pos[2] = v[2];
            ((GroundCoverTransform*)&emitter->mXformA)->TransformVectorByMatrix(pos);
        }
        self->mAlpha = 1.0f;
        if (emitter->mHasFilters != 0) {
            EffectFilterEntry* it = emitter->mFiltersBegin;
            int base = emitter->mFilterParamBase;
            while (it != emitter->mFiltersEnd) {
                if ((float)(it->mDesc->mMask & kGroundCoverFilterMask) != 0.0f) {
                    int iv = (it->mHasParam == 0) ? 0 : it->mParamOffset + base;
                    if (it->mFilter->Test(pos, pos, &cx, 0, iv, 0)) {
                        float w = it->mDesc->mWeight;
                        if (w != 0.0f) {
                            pos[0] = cx * w + pos[0];
                            pos[1] += cy * w;
                            pos[2] += cz * w;
                        }
                        break;
                    }
                }
                ++it;
            }
        }
        if (((sys->mFlags >> 5 & 1) != 0) && emitter->mHeightProvider != 0) {
            float a = pos[0], b = pos[1], c = pos[2];
            if (emitter->mHeightInWorldSpace == 0) emitter->mXformA.InverseTransformPoint(&a); else ((GroundCoverTransform*)&emitter->mXformB)->TransformVectorByMatrix(&a);
            if (emitter->mHeightProvider->Contains(&a)) {
                c = emitter->mHeightProvider->Get(&a);
                float e = emitter->mHeightParam;
                c = (float)(EvalGroundCoverHeight(&e) + (double)c);
                if (emitter->mHeightInWorldSpace == 0) ((GroundCoverTransform*)&emitter->mXformA)->TransformVectorByMatrix(&a); else emitter->mXformB.InverseTransformPoint(&a);
                pos[0] = a; pos[1] = b; pos[2] = c;
            }
        }
        if (emitter->mColorProvider != 0) {
            float a = pos[0], b = pos[1], c = pos[2];
            if (emitter->mColorInWorldSpace == 0) emitter->mXformA.InverseTransformPoint(&a); else ((GroundCoverTransform*)&emitter->mXformB)->TransformVectorByMatrix(&a);
            if (emitter->mColorProvider->Contains(&a)) {
                emitter->mColorProvider->Sub(&a, &a);
                self->mGroundNormal[0] = a;
                self->mGroundNormal[1] = b;
                self->mAlpha = c * self->mAlpha;
                self->mGroundZ = pos[2];
            }
        }
        if (emitter->mHeightProvider != 0) {
            float a = pos[0], b = pos[1], c = pos[2];
            if (emitter->mHeightInWorldSpace == 0) emitter->mXformA.InverseTransformPoint(&a); else ((GroundCoverTransform*)&emitter->mXformB)->TransformVectorByMatrix(&a);
            float d = emitter->mHeightProvider->Get(&a);
            if (d < 0.5f) self->mAlpha = 0.0f;
        }
    }
    return 1;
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
    InitEffectsModule7();
    InitEffectsModule8();
    AbilityRegister();
    FUN_00aa7fa0(3, UpdateFloatAnimCallback);
    FUN_00aa7fa0(4, reinterpret_cast<void (*)()>(GroundCoverCirclePhysics));
    IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
    sGroundCoverConfig = 0;
    if (pm->GetProperty(0xc6db66f9, 0xea5118b1, &sGroundCoverConfig))
        UpdateFromGroundCoverConfig();
}
}  // namespace SP

// globals this file uses, with the values the game starts with
AutoRefT<GroundCoverConfig> sGroundCoverConfig;  // 0x01636e18

// @ 0x007cda70
void AnimXform::InverseTransformPoint(float* v)
{
    float x = v[0] - mOrigin[0];
    float y = v[1] - mOrigin[1];
    float z = v[2] - mOrigin[2];
    v[0] = x; v[1] = y; v[2] = z;
    float s = mScale;
    if (s != 1.0f) {
        float inv = 1.0f / s;
        v[0] = x * inv; v[1] = y * inv; v[2] = z * inv;
    }
    if (mFlags & 2) {
        float a = v[0], b = v[1], c = v[2];
        v[0] = mBasis[0][2] * c + mBasis[0][1] * b + mBasis[0][0] * a;
        v[1] = mBasis[1][2] * c + mBasis[1][1] * b + mBasis[1][0] * a;
        v[2] = mBasis[2][2] * c + mBasis[2][1] * b + mBasis[2][0] * a;
    }
}
