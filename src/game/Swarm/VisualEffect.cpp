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
extern const float g_zero;
extern "C" char vtbl_GmeIComponent[];
extern float const kOne;
extern "C" void* const kRefCountBaseVtbl[];
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace COM { class IUnknown32; } }
struct cRetailEffectParams {  // defined in SPEngine/SPAppGameModelEffect.cpp
    cRetailEffectParams() throw();                 // 0x007d55e0
    ~cRetailEffectParams();                        // 0x007d4ae0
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
void __fastcall cTransform_FixPoint(cTransform* self, int edx, const rw::math::fpu::Vector3Template<float, 0>& p);  // 0x00a72bf0
}
}

extern "C" void* CopyElem38(void* self, void* a, const void* src) throw(...);  // 0x007d5590 (self = src, pre-transformed by a)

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
extern "C" const float g_one;                                    // 0x01485720 (1.0f)
extern "C" const Vector3f g_defaultPosition;             // 0x01677a2c
extern "C" const Vector3f g_defaultWorldUp;              // 0x01677a04
extern const float g_defaultRangeMin;                // 0x016779fc
extern const float g_defaultRangeMax;                // 0x01677a00
extern "C" const cSPMatrix3 g_identityMatrix3;           // 0x01677ad8
extern const float g_prerollTimeStep;                // 0x01457e0c

extern void* g_visualEffectVtable;                   // 0x01457e50
extern void* g_visualEffectComponentVtable;          // 0x01457e14
extern void* g_visualEffectRefCountVtable;           // 0x01457e10
extern void* g_componentBaseRefCountVtable;          // 0x013f2194

extern EA::Random::RandomLinearCongruential sRandom;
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

namespace SP {
struct EffectParamsRetail {   // defined in SPTerrain/SPTerrainDistributeEffect.cpp
    bool FloatStore(int index, const float* data, int count);                 // 0x00a83fd0
    bool IntStore(int index, const int* data, int count);                     // 0x00a84040
};
}

// Retail cEffectParams layout (size 0xd8: mIntParams[10], vs dev header cEffectParams.h size 0xd4 with [9]).
struct EffectParamsRetail {
    cParamRec mFloatParams[25];                                               // +0x00
    eastl::VectorBase<float, eastl::sp_vector_allocator> mFloatParamStorage;  // +0x64
    cParamRec mIntParams[10];                                                 // +0x78
    eastl::VectorBase<int, eastl::sp_vector_allocator> mIntParamStorage;      // +0xa0
    EA::COM::IUnknown32* mUnknownParams[9];                                   // +0xb4

    bool GetIntParam(int idx, int** outPtr, uint32_t* outCount);              // 0x00a826c0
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

EA::Swarm::cVisualEffect::cComponentRec* CopyTransformRange(EA::Swarm::cVisualEffect::cComponentRec* first,
                                                            EA::Swarm::cVisualEffect::cComponentRec* last,
                                                            EA::Swarm::cVisualEffect::cComponentRec* dst); // 0x00a71260
void __stdcall DestroyRange(EA::Swarm::cVisualEffect::cComponentRec* first,
                            EA::Swarm::cVisualEffect::cComponentRec* last);   // 0x00a70980

// eastl::vector::erase(first, last), inlined.
inline ComponentRecLayout* ComponentRecVector::erase(ComponentRecLayout* first, ComponentRecLayout* last)
{
    ComponentRecLayout* const pNewEnd = static_cast<ComponentRecLayout*>(CopyTransformRange(last, mpEnd, first));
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
  void PrerollEffect(float unusedDt, int* stats);                             // 0x00a825c0
  virtual void Start(int param);                                              // 0x00a82700
  virtual void SetRigidTransform(const cSPTransform& src);                    // 0x00a82830
  virtual void SetSourceTransform(const cSPTransform& src);                   // 0x00a82850
  virtual void GetRigidTransform(cSPTransform* out) const;                    // 0x00a82870
  virtual void GetSourceTransform(cSPTransform* out) const;                   // 0x00a82880
  void ApplyParams();                                                         // 0x00a828a0
  void ApplyCursorControl(const Vector3f* ray);                                  // 0x00a82a10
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
    int mField1c;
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
    float one = g_one;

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
    memcpy(&mCurrentRangeMinBits, &g_defaultRangeMin, sizeof(mCurrentRangeMinBits));
    _ReadWriteBarrier();
    memcpy(&mCurrentRangeMaxBits, &g_defaultRangeMax, sizeof(mCurrentRangeMaxBits));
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
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00a82500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc1_s00a82500 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int);
};
// @ 0x00a82500
void VisualEffectRetail::SelectDescriptionState(int idx)
{
    int t14 = *(int*)((char*)this + 328);
    int t1005 = *(int*)((char*)this + 324);
    if (t1005 != t14) {
        do {
            if (*(int*)((char*)t1005 + 56) != 0) {
                if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1005 + 68) >> 3) & (unsigned char)1) != (unsigned char)0) {
                    if ((int)idx >= 0) {
                        if ((int)idx < ((*(int*)((char*)t1005 + 76) - *(int*)((char*)t1005 + 72)) >> 2)) {
                            if ((int)idx > 0) {
                                mFlags |= 8;
                            }
                            int t1015 = *(int*)((char*)*(int*)((char*)t1005 + 72) + (int)idx*4);
                            int t1019 = mDescID;
                            int t1020 = (int)((il2c_vc0_s00a82500*)(*(int*)&mWorld))->s12();
                            int t1028 = t1019 >> 24;
                            int t1030 = *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1020 + 44)))) + t1028*4)))) + 52);
                            int t1031 = (t1015 * 132) + *(int*)((char*)((t1019 & 16777215) * 88) + t1030 + 68);
                            int t1035 = ((int)(*(int*)t1031)) + (((int)(*(int*)t1031)) * 4);
                            int t1036 = *(int*)((char*)*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1020 + 44)))) + t1028*4)))) + 12) + t1035*4);
                            int t1037 = *(int*)((char*)t1036 + *(int*)((char*)t1031 + 128)*4);
                            if (t1037 != 0) {
                                ((il2c_vc1_s00a82500*)*(int*)((char*)t1005 + 56))->s12(t1037);
                            }
                        }
                    }
                }
            }
            t1005 = t1005 + 92;
        } while (t1005 != t14);
    }
}

inline const float& PrerollMin(const float& a, const float& b) { return b < a ? b : a; }
inline bool PrerollFlag(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }
// @ 0x00a825c0
void VisualEffectRetail::PrerollEffect(float unusedDt, int* stats)
{
    const float step = 1.0f / 15.0f;
    float t = mDesc->mTimestepPreroll;
    while (t > 0.0f) {
        const float dt = PrerollMin(step, t);
        for (ComponentRecLayout *rec = mComponentRecs.mpBegin, *end = mComponentRecs.mpEnd; rec != end; ++rec) {
            ++stats[2];
            if (rec->Component()->IsRunning()) {
                ++stats[3];
                const uint32_t fl = rec->Flags();
                if (PrerollFlag(fl, 7)) {
                    if (PrerollFlag(fl, 8))
                        rec->Component()->ApplyEffect(rec->mTimeScale * dt, 0.0f, (EA::Swarm::cComponentStats*)stats);
                    else
                        rec->Component()->ApplyEffect(rec->mTimeScale * dt, 1.0f, (EA::Swarm::cComponentStats*)stats);
                } else {
                    rec->Component()->ApplyEffect(rec->mTimeScale * dt, mCurrentLODLerp, (EA::Swarm::cComponentStats*)stats);
                }
            }
        }
        t -= dt;
    }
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

inline bool TestEffectFlag(const uint32_t& flags, int bit) { return ((flags >> bit) & 1) != 0; }
inline void SetEffectFlag(uint32_t& flags, uint32_t mask) { flags |= mask; }
inline void ClearEffectFlag(uint32_t& flags, uint32_t mask) { flags &= ~mask; }
// @ 0x00a82700
void VisualEffectRetail::Start(int param)
{
    if (!mDesc)
        return;
    if (TestEffectFlag(mFlags, 13) && !TestEffectFlag(mFlags, 4))
        return;
    if (TestEffectFlag(mFlags, 9) && !TestEffectFlag(mFlags, 10))
        return;
    if (mDesc->mTimestepPreroll > 0.0f && param == 1) {
        SetEffectFlag(mFlags, 0x1000);
        mStartTransition = 0;
    } else {
        mStartTransition = param;
    }
    if (mSeed)
        sRandom.SetSeed(mSeed);
    for (ComponentRecLayout *rec = mComponentRecs.mpBegin, *end = mComponentRecs.mpEnd; rec != end; ++rec)
        rec->Component()->Start(param);
    if (mNotifyMessageID) {
        EA::Messaging::Server* srv = EA::Messaging::GetServer();
        if (srv) {
            EffectStartNotifyMsg msg;
            msg.mUserData = mNotifyMessageUserData;
            msg.mReserved = 0;
            msg.mEventType = 1;
            msg.mpEffect = this;
            srv->MessageSend(mNotifyMessageID, &msg, 0);
        }
    }
    if (!TestEffectFlag(mFlags, 9) && TestEffectFlag(mFlags, 3)) {
        SelectDescriptionState(0);
        ClearEffectFlag(mFlags, 8);
    }
    SetEffectFlag(mFlags, 0x200);
    ClearEffectFlag(mFlags, 0x480);
    SetEffectFlag(mFlags, 0x100);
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

// Byte-exact lift of ApplyParams (0x00a828a0): stand-ins renamed with the _s<addr> suffix.
struct il2c_vc0_s00a828a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int, int);
};
struct il2c_vc1_s00a828a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc2_s00a828a0 {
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

// @ 0x00a828a0
extern "C" void __fastcall FUN_00a828a0(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    unsigned char t4;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t6;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    unsigned char t15;
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t17;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    unsigned char t29;
    int t1051;
    int t1052;
    int t1053;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 380) != (int)0) {
        t1006 = (int)((int)0);
        do {
            t1008 = (int)(*(int*)((char*)(t1002) + 380));
            if ((unsigned short)*(unsigned short*)((char*)(t1008) + (t1006)*4 + 2) > (unsigned short)0) {
                t1009 = (int)(*(int*)((char*)(t1002) + 324));
                if (t1009 != (int)*(int*)((char*)(t1002) + 328)) {
                    do {
                        t1010 = (int)(*(int*)((char*)(t1009) + 68));
                        t1011 = (int)((unsigned int)(t1010) >> (int)5);
                        t4 = (unsigned char)((unsigned char)(t1011) & (unsigned char)1);
                        if (t4 == (unsigned char)0) {
                            t1012 = (int)(*(int*)((char*)(t1002) + 380));
                            t1013 = (int)(*(unsigned short*)((char*)(t1012) + (t1006)*4 + 2));
                            t1014 = (int)(*(int*)((char*)(t1009) + 56));
                            t1017 = (int)(*(unsigned short*)((char*)(t1012) + (t1006)*4));
                            t1018 = (int)(*(int*)((char*)(t1012) + 100));
                            t6 = (int)(t1017 << (int)2);
                            t1019 = (int)(t1018 + t6);
                            ((il2c_vc0_s00a828a0*)(t1014))->s7((int)(t1006), (int)(t1019), (int)(t1013));
                        }
                        t1009 = (int)(t1009 + (int)92);
                    } while (t1009 != (int)*(int*)((char*)(t1002) + 328));
                }
            }
            t1006 = (int)(t1006 + (int)1);
        } while (t1006 < (int)25);
        t1023 = (int)((int)0);
        do {
            t1024 = (int)(*(int*)((char*)(t1002) + 380));
            if ((unsigned short)*(unsigned short*)((char*)(t1024) + (t1023)*4 + 122) > (unsigned short)0) {
                t1025 = (int)(*(int*)((char*)(t1002) + 324));
                if (t1025 != (int)*(int*)((char*)(t1002) + 328)) {
                    do {
                        t1026 = (int)(*(int*)((char*)(t1025) + 68));
                        t1027 = (int)((unsigned int)(t1026) >> (int)5);
                        t15 = (unsigned char)((unsigned char)(t1027) & (unsigned char)1);
                        if (t15 == (unsigned char)0) {
                            t1028 = (int)(*(int*)((char*)(t1002) + 380));
                            t1029 = (int)(*(unsigned short*)((char*)(t1028) + (t1023)*4 + 122));
                            t1030 = (int)(*(int*)((char*)(t1025) + 56));
                            t1033 = (int)(*(unsigned short*)((char*)(t1028) + (t1023)*4 + 120));
                            t1034 = (int)(*(int*)((char*)(t1028) + 160));
                            t17 = (int)(t1033 << (int)2);
                            t1035 = (int)(t1034 + t17);
                            t1024 = (int)((il2c_vc1_s00a828a0*)(t1030))->s8((int)(t1023), (int)(t1035), (int)(t1029));
                        }
                        t1025 = (int)(t1025 + (int)92);
                    } while (t1025 != (int)*(int*)((char*)(t1002) + 328));
                }
                if (t1023 == (int)3) {
                    t1038 = (int)(*(int*)((char*)(t1002) + 380));
                    t1039 = (int)(*(unsigned short*)((char*)(t1038) + 132));
                    t1040 = (int)(*(int*)((char*)(t1038) + 160));
                    t1041 = (int)(*(int*)((char*)(t1040) + (t1039)*4));
                    t1042 = (int)(t1002);
                    ((VisualEffectRetail*)(t1042))->SelectDescriptionState(t1041);
                }
            }
            t1023 = (int)(t1023 + (int)1);
        } while (t1023 < (int)10);
        t1045 = (int)((int)0);
        t1046 = (int)((int)180);
        do {
            t1047 = (int)(*(int*)((char*)(t1002) + 380));
            if ((int)*(int*)((char*)(t1046) + t1047) != (int)0) {
                t1048 = (int)(*(int*)((char*)(t1002) + 324));
                if (t1048 != (int)*(int*)((char*)(t1002) + 328)) {
                    do {
                        t1049 = (int)(*(int*)((char*)(t1048) + 68));
                        t1050 = (int)((unsigned int)(t1049) >> (int)5);
                        t29 = (unsigned char)((unsigned char)(t1050) & (unsigned char)1);
                        if (t29 == (unsigned char)0) {
                            t1051 = (int)(*(int*)((char*)(t1002) + 380));
                            t1052 = (int)(*(int*)((char*)(t1048) + 56));
                            t1053 = (int)(*(int*)((char*)(t1046) + t1051));
                            t1024 = (int)((il2c_vc2_s00a828a0*)(t1052))->s9((int)(t1045), (int)(t1053));
                        }
                        t1048 = (int)(t1048 + (int)92);
                    } while (t1048 != (int)*(int*)((char*)(t1002) + 328));
                }
            }
            t1046 = (int)(t1046 + (int)4);
            t1045 = (int)(t1045 + (int)1);
        } while (t1046 < (int)216);
    }
    return;
}

static __forceinline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 operator-(const Vector3f& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 operator*(const Vector3f& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline float Dot(const Vector3f& a, const Vector3f& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline cSPVector3 RotateVector(const Matrix3f& m, const Vector3f& v)
{
    return cSPVector3(m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z,
                      m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z,
                      m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z);
}
static __forceinline void SetFlag(uint32_t* flags, int bit, bool on)
{
    if (on)
        *flags |= 1u << bit;
    else
        *flags &= ~(1u << bit);
}
static __forceinline bool TestFlag(uint32_t flags, int bit) { return static_cast<unsigned char>((flags >> bit) & 1) != 0; }

// @ 0x00a82a10
void VisualEffectRetail::ApplyCursorControl(const Vector3f* ray)
{
    cSPVector3 position;
    position.x = mSourceTransform.mTranslation.x;
    position.y = mSourceTransform.mTranslation.y;
    position.z = mSourceTransform.mTranslation.z;
    if (mRigidTransform.mFlags & cSPTransform::kHasRotation)
        position = RotateVector(mRigidTransform.mRotation, position);
    position = mRigidTransform.mTranslation + position * mRigidTransform.mScale;

    // the point of the ray closest to the effect, relative to the effect
    cSPVector3 offset = ray[0] - position;
    const cSPVector3 step = ray[1] * -(Dot(ray[1], offset) / Dot(ray[1], ray[1]));
    offset = offset + step;
    const float distance = sqrtf(Dot(offset, offset));

    bool active = TestFlag(mFlags, 4);
    if (TestFlag(ReadBitset32(mDesc->mFlags), 17)) {
        if (mGlobalParams->mButtonChangedFlags & mGlobalParams->mButtonFlags & 1) {
            if (mDesc->mCursorActiveDistance > distance)
                active = true;
            else
                active = false;
        }
    } else if (TestFlag(ReadBitset32(mDesc->mFlags), 18)) {
        if (mDesc->mCursorActiveDistance > distance && (mGlobalParams->mButtonChangedFlags & mGlobalParams->mButtonFlags & 1))
            active = !active;
    } else {
        if (mDesc->mCursorActiveDistance > distance)
            active = true;
        else
            active = false;
    }

    if (active != TestFlag(mFlags, 4)) {
        if (active) {
            SetFlag(&mFlags, 4, true);
            if (!TestFlag(mFlags, 9) || TestFlag(mFlags, 10))
                Start(0);
        } else {
            SetFlag(&mFlags, 4, false);
            if (TestFlag(mFlags, 9) && !TestFlag(mFlags, 10))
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
            EffectParamsRetail* p = mem ? reinterpret_cast<EffectParamsRetail*>(new (mem) cRetailEffectParams()) : 0;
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

// Migrated from match/slices/s00a82d90/s00a82d90.cpp. Stand-in types carry the _s<addr> suffix
// and live in a private namespace so none of them redefines a header class.
namespace mig_a82d90 {

struct Vector3_s00a82d90 {
    float x, y, z;
    Vector3_s00a82d90() {}
    Vector3_s00a82d90(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00a82d90(const Vector3_s00a82d90& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00a82d90& operator+=(const Vector3_s00a82d90& v) {
        x += v.x;
        y += v.y;
        z += v.z;
        return *this;
    }
};
typedef Vector3_s00a82d90 Vector3;
static inline Vector3 operator*(const Vector3& v, float s) { return Vector3(v.x * s, v.y * s, v.z * s); }
static inline Vector3 operator-(const Vector3& a, const Vector3& b) {
    return Vector3(a.x - b.x, a.y - b.y, a.z - b.z);
}

struct Matrix3_s00a82d90 {
    Vector3 row[3];
    Matrix3_s00a82d90() {}
    Matrix3_s00a82d90(const Matrix3_s00a82d90& m) {  // 0x0041cb40
        reinterpret_cast<Matrix3f*>(this)->Assign(reinterpret_cast<const Matrix3f&>(m));
    }
};
typedef Matrix3_s00a82d90 Matrix3;

struct Vector4_s00a82d90 { Vector3 v3; float w; };
typedef Vector4_s00a82d90 Vector4;
struct Matrix4_s00a82d90 { Vector4 row[4]; };
typedef Matrix4_s00a82d90 Matrix4;


extern "C" float* Normalize3(float* out, const float* in) throw(...);  // 0x006e6df0
using EA::Swarm::SmoothStepClamp;  // 0x00a81de0
} long double FastAtan2(float y, float x); namespace mig_a82d90 { using ::FastAtan2;          // 0x00a78d90

static inline Vector3 Cross(const Vector3& a, const Vector3& b) {
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static inline Vector3 Rotate(const Vector3& v, const Matrix3& m) {
    return Vector3(v.x * m.row[0].x + v.y * m.row[1].x + v.z * m.row[2].x,
                   v.x * m.row[0].y + v.y * m.row[1].y + v.z * m.row[2].y,
                   v.x * m.row[0].z + v.y * m.row[1].z + v.z * m.row[2].z);
}
static __forceinline float Clamp(float v, float lo, float hi) { return SseClamp(v, lo, hi); }

template <int N> struct bitset_s00a82d90 {
    uint32_t mWord;
    bool test(int i) const { return ((mWord >> i) & 1) != 0; }
    void set(int i) { mWord |= 1u << i; }
    void reset(int i) { mWord &= ~(1u << i); }
};

} using namespace ::mig_a82d90; struct GroundCoverTransform {
    enum { kScale = 1, kRotation = 2, kOffset = 4 };
    uint16_t mFlags;
    uint16_t mModCount;
    Vector3 mOffset;
    float mScale;
    Matrix3 mRotation;

    GroundCoverTransform()
        : mFlags(0), mModCount(0), mOffset(reinterpret_cast<const Vector3&>(g_defaultPosition)), mScale(1.0f),
          mRotation(reinterpret_cast<const Matrix3&>(g_identityMatrix3)) {}
    GroundCoverTransform(const GroundCoverTransform& t)
        : mFlags(t.mFlags), mModCount(t.mModCount), mOffset(t.mOffset), mScale(t.mScale),
          mRotation(t.mRotation) {}
    GroundCoverTransform& operator=(const GroundCoverTransform& t) {  // 0x00537dc0
        reinterpret_cast<cSPTransform*>(this)->operator=(reinterpret_cast<const cSPTransform&>(t));
        return *this;
    }
    void PreTransformBy(const GroundCoverTransform& t) {             // 0x00537f40
        reinterpret_cast<EA::Swarm::cTransform*>(this)->PreTransformBy(reinterpret_cast<const EA::Swarm::cTransform&>(t));
    }
    void TransformVectorByMatrix(float* v);                          // 0x007cdee0
    void RotateZ(float angle);                                       // 0x007d1ac0
    void Init();                                                     // 0x00832dc0
    void FixPoint(const Vector3& p) {                                // 0x00a72bf0
        EA::Swarm::cTransform_FixPoint(reinterpret_cast<EA::Swarm::cTransform*>(this), 0, reinterpret_cast<const Vector3f&>(p));
    }
    struct NoInit {};
    explicit GroundCoverTransform(NoInit) {}

    void SetScale(float s) { mScale = s; ++mModCount; }
    void Scale(float s) { mScale = mScale * s; mFlags |= kScale; ++mModCount; }
    void Translate(const Vector3& v) { mOffset += v; mFlags |= kOffset; ++mModCount; }
    void SetRotation(const Matrix3& m) { mRotation = m; mFlags |= kRotation; ++mModCount; }
    void ClearRotation() { mRotation = reinterpret_cast<const Matrix3&>(g_identityMatrix3); mFlags &= ~kRotation; ++mModCount; }
    void ApplyInline(Vector3& v) const {
        if (mFlags & kRotation)
            v = Rotate(v, mRotation);
        float s = mScale;
        v.y *= s;
        v.z *= s;
        v.x *= s;
        v += mOffset;
    }
    void ApplyRotation(Vector3& v) const {
        if (mFlags & kRotation)
            v = Rotate(v, mRotation);
    }
    void FixPointInline(const Vector3& p) {
        float a = p.x * mScale;
        float b = p.y * mScale;
        float c = p.z * mScale;
        float rx = mRotation.row[0].x * a;
        rx += mRotation.row[2].x * c;
        rx += mRotation.row[1].x * b;
        float ry = mRotation.row[0].y * a;
        ry += mRotation.row[2].y * c;
        ry += mRotation.row[1].y * b;
        float rz = mRotation.row[0].z * a;
        rz += mRotation.row[2].z * c;
        rz += mRotation.row[1].z * b;
        mOffset.x += p.x - rx;
        mOffset.y += p.y - ry;
        mOffset.z += p.z - rz;
        mFlags |= kOffset;
        ++mModCount;
    }
}; namespace mig_a82d90 { using ::GroundCoverTransform;
typedef GroundCoverTransform cTransform;

struct XformMsg_s00a82d90 : GroundCoverTransform {
    XformMsg_s00a82d90();  // 0x00434040
};

inline cTransform operator*(const cTransform& a, const cTransform& b) {  // 0x007d5590
    cTransform result((cTransform::NoInit()));
    CopyElem38(&result, const_cast<cTransform*>(&a), &b);
    return result;
}

struct cVisualEffectDescription_s00a82d90 {
    enum {
        kFlagViewRelative = 0, kFlagCameraFacing = 1, kFlagRigidAlways = 6, kFlagIgnoreScale = 9,
        kFlagIgnoreOrientation = 10, kFlagOrientationZPole = 11, kFlagDetach = 14,
        kFlagScreenSizeRange = 15, kFlagNoSmoothStepClamp = 16
    };
    bitset_s00a82d90<22> mFlags;
    uint32_t mComponentAppFlagsMask;
    uint32_t mNotifyMessageID;
    float mScreenSizeRange[2];
};
typedef cVisualEffectDescription_s00a82d90 cVisualEffectDescription;

struct cGlobalParams_s00a82d90 {
    uint32_t pad0[7];
    Matrix4 mProjectionMatrix;
    Matrix3 mCameraOrientation;
    Vector3 mCameraTranslation;
};
typedef cGlobalParams_s00a82d90 cGlobalParams;

struct IComponent_s00a82d90 {
    virtual void Initialize(void*, void*, void*) = 0;
    virtual void Dispose() = 0;
    virtual void Start(int) = 0;
    virtual int Stop(int) = 0;
    virtual int IsRunning() = 0;
    virtual void ApplyEffect(float, float, void*) = 0;
    virtual void SetTransforms(const cTransform&, const cTransform&) = 0;
};
typedef IComponent_s00a82d90 IComponent;

struct cComponentRec_s00a82d90 {
    cTransform mLocalXform;
    IComponent* mComponent;
    uint32_t mDescRecIndex;
    float mTimeScale;
    bitset_s00a82d90<8> mFlags;
    uint32_t mStateDescIndices[5];
};
typedef cComponentRec_s00a82d90 cComponentRec;

class cVisualEffect_s00a82d90 {
  public:
    enum { kFlagTransformsDirty = 2, kFlagHasBeenPositioned = 7, kFlagIsRunning = 9 };
    enum { kRecFlagRigidSource = 6 };
    void UpdateTransforms();

    uint32_t pad0[10];
    cVisualEffectDescription* mpDescription;
    bitset_s00a82d90<13> mFlags;
    Vector3 mWorldPosition;
    Vector3 mWorldUp;
    int mCurrentLOD;
    float mCurrentLODLerp;
    float mCurrentRange[2];
    float mLODDistanceScale;
    uint32_t mNotifyMessageID;
    uint32_t mNotifyMessageUserData;
    cTransform mRigidTransform;
    cTransform mSourceTransform;
    cTransform mCmptRigidTransform;
    cTransform mCmptSourceTransform;
    cComponentRec* mComponentRecsBegin;
    cComponentRec* mComponentRecsEnd;
    uint32_t mComponentRecsRest[3];
    void* mRigidBone;
    uint32_t mRigidBoneModCount;
    void* mSourceBone;
    uint32_t mSourceBoneModCount;
    float mLODSizeScale[2];
    float mSizeScaleLOD;
    void* mWorld;
    cGlobalParams* mGlobalParams;
};

// @ 0x00a82d90
void cVisualEffect_s00a82d90::UpdateTransforms() {
    mFlags.reset(kFlagTransformsDirty);
    cVisualEffectDescription* desc = mpDescription;
    if (desc == 0)
        return;
    if (mFlags.test(kFlagHasBeenPositioned) && mFlags.test(kFlagIsRunning) &&
        desc->mFlags.test(cVisualEffectDescription::kFlagDetach))
        return;

    if (desc->mFlags.test(cVisualEffectDescription::kFlagIgnoreScale)) {
        mSourceTransform.SetScale(1.0f);
        mRigidTransform.SetScale(1.0f);
    }
    if (mpDescription->mFlags.test(cVisualEffectDescription::kFlagIgnoreOrientation)) {
        mSourceTransform.ClearRotation();
        mRigidTransform.ClearRotation();
    }

    mCmptSourceTransform = mSourceTransform;
    mCmptRigidTransform = mRigidTransform;

    if (mSizeScaleLOD >= 0.0f) {
        Vector3 pivot(mCmptSourceTransform.mOffset);
        mCmptRigidTransform.Scale(mSizeScaleLOD);
        mCmptRigidTransform.Translate(pivot - pivot * mSizeScaleLOD);
    }

    if (mpDescription->mFlags.test(cVisualEffectDescription::kFlagScreenSizeRange)) {
        Vector3 pos(mCmptSourceTransform.mOffset);
        mCmptRigidTransform.TransformVectorByMatrix(&pos.x);
        const Matrix4& proj = mGlobalParams->mProjectionMatrix;
        float x0 = proj.row[0].v3.x, x1 = proj.row[0].v3.y, x2 = proj.row[0].v3.z;
        float y0 = proj.row[1].v3.x, y1 = proj.row[1].v3.y, y2 = proj.row[1].v3.z;
        float w = proj.row[0].w * pos.x;
        w += proj.row[2].w * pos.z;
        w += proj.row[1].w * pos.y;
        w += proj.row[3].w;
        if (w > 0.0f) {
            float ys = y2 * y2 + y1 * y1;
            ys += y0 * y0;
            float xs = x2 * x2 + x0 * x0;
            xs += x1 * x1;
            float size = sqrtf(ys + xs) / w * 10.0f;
            cVisualEffectDescription* d = mpDescription;
            float clamped;
            if (d->mFlags.test(cVisualEffectDescription::kFlagNoSmoothStepClamp))
                clamped = Clamp(size, d->mScreenSizeRange[0], d->mScreenSizeRange[1]);
            else
                clamped = SmoothStepClamp(size, d->mScreenSizeRange[0], d->mScreenSizeRange[1]);
            if (clamped != size) {
                XformMsg_s00a82d90 t;
                t.SetScale(clamped / size);
                t.FixPoint(mCmptSourceTransform.mOffset);
                mCmptRigidTransform.PreTransformBy(t);
            }
        }
    }

    if (mpDescription->mFlags.test(cVisualEffectDescription::kFlagOrientationZPole)) {
        Matrix3 m(reinterpret_cast<const Matrix3&>(g_identityMatrix3));
        float x = mCmptSourceTransform.mRotation.row[0].x;
        float y = mCmptSourceTransform.mRotation.row[0].y;
        float len = sqrtf(x * x + y * y);
        if (len > 0.0f) {
            float inv = 1.0f / len;
            m.row[0].x = inv * x;
            m.row[0].y = inv * y;
            m.row[1].x = -m.row[0].y;
            m.row[1].y = m.row[0].x;
        }
        mCmptSourceTransform.SetRotation(m);
    }

    if (mpDescription->mFlags.test(cVisualEffectDescription::kFlagRigidAlways)) {
        mCmptRigidTransform = mCmptSourceTransform * mCmptRigidTransform;
        mCmptSourceTransform.Init();
    }

    if (mpDescription->mFlags.test(cVisualEffectDescription::kFlagViewRelative)) {
        cTransform t;
        Vector3 pos(mCmptSourceTransform.mOffset);
        mCmptRigidTransform.TransformVectorByMatrix(&pos.x);
        const cGlobalParams* gp = mGlobalParams;
        if (mpDescription->mFlags.test(cVisualEffectDescription::kFlagCameraFacing)) {
            Vector3 up(gp->mCameraOrientation.row[2]);
            Vector3 dir(gp->mCameraTranslation.x - pos.x, gp->mCameraTranslation.y - pos.y,
                        gp->mCameraTranslation.z - pos.z);
            Vector3 f;
            Normalize3(&f.x, &dir.x);
            Vector3 r = Cross(up, f);
            Matrix3 m;
            m.row[0] = f;
            float len = sqrtf(r.x * r.x + r.y * r.y + r.z * r.z);
            if (len > 0.0f) {
                float inv = 1.0f / len;
                r.x = r.x * inv;
                r.y = r.y * inv;
                r.z = r.z * inv;
                up = Cross(f, r);
            } else {
                r = Vector3(1.0f, 0.0f, 0.0f);
                up = Vector3(0.0f, 1.0f, 0.0f);
            }
            m.row[1] = r;
            m.row[2] = up;
            t.SetRotation(m);
        } else {
            t.RotateZ(FastAtan2(gp->mCameraOrientation.row[1].y, gp->mCameraOrientation.row[1].x));
        }
        t.FixPointInline(pos);
        mCmptRigidTransform = mCmptRigidTransform * t;
    }

    for (cComponentRec* rec = mComponentRecsBegin, *end = mComponentRecsEnd; rec != end; ++rec) {
        IComponent* comp = rec->mComponent;
        if (rec->mFlags.test(kRecFlagRigidSource)) {
            cTransform rigid(mCmptRigidTransform);
            rigid.PreTransformBy(mCmptSourceTransform);
            comp->SetTransforms(rec->mLocalXform, rigid);
        } else {
            cTransform source(mCmptSourceTransform);
            source.PreTransformBy(rec->mLocalXform);
            comp->SetTransforms(source, mCmptRigidTransform);
        }
    }

    mWorldPosition = mSourceTransform.mOffset;
    mRigidTransform.ApplyInline(mWorldPosition);
    mWorldUp = mSourceTransform.mRotation.row[2];
    mRigidTransform.ApplyRotation(mWorldUp);

    mFlags.set(kFlagHasBeenPositioned);
}

}  // namespace mig_a82d90

// Migrated from match/slices/s00a82d90/s00a82d90_effect.cpp. Stand-in types carry the _s<addr> suffix
// and live in a private namespace so none of them redefines a header class.
namespace mig_a83bd0 {

template <class T> struct RefCountTemplate_s00a83bd0 {
    virtual void Destroy();
    T mRefCount;
};


struct Vector3_s00a83bd0 { float x, y, z; };
typedef Vector3_s00a83bd0 Vector3;
struct Matrix3_s00a83bd0 { Vector3 row[3]; };
typedef Matrix3_s00a83bd0 Matrix3;

struct cTransform_s00a83bd0 {
    enum { kScale = 1, kRotation = 2, kOffset = 4 };
    uint16_t mFlags;
    uint16_t mModCount;
    Vector3 mOffset;
    float mScale;
    Matrix3 mRotation;
    void SetScale(float scale) { mScale = scale; mModCount++; }
    void SetRotation(const Matrix3& rotation) { mRotation = rotation; mFlags |= kRotation; mModCount++; }
    void SetOffset(const Vector3& offset) { mOffset = offset; mFlags |= kOffset; mModCount++; }
    cTransform_s00a83bd0& operator=(const cTransform_s00a83bd0& t) {  // 0x00537dc0
        reinterpret_cast<cSPTransform*>(this)->operator=(reinterpret_cast<const cSPTransform&>(t));
        return *this;
    }
};
typedef cTransform_s00a83bd0 cTransform;

template <int N> struct bitset_s00a83bd0 {
    uint32_t mWord;
    bool test(int i) const { return ((mWord >> i) & 1) != 0; }
    void set(int i) { mWord |= 1u << i; }
    void reset(int i) { mWord &= ~(1u << i); }
};

struct cComponentStats_s00a83bd0 {
    int mPad0;
    int mNumApplies;
    int mNumComponents;
    int mNumRunning;
};
typedef cComponentStats_s00a83bd0 cComponentStats;

struct cGlobalParams_s00a83bd0 {
    uint32_t mProjection[23];
    Matrix3 mCameraOrientation;
    Vector3 mCameraTranslation;
};
typedef cGlobalParams_s00a83bd0 cGlobalParams;

struct cVisualEffectDescription_s00a83bd0 {
    enum {
        kFlagViewRelative = 0, kFlagCameraFacing = 1, kFlagInCameraSpace = 2,
        kFlagInCameraSpaceRigid = 3, kFlagScreenSizeRange = 15
    };
    bitset_s00a83bd0<22> mFlags;
    uint32_t mComponentAppFlagsMask;
    uint32_t mNotifyMessageID;
    float mScreenSizeRange[2];
};
typedef cVisualEffectDescription_s00a83bd0 cVisualEffectDescription;

struct cIBone_s00a83bd0 {
    virtual bool GetTransform(uint32_t* pModCount, cTransform* pTransform);
};
typedef cIBone_s00a83bd0 cIBone;

struct cIComponent_s00a83bd0 {
    virtual void Init(void*, void*, void*) = 0;
    virtual void Shutdown() = 0;
    virtual void Start(int) = 0;
    virtual void Stop(int) = 0;
    virtual bool IsRunning() = 0;
    virtual void ApplyEffect(float, float, cComponentStats*) = 0;
    virtual void SetTransforms(const cTransform&, const cTransform&) = 0;
};
typedef cIComponent_s00a83bd0 cIComponent;

struct cComponentBase_s00a83bd0 : cIComponent_s00a83bd0, RefCountTemplate_s00a83bd0<int> {};
typedef cComponentBase_s00a83bd0 cComponentBase;

struct cComponentRec_s00a83bd0 {
    enum { kFlagBlendOverride = 7, kFlagBlendZero = 8 };
    cTransform mLocalXform;
    cIComponent* mComponent;
    uint32_t mDescRecIndex;
    float mTimeScale;
    bitset_s00a83bd0<9> mFlags;
    uint32_t mStateDescIndices[5];
};
typedef cComponentRec_s00a83bd0 cComponentRec;

struct cIVisualEffect_s00a83bd0 { virtual int AddRef(); };
typedef cIVisualEffect_s00a83bd0 cIVisualEffect;

class cVisualEffect_s00a83bd0 : public cIVisualEffect_s00a83bd0, public cComponentBase_s00a83bd0 {
  public:
    enum {
        kFlagHidden = 1, kFlagTransformsDirty = 2, kFlagNeedsPriming = 8,
        kFlagTimestepPreroll = 12
    };
    virtual void ApplyEffect(float timeScale, float dt, cComponentStats* stats);
    virtual void SetTransforms(const cTransform& source, const cTransform& rigid);
    void PrerollEffect(float dt, cComponentStats* stats) {
        reinterpret_cast<VisualEffectRetail*>(this)->PrerollEffect(dt, &stats->mPad0);
    }
    void UpdateTransforms() { reinterpret_cast<mig_a82d90::cVisualEffect_s00a82d90*>(this)->UpdateTransforms(); }

    int mRefCount;
    uint32_t mName[4];
    float mSimTime;
    cVisualEffectDescription* mDesc;
    bitset_s00a83bd0<13> mFlags;
    Vector3 mWorldPosition;
    Vector3 mWorldUp;
    int mCurrentLOD;
    float mCurrentLODLerp;
    float mCurrentRange[2];
    float mLODDistanceScale;
    uint32_t mNotifyMessageID;
    uint32_t mNotifyMessageUserData;
    cTransform mRigidTransform;
    cTransform mSourceTransform;
    cTransform mCmptRigidTransform;
    cTransform mCmptSourceTransform;
    cComponentRec* mComponentRecsBegin;
    cComponentRec* mComponentRecsEnd;
    uint32_t mComponentRecsRest[3];
    cIBone* mRigidBone;
    uint32_t mRigidBoneModCount;
    cIBone* mSourceBone;
    uint32_t mSourceBoneModCount;
    float mLODSizeScale[2];
    float mSizeScaleLOD;
    void* mWorld;
    cGlobalParams* mGlobalParams;
    void* mParams;
    uint32_t mSeed;
};

// @ 0x00a83940
void cVisualEffect_s00a83bd0::ApplyEffect(float timeScale, float dt, cComponentStats* stats) {
    if (mDesc == 0)
        return;

    stats->mNumApplies++;

    if (mFlags.test(kFlagTimestepPreroll)) {
        PrerollEffect(dt, stats);
        mFlags.reset(kFlagTimestepPreroll);
    }
    mFlags.reset(kFlagNeedsPriming);

    if (!mFlags.test(kFlagHidden)) {
        const bitset_s00a83bd0<22> descFlags = mDesc->mFlags;
        const bool viewDependent =
            descFlags.test(cVisualEffectDescription::kFlagViewRelative) ||
            descFlags.test(cVisualEffectDescription::kFlagCameraFacing) ||
            descFlags.test(cVisualEffectDescription::kFlagScreenSizeRange);
        bool dirty = mFlags.test(kFlagTransformsDirty) || viewDependent;

        if (mDesc->mFlags.test(cVisualEffectDescription::kFlagInCameraSpaceRigid)) {
            mRigidTransform.SetScale(1.0f);
            mRigidTransform.SetRotation(mGlobalParams->mCameraOrientation);
            mRigidTransform.SetOffset(mGlobalParams->mCameraTranslation);
            dirty = true;
        }
        if (mDesc->mFlags.test(cVisualEffectDescription::kFlagInCameraSpace)) {
            mSourceTransform.SetScale(1.0f);
            mSourceTransform.SetRotation(mGlobalParams->mCameraOrientation);
            mSourceTransform.SetOffset(mGlobalParams->mCameraTranslation);
            dirty = true;
        }

        if (mRigidBone != 0 && mRigidBone->GetTransform(&mRigidBoneModCount, &mRigidTransform))
            dirty = true;
        if (mSourceBone != 0 && mSourceBone->GetTransform(&mSourceBoneModCount, &mSourceTransform))
            dirty = true;

        if (mLODSizeScale[0] >= 0.0f) {
            const float old = mSizeScaleLOD;
            mSizeScaleLOD = (mLODSizeScale[1] - mLODSizeScale[0]) * dt + mLODSizeScale[0];
            if (dirty || mSizeScaleLOD != old)
                UpdateTransforms();
        } else if (dirty) {
            UpdateTransforms();
        }
    }

    cComponentRec* const end = mComponentRecsEnd;
    for (cComponentRec* rec = mComponentRecsBegin; rec != end; ++rec) {
        stats->mNumComponents++;
        if (rec->mComponent->IsRunning()) {
            stats->mNumRunning++;
            const float recScale = rec->mTimeScale;
            if (rec->mFlags.test(cComponentRec::kFlagBlendOverride)) {
                if (rec->mFlags.test(cComponentRec::kFlagBlendZero))
                    rec->mComponent->ApplyEffect(recScale * timeScale, 0.0f, stats);
                else
                    rec->mComponent->ApplyEffect(recScale * timeScale, 1.0f, stats);
            } else {
                rec->mComponent->ApplyEffect(recScale * timeScale, mCurrentLODLerp, stats);
            }
        }
    }
}

// @ 0x00a83bd0
void cVisualEffect_s00a83bd0::SetTransforms(const cTransform& source, const cTransform& rigid) {
    mSourceTransform = source;
    mRigidTransform = rigid;
    UpdateTransforms();
}

}  // namespace mig_a83bd0

// @ 0x00a83c00
struct S1_00a83c00 {
    int f_0;
    char pad_4[4];
    float f_8;
    float f_c;
    float f_10;
    int f_14;
    int f_18;
};
struct S2_00a83c00 {
    int f_0;
};
struct S4_00a83c00 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    char pad_14[4];
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    S2_00a83c00 f_2c;
    float f_30;
    float f_34;
    float f_38;
    float f_3c;
    float f_40;
    float f_44;
    char pad_48[4];
    float f_4c;
    char pad_50[20];
    unsigned short f_64;
    unsigned short f_66;
    float f_68;
    float f_6c;
    float f_70;
    char pad_74[40];
    unsigned short f_9c;
    unsigned short f_9e;
    float f_a0;
    float f_a4;
    float f_a8;
    float f_ac;
    char pad_b0[36];
    unsigned short f_d4;
    unsigned short f_d6;
    float f_d8;
    float f_dc;
    float f_e0;
    float f_e4;
    char pad_e8[36];
    unsigned short f_10c;
    unsigned short f_10e;
    float f_110;
    float f_114;
    float f_118;
    float f_11c;
    char pad_120[36];
    int f_144;
    int f_148;
    int f_14c;
    char pad_150[8];
    int f_158;
    int f_15c;
    int f_160;
    int f_164;
    float f_168;
    float f_16c;
    float f_170;
    S2_00a83c00 f_174;
    int f_178;
    int f_17c;
    int f_180;
};
VisualEffectStorage* VisualEffectStorage::Construct()
{
    *(volatile int*)&((S4_00a83c00*)this)->f_8 = (int)kRefCountBaseVtbl;
    int n1 = 0;
    ((S4_00a83c00*)this)->f_c = n1;
    char* op1 = (char*)&((S4_00a83c00*)this)->f_4;
    *(volatile int*)op1 = (int)vtbl_GmeIComponent;
    *(volatile int*)&((S4_00a83c00*)this)->f_8 = (int)&g_componentBaseRefCountVtable;
    ((S4_00a83c00*)this)->f_0 = (int)&g_visualEffectVtable;
    ((S4_00a83c00*)this)->f_4 = (int)&g_visualEffectComponentVtable;
    ((S4_00a83c00*)this)->f_8 = (int)&g_visualEffectRefCountVtable;
    ((S4_00a83c00*)this)->f_10 = n1;
    ((S4_00a83c00*)this)->f_24 = n1;
    ((S4_00a83c00*)this)->f_28 = n1;
    int n2 = -1;
    ((S4_00a83c00*)this)->f_18 = n2;
    ((S4_00a83c00*)this)->f_1c = n2;
    ((S4_00a83c00*)this)->f_20 = n2;
    S2_00a83c00* op3 = &((S4_00a83c00*)this)->f_2c;
    op3->f_0 = n1;
    ((S4_00a83c00*)this)->f_30 = g_defaultPosition.x;
    ((S4_00a83c00*)this)->f_34 = g_defaultPosition.y;
    ((S4_00a83c00*)this)->f_38 = g_defaultPosition.z;
    ((S4_00a83c00*)this)->f_3c = g_defaultWorldUp.x;
    ((S4_00a83c00*)this)->f_40 = g_defaultWorldUp.y;
    ((S4_00a83c00*)this)->f_44 = g_defaultWorldUp.z;
    ((S4_00a83c00*)this)->f_4c = 0.0f;
    S1_00a83c00* op2 = (S1_00a83c00*)((char*)this + 0x48);
    op2->f_0 = n1;
    op2->f_8 = g_defaultRangeMin;
    op2->f_c = g_defaultRangeMax;
    float f1 = 1.0f;
    op2->f_10 = f1;
    op2->f_14 = n1;
    op2->f_18 = n1;
    int n3 = 0;
    ((S4_00a83c00*)this)->f_64 = 0;
    ((S4_00a83c00*)this)->f_66 = n3;
    ((S4_00a83c00*)this)->f_68 = g_defaultPosition.x;
    ((S4_00a83c00*)this)->f_6c = g_defaultPosition.y;
    ((S4_00a83c00*)this)->f_70 = g_defaultPosition.z;
    float* hs_p1 = (float*)((char*)this + 0x74);
    *hs_p1 = f1;
    ((rw::math::fpu::Matrix33Template<float, 0>*)((char*)this + 120))->Assign(*(rw::math::fpu::Matrix33Template<float, 0> const*)&g_identityMatrix3);
    ((S4_00a83c00*)this)->f_9c = 0;
    ((S4_00a83c00*)this)->f_9e = 0;
    ((S4_00a83c00*)this)->f_a0 = g_defaultPosition.x;
    ((S4_00a83c00*)this)->f_a4 = g_defaultPosition.y;
    ((S4_00a83c00*)this)->f_a8 = g_defaultPosition.z;
    ((S4_00a83c00*)this)->f_ac = 1.0f;
    ((rw::math::fpu::Matrix33Template<float, 0>*)((char*)this + 176))->Assign(*(rw::math::fpu::Matrix33Template<float, 0> const*)&g_identityMatrix3);
    ((S4_00a83c00*)this)->f_d4 = 0;
    ((S4_00a83c00*)this)->f_d6 = 0;
    ((S4_00a83c00*)this)->f_d8 = g_defaultPosition.x;
    ((S4_00a83c00*)this)->f_dc = g_defaultPosition.y;
    ((S4_00a83c00*)this)->f_e0 = g_defaultPosition.z;
    ((S4_00a83c00*)this)->f_e4 = 1.0f;
    ((rw::math::fpu::Matrix33Template<float, 0>*)((char*)this + 232))->Assign(*(rw::math::fpu::Matrix33Template<float, 0> const*)&g_identityMatrix3);
    ((S4_00a83c00*)this)->f_10c = 0;
    ((S4_00a83c00*)this)->f_10e = 0;
    ((S4_00a83c00*)this)->f_110 = g_defaultPosition.x;
    ((S4_00a83c00*)this)->f_114 = g_defaultPosition.y;
    ((S4_00a83c00*)this)->f_118 = g_defaultPosition.z;
    ((S4_00a83c00*)this)->f_11c = 1.0f;
    ((rw::math::fpu::Matrix33Template<float, 0>*)((char*)this + 288))->Assign(*(rw::math::fpu::Matrix33Template<float, 0> const*)&g_identityMatrix3);
    float f2 = -1.0f;
    ((S4_00a83c00*)this)->f_144 = n1;
    ((S4_00a83c00*)this)->f_148 = n1;
    ((S4_00a83c00*)this)->f_14c = n1;
    ((S4_00a83c00*)this)->f_158 = n1;
    ((S4_00a83c00*)this)->f_15c = n1;
    ((S4_00a83c00*)this)->f_160 = n1;
    ((S4_00a83c00*)this)->f_164 = n1;
    ((S4_00a83c00*)this)->f_168 = f2;
    ((S4_00a83c00*)this)->f_16c = f2;
    S2_00a83c00* op4 = &((S4_00a83c00*)this)->f_174;
    op4->f_0 = n1;
    ((S4_00a83c00*)this)->f_178 = n1;
    ((S4_00a83c00*)this)->f_17c = n1;
    ((S4_00a83c00*)this)->f_180 = n1;
    ((S4_00a83c00*)this)->f_170 = f2;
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

struct il2c_vc0_s00a840c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int, int, int);
};
extern "C" unsigned char g_01456024[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00a840c0
bool VisualEffectRetail::SetFloatParams(uint32_t type, const float* data, int count)
{
    int t1004, t1005;
    unsigned char t3;
    int t1022;
    if ((int)mWorld != 0) {
        int t1003 = *(int*)&mDesc;
        if (t1003 == 0 || (t1004 = (int)(*(int*)t1003), t1005 = (int)((unsigned int)t1004 >> 7), t3 = (unsigned char)((unsigned char)t1005 & 1), t3 == 0)) {
            if ((int)count <= 0) {
                return false;
            }
            if ((unsigned int)type > 25) {
                if ((int)type == 257) {
                    *(float*)((char*)this + 360) = (float)(*(float*)((char*)data + 4));
                    *(float*)((char*)this + 364) = (float)(*(float*)((char*)data + 16));
                }
                return false;
            }
            if ((int)mParams == 0) {
                int t1018 = (int)operator new[](216, (char const *)g_01456024, 0, 0, (char const *)0, 0);
                if (t1018 != 0) {
                    t1022 = (int)(int)&((cRetailEffectParams*)t1018)->cRetailEffectParams::cRetailEffectParams();
                } else {
                    t1022 = 0;
                }
                *(int*)&mParams = t1022;
            }
            bool t1028 = (bool)((SP::EffectParamsRetail*)(*(volatile int*)&mParams))->FloatStore((int)type, (float const *)data, (int)count);
            if (t1028 == 0) {
                return (bool)((unsigned char)t1028);
            }
            if ((int)type == 11) {
                if ((unsigned char)((unsigned char)((unsigned int)mFlags >> 13) & (unsigned char)1) != (unsigned char)0) {
                    ((VisualEffectRetail*)this)->ApplyCursorControl((rw::math::fpu::Vector3Template<float, 0> const *)data);
                }
            } else if ((int)type == 19) {
                mLODDistanceScale = (float)(*(float*)(char*)data);
            }
            int t1041 = *(int*)((char*)this + 324);
            bool t1042 = false;
            if (t1041 != *(int*)((char*)this + 328)) {
                do {
                    if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1041 + 68) >> 5) & (unsigned char)1) == (unsigned char)0) {
                        int t1050 = (int)((il2c_vc0_s00a840c0*)*(int*)((char*)t1041 + 56))->s7((int)type, (int)data, (int)count);
                        if ((unsigned char)t1050 != (unsigned char)0 || t1042 != (unsigned char)0) {
                            t1042 = true;
                        }
                    }
                    t1041 = t1041 + 92;
                } while (t1041 != *(int*)((char*)this + 328));
            }
            return t1042;
        }
    }
    return false;
}

struct il2c_vc0_s00a84200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
extern "C" unsigned char g_01456024[];
struct C_007d55e0_s00a84200 { int FUN_007d55e0(); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00a84200
bool VisualEffectRetail::SetIntParams(uint32_t type, const int* data, int count)
{
    int t1004, t1005;
    unsigned char t3;
    int t1021;
    if ((int)mWorld != 0) {
        int t1003 = *(int*)&mDesc;
        if (t1003 == 0 || (t1004 = (int)(*(int*)t1003), t1005 = (int)((unsigned int)t1004 >> 7), t3 = (unsigned char)((unsigned char)t1005 & 1), t3 == 0)) {
            if ((int)count <= 0) {
                return false;
            }
            if ((unsigned int)type > 10) {
                return false;
            }
            if ((int)mParams == 0) {
                int t1017 = (int)operator new[](216, (char const *)g_01456024, 0, 0, (char const *)0, 0);
                if (t1017 != 0) {
                    t1021 = (int)(int)&((cRetailEffectParams*)((C_007d55e0_s00a84200*)t1017))->cRetailEffectParams::cRetailEffectParams();
                } else {
                    t1021 = 0;
                }
                *(int*)&mParams = t1021;
            }
            bool t1027 = (bool)((SP::EffectParamsRetail*)(*(volatile int*)&mParams))->IntStore((int)type, (int const *)data, (int)count);
            if (t1027 == 0) {
                return (bool)((unsigned char)t1027);
            }
            if ((int)type == 3) {
                ((VisualEffectRetail*)this)->SelectDescriptionState((int)((unsigned int)*(int*)(char*)data));
            }
            int t1039 = *(int*)((char*)this + 324);
            bool t1040 = false;
            if (t1039 != *(int*)((char*)this + 328)) {
                do {
                    if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1039 + 68) >> 5) & (unsigned char)1) == (unsigned char)0) {
                        int t1048 = (int)((il2c_vc0_s00a84200*)*(int*)((char*)t1039 + 56))->s8((int)type, (int)data, (int)count);
                        if ((unsigned char)t1048 != (unsigned char)0 || t1040 != (unsigned char)0) {
                            t1040 = true;
                        }
                    }
                    t1039 = t1039 + 92;
                } while (t1039 != *(int*)((char*)this + 328));
            }
            return t1040;
        }
    }
    return false;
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
        reinterpret_cast<cRetailEffectParams*>(params)->~cRetailEffectParams();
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
