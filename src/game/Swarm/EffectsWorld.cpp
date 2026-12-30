// src/game/Swarm/EffectsWorld.cpp -- migrated from slice(s) s00a6f110, s00a71a00, s00a70f70, s00a6ff50, s01300280 by tools/migrate/rewrite.py
// Object file: Swarm/EffectsWorld.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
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
#include "eastl/memory.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "sse_helpers.h"
#include <new>
#include <string.h>
struct cStarRecordVector { void Destroy(); };
void operator delete[](void*);  // 0x00f47380
extern "C" void* CopyElem38(void*, void*, void const*) throw(...);  // 0x007d5590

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

extern "C" void  __stdcall ehvec_ctor(void* dst, const void* src, unsigned size, int count, void* ctor); // 0x406540

// The element-copy callback retail hands to ehvec_ctor is RefPtr::assign (0x00ac8980),
// a __thiscall member; its address is the C++-mangled symbol, not a C-style name.
struct RefPtr {
    RefPtr* __thiscall assign(void** src);                                       // 0x00ac8980
};
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete(void* p);
namespace EA { namespace Text {
bool WildcardMatch(const char* text, const char* pattern, bool ignoreCase);     // 0x0093D5D0
} }

extern char gEmptyString;                                                       // 0x01667BAC
extern "C" char g_1667bad;                                                    // 0x01667BAD
extern "C" void* const kRefCountBaseVtbl[];
extern int  gWorldVtblA;                                                        // 0x1455fb8
extern int  gWorldVtblB;                                                        // 0x1455fb4
float gDescF4 = 0.0f;                                                           // 0x1676b2c
float gDescF8 = 0.0f;                                                           // 0x1676b30
float gDescFC = 0.0f;                                                           // 0x1676b34
extern Matrix33Template<float, 0> gDescM33;                                     // 0x1676bd8
EA::Random::RandomLinearCongruential sRandom;                                   // 0x016778dc

struct Matrix44Ops : public Matrix44Template<float, 0> {
    void Ctor(const Matrix44Template<float, 0>* src);                           // 0x45dca0
};

struct SpUIntVector : public eastl::VectorBase<int, eastl::sp_vector_allocator> {
    void DoInsertValue(unsigned int* pos, const unsigned int& v);               // 0x4558a0
    __forceinline void DoInsertValue(int* pos, const int& v)
    {
        DoInsertValue(reinterpret_cast<unsigned int*>(pos), reinterpret_cast<const unsigned int&>(v));
    }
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
    // eastl::vector's own accessors (used by NewVisualEffect)
    bool empty() const { return mpBegin == mpEnd; }
    int& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    void push_back(const int& value)
    {
        if (mpEnd < mpCapacity)
            ::new (static_cast<void*>(mpEnd++)) int(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void EraseAdd(int* first, int* last)
    {
        ((void* (__cdecl *)(void* dst, const void* src, unsigned n))&memcpy)(first, last, (char*)mpEnd - (char*)last);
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

// eastl::copy over plain words, as retail inlines it.
template <class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* destination)
{
    return (T*)memcpy(destination, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
struct IntVecView : public eastl::vector<int, eastl::sp_vector_allocator> {
    void CtorGrow(int count, const void* alloc);                                // 0x4aa350
    void CopyFrom(const eastl::vector<int, eastl::sp_vector_allocator>& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        CtorGrow(count, &other.mAllocatorSlot);
        int* const end = CopyWords(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
};

struct UIntVecOps : public eastl::vector<unsigned int, eastl::sp_vector_allocator> {
    UIntVecOps& operator=(const eastl::vector<unsigned int, eastl::sp_vector_allocator>& rhs); // 0x0050D4E0
    void CtorGrow(int count, const void* alloc);                                // 0x4aa350
    __declspec(noalias) void DoInsertValue(unsigned int* pos, const unsigned int& v); // 0x4558a0
};

struct FloatVecOps : public eastl::vector<float, eastl::sp_vector_allocator> {
    void CtorGrow(int count, const void* alloc);                                // 0x4aa350
    void CopyFrom(const eastl::vector<float, eastl::sp_vector_allocator>& other)
    {
        const int count = other.mpEnd - other.mpBegin;
        CtorGrow(count, &other.mAllocatorSlot);
        float* const end = CopyWords(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
};

static __forceinline void AssignXform(cTransform& dst, const cTransform& src)    // 0x00537dc0
{
    reinterpret_cast<cSPTransform&>(dst) = reinterpret_cast<const cSPTransform&>(src);
}

struct cEffectParamsOps : public cEffectParams {
    cEffectParams* Clone(const cEffectParams* src);                             // 0x00a70df0
};

struct cComponentRecOps : public cVisualEffect::cComponentRec {
    cComponentRecOps* Init();                                                   // 0x00a70910
    void CopyConstruct(const cVisualEffect::cComponentRec& src);                // 0x00a70cc0
};

struct BasicString {                                                            // eastl::basic_string<char>
    __declspec(noalias) BasicString* assign(const char* first, const char* last);  // 0x00454cb0
};
struct StringOps : public eastl::string8 {
    void Init() { mpBegin = &gEmptyString; mpEnd = &gEmptyString; mpCapacity = &g_1667bad; }
    void Reset() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    void Destroy() { if (mpCapacity - mpBegin > 1 && mpBegin) ::operator delete(mpBegin); }
    __forceinline void Assign(const char* first, const char* last)
    {
        reinterpret_cast<BasicString*>(this)->assign(first, last);
    }
};

struct BasicString8;
BasicString8* StrSprintf(BasicString8* str, const char* fmt, ...);             // 0x00472fe0

// Plain stand-in for a cEffectInfo temporary: retail inlines its init and cleanup by hand.
struct EffectInfoStrings {
    StringOps mName;
    StringOps mLocation;
    ~EffectInfoStrings() { mLocation.Destroy(); mName.Destroy(); }
};
struct EffectInfoTemp : public EffectInfoStrings {
    EA::AutoRefCount<cIVisualEffect> mEffect;
};

static inline bool BitTest(unsigned int w, int n) { return ((w >> n) & 1) != 0; }
static inline void BitSet(unsigned int& w, int n, bool v) { if (v) w |= (1u << n); else w &= ~(1u << n); }

struct ComponentRecVectorOps : public eastl::vector<cVisualEffect::cComponentRec, eastl::sp_vector_allocator> {
    void DestroyRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last); // 0x00a70980
    void Insert(cVisualEffect::cComponentRec* pos, const cVisualEffect::cComponentRec* value); // 0x00a717d0
};


struct VEVec : public eastl::VectorBase<cVisualEffect*, eastl::sp_vector_allocator> {
    void DoInsertValue(cVisualEffect** pos, cVisualEffect* const& v); // 0xa0a360
    void erase(cVisualEffect** first, cVisualEffect** last);        // 0xe25bd0
    void clear() { erase(mpBegin, mpEnd); }
    int size() const { return (int)(mpEnd - mpBegin); }
    cVisualEffect*& operator[](int i) { return mpBegin[i]; }
    void Add(cVisualEffect* const& v)
    {
        if (mpEnd < mpCapacity) {
            cVisualEffect** e = mpEnd;
            mpEnd = e + 1;
            if (e) *e = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
    // push_back of the counted element (eastl::vector<AutoRefCount<cVisualEffect>>), used by NewVisualEffect.
    typedef EA::AutoRefCount<cVisualEffect> Ref;
    __declspec(noinline) void DoInsertValue(Ref* position, const Ref& value);   // 0xa0a360
    void push_back(const Ref& v)
    {
        if (mpEnd < mpCapacity)
            ::new (static_cast<void*>(mpEnd++)) Ref(v);
        else
            DoInsertValue(reinterpret_cast<Ref*>(mpEnd), v);
    }
};

// eastl::vector<AutoRefCount<cVisualEffect>>::DoInsertValue (0x00a0a360), as EASTL writes it.  It is in this file so
// that the compiler sees what push_back's callee does with `value` (NewVisualEffect keeps the counted temporary in a
// register across the AddRef calls because of it).
inline void VEVec::DoInsertValue(Ref* position, const Ref& value)
{
    Ref* const end = reinterpret_cast<Ref*>(mpEnd);
    if (mpEnd != mpCapacity) {
        const Ref* pValue = &value;
        if (pValue >= position && pValue < end)
            ++pValue;
        ::new (static_cast<void*>(end)) Ref(*(end - 1));
        for (Ref* it = end - 1; it != position; --it)
            *it = *(it - 1);
        *position = *pValue;
        ++mpEnd;
    } else {
        Ref* const begin = reinterpret_cast<Ref*>(mpBegin);
        const size_t prevSize = static_cast<size_t>(end - begin);
        const size_t newSize = prevSize > 0 ? 2 * prevSize : 1;
        Ref* const newData = newSize
            ? static_cast<Ref*>(operator new[](newSize * sizeof(Ref), "EASTL", 0, 0, 0, 0)) : 0;
        Ref* newEnd = newData;
        for (Ref* it = begin; it != position; ++it, ++newEnd)
            ::new (static_cast<void*>(newEnd)) Ref(*it);
        ::new (static_cast<void*>(newEnd)) Ref(value);
        ++newEnd;
        for (Ref* it = position; it != end; ++it, ++newEnd)
            ::new (static_cast<void*>(newEnd)) Ref(*it);
        for (Ref* it = begin; it != end; ++it)
            it->~Ref();
        if (begin)
            operator delete[](begin);
        mpBegin = reinterpret_cast<cVisualEffect**>(newData);
        mpEnd = reinterpret_cast<cVisualEffect**>(newEnd);
        mpCapacity = reinterpret_cast<cVisualEffect**>(newData + newSize);
    }
}

struct NamePair {
    int mFirst;
    int mSecond;
};

// Retail layouts of cVisualEffect (Swarm/VisualEffect.cpp).
class VisualEffectRetail {
public:
    void SetDescription(const cVisualEffectDescription* desc);                  // 0x00a82370
    void UpdateDescription(const cVisualEffectDescription* desc);               // 0x00a823e0
public:
    bool CheckIfStopped();
};
struct VisualEffectStorage {
    VisualEffectStorage* Construct();                                           // 0x00a83c00
};

struct EffectDescTable {
    virtual void v00();                                                         // slot 0 (unused: retail calls UseCollision directly)
    bool UseCollision(unsigned int index, eastl::string8* out);                 // 0x00950ea0
    char mPad04[0x34 - 0x04];
    cVisualEffectDescription* mpRecords;                                        // +0x34
    char mPad38[0x88 - 0x38];
    NamePair* mpNamePairs;                                                      // +0x88
};

namespace EA { namespace Swarm {
struct cEffectsManagerView {                                // defined in Swarm/EffectsManager.cpp
    unsigned int ResolveName(int type, int name);                               // 0x00a6d7b0
};
}}

struct cEffectsManagerView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void* Resolve(int type, int name, int page);                        // +0x70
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
extern "C" EffectTypeEntry gEffectTypes[];                                          // 0x01675EB8

struct GmeRefCount {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    int mnRefCount;
    GmeRefCount() : mnRefCount(0) {}
};

struct IWorldVtbl {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c(int code) = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c(void*, void*, int) = 0;
};

typedef eastl::vector<cIEffectsManager::cEffectInfo, eastl::sp_vector_allocator> EffectInfoVector;

// Stand-in for the create-out temporary: retail runs no constructor or destructor on it
// (cComponentRecOps::Init and a hand-written cleanup), so the record lives in raw storage.
struct cRecStorage {
    unsigned int mRecW0, mRecW1, mRecW2, mRecW3, mRecW4, mRecW5, mRecW6, mRecW7;
    unsigned int mRecW8, mRecW9, mRecW10, mRecW11, mRecW12, mRecW13, mRecW14, mRecW15;
    unsigned int mRecW16, mRecW17, mRecW18, mRecW19, mRecW20, mRecW21, mRecW22;
    cVisualEffect::cComponentRec& Rec() {
        typedef char assert_size[sizeof(cVisualEffect::cComponentRec) == 23 * sizeof(unsigned int) ? 1 : -1];
        return *reinterpret_cast<cVisualEffect::cComponentRec*>(&mRecW0);
    }
};

cVisualEffect::cComponentRec* CopyRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dest); // 0x00a70730
void __stdcall DestroyRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last); // 0x00a70980
cVisualEffect::cComponentRec* CopyTransformRange(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dst); // 0x00a71260
cVisualEffect::cComponentRec* CopyTransformBackward(cVisualEffect::cComponentRec* first, cVisualEffect::cComponentRec* last, cVisualEffect::cComponentRec* dstEnd); // 0x00a712e0
struct EffectInfoOps : public cIEffectsManager::cEffectInfo {
    __declspec(noalias) void CopyConstruct(const EffectInfoTemp* src);                              // 0x00a69b20
};
struct EffectInfoVectorOps : public eastl::vector<cIEffectsManager::cEffectInfo, eastl::sp_vector_allocator> {
    __declspec(noalias) void Insert(cIEffectsManager::cEffectInfo* pos, const EffectInfoTemp* src); // 0x00a6b150
};

struct cDistributeWorldExt_00a92d90 : public IWorldVtbl, public GmeRefCount {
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
    SpUIntVector mPending;                                                         // +0x44
    SpUIntVector mActive;                                                          // +0x58
    SpUIntVector mNew;                                                             // +0x6c
    int m80;                                                                    // +0x80
    int m84;                                                                    // +0x84
    float m88;                                                                  // +0x88
    int m8c;                                                                    // +0x8c
    int m90;                                                                    // +0x90
    eastl::string8 mDebugName;                                                  // +0x94

    void StopStopped();                                                         // 0x00a70330
    void ForEachActive(void (*fn)(cVisualEffect*, void*), void* user, int mode); // 0x00a70370
    __declspec(noinline) void UpdateComponentLODs(cVisualEffectDescription::cDescriptionRec* self, cVisualEffect::cComponentRec* rec, int index); // 0x00a70400
    cDistributeWorldExt_00a92d90(unsigned flags, const void* params);                          // 0x00a70780
    ~cDistributeWorldExt_00a92d90();                                                           // 0x00a70870
    bool Teardown();                                                            // 0x00a709e0
    void DeactivateUnusedVisualEffects();                                       // 0x00a70a40
    void DeactivateAll();                                                       // 0x00a70af0
    cVisualEffect* NewVisualEffect();                                     // 0x00a70bb0
    void SetRenderer(GmeRefCount* renderer);                                    // 0x00a70da0
    void* CreateInternalEffect(unsigned a, unsigned b, const void* params);     // 0x00a70ec0
    void CreateComponentFromDescription(cVisualEffectDescription::cDescriptionRec* desc, cVisualEffect::cComponentRec* slot, cIComponent** out, cEffectParams* params, unsigned int name); // 0x00a70fd0
    void ActivateNewVisualEffects(int tag);                                     // 0x00a711c0
    bool CreateEffectForDescription(int type, int name, cVisualEffect** out); // 0x00a71360
    cVisualEffect* Make(unsigned int name, int page, const cEffectParams* params); // 0x00a71410
    cIComponent* ResolveEffect(int type, int name, int page, cEffectParams* params); // 0x00a714f0
    void GetActiveEffectInfo(EffectInfoVector* out, const char* filter, int level); // 0x00a71580
    void ReleaseEffectInfo(cVisualEffect* effect);                        // 0x00a71910
    void SelectEffects(int type);                                               // 0x00a719c0
    void UpdateVisualEffect(cVisualEffect* effect, int lod, int flag);    // 0x00a71a00
    void ResetVisualEffectDescription(cVisualEffect* effect);             // 0x00a71f90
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
void cDistributeWorldExt_00a92d90::StopStopped()
{
    mUpdating = true;
    int* it = mActive.mpBegin;
    if (it != mActive.mpEnd) {
        do {
            cVisualEffect* ve = mVE.mpBegin[*it];
            if (ve->mRefCount == 1)
                ve->Stop(cIVisualEffect::kHardTransition);
            ++it;
        } while (it != mActive.mpEnd);
    }
    mUpdating = false;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// @ 0x00a70370
void cDistributeWorldExt_00a92d90::ForEachActive(void (*fn)(cVisualEffect*, void*), void* user, int mode)
{
    int t1007 = (*(int*)((char*)this + 92) - *(int*)((char*)this + 88)) >> 2;
    int t1008 = 0;
    if ((unsigned int)t1007 > 0) {
        do {
            int t1012 = *(int*)((char*)*(int*)((char*)this + 88) + t1008*4);
            do {
                if ((int)mode < 2) {
                    int t1016 = (unsigned int)*(int*)((char*)*(int*)((char*)*(int*)((char*)this + 48) + t1012*4) + 44) >> 5;
                    if ((unsigned char)((unsigned char)t1016 & 1) != 0) {
                        break;
                    }
                }
                if ((int)mode < 1) {
                    int t1020 = (unsigned int)*(int*)((char*)*(int*)((char*)*(int*)((char*)this + 48) + t1012*4) + 44) >> 6;
                    if ((unsigned char)((unsigned char)t1020 & 1) != 0) {
                        break;
                    }
                }
                if ((int)mode < 2) {
                    int t1024 = (unsigned int)*(int*)((char*)*(int*)((char*)*(int*)((char*)this + 48) + t1012*4) + 44) >> 9;
                    if ((unsigned char)((unsigned char)t1024 & 1) == 0) {
                        break;
                    }
                }
                int t1026 = *(int*)((char*)*(int*)((char*)this + 48) + t1012*4);
                if (*(int*)((char*)t1026 + 32) >= 0) {
                    ((void (__cdecl*)(unsigned int, unsigned int))(int)fn)((unsigned int)t1026, (unsigned int)user);
                }
            } while (0);
            t1008 = t1008 + 1;
        } while ((unsigned int)t1008 < t1007);
    }
}

// @ 0x00a70400
void cDistributeWorldExt_00a92d90::UpdateComponentLODs(cVisualEffectDescription::cDescriptionRec* self, cVisualEffect::cComponentRec* rec, int index)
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
__declspec(noinline) cGlobalParams::cGlobalParams(const cGlobalParams& src)
{
    mParticleDensity = src.mParticleDensity;
    mParticleScale = src.mParticleScale;
    mParticleMultThreshold = src.mParticleMultThreshold;
    mMaxParticleSize = src.mMaxParticleSize;
    mMaxParticles = src.mMaxParticles;
    mMaxEffects = src.mMaxEffects;
    mMaxDistributeSamples = src.mMaxDistributeSamples;
    static_cast<Matrix44Ops&>(mProjectionMatrix).Ctor(&src.mProjectionMatrix);
    mCameraOrientation.Assign(src.mCameraOrientation);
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
                operator delete[](buf);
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
cDistributeWorldExt_00a92d90::cDistributeWorldExt_00a92d90(unsigned flags, const void* params)
{
    float one = 1.0f;
    mInitialized = false;
    m10 = 0;
    mManager = reinterpret_cast<cEffectsManagerView*>(flags);
    void* mem = operator new[](sizeof(cGlobalParams), "Swarm", 0, 0, 0, 0);
    cGlobalParams* gp = new (mem) cGlobalParams(*static_cast<const cGlobalParams*>(params));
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
    mDebugName.mpCapacity = &g_1667bad;
}

// @ 0x00a70870
cDistributeWorldExt_00a92d90::~cDistributeWorldExt_00a92d90()
{
    *(int*)((char*)this + 0) = (int)&gWorldVtblA;
    *(int*)((char*)this + 4) = (int)&gWorldVtblB;
    operator delete[](mGlobalParams);
    if ((mDebugName.mpCapacity - mDebugName.mpBegin) > 1 && mDebugName.mpBegin)
        operator delete[](mDebugName.mpBegin);
    {
        int* p = mNew.mpBegin;
        if (p != 0 && *(p - 1) != 0)
            operator delete[](p);
    }
    {
        int* p = mActive.mpBegin;
        if (p != 0 && *(p - 1) != 0)
            operator delete[](p);
    }
    {
        int* p = mPending.mpBegin;
        if (p != 0 && *(p - 1) != 0)
            operator delete[](p);
    }
    ((cStarRecordVector*)&mVE)->Destroy();
    if (mpRenderer != 0)
        mpRenderer->Release();
    *(int*)((char*)this + 4) = (int)&kRefCountBaseVtbl;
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
    mLocalXform.mRotation.Assign(gDescM33);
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
            operator delete[](buf);
        cIComponent* r = first->mComponent;
        if (r != 0)
            r->Release();
    }
}

// @ 0x00a709e0
bool cDistributeWorldExt_00a92d90::Teardown()
{
    if (!mInitialized)
        return true;
    v0c(5);
    mInitialized = false;
    cVisualEffect** it = mVE.mpBegin;
    if (it != mVE.mpEnd) {
        do {
            (*it)->Shutdown();
            if (cVisualEffect* ve = *it) {
                *it = 0;
                ve->Release();
            }
            ++it;
        } while (it != mVE.mpEnd);
    }
    mVE.clear();
    return true;
}

struct il2c_vc0_s00a70a40 {
    virtual void s0(); virtual void s1();
};
// @ 0x00a70a40
void cDistributeWorldExt_00a92d90::DeactivateUnusedVisualEffects()
{
    int t1004 = (int)this;
    int t1005 = *(int*)((char*)t1004 + 88);
    int t1007 = *(int*)((char*)t1004 + 88);
    m90 = 0;
    mUpdating = (unsigned char)(1);
    if (t1007 != *(int*)((char*)t1004 + 92)) {
        do {
            int t1012 = (int)((VisualEffectRetail*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1004 + 48)))) + (((int)(*(int*)t1007)))*4)))))->CheckIfStopped();
            do {
                if ((unsigned char)t1012 != (unsigned char)0) {
                    int t1017 = *(int*)((char*)(((int)(*(int*)((char*)t1004 + 48)))) + (((int)(*(int*)t1007)))*4);
                    if (*(int*)((char*)t1017 + 16) == 1) {
                        ((il2c_vc0_s00a70a40*)((t1017 + 4)))->s1();
                        int t1024 = *(int*)((char*)t1004 + 112);
                        int t1025 = t1004 + 108;
                        if ((unsigned int)t1024 < (unsigned int)*(int*)((char*)t1025 + 8)) {
                            *(int*)((char*)t1025 + 4) = (int)(((int)(t1024 + 4)));
                            if (t1024 == 0) {
                                break;
                            }
                            *(int*)t1024 = (int)(((int)(*(int*)t1007)));
                            break;
                        }
                        ((SpUIntVector*)t1025)->DoInsertValue((unsigned int *)t1024, *(unsigned int const*)t1007);
                        break;
                    }
                }
                m90 += 1;
                *(int*)t1005 = (int)(((int)(*(int*)t1007)));
                t1005 = t1005 + 4;
            } while (0);
            t1007 = t1007 + 4;
        } while (t1007 != *(int*)((char*)t1004 + 92));
    }
    int t1032 = *(int*)((char*)t1004 + 92);
    memcpy((void*)t1005, (const void*)t1032, (unsigned int)(*(int*)((char*)t1004 + 92) - t1032));
    int t1040 = -((t1032 - t1005) >> 2);
    int t1041 = t1040 + t1040;
    *(int*)((char*)t1004 + 92) += (t1041 + t1041);
    mUpdating = 0;
}

// @ 0x00a70af0
void cDistributeWorldExt_00a92d90::DeactivateAll()
{
    for (cVisualEffect** it = mVE.mpBegin; it != mVE.mpEnd; ++it) {
        (*it)->Stop(cIVisualEffect::kHardTransition);
        (*it)->Shutdown();
        cVisualEffect* ve = *it;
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
cVisualEffect* cDistributeWorldExt_00a92d90::NewVisualEffect()
{
    if (!mNew.empty()) {
        mPending.push_back(mNew.back());
        mNew.pop_back();
        return mVE[mPending.back()];
    }
    void* mem = operator new[](sizeof(cVisualEffect), "Swarm/VisualEffect", 0, 0, 0, 0);
    cVisualEffect* ve = mem ? reinterpret_cast<cVisualEffect*>(static_cast<VisualEffectStorage*>(mem)->Construct()) : 0;
    mPending.push_back(mVE.size());
    mVE.push_back(ve);
    return ve;
}

// Retail reads and writes these bitset words as dwords (shr / test, or / and on the dword).
static inline unsigned int& Bits(unsigned char (&flags)[4]) { return reinterpret_cast<unsigned int&>(flags); }

inline EA::Swarm::cTransform::cTransform() {}

inline EA::Swarm::cTransform::cTransform(const EA::Swarm::cTransform& src)
{
    mFlags = src.mFlags;
    mModificationCount = src.mModificationCount;
    mTranslation.x = src.mTranslation.x;
    mTranslation.y = src.mTranslation.y;
    mTranslation.z = src.mTranslation.z;
    mScale = src.mScale;
    mRotation.Assign(src.mRotation);
}

// @ 0x00a70cc0
cVisualEffect::cComponentRec::cComponentRec(const cVisualEffect::cComponentRec& src)
    : mLocalXform(src.mLocalXform),
      mComponent(src.mComponent)
{
    mDescRecIndex = src.mDescRecIndex;
    mTimeScale = src.mTimeScale;
    memcpy(mFlags, src.mFlags, sizeof(mFlags));
    {
        UIntVecOps* v = static_cast<UIntVecOps*>(&mStateDescIndices);
        v->CtorGrow(src.mStateDescIndices.mpEnd - src.mStateDescIndices.mpBegin,
                    &src.mStateDescIndices.mAllocatorSlot);
        const char* last = (const char*)src.mStateDescIndices.mpEnd;
        _ReadWriteBarrier();
        const char* first = (const char*)src.mStateDescIndices.mpBegin;
        unsigned int* dst = v->mpBegin;
        _ReadWriteBarrier();
        int nBytes = last - first;
        unsigned int* p = static_cast<unsigned int*>(((void* (__cdecl *)(void* dst, const void* src, unsigned n))&memcpy)(dst, first, nBytes));
        unsigned int* end = p + (nBytes >> 2);
        *(unsigned int* volatile*)&v->mpEnd = end;
    }
}

// @ 0x00a70da0
void cDistributeWorldExt_00a92d90::SetRenderer(GmeRefCount* renderer)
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
cEffectParams* cEffectParamsOps::Clone(const cEffectParams* src)
{
    memcpy(mFloatParams, src->mFloatParams, sizeof(mFloatParams));
    static_cast<FloatVecOps&>(mFloatParamStorage).CopyFrom(src->mFloatParamStorage);
    memcpy(mIntParams, src->mIntParams, sizeof(mIntParams));
    static_cast<IntVecView&>(mIntParamStorage).CopyFrom(src->mIntParamStorage);
    {
        RefPtr* (__thiscall RefPtr::*pAssign)(void**) = &RefPtr::assign;
        ehvec_ctor(mUnknownParams, src->mUnknownParams, sizeof(mUnknownParams[0]), 9, *(void**)&pAssign);
    }
    return this;
}

struct il2c_vc0_s00a70ec0 {
    virtual void s0(int, int, int);
};
extern "C" unsigned char g_01456024[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00a70ec0
void* cDistributeWorldExt_00a92d90::CreateInternalEffect(unsigned a, unsigned b, const void* params)
{
    int t1033;
    int t1010 = ((int)((EA::Swarm::cEffectsManagerView*)mManager)->ResolveName((int)a, (int)b));
    if (t1010 < 0) {
        return (void*)0;
    }
    int t1020 = ((int)((cDistributeWorldExt_00a92d90*)this)->NewVisualEffect());
    ((il2c_vc0_s00a70ec0*)((t1020 + 4)))->s0((int)this, (int)mManager, 0);
    *(int*)((char*)t1020 + 44) |= 64;
    if ((int)params != 0) {
        int t1029 = (int)operator new[](216, (char const *)g_01456024, 0, 0, (char const *)0, 0);
        if (t1029 != 0) {
            t1033 = (int)((cEffectParamsOps*)t1029)->Clone((EA::Swarm::cEffectParams const *)params);
        } else {
            t1033 = 0;
        }
        *(int*)((char*)t1020 + 380) = t1033;
    }
    *(int*)((char*)t1020 + 32) = t1010;
    ((VisualEffectRetail*)t1020)->SetDescription((EA::Swarm::cVisualEffectDescription const *)(((int)(((int)(((int)(t1010 & 16777215)) * 88)) + *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)mManager + 44)))) + (((int)(t1010 >> 24)))*4)))) + 52)))));
    return (void*)t1020;
}

// @ 0x00a70f70
cVisualEffect::cComponentRec& cVisualEffect::cComponentRec::operator=(const cVisualEffect::cComponentRec& src)
{
    AssignXform(mLocalXform, src.mLocalXform);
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

static __forceinline bool TestFlag(unsigned int flags, int bit)
{
    return static_cast<unsigned char>((flags >> bit) & 1) != 0;
}

// @ 0x00a70fd0
void cDistributeWorldExt_00a92d90::CreateComponentFromDescription(cVisualEffectDescription::cDescriptionRec* desc, cVisualEffect::cComponentRec* slot, cIComponent** out, cEffectParams* params, unsigned int name)
{
    if (desc->mCmptType == 0) {
        cVisualEffect* const effect = NewVisualEffect();
        effect->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), params);
        if (desc->mDescIndex >= 0) {
            if ((desc->mDescIndex & 0xff000000) == 0x7f000000) {
                const NamePair pair = mManager->mpTables[static_cast<int>(name) >> 24]->mpNamePairs[desc->mDescIndex & 0xffffff];
                effect->mDescID = reinterpret_cast<EA::Swarm::cEffectsManagerView*>(mManager)->ResolveName(pair.mFirst, pair.mSecond);
            } else {
                effect->mDescID = static_cast<int>((name & 0xff000000) | desc->mDescIndex);
            }
            const int resolved = effect->mDescID;
            reinterpret_cast<VisualEffectRetail*>(effect)->SetDescription(&mManager->mpTables[resolved >> 24]->mpRecords[resolved & 0xffffff]);
        }
        effect->mFlags |= 0x20;
        slot->mComponent = effect;
    } else {
        const int collection = static_cast<int>(name) >> 24;
        if (gEffectTypes[desc->mCmptType].mpFactory != 0) {
            void* const resolved = mManager->Resolve(desc->mCmptType, desc->mDescIndex, collection);
            slot->mComponent = gEffectTypes[desc->mCmptType].mpFactory(resolved, collection);
        }
        if (slot->mComponent != 0) {
            slot->mComponent->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), params);
            if (TestFlag(*reinterpret_cast<const uint32_t*>(desc->mFlags), cVisualEffectDescription::kDRChainComponent)) {
                if (*out != 0)
                    (*out)->SetChainEffect(slot->mComponent);
                if (TestFlag(*reinterpret_cast<const uint32_t*>(desc->mFlags), cVisualEffectDescription::kDREndChainComponent))
                    *out = 0;
                else
                    *out = slot->mComponent;
            } else {
                *out = 0;
            }
        }
    }
    memcpy(slot->mFlags, desc->mFlags, sizeof(slot->mFlags));
}

// @ 0x00a711c0
void cDistributeWorldExt_00a92d90::ActivateNewVisualEffects(int tag)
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
            AssignXform(dst->mLocalXform, first->mLocalXform);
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
            AssignXform(dstEnd->mLocalXform, last->mLocalXform);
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
bool cDistributeWorldExt_00a92d90::CreateEffectForDescription(int type, int name, cVisualEffect** out)
{
    if (out == 0 || mState == 5)
        return false;
    const int resolved = reinterpret_cast<EA::Swarm::cEffectsManagerView*>(mManager)->ResolveName(type, name);
    if (resolved < 0)
        return false;
    cVisualEffect* const effect = NewVisualEffect();
    effect->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), 0);
    union {
        unsigned __int64 mID;
        struct { int mType; int mName; } mParts;
    } id;
    id.mParts.mType = type;
    id.mParts.mName = name;
    effect->mEffectID = id.mID;
    effect->mDescID = resolved;
    reinterpret_cast<VisualEffectRetail*>(effect)->SetDescription(&mManager->mpTables[resolved >> 24]->mpRecords[resolved & 0xffffff]);
    ActivateNewVisualEffects(0);
    *out = effect;
    effect->AddRef();
    return true;
}

// @ 0x00a71410
cVisualEffect* cDistributeWorldExt_00a92d90::Make(unsigned int name, int page, const cEffectParams* params)
{
    if ((name & 0xff000000) == 0x7f000000) {
        NamePair* const pairs = mManager->mpTables[page]->mpNamePairs;
        const NamePair np = pairs[name & 0xffffff];
        name = reinterpret_cast<EA::Swarm::cEffectsManagerView*>(mManager)->ResolveName(np.mFirst, np.mSecond);
        if ((int)name < 0)
            return 0;
    } else {
        name |= (unsigned int)page << 24;
    }
    cVisualEffect* const effect = NewVisualEffect();
    effect->Init(reinterpret_cast<cIEffectsWorld*>(this), reinterpret_cast<cIEffectsManager*>(mManager), 0);
    effect->mFlags |= 0x40;
    if (params != 0) {
        void* const mem = ::operator new(sizeof(cEffectParams), "Swarm/EffectParams", 0, 0, 0, 0);
        cEffectParams* const copy = mem ? static_cast<cEffectParamsOps*>(mem)->Clone(params) : 0;
        effect->mParams = copy;
    }
    effect->mDescID = (int)name;
    if ((int)name >= 0) {
        reinterpret_cast<VisualEffectRetail*>(effect)->SetDescription(&mManager->mpTables[(int)name >> 24]->mpRecords[(int)name & 0xffffff]);
    }
    return effect;
}

// @ 0x00a714f0
cIComponent* cDistributeWorldExt_00a92d90::ResolveEffect(int type, int name, int page, cEffectParams* params)
{
    if (type == 0) {
        cVisualEffect* const effect = Make(static_cast<unsigned int>(name), page, params);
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
void cDistributeWorldExt_00a92d90::GetActiveEffectInfo(EffectInfoVector* out, const char* filter, int level)
{
    StringOps name;
    name.Init();

    unsigned int i = 0;
    const unsigned int count = static_cast<unsigned int>(mActive.mpEnd - mActive.mpBegin);
    for (; i < count; ++i) {
        const int id = mActive.mpBegin[i];
        if (level < 2 && BitTest(mVE.mpBegin[id]->mFlags, 5))
            continue;
        if (level < 1 && BitTest(mVE.mpBegin[id]->mFlags, 6))
            continue;
        if (level < 2 && !BitTest(mVE.mpBegin[id]->mFlags, 9))
            continue;
        if (mVE.mpBegin[id]->mDescID < 0)
            continue;

        name.Reset();
        const int desc = mVE.mpBegin[id]->mDescID;
        int za2 = id;
        int za3 = id;
        unsigned int desc_lo;
        if (za2 & 0x100)
            desc_lo = static_cast<unsigned int>(desc + ((za2 + za3) - 2 * id)) & 0xffffff;
        else
            desc_lo = static_cast<unsigned int>(desc + ((za2 + za3) - 2 * id)) & 0xffffff;
        EffectDescTable* table;
        if (desc & 0x100)
            table = mManager->mpTables[desc >> 24];
        else
            table = mManager->mpTables[desc >> 24];
        if (!table->UseCollision(desc_lo, &name)) {
            StrSprintf(reinterpret_cast<BasicString8*>(&name), "0x%08x", mVE.mpBegin[id]->mEffectID);
        }
        if (filter != 0 && !EA::Text::WildcardMatch(name.mpBegin, filter, false))
            continue;

        EffectInfoTemp info;
        info.mName.Init();
        info.mLocation.Init();
        info.mName.Assign(name.mpBegin, name.mpEnd);
        info.mEffect = mVE.mpBegin[za3];

        if (out->mpEnd < out->mpCapacity) {
            cIEffectsManager::cEffectInfo* const slot = out->mpEnd;
            out->mpEnd = slot + 1;
            if (slot) static_cast<EffectInfoOps*>(slot)->CopyConstruct(&info);
        } else {
            static_cast<EffectInfoVectorOps*>(out)->Insert(out->mpEnd, &info);
        }
    }
    name.Destroy();
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00a717d0 {
    __forceinline void f_s00a717d0() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
                operator delete[]((void *)t1064);
            }
        }
    }
};
// @ 0x00a717d0
void ComponentRecVectorOps::Insert(cVisualEffect::cComponentRec* pos, const cVisualEffect::cComponentRec* value)
{
    int t1069, t1070;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)value + 92;
            }
        }
        if (t1004 != 0) {
            ((cVisualEffect::cComponentRec*)t1004)->cVisualEffect::cComponentRec::cComponentRec(*(const cVisualEffect::cComponentRec*)(t1004 + (-92)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        CopyTransformBackward((EA::Swarm::cVisualEffect::cComponentRec *)pos, (EA::Swarm::cVisualEffect::cComponentRec *)(t1013 + (-92)), (EA::Swarm::cVisualEffect::cComponentRec *)t1013);
        *pos = *(const cVisualEffect::cComponentRec*)t1008;
        *(int*)((char*)t1003 + 4) += 92;
        return;
    }
    int t1033 = (t1004 - *(int*)t1003) / 92;
    if (t1033 != 0) {
        t1069 = t1033 + t1033;
    } else {
        t1069 = 1;
    }
    if (t1069 != 0) {
        int t1035 = t1069 * 92;
        t1070 = (int)operator new[]((unsigned int)t1035, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1070 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = ((int(__cdecl*)(...))&eastl::uninitialized_copy_ptr<cVisualEffect::cComponentRec>)(t1042, pos, t1070);
    CopyRange((EA::Swarm::cVisualEffect::cComponentRec *)t1042, (EA::Swarm::cVisualEffect::cComponentRec *)pos, (EA::Swarm::cVisualEffect::cComponentRec *)t1070);
    if (t1043 != 0) {
        ((cVisualEffect::cComponentRec*)t1043)->cVisualEffect::cComponentRec::cComponentRec(*value);
    }
    int t1057 = t1043 + 92;
    int t1056 = *(int*)((char*)t1003 + 4);
    int t1072 = ((int(__cdecl*)(...))&eastl::uninitialized_copy_ptr<cVisualEffect::cComponentRec>)(pos, t1056, t1057);
    CopyRange((EA::Swarm::cVisualEffect::cComponentRec *)pos, (EA::Swarm::cVisualEffect::cComponentRec *)t1056, (EA::Swarm::cVisualEffect::cComponentRec *)t1057);
    ((il2c_m1_00a717d0*)t1003)->f_s00a717d0();
    *(int*)t1003 = t1070;
    *(int*)((char*)t1003 + 4) = t1072;
    *(int*)((char*)t1003 + 8) = ((t1069 * 92) + t1070);
}

// @ 0x00a71910
void cDistributeWorldExt_00a92d90::ReleaseEffectInfo(cVisualEffect* effect)
{
    ComponentRecVectorOps* const vec = static_cast<ComponentRecVectorOps*>(&effect->mComponentRecs);
    int count = vec->mpEnd - vec->mpBegin;
    if (count != 0) {
        int offset = 0;
        int left = count;
        do {
            cVisualEffect::cComponentRec* const t = (cVisualEffect::cComponentRec*)((int)vec->mpBegin + offset);
            t->mComponent->Stop(cIVisualEffect::kHardTransition);
            t->mComponent->Shutdown();
            if (t->mComponent) {
                cIComponent* const old = t->mComponent;
                t->mComponent.mpObject = 0;
                old->Release();
            }
            offset += sizeof(cVisualEffect::cComponentRec);
        } while (--left != 0);
    }
    cVisualEffect::cComponentRec* const begin = vec->mpBegin;
    cVisualEffect::cComponentRec* const end = vec->mpEnd;
    cVisualEffect::cComponentRec* const dst = CopyTransformRange(end, end, begin);
    vec->DestroyRange(dst, vec->mpEnd);
    vec->mpEnd -= (end - begin);
}

// @ 0x00a719c0
void cDistributeWorldExt_00a92d90::SelectEffects(int type)
{
    int* it = mActive.mpBegin;
    if (it == mActive.mpEnd)
        return;
    do {
        cVisualEffect* const effect = mVE.mpBegin[*it];
        if (type < 0 || type == (effect->mDescID >> 24))
            ReleaseEffectInfo(effect);
        ++it;
    } while (it != mActive.mpEnd);
}

#pragma warning(push)
#pragma warning(disable: 4701)
// @ 0x00a71a00
void cDistributeWorldExt_00a92d90::UpdateVisualEffect(cVisualEffect* effect, int lod, int flag)
{
    unsigned int handle = static_cast<unsigned int>(effect->mDescID);
    if (static_cast<int>(handle) >= 0) {
        // ---- pass 1: prune the live-component vector ----
        if (effect->mComponentRecs.mpBegin != effect->mComponentRecs.mpEnd) {
            ComponentRecVectorOps& vec = static_cast<ComponentRecVectorOps&>(effect->mComponentRecs);
            cVisualEffectDescription* desc =
                &mManager->mpTables[static_cast<int>(handle) >> 24]->mpRecords[handle & 0xffffff];
            unsigned int kept = 0;
            unsigned int count = vec.mpEnd - vec.mpBegin;
            for (unsigned int i = 0; i < count; ++i) {
                cVisualEffect::cComponentRec* rec = &vec.mpBegin[i];
                cVisualEffectDescription::cDescriptionRec* def =
                    &desc->mDescriptionRecs.mpBegin[rec->mDescRecIndex];
                bool keep = true;
                if (static_cast<int>(def->mLODBegin) > lod || lod >= static_cast<int>(def->mLODEnd) ||
                    (mManager->mAppFlags & static_cast<int>(def->mAppFlagsMask)) != static_cast<int>(def->mAppFlags) ||
                    BitTest(Bits(rec->mFlags), 7)) {
                    int v = mManager->mDefaultTransition;
                    if (BitTest(Bits(desc->mFlags), 5) || BitTest(Bits(desc->mFlags), 20))
                        v = 1;
                    else if (BitTest(Bits(desc->mFlags), 21))
                        v = 0;
                    rec->mComponent->Stop(v);
                    if (v == 0 && rec->mComponent->IsRunning()) {
                        if (!BitTest(Bits(rec->mFlags), 7)) {
                            Bits(rec->mFlags) |= 0x80;
                            BitSet(Bits(rec->mFlags), 8, effect->mCurrentLODLerp < 0.5f);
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
                        vec.mpBegin[kept] = *rec;
                    ++kept;
                }
            }
            // erase the dropped tail of the vector
            {
                cVisualEffect::cComponentRec* const last = effect->mComponentRecs.mpEnd;
                cVisualEffect::cComponentRec* const first = vec.mpBegin + kept;
                cVisualEffect::cComponentRec* res = CopyTransformRange(last, vec.mpEnd, first);
                vec.DestroyRange(res, vec.mpEnd);
                vec.mpEnd -= (last - first);
            }
        }

        // ---- pass 2: instantiate the components the new LOD needs ----
        {
            handle = static_cast<unsigned int>(effect->mDescID);
            cVisualEffectDescription* desc2 =
                &mManager->mpTables[static_cast<int>(handle) >> 24]->mpRecords[handle & 0xffffff];
            unsigned int prevThresh = 0;
            cIComponent* chainTarget = 0;
            unsigned char anyCreated = 0;
            unsigned char alreadyCreated = 0;
            unsigned int idx = 0;
            unsigned int defCount = desc2->mDescriptionRecs.mpEnd - desc2->mDescriptionRecs.mpBegin;
            unsigned int probAcc;
            unsigned int randThresh;
            if (defCount != 0) do {
                cVisualEffectDescription::cDescriptionRec* def = &desc2->mDescriptionRecs.mpBegin[idx];
                bool lodOk = !(static_cast<int>(def->mLODBegin) > lod || lod >= static_cast<int>(def->mLODEnd) ||
                               (mManager->mAppFlags & static_cast<int>(def->mAppFlagsMask)) != static_cast<int>(def->mAppFlags));
                bool curOk = !(static_cast<int>(def->mLODBegin) > effect->mCurrentLOD ||
                               effect->mCurrentLOD >= static_cast<int>(def->mLODEnd) ||
                               (mFlags & def->mAppFlagsMask) != def->mAppFlags);
                if (def->mDescIndex >= 0 && !curOk && lodOk) {
                    if (def->mSelectionGroup > 0) {
                        unsigned int acc;
                        if (def->mSelectionGroup != prevThresh) {
                            randThresh = sRandom.RandomUint32Uniform(0x10000);
                            acc = 0;
                        } else {
                            acc = probAcc;
                        }
                        prevThresh = def->mSelectionGroup;
                        acc += def->mSelectionChance;
                        probAcc = acc;
                        if (acc < randThresh)
                            continue;
                        randThresh = 0x10000;
                    } else {
                        prevThresh = def->mSelectionGroup;
                    }
                    anyCreated = 1;
                    bool bit3 = BitTest(Bits(def->mFlags), 3);
                    if (alreadyCreated == 0) {
                        cRecStorage out;
                        cVisualEffect::cComponentRec& rec = out.Rec();
                        static_cast<cComponentRecOps&>(rec).Init();
                        rec.mDescRecIndex = idx;
                        CreateComponentFromDescription(def, &rec, &chainTarget, effect->mParams, effect->mDescID);
                        cIComponent* __restrict component = rec.mComponent;
                        if (component != 0) {
                            UpdateComponentLODs(def, &rec, lod);
                            AssignXform(rec.mLocalXform, def->mLocalXform);
                            component = rec.mComponent;
                            rec.mTimeScale = def->mTimeScale;
                            cTransform tr;
                            component->SetTransforms(*(cTransform*)CopyElem38(&tr, &def->mLocalXform, &effect->mCmptSourceTransform), effect->mCmptRigidTransform);
                            if (BitTest(effect->mFlags, 1))
                                component->SetIsVisible(false);
                            if (BitTest(effect->mFlags, 9) && !BitTest(effect->mFlags, 10)) {
                                component->Start(flag);
                                if (flag == 1)
                                    effect->mFlags |= 0x100;
                            }
                            ComponentRecVectorOps& vec2 = static_cast<ComponentRecVectorOps&>(effect->mComponentRecs);
                            if (vec2.mpEnd < vec2.mpCapacity) {
                                cVisualEffect::cComponentRec* slot = vec2.mpEnd;
                                vec2.mpEnd = slot + 1;
                                if (slot != 0) {
                                    static_cast<cComponentRecOps*>(slot)->CopyConstruct(rec);
                                    component = rec.mComponent;
                                }
                            } else {
                                vec2.Insert(vec2.mpEnd, &rec);
                                component = rec.mComponent;
                            }
                        }
                        if (rec.mStateDescIndices.mpBegin != 0 && *(rec.mStateDescIndices.mpBegin - 1) != 0)
                            operator delete[](rec.mStateDescIndices.mpBegin);
                        if (component != 0)
                            component->Release();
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
                        alreadyCreated = !BitTest(Bits(def->mFlags), 4);
                    }
                }
            } while (++idx < defCount);
            if (anyCreated)
                effect->ApplyParams();
        }
        effect->mCurrentLOD = lod;
    }
}

#pragma warning(pop)

// @ 0x00a71f90
void cDistributeWorldExt_00a92d90::ResetVisualEffectDescription(cVisualEffect* effect)
{
    unsigned __int64 id = effect->mEffectID;
    int a = static_cast<int>(id);
    int b = static_cast<int>(id >> 32);
    effect->mDescID = -1;
    if (id != static_cast<unsigned __int64>(-1))
        effect->mDescID = reinterpret_cast<EA::Swarm::cEffectsManagerView*>(mManager)->ResolveName(a, b);

    if (effect->mDescID >= 0) {
        int handle = effect->mDescID;
        EffectDescTable** tables = mManager->mpTables;
        reinterpret_cast<VisualEffectRetail*>(effect)->UpdateDescription(&tables[handle >> 24]->mpRecords[handle & 0xffffff]);
    } else {
        effect->mDesc = 0;
    }

    int old = effect->mCurrentLOD;
    effect->mCurrentLOD = 0;
    UpdateVisualEffect(effect, old, 1);
}

// @ 0x00a72010
void cDistributeWorldExt_00a92d90::ResetVisualEffectDescriptions(int type)
{
    int* p = mActive.mpBegin;
    if (p != mActive.mpEnd) {
        do {
            cVisualEffect* effect = mVE.mpBegin[*p];
            if (type < 0 || type == (effect->mDescID >> 24))
                ResetVisualEffectDescription(effect);
            ++p;
        } while (p != mActive.mpEnd);
    }
    ActivateNewVisualEffects(1);
}

// @ 0x00a72060
void cDistributeWorldExt_00a92d90::RecreateActiveVisualEffects(int type)
{
    int* p = mActive.mpBegin;
    if (p != mActive.mpEnd) {
        do {
            cVisualEffect* effect = mVE.mpBegin[*p];
            if (type < 0 || type == (effect->mDescID >> 24)) {
                ReleaseEffectInfo(effect);
                ResetVisualEffectDescription(effect);
            }
            ++p;
        } while (p != mActive.mpEnd);
    }
    ActivateNewVisualEffects(1);
}

// @ 0x00a720b0
void cDistributeWorldExt_00a92d90::SetState(int state)
{
    if (state == mState)
        return;
    if (state == 5) {
        DeactivateAll();
    } else {

        if (state != 2) {
            if (mState == 2)
                ResetVisualEffectDescriptions(-1);
        } else {
            for (int* p = mActive.mpBegin; p != mActive.mpEnd; ++p)
                ReleaseEffectInfo(mVE.mpBegin[*p]);
        }
        if (state == 3 || mState == 3) {
            bool isPaused = (state == 3);
            if (isPaused)
                DeactivateUnusedVisualEffects();
            for (cVisualEffect** v = mVE.mpBegin; v != mVE.mpEnd; ++v) {
                (*v)->SetIsHidden(isPaused);
                (*v)->SetIsPaused(isPaused);
            }
        }
        if (state == 1 || mState == 1) {
            bool isActive = (state == 1);
            for (cVisualEffect** v = mVE.mpBegin; v != mVE.mpEnd; ++v)
                (*v)->SetIsPaused(isActive);
        }
    }
    mState = state;
}

// Packs a colour as 0xAARRGGBB, each channel clamped to [0, 1] and scaled to a byte.
static __forceinline unsigned int PackColorRGBA(float r, float g, float b, float a)
{
    unsigned char red = SseSaturate255ToByte(r);
    unsigned char green = SseSaturate255ToByte(g);
    unsigned char blue = SseSaturate255ToByte(b);
    unsigned char alpha = SseSaturate255ToByteInPlace(a);
    return (((((alpha << 8) | red) << 8) | green) << 8) | blue;
}

extern "C" unsigned int g_1676bfc;
extern "C" unsigned int g_1676c00;
extern "C" unsigned int g_1676c04;
extern "C" unsigned int g_1676c08;

// @ 0x01308d20
void init_1676bfc()
{
    g_1676bfc = PackColorRGBA(1.0f, 1.0f, 0.0f, 1.0f);
    g_1676c00 = PackColorRGBA(1.0f, 0.0f, 1.0f, 1.0f);
    g_1676c04 = PackColorRGBA(0.0f, 0.0f, 1.0f, 1.0f);
    g_1676c08 = PackColorRGBA(0.0f, 0.0f, 0.0f, 1.0f);
}

// @ 0x00a70d60
template EA::Swarm::cVisualEffect::cComponentRec* eastl::uninitialized_copy_ptr<EA::Swarm::cVisualEffect::cComponentRec>(EA::Swarm::cVisualEffect::cComponentRec*, EA::Swarm::cVisualEffect::cComponentRec*, EA::Swarm::cVisualEffect::cComponentRec*);
