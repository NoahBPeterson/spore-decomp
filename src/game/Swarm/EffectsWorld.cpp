// src/game/Swarm/EffectsWorld.cpp -- migrated from slice(s) s00a6f110, s00a71a00, s00a70f70, s00a6ff50, s01300280 by tools/migrate/rewrite.py
// Object file: Swarm/EffectsWorld.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cEffectParams.h"
#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/cIBone.h"
#include "EA/Swarm/cIComponent.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cVisualEffect.h"
#include "EA/Swarm/cVisualEffectDescription.h"
#include "cSPTransform.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "sse_helpers.h"
#include <new>
#include <string.h>

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(memcpy, memset)

using EA::Random::RandomLinearCongruential;
using EA::Swarm::cComponentBase;
using EA::Swarm::cEffectParams;
using EA::Swarm::cGlobalParams;
using EA::Swarm::cIBone;
using EA::Swarm::cIComponent;
using EA::Swarm::cIEffectsManager;
using EA::Swarm::cIEffectsWorld;
using EA::Swarm::cIVisualEffect;
using EA::Swarm::cTransform;
using EA::Swarm::cVisualEffect;
using EA::Swarm::cVisualEffectDescription;
using rw::math::fpu::Matrix33Template;
using rw::math::fpu::Matrix44Template;
using rw::math::fpu::Vector2Template;
using rw::math::fpu::Vector3Template;

extern "C" void  operator_delete__(void* p);                                    // 0xf47380
extern "C" void* EAAllocate(unsigned size, const char* file, int a, int b, int c, int d); // 0xf473a0
extern "C" void* __cdecl memmove_nd(void* dst, const void* src, unsigned n);    // 0x11e0744
extern "C" void  __stdcall ehvec_ctor(void* dst, const void* src, unsigned size, int count, void* ctor); // 0x406540
extern "C" void* __stdcall arrElemCopy(void* dst, void* src);                   // 0xac8980
void* operator new(size_t size, const char* name, int a, int b, const char* file, int line);
void  operator delete(void* p);
bool WildcardMatch(const char* text, const char* pattern, bool ignoreCase);     // 0x0093D5D0

extern char gEmptyString;                                                       // 0x01667BAC
extern char gEmptyStringCap;                                                    // 0x01667BAD
extern int  gGmeRefCountVtbl;                                                   // 0x13ef094
extern int  gWorldVtblA;                                                        // 0x1455fb8
extern int  gWorldVtblB;                                                        // 0x1455fb4
extern float gDescF4;                                                           // 0x1676b2c
extern float gDescF8;                                                           // 0x1676b30
extern float gDescFC;                                                           // 0x1676b34
extern Matrix33Template<float, 0> gDescM33;                                     // 0x1676bd8
extern RandomLinearCongruential g_sRandom;                                      // 0x016778dc

struct Matrix33Ops : public Matrix33Template<float, 0> {
    void Assign(const Matrix33Template<float, 0>* src);                         // 0x41cb40
};

struct Matrix44Ops : public Matrix44Template<float, 0> {
    void Ctor(const Matrix44Template<float, 0>* src);                           // 0x45dca0
};

struct IntVecOps : public eastl::VectorBase<int, eastl::sp_vector_allocator> {
    void DoInsertValue(int* pos, const int& v);                                 // 0x4558a0
    void CtorGrow(int count, const void* alloc);                                // 0x4aa350
    // The real template's fourth argument is an empty eastl::forward_iterator_tag;
    // it is never read, so retail materialises the slot without initialising it.
    void DoInsertFromIterator(int* pos, int* first, int* last, int iteratorTag); // 0x0042B9E0
    void Add(const int& v)
    {
        if (mpEnd < mpCapacity) {
            int* e = mpEnd;
            mpEnd = e + 1;
            if (e) *e = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    void EraseAdd(int* first, int* last)
    {
        memmove_nd(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
    }
    void Clear()
    {
        int* const first = mpBegin;
        int* const last = mpEnd;
        int* const tail = mpEnd;
        memcpy(first, last, (size_t)((char*)tail - (char*)last));
        mpEnd -= last - first;
    }
};

struct IntVecView : public eastl::vector<int, eastl::sp_vector_allocator> {
    void CtorGrow(int count, const void* alloc);                                // 0x4aa350
};

struct UIntVecOps : public eastl::vector<unsigned int, eastl::sp_vector_allocator> {
    UIntVecOps& operator=(const eastl::vector<unsigned int, eastl::sp_vector_allocator>& rhs); // 0x0050D4E0
    void CtorGrow(int count, const void* alloc);                                // 0x4aa350
    void DoInsertValue(unsigned int* pos, const unsigned int& v);               // 0x4558a0
};

struct FloatVecOps : public eastl::vector<float, eastl::sp_vector_allocator> {
    void CtorGrow(int count, const void* alloc);                                // 0x4aa350
};

struct cEffectParamsOps : public cEffectParams {
    cEffectParams* Clone(const cEffectParams* src);                             // 0x00a70df0
};

struct cComponentRecOps : public cVisualEffect::cComponentRec {
    cComponentRecOps* Init();                                                   // 0x00a70910
};

struct cGlobalParamsOps : public cGlobalParams {
    cGlobalParams* CopyFrom(const cGlobalParams* src);                          // 0x00a704b0
};

struct StringOps : public eastl::string8 {
    void Init() { mpBegin = &gEmptyString; mpEnd = &gEmptyString; mpCapacity = &gEmptyStringCap; }
    void Reset() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void Destroy() { if (mpCapacity - mpBegin > 1 && mpBegin) ::operator delete(mpBegin); }
};

struct ComponentRecVectorOps : public eastl::vector<cVisualEffect::cComponentRec, eastl::sp_vector_allocator> {
    void Insert(cVisualEffect::cComponentRec* pos, const cVisualEffect::cComponentRec* value); // 0x00a717d0
    void DestroyRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last); // 0x00a70980
};

// Retail EA::Swarm::cVisualEffect omits dev-only mName (+0x14, 0x10B), shifting later members by -0x10 (sizeof 0x188).
#pragma pack(push, 8)
class cRetailVisualEffect : public cIVisualEffect, public cComponentBase {
 public:
    virtual int AddRef();                                                       // slot 0, 0x00923490
    virtual int Release();                                                      // slot 1, 0x00a81d80
    virtual void Start(cIVisualEffect::tTransitionType);                        // slot 2, 0x00a82700
    virtual void Stop(cIVisualEffect::tTransitionType);                         // slot 3, 0x00a82050
    virtual bool IsRunning() const;                                             // slot 4, 0x00a83ee0

    cRetailVisualEffect* Ctor();                                                // 0x00a83c00
    bool CheckIfStopped();                                                      // 0x00a82430
    void SetDescription(const cVisualEffectDescription* desc);                  // 0x00a82370
    void UpdateDescription(const cVisualEffectDescription* desc);               // 0x00a823e0
    void ApplyParams();                                                         // 0x00a828a0

 public:
    int mRefCount;                                                              // +0x10
    float mSimTime;                                                             // +0x14
    union {
        struct { int mEffectIDLo; int mEffectIDHi; };
        unsigned __int64 mEffectID;                                             // +0x18
    };
    union {
        int mDescID;                                                            // +0x20
        struct { char mDescIDBytes[3]; signed char mDescPage; };                // +0x23
    };
    cIVisualEffect::tTransitionType mStartTransition;                           // +0x24
    cVisualEffectDescription* mDesc;                                            // +0x28
    unsigned int mFlags;                                                        // +0x2c
    Vector3Template<float, 0> mWorldPosition;                                   // +0x30
    Vector3Template<float, 0> mWorldUp;                                         // +0x3c
    int mCurrentLOD;                                                            // +0x48
    float mCurrentLODLerp;                                                      // +0x4c
    Vector2Template<float, 0> mCurrentRange;                                    // +0x50
    float mLODDistanceScale;                                                    // +0x58
    unsigned int mNotifyMessageID;                                              // +0x5c
    unsigned int mNotifyMessageUserData;                                        // +0x60
    cTransform mRigidTransform;                                                 // +0x64
    cTransform mSourceTransform;                                                // +0x9c
    cTransform mCmptRigidTransform;                                             // +0xd4
    cTransform mCmptSourceTransform;                                            // +0x10c
    ComponentRecVectorOps mComponentRecs;                                       // +0x144
    EA::AutoRefCount<cIBone> mRigidBone;                                        // +0x158
    unsigned int mRigidBoneModCount;                                            // +0x15c
    EA::AutoRefCount<cIBone> mSourceBone;                                       // +0x160
    unsigned int mSourceBoneModCount;                                           // +0x164
    Vector2Template<float, 0> mLODSizeScale;                                    // +0x168
    float mSizeScaleLOD;                                                        // +0x170
    cIEffectsWorld* mWorld;                                                     // +0x174
    cGlobalParams* mGlobalParams;                                               // +0x178
    cEffectParams* mParams;                                                     // +0x17c
    unsigned int mSeed;                                                         // +0x180
};
#pragma pack(pop)
typedef char cRetailVisualEffect_size_check[(sizeof(cRetailVisualEffect) == 0x188) ? 1 : -1];

struct VEVec : public eastl::VectorBase<cRetailVisualEffect*, eastl::sp_vector_allocator> {
    void DoInsertValue(cRetailVisualEffect** pos, cRetailVisualEffect* const& v); // 0xa0a360
    void Dtor();                                                                // 0xae6970
    void erase(cRetailVisualEffect** first, cRetailVisualEffect** last);        // 0xe25bd0
    void clear() { erase(mpBegin, mpEnd); }
    void Add(cRetailVisualEffect* const& v)
    {
        if (mpEnd < mpCapacity) {
            cRetailVisualEffect** e = mpEnd;
            mpEnd = e + 1;
            if (e) *e = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};

struct NamePair {
    int mFirst;
    int mSecond;
};

struct EffectDescTable {
    virtual bool UseCollision(unsigned int index, eastl::string8* out);         // slot 0
    char mPad04[0x34 - 0x04];
    cVisualEffectDescription* mpRecords;                                        // +0x34
    char mPad38[0x88 - 0x38];
    NamePair* mpNamePairs;                                                      // +0x88
};

struct cEffectsManagerView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void* Resolve(int type, int name, int page);                        // +0x70
    int ResolveName(int type, int name);                                        // 0x00a6d7b0
    char mPad04[0x2c - 0x04];
    EffectDescTable** mpTables;                                                 // +0x2c
    char mPad30[0x4c - 0x30];
    int mDefaultTransition;                                                     // +0x4c
    char mPad50[0x68 - 0x50];
    int mAppFlags;                                                              // +0x68
    char mPad6c[0xd0 - 0x6c];
    cGlobalParams mGlobalParams;                                                // +0xd0
};

struct EffectTypeEntry {                                                        // array at 0x01675EB8, stride 0x20
    cIComponent* (*mpFactory)(void* resolved, int page);                        // +0x00
    char mPad04[0x20 - 0x04];
};
extern EffectTypeEntry gEffectTypes[];                                          // 0x01675EB8

struct GmeRefCount {
    virtual void AddRef();
    virtual void Release();
    int mnRefCount;
    GmeRefCount() : mnRefCount(0) {}
};

struct IWorldVtbl {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(int code);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c(void*, void*, int);
};

typedef eastl::vector<cIEffectsManager::cEffectInfo, eastl::sp_vector_allocator> EffectInfoVector;

struct cVECreateOut {
    cIComponent* mChainTarget;                                                  // +0x00
    cVisualEffect::cComponentRec mRec;                                          // +0x04
};

cVisualEffect::cComponentRec* CopyRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dest); // 0x00a70730
void __stdcall DestroyRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last); // 0x00a70980
cVisualEffect::cComponentRec* CopyTransformRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dst); // 0x00a71260
cVisualEffect::cComponentRec* CopyTransformBackward(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dstEnd); // 0x00a712e0
cVisualEffect::cComponentRec* UninitializedCopyComponentRecs(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dst); // 0x00a70d60
void CopyConstructEffectInfo(cIEffectsManager::cEffectInfo* dst);               // 0x00a69b20
void InsertEffectInfo(cIEffectsManager::cEffectInfo* pos, const cIEffectsManager::cEffectInfo* src); // 0x00a6b150
cTransform* CombineEffectTransform(cTransform* result, const cTransform* local, const cTransform* src, const cTransform* rigid); // 0x007d5590

struct cEffectsWorld : public IWorldVtbl, public GmeRefCount {
    bool mInitialized;                                                          // +0x0c
    int m10;                                                                    // +0x10
    cEffectsManagerView* mManager;                                              // +0x14
    cGlobalParams* mGlobalParams;                                               // +0x18
    GmeRefCount* mpRenderer;                                                    // +0x1c
    int mState;                                                                 // +0x20
    bool mUpdating;                                                             // +0x24
    int m28;                                                                    // +0x28
    unsigned int mFlags;                                                        // +0x2c
    VEVec mVE;                                                                  // +0x30
    IntVecOps mPending;                                                         // +0x44
    IntVecOps mActive;                                                          // +0x58
    IntVecOps mNew;                                                             // +0x6c
    int m80;                                                                    // +0x80
    int m84;                                                                    // +0x84
    float m88;                                                                  // +0x88
    int m8c;                                                                    // +0x8c
    int m90;                                                                    // +0x90
    eastl::string8 mDebugName;                                                  // +0x94

    void StopStopped();                                                         // 0x00a70330
    void ForEachActive(void (*fn)(cRetailVisualEffect*, void*), void* user, int mode); // 0x00a70370
    static void __stdcall UpdateComponentLODs(cVisualEffectDescription::cDescriptionRec* self, cVisualEffect::cComponentRec* rec, int index); // 0x00a70400
    cEffectsWorld(unsigned flags, const void* params);                          // 0x00a70780
    ~cEffectsWorld();                                                           // 0x00a70870
    bool Teardown();                                                            // 0x00a709e0
    void DeactivateUnusedVisualEffects();                                       // 0x00a70a40
    void DeactivateAll();                                                       // 0x00a70af0
    cRetailVisualEffect* NewVisualEffect();                                     // 0x00a70bb0
    void SetRenderer(GmeRefCount* renderer);                                    // 0x00a70da0
    void* CreateInternalEffect(unsigned a, unsigned b, const void* params);     // 0x00a70ec0
    void CreateComponentFromDescription(cVisualEffectDescription::cDescriptionRec* desc, cVisualEffect::cComponentRec* slot, cIComponent** out, cEffectParams* params, unsigned int name); // 0x00a70fd0
    void ActivateNewVisualEffects(int tag);                                     // 0x00a711c0
    bool CreateEffectForDescription(int type, int name, cRetailVisualEffect** out); // 0x00a71360
    cRetailVisualEffect* CreateInternalEffectByIndex(unsigned int name, int page, const cEffectParams* params); // 0x00a71410
    cIComponent* ResolveEffect(int type, int name, int page, cEffectParams* params); // 0x00a714f0
    void GetActiveEffectInfo(EffectInfoVector* out, const char* filter, int level); // 0x00a71580
    void ReleaseEffectInfo(cRetailVisualEffect* effect);                        // 0x00a71910
    void SelectEffects(int type);                                               // 0x00a719c0
    void UpdateVisualEffect(cRetailVisualEffect* effect, int lod, int flag);    // 0x00a71a00
    void ResetVisualEffectDescription(cRetailVisualEffect* effect);             // 0x00a71f90
    void ResetVisualEffectDescriptions(int type);                               // 0x00a72010
    void RecreateActiveVisualEffects(int type);                                 // 0x00a72060
    void SetState(int state);                                                   // 0x00a720b0
};

struct ParamUpdate {
    char pad[0x10];
    unsigned int mFlags;                                                        // +0x10
    const cEffectsManagerView* mpSrc;                                           // +0x14 (cGlobalParams lives at +0xd0)
    cGlobalParams* mpDst;                                                       // +0x18
    void Apply();                                                               // 0x00a6ff50
};

struct cSmoothTrail {
    char pad0[0x14];
    void* mSource;                                                              // +0x14
    char pad1[0x80 - 0x18];
    int mIndex;                                                                 // +0x80
    int mPrevIndex;                                                             // +0x84
    float mCurrent;                                                             // +0x88

    void Advance(float delta, int count);
    void Reset();
};

typedef unsigned int u32;
struct cEmitter {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50();
    virtual void ForwardStep(float a, float b, int c);                          // vtable +0x54

    char pad[0x10 - 4];
    u32 mState;                                                                 // +0x10

    void Forward(float a, float b, int c);
};

// @ 0x00a6fe20
void cSmoothTrail::Advance(float delta, int count)
{
    float v = *(float*)((char*)mSource + 0x60) + delta;
    v = SseClamp(v, 1.0f, (float)count - 1e-06f);
    if (v != mCurrent) {
        mPrevIndex = mIndex;
        mCurrent = v;
        float t = v;
        mIndex = SseFloorToInt(t);
    }
}

// @ 0x00a6fee0
void cEmitter::Forward(float a, float b, int c)
{
    u32 saved = mState;
    mState = saved | 6;
    ForwardStep(a, b, c);
    mState = saved;
}

// @ 0x00a6ff20
void cSmoothTrail::Reset()
{
    mIndex = 1;
    mPrevIndex = 1;
    mCurrent = 1.0f;
}

// @ 0x00a6ff50
void ParamUpdate::Apply()
{
    if ((mFlags & 1) == 0) {
        mpDst->mParticleDensity = mpSrc->mGlobalParams.mParticleDensity;
        mpDst->mParticleScale = mpSrc->mGlobalParams.mParticleScale;
        mpDst->mParticleMultThreshold = mpSrc->mGlobalParams.mParticleMultThreshold;
        mpDst->mMaxParticleSize = mpSrc->mGlobalParams.mMaxParticleSize;
        mpDst->mMaxParticles = mpSrc->mGlobalParams.mMaxParticles;
        mpDst->mMaxEffects = mpSrc->mGlobalParams.mMaxEffects;
        mpDst->mMaxDistributeSamples = mpSrc->mGlobalParams.mMaxDistributeSamples;
    }
    if ((mFlags & 2) == 0) {
        mpDst->mProjectionMatrix = mpSrc->mGlobalParams.mProjectionMatrix;
        mpDst->mCameraOrientation = mpSrc->mGlobalParams.mCameraOrientation;
        mpDst->mCameraTranslation = mpSrc->mGlobalParams.mCameraTranslation;
        mpDst->mLODPosition = mpSrc->mGlobalParams.mLODPosition;
    }
    if ((mFlags & 4) == 0) {
        mpDst->mCursorRayPoint = mpSrc->mGlobalParams.mCursorRayPoint;
        mpDst->mCursorRayDirection = mpSrc->mGlobalParams.mCursorRayDirection;
        mpDst->mCursorRayAvailable = mpSrc->mGlobalParams.mCursorRayAvailable;
        mpDst->mButtonFlags = mpSrc->mGlobalParams.mButtonFlags;
        mpDst->mButtonChangedFlags = mpSrc->mGlobalParams.mButtonChangedFlags;
    }
    if ((mFlags & 8) == 0) {
        mpDst->mWindDirection = mpSrc->mGlobalParams.mWindDirection;
        mpDst->mWindPointStrength = mpSrc->mGlobalParams.mWindPointStrength;
        mpDst->mWindPoint = mpSrc->mGlobalParams.mWindPoint;
        mpDst->mGravityDirection = mpSrc->mGlobalParams.mGravityDirection;
        mpDst->mGravityPointStrength = mpSrc->mGlobalParams.mGravityPointStrength;
        mpDst->mGravityPoint = mpSrc->mGlobalParams.mGravityPoint;
        mpDst->mSunDirection = mpSrc->mGlobalParams.mSunDirection;
        mpDst->mSunPointStrength = mpSrc->mGlobalParams.mSunPointStrength;
        mpDst->mSunPoint = mpSrc->mGlobalParams.mSunPoint;
    }
    if ((mFlags & 0x10) == 0) {
        mpDst->mShowBoundingBoxes = mpSrc->mGlobalParams.mShowBoundingBoxes;
        mpDst->mShowSurfaces = mpSrc->mGlobalParams.mShowSurfaces;
        mpDst->mShowEffects = mpSrc->mGlobalParams.mShowEffects;
        mpDst->mShowEffectsScale = mpSrc->mGlobalParams.mShowEffectsScale;
        mpDst->mDisableParticleAlpha = mpSrc->mGlobalParams.mDisableParticleAlpha;
        mpDst->mDrawParticles = mpSrc->mGlobalParams.mDrawParticles;
        mpDst->mDrawMeshes = mpSrc->mGlobalParams.mDrawMeshes;
        mpDst->mDrawModels = mpSrc->mGlobalParams.mDrawModels;
        mpDst->mDrawDecals = mpSrc->mGlobalParams.mDrawDecals;
    }
}

// @ 0x00a70330
void cEffectsWorld::StopStopped()
{
    mUpdating = true;
    int* it = mActive.mpBegin;
    if (it != mActive.mpEnd) {
        do {
            cRetailVisualEffect* ve = mVE.mpBegin[*it];
            if (ve->mRefCount == 1)
                ve->Stop(cIVisualEffect::kHardTransition);
            ++it;
        } while (it != mActive.mpEnd);
    }
    mUpdating = false;
}

// @ 0x00a70370
void cEffectsWorld::ForEachActive(void (*fn)(cRetailVisualEffect*, void*), void* user, int mode)
{
    int count = mActive.mpEnd - mActive.mpBegin;
    unsigned i = 0;
    if (count != 0) {
        do {
            int id = mActive.mpBegin[i];
            cRetailVisualEffect* ve = mVE.mpBegin[id];
            if (!(mode < 2 && ((ve->mFlags >> 5) & 1)) &&
                !(mode < 1 && ((ve->mFlags >> 6) & 1)) &&
                !(mode < 2 && !((ve->mFlags >> 9) & 1))) {
                if (ve->mDescID >= 0)
                    fn(ve, user);
            }
            ++i;
        } while (i < static_cast<unsigned>(count));
    }
}

// @ 0x00a70400
void __stdcall cEffectsWorld::UpdateComponentLODs(cVisualEffectDescription::cDescriptionRec* self, cVisualEffect::cComponentRec* rec, int index)
{
    cVisualEffectDescription::cLODScales* const p = self->mLODScales.mpBegin;
    if (p == self->mLODScales.mpEnd)
        return;
    _ReadWriteBarrier();
    int i0, i1;
    if (self->mLODScales.mpEnd - p == 1) {
        i1 = 0;
        i0 = 0;
    } else {
        i0 = index - self->mLODBegin;
        i1 = i0 + 1;
    }
    float pts[6];
    pts[0] = self->mLODScales.mpBegin[i0].mEmitScale;
    pts[1] = self->mLODScales.mpBegin[i0].mSizeScale;
    pts[2] = self->mLODScales.mpBegin[i0].mAlphaScale;
    pts[3] = self->mLODScales.mpBegin[i1].mEmitScale;
    pts[4] = self->mLODScales.mpBegin[i1].mSizeScale;
    pts[5] = self->mLODScales.mpBegin[i1].mAlphaScale;
    rec->mComponent->SetFloatParams(cIComponent::kParamInternalLODScale, pts, 6);
}

// @ 0x00a704b0
cGlobalParams::cGlobalParams(const cGlobalParams& src)
{
    mParticleDensity = src.mParticleDensity;
    mParticleScale = src.mParticleScale;
    mParticleMultThreshold = src.mParticleMultThreshold;
    mMaxParticleSize = src.mMaxParticleSize;
    mMaxParticles = src.mMaxParticles;
    mMaxEffects = src.mMaxEffects;
    mMaxDistributeSamples = src.mMaxDistributeSamples;
    static_cast<Matrix44Ops&>(mProjectionMatrix).Ctor(&src.mProjectionMatrix);
    static_cast<Matrix33Ops&>(mCameraOrientation).Assign(&src.mCameraOrientation);
    mCameraTranslation.x = src.mCameraTranslation.x;
    mCameraTranslation.y = src.mCameraTranslation.y;
    mCameraTranslation.z = src.mCameraTranslation.z;
    mLODPosition.x = src.mLODPosition.x;
    mLODPosition.y = src.mLODPosition.y;
    mLODPosition.z = src.mLODPosition.z;
    mCursorRayPoint.x = src.mCursorRayPoint.x;
    mCursorRayPoint.y = src.mCursorRayPoint.y;
    mCursorRayPoint.z = src.mCursorRayPoint.z;
    mCursorRayDirection.x = src.mCursorRayDirection.x;
    mCursorRayDirection.y = src.mCursorRayDirection.y;
    mCursorRayDirection.z = src.mCursorRayDirection.z;
    mCursorRayAvailable = src.mCursorRayAvailable;
    mButtonFlags = src.mButtonFlags;
    mButtonChangedFlags = src.mButtonChangedFlags;
    mWindDirection.x = src.mWindDirection.x;
    mWindDirection.y = src.mWindDirection.y;
    mWindDirection.z = src.mWindDirection.z;
    mWindPointStrength = src.mWindPointStrength;
    mWindPoint.x = src.mWindPoint.x;
    mWindPoint.y = src.mWindPoint.y;
    mWindPoint.z = src.mWindPoint.z;
    mGravityDirection.x = src.mGravityDirection.x;
    mGravityDirection.y = src.mGravityDirection.y;
    mGravityDirection.z = src.mGravityDirection.z;
    mGravityPointStrength = src.mGravityPointStrength;
    mGravityPoint.x = src.mGravityPoint.x;
    mGravityPoint.y = src.mGravityPoint.y;
    mGravityPoint.z = src.mGravityPoint.z;
    mSunDirection.x = src.mSunDirection.x;
    mSunDirection.y = src.mSunDirection.y;
    mSunDirection.z = src.mSunDirection.z;
    mSunPointStrength = src.mSunPointStrength;
    mSunPoint.x = src.mSunPoint.x;
    mSunPoint.y = src.mSunPoint.y;
    mSunPoint.z = src.mSunPoint.z;
    mShowBoundingBoxes = src.mShowBoundingBoxes;
    mShowSurfaces = src.mShowSurfaces;
    mShowEffects = src.mShowEffects;
    mShowEffectsScale = src.mShowEffectsScale;
    mDisableParticleAlpha = src.mDisableParticleAlpha;
    mDrawParticles = src.mDrawParticles;
    mDrawMeshes = src.mDrawMeshes;
    mDrawModels = src.mDrawModels;
    mDrawDecals = src.mDrawDecals;
}

// @ 0x00a70730
cVisualEffect::cComponentRec* CopyRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dest)
{
    if (first != last) {
        do {
            unsigned int* buf = first->mStateDescIndices.mpBegin;
            if (buf != 0 && *(buf - 1) != 0)
                operator_delete__(buf);
            cIComponent* r = first->mComponent;
            if (r != 0)
                r->Release();
            ++first;
            ++dest;
        } while (first != last);
    }
    return dest;
}

// @ 0x00a70780
cEffectsWorld::cEffectsWorld(unsigned flags, const void* params)
{
    float one = 1.0f;
    mInitialized = false;
    m10 = 0;
    mManager = reinterpret_cast<cEffectsManagerView*>(flags);
    void* mem = EAAllocate(sizeof(cGlobalParams), "Swarm", 0, 0, 0, 0);
    cGlobalParams* gp;
    if (mem != 0)
        gp = static_cast<cGlobalParamsOps*>(mem)->CopyFrom(static_cast<const cGlobalParams*>(params));
    else
        gp = 0;
    _ReadWriteBarrier();
    mGlobalParams = gp;
    mpRenderer = 0;
    mState = 0;
    mUpdating = false;
    mFlags = 0;
    m28 = 1;
    mVE.mpBegin = 0;
    mVE.mpEnd = 0;
    mVE.mpCapacity = 0;
    mPending.mpBegin = 0;
    mPending.mpEnd = 0;
    mPending.mpCapacity = 0;
    mActive.mpBegin = 0;
    mActive.mpEnd = 0;
    mActive.mpCapacity = 0;
    mNew.mpBegin = 0;
    mNew.mpEnd = 0;
    mNew.mpCapacity = 0;
    m80 = 1;
    m84 = 1;
    m90 = 0;
    m88 = one;
    _ReadWriteBarrier();
    mDebugName.mpBegin = &gEmptyString;
    mDebugName.mpEnd = &gEmptyString;
    mDebugName.mpCapacity = &gEmptyStringCap;
}

// @ 0x00a70870
cEffectsWorld::~cEffectsWorld()
{
    *(int*)((char*)this + 0) = (int)&gWorldVtblA;
    *(int*)((char*)this + 4) = (int)&gWorldVtblB;
    operator_delete__(mGlobalParams);
    if ((mDebugName.mpCapacity - mDebugName.mpBegin) > 1 && mDebugName.mpBegin)
        operator_delete__(mDebugName.mpBegin);
    {
        int* p = mNew.mpBegin;
        if (p != 0 && *(p - 1) != 0)
            operator_delete__(p);
    }
    {
        int* p = mActive.mpBegin;
        if (p != 0 && *(p - 1) != 0)
            operator_delete__(p);
    }
    {
        int* p = mPending.mpBegin;
        if (p != 0 && *(p - 1) != 0)
            operator_delete__(p);
    }
    mVE.Dtor();
    if (mpRenderer != 0)
        mpRenderer->Release();
    *(int*)((char*)this + 4) = (int)&gGmeRefCountVtbl;
}

// @ 0x00a70910
cComponentRecOps* cComponentRecOps::Init()
{
    mLocalXform.mFlags = 0;
    mLocalXform.mModificationCount = 0;
    mLocalXform.mTranslation.x = gDescF4;
    mLocalXform.mTranslation.y = gDescF8;
    mLocalXform.mTranslation.z = gDescFC;
    mLocalXform.mScale = 1.0f;
    static_cast<Matrix33Ops&>(mLocalXform.mRotation).Assign(&gDescM33);
    mComponent.mpObject = 0;
    memset(mFlags, 0, sizeof(mFlags));
    mStateDescIndices.mpBegin = 0;
    mStateDescIndices.mpEnd = 0;
    mStateDescIndices.mpCapacity = 0;
    return this;
}

// @ 0x00a70980
void __stdcall DestroyRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last)
{
    for (; first < last; first += 1) {
        unsigned int* buf = first->mStateDescIndices.mpBegin;
        if (buf != 0 && *(buf - 1) != 0)
            operator_delete__(buf);
        cIComponent* r = first->mComponent;
        if (r != 0)
            r->Release();
    }
}

// @ 0x00a709e0
bool cEffectsWorld::Teardown()
{
    if (!mInitialized)
        return true;
    v0c(5);
    mInitialized = false;
    cRetailVisualEffect** it = mVE.mpBegin;
    if (it != mVE.mpEnd) {
        do {
            (*it)->Shutdown();
            if (cRetailVisualEffect* ve = *it) {
                *it = 0;
                ve->Release();
            }
            ++it;
        } while (it != mVE.mpEnd);
    }
    mVE.clear();
    return true;
}

// @ 0x00a70a40
void cEffectsWorld::DeactivateUnusedVisualEffects()
{
    int* src = mActive.mpBegin;
    int* dst = src;
    m90 = 0;
    mUpdating = true;
    if (src != mActive.mpEnd) {
        do {
            int id = *src;
            if (mVE.mpBegin[id]->CheckIfStopped() && mVE.mpBegin[id]->mRefCount == 1) {
                mVE.mpBegin[id]->Shutdown();
                mNew.Add(*src);
            } else {
                m90 = m90 + 1;
                *dst = *src;
                ++dst;
            }
            ++src;
        } while (src != mActive.mpEnd);
    }
    mActive.EraseAdd(dst, mActive.mpEnd);
    mUpdating = false;
}

// @ 0x00a70af0
void cEffectsWorld::DeactivateAll()
{
    for (cRetailVisualEffect** it = mVE.mpBegin; it != mVE.mpEnd; ++it) {
        (*it)->Stop(cIVisualEffect::kHardTransition);
        (*it)->Shutdown();
        cRetailVisualEffect* ve = *it;
        if (ve != 0) {
            *it = 0;
            ve->Release();
        }
    }
    mActive.EraseAdd(mActive.mpBegin, mActive.mpEnd);
    mNew.EraseAdd(mNew.mpBegin, mNew.mpEnd);
    VEVec& ve = mVE;
    ve.erase(ve.mpBegin, ve.mpEnd);
    mPending.EraseAdd(mPending.mpBegin, mPending.mpEnd);
}

// @ 0x00a70bb0
cRetailVisualEffect* cEffectsWorld::NewVisualEffect()
{
    if (mNew.mpBegin != mNew.mpEnd) {
        mPending.Add(*(mNew.mpEnd - 1));
        --mNew.mpEnd;
        return mVE.mpBegin[*(mPending.mpEnd - 1)];
    }
    cRetailVisualEffect* ve = 0;
    void* mem = EAAllocate(sizeof(cRetailVisualEffect), "Swarm/VisualEffect", 0, 0, 0, 0);
    if (mem != 0)
        ve = static_cast<cRetailVisualEffect*>(mem)->Ctor();
    mPending.Add(mVE.mpEnd - mVE.mpBegin);
    if (ve)
        ve->AddRef();
    mVE.Add(ve);
    if (ve)
        ve->Release();
    return ve;
}

// @ 0x00a70cc0
cVisualEffect::cComponentRec::cComponentRec(const cVisualEffect::cComponentRec& src)
{
    mLocalXform.mFlags = src.mLocalXform.mFlags;
    mLocalXform.mModificationCount = src.mLocalXform.mModificationCount;
    mLocalXform.mTranslation.x = src.mLocalXform.mTranslation.x;
    mLocalXform.mTranslation.y = src.mLocalXform.mTranslation.y;
    mLocalXform.mTranslation.z = src.mLocalXform.mTranslation.z;
    mLocalXform.mScale = src.mLocalXform.mScale;
    static_cast<Matrix33Ops&>(mLocalXform.mRotation).Assign(&src.mLocalXform.mRotation);
    mComponent.mpObject = src.mComponent.mpObject;
    if (mComponent.mpObject != 0)
        mComponent->AddRef();
    mDescRecIndex = src.mDescRecIndex;
    mTimeScale = src.mTimeScale;
    memcpy(mFlags, src.mFlags, sizeof(mFlags));
    {
        int count = src.mStateDescIndices.mpEnd - src.mStateDescIndices.mpBegin;
        static_cast<UIntVecOps&>(mStateDescIndices).CtorGrow(count, &src.mStateDescIndices.mAllocatorSlot);
        memmove_nd(mStateDescIndices.mpBegin, src.mStateDescIndices.mpBegin,
                   (src.mStateDescIndices.mpEnd - src.mStateDescIndices.mpBegin) * sizeof(unsigned int));
        mStateDescIndices.mpEnd = mStateDescIndices.mpBegin + count;
    }
}

// @ 0x00a70da0
void cEffectsWorld::SetRenderer(GmeRefCount* renderer)
{
    if (mpRenderer != 0)
        DeactivateAll();
    GmeRefCount* old = mpRenderer;
    if (renderer != old) {
        if (renderer != 0)
            renderer->AddRef();
        mpRenderer = renderer;
        if (old != 0)
            old->Release();
    }
}

// @ 0x00a70df0
cEffectParams::cEffectParams(const cEffectParams& src)
{
    memcpy(mFloatParams, src.mFloatParams, sizeof(mFloatParams));
    {
        int count = src.mFloatParamStorage.mpEnd - src.mFloatParamStorage.mpBegin;
        static_cast<FloatVecOps&>(mFloatParamStorage).CtorGrow(count, &src.mFloatParamStorage.mAllocatorSlot);
        memmove_nd(mFloatParamStorage.mpBegin, src.mFloatParamStorage.mpBegin,
                   (src.mFloatParamStorage.mpEnd - src.mFloatParamStorage.mpBegin) * sizeof(float));
        mFloatParamStorage.mpEnd = mFloatParamStorage.mpBegin + count;
    }
    memcpy(mIntParams, src.mIntParams, sizeof(mIntParams));
    {
        int count = src.mIntParamStorage.mpEnd - src.mIntParamStorage.mpBegin;
        static_cast<IntVecView&>(mIntParamStorage).CtorGrow(count, &src.mIntParamStorage.mAllocatorSlot);
        memmove_nd(mIntParamStorage.mpBegin, src.mIntParamStorage.mpBegin,
                   (src.mIntParamStorage.mpEnd - src.mIntParamStorage.mpBegin) * sizeof(int));
        mIntParamStorage.mpEnd = mIntParamStorage.mpBegin + count;
    }
    ehvec_ctor(mUnknownParams, src.mUnknownParams, sizeof(mUnknownParams[0]), 9, &arrElemCopy);
}

// @ 0x00a70ec0
void* cEffectsWorld::CreateInternalEffect(unsigned a, unsigned b, const void* params)
{
    int index = mManager->ResolveName(a, b);
    if (index < 0)
        return 0;
    cRetailVisualEffect* ve = NewVisualEffect();
    ve->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), 0);
    ve->mFlags |= 0x40;
    if (params != 0) {
        cEffectParamsOps* mem = static_cast<cEffectParamsOps*>(EAAllocate(sizeof(cEffectParams), "Swarm/EffectParams", 0, 0, 0, 0));
        cEffectParams* copy = 0;
        if (mem != 0)
            copy = mem->Clone(static_cast<const cEffectParams*>(params));
        ve->mParams = copy;
    }
    ve->mDescID = index;
    {
        int idx = index;
        EffectDescTable* desc = mManager->mpTables[idx >> 24];
        ve->SetDescription(&desc->mpRecords[idx & 0xffffff]);
    }
    return ve;
}

// @ 0x00a70f70
cVisualEffect::cComponentRec& cVisualEffect::cComponentRec::operator=(const cVisualEffect::cComponentRec& src)
{
    mLocalXform = src.mLocalXform;
    cIComponent* const p = src.mComponent;
    cIComponent* const old = mComponent;
    if (p != old) {
        if (p) p->AddRef();
        mComponent.mpObject = p;
        if (old) old->Release();
    }
    mDescRecIndex = src.mDescRecIndex;
    mTimeScale = src.mTimeScale;
    memcpy(mFlags, src.mFlags, sizeof(mFlags));
    static_cast<UIntVecOps&>(mStateDescIndices) = src.mStateDescIndices;
    return *this;
}

// @ 0x00a70fd0
void cEffectsWorld::CreateComponentFromDescription(cVisualEffectDescription::cDescriptionRec* desc, cVisualEffect::cComponentRec* slot, cIComponent** out, cEffectParams* params, unsigned int name)
{
    const int type = desc->mCmptType;
    const int page = static_cast<int>(name) >> 24;
    if (type == 0) {
        cRetailVisualEffect* const effect = NewVisualEffect();
        cIComponent* const comp = static_cast<cIComponent*>(effect);
        comp->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), params);
        const unsigned int id = static_cast<unsigned int>(desc->mDescIndex);
        if (static_cast<int>(id) >= 0) {
            if ((id & 0xff000000) == 0x7f000000) {
                NamePair* const pairs = mManager->mpTables[page]->mpNamePairs;
                effect->mDescID = mManager->ResolveName(pairs[id & 0xffffff].mFirst,
                                                        pairs[id & 0xffffff].mSecond);
            } else {
                effect->mDescID = static_cast<int>((name & 0xff000000) | id);
            }
            const int resolved = effect->mDescID;
            effect->SetDescription(&mManager->mpTables[resolved >> 24]->mpRecords[resolved & 0xffffff]);
        }
        effect->mFlags |= 0x20;

        cIComponent* const old = slot->mComponent;
        if (comp != old) {
            if (comp) comp->AddRef();
            slot->mComponent.mpObject = comp;
            if (old) old->Release();
        }
    } else {
        if (gEffectTypes[type].mpFactory != 0) {
            void* const resolved = mManager->Resolve(type, desc->mDescIndex, page);
            cIComponent* const created = gEffectTypes[type].mpFactory(resolved, page);
            cIComponent* const old = slot->mComponent;
            if (created != old) {
                if (created) created->AddRef();
                slot->mComponent.mpObject = created;
                if (old) old->Release();
            }
        }
        if (slot->mComponent != 0) {
            slot->mComponent->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), params);
            if ((desc->mFlags[0] & (1 << cVisualEffectDescription::kDRChainComponent)) != 0) {
                if (*out != 0)
                    (*out)->SetChainEffect(slot->mComponent);
                if ((desc->mFlags[0] & (1 << cVisualEffectDescription::kDREndChainComponent)) != 0) {
                    *out = 0;
                    memcpy(slot->mFlags, desc->mFlags, sizeof(slot->mFlags));
                    return;
                }
                *out = slot->mComponent;
                memcpy(slot->mFlags, desc->mFlags, sizeof(slot->mFlags));
                return;
            }
            *out = 0;
        }
    }
    memcpy(slot->mFlags, desc->mFlags, sizeof(slot->mFlags));
}

// @ 0x00a711c0
void cEffectsWorld::ActivateNewVisualEffects(int tag)
{
    (void)tag;
    if (mUpdating)
        return;
    int iteratorTag;            // unobservable: the callee's tag parameter is empty
    int n = 10;
    if (mPending.mpBegin != mPending.mpEnd) {
        do {
            _ReadWriteBarrier();
            if (n-- <= 0)
                break;
            mActive.DoInsertFromIterator(mActive.mpEnd, mPending.mpBegin, mPending.mpEnd, iteratorTag);
            mPending.Clear();
        } while (mPending.mpBegin != mPending.mpEnd);
    }
    mPending.Clear();
}

// @ 0x00a71260
cVisualEffect::cComponentRec* CopyTransformRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dst)
{
    if (first != last) {
        do {
            dst->mLocalXform = first->mLocalXform;
            cIComponent* const p = first->mComponent;
            cIComponent* const old = dst->mComponent;
            if (p != old) {
                if (p) p->AddRef();
                dst->mComponent.mpObject = p;
                if (old) old->Release();
            }
            dst->mDescRecIndex = first->mDescRecIndex;
            dst->mTimeScale = first->mTimeScale;
            memcpy(dst->mFlags, first->mFlags, sizeof(dst->mFlags));
            static_cast<UIntVecOps&>(dst->mStateDescIndices) = first->mStateDescIndices;
            ++first;
            ++dst;
        } while (first != last);
        return dst;
    }
    return dst;
}

// @ 0x00a712e0
cVisualEffect::cComponentRec* CopyTransformBackward(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dstEnd)
{
    if (last != first) {
        do {
            --last;
            --dstEnd;
            dstEnd->mLocalXform = last->mLocalXform;
            cIComponent* const p = last->mComponent;
            cIComponent* const old = dstEnd->mComponent;
            if (p != old) {
                if (p) p->AddRef();
                dstEnd->mComponent.mpObject = p;
                if (old) old->Release();
            }
            dstEnd->mDescRecIndex = last->mDescRecIndex;
            dstEnd->mTimeScale = last->mTimeScale;
            memcpy(dstEnd->mFlags, last->mFlags, sizeof(dstEnd->mFlags));
            static_cast<UIntVecOps&>(dstEnd->mStateDescIndices) = last->mStateDescIndices;
        } while (last != first);
        return dstEnd;
    }
    return dstEnd;
}

// @ 0x00a71360
bool cEffectsWorld::CreateEffectForDescription(int type, int name, cRetailVisualEffect** out)
{
    if (out == 0 || mState == 5)
        return false;
    const int resolved = mManager->ResolveName(type, name);
    if (resolved < 0)
        return false;
    cRetailVisualEffect* const effect = NewVisualEffect();
    effect->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), 0);
    effect->mEffectIDLo = type;
    effect->mEffectIDHi = name;
    effect->mDescID = resolved;
    effect->SetDescription(&mManager->mpTables[resolved >> 24]->mpRecords[resolved & 0xffffff]);
    ActivateNewVisualEffects(0);
    *out = effect;
    effect->AddRef();
    return true;
}

// @ 0x00a71410
cRetailVisualEffect* cEffectsWorld::CreateInternalEffectByIndex(unsigned int name, int page, const cEffectParams* params)
{
    int resolved;
    if ((name & 0xff000000) == 0x7f000000) {
        NamePair* const pairs = mManager->mpTables[page]->mpNamePairs;
        resolved = mManager->ResolveName(pairs[name & 0xffffff].mFirst,
                                         pairs[name & 0xffffff].mSecond);
        if (resolved < 0)
            return 0;
    } else {
        resolved = static_cast<int>(name | (static_cast<unsigned int>(page) << 24));
    }

    cRetailVisualEffect* const effect = NewVisualEffect();
    static_cast<cIComponent*>(effect)->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), 0);
    effect->mFlags |= 0x40;
    if (params != 0) {
        void* const mem = ::operator new(sizeof(cEffectParams), "Swarm/EffectParams", 0, 0, 0, 0);
        effect->mParams = mem ? ::new(mem) cEffectParams(*params) : 0;
    }
    effect->mDescID = resolved;
    if (resolved >= 0) {
        effect->SetDescription(&mManager->mpTables[resolved >> 24]->mpRecords[resolved & 0xffffff]);
    }
    return effect;
}

// @ 0x00a714f0
cIComponent* cEffectsWorld::ResolveEffect(int type, int name, int page, cEffectParams* params)
{
    if (type == 0) {
        cRetailVisualEffect* const effect = CreateInternalEffectByIndex(static_cast<unsigned int>(name), page, params);
        return effect ? static_cast<cIComponent*>(effect) : 0;
    }
    cIComponent* found = 0;
    if (gEffectTypes[type].mpFactory != 0) {
        void* const resolved = mManager->Resolve(type, name, page);
        found = gEffectTypes[type].mpFactory(resolved, page);
        if (found)
            found->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), params);
    }
    return found;
}

// @ 0x00a71580
void cEffectsWorld::GetActiveEffectInfo(EffectInfoVector* out, const char* filter, int level)
{
    StringOps name;
    name.Init();

    const unsigned int count = static_cast<unsigned int>(mActive.mpEnd - mActive.mpBegin);
    for (unsigned int i = 0; i < count; ++i) {
        cRetailVisualEffect* const effect = mVE.mpBegin[mActive.mpBegin[i]];
        if (level < 2 && ((effect->mFlags >> 5) & 1) != 0)
            continue;
        if (level < 1 && ((effect->mFlags >> 6) & 1) != 0)
            continue;
        if (level < 2 && ((effect->mFlags >> 9) & 1) == 0)
            continue;
        if (effect->mDescID < 0)
            continue;

        name.Reset();
        if (!mManager->mpTables[effect->mDescID >> 24]->UseCollision(
                static_cast<unsigned int>(effect->mDescID) & 0xffffff, &name)) {
            name.sprintf("0x%08x", effect->mEffectIDLo, effect->mEffectIDHi);
        }
        if (filter != 0 && !WildcardMatch(name.mpBegin, filter, false))
            continue;

        cIEffectsManager::cEffectInfo info;
        static_cast<StringOps&>(info.mName).Init();
        static_cast<StringOps&>(info.mLocation).Init();
        info.mEffect.mpObject = 0;
        info.mName.assign(name.mpBegin, name.mpEnd);

        cIVisualEffect* const old = info.mEffect;
        if (effect != old) {
            if (effect) effect->AddRef();
            info.mEffect.mpObject = effect;
            if (old) old->Release();
        }

        if (out->mpEnd < out->mpCapacity) {
            cIEffectsManager::cEffectInfo* const slot = out->mpEnd;
            out->mpEnd = slot + 1;
            if (slot) CopyConstructEffectInfo(slot);
        } else {
            InsertEffectInfo(out->mpEnd, &info);
        }
        if (info.mEffect) info.mEffect->Release();
        static_cast<StringOps&>(info.mLocation).Destroy();
        static_cast<StringOps&>(info.mName).Destroy();
    }
    name.Destroy();
}

// @ 0x00a717d0
void ComponentRecVectorOps::Insert(cVisualEffect::cComponentRec* pos, const cVisualEffect::cComponentRec* value)
{
    if (mpEnd != mpCapacity) {
        if (pos <= value && value < mpEnd)
            ++value;
        if (mpEnd)
            ::new(mpEnd) cVisualEffect::cComponentRec(*(mpEnd - 1));
        CopyTransformBackward(pos, mpEnd - 1, mpEnd);
        *pos = *value;
        ++mpEnd;
        return;
    }

    int n = mpEnd - mpBegin;
    cVisualEffect::cComponentRec* mem = 0;
    if (n == 0) {
        n = 1;
    } else {
        n *= 2;
    }
    if (n != 0) {
        mem = static_cast<cVisualEffect::cComponentRec*>(
            ::operator new(n * sizeof(cVisualEffect::cComponentRec), "EASTL", 0, 0,
                           "EASTL/allocator.h", 0xd1));
    }
    cVisualEffect::cComponentRec* const oldBegin = mpBegin;
    cVisualEffect::cComponentRec* const first = UninitializedCopyComponentRecs(oldBegin, pos, mem);
    CopyRange(oldBegin, pos, mem);
    if (first)
        ::new(first) cVisualEffect::cComponentRec(*value);
    cVisualEffect::cComponentRec* const oldEnd = mpEnd;
    cVisualEffect::cComponentRec* const newEnd = UninitializedCopyComponentRecs(pos, oldEnd, first + 1);
    CopyRange(pos, oldEnd, first + 1);
    if (oldBegin && *(reinterpret_cast<int*>(oldBegin) - 1) != 0)
        ::operator delete(oldBegin);
    mpBegin = mem;
    mpEnd = newEnd;
    mpCapacity = mem + n;
}

// @ 0x00a71910
void cEffectsWorld::ReleaseEffectInfo(cRetailVisualEffect* effect)
{
    ComponentRecVectorOps* const vec = &effect->mComponentRecs;
    int count = vec->mpEnd - vec->mpBegin;
    if (count != 0) {
        cVisualEffect::cComponentRec* t = vec->mpBegin;
        do {
            t->mComponent->Stop(cIVisualEffect::kHardTransition);
            t->mComponent->Shutdown();
            if (t->mComponent) {
                cIComponent* const old = t->mComponent;
                t->mComponent.mpObject = 0;
                old->Release();
            }
            ++t;
        } while (--count != 0);
    }
    cVisualEffect::cComponentRec* const begin = vec->mpBegin;
    cVisualEffect::cComponentRec* const end = vec->mpEnd;
    cVisualEffect::cComponentRec* const dst = CopyTransformRange(end, end, begin);
    vec->DestroyRange(dst, end);
    vec->mpEnd -= (end - begin);
}

// @ 0x00a719c0
void cEffectsWorld::SelectEffects(int type)
{
    int* it = mActive.mpBegin;
    if (it == mActive.mpEnd)
        return;
    do {
        cRetailVisualEffect* const effect = mVE.mpBegin[*it];
        if (type < 0 || type == effect->mDescPage)
            ReleaseEffectInfo(effect);
        ++it;
    } while (it != mActive.mpEnd);
}

// @ 0x00a71a00
void cEffectsWorld::UpdateVisualEffect(cRetailVisualEffect* effect, int lod, int flag)
{
    unsigned int handle = static_cast<unsigned int>(effect->mDescID);
    if (static_cast<int>(handle) >= 0) {
        // ---- pass 1: prune the live-component vector ----
        if (effect->mComponentRecs.mpBegin != effect->mComponentRecs.mpEnd) {
            cVisualEffectDescription* desc =
                &mManager->mpTables[static_cast<int>(handle) >> 24]->mpRecords[handle & 0xffffff];
            unsigned int count = effect->mComponentRecs.mpEnd - effect->mComponentRecs.mpBegin;
            unsigned int kept = 0;
            for (unsigned int i = 0; i < count; ++i) {
                cVisualEffect::cComponentRec* rec = &effect->mComponentRecs.mpBegin[i];
                cVisualEffectDescription::cDescriptionRec* def =
                    &desc->mDescriptionRecs.mpBegin[rec->mDescRecIndex];
                bool keep = true;
                if (lod < static_cast<int>(def->mLODBegin) || static_cast<int>(def->mLODEnd) <= lod ||
                    (mManager->mAppFlags & static_cast<int>(def->mAppFlagsMask)) != static_cast<int>(def->mAppFlags) ||
                    (rec->mFlags[0] & (1 << 7)) != 0) {
                    int v = mManager->mDefaultTransition;
                    if ((desc->mFlags[0] & (1 << 5)) || (desc->mFlags[2] & (1 << 4)))
                        v = 1;
                    else if (desc->mFlags[2] & (1 << 5))
                        v = 0;
                    rec->mComponent->Stop(v);
                    if (v == 0 && rec->mComponent->IsRunning()) {
                        if ((rec->mFlags[0] & (1 << 7)) == 0) {
                            rec->mFlags[0] |= (1 << 7);
                            if (0.5f <= effect->mCurrentLODLerp)
                                rec->mFlags[1] |= 1;
                            else
                                rec->mFlags[1] &= ~1u;
                        }
                    } else {
                        rec->mComponent->Shutdown();
                        if (rec->mComponent != 0) {
                            cIComponent* comp = rec->mComponent;
                            rec->mComponent.mpObject = 0;
                            comp->Release();
                        }
                        keep = false;
                    }
                } else if (lod != effect->mCurrentLOD) {
                    UpdateComponentLODs(def, rec, lod);
                }

                if (keep) {
                    if (i != kept)
                        effect->mComponentRecs.mpBegin[kept] = *rec;
                    ++kept;
                }
            }
            // erase the dropped tail of the vector
            {
                cVisualEffect::cComponentRec* end = effect->mComponentRecs.mpEnd;
                cVisualEffect::cComponentRec* newEnd = effect->mComponentRecs.mpBegin + kept;
                cVisualEffect::cComponentRec* res = CopyTransformRange(end, end, newEnd);
                DestroyRange(res, end);
                effect->mComponentRecs.mpEnd = newEnd;
            }
        }

        // ---- pass 2: instantiate the components the new LOD needs ----
        {
            unsigned int h2 = static_cast<unsigned int>(effect->mDescID);
            cVisualEffectDescription* desc2 =
                &mManager->mpTables[static_cast<int>(h2) >> 24]->mpRecords[h2 & 0xffffff];
            unsigned int defCount = desc2->mDescriptionRecs.mpEnd - desc2->mDescriptionRecs.mpBegin;
            unsigned int prevThresh = 0;
            unsigned int probAcc = 0;
            unsigned int randThresh = 0;
            unsigned char alreadyCreated = 0;
            unsigned char anyCreated = 0;
            for (unsigned int idx = 0; idx < defCount; ++idx) {
                cVisualEffectDescription::cDescriptionRec* def = &desc2->mDescriptionRecs.mpBegin[idx];
                bool lodOk = !(lod < static_cast<int>(def->mLODBegin) || static_cast<int>(def->mLODEnd) <= lod ||
                               (mManager->mAppFlags & static_cast<int>(def->mAppFlagsMask)) != static_cast<int>(def->mAppFlags));
                bool curOk = !(effect->mCurrentLOD < static_cast<int>(def->mLODBegin) ||
                               static_cast<int>(def->mLODEnd) <= effect->mCurrentLOD ||
                               (mFlags & def->mAppFlagsMask) != def->mAppFlags);
                if (def->mDescIndex >= 0 && !curOk && lodOk) {
                    if (def->mSelectionGroup != 0) {
                        if (def->mSelectionGroup != prevThresh) {
                            randThresh = g_sRandom.RandomUint32Uniform(0x10000);
                            probAcc = 0;
                        }
                        probAcc += def->mSelectionChance;
                        prevThresh = def->mSelectionGroup;
                        if (probAcc < randThresh)
                            continue;
                        randThresh = 0x10000;
                    } else {
                        prevThresh = def->mSelectionGroup;
                    }
                    bool bit3 = (def->mFlags[0] & (1 << cVisualEffectDescription::kDRStateComponent)) != 0;
                    anyCreated = 1;
                    if (alreadyCreated == 0) {
                        cVECreateOut out;
                        CreateComponentFromDescription(def, &out.mRec, &out.mChainTarget, effect->mParams, h2);
                        cIComponent* component = out.mRec.mComponent;
                        if (component != 0) {
                            UpdateComponentLODs(def, &out.mRec, lod);
                            out.mRec.mLocalXform = def->mLocalXform;
                            float blend = def->mTimeScale;
                            (void)blend;
                            cTransform tr;
                            cTransform* p = CombineEffectTransform(&tr, &def->mLocalXform, &effect->mCmptSourceTransform, &effect->mCmptRigidTransform);
                            component->SetTransforms(*p, effect->mCmptRigidTransform);
                            if ((mFlags >> 1) & 1)
                                component->SetIsVisible(false);
                            if (((mFlags >> 9) & 1) && !((mFlags >> 0xa) & 1)) {
                                component->Start(flag);
                                if (flag == 1)
                                    mFlags |= 0x100;
                            }
                            if (effect->mComponentRecs.mpEnd < effect->mComponentRecs.mpCapacity) {
                                cVisualEffect::cComponentRec* slot = effect->mComponentRecs.mpEnd;
                                effect->mComponentRecs.mpEnd = slot + 1;
                                if (slot != 0)
                                    ::new(slot) cVisualEffect::cComponentRec(out.mRec);
                            } else {
                                effect->mComponentRecs.Insert(effect->mComponentRecs.mpEnd, &out.mRec);
                            }
                        }
                        if (out.mRec.mStateDescIndices.mpBegin != 0 && *(out.mRec.mStateDescIndices.mpBegin - 1) != 0)
                            operator_delete__(out.mRec.mStateDescIndices.mpBegin);
                        if (out.mRec.mComponent != 0)
                            out.mRec.mComponent->Release();
                    }
                    if (bit3) {
                        UIntVecOps& v = static_cast<UIntVecOps&>((effect->mComponentRecs.mpEnd - 1)->mStateDescIndices);
                        unsigned int* e = v.mpEnd;
                        if (e < v.mpCapacity) {
                            v.mpEnd = e + 1;
                            if (e != 0)
                                *e = idx;
                        } else {
                            v.DoInsertValue(e, idx);
                        }
                        alreadyCreated = (def->mFlags[0] & (1 << cVisualEffectDescription::kDREndStateComponent)) == 0;
                    }
                }
            }
            if (anyCreated)
                effect->ApplyParams();
        }
    }
    effect->mCurrentLOD = lod;
}

// @ 0x00a71f90
void cEffectsWorld::ResetVisualEffectDescription(cRetailVisualEffect* effect)
{
    unsigned __int64 id = effect->mEffectID;
    int a = static_cast<int>(id);
    int b = static_cast<int>(id >> 32);
    effect->mDescID = -1;
    if (id != static_cast<unsigned __int64>(-1))
        effect->mDescID = mManager->ResolveName(a, b);

    if (effect->mDescID >= 0) {
        int handle = effect->mDescID;
        EffectDescTable** tables = mManager->mpTables;
        effect->UpdateDescription(&tables[handle >> 24]->mpRecords[handle & 0xffffff]);
    } else {
        effect->mDesc = 0;
    }

    int old = effect->mCurrentLOD;
    effect->mCurrentLOD = 0;
    UpdateVisualEffect(effect, old, 1);
}

// @ 0x00a72010
void cEffectsWorld::ResetVisualEffectDescriptions(int type)
{
    int* p = mActive.mpBegin;
    if (p != mActive.mpEnd) {
        do {
            cRetailVisualEffect* effect = mVE.mpBegin[*p];
            if (type < 0 || type == effect->mDescPage)
                ResetVisualEffectDescription(effect);
            ++p;
        } while (p != mActive.mpEnd);
    }
    ActivateNewVisualEffects(1);
}

// @ 0x00a72060
void cEffectsWorld::RecreateActiveVisualEffects(int type)
{
    int* p = mActive.mpBegin;
    if (p != mActive.mpEnd) {
        do {
            cRetailVisualEffect* effect = mVE.mpBegin[*p];
            if (type < 0 || type == effect->mDescPage) {
                ReleaseEffectInfo(effect);
                ResetVisualEffectDescription(effect);
            }
            ++p;
        } while (p != mActive.mpEnd);
    }
    ActivateNewVisualEffects(1);
}

// @ 0x00a720b0
void cEffectsWorld::SetState(int state)
{
    if (state == mState)
        return;
    if (state == 5) {
        DeactivateAll();
        mState = 5;
        return;
    }

    if (state == 2) {
        for (int* p = mActive.mpBegin; p != mActive.mpEnd; ++p)
            ReleaseEffectInfo(mVE.mpBegin[*p]);
    } else {
        if (mState == 2)
            ResetVisualEffectDescriptions(-1);
    }
    if (state == 3 || mState == 3) {
        bool isPaused = (state == 3);
        if (isPaused)
            DeactivateUnusedVisualEffects();
        for (cRetailVisualEffect** v = mVE.mpBegin; v != mVE.mpEnd; ++v) {
            (*v)->SetIsHidden(isPaused);
            (*v)->SetIsPaused(isPaused);
        }
    }
    if (state == 1 || mState == 1) {
        bool isActive = (state == 1);
        for (cRetailVisualEffect** v = mVE.mpBegin; v != mVE.mpEnd; ++v)
            (*v)->SetIsPaused(isActive);
    }
    mState = state;
}

// @ 0x01308d20
void init_1676bfc()
{
    *(int*)0x1676bfc = (int)0xffffff00;
    *(int*)0x1676c00 = (int)0xffff00ff;
    *(int*)0x1676c04 = (int)0xff0000ff;
    *(int*)0x1676c08 = (int)0xff000000;
}
