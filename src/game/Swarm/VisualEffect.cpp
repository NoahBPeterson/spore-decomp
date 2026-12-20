// src/game/Swarm/VisualEffect.cpp -- migrated from slice(s) s00a83c00, s00a820e0, s00a81110
// Object file: Swarm/VisualEffect.obj.  Uses canonical headers under src/game/include.
// Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Messaging/Server.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/cDescription.h"
#include "EA/Swarm/cEffectParams.h"
#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/cIComponent.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cVisualEffect.h"
#include "EA/Swarm/cVisualEffectDescription.h"
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <math.h>
#include <xmmintrin.h>
#include <new>
#include <string.h>
#include <intrin.h>
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace COM { class IUnknown32; } }
struct cRetailEffectParams {  // defined in SPEngine/SPAppGameModelEffect.cpp
    void UnknownStore(int, EA::COM::IUnknown32*);  // 0x007d4620
};

#pragma intrinsic(_ReadWriteBarrier)

typedef rw::math::fpu::Vector2Template<float, 0> Vector2f;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix3f;
typedef EA::Swarm::cEffectParams::cParamRec cParamRec;

namespace EA {
namespace Swarm {
float SmoothStepClamp(float x, float lo, float hi); // 0x00a81de0
}
}

static inline float SmoothClamp(float x, float lo, float hi)
{
    x = x > lo ? x : lo;
    x = x < hi ? x : hi;
    return x;
}

static inline uint32_t ReadBitset32(const unsigned char (&bits)[4])
{
    uint32_t value;
    memcpy(&value, bits, sizeof(value));
    return value;
}

// Retail constants, vtables, and external helpers (address in comment).
extern "C" const float DAT_01485720;                            // 0x01485720 (1.0f)
extern const float g_zero;                           // 0x013eb1bc (0.0f)
extern "C" const Vector3f g_defaultPosition;             // 0x01677a2c
extern "C" const Vector3f g_defaultWorldUp;              // 0x01677a04
extern const float g_defaultRangeMin;                // 0x016779fc
extern const float g_defaultRangeMax;                // 0x01677a00
extern const uint32_t g_defaultRangeMinBits;         // 0x016779fc
extern const uint32_t g_defaultRangeMaxBits;         // 0x01677a00
extern "C" const cSPMatrix3 g_identityMatrix3;           // 0x01677ad8
extern const float g_prerollTimeStep;                // 0x01457e0c

extern void* g_visualEffectVtable;                   // 0x01457e50
extern void* g_visualEffectComponentVtable;          // 0x01457e14
extern void* g_visualEffectRefCountVtable;           // 0x01457e10
extern void* g_refCountBaseVtable;                   // 0x013ef094
extern void* g_componentBaseVtable;                  // 0x013f21d4
extern void* g_componentBaseRefCountVtable;          // 0x013f2194

extern EA::Random::RandomLinearCongruential g_swarmRng; // 0x016778dc
namespace EA { namespace Messaging { Server* GetServer(); } } // 0x00883860

// Interface mirror of EA::Swarm::cIBone (src/game/include/EA/Swarm/cIBone.h has unnamed slots).
class IBoneMethods {
 public:
  virtual void GetTransformSlot(); // slot 0 (+0x00)
  virtual int AddRef();            // slot 1 (+0x04)
  virtual int Release();           // slot 2 (+0x08)
};

// Interface mirror of EA::Swarm::cIComponent's real 15-slot vtable (from cVisualEffect.h lines 90-104;
// src/game/include/EA/Swarm/cIComponent.h currently mirrors cIVisualEffect's slots instead).
struct EffectParamsRetail;
class IEffectsWorldMethods;

class IComponentMethods {
 public:
  virtual void Init(IEffectsWorldMethods* world, EA::Swarm::cIEffectsManager* mgr,
                    EffectParamsRetail* params);                                                // slot 0  (+0x00)
  virtual void Shutdown();                                                                      // slot 1  (+0x04)
  virtual void Start(int transition);                                                           // slot 2  (+0x08)
  virtual void Stop(int transition);                                                            // slot 3  (+0x0c)
  virtual bool IsRunning() const;                                                               // slot 4  (+0x10)
  virtual void ApplyEffect(float deltaTime, float lodLerp, int* stats);                         // slot 5  (+0x14)
  virtual void SetTransforms(const cSPTransform& rigid, const cSPTransform& source);            // slot 6  (+0x18)
  virtual bool SetFloatParams(uint32_t type, const float* data, int count);                     // slot 7  (+0x1c)
  virtual bool SetIntParams(uint32_t type, const int* data, int count);                         // slot 8  (+0x20)
  virtual bool SetUnknownParam(uint32_t type, EA::COM::IUnknown32* value);                      // slot 9  (+0x24)
  virtual void SetIsVisible(bool visible);                                                      // slot 10 (+0x28)
  virtual void SetChainEffect(IComponentMethods* chain);                                        // slot 11 (+0x2c)
  virtual void SwitchDescription(EA::Swarm::cDescription* desc);                                // slot 12 (+0x30)
  virtual int AddRef();                                                                         // slot 13 (+0x34)
  virtual int Release();                                                                        // slot 14 (+0x38)
};

// Mirror of EA::RefCountTemplate<int> subobject at cVisualEffect + 0x08.
class RefCountSlot {
 public:
  virtual void DestroySelf(int deleting); // slot 0 (+0x00)
  int mnRefCount;                         // +0x04 (cVisualEffect + 0x0c)
};

class ComponentBaseRetail : public IComponentMethods, public RefCountSlot {
};

// Retail cIEffectsWorld resource directory layouts used by Init and SelectDescriptionState.
struct EffectsBundleLayout {
    uint32_t mHeader0;
    uint32_t mHeader4;
    uint32_t mHeader8;
    eastl::VectorBase<EA::Swarm::cDescription*, eastl::sp_vector_allocator>* mComponentDescs; // +0x0c
    uint32_t mMeta10[9];
    EA::Swarm::cVisualEffectDescription* mEffectDescs;                                        // +0x34
};

struct EffectsDirectoryLayout {
    uint32_t mHeader[11];
    EffectsBundleLayout** mBundles; // +0x2c
};

class IEffectsWorldMethods {
 public:
  virtual void Slot0();                               // slot 0  (+0x00)
  virtual void Slot1();                               // slot 1  (+0x04)
  virtual void Slot2();                               // slot 2  (+0x08)
  virtual void Slot3();                               // slot 3  (+0x0c)
  virtual int GetWorldKind();                         // slot 4  (+0x10)
  virtual void Slot5();                               // slot 5  (+0x14)
  virtual void Slot6();                               // slot 6  (+0x18)
  virtual void Slot7();                               // slot 7  (+0x1c)
  virtual void Slot8();                               // slot 8  (+0x20)
  virtual void Slot9();                               // slot 9  (+0x24)
  virtual void Slot10();                              // slot 10 (+0x28)
  virtual EA::Swarm::cGlobalParams* GetGlobalParams();// slot 11 (+0x2c)
  virtual EffectsDirectoryLayout* GetDirectory();     // slot 12 (+0x30)
};

// Retail cEffectParams layout (size 0xd8: mIntParams[10], vs dev header cEffectParams.h size 0xd4 with [9]).
struct EffectParamsRetail {
    cParamRec mFloatParams[25];                                               // +0x00
    eastl::VectorBase<float, eastl::sp_vector_allocator> mFloatParamStorage;  // +0x64
    cParamRec mIntParams[10];                                                 // +0x78
    eastl::VectorBase<int, eastl::sp_vector_allocator> mIntParamStorage;      // +0xa0
    EA::COM::IUnknown32* mUnknownParams[9];                                   // +0xb4

    EffectParamsRetail() throw();                                             // 0x007d55e0
    ~EffectParamsRetail();                                                    // 0x007d4ae0
    bool GetIntParam(int idx, int** outPtr, uint32_t* outCount);              // 0x00a826c0
    bool FloatStore(int index, const float* data, int count);                 // 0x00a83fd0
    bool IntStore(int index, const int* data, int count);                     // 0x00a84040
};
typedef char sizeof_check_EffectParamsRetail[(sizeof(EffectParamsRetail) == 0xd8) ? 1 : -1];

// Retail cVisualEffect::cComponentRec (size 0x5c), from the generated header.
struct ComponentRecLayout : EA::Swarm::cVisualEffect::cComponentRec {
    uint32_t Flags() const { union { const unsigned char* b; const uint32_t* w; } u; u.b = mFlags; return *u.w; } // +0x44
    EA::Swarm::cIComponent* Component() const { return mComponent; }          // +0x38
};
typedef char sizeof_check_ComponentRecLayout[(sizeof(ComponentRecLayout) == 0x5c) ? 1 : -1];

struct ComponentRecVector {
    ComponentRecLayout* mpBegin;
    ComponentRecLayout* mpEnd;
    ComponentRecLayout* mpCapacity;
    void* mAlloc;
    void* mAllocExtra;

    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    void DestroyRange(ComponentRecLayout* first, ComponentRecLayout* last);   // 0x00a70980
    inline ComponentRecLayout* erase(ComponentRecLayout* first, ComponentRecLayout* last);
    void clear() { erase(mpBegin, mpEnd); }
};

ComponentRecLayout* CopyComponentRecRange(ComponentRecLayout* first,
                                          ComponentRecLayout* last,
                                          ComponentRecLayout* dst);           // 0x00a71260
void __stdcall DestroyRange(EA::Swarm::cVisualEffect::cComponentRec* first,
                            EA::Swarm::cVisualEffect::cComponentRec* last);   // 0x00a70980

// eastl::vector::erase(first, last), inlined.
inline ComponentRecLayout* ComponentRecVector::erase(ComponentRecLayout* first, ComponentRecLayout* last)
{
    ComponentRecLayout* const pNewEnd = CopyComponentRecRange(last, mpEnd, first);
    DestroyRange(pNewEnd, mpEnd);
    mpEnd -= (last - first);
    return first;
}

__declspec(noinline) void ComponentRecVector::DestroyRange(ComponentRecLayout* first, ComponentRecLayout* last)
{
    ::DestroyRange(first, last);
}

// Primary cIVisualEffect vtable mirror (26 slots) typed with retail cSPTransform / IBoneMethods.
class IVisualEffectMethods {
 public:
  virtual int AddRef();                                                       // slot 0  (+0x00)
  virtual int Release();                                                      // slot 1  (+0x04)
  virtual void Start(int transition);                                         // slot 2  (+0x08)
  virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType transition);   // slot 3  (+0x0c)
  virtual bool IsRunning() const;                                             // slot 4  (+0x10)
  virtual void SetRigidTransform(const cSPTransform& src);                    // slot 5  (+0x14)
  virtual void SetSourceTransform(const cSPTransform& src);                   // slot 6  (+0x18)
  virtual void GetRigidTransform(cSPTransform* out) const;                    // slot 7  (+0x1c)
  virtual void GetSourceTransform(cSPTransform* out) const;                   // slot 8  (+0x20)
  virtual void SetBone(IBoneMethods* bone, int which);                        // slot 9  (+0x24)
  virtual IBoneMethods* GetBone(int which);                                   // slot 10 (+0x28)
  virtual void SetIsPaused(bool paused);                                      // slot 11 (+0x2c)
  virtual void SetIsHidden(bool hidden);                                      // slot 12 (+0x30)
  virtual bool GetIsPaused() const;                                           // slot 13 (+0x34)
  virtual bool GetIsHidden() const;                                           // slot 14 (+0x38)
  virtual void SetSeed(uint32_t seed);                                        // slot 15 (+0x3c)
  virtual bool SetVectorParams(uint32_t type, const float* data, int count);  // slot 16 (+0x40)
  virtual bool SetFloatParams(uint32_t type, const float* data, int count);   // slot 17 (+0x44)
  virtual bool SetIntParams(uint32_t type, const int* data, int count);       // slot 18 (+0x48)
  virtual bool SetUnknownParam(uint32_t idx, EA::COM::IUnknown32* val);       // slot 19 (+0x4c)
  virtual const float* GetVectorParams(uint32_t idx, uint32_t* count);        // slot 20 (+0x50)
  virtual const float* GetFloatParams(uint32_t idx, uint32_t* count);         // slot 21 (+0x54)
  virtual const int* GetIntParams(uint32_t idx, uint32_t* count);             // slot 22 (+0x58)
  virtual EA::COM::IUnknown32* GetUnknownParam(uint32_t idx);                 // slot 23 (+0x5c)
  virtual unsigned __int64 GetEffectID();                                     // slot 24 (+0x60)
  virtual void SetNotifyMessage(uint32_t msgId, uint32_t userData);           // slot 25 (+0x64)
};

// Retail EA::Swarm::cVisualEffect layout (size 0x188, the same as src/game/include/EA/Swarm/cVisualEffect.h now
// that the header drops the dev-only mName). Still local because its methods are typed with this file's mirrors
// (cSPTransform, IBoneMethods, IEffectsWorldMethods, EffectParamsRetail) and its rows are named after it.
#pragma pack(push, 8)
class VisualEffectRetail : public IVisualEffectMethods, public ComponentBaseRetail {
 public:
  int mRefCount;                                                              // +0x10
  float mSimTime;                                                             // +0x14
  unsigned __int64 mEffectID;                                                 // +0x18
  int mDescID;                                                                // +0x20
  int mStartTransition;                                                       // +0x24
  const EA::Swarm::cVisualEffectDescription* mDesc;                           // +0x28
  uint32_t mFlags;                                                            // +0x2c
  Vector3f mWorldPosition;                                                    // +0x30
  Vector3f mWorldUp;                                                          // +0x3c
  int mCurrentLOD;                                                            // +0x48
  float mCurrentLODLerp;                                                      // +0x4c
  union {
      Vector2f mCurrentRange;
      struct { uint32_t mCurrentRangeMinBits; uint32_t mCurrentRangeMaxBits; };
  };                                                                          // +0x50
  float mLODDistanceScale;                                                    // +0x58
  uint32_t mNotifyMessageID;                                                  // +0x5c
  uint32_t mNotifyMessageUserData;                                            // +0x60
  cSPTransform mRigidTransform;                                               // +0x64
  cSPTransform mSourceTransform;                                              // +0x9c
  cSPTransform mCmptRigidTransform;                                           // +0xd4
  cSPTransform mCmptSourceTransform;                                          // +0x10c
  ComponentRecVector mComponentRecs;                                          // +0x144
  IBoneMethods* mRigidBone;                                                   // +0x158
  uint32_t mRigidBoneModCount;                                                // +0x15c
  IBoneMethods* mSourceBone;                                                  // +0x160
  uint32_t mSourceBoneModCount;                                               // +0x164
  Vector2f mLODSizeScale;                                                     // +0x168
  float mSizeScaleLOD;                                                        // +0x170
  IEffectsWorldMethods* mWorld;                                               // +0x174
  EA::Swarm::cGlobalParams* mGlobalParams;                                    // +0x178
  EffectParamsRetail* mParams;                                                // +0x17c
  uint32_t mSeed;                                                             // +0x180

  virtual int Release();                                                      // 0x00a81d80
  virtual unsigned __int64 GetEffectID();                                     // 0x00a81db0
  virtual void Init(IEffectsWorldMethods* world, EA::Swarm::cIEffectsManager* mgr,
                    EffectParamsRetail* params);                              // 0x00a81e50
  virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType flag);         // 0x00a82050
  virtual void SetIsHidden(bool hidden);                                      // 0x00a820e0
  virtual void SetBone(IBoneMethods* bone, int which);                        // 0x00a82130
  virtual IBoneMethods* GetBone(int which);                                   // 0x00a821c0
  virtual bool SetVectorParams(uint32_t type, const float* data, int count);  // 0x00a821e0
  virtual const float* GetVectorParams(uint32_t idx, uint32_t* count);        // 0x00a82200
  virtual const float* GetFloatParams(uint32_t idx, uint32_t* count);         // 0x00a82260
  virtual const int* GetIntParams(uint32_t idx, uint32_t* count);             // 0x00a822b0
  virtual EA::COM::IUnknown32* GetUnknownParam(uint32_t idx);                 // 0x00a82300
  virtual void SetIsVisible(bool visible);                                    // 0x00a82330
  void SetDescription(const EA::Swarm::cVisualEffectDescription* desc);       // 0x00a82370
  void UpdateDescription(const EA::Swarm::cVisualEffectDescription* desc);    // 0x00a823e0
  bool CheckIfStopped();                                                      // 0x00a82430
  void SelectDescriptionState(int idx);                                       // 0x00a82500
  void PrerollEffect(int unused, int* stats);                                 // 0x00a825c0
  virtual void Start(int param);                                              // 0x00a82700
  virtual void SetRigidTransform(const cSPTransform& src);                    // 0x00a82830
  virtual void SetSourceTransform(const cSPTransform& src);                   // 0x00a82850
  virtual void GetRigidTransform(cSPTransform* out) const;                    // 0x00a82870
  virtual void GetSourceTransform(cSPTransform* out) const;                   // 0x00a82880
  void ApplyParams();                                                         // 0x00a828a0
  void ApplyCursorControl(const float* ray);                                  // 0x00a82a10
  virtual bool SetUnknownParam(uint32_t idx, EA::COM::IUnknown32* val);       // 0x00a82cc0
  virtual bool IsRunning() const;                                             // 0x00a83ee0
  virtual bool SetFloatParams(uint32_t type, const float* data, int count);   // 0x00a840c0
  virtual bool SetIntParams(uint32_t type, const int* data, int count);       // 0x00a84200
  virtual void Shutdown();                                                    // 0x00a84330
};
#pragma pack(pop)
typedef char sizeof_check_VisualEffectRetail[(sizeof(VisualEffectRetail) == 0x188) ? 1 : -1];

struct Matrix3Storage {
    float m[9];
};
typedef char sizeof_check_Matrix3Storage[(sizeof(Matrix3Storage) == 0x24) ? 1 : -1];

struct TransformStorage {
    unsigned short mFlags;
    unsigned short mModificationCount;
    Vector3f mTranslation;
    float mScale;
    Matrix3Storage mRotation;
};
typedef char sizeof_check_TransformStorage[(sizeof(TransformStorage) == 0x38) ? 1 : -1];

// Non-polymorphic mirror of VisualEffectRetail for explicit vptr initialization in Construct (0x00a83c00).
#pragma pack(push, 8)
struct VisualEffectStorage {
    void* vftVisualEffect;                                                    // +0x00
    void* vftComponent;                                                       // +0x04
    void* vftRefCount;                                                        // +0x08
    int mnRefCount;                                                           // +0x0c
    int mRefCount;                                                            // +0x10
    float mSimTime;                                                           // +0x14
    union {
        unsigned __int64 mEffectID;
        struct { uint32_t mEffectIDLow; uint32_t mEffectIDHigh; };
    };                                                                        // +0x18
    uint32_t mDescID;                                                         // +0x20
    int mStartTransition;                                                     // +0x24
    const EA::Swarm::cVisualEffectDescription* mDesc;                         // +0x28
    uint32_t mFlags;                                                          // +0x2c
    Vector3f mWorldPosition;                                                  // +0x30
    Vector3f mWorldUp;                                                        // +0x3c
    int mCurrentLOD;                                                          // +0x48
    float mCurrentLODLerp;                                                    // +0x4c
    Vector2f mCurrentRange;                                                   // +0x50
    float mLODDistanceScale;                                                  // +0x58
    uint32_t mNotifyMessageID;                                                // +0x5c
    uint32_t mNotifyMessageUserData;                                          // +0x60
    TransformStorage mRigidTransform;                                         // +0x64
    TransformStorage mSourceTransform;                                        // +0x9c
    TransformStorage mCmptRigidTransform;                                     // +0xd4
    TransformStorage mCmptSourceTransform;                                    // +0x10c
    ComponentRecVector mComponentRecs;                                        // +0x144
    IBoneMethods* mRigidBone;                                                 // +0x158
    uint32_t mRigidBoneModCount;                                              // +0x15c
    IBoneMethods* mSourceBone;                                                // +0x160
    uint32_t mSourceBoneModCount;                                             // +0x164
    Vector2f mLODSizeScale;                                                   // +0x168
    float mSizeScaleLOD;                                                      // +0x170
    IEffectsWorldMethods* mWorld;                                             // +0x174
    EA::Swarm::cGlobalParams* mGlobalParams;                                  // +0x178
    EffectParamsRetail* mParams;                                              // +0x17c
    uint32_t mSeed;                                                           // +0x180

    VisualEffectStorage* Construct();                                         // 0x00a83c00
};
#pragma pack(pop)
typedef char sizeof_check_VisualEffectStorage[(sizeof(VisualEffectStorage) == 0x188) ? 1 : -1];

struct EffectStopNotifyMsg {
    uint32_t mUserData;
    int mField04;
    int mEventType;
    int mField0c;
    VisualEffectRetail* mpEffect;
    int mField14;
    int mReserved;
    int mField1c;
};

struct EffectStartNotifyMsg {
    uint32_t mUserData;
    int mField04;
    int mEventType;
    int mField0c;
    VisualEffectRetail* mpEffect;
    int mField14;
    int mReserved;
};

static inline void SetCursorActiveFlag(uint32_t& flags, VisualEffectRetail* self, bool on)
{
    if (on)
        flags |= 0x2000;
    else
        flags &= ~0x2000;
    self->mSeed = self->mDesc->mSeed;
}

// @ 0x00a81d80
int VisualEffectRetail::Release()
{
    if (--mRefCount > 0)
        return mRefCount;
    static_cast<RefCountSlot*>(this)->DestroySelf(1);
    return 0;
}

// @ 0x00a81db0
unsigned __int64 VisualEffectRetail::GetEffectID()
{
    return mEffectID;
}

// @ 0x00a81de0
float EA::Swarm::SmoothStepClamp(float x, float lo, float hi)
{
    x = SseClamp(x, lo, hi);
    float r = hi - lo;
    float f = (x - lo) / r;
    return ((3.0f - (f + f)) * r) * f * f + lo;
}

// @ 0x00a81e50
void VisualEffectRetail::Init(IEffectsWorldMethods* world, EA::Swarm::cIEffectsManager* mgr,
                              EffectParamsRetail* params)
{
    float one = DAT_01485720;

    mFlags = 0;
    mCurrentLOD = 0;

    mRigidTransform.mRotation = g_identityMatrix3;
    mRigidTransform.mScale = one;
    mRigidTransform.mTranslation.x = g_defaultPosition.x;
    mRigidTransform.mTranslation.y = g_defaultPosition.y;
    mRigidTransform.mTranslation.z = g_defaultPosition.z;
    mRigidTransform.mModificationCount = 0;
    mRigidTransform.mFlags = 0;

    mSourceTransform.mRotation = g_identityMatrix3;
    mSourceTransform.mScale = one;
    mSourceTransform.mTranslation.x = g_defaultPosition.x;
    mSourceTransform.mTranslation.y = g_defaultPosition.y;
    mSourceTransform.mTranslation.z = g_defaultPosition.z;
    mSourceTransform.mFlags = 0;
    mSourceTransform.mModificationCount = 0;

    mCmptRigidTransform.mRotation = g_identityMatrix3;
    mCmptRigidTransform.mScale = one;
    mCmptRigidTransform.mTranslation.x = g_defaultPosition.x;
    mCmptRigidTransform.mTranslation.y = g_defaultPosition.y;
    mCmptRigidTransform.mTranslation.z = g_defaultPosition.z;
    mCmptRigidTransform.mFlags = 0;
    mCmptRigidTransform.mModificationCount = 0;

    mCmptSourceTransform.mRotation = g_identityMatrix3;
    mCmptSourceTransform.mScale = one;
    mCmptSourceTransform.mTranslation.x = g_defaultPosition.x;
    mCmptSourceTransform.mTranslation.y = g_defaultPosition.y;
    mCmptSourceTransform.mTranslation.z = g_defaultPosition.z;
    mCmptSourceTransform.mModificationCount = 0;
    mCmptSourceTransform.mFlags = 0;

    mLODSizeScale.x = g_zero;
    mSizeScaleLOD = g_zero;
    mLODDistanceScale = one;

    mWorld = world;
    mGlobalParams = world->GetGlobalParams();
    int kind = world->GetWorldKind();

    if (kind == 1 || kind == 3)
        mFlags |= 1u;
    else
        mFlags &= ~1u;
    if (kind == 3)
        mFlags |= 2u;
    else
        mFlags &= ~2u;

    mCurrentRange.x = g_defaultRangeMin;
    mCurrentRange.y = g_defaultRangeMax;
    mWorldPosition.x = g_defaultPosition.x;
    mWorldPosition.y = g_defaultPosition.y;
    mWorldPosition.z = g_defaultPosition.z;
    mWorldUp.x = g_defaultWorldUp.x;
    mWorldUp.y = g_defaultWorldUp.y;
    mWorldUp.z = g_defaultWorldUp.z;
}

// @ 0x00a82050
void VisualEffectRetail::Stop(EA::Swarm::cIVisualEffect::tTransitionType flag)
{
    const EA::Swarm::cVisualEffectDescription* desc = mDesc;
    if (desc == 0)
        return;

    int transition = flag;
    if (transition == 0) {
        bool hard = ((ReadBitset32(desc->mFlags) >> EA::Swarm::cVisualEffectDescription::kFlagHardStopAlways) & 1) != 0;
        if (hard)
            transition = 1;
    }

    ComponentRecLayout* rec = mComponentRecs.mpBegin;
    ComponentRecLayout* end = mComponentRecs.mpEnd;
    for (; rec != end; ++rec)
        rec->Component()->Stop(transition);

    if (transition != 0)
        mFlags &= 0xfffff9ffu;
    else
        mFlags |= 0x400u;
}

// @ 0x00a820e0
void VisualEffectRetail::SetIsHidden(bool hidden)
{
    if (hidden == static_cast<uint8_t>((mFlags >> 1) & 1))
        return;
    return static_cast<IComponentMethods*>(this)->SetIsVisible(!hidden);
}

// @ 0x00a82130
void VisualEffectRetail::SetBone(IBoneMethods* bone, int which)
{
    if (which == EA::Swarm::cIVisualEffect::kBoneSource) {
        IBoneMethods* old = mSourceBone;
        if (bone != old) {
            if (bone)
                bone->AddRef();
            mSourceBone = bone;
            if (old)
                old->Release();
        }
        mSourceBoneModCount = 0;
        return;
    }
    IBoneMethods* old = mRigidBone;
    if (bone != old) {
        if (bone)
            bone->AddRef();
        mRigidBone = bone;
        if (old)
            old->Release();
    }
    mRigidBoneModCount = 0;
}

// @ 0x00a821c0
IBoneMethods* VisualEffectRetail::GetBone(int which)
{
    if (which == EA::Swarm::cIVisualEffect::kBoneSource)
        return mSourceBone;
    return mRigidBone;
}

// @ 0x00a821e0
bool VisualEffectRetail::SetVectorParams(uint32_t type, const float* data, int count)
{
    return SetFloatParams(type, data, count * 3);
}

// @ 0x00a82200
const float* VisualEffectRetail::GetVectorParams(uint32_t idx, uint32_t* count)
{
    if (idx <= 0x19 && mParams) {
        uint16_t n = mParams->mFloatParams[idx].mCount;
        if (n) {
            int stride = 3;
            if (n % stride == 0) {
                if (count)
                    *count = n / stride;
                return mParams->mFloatParamStorage.mpBegin + mParams->mFloatParams[idx].mOffset;
            }
        }
    }
    return 0;
}

// @ 0x00a82260
const float* VisualEffectRetail::GetFloatParams(uint32_t idx, uint32_t* count)
{
    if (idx <= 0x19 && mParams) {
        uint16_t n = mParams->mFloatParams[idx].mCount;
        if (n) {
            if (count)
                *count = n;
            return mParams->mFloatParamStorage.mpBegin + mParams->mFloatParams[idx].mOffset;
        }
    }
    return 0;
}

// @ 0x00a822b0
const int* VisualEffectRetail::GetIntParams(uint32_t idx, uint32_t* count)
{
    if (idx <= 0xa && mParams) {
        uint16_t n = mParams->mIntParams[idx].mCount;
        if (n) {
            if (count)
                *count = n;
            return mParams->mIntParamStorage.mpBegin + mParams->mIntParams[idx].mOffset;
        }
    }
    return 0;
}

// @ 0x00a82300
EA::COM::IUnknown32* VisualEffectRetail::GetUnknownParam(uint32_t idx)
{
    if (idx <= 9 && mParams)
        return mParams->mUnknownParams[idx];
    return 0;
}

// @ 0x00a82330
void VisualEffectRetail::SetIsVisible(bool visible)
{
    if (!visible)
        mFlags |= 2;
    else
        mFlags &= ~2;
    ComponentRecLayout* rec = mComponentRecs.mpBegin;
    ComponentRecLayout* end = mComponentRecs.mpEnd;
    for (; rec != end; ++rec)
        rec->Component()->SetIsVisible(visible);
}

// @ 0x00a82370
void VisualEffectRetail::SetDescription(const EA::Swarm::cVisualEffectDescription* desc)
{
    mDesc = desc;
    mNotifyMessageID = desc->mNotifyMessageID;
    if (desc->mLODDistances.mpBegin != desc->mLODDistances.mpEnd)
        mFlags |= 0x800;
    else
        mFlags &= ~0x800;
    _ReadWriteBarrier();
    SetCursorActiveFlag(mFlags, this, mDesc->mCursorActiveDistance != 0.0f);
}

// @ 0x00a823e0
void VisualEffectRetail::UpdateDescription(const EA::Swarm::cVisualEffectDescription* desc)
{
    mDesc = desc;
    mNotifyMessageID = desc->mNotifyMessageID;
    if (desc->mLODDistances.mpBegin != desc->mLODDistances.mpEnd)
        mFlags |= 0x800;
    else
        mFlags &= ~0x800;
    mCurrentRangeMinBits = g_defaultRangeMinBits;
    _ReadWriteBarrier();
    mCurrentRangeMaxBits = g_defaultRangeMaxBits;
    mSeed = mDesc->mSeed;
}

// @ 0x00a82430
bool VisualEffectRetail::CheckIfStopped()
{
    uint32_t f = mFlags;
    bool running = (f >> 9) & 1;
    if (running && mDescID >= 0) {
        bool delayed = (f >> 10) & 1;
        if (!delayed) {
            bool noAutoStop = (ReadBitset32(mDesc->mFlags) >> 4) & 1;
            if (noAutoStop)
                return false;
        }
        ComponentRecLayout* end = mComponentRecs.mpEnd;
        for (ComponentRecLayout* rec = mComponentRecs.mpBegin; rec != end; ++rec) {
            if ((rec->Flags() & 1) == 0) {
                if (rec->mComponent->IsRunning())
                    return false;
            }
        }
        Stop(EA::Swarm::cIVisualEffect::kHardTransition);
        if (mNotifyMessageID) {
            EA::Messaging::Server* srv = EA::Messaging::GetServer();
            if (srv) {
                EffectStopNotifyMsg msg;
                msg.mUserData = mNotifyMessageUserData;
                msg.mReserved = 0;
                msg.mEventType = 0;
                msg.mpEffect = this;
                srv->MessageSend(mNotifyMessageID, &msg, 0);
            }
        }
        return true;
    }
    return true;
}

// @ 0x00a82500
void VisualEffectRetail::SelectDescriptionState(int idx)
{
    ComponentRecLayout* end = mComponentRecs.mpEnd;
    for (ComponentRecLayout* rec = mComponentRecs.mpBegin; rec != end; ++rec) {
        if (!rec->Component())
            continue;
        if (!((rec->Flags() >> 3) & 0x1))
            continue;
        if (idx < 0)
            continue;
        if (idx >= static_cast<int>(rec->mStateDescIndices.mpEnd - rec->mStateDescIndices.mpBegin))
            continue;
        if (idx > 0)
            mFlags |= 8;
        int descRecIndex = rec->mStateDescIndices.mpBegin[idx];
        int descId = mDescID;
        EffectsDirectoryLayout* dir = mWorld->GetDirectory();
        EffectsBundleLayout* bundle = dir->mBundles[descId >> 24];
        EA::Swarm::cVisualEffectDescription::cDescriptionRec* entry =
            &bundle->mEffectDescs[descId & 0xffffff].mDescriptionRecs.mpBegin[descRecIndex];
        EA::Swarm::cDescription* desc =
            bundle->mComponentDescs[entry->mCmptType].mpBegin[entry->mDescIndex];
        if (desc)
            rec->Component()->SwitchDescription(desc);
    }
}

// @ 0x00a825c0
void VisualEffectRetail::PrerollEffect(int unused, int* stats)
{
    float step = g_prerollTimeStep;
    float t = mDesc->mTimestepPreroll;
    if (!(t > 0.0f))
        return;
    union { int* mIntStats; EA::Swarm::cComponentStats* mComponentStats; } statsAlias;
    statsAlias.mIntStats = stats;
    do {
        float dt = (step > t) ? t : step;
        ComponentRecLayout* end = mComponentRecs.mpEnd;
        for (ComponentRecLayout* rec = mComponentRecs.mpBegin; rec != end; ++rec) {
            EA::Swarm::cIComponent* cmpt = rec->Component();
            stats[2]++;
            if (cmpt->IsRunning()) {
                uint32_t fl = rec->Flags();
                float lodLerp;
                stats[3]++;
                if (!(fl & 0x80))
                    lodLerp = mCurrentLODLerp;
                else if (!(fl & 0x100))
                    lodLerp = 1.0f;
                else
                    lodLerp = 0.0f;
                float amount = rec->mTimeScale * dt;
                cmpt->ApplyEffect(amount, lodLerp, statsAlias.mComponentStats);
            }
        }
        t -= dt;
    } while (t > 0.0f);
}

// @ 0x00a826c0
bool EffectParamsRetail::GetIntParam(int idx, int** outPtr, uint32_t* outCount)
{
    uint16_t n = mIntParams[idx].mCount;
    if (n) {
        *outCount = n;
        *outPtr = mIntParamStorage.mpBegin + mIntParams[idx].mOffset;
        return true;
    }
    return false;
}

// @ 0x00a82700
void VisualEffectRetail::Start(int param)
{
    const EA::Swarm::cVisualEffectDescription* desc = mDesc;
    if (!desc)
        return;
    uint32_t f = mFlags;
    if ((f & 0x2000) && !(f & 0x10))
        return;
    if ((f & 0x200) && !(f & 0x400))
        return;
    if (desc->mTimestepPreroll > 0.0f && param == 1) {
        mFlags |= 0x1000;
        mStartTransition = 0;
    } else {
        mStartTransition = param;
    }
    if (mSeed)
        g_swarmRng.SetSeed(mSeed);
    ComponentRecLayout* end = mComponentRecs.mpEnd;
    for (ComponentRecLayout* rec = mComponentRecs.mpBegin; rec != end; ++rec)
        rec->Component()->Start(param);
    if (mNotifyMessageID) {
        EA::Messaging::Server* srv = EA::Messaging::GetServer();
        if (srv) {
            EffectStartNotifyMsg msg;
            msg.mUserData = mNotifyMessageUserData;
            msg.mEventType = 1;
            msg.mpEffect = this;
            msg.mReserved = 0;
            srv->MessageSend(mNotifyMessageID, &msg, 0);
        }
    }
    uint32_t f2 = mFlags;
    if (!(f2 & 0x200) && (f2 & 8)) {
        SelectDescriptionState(0);
        mFlags &= ~8;
    }
    mFlags |= 0x200;
    mFlags &= ~0x480;
    mFlags |= 0x100;
}

// @ 0x00a82830
void VisualEffectRetail::SetRigidTransform(const cSPTransform& src)
{
    mRigidTransform = src;
    mFlags |= 4;
}

// @ 0x00a82850
void VisualEffectRetail::SetSourceTransform(const cSPTransform& src)
{
    mSourceTransform = src;
    mFlags |= 4;
}

// @ 0x00a82870
void VisualEffectRetail::GetRigidTransform(cSPTransform* out) const
{
    *out = mRigidTransform;
}

// @ 0x00a82880
void VisualEffectRetail::GetSourceTransform(cSPTransform* out) const
{
    *out = mSourceTransform;
}

// 0x00a828a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00a828a0/s00a828a0.cpp
void VisualEffectRetail::ApplyParams()
{
    EffectParamsRetail* p = mParams;
    if (!p)
        return;
    for (int i = 0; i < 0x19; i++) {
        if (p->mFloatParams[i].mCount == 0)
            continue;
        ComponentRecLayout* end = mComponentRecs.mpEnd;
        for (ComponentRecLayout* rec = mComponentRecs.mpBegin; rec != end; ++rec) {
            if (rec->Flags() & 0x20)
                continue;
            rec->Component()->SetFloatParams(
                i, p->mFloatParamStorage.mpBegin + p->mFloatParams[i].mOffset, p->mFloatParams[i].mCount);
        }
    }
    for (int i = 0; i < 0xa; i++) {
        if (p->mIntParams[i].mCount == 0)
            continue;
        ComponentRecLayout* end = mComponentRecs.mpEnd;
        for (ComponentRecLayout* rec = mComponentRecs.mpBegin; rec != end; ++rec) {
            if (rec->Flags() & 0x20)
                continue;
            rec->Component()->SetIntParams(
                i, p->mIntParamStorage.mpBegin + p->mIntParams[i].mOffset, p->mIntParams[i].mCount);
        }
        if (i == EA::Swarm::cIVisualEffect::kParamSelectState)
            SelectDescriptionState(p->mIntParamStorage.mpBegin[p->mIntParams[3].mOffset]);
    }
    for (int i = 0; i < 9; i++) {
        EA::COM::IUnknown32* v = p->mUnknownParams[i];
        if (!v)
            continue;
        ComponentRecLayout* end = mComponentRecs.mpEnd;
        for (ComponentRecLayout* rec = mComponentRecs.mpBegin; rec != end; ++rec) {
            if (rec->Flags() & 0x20)
                continue;
            rec->Component()->SetUnknownParam(i, v);
        }
    }
}

// @ 0x00a82a10
void VisualEffectRetail::ApplyCursorControl(const float* ray)
{
    float a = mSourceTransform.mTranslation.x;
    float b = mSourceTransform.mTranslation.y;
    float c = mSourceTransform.mTranslation.z;
    if (mRigidTransform.mFlags & cSPTransform::kHasRotation) {
        float x = mRigidTransform.mRotation.zAxis.x * c
                + mRigidTransform.mRotation.yAxis.x * b
                + mRigidTransform.mRotation.xAxis.x * a;
        float y = mRigidTransform.mRotation.zAxis.y * c
                + mRigidTransform.mRotation.yAxis.y * b
                + mRigidTransform.mRotation.xAxis.y * a;
        float z = mRigidTransform.mRotation.zAxis.z * c
                + mRigidTransform.mRotation.yAxis.z * b
                + mRigidTransform.mRotation.xAxis.z * a;
        a = x;
        b = y;
        c = z;
    }
    float scale = mRigidTransform.mScale;
    float qx = mRigidTransform.mTranslation.x + scale * a;
    float qy = mRigidTransform.mTranslation.y + scale * b;
    float qz = mRigidTransform.mTranslation.z + scale * c;
    float dx = ray[0] - qx;
    float dy = ray[1] - qy;
    float dz = ray[2] - qz;
    float num = (ray[5] * dz + ray[4] * dy) + ray[3] * dx;
    float den = (ray[5] * ray[5] + ray[4] * ray[4]) + ray[3] * ray[3];
    float s = -(num / den);
    dx += ray[3] * s;
    dy += ray[4] * s;
    dz += ray[5] * s;
    float dist = sqrtf((dz * dz + dy * dy) + dx * dx);

    const EA::Swarm::cVisualEffectDescription* desc = mDesc;
    uint32_t fl = mFlags;
    uint8_t cur = static_cast<uint8_t>((fl >> 4) & 1);
    uint8_t hit = cur;
    uint32_t descFlags = ReadBitset32(desc->mFlags);
    if (descFlags & 0x20000) {
        EA::Swarm::cGlobalParams* gp = mGlobalParams;
        if ((gp->mButtonChangedFlags & gp->mButtonFlags) & 1) {
            if (desc->mCursorActiveDistance > dist)
                hit = 1;
            else
                hit = 0;
        }
    } else if (descFlags & 0x40000) {
        if (desc->mCursorActiveDistance > dist) {
            EA::Swarm::cGlobalParams* gp = mGlobalParams;
            if ((gp->mButtonChangedFlags & gp->mButtonFlags) & 1)
                hit = cur == 0;
        }
    } else {
        hit = desc->mCursorActiveDistance > dist;
    }
    if (hit != cur) {
        if (hit) {
            mFlags |= 0x10;
            uint32_t f2 = mFlags;
            if (!(f2 & 0x200) || (f2 & 0x400))
                Start(0);
        } else {
            mFlags &= ~0x10;
            uint32_t f2 = mFlags;
            if ((f2 & 0x200) && !(f2 & 0x400))
                Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
        }
    }
}

static inline bool IsDescNoParamPropagation(const EA::Swarm::cVisualEffectDescription* desc)
{
    bool noProp = (ReadBitset32(desc->mFlags) >> 7) & 1;
    return noProp;
}

// @ 0x00a82cc0
bool VisualEffectRetail::SetUnknownParam(uint32_t idx, EA::COM::IUnknown32* val)
{
    if (mWorld && (!mDesc || !IsDescNoParamPropagation(mDesc))) {
        bool any = false;
        if (idx > 9)
            return false;
        if (!mParams) {
            void* mem = operator new[](sizeof(EffectParamsRetail), "Swarm/EffectParams", 0, 0, 0, 0);
            EffectParamsRetail* p = mem ? new (mem) EffectParamsRetail() : 0;
            mParams = p;
        }
        ((cRetailEffectParams*)mParams)->UnknownStore(idx, val);
        for (ComponentRecLayout* rec = mComponentRecs.mpBegin; rec != mComponentRecs.mpEnd; ++rec) {
            bool ignoreParams = (rec->Flags() >> 5) & 1;
            if (!ignoreParams)
                any = rec->Component()->SetUnknownParam(idx, val) || any;
        }
        return any;
    }
    return false;
}

// @ 0x00a83c00
VisualEffectStorage* VisualEffectStorage::Construct()
{
    vftRefCount = &g_refCountBaseVtable;
    mnRefCount = 0;
    _ReadWriteBarrier();
    vftComponent = &g_componentBaseVtable;
    vftRefCount = &g_componentBaseRefCountVtable;
    _ReadWriteBarrier();
    vftVisualEffect = &g_visualEffectVtable;
    vftComponent = &g_visualEffectComponentVtable;
    vftRefCount = &g_visualEffectRefCountVtable;
    mRefCount = 0;
    mStartTransition = 0;
    mDesc = 0;
    mEffectIDLow = 0xffffffffu;
    mEffectIDHigh = 0xffffffffu;
    mDescID = 0xffffffffu;
    mFlags = 0;
    mWorldPosition.x = g_defaultPosition.x;
    mWorldPosition.y = g_defaultPosition.y;
    mWorldPosition.z = g_defaultPosition.z;
    mWorldUp.x = g_defaultWorldUp.x;
    mWorldUp.y = g_defaultWorldUp.y;
    mWorldUp.z = g_defaultWorldUp.z;
    mCurrentLODLerp = 0.0f;
    mCurrentLOD = 0;
    mCurrentRange.x = g_defaultRangeMin;
    mCurrentRange.y = g_defaultRangeMax;
    float one = DAT_01485720;
    mLODDistanceScale = one;
    mNotifyMessageID = 0;
    mNotifyMessageUserData = 0;

    mRigidTransform.mFlags = 0;
    mRigidTransform.mModificationCount = 0;
    mRigidTransform.mTranslation.x = g_defaultPosition.x;
    mRigidTransform.mTranslation.y = g_defaultPosition.y;
    mRigidTransform.mTranslation.z = g_defaultPosition.z;
    mRigidTransform.mScale = one;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mRigidTransform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&g_identityMatrix3)));

    mSourceTransform.mFlags = 0;
    mSourceTransform.mModificationCount = 0;
    mSourceTransform.mTranslation.x = g_defaultPosition.x;
    mSourceTransform.mTranslation.y = g_defaultPosition.y;
    mSourceTransform.mTranslation.z = g_defaultPosition.z;
    mSourceTransform.mScale = DAT_01485720;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mSourceTransform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&g_identityMatrix3)));

    mCmptRigidTransform.mFlags = 0;
    mCmptRigidTransform.mModificationCount = 0;
    mCmptRigidTransform.mTranslation.x = g_defaultPosition.x;
    mCmptRigidTransform.mTranslation.y = g_defaultPosition.y;
    mCmptRigidTransform.mTranslation.z = g_defaultPosition.z;
    mCmptRigidTransform.mScale = DAT_01485720;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mCmptRigidTransform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&g_identityMatrix3)));

    mCmptSourceTransform.mFlags = 0;
    mCmptSourceTransform.mModificationCount = 0;
    mCmptSourceTransform.mTranslation.x = g_defaultPosition.x;
    mCmptSourceTransform.mTranslation.y = g_defaultPosition.y;
    mCmptSourceTransform.mTranslation.z = g_defaultPosition.z;
    mCmptSourceTransform.mScale = DAT_01485720;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mCmptSourceTransform.mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&g_identityMatrix3)));

    float zero = g_zero;
    mComponentRecs.mpBegin = 0;
    mComponentRecs.mpEnd = 0;
    mComponentRecs.mpCapacity = 0;
    mRigidBone = 0;
    mRigidBoneModCount = 0;
    mSourceBone = 0;
    mSourceBoneModCount = 0;
    mLODSizeScale.x = zero;
    mLODSizeScale.y = zero;
    mWorld = 0;
    mGlobalParams = 0;
    mParams = 0;
    mSeed = 0;
    mSizeScaleLOD = zero;
    return this;
}

// @ 0x00a83ee0
bool VisualEffectRetail::IsRunning() const
{
    uint32_t f = mFlags;
    bool running = ((f >> 9) & 1) != 0;
    bool paused = ((f >> 13) & 1) != 0;
    return running || paused;
}

// @ 0x00a840c0
bool VisualEffectRetail::SetFloatParams(uint32_t type, const float* data, int count)
{
    if (mWorld == 0)
        return false;
    const EA::Swarm::cVisualEffectDescription* desc = mDesc;
    if (desc != 0 && ((ReadBitset32(desc->mFlags) >> 7) & 1))
        return false;
    if (count < 1)
        return false;
    if (type > 0x19) {
        if (type == 0x101) {
            mLODSizeScale.x = data[1];
            mLODSizeScale.y = data[4];
        }
        return false;
    }
    if (mParams == 0) {
        void* mem = operator new[](sizeof(EffectParamsRetail), "Swarm/EffectParams", 0, 0, 0, 0);
        if (mem)
            new (mem) EffectParamsRetail();
        mParams = static_cast<EffectParamsRetail*>(mem);
    }
    if (!mParams->FloatStore(static_cast<int>(type), data, count))
        return false;
    if (type == 0xb) {
        if ((mFlags >> 13) & 1)
            ApplyCursorControl(data);
    } else if (type == 0x13) {
        mLODDistanceScale = *data;
    }
    ComponentRecLayout* rec = mComponentRecs.mpBegin;
    bool changed = false;
    if (rec != mComponentRecs.mpEnd) {
        do {
            if (((rec->Flags() >> 5) & 1) == 0) {
                bool r = rec->Component()->SetFloatParams(type, data, count);
                if (r || changed)
                    changed = true;
            }
            ++rec;
        } while (rec != mComponentRecs.mpEnd);
    }
    return changed;
}

// @ 0x00a84200
bool VisualEffectRetail::SetIntParams(uint32_t type, const int* data, int count)
{
    if (mWorld == 0)
        return false;
    const EA::Swarm::cVisualEffectDescription* desc = mDesc;
    if (desc != 0 && ((ReadBitset32(desc->mFlags) >> 7) & 1))
        return false;
    if (count < 1)
        return false;
    if (type > 0xa)
        return false;
    if (mParams == 0) {
        void* mem = operator new[](sizeof(EffectParamsRetail), "Swarm/EffectParams", 0, 0, 0, 0);
        if (mem)
            new (mem) EffectParamsRetail();
        mParams = static_cast<EffectParamsRetail*>(mem);
    }
    if (!mParams->IntStore(static_cast<int>(type), data, count))
        return false;
    if (type == 3)
        SelectDescriptionState(data[0]);
    ComponentRecLayout* rec = mComponentRecs.mpBegin;
    bool changed = false;
    if (rec != mComponentRecs.mpEnd) {
        do {
            if (((rec->Flags() >> 5) & 1) == 0) {
                bool r = rec->Component()->SetIntParams(type, data, count);
                if (r || changed)
                    changed = true;
            }
            ++rec;
        } while (rec != mComponentRecs.mpEnd);
    }
    return changed;
}

// @ 0x00a84330
void VisualEffectRetail::Shutdown()
{
    const bool bPlaying = (mFlags >> 9) & 1;
    if (bPlaying)
        Stop(EA::Swarm::cIVisualEffect::kHardTransition);
    EffectParamsRetail* params = mParams;
    mWorld = 0;
    mGlobalParams = 0;
    if (params != 0) {
        params->~EffectParamsRetail();
        operator delete[](params);
        mParams = 0;
    }
    mDesc = 0;
    _ReadWriteBarrier();
    IBoneMethods* rigidBone = mRigidBone;
    if (rigidBone != 0) {
        mRigidBone = 0;
        rigidBone->Release();
    }
    IBoneMethods* sourceBone = mSourceBone;
    if (sourceBone != 0) {
        mSourceBone = 0;
        sourceBone->Release();
    }
    mEffectID = 0xffffffffffffffffui64;
    mDescID = -1;
    _ReadWriteBarrier();
    mFlags &= ~0x800u;
    ComponentRecVector& recs = mComponentRecs;
    for (unsigned int i = 0; i < recs.size(); ++i) {
        EA::Swarm::cIComponent* cmpt = recs.mpBegin[i].Component();
        if (cmpt != 0)
            cmpt->Shutdown();
    }
    recs.clear();
}
