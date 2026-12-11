// src/game/Swarm/ModelEffect.cpp -- split out of _at_00aa0000.cpp. File name from evidence: dev build: cModelEffect is in Swarm/ModelEffect.obj (15 of 15 methods).
// Object file: Swarm/_at_00aa0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_13f21d4[];
extern "C" char g_1458c38[];
extern "C" char g_1458c3c[];
extern "C" char g_1565550[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
struct V_00a6f010 {  // defined in Swarm/SmallFunctions.cpp
    void FUN_00a6f010(unsigned int);  // 0x00a6f010
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    double RandomDoubleUniform();  // 0x009360d0
}; } }
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // 0x011e0744

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl op_new(int a, int b, int size);   // 0x11e073e
extern "C" void __cdecl spherical_dir(const void* v, float* out1, float* out2);  // FUN_00a78fd0
extern "C" void __cdecl ins_vec(int begin, int end, int count);            // 0x11e0744
extern "C" void __cdecl build_tables(void* mgr, void* src, void* vec, void* out,
                                     void* p1fc, void* p214);              // 0x00a7fc10
extern "C" void* g_free_list;             // 0x1678fd8
extern "C" const float  g_axis_x[3];      // 0x1678f44
extern "C" const float  g_axis_y[3];      // 0x1678f48
extern "C" const float  g_one;            // 0x1485720
extern "C" const float  g_vec_a[3];       // 0x1678ef0
extern "C" const float  g_vec_b[3];       // 0x1678f20
extern "C" const float  g_minf;           // 0x13f0620
extern "C" const float  g_maxf;           // 0x1418f90
extern "C" const float  g_half;           // 0x1565420
extern "C" const double g_neg_one;        // 0x1454410

// ---- items of slice s00aa1f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_one;                                                              // 0x01485720 1.0f
extern float g_identityMatrix[9];                                                // 0x01679250
extern char g_vtbl_GmeIComponent[];                                               // 0x013f21d4
extern char g_vtbl_GmeRefCount[];                                                 // 0x013ef094
extern char g_vtbl_cModelEffect[];                                                // 0x01458ce8
extern char g_vtbl_cModelEffectRefCount[];                                        // 0x01458ce4
Vector3 g_defaultTranslation;                                             // 0x016791a4
struct cAnimationCurve;
template<class P>
struct CurveIterator {
    P mCurrent;
    explicit CurveIterator(P p) : mCurrent(p) {}
    P base() const { return mCurrent; }
};

template<class T>
__forceinline CurveIterator<T*> CopyCurveSamples(CurveIterator<const T*> first,
                                                 CurveIterator<const T*> last,
                                                 CurveIterator<T*> result)
{
    const int byteCount = (int)((const char*)last.base() - (const char*)first.base());
    return CurveIterator<T*>((T*)memcpy(result.base(), first.base(), (unsigned)byteCount)
                             + (byteCount >> 2));
}

struct sp_float_vector {
    float* mpBegin; float* mpEnd; float* mpCapacity; int mAllocator[2];
    sp_float_vector() {}
    void Allocate(int n, const int* alloc);                        // 0x004aa350
    __forceinline sp_float_vector(const sp_float_vector& src)      // copy ctor (see 0x00aa1cc0)
    {
        Allocate((int)(src.mpEnd - src.mpBegin), src.mAllocator);
        mpEnd = CopyCurveSamples<float>(CurveIterator<const float*>(src.mpBegin),
                                        CurveIterator<const float*>(src.mpEnd),
                                        CurveIterator<float*>(mpBegin)).base();
    }
    sp_float_vector& operator=(const sp_float_vector& src);        // 0x0050d4e0
};
struct cAnimationCurveVector {
    cAnimationCurve* mpBegin;      // 0x00
    cAnimationCurve* mpEnd;        // 0x04
    cAnimationCurve* mpCapacity;   // 0x08
    int mAllocator[2];             // 0x0c
    void DoInsertValues(cAnimationCurve* position, uint32_t n, const cAnimationCurve& value); // 0x00aa1f40
    void resize(uint32_t n);                                                                  // 0x00aa2150
    void Erase(cAnimationCurve* first, cAnimationCurve* last);                                // 0x00aa1ef0
};
struct cAnimationCurve {                                   // size 0x28
    Vector2 mLengthRange;              // 0x00
    sp_float_vector mCurve;            // 0x08
    float mCurveVary;                  // 0x1c
    float mSpeedScale;                 // 0x20
    char mChannel;                     // 0x24
    char mMode;                        // 0x25
    cAnimationCurve() { mLengthRange.x = 0.0f; mLengthRange.y = 0.0f;
                        mCurve.mpBegin = 0; mCurve.mpEnd = 0; mCurve.mpCapacity = 0;
                        mCurveVary = 0.0f; mSpeedScale = 0.0f; mChannel = 0; mMode = 0; }
    cAnimationCurve(const cAnimationCurve& src);
    cAnimationCurve& operator=(const cAnimationCurve& src)
    {
        mLengthRange = src.mLengthRange;
        mCurve = src.mCurve;
        mCurveVary = src.mCurveVary;
        mSpeedScale = src.mSpeedScale;
        mChannel = src.mChannel;
        mMode = src.mMode;
        return *this;
    }
};
extern "C" long double __cdecl cConfigManagerUnnamedB90(cAnimationCurve* curve) throw(...);          // 0x007cdb90
struct cModelDescription {
    void* mpVtbl;                     // 0x00
    uint32_t mPad04;                  // 0x04
    uint32_t mFlags;                  // 0x08
    uint32_t mPad0c;                  // 0x0c
    union {
        struct { uint32_t mResourceIDLo; uint32_t mResourceIDHi; };
        unsigned long long mResourceID;
    };                                // 0x10
    float mSize;                      // 0x18
    Vector3 mColour;                  // 0x1c
    float mAlpha;                     // 0x28
    cAnimationCurveVector mAnimationCurves; // 0x2c
    union {
        struct { uint32_t mMaterialIDLo; uint32_t mMaterialIDHi; };
        unsigned long long mMaterialID;
    };                                // 0x40
    char mOverrideSet;                // 0x48
};
struct Matrix3 {
    float m[9];
};
struct cTransform {
    unsigned short mFlags;             // 0x00
    unsigned short mModCount;          // 0x02
    Vector3 mTranslation;              // 0x04
    float mScale;                      // 0x10
    Matrix3 mRotation;                 // 0x14
    void PreTransformBy(const cTransform& src);                    // 0x00537f40
    void* Assign(const void* src);                                 // 0x00537dc0
};
struct cSPTransform_s00aa_1f40 : cTransform {
    cSPTransform_s00aa_1f40(const cTransform& src);                           // 0x00538000
};
struct cIRenderer {
    virtual void AddRef();                                                     // 0x00
    virtual void Release();                                                    // 0x04
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual cIRenderer* GetRenderer();                                         // 0x20 (slot 8)
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
    virtual bool BindModel(uint32_t lo, uint32_t hi, int* outID, float size);  // 0x40 (slot 16)
    virtual void ReleaseModel(int id);                                         // 0x44 (slot 17)
    virtual void SetVisible(int id, char visible);                             // 0x48 (slot 18)
    virtual void SetTransform(int id, const cTransform* xform);                // 0x4c (slot 19)
    virtual void SetColor(int id, const Vector3* colour, float alpha);         // 0x50 (slot 20)
    virtual void SetAnimParam(int id, int channel, float value);               // 0x54 (slot 21)
    virtual void SetOverride(int id, uint32_t lo, uint32_t hi);                // 0x58 (slot 22)
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
    virtual bool OverrideX(int a, int id, int b, int c, float* args);          // 0x74 (slot 29)
};
struct CRandom { };                              // 0x009360d0
extern CRandom g_sRandom_Swarm;                                                // 0x016778dc
struct cEffectsWorld {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
virtual void w4();
virtual void w5();
virtual void w6();
virtual void w7();
    virtual cIRenderer* GetRenderer();                                         // slot 8 (+0x20)
};
struct cEffectParams {
    char pad[0x20];
    int mCounter;                      // 0x20
};
struct cLODScales { float v0; float v1; float v2; };
struct cLODScalesVector {
    cLODScales* mpBegin; cLODScales* mpEnd; cLODScales* mpCapacity; int mAllocator[2];
};
struct cModelEffect {
    void* mpVtbl;                      // 0x00
    void* mpRefCountVtbl;              // 0x04
    int mRefCount;                     // 0x08
    cModelDescription* mDesc;          // 0x0c
    char mActive;                      // 0x10
    char mIsVisible;                   // 0x11
    char pad12[2];
    cIRenderer* mRenderer;             // 0x14
    int mModelID;                      // 0x18
    char mModelDirty;                  // 0x1c
    char pad1d[3];
    Vector3 mModelColor;               // 0x20
    float mModelAlpha;                 // 0x2c
    float mModelScale;                 // 0x30
    cTransform mComponentXform;        // 0x34
    Vector3 mLastLocation;             // 0x6c
    char mHasLOD;                      // 0x78
    char pad79[3];
    Vector2 mLODSizeScale;             // 0x7c
    Vector2 mLODAlphaScale;            // 0x84
    cLODScalesVector mAnimationInfo;   // 0x8c
    union {
        struct { uint32_t mModelOverrideLo; uint32_t mModelOverrideHi; };
        long long mModelOverride;
    };                                 // 0xa0

    void Init(cEffectsWorld* world, int unused2, int unused3);              // 0x00aa23a0
    void Shutdown();                                                       // 0x00aa2470
    void Stop(int unused);                                                 // 0x00aa24b0
    bool SetIntParams(int flag, int* args, int nargs);                     // 0x00aa24e0
    bool SetFloatParams(int param, float* args, int unused);               // 0x00aa25f0
    void SetIsVisible(char visible);                                       // 0x00aa2800
    void ApplyEffect(float dt, float lerp, cEffectParams* params);         // 0x00aa2840
    cModelEffect(cModelDescription* desc);                                 // 0x00aa2b60
    void* Destroy(uint32_t flags);                                         // 0x00aa2c60
    void SetTransforms(const cTransform& parent, const cTransform& src);   // 0x00aa2cc0
    void Start(int unused);                                                // 0x00aa2d80
};
inline void CallVirtualStop(cModelEffect* self, int x)
{
    typedef void (__thiscall* Fn)(cModelEffect*, int);
    Fn fn = (Fn)(*(void***)self)[3];
    fn(self, x);
}
// ---- items of slice s00aa1f40 end

// @ 0x00aa23a0
void cModelEffect::Init(cEffectsWorld* world, int unused2, int unused3)
{
    cIRenderer* r = world->GetRenderer();
    cIRenderer* old = mRenderer;
    if (r != old) {
        if (r != 0)
            r->AddRef();
        mRenderer = r;
        if (old != 0)
            old->Release();
    }
    cModelDescription* d = mDesc;
    mModelColor = d->mColour;
    mModelAlpha = d->mAlpha;
    if (mRenderer != 0) {
        if (mRenderer->BindModel(d->mResourceIDLo, d->mResourceIDHi, &mModelID, d->mSize)) {
            mRenderer->SetColor(mModelID, &mModelColor, mModelAlpha);
            if (d->mMaterialID != 0xffffffffffffffffull)
                mRenderer->SetOverride(mModelID, d->mMaterialIDLo, d->mMaterialIDHi);
        } else {
            cIRenderer* old = mRenderer;
            if (old != 0) {
                mRenderer = 0;
                old->Release();
            }
        }
    }
}

// @ 0x00aa2470
void cModelEffect::Shutdown()
{
    if (mRenderer != 0) {
        if (mModelID >= 0)
            mRenderer->ReleaseModel(mModelID);
        if (mRenderer != 0) {
            cIRenderer* old = mRenderer;
            mRenderer = 0;
            old->Release();
        }
    }
}

// @ 0x00aa24b0
void cModelEffect::Stop(int unused)
{
    if (mActive) {
        mActive = 0;
        if (mRenderer != 0)
            mRenderer->SetVisible(mModelID, 0);
    }
}

// @ 0x00aa24e0
bool cModelEffect::SetIntParams(int flag, int* args, int nargs)
{
    if (flag != 0)
        return false;
    if (nargs >= 2 && (uint32_t)args[1] != (uint32_t)(unsigned char)mDesc->mOverrideSet)
        return true;
    int id = args[0];
    if (mModelOverride != (long long)id) {
        mModelOverrideLo = (uint32_t)id;
        mModelOverrideHi = 0;
        if (mRenderer != 0) {
            if (mModelID >= 0)
                mRenderer->ReleaseModel(mModelID);
            if (mRenderer->BindModel(mModelOverrideLo, mModelOverrideHi, &mModelID, mDesc->mSize)) {
                mRenderer->SetColor(mModelID, &mModelColor, mModelAlpha);
                mRenderer->SetVisible(mModelID, mIsVisible);
                mRenderer->SetTransform(mModelID, &mComponentXform);
                unsigned long long matID = mDesc->mMaterialID;
                if (matID != 0xffffffffffffffffull)
                    mRenderer->SetOverride(mModelID, (uint32_t)matID, (uint32_t)(matID >> 32));
            } else {
                mModelID = -1;
            }
        }
    }
    return true;
}

// @ 0x00aa25f0
bool cModelEffect::SetFloatParams(int param, float* args, int unused)
{
    switch (param) {
    case 4:
        mModelAlpha = mDesc->mAlpha * args[0];
        mModelDirty = 1;
        return true;
    case 5:
        mModelColor.x = mDesc->mColour.x * args[0];
        _ReadWriteBarrier();
        mModelColor.y = mDesc->mColour.y * args[1];
        _ReadWriteBarrier();
        mModelColor.z = mDesc->mColour.z * args[2];
        _ReadWriteBarrier();
        mModelDirty = 1;
        return true;
    case 1:
        if (mRenderer != 0) {
            if (mModelID >= 0)
                mRenderer->ReleaseModel(mModelID);
            if (mRenderer->BindModel(mDesc->mResourceIDLo, mDesc->mResourceIDHi, &mModelID, mDesc->mSize * args[0])) {
                mRenderer->SetColor(mModelID, &mModelColor, mModelAlpha);
                mRenderer->SetVisible(mModelID, mIsVisible);
                mRenderer->SetTransform(mModelID, &mComponentXform);
                unsigned long long matID = mDesc->mMaterialID;
                if (matID != 0xffffffffffffffffull)
                    mRenderer->SetOverride(mModelID, (uint32_t)matID, (uint32_t)(matID >> 32));
            } else {
                mModelID = -1;
                return false;
            }
        }
        break;
    case 0xe:
        if (mModelID >= 0)
            return mRenderer->OverrideX(2, mModelID, 0, unused, args);
        break;
    case 0x101:
        mLODSizeScale.x = args[1];
        mLODAlphaScale.x = args[2];
        mLODSizeScale.y = args[4];
        mLODAlphaScale.y = args[5];
        mHasLOD = (mLODAlphaScale.x == 1.0f && mLODAlphaScale.y == 1.0f &&
                   mLODSizeScale.x == 1.0f && mLODSizeScale.y == 1.0f) ? 0 : 1;
        mModelDirty = 1;
        return true;
    }
    return false;
}

// @ 0x00aa2800
void cModelEffect::SetIsVisible(char visible)
{
    mIsVisible = visible;
    if (mActive && mRenderer != 0)
        mRenderer->SetVisible(mModelID, visible);
}

// @ 0x00aa2840
void cModelEffect::ApplyEffect(float dt, float lerp, cEffectParams* params)
{
    if (mRenderer == 0)
        return;
    char hasLOD = mHasLOD;
    if (hasLOD || mModelDirty) {
        if (hasLOD) {
            if (mLODSizeScale.x != mLODSizeScale.y || mModelDirty) {
                cSPTransform_s00aa_1f40 xform(mComponentXform);
                xform.mFlags |= 1;
                xform.mModCount++;
                xform.mScale = ((mLODSizeScale.y - mLODSizeScale.x) * lerp + mLODSizeScale.x) * xform.mScale;
                mRenderer->SetTransform(mModelID, &xform);
            }
            mRenderer->SetColor(mModelID, &mModelColor,
                                ((mLODAlphaScale.y - mLODAlphaScale.x) * lerp + mLODAlphaScale.x) * mModelAlpha);
        } else {
            mRenderer->SetTransform(mModelID, &mComponentXform);
            mRenderer->SetColor(mModelID, &mModelColor, mModelAlpha);
        }
        mModelDirty = 0;
    }

    if (mAnimationInfo.mpBegin != mAnimationInfo.mpEnd) {
        float dx = mLastLocation.x - mComponentXform.mTranslation.x;
        float dy = mLastLocation.y - mComponentXform.mTranslation.y;
        float dz = mLastLocation.z - mComponentXform.mTranslation.z;
        float dist = (float)(sqrt((double)dx * dx + (double)dy * dy + (double)dz * dz) / (double)mComponentXform.mScale);
        for (uint32_t i = 0; i < (uint32_t)(mAnimationInfo.mpEnd - mAnimationInfo.mpBegin); ++i) {
            cLODScales* info = mAnimationInfo.mpBegin + i;
            cAnimationCurve* curve = mDesc->mAnimationCurves.mpBegin + i;
            float step = dt;
            if (curve->mSpeedScale > 0.0f)
                step = curve->mSpeedScale * dist;
            float v = step * info->v1 + info->v0;
            info->v0 = v;
            if (v > g_one) {
                if (curve->mMode == 1) {
                    info->v0 = g_one;
                } else if (curve->mMode == 2) {
                    CallVirtualStop(this, 0);
                    return;
                } else {
                    info->v0 = 0.0f;
                    float r = (float)cConfigManagerUnnamedB90(curve);
                    if (r > 0.0)
                        info->v1 = g_one / r;
                    else
                        info->v1 = 0.0f;
                }
            }
            float sample;
            uint32_t nseg = (uint32_t)(curve->mCurve.mpEnd - curve->mCurve.mpBegin) - 1;
            if (nseg == 0) {
                sample = curve->mCurve.mpBegin[0];
            } else {
                float u = (float)nseg * info->v0;
                int idx = (int)u;
                float frac = u - (float)idx;
                if (frac <= 0.0f)
                    sample = curve->mCurve.mpBegin[idx];
                else
                    sample = (curve->mCurve.mpBegin[idx + 1] - curve->mCurve.mpBegin[idx]) * frac + curve->mCurve.mpBegin[idx];
            }
            mRenderer->SetAnimParam(mModelID, (int)curve->mChannel, info->v2 * sample);
        }
        mLastLocation = mComponentXform.mTranslation;
    }
    params->mCounter++;
}

// @ 0x00aa2b60
cModelEffect::cModelEffect(cModelDescription* desc)
{
    float one = g_one;
    *(char* volatile*)&mpRefCountVtbl = g_vtbl_GmeRefCount;
    *(volatile int*)&mRefCount = 0;
    mpVtbl = g_vtbl_cModelEffect;
    mpRefCountVtbl = g_vtbl_cModelEffectRefCount;
    mDesc = desc;
    _ReadWriteBarrier();
    mActive = 0;
    mIsVisible = 1;
    mRenderer = 0;
    mModelID = -1;
    mModelDirty = 0;
    mModelColor.x = one; mModelColor.y = one; mModelColor.z = one;
    mModelAlpha = one;
    mModelScale = one;
    _ReadWriteBarrier();
    mComponentXform.mFlags = 0;
    mComponentXform.mModCount = 0;
    mComponentXform.mTranslation.x = g_defaultTranslation.x;
    mComponentXform.mTranslation.y = g_defaultTranslation.y;
    mComponentXform.mTranslation.z = g_defaultTranslation.z;
    _ReadWriteBarrier();
    mComponentXform.mScale = one;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mComponentXform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(g_identityMatrix)));
    float one2 = g_one;
    mHasLOD = 0;
    _ReadWriteBarrier();
    mLODSizeScale.x = one2; mLODSizeScale.y = one2;
    mAnimationInfo.mpBegin = 0; mAnimationInfo.mpEnd = 0; mAnimationInfo.mpCapacity = 0;
    _ReadWriteBarrier();
    mLODAlphaScale.x = one2; mLODAlphaScale.y = one2;
    mModelOverrideLo = 0xffffffffu;
    mModelOverrideHi = 0xffffffffu;
}

// @ 0x00aa2c60
void* cModelEffect::Destroy(uint32_t flags)
{
    mpVtbl = g_vtbl_cModelEffect;
    mpRefCountVtbl = g_vtbl_cModelEffectRefCount;
    _ReadWriteBarrier();
    if (mAnimationInfo.mpBegin != 0 && *(int*)((char*)mAnimationInfo.mpBegin - 4) != 0)
        operator delete[](mAnimationInfo.mpBegin);
    if (mRenderer != 0)
        mRenderer->Release();
    _ReadWriteBarrier();
    mpVtbl = g_vtbl_GmeIComponent;
    mpRefCountVtbl = g_vtbl_GmeRefCount;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00aa2cc0
void cModelEffect::SetTransforms(const cTransform& parent, const cTransform& src)
{
    cTransform tmp;
    tmp.mFlags = src.mFlags;
    tmp.mModCount = src.mModCount;
    tmp.mTranslation.x = src.mTranslation.x;
    tmp.mTranslation.y = src.mTranslation.y;
    tmp.mTranslation.z = src.mTranslation.z;
    tmp.mScale = src.mScale;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&tmp.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(src.mRotation.m)));
    tmp.PreTransformBy(parent);
    mComponentXform.Assign(&tmp);
    cIRenderer* r = mRenderer;
    if (r != 0)
        r->SetTransform(mModelID, &mComponentXform);
}

static __forceinline uint32_t CurveCountSwarm(const cAnimationCurveVector* v)
{
    return (uint32_t)(v->mpEnd - v->mpBegin);
}

static __forceinline float RandomRangeClampedSwarm(double lo, double hi)
{
    double d = lo + (hi - lo) * ((EA::Random::RandomLinearCongruential*)&g_sRandom_Swarm)->RandomDoubleUniform();
    return (float)(d >= hi ? hi : (d < lo ? lo : d));
}

// @ 0x00aa2d80
void cModelEffect::Start(int unused)
{
    if (mActive)
        return;
    mActive = 1;
    uint32_t n = CurveCountSwarm(&mDesc->mAnimationCurves);
    ((V_00a6f010*)&mAnimationInfo)->FUN_00a6f010(n);
    for (uint32_t i = 0; i < n; ++i) {
        mAnimationInfo.mpBegin[i].v0 = 0.0f;
        const cAnimationCurve* curve = mDesc->mAnimationCurves.mpBegin + i;
        float len = RandomRangeClampedSwarm(curve->mLengthRange.x, curve->mLengthRange.y);
        if (len > 0.0f)
            mAnimationInfo.mpBegin[i].v1 = 1.0f / len;
        else
            mAnimationInfo.mpBegin[i].v1 = 0.0f;
        const cAnimationCurve* curve2 = mDesc->mAnimationCurves.mpBegin + i;
        double cv = curve2->mCurveVary;
        mAnimationInfo.mpBegin[i].v2 = RandomRangeClampedSwarm(1.0 - cv, 1.0 + cv);
    }
    mLastLocation = mComponentXform.mTranslation;
    if (mRenderer != 0)
        mRenderer->SetVisible(mModelID, mIsVisible);
}
