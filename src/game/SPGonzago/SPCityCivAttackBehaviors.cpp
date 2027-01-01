// src/game/SPGonzago/SPCityCivAttackBehaviors.cpp -- migrated from slice(s) s00d56c30, s00d79470, s00d56630, s00d557f0, s00d53b50, s00d54ce0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityCivAttackBehaviors.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#include "game/types.h"
#include "SP/cCombatant.h"
#include "SP/cInteraction.h"
#include "SP/cInteractionAgent.h"
#include "SP/cSPTimer.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cIPropertyManager.h"

// unnamed retail callees and globals (address in the comment)
#include <math.h>
#include "SP/cTurret.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPVector3.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cActionCircle.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpatialObject.h"
#include "SP/cTribe.h"
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "EA/Variant.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cPlanet.h"
using SP::cSPTimer;
#include "eastl/allocator.h"
#include "SP/GameMode.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/MathHelpers.h"
struct RefObj4;
struct Planet_s0102_97e0_fp;
bool IsPlanetAttackableByPlayer(Planet_s0102_97e0_fp *);
struct SlotIter {                                                // as SPGonzago/Interaction.cpp
    void* mpOwner;
    unsigned int mIndex;
    SlotIter& increment();                                       // 0x00abe9b0
};
struct SlotVector {
    int size();                                                  // 0x00abefd0
};
int SlotDistance(SlotIter, SlotIter);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using eastl::sp_vector_allocator;
using EA::Random::RandomLinearCongruential;

// ---- items of slice s00d54ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gInteractionAgentTypeInfo;                         // 0x013f94d4
extern void* g_vtbl_147b900;                                    // 0x0147b900
extern void* g_vtbl_147b8ec;                                    // 0x0147b8ec
class cCombatant : public SP::cCombatant {
public:
};
class cInteractionAgent {
public:
    void* mpVtable;                                             // 0x00
};
struct T12;
class Vec12 {                              // defined in SPGonzago/SPStarManager.cpp
public:
    T12* erase(T12* first, T12* last);     // 0x0050f740
};
// This copy is not verified against retail.
// @ 0x0042dee0  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)   // 0x0042dee0
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;      // only names the vector's allocator
template <class T, class Allocator> struct vector_s5690 {
    T* mpBegin;                                                 // +0x00
    T* mpEnd;                                                   // +0x04
    T* mpCapacity;                                              // +0x08
    unsigned int mAllocator[2];                                       // +0x0c
    void DoInsertValue(T* position, const T& value);            // 0x004b5ad0
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets. This copy is
// not verified against retail.
// @ 0x004b5ad0  (a visible copy, not verified against retail; its row is with another file)
template <class T, class Allocator>
__declspec(noinline) void vector_s5690<T, Allocator>::DoInsertValue(T* position, const T& value)   // 0x004b5ad0
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
} }
struct D_00473890 { void FUN_00473890(int a4); };               // 0x00473890 vector<cSPVector3>::reserve, defined in SPGonzago/SPPlanetModel.cpp
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> SpVectorInsert;
struct cSlotEntry {
    void* mpObject;                                             // 0x00 AutoRefCount payload
    uint32_t mnFlags;                                           // 0x04
};
struct cSlotBlock {
    uint32_t mnHeader;                                          // 0x00
    cSlotEntry mEntries[128];                                   // 0x04
};
struct cSlotIterator {
    uint8_t* mpBase;                                            // 0x00 container address
    uint32_t mnIndex;                                           // 0x04

    __forceinline void Increment() { ((::SlotIter*)this)->increment(); }
    bool operator!=(const cSlotIterator& other) const
    {
        return mpBase + mnIndex != other.mpBase + other.mnIndex;
    }
};
struct cAgentSlotVector {
    cSlotBlock** mpBlocks;                                      // 0x00
    cSlotBlock** mpEnd;                                         // 0x04
    uint32_t mnUnk08;                                           // 0x08
    uint32_t mnUnk0c;                                           // 0x0c
    uint32_t mnUnk10;                                           // 0x10
    uint32_t mnFreeChain;                                       // 0x14
    uint32_t mnIndex;                                           // 0x18

    uint32_t EndIndex() const
    {
        return ((int)((char*)mpEnd - (char*)mpBlocks) >> 2) * 128 - 127
               + mnFreeChain;
    }

    cSlotIterator Begin() const
    {
        cSlotIterator it;
        it.mpBase = (uint8_t*)this;
        it.mnIndex = mnIndex;
        if (it.mnIndex >= 0x3fffffff)
            it.mnIndex = EndIndex();
        return it;
    }

    cSlotIterator End() const
    {
        cSlotIterator it;
        it.mpBase = (uint8_t*)this;
        it.mnIndex = EndIndex();
        return it;
    }
};
struct cGonzagoTimerData {
    float mfElapsedTime;                                        // 0x00
    float mfDuration;                                           // 0x04
    uint32_t mnFlags;                                           // 0x08
    uint32_t mnUnk0c;                                           // 0x0c
    uint32_t mnUnk10;                                           // 0x10
    uint32_t mnUnk14;                                           // 0x14
    uint32_t mnUnk18;                                           // 0x18
    uint32_t mnUnk1c;                                           // 0x1c
    uint32_t mnUnk20;                                           // 0x20
    uint32_t mnUnk24;                                           // 0x24

    void Construct() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }     // 0x00b63890
    void Destruct() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }      // 0x00b638b0
};
struct cRBNodeBase {
    cRBNodeBase* mpNodeRight;                                   // 0x00
    cRBNodeBase* mpNodeLeft;                                    // 0x04
    cRBNodeBase* mpNodeParent;                                  // 0x08
    uint8_t mnColor;                                            // 0x0c
    uint8_t mPad0d[3];                                          // 0x0d
};
struct cTurretStateTree {
    uint32_t mnUnk00;                                           // 0x00
    cRBNodeBase mAnchor;                                        // 0x04
    uint32_t mnSize;                                            // 0x14
    uint32_t mnUnk18;                                           // 0x18

    void NukeSubtree(cRBNodeBase* pNode);                       // 0x00d54ac0
    __forceinline void Clear() { NukeSubtree(mAnchor.mpNodeParent); }
};
class cInteraction;
struct AgentPredicate {
    cInteraction* mpOwner;
    uint8_t mCheckMap;
    uint8_t mReserved[3];
};
struct AgentFilterRange {
    cSlotIterator mBegin;
    cSlotIterator mEnd;
    AgentPredicate mPredicate;
    AgentFilterRange(const AgentFilterRange& other)
        : mBegin(other.mBegin), mEnd(other.mEnd), mPredicate(other.mPredicate) {}
};
struct cInteractionAgent;
struct cInteractionAgent_s00ab_f0b0;
struct cInteraction_s00ab_f0b0 {
    char mBase[0x70];
    virtual ~cInteraction_s00ab_f0b0();                    // 0x00abf190
    bool AddAgent(cInteractionAgent_s00ab_f0b0* pAgent);   // 0x00abf640
};
class cInteraction {
public:
    void RemoveAgent(AgentFilterRange range);                    // 0x00abedb0
    void ForwardRemoveAgent(AgentFilterRange range);             // 0x00d7a020
    cInteraction();                                             // 0x00abf320
    __forceinline ~cInteraction() { ((cInteraction_s00ab_f0b0*)this)->cInteraction_s00ab_f0b0::~cInteraction_s00ab_f0b0(); }   // 0x00abf190

    void* mpVtable;                                             // 0x00 vtbl_Simulator::cBehaviorSpaceTurret
    void* mpRefCountVtable;                                     // 0x04
    uint32_t mUnk08[9];                                         // 0x08
    cAgentSlotVector mAgentList;                                // 0x2c
};
class cBehaviorSpaceTurret : public cInteraction {
public:
    cBehaviorSpaceTurret();                                     // 0x00d54fa0
    ~cBehaviorSpaceTurret();                                    // 0x00d54e50
    __declspec(noinline) int GetActiveTurretCount();            // 0x00d54ce0
    __declspec(noinline) int CountAttackableTurrets();                               // 0x00d54d90

    uint32_t mUnk48[11];                                        // 0x48
    cTurretStateTree mStateTree;                                // 0x74
    cGonzagoTimerData mLifeTimer;                               // 0x90
    uint32_t mnUnkB8;                                           // 0xb8
    uint32_t mnUnkBc;                                           // 0xbc
    uint32_t mnUnkC0;                                           // 0xc0
    uint32_t mnUnkC4;                                           // 0xc4
    uint32_t mnSdrBeamLifetime;                                 // 0xc8
    uint32_t mnUnkCc;                                           // 0xcc
    uint32_t mnUnkD0;                                           // 0xd0
    uint32_t mnUnkD4;                                           // 0xd4
    uint8_t mbAirRaidDone;                                      // 0xd8
    uint8_t mUnkD9[7];                                          // 0xd9
    cGonzagoTimerData mAirRaidTimer;                            // 0xe0
};
// ---- items of slice s00d54ce0 end

// ---- items of slice s00d53b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
typedef Vector3 Vector3;
namespace SP {
struct RefCounted
{
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
    virtual void AddRef();                                  // +0x18
};
}
namespace SP {
struct WeaponSource                                         // the game-data template (0x24 bytes)
{
    void*        mpObject;                                  // +0x00
    RefCounted*  mpRef;                                     // +0x04
    uint32_t     mValues[7];                                // +0x08
};
}
namespace SP {
struct WeaponData                                           // the turret's copy (0x2c bytes)
{
    void*        mpObject;                                  // +0x00
    uint32_t     mFlags;                                    // +0x04
    void*        mpTemplate;                                // +0x08
    RefCounted*  mpRef;                                     // +0x0c
    uint32_t     mValues[7];                                // +0x10

    WeaponData(const WeaponData& src);                      // 0x00d54780
};
}
namespace SP {
struct SPObject
{
    PV(0) PV(1)
    virtual void* QueryInterface(uint32_t nID);             // +0x08
};
}
namespace SP {
bool __stdcall CanJoin(void* pObject, int nUnused);         // 0x00d54730
}
namespace SP {
template <class T>
struct AutoRef {                                            // EA::RefCounted::AutoRefCount
    T* mpObject;                                            // +0x00
    AutoRef() : mpObject(0) {}
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    void reset() {
        if (mpObject) {
            T* pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
    }
};
}
namespace SP {
extern cSPTimer                  sAirRaidTimer;                        // 0x0169ebc0
}
namespace SP {
EA::AutoRefCount<EA::Swarm::cIVisualEffect> spAirRaidEffect;   // 0x0169ebe0
}
namespace SP {
void StopAirRaidEffect();                                   // 0x00d54760
}
namespace SP {
typedef int64_t int64;
}
namespace SP {
struct PropertySet
{
    PV(0)
    virtual void Release();                                 // +0x04
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool GetProperty(uint32_t nID, EA::Variant** ppOut);   // +0x24
};
}
namespace SP {
cIPropertyManager* PropertyManager();                       // 0x0067de30
}
namespace SP {
EA::Swarm::cIEffectsManager* EffectsManager();              // 0x0067ddd0
}
namespace SP {
struct cSPSpaceCombatTuning
{
    unsigned long long GetAirRaidSirenTimeMS();             // 0x01029af0
};
}
namespace SP {
extern "C" void* GetSpaceCombatTuning();                    // 0x01029940
}
namespace SP {
struct TurretTransform
{
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetTranslation();                // +0x2c
};
}
namespace SP {
struct WeaponEffectSlot
{
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    virtual void Stop(int bImmediate);                      // +0x50
};
}
struct cTurret_s00bc_e480 { void FaceAtTarget(RefObj4* nTarget); };   // SPGonzago/SmallFunctions.cpp
namespace SP {
struct cTurret_s00bc_e480
{
    PV(0)
    virtual void* QueryInterface(uint32_t nID);             // +0x08
    char              pad0c[0x120 - 4];
    TurretTransform   mTransform;                           // +0x120
    char              pad124[0x588 - 0x124];
    WeaponEffectSlot  mEffect;                              // +0x588
    void FaceAtTarget(RefObj4* nTarget) { ((::cTurret_s00bc_e480*)this)->FaceAtTarget(nTarget); }   // 0x00bce480
};
}
namespace SP {
struct SlotEntry
{
    uint32_t mPad00;                                        // +0x00
    void*    mpItem;                                        // +0x04
};
}
namespace SP {
struct SlotBucket { SlotEntry mEntries[128]; };
}
namespace SP {
struct SlotVector                                           // spstl::slot_vector_base (128 entries per bucket)
{
    SlotBucket** mpBuckets;                                 // +0x00
    SlotBucket** mpBucketsEnd;                              // +0x04
    uint32_t     mPad08[3];
    int          mTail;                                     // +0x14
    int          mCount;                                    // +0x18
};
}
namespace SP {
struct SlotIter
{
    SlotVector* mpVector;                                   // +0x00
    uint32_t    mIndex;                                     // +0x04
    __forceinline SlotIter &increment() { ((::SlotIter*)this)->increment(); return *this; }
};
}
namespace SP {
struct cBehaviorSpaceTurret_s00d5_3b50
{
    char     pad00[0xc0];
    void*    mpTarget;                                      // +0xc0
    uint32_t mPadC4;
    int      mSdrBeamLifetime;                              // +0xc8
    uint32_t mPadCC;
    uint64_t mWeaponTimerMS;                                // +0xd0

    __declspec(noinline) void UpdateWeaponData();           // 0x00d547e0
};
}
namespace SP {
__declspec(noinline) bool __cdecl UpdateAirRaidSiren(cCivilization* pCiv, cCity* pCity);   // 0x00d54940
}
namespace SP {
__declspec(noinline) void __cdecl ClearAllTargets(SlotVector* pVec);                   // 0x00d54c10
}
namespace SP {
Vector3 sAirRaidSirenOffset;                                // 0x0169ec18, this file's zero vector
}
namespace SP {
rw::math::fpu::Matrix33Template<float, 0> sAirRaidSirenMatrix;   // 0x0169ebf4, this file's identity matrix
}
// Retail inlines these dev-only members.
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = SP::sAirRaidSirenOffset.x;
    mTranslation.y = SP::sAirRaidSirenOffset.y;
    mTranslation.z = SP::sAirRaidSirenOffset.z;
    mScale = 1.0f;
    mRotation.Assign(SP::sAirRaidSirenMatrix);
}
inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}
static int SlotEnd(SP::SlotVector* pVec)
{
    return (int)(pVec->mpBucketsEnd - pVec->mpBuckets) * 0x80 + pVec->mTail - 0x7f;
}
// ---- items of slice s00d53b50 end

// ---- items of slice s00d557f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl sqrt(double);
float g_169ebf0 = 0.0f;     // base angular step (radians)
#pragma intrinsic(cos, sin, sqrt)
inline void* operator new(unsigned int, void* p) throw() { return p; }
template <class T> struct SpVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;

    T* erase(T* first, T* last);
    void reserve(int count);
    void DoInsertValue(T* pos, const T& v);
    void push_back(const T& v)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(v);
        else
            DoInsertValue(mpEnd, v);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
typedef SpVector<cSPVector3> Vec3Vector;
template <> __forceinline void Vec3Vector::reserve(int count)
{
    ((D_00473890*)this)->FUN_00473890(count);
}
template <> __forceinline cSPVector3* Vec3Vector::erase(cSPVector3* first, cSPVector3* last)
{
    return (cSPVector3*)((Vec12*)this)->erase((T12*)first, (T12*)last);
}
template <> __forceinline void Vec3Vector::DoInsertValue(cSPVector3* pos, const cSPVector3& v)
{
    ((SpVectorInsert*)this)->DoInsertValue(pos, v);
}

struct Target {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void Release();          // vtable +0x14
    virtual void AddRef();           // vtable +0x18
};
struct cSpaceTurretStateInfo {
    int32_t  mState;                 // +0x00
    Target*  mpTarget;               // +0x04
    uint64_t mNextMissileTime;       // +0x08
    uint64_t mNextBeamTime;          // +0x10
    uint64_t mBeamCutoffTime;        // +0x18
    int32_t  mBehaviorIndex;         // +0x20

    cSpaceTurretStateInfo() {}
    cSpaceTurretStateInfo(const cSpaceTurretStateInfo& src)
        : mState(src.mState), mpTarget(src.mpTarget)
    {
        if (mpTarget)
            mpTarget->AddRef();
        mNextMissileTime = src.mNextMissileTime;
        mNextBeamTime = src.mNextBeamTime;
        mBeamCutoffTime = src.mBeamCutoffTime;
        mBehaviorIndex = src.mBehaviorIndex;
    }
};
struct RBNodeBase {
    RBNodeBase* mpNodeRight;         // +0x00
    RBNodeBase* mpNodeLeft;          // +0x04
    RBNodeBase* mpNodeParent;        // +0x08
    uint32_t    mColor;              // +0x0c
};
struct StateNode : RBNodeBase {
    int32_t mKey;                    // +0x10
    int32_t mPad14;                  // +0x14
    cSpaceTurretStateInfo mValue;    // +0x18
};
struct StatePair {
    int32_t mKey;                    // +0x00
    int32_t mPad04;                  // +0x04
    cSpaceTurretStateInfo mValue;    // +0x08
    StatePair(const int& key, const cSpaceTurretStateInfo& src);             // 0x00d548e0
};
struct InsertTag { unsigned char mValue; InsertTag() : mValue(0) {} };
struct StateMap {
    uint32_t   mUnused;              // +0x00
    RBNodeBase mAnchor;              // +0x04
    uint32_t   mSize;                // +0x14

    void Insert(StateNode** out, StateNode* position, const StatePair* value,
                InsertTag unique);   // 0x00d54ed0
    __declspec(noinline) cSpaceTurretStateInfo& GetOrInsert(const int& key);   // 0x00d56510
};
struct Loco_s00d2_0610 { int* GetVelocity(); };
struct cLocomotiveObject {
    cSPVector3* GetVelocity() { return (cSPVector3*)((Loco_s00d2_0610*)this)->GetVelocity(); }   // 0x00d20610
};
cSPVector3 g_169ebe4;                  // 0x0169ebe4 reference direction constant
static __forceinline cSPVector3* GetObjectDirection(void* obj)
{
    void** vtbl = *(void***)obj;
    return ((cSPVector3* (__thiscall*)(void*))vtbl[0x2c / 4])(obj);
}
struct cPlanetModel {
    char pad[0x100];
    cSPVector3* DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* dir);        // 0x00b815a0
    cSPVector3* MakeRandomWorldPosition(cSPVector3* out, const cSPVector3* dir, float a, float b); // 0x00b81780
};
struct Matrix3 { float m[9]; };
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromDirections(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                const Vector3& a, const Vector3& b);   // 0x0069b1c0
}
__forceinline void MatrixFromTwoVectors(Matrix3* out, const cSPVector3* a, const cSPVector3* b)
{
    SP::Matrix3FromDirections((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const Vector3*)a, *(const Vector3*)b);
}
void SpaceTurret_SampleHelix(int count, Vec3Vector& out, cSPVector3 center, cSPVector3 axis, cSPVector3 direction, float radius);     // 0x00d55060
void SpaceTurret_SampleGrid(int count, Vec3Vector& out, cSPVector3 center, cSPVector3 row, cSPVector3 column, float radius);      // 0x00d552c0
void SpaceTurret_SampleCorners(int count, Vec3Vector& out, cSPVector3 center, cSPVector3 axis1, cSPVector3 axis2, float radius);   // 0x00d554f0
struct cBehaviorSpaceTurret_s00d5_57f0 : cInteraction_s00ab_f0b0 {
    StateMap mMap;                   // +0x74
    char mPad8c[0xb8 - (0x74 + sizeof(StateMap))];
    int32_t mF0b8;                   // +0xb8
    char mPadBc[0x74c - 0xb8 - 4];
    char mF74c;                      // +0x74c

    bool AddAgent(cInteractionAgent* pAgent);  // 0x00d565c0 (cBehaviorSpaceTurret::AddAgent)
};
// ---- items of slice s00d557f0 end

// ---- items of slice s00d56630 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IObj;
struct IAgent {
    virtual void     a00();
    virtual void     a04();
    virtual IObj*    a08();              // 0x08 (no stack argument)
    virtual IObj*    a0c();              // 0x0c
    virtual int      a10();              // 0x10
virtual void     a14();
virtual void a18();
virtual void a1c();
virtual void     a20();
virtual void a24();
virtual void a28();
virtual void a2c();
virtual void     a30();
virtual void a34();
virtual void a38();
virtual void a3c();
virtual void     a40();
virtual void a44();
virtual void a48();
virtual void a4c();
virtual void     a50();
virtual void a54();
virtual void a58();
    virtual uint8_t* a5c(uint32_t id);   // 0x5c GetBehavior(id)
virtual void     a60();
virtual void a64();
virtual void a68();
virtual void a6c();
virtual void     a70();
virtual void a74();
virtual void a78();
virtual void a7c();
virtual void     a80();
virtual void a84();
virtual void a88();
virtual void a8c();
virtual void     a90();
virtual void a94();
virtual void a98();
virtual void a9c();
virtual void     aa0();
virtual void aa4();
virtual void aa8();
virtual void aac();
virtual void     ab0();
virtual void ab4();
    virtual IObj*    ab8(uint32_t id);   // 0xb8
};
struct ISpatial {
virtual void           v00();
virtual void v04();
virtual void v08();
virtual void           v0c();
virtual void v10();
virtual void v14();
virtual void           v18();
virtual void v1c();
virtual void v20();
virtual void           v24();
virtual void v28();
    virtual const Vector3& GetPosition();  // 0x2c
};
struct IObj {
    virtual void   v00();
    virtual IObj*  Cast4(uint32_t id);     // 0x04
    virtual IObj*  Cast8(uint32_t id);     // 0x08
    virtual IObj*  v0c();                  // 0x0c
    virtual int    v10();                  // 0x10
virtual void   v14();
virtual void v18();
virtual void v1c();
virtual void   v20();
virtual void v24();
virtual void v28();
    virtual const Vector3& GetPosition();  // 0x2c
};
struct cCombatantView {                    // cCombatant subobject at turret+0x588
virtual void   v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual int    GetTargetID();          // 0x10
virtual void   v14();
virtual void v18();
virtual void v1c();
virtual void   v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void   v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void   v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual void   SetTarget(void* target); // 0x50
};
namespace SP { class cSPSpaceToolData_s0104_bcc0 { public: int GetCooldown(); double GetMaxRange(); }; }
struct cTool {
    int GetRefireMs() { return ((SP::cSPSpaceToolData_s0104_bcc0*)this)->GetCooldown(); }   // 0x0104bde0
};
struct cPointerList {                      // turret+0x2ac
    IAgent** mpBegin;
    IAgent** mpEnd;
};
struct cCommunity_s00fe_2ec0;
struct cCreatureLike_s00bc_e5c0 { cCommunity_s00fe_2ec0* GetCommunity(); };
struct cTurret {
    uint32_t pad00[0x34 / 4];
    ISpatial mSpatial;                     // 0x34
    uint32_t pad38[(0x2ac - 0x38) / 4];
    cPointerList mCandidateList;           // 0x2ac (0x00c420d0 returns &this)
    uint32_t pad2b4[(0x588 - 0x2b4) / 4];
    cCombatantView mCombatant;             // 0x588
    uint32_t pad58c[(0x688 - 0x58c) / 4];
    IObj*        mpField688;               // 0x688 (0x00bce5c0)
    uint32_t pad68c[(0x698 - 0x68c) / 4];
    cTool*       mpPrimaryTool;            // 0x698 (0x00bce3d0)

    cTurret* GetSomething() { return this; }
    cTool* GetPrimaryTool();
    IObj*  FUN_00bce5c0() { return (IObj*)((cCreatureLike_s00bc_e5c0*)this)->GetCommunity(); }   // 0x00bce5c0
};
struct cCity_s00bd_91e0 { Vector3* GetWallsCenter(Vector3* pOut); };   // 0x00bd9480, defined in SPGonzago/SPCity.cpp (SP::cCity)
namespace SP { class cPlanetModel_s00b8_15a0__match { public: cSPVector3* DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* dir) const; }; }   // 0x00b815a0
struct SlotVector_s00d5_6630;
struct SlotEntry_s00d5_6630 { uint32_t mNext; IObj* mpData; };
static const uint32_t kSlotEmpty = 0x3fffffff;
struct SlotBlock { SlotEntry_s00d5_6630 mEntries[128]; };
struct SlotVector_s00d5_6630 {
    SlotBlock** mpBegin;                   // +0x00
    SlotBlock** mpEnd;                     // +0x04
    void*       mpField08;                 // +0x08
    void*       mpField0c;                 // +0x0c
    void*       mpField10;                 // +0x10
    uint32_t    mEndSlot;                  // +0x14
    uint32_t    mBeginIndex;               // +0x18
    uint32_t    mFreeHead;                 // +0x1c

    SlotEntry_s00d5_6630* entry(uint32_t i) { return &mpBegin[i >> 7]->mEntries[i & 0x7f]; }
    bool empty() const { return mBeginIndex == kSlotEmpty; }
    IObj* front() { return entry(mBeginIndex)->mpData; }
    uint32_t endIndex() { return (uint32_t)((mpEnd - mpBegin) * 128) + mEndSlot - 0x7f; }
};
struct cSpaceTurretStateInfo_s00d5_6630 {              // mStateMap value
    uint32_t pad00[2];
    uint64_t mNextFireTime;                 // +0x08
    uint64_t mNextBeamToggle;               // +0x10
    uint64_t mBeamEndTime;                  // +0x18
    int      mBeamOn;                       // +0x20
};
struct Vec3_s00cb2770;
float Dot3_s00455cc0(const Vec3_s00cb2770* a, const Vec3_s00cb2770* b);   // 0x00455cc0
__forceinline float Dot3_s00455cc0(const Vector3& a, const Vector3& b)
{
    return Dot3_s00455cc0((const Vec3_s00cb2770*)&a, (const Vec3_s00cb2770*)&b);
}
extern "C" void* FUN_00ae33b0(void* obj);             // 0x00ae33b0 (OnAbduction)
struct C_s00c0_bd70 {
    bool Flag388();                                     // 0x00c0c0e0 (IsEpic)
};
struct cBehaviorSpaceTurret_s00d5_6630 {
    uint32_t pad00[3];
    SlotVector_s00d5_6630 mTargetList;               // 0x0c
    SlotVector_s00d5_6630 mAgentList;                // 0x2c
    uint32_t pad4c[(0x74 - 0x4c) / 4];
    cSpaceTurretStateInfo_s00d5_6630& State(IObj* const& pAgent)    // 0x00d56510 (mStateMap)
    {
        return (cSpaceTurretStateInfo_s00d5_6630&)((StateMap*)pad74)->GetOrInsert((const int&)pAgent);
    }
    uint32_t pad74[(0x90 - 0x74) / 4];
    SP::cSPTimer mLifeTimer;                // 0x90
    uint64_t mNextFiringTime;             // 0xb0
    uint32_t padb8;
    Vector3  mCityCenter;                 // 0xbc
    int      mAaShotsPerTurret;           // 0xc8
    uint32_t padcc;
    uint64_t mSdrBeamLifetime;            // 0xd0
    bool     mbWasHostile;                // 0xd8
    uint32_t paddc;
    SP::cSPTimer mScanTimer;                // 0xe0

    void UpdateWeaponData() { ((SP::cBehaviorSpaceTurret_s00d5_3b50*)this)->UpdateWeaponData(); }   // 0x00d547e0
    void Init();                          // 0x00d56630
    void StopDefense();                   // 0x00d56870
};
// ---- items of slice s00d56630 end

// ---- items of slice s00d79470 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3 Normalized() const
    {
        float inv = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        return cSPVector3(inv * x, y * inv, z * inv);
    }
    float LengthSquared() const { return x * x + y * y + z * z; }
    cSPVector3& operator+=(const cSPVector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    bool operator==(const cSPVector3& v) const { return x == v.x && y == v.y && z == v.z; }
};
}
namespace SP {
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
}
namespace SP {
inline cSPVector3 operator*(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
}
// ---- items of slice s00d79470 end

// ---- items of slice s00d56c30_action begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned char u8;
struct Vec3f {
    float x, y, z;

    Vec3f() {}
    Vec3f(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3f(const Vec3f& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3f operator-(const Vec3f& other) const { return Vec3f(x - other.x, y - other.y, z - other.z); }
};
struct Matrix3Rows {
    float mRows[9];
};
struct cSlotEntry_s00d5_6c30__action;
struct cSlotBlock_s00d5_6c30__action;
struct cSlotEntry_s00d5_6c30__action {
    void* mpObject;                                    // +0x00 AutoRefCount payload
    u32   mnFlags;                                     // +0x04
};
struct cSlotBlock_s00d5_6c30__action {
    u32        mnHeader;                               // +0x00
    cSlotEntry_s00d5_6c30__action mEntries[128];                          // +0x04
};
struct cSlotIterator_s00d5_6c30__action {
    u8* mpBase;                                        // +0x00 address of the owning vector
    u32 mnIndex;                                       // +0x04

    __forceinline cSlotIterator_s00d5_6c30__action& Increment() { return (cSlotIterator_s00d5_6c30__action&)((::SlotIter*)this)->increment(); }
    __forceinline cSlotEntry_s00d5_6c30__action& operator*() const
    {
        return (*(cSlotBlock_s00d5_6c30__action***)mpBase)[mnIndex >> 7]->mEntries[mnIndex & 0x7f];
    }

    friend __forceinline bool operator!=(cSlotIterator_s00d5_6c30__action a, cSlotIterator_s00d5_6c30__action b) { return a.mpBase + a.mnIndex != b.mpBase + b.mnIndex; }
    friend __forceinline bool operator==(cSlotIterator_s00d5_6c30__action a, cSlotIterator_s00d5_6c30__action b) { return a.mpBase + a.mnIndex == b.mpBase + b.mnIndex; }
};
struct cSlotVector {
    cSlotBlock_s00d5_6c30__action** mpBlocks;                             // +0x00
    cSlotBlock_s00d5_6c30__action** mpEnd;                                // +0x04
    u32          mn08;                                 // +0x08
    u32          mn0c;                                 // +0x0c
    u32          mn10;                                 // +0x10
    u32          mnFreeChain;                          // +0x14
    u32          mnIndex;                              // +0x18
    u32          mnPad1c;                              // +0x1c

    __forceinline int Size() { return ((::SlotVector*)this)->size(); }
    cSlotIterator_s00d5_6c30__action* Begin(cSlotIterator_s00d5_6c30__action* pOut);         // 0x00abeaf0

    __forceinline cSlotIterator_s00d5_6c30__action& First(cSlotIterator_s00d5_6c30__action* pOut) { return *Begin(pOut); }

    u32 EndIndex() const
    {
        return ((int)((char*)mpEnd - (char*)mpBlocks) >> 2) * 0x80 - 0x7f
               + mnFreeChain;
    }

    cSlotIterator_s00d5_6c30__action End() const
    {
        cSlotIterator_s00d5_6c30__action it;
        it.mnIndex = EndIndex();
        it.mpBase = (u8*)this;
        return it;
    }

    cSlotEntry_s00d5_6c30__action& Front() { return mpBlocks[mnIndex >> 7]->mEntries[mnIndex & 0x7f]; }

    cSlotEntry_s00d5_6c30__action& At(const cSlotIterator_s00d5_6c30__action& it)
    {
        return mpBlocks[it.mnIndex >> 7]->mEntries[it.mnIndex & 0x7f];
    }
};
class cSpatialObject_s00d5_6c30__action {
public:
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s10();
    virtual Vec3f* GetPosition();                                 // +0x2c
    char mPad04[0x48];
};
struct XformMsg {
    XformMsg();                                                   // 0x00434040
    void SetPosition(const Vec3f* pPosition);                      // 0x00571d40

    unsigned short mFlags;                                        // +0x00
    unsigned short mSeq;                                          // +0x02
    Vec3f          mPosition;                                     // +0x04
    float          mScale;                                        // +0x10
    Matrix3Rows    mOrientation;                                  // +0x14
};
class cVisualEffect {
public:
    virtual void e00();                                           // +0x00
    virtual void Release();                                       // +0x04
    virtual void e08(int nValue);                                 // +0x08
    virtual void e0c(int nValue);                                 // +0x0c
    virtual bool IsActive();                                      // +0x10
    virtual void e14();                                           // +0x14
    virtual void SetXform(XformMsg* pMsg);                        // +0x18
};
struct AutoRefCount {
    AutoRefCount* AsPPTypeParam();                                // 0x00a16f40
    cVisualEffect*  mpObject;                                     // +0x00
};
class cEffectManager {
public:
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
virtual void m04();
virtual void m05();
virtual void m06();
virtual void m07();
virtual void m08();
virtual void m09();
virtual void m10();
    virtual bool CreateEffect(const void* pTypeId, int nFlags,
                              AutoRefCount* ppEffect);             // +0x2c
};
__forceinline cEffectManager* EffectsManagerPtr_s00d5_6c30__action()                 // 0x0067ddd0
{
    return (cEffectManager*)SP::EffectsManager();
}
class C_0104be20 { public: float Get(); };      // SPGonzago/MoreSmallFunctions.cpp
class C_00e21850 { public: float Get(); };      // SPGonzago/MoreSmallFunctions.cpp
class cSpaceToolData {
public:
    int    GetCooldown() { return ((SP::cSPSpaceToolData_s0104_bcc0*)this)->GetCooldown(); }            // 0x0104bde0
    float  GetMinRange() { return ((C_0104be20*)this)->Get(); }                                        // 0x0104be20
    float  GetMaxRange() { return (float)((SP::cSPSpaceToolData_s0104_bcc0*)this)->GetMaxRange(); }    // 0x0104be30
    float  GetField1e8() { return ((C_00e21850*)this)->Get(); }                                        // 0x00e21850
};
class cCombatant_s00d5_6c30__action {
public:
virtual void c00();
virtual void c01();
    virtual cSpatialObject_s00d5_6c30__action* GetSpatial();                          // +0x08
virtual void c03();
virtual void c04();
virtual void c05();
virtual void c06();
virtual void c07();
virtual void c08();
virtual void c09();
virtual void c10();
virtual void c11();
virtual void c12();
virtual void c13();
virtual void c14();
virtual void c15();
virtual void c16();
virtual void c17();
virtual void c18();
virtual void c19();
    virtual void SetTarget(const Vec3f* pTarget);                  // +0x50


    char mPad04[0xf4];                                             // +0x04
};
class cTurret_s00d5_6c30__action {
public:
    virtual void t00();                                            // +0x00
virtual void t01();
virtual void t02();
virtual void t03();
virtual void t04();
virtual void t05();
virtual void t06();
virtual void t07();
virtual void t08();
virtual void t09();
virtual void t10();
virtual void t11();
virtual void t12();
virtual void t13();
virtual void t14();
virtual void t15();
virtual void t16();
virtual void t17();
virtual void t18();
    virtual void OnTargetSelected();                               // +0x4c

    cSpaceToolData* GetToolData694();                              // 0x00bce3f0
    cSpaceToolData* GetToolData698();                              // 0x00bce3d0
    cSpaceToolData* GetToolData69c();                              // 0x00bce3e0
    void FaceAtTarget(const Vec3f* pTarget) { ((::cTurret_s00bc_e480*)this)->FaceAtTarget((RefObj4*)pTarget); }   // 0x00bce480
    bool AcceptTarget(int nMode);                                  // 0x00c38990

    char           mPad04[0x30];                                   // +0x04..+0x33
    cSpatialObject_s00d5_6c30__action mSpatial;                                       // +0x34
    char           mPad80[0xa0];                                   // +0x80..+0x11f
    cSpatialObject_s00d5_6c30__action mBody;                                          // +0x120
    char           mPad16c[0x39c];                                 // +0x16c..+0x507
    Vec3f          mTargetPos;                                     // +0x508
    char           mPad514[0x74];                                  // +0x514..+0x587
    cCombatant_s00d5_6c30__action     mCombatant;                                     // +0x588
    AutoRefCount   mAirRaidEffect;                                 // +0x680
    char           mPad684[0xc4];                                  // +0x684..+0x747
    float          mField748;                                      // +0x748
};
class cInteractionAgent_s00d5_6c30__action {
public:
    virtual void a00();                                            // +0x00
    virtual cTurret_s00d5_6c30__action* GetTargetInterface(const void* pTypeId);      // +0x04
    virtual cTurret_s00d5_6c30__action* GetTurretInterface(const void* pTypeId);      // +0x08
};
struct Obj4c {
public:
    int GetToolMode();                                             // 0x00c70e00
};
class cCivilization_s00d5_6c30__action;
struct cSPToolManager_s0105_0070 {       // defined in SPGonzago/SPToolManager.cpp
    char UseToolStart(cSPToolManager_s0105_0070* pTool, int pActor, int pPosition, int nMode, int nFlags, int pOwner, int nCount);  // 0x01050070
};
class cSPToolManager {
public:
    void UseToolStop(cSpaceToolData* pTool);                        // 0x0104fa90
};
namespace SP {
class cSPToolManager : public ::cSPToolManager {
};
}
class cSPTimer_s00d5_6c30__action : public SP::cSPTimer {
public:
    uint64_t mNextEventTime;                                            // +0x20
};
struct cTurretState {
    char mPad00[8];                                                 // +0x00
    uint64_t mLastFireTime;                                             // +0x08
    uint64_t mNextFireTime;                                             // +0x10
    uint64_t mNextEffectTime;                                           // +0x18
    int  mnFlag;                                                    // +0x20
};
class cTurretStateTree_s00d5_6c30__action {
public:
    cTurretState* Find(cInteractionAgent_s00d5_6c30__action* const* ppAgent)           // 0x00d56510
    {
        return (cTurretState*)&((StateMap*)this)->GetOrInsert(*(const int*)ppAgent);
    }
    char mPad00[0x1c];
};
struct cFireSlot {
    float x, y, z;
};
struct cFirePattern {
    cFireSlot* mpBegin;
    cFireSlot* mpEnd;
    cFireSlot* mpCapacity;
    const char* mpAllocatorName;
    int mnAllocatorFlags;

    void DestroyFirePattern();                                  // 0x00540520
};
namespace SP {
void* GetActivePlanet();                                          // 0x01021260
}
namespace SP {
class cSPLivingUniverse {
public:
    static Obj4c* GetActivePlanet() { return (Obj4c*)SP::GetActivePlanet(); }   // 0x01021260
};
}
namespace SP {
__forceinline void ClearAllTargets(cSlotVector* pAgents)            // 0x00d54c10
{
    ClearAllTargets((SlotVector*)pAgents);
}
}
namespace SP {
bool IsMissionOfTypeActiveAtPlanet(Obj4c* pPlanet);               // 0x0102ae60
}
namespace SP {
bool FUN_01041cf0();                                                // 0x01041cf0
}
namespace SP {
cTurret_s00d5_6c30__action* ResolveTurret(cInteractionAgent_s00d5_6c30__action* pAgent);                   // 0x00d546f0
}
namespace SP {
cTurret_s00d5_6c30__action* ResolveSlotTurret(cSlotEntry_s00d5_6c30__action* pSlot);                       // 0x00d54710
}
namespace SP {
cTurret_s00d5_6c30__action* FindNearestCreature(Vec3f vProbe, bool bModeA, bool bModeB); // 0x00cc26a0
}
namespace SP {
void UpdateFirePattern(cFirePattern* pPattern, int nCount,
                       cTurret_s00d5_6c30__action* pTarget);                           // 0x00d56070
}
::cSPVector3* Vector3_Normalize(::cSPVector3* out, const ::cSPVector3* in);   // 0x00436ce0
namespace SP {
__forceinline Vec3f* Vec3_Normalize(Vec3f* pOut, const Vec3f* pIn)   // 0x00436ce0
{
    return (Vec3f*)::Vector3_Normalize((::cSPVector3*)pOut, (const ::cSPVector3*)pIn);
}
}
namespace SP {
Vec3f* OrthogonalVector(Vec3f* pOut, const Vec3f* pIn);              // 0x006985b0
}
namespace SP {
__forceinline float Dot3_s00455cc0(const Vec3f* pA, const Vec3f* pB)          // 0x00455cc0
{
    return ::Dot3_s00455cc0((const Vec3_s00cb2770*)pA, (const Vec3_s00cb2770*)pB);
}
}
namespace SP {
Matrix3Rows* Matrix3FromFacingAndUp(Matrix3Rows* pOut,
                                    const Vec3f* pFacing,
                                    const Vec3f* pUp);               // 0x0069b440
}
namespace SP {
class cInteraction_s00d5_6c30__action {
public:
    void*        mpVtbl;                                            // +0x00
    void*        mpVtbl04;                                          // +0x04
    u32          mn08;                                              // +0x08
    cSlotVector  mTargetList;                                       // +0x0c
    cSlotVector  mAgentList;                                        // +0x2c
};
}
namespace SP {
class cBehaviorSpaceTurret_s00d5_6c30__action : public cInteraction_s00d5_6c30__action {
public:
    int  Action();  // 0x00d56c30 (SP::cBehaviorSpaceTurret::Action)
    int  GetActiveTurretCount() { return ((::cBehaviorSpaceTurret*)this)->GetActiveTurretCount(); }       // 0x00d54ce0
    int  CountAttackableTurrets() { return ((::cBehaviorSpaceTurret*)this)->CountAttackableTurrets(); }   // 0x00d54d90
    void UpdateWeaponData() { ((SP::cBehaviorSpaceTurret_s00d5_3b50*)this)->UpdateWeaponData(); }   // 0x00d547e0
    void FUN_00d56630();                                            // 0x00d56630

    char            mPad4c[0x28];                                   // +0x4c..+0x73
    cTurretStateTree_s00d5_6c30__action mStateTree;                                    // +0x74
    cSPTimer_s00d5_6c30__action        mLifeTimer;                                     // +0x90
    u32             mnB8;                                           // +0xb8
    Vec3f           mCityCenter;                                    // +0xbc
    int             mnSdrBeamLifetime;                              // +0xc8
    u32             mnCc;                                           // +0xcc
    uint64_t mReattackDelay;                                 // +0xd0
    bool            mbAirRaidOn;                                    // +0xd8
    char            mPadD9[7];                                      // +0xd9..+0xdf
    cSPTimer_s00d5_6c30__action        mAirRaidTimer;                                  // +0xe0
};
}
namespace SP {
float gAirRaidHealthLimit = 100.0f;                                   // 0x013ec4d0
}
// ---- items of slice s00d56c30_action end

// @ 0x00d54730
bool __stdcall SP::CanJoin(void* pObject, int nUnused)
{
    if (pObject && ((SP::SPObject*)pObject)->QueryInterface(0x436f315))
        return true;
    return false;
}

// @ 0x00d54760
void SP::StopAirRaidEffect()
{
    SP::sAirRaidTimer.Stop();
    if (SP::spAirRaidEffect)
        SP::spAirRaidEffect->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
}

// @ 0x00d54780
SP::WeaponData::WeaponData(const SP::WeaponData& src)
{
    mpObject = src.mpObject;
    mpTemplate = src.mpTemplate;
    mpRef = src.mpRef;
    if (mpRef)
        mpRef->AddRef();
    mValues[0] = src.mValues[0];
    mValues[1] = src.mValues[1];
    mValues[2] = src.mValues[2];
    mValues[3] = src.mValues[3];
    mValues[4] = src.mValues[4];
    mValues[5] = src.mValues[5];
    mValues[6] = src.mValues[6];
}

static __forceinline void TurretPropGetInt(SP::PropertySet* ps, uint32_t id, int& out)
{
    if (ps) {
        EA::Variant* p;
        if (ps->GetProperty(id, &p) && p->mTypeId == 9)
            out = *p->GetInt();
    }
}
static __forceinline void TurretPropGetFloat(SP::PropertySet* ps, uint32_t id, float& out)
{
    if (ps) {
        EA::Variant* p;
        if (ps->GetProperty(id, &p) && p->mTypeId == 0xd)
            out = *p->GetFloat();
    }
}

// @ 0x00d547e0
void SP::cBehaviorSpaceTurret_s00d5_3b50::UpdateWeaponData()
{
    SP::AutoRef<SP::PropertySet> pSet;
    SP::cIPropertyManager* pMgr = SP::PropertyManager();
    pSet.reset();
    if (pMgr->GetPropertyList(0xa4c2f6bd, (SP::cPropertyList**)&pSet.mpObject)) {
        float f;
        TurretPropGetInt(pSet.mpObject, 0x244ea3d, mSdrBeamLifetime);
        TurretPropGetFloat(pSet.mpObject, 0x24a0740, f);
        mWeaponTimerMS = X87RoundToInt64(f * 1000.0f);
    }
}

// @ 0x00d548e0
StatePair::StatePair(const int& key, const cSpaceTurretStateInfo& src)
    : mKey(key), mValue(src)
{
}

// @ 0x00d54940
// Starts the siren effect over the city on the first call; true once the siren has sounded for its full time.
bool __cdecl SP::UpdateAirRaidSiren(SP::cCivilization* pCiv, SP::cCity* pCity)
{
    bool bSirenDone = true;
    if (!sAirRaidTimer.IsRunning()) {
        sAirRaidTimer.Restart();
        if (!spAirRaidEffect)
            EffectsManager()->CreateVisualEffect(0x9254cd2, 0, spAirRaidEffect.AsPPTypeParam());
        if (spAirRaidEffect) {
            spAirRaidEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);

            EA::Swarm::cTransform transform;
            transform.SetTranslation(pCity->GetPosition());
            spAirRaidEffect->SetSourceTransform(transform);
        }
        bSirenDone = false;
    } else {
        unsigned long long nSirenTime = ((cSPSpaceCombatTuning*)GetSpaceCombatTuning())->GetAirRaidSirenTimeMS();
        if (sAirRaidTimer.GetElapsedTime() < nSirenTime) {
            bSirenDone = false;
        } else {
            sAirRaidTimer.Stop();
            if (spAirRaidEffect)
                spAirRaidEffect->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
        }
    }
    return bSirenDone;
}

struct TurretAgent { virtual int AddRef(); virtual int Release(); virtual void* AsInterface(void* type); };
struct TurretAgentPtr {
    TurretAgent* mpObject;
    operator TurretAgent*() const { return mpObject; }
    TurretAgent* operator->() const { return mpObject; }
};
struct TurretSlot { int mnID; TurretAgentPtr mpAgent; };
struct TurretSlotBlock { TurretSlot mSlots[128]; };
struct TurretSlotVector;
struct TurretSlotIterator {
    const TurretSlotVector* mpVector;
    uint32_t                mnIndex;
    TurretSlotIterator(const TurretSlotVector* v, uint32_t i) { mnIndex = i; mpVector = v; }
    TurretSlotIterator() {}
    TurretSlotIterator& operator++() { return (TurretSlotIterator&)((::SlotIter*)this)->increment(); }
    bool operator!=(TurretSlotIterator other) const { return Position() != other.Position(); }
    friend bool operator==(TurretSlotIterator a, const TurretSlotIterator& b) { const char* p = a.Position(); return p == b.Position(); }
    const char* Position() const { return (const char*)mpVector + mnIndex; }
    friend bool SameSlot(TurretSlotIterator a, const TurretSlotIterator& b) { const char* p = a.Position(); return b.Position() == p; }
    const TurretAgentPtr& operator*() const;
};
struct TurretSlotVector {
    TurretSlotBlock** mpBlocks;                                 // +0x00
    TurretSlotBlock** mpBlocksEnd;                              // +0x04
    uint32_t          mnUnk08[3];
    uint32_t          mnLastBlockSize;                          // +0x14
    uint32_t          mnFirstUsed;                              // +0x18
    uint32_t EndIndex() const { return ((uint32_t)(mpBlocksEnd - mpBlocks) << 7) + mnLastBlockSize - 127; }
    bool empty() const { return mnFirstUsed == 0x3fffffff; }
    TurretSlotIterator begin() const
    {
        TurretSlotIterator it;
        if (mnFirstUsed < 0x3fffffff)
            it = TurretSlotIterator(this, mnFirstUsed);
        else
            it = end();
        return it;
    }
    TurretSlotIterator end() const { return TurretSlotIterator(this, EndIndex()); }
};
inline const TurretAgentPtr& TurretSlotIterator::operator*() const { return mpVector->mpBlocks[mnIndex >> 7]->mSlots[mnIndex & 127].mpAgent; }
static inline cCombatant* AsCombatant(const TurretAgentPtr& pAgent) { return pAgent ? (cCombatant*)pAgent->AsInterface(&gInteractionAgentTypeInfo) : 0; }
// A walk over a slot vector that starts from another iterator's position.
struct TurretSlotCursor : TurretSlotIterator {
    explicit TurretSlotCursor(const TurretSlotIterator& start) { mpVector = start.mpVector; mnIndex = start.mnIndex; }
};

// @ 0x00d54c10
void __cdecl SP::ClearAllTargets(SP::SlotVector* pVec)
{
    const TurretSlotVector& turrets = *(const TurretSlotVector*)pVec;
    const TurretSlotIterator first = turrets.begin();
    TurretSlotCursor it(first);
    for (; turrets.end() != it; ++it) {
        TurretAgent* const pAgent = *it;
        SP::cTurret_s00bc_e480* const pTurret =
            pAgent ? (SP::cTurret_s00bc_e480*)pAgent->AsInterface((void*)0x436f315) : 0;
        pTurret->mEffect.Stop(0);
        pTurret->FaceAtTarget(0);
    }
}

// @ 0x00d54ce0
int cBehaviorSpaceTurret::GetActiveTurretCount()
{
    const TurretSlotVector& agents = (const TurretSlotVector&)mAgentList;
    TurretSlotIterator it;
    it = agents.begin();
    const TurretSlotIterator last = agents.end();
    int count = 0;
    for (; last != it; ++it) {
        cCombatant* const combatant = AsCombatant(*it);
        if (combatant->GetDamageState() != 2)
            ++count;
    }
    return count;
}

// @ 0x00d54d90
int cBehaviorSpaceTurret::CountAttackableTurrets()
{
    const TurretSlotVector& agents = (const TurretSlotVector&)mAgentList;
    TurretSlotIterator it;
    it = agents.begin();
    const TurretSlotIterator last = agents.end();
    int count = 0;
    for (; last != it; ++it) {
        cCombatant* const combatant = AsCombatant(*it);
        if (combatant->GetDamageState() != 2 && (char)combatant->IsStunned())
            ++count;
    }
    return count;
}

// @ 0x00d54e50
cBehaviorSpaceTurret::~cBehaviorSpaceTurret()
{
    mpVtable = &g_vtbl_147b900;
    mpRefCountVtable = &g_vtbl_147b8ec;
    if (mbAirRaidDone == 0) {
        SP::sAirRaidTimer.Stop();
        void* pEffect = SP::spAirRaidEffect.mpObject;
        if (pEffect != 0) {
            void** ppVtable = *(void***)pEffect;
            ((void (__thiscall*)(void*, int))ppVtable[0x0c / 4])(pEffect, 0);
        }
    }
    mAirRaidTimer.Destruct();
    mLifeTimer.Destruct();
    mStateTree.Clear();
}

// @ 0x00d54fa0
cBehaviorSpaceTurret::cBehaviorSpaceTurret()
{    mpVtable = &g_vtbl_147b900;
    mpRefCountVtable = &g_vtbl_147b8ec;
    _ReadWriteBarrier();
    cRBNodeBase* pAnchor = &mStateTree.mAnchor;
    struct Zero3 { int a, b, c; };
    *(Zero3*)&pAnchor->mpNodeLeft = Zero3();
    mStateTree.mAnchor.mpNodeRight = pAnchor;
    mStateTree.mAnchor.mpNodeLeft = pAnchor;
    mStateTree.mAnchor.mpNodeParent = 0;
    mStateTree.mAnchor.mnColor = 0;
    mStateTree.mnSize = 0;
    mLifeTimer.Construct();
    mnUnkB8 = 0;
    mAirRaidTimer.Construct();
    mbAirRaidDone = 0;
    mnSdrBeamLifetime = 8;}

static __forceinline Vector3 operator+(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline Vector3 operator-(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vector3 operator*(const Vector3& v, const float& s)
{
    Vector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline Vector3 operator-(const Vector3& v)
{
    Vector3 r;
    r.x = -v.x;
    r.y = -v.y;
    r.z = -v.z;
    return r;
}
static __forceinline cSPVector3 Scaled(const cSPVector3& v, float s)
{
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
// The name is inferred. The order in which the constructor stores x, z and y is the one that gives retail's code.
struct RotationQuaternion {
    float x, y, z, w;
    RotationQuaternion(cSPVector3 v, float scalar) { x = v.x; z = v.z; y = v.y; w = scalar; }
};
static __forceinline RotationQuaternion QuaternionFromAxisAngle(const cSPVector3& axis, float angle)
{
    float s = sinf(angle * 0.5f);
    float c = cosf(angle * 0.5f);
    return RotationQuaternion(Scaled(axis, s), c);
}
static __forceinline cSPVector3 Rotate(RotationQuaternion q, const cSPVector3& v)
{
    float yy = q.y * q.y;
    float xy = q.x * q.y;
    float yz = q.y * q.z;
    float xx = q.x * q.x;
    float zz = q.z * q.z;
    float xz = q.x * q.z;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float rx = (1.0f - (zz + yy) * 2.0f) * v.x + ((xy - wz) * v.y + (wy + xz) * v.z) * 2.0f;
    float ry = (1.0f - (zz + xx) * 2.0f) * v.y + ((xy + wz) * v.x + (yz - wx) * v.z) * 2.0f;
    float rz = (1.0f - (xx + yy) * 2.0f) * v.z + ((yz + wx) * v.y + (xz - wy) * v.x) * 2.0f;
    return cSPVector3(rx, ry, rz);
}

// @ 0x00d55060
void SpaceTurret_SampleHelix(int count, Vec3Vector& out, cSPVector3 center, cSPVector3 axis, cSPVector3 direction, float radius)
{
    out.clear();
    out.reserve(count);
    float step = g_169ebf0 / (float)count;
    float angle = 0.0f;
    for (int i = 0; i < count; ++i) {
        cSPVector3 offset(Rotate(QuaternionFromAxisAngle(axis, angle), direction));
        out.push_back(center + offset * radius);
        angle += step;
    }
}

// @ 0x00d552c0
void SpaceTurret_SampleGrid(int count, Vec3Vector& out, cSPVector3 center, cSPVector3 row, cSPVector3 column, float radius)
{
    int side = (int)sqrtf((float)count);
    if (side < 1)
        side = 1;
    out.clear();
    out.reserve(side * side / 2);
    cSPVector3 right(row);
    cSPVector3 up(-column);
    cSPVector3 halfRight(right * radius);
    cSPVector3 halfUp(up * radius);
    cSPVector3 corner(center - halfRight - halfUp);
    float step = radius / (float)side * 2.0f;
    for (int i = 0; i < side; ++i) {
        bool oddRow = (i & 1) > 0;
        for (int j = 0; j < side; ++j) {
            bool oddColumn = (j & 1) > 0;
            if ((oddRow && oddColumn) || (!oddRow && !oddColumn)) {
                float u = (float)i * step;
                float v = (float)j * step;
                cSPVector3 point(corner + up * v + right * u);
                out.push_back(point);
            }
        }
    }
}

// @ 0x00d554f0
void SpaceTurret_SampleCorners(int count, Vec3Vector& out, cSPVector3 center, cSPVector3 axis1, cSPVector3 axis2, float radius)
{
    out.clear();
    if (count < 4) {
        out.push_back(center);
        return;
    }
    if (count & 1) {
        --count;
        out.push_back(center);
    }
    int pointsPerArm = count / 4;
    float step = radius / (float)pointsPerArm;
    for (int i = 0; i < pointsPerArm; ++i) {
        float distance = (float)i * step;
        out.push_back(center + axis1 * distance);
        out.push_back(center - axis1 * distance);
        out.push_back(center + axis2 * distance);
        out.push_back(center - axis2 * distance);
    }
}

static __forceinline float Length_s00d557f0(const cSPVector3& v)
{
    return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}
static __forceinline cSPVector3 Normalized_s00d557f0(const cSPVector3& v)
{
    cSPVector3 r(v);
    float inverse = 1.0f / Length_s00d557f0(v);
    r.x *= inverse;
    r.y *= inverse;
    r.z *= inverse;
    return r;
}
static __forceinline cSPVector3 Difference_s00d557f0(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
// The same rotation as RotationQuaternion, QuaternionFromAxisAngle and Rotate above. Only the order of the stores
// and of the products differs, which is the one that gives retail's code here.
struct RotationQuaternion_s00d557f0 {
    float x, y, z, w;
    RotationQuaternion_s00d557f0(const cSPVector3& v, float scalar) { y = v.y; z = v.z; x = v.x; w = scalar; }
};
static __forceinline RotationQuaternion_s00d557f0 QuaternionFromAxisAngle_s00d557f0(const cSPVector3& axis, float angle)
{
    float s = sinf(angle * 0.5f);
    float c = cosf(angle * 0.5f);
    return RotationQuaternion_s00d557f0(Scaled(axis, s), c);
}
static __forceinline cSPVector3 Rotate_s00d557f0(const RotationQuaternion_s00d557f0& q, const cSPVector3& v)
{
    float yy = q.y * q.y;
    float xx = q.x * q.x;
    float xy = q.x * q.y;
    float zz = q.z * q.z;
    float xz = q.z * q.x;
    float yz = q.y * q.z;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float rx = (1.0f - (zz + yy) * 2.0f) * v.x + ((xy - wz) * v.y + (wy + xz) * v.z) * 2.0f;
    float ry = (1.0f - (zz + xx) * 2.0f) * v.y + ((xy + wz) * v.x + (yz - wx) * v.z) * 2.0f;
    float rz = (1.0f - (xx + yy) * 2.0f) * v.z + ((yz + wx) * v.y + (xz - wy) * v.x) * 2.0f;
    return cSPVector3(rx, ry, rz);
}

// @ 0x00d557f0
void SetStarPattern(int count, Vec3Vector& out, cSPVector3 center, cSPVector3 direction, float radius)
{
    out.clear();
    // Steering: this copy is not used. Without it cl orders the operands of the first ring's
    // normalisation differently (7 instructions).
    float centerX = center.x;
    static float sStep = g_169ebf0 * 0.2f;
    float angle;

    if (count >= 5) {
        float innerRadius = radius * 0.5f;
        angle = 0.0f;
        for (int i = 0; i < 5; ++i) {
            cSPVector3 offset(Rotate_s00d557f0(QuaternionFromAxisAngle_s00d557f0(Normalized_s00d557f0(center), angle), direction));
            out.push_back(center + offset * innerRadius);
            angle += sStep;
        }
        count -= 5;
        if (count >= 5) {
            angle = 0.5f * sStep;
            for (int i = 0; i < 5; ++i) {
                cSPVector3 offset(Rotate_s00d557f0(QuaternionFromAxisAngle_s00d557f0(Normalized_s00d557f0(center), angle), direction));
                out.push_back(center + offset * radius);
                angle += sStep;
            }
            count -= 5;
        }
    }

    int pointsPerSide = count / 10;
    if (pointsPerSide != 0) {
        float step = Length_s00d557f0(Difference_s00d557f0(out.mpBegin[0], out.mpBegin[5])) / (float)(pointsPerSide + 1);
        for (int i = 0; i < 5; ++i) {
            cSPVector3 tip = out.mpBegin[i];
            cSPVector3 notch = out.mpBegin[i + 5];
            const int following = i < 4 ? i + 1 : 0;
            cSPVector3 next = out.mpBegin[following];
            float distance = step;
            for (int j = 0; j < pointsPerSide; ++j) {
                cSPVector3 toNotch(Normalized_s00d557f0(Difference_s00d557f0(notch, tip)));
                cSPVector3 fromNext(Normalized_s00d557f0(Difference_s00d557f0(notch, next)));
                out.push_back(tip + toNotch * distance);
                out.push_back(next + fromNext * distance);
                distance += step;
            }
        }
    }
}

namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
__forceinline cSPVector3& cSPVector3::operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
static __forceinline SP::cSpatialObject* GetSpatial(cBehaviorSpaceTurret_s00d5_57f0* turret) { return (SP::cSpatialObject*)((char*)turret + 0x34); }
static __forceinline char HasFixedFirePosition(const cBehaviorSpaceTurret_s00d5_57f0* turret) { return turret->mF74c; }
static __forceinline float VectorLength(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline cSPVector3 UnitVector(cSPVector3 v)
{
    const float length = VectorLength(v);
    return Scaled(v, 1.0f / length);
}

// @ 0x00d56070
// Picks one of the four fire patterns at random and fills it with points around the turret's position. A moving turret
// fires around a random surface point near it, taken at its own height.
void UpdateFirePattern(Vec3Vector& out, int count, cBehaviorSpaceTurret_s00d5_57f0* turret)
{
    ((Vec12*)&out)->erase((T12*)out.mpBegin, (T12*)out.mpEnd);

    cSPVector3 center;
    if (!HasFixedFirePosition(turret) && VectorLength(*((cLocomotiveObject*)GetSpatial(turret))->GetVelocity()) > 0.0f) {
        cSPVector3 buffer;
        center = *((cPlanetModel*)SP::PlanetModel())->DirectionToSurfacePosition(&buffer, &GetSpatial(turret)->GetPosition());
        center = *((cPlanetModel*)SP::PlanetModel())->MakeRandomWorldPosition(&buffer, &center, 0.0f, 20.0f);
        const float height = VectorLength(GetSpatial(turret)->GetPosition());
        center = UnitVector(center) * height;
    } else {
        center = GetSpatial(turret)->GetPosition();
    }

    Matrix3 m;
    {
        const cSPVector3 up(UnitVector(center));
        MatrixFromTwoVectors(&m, &g_169ebe4, &up);
    }
    cSPVector3 row2(m.m[6], m.m[7], m.m[8]);
    cSPVector3 row1(m.m[3], m.m[4], m.m[5]);
    cSPVector3 row0(m.m[0], m.m[1], m.m[2]);

    if (count == 0)
        return;

    int half = count / 2;
    int n = SP::sMathRandom.RandomUint32Uniform(half) + half;
    switch (SP::sMathRandom.RandomUint32Uniform(4)) {
    case 0: SpaceTurret_SampleGrid(n, out, center, row1, row0, 40.0f); break;
    case 1: SpaceTurret_SampleCorners(n, out, center, row1, row0, 40.0f); break;
    case 2: SetStarPattern(n, out, center, row1, 40.0f); break;
    default: SpaceTurret_SampleHelix(n, out, center, row2, row1, 40.0f); break;
    }
}

// @ 0x00d56510
cSpaceTurretStateInfo& StateMap::GetOrInsert(const int& key)
{
    RBNodeBase* anchor = &mAnchor;
    RBNodeBase* pos = anchor;
    RBNodeBase* cur = mAnchor.mpNodeParent;
    while (cur) {
        if ((uint32_t)((StateNode*)cur)->mKey < (uint32_t)key) {
            cur = cur->mpNodeRight;
        } else {
            pos = cur;
            cur = cur->mpNodeLeft;
        }
    }

    if (pos == anchor || (uint32_t)key < (uint32_t)((StateNode*)pos)->mKey) {
        cSpaceTurretStateInfo src;
        src.mpTarget = 0;
        src.mNextMissileTime = 0;
        src.mNextBeamTime = 0;
        src.mBeamCutoffTime = 0;
        src.mBehaviorIndex = 0;

        StatePair pair(key, src);
        StateNode* result = 0;
        Insert(&result, (StateNode*)pos, &pair, InsertTag());
        if (pair.mValue.mpTarget)
            pair.mValue.mpTarget->Release();
        pos = result;
    }
    return ((StateNode*)pos)->mValue;
}

// @ 0x00d565c0
bool cBehaviorSpaceTurret_s00d5_57f0::AddAgent(cInteractionAgent* pAgent)
{
    if (pAgent != 0) {
        mF0b8 = (mF0b8 == 0);
        cSpaceTurretStateInfo* info = &mMap.GetOrInsert(*(const int*)&pAgent);
        info->mState = 0;
        _ReadWriteBarrier();
        Target* t = info->mpTarget;
        if (t) {
            info->mpTarget = 0;
            t->Release();
        }
        info->mNextMissileTime = 0;
        info->mBehaviorIndex = mF0b8;
    }
    return cInteraction_s00ab_f0b0::AddAgent((cInteractionAgent_s00ab_f0b0*)pAgent);
}

// Retail's distance() passes its iterator category, an empty struct, as a third argument the callee never reads.
struct SlotIteratorCategory {};
static __forceinline int TurretSlotDistance(const TurretSlotIterator& first, const TurretSlotIterator& last)
{
    typedef int (__cdecl* DistanceFn)(TurretSlotIterator, TurretSlotIterator, SlotIteratorCategory);
    SlotIteratorCategory category;
    return ((DistanceFn)SlotDistance)(first, last, category);
}

// @ 0x00d56630
// Starts the timers, finds the centre of the attacked city and spreads the turrets' first shots over one cooldown.
void cBehaviorSpaceTurret_s00d5_6630::Init()
{
    mLifeTimer.Restart();
    mScanTimer.Restart();
    mNextFiringTime = mLifeTimer.GetElapsedTime();

    if (!mTargetList.empty()) {
        IObj* const pTarget = mTargetList.front();
        cCity_s00bd_91e0* const pCity = pTarget ? (cCity_s00bd_91e0*)pTarget->Cast4(0xee9b2232) : 0;
        Vector3 position;
        if (pCity)
            mCityCenter = *pCity->GetWallsCenter(&position);
        else
            mCityCenter = *(Vector3*)((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition((cSPVector3*)&position, &g_169ebe4);
    }

    UpdateWeaponData();

    const TurretSlotVector& turrets = (const TurretSlotVector&)mAgentList;
    if (!turrets.empty()) {
        const TurretAgentPtr& pFirst = *turrets.begin();
        cTurret* const pTurret = pFirst ? (cTurret*)pFirst->AsInterface((void*)0x436f315) : 0;
        cTool* const pTool = pTurret->GetPrimaryTool();
        const uint32_t turretCount = TurretSlotDistance(turrets.begin(), turrets.end());
        const uint64_t interval = (uint32_t)pTool->GetRefireMs() / turretCount;

        uint64_t nextFireTime = 0;
        TurretSlotIterator it;
        it = turrets.begin();
        const TurretSlotIterator last = turrets.end();
        for (; last != it; ++it) {
            IObj* const pAgent = (IObj*)(*it).mpObject;
            State(pAgent).mNextFireTime = nextFireTime;
            State(pAgent).mNextBeamToggle = 0;
            State(pAgent).mBeamEndTime = 0;
            nextFireTime += interval;
        }
    }
}

struct PtrList;
struct GObj { PtrList* FUN_00c420d0(); };              // 0x00c420d0, the objects near a spatial object
struct cMissionPart {                      // what a candidate returns at slot 0x0c
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsRemoved();              // 0x2c
};
struct cCommunityBody { uint32_t pad00[0x120 / 4]; ISpatial mSpatial; };   // 0x120
struct PlainVector3 { float x, y, z; };
static __forceinline cSPVector3 PositionDifference(const Vector3& to, const Vector3& from)
{
    const PlainVector3 d = { to.x - from.x, to.y - from.y, to.z - from.z };
    return cSPVector3(d.x, d.y, d.z);
}
static __forceinline void DirectionBetween(Vector3* out, ISpatial& to, ISpatial& from)
{
    ::SP::normalized_safe(out, &PositionDifference(to.GetPosition(), from.GetPosition()));
}
static __forceinline float DotOf(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline cCommunityBody* CommunityOf(cTurret* turret) { return (cCommunityBody*)turret->FUN_00bce5c0(); }
// The community is used without a null check. __assume says so, and retail's lea for &community->mSpatial follows from it.
static __forceinline cCommunityBody* KnownCommunity(cCommunityBody* community) { __assume(community != 0); return community; }

// @ 0x00d56870
// Once a second every turret that can act picks the nearby object with the highest priority (hostile vehicle 4, epic
// creature 2, hostile citizen 1) that lies on its own side of the city, or drops its target.
void cBehaviorSpaceTurret_s00d5_6630::StopDefense()
{
    const uint64_t elapsed = mScanTimer.GetElapsedTime();
    if (elapsed <= 1000)
        return;
    mScanTimer.Restart();

    const TurretSlotVector& turrets = (const TurretSlotVector&)mAgentList;
    TurretSlotIterator it;
    it = turrets.begin();
    for (; turrets.end() != it; ++it) {
        IObj* pAgent = (IObj*)(*it).mpObject;
        cTurret* const pTurret = pAgent ? (cTurret*)pAgent->Cast8(0x436f315) : 0;
        State(pAgent);
        cCombatantView* const pCombatant = &pTurret->mCombatant;
        const int myTargetID = pCombatant->GetTargetID();

        if (((SP::cCombatant*)pCombatant)->GetDamageState() == 2 || (char)((SP::cCombatant*)pCombatant)->IsStunned()) {
            pCombatant->SetTarget(0);
            continue;
        }

        const cPointerList* const pList = (const cPointerList*)((GObj*)&pTurret->mSpatial)->FUN_00c420d0();
        IAgent* pBest = 0;
        int bestPriority = 0;
        for (IAgent** pp = pList->mpBegin; pp != pList->mpEnd; ++pp) {
            IAgent* const pCand = *pp;
            IAgent* const pOther = pCand ? (IAgent*)pCand->ab8(0x013f94d4) : 0;
            if (pOther == 0)
                continue;
            if (((SP::cCombatant*)pOther)->GetDamageState() == 2)
                continue;
            if (((cMissionPart*)pOther->a0c())->IsRemoved())
                continue;
            if (pOther->a10() == myTargetID)
                continue;

            int priority = 0;
            uint8_t* const pBehavior = pOther->a5c(0x137e8e0);
            if (pBehavior != 0) {
                SP::cCombatant* const pHost = (SP::cCombatant*)(pBehavior + 0x508);
                if (pHost->GetDamageState() == 2)
                    continue;
                priority = 0;
                if (pHost->IsHostileTo((uint32_t)myTargetID))
                    priority = 4;
            } else {
                uint8_t* const pPart = pOther->a5c(0x4f176642);
                if (pPart != 0) {
                    if (((SP::cCombatant*)(pPart + 0x5a8))->IsHostileTo((uint32_t)myTargetID))
                        priority = 1;
                } else {
                    void* const pBio = FUN_00ae33b0(pOther);
                    if (pBio != 0 && ((C_s00c0_bd70*)pBio)->Flag388())
                        priority = 2;
                }
            }

            if (priority > bestPriority) {
                Vector3 toTurret, toOther;
                ::SP::normalized_safe(&toTurret, &PositionDifference(pTurret->mSpatial.GetPosition(),
                                                                     CommunityOf(pTurret)->mSpatial.GetPosition()));
                DirectionBetween(&toOther, *(ISpatial*)pOther->a08(), KnownCommunity(CommunityOf(pTurret))->mSpatial);
                if (DotOf(toTurret, toOther) > 0.5f) {
                    pBest = pOther;
                    bestPriority = priority;
                }
            }
        }
        if (pBest)
            pCombatant->SetTarget(pBest);
        else
            pCombatant->SetTarget(0);
    }
}

namespace SP {
// eastl slot vector's begin(), called out of line.
#define FirstSlot(slots) (*(TurretSlotIterator*)((cSlotVector&)slots).Begin((cSlotIterator_s00d5_6c30__action*)&TurretSlotIterator()))
static __forceinline float FacingDot(const Vec3f& toCreature, const Vec3f& center)
{
    Vec3f nToCreature;
    Vec3f nCenter;
    return ::Dot3_s00455cc0((const Vec3_s00cb2770*)::Vector3_Normalize((::cSPVector3*)&nToCreature, (const ::cSPVector3*)&toCreature),
                            (const Vec3_s00cb2770*)::Vector3_Normalize((::cSPVector3*)&nCenter, (const ::cSPVector3*)&center));
}
static __forceinline float CreatureFacing(cTurret_s00d5_6c30__action* pCreature, cSpaceToolData* pWeapon, const Vec3f& center)
{
    Vec3f creaturePos = *pCreature->mSpatial.GetPosition();
    Vec3f toCreature = creaturePos - center;
    pWeapon->GetField1e8();
    pWeapon->GetMaxRange();
    return FacingDot(toCreature, center);
}
static __forceinline cTurret_s00d5_6c30__action* TurretOf(cSlotEntry_s00d5_6c30__action& slot)
{
    cInteractionAgent_s00d5_6c30__action* pAgent = (cInteractionAgent_s00d5_6c30__action*)slot.mpObject;
    return pAgent ? pAgent->GetTurretInterface((void*)0x436f315) : 0;
}
static __forceinline cTurret_s00d5_6c30__action* TargetOf(cSlotEntry_s00d5_6c30__action& slot)
{
    cInteractionAgent_s00d5_6c30__action* pAgent = (cInteractionAgent_s00d5_6c30__action*)slot.mpObject;
    return pAgent ? pAgent->GetTargetInterface((void*)0xee9b2232) : 0;
}
}
// @ 0x00d56c30
namespace SP {
int cBehaviorSpaceTurret_s00d5_6c30__action::Action()
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        if (cSPLivingUniverse::GetActivePlanet()->GetToolMode() == 4)
            return 1;
    }
    const TurretSlotVector& agents = (const TurretSlotVector&)mAgentList;
    if (agents.empty()) {
        ClearAllTargets((cSlotVector*)&agents);
        return 0;
    }
    if (GetActiveTurretCount() == 0) {
        ClearAllTargets((cSlotVector*)&agents);
        return 0;
    }
    if (mTargetList.Size() == 0) {
        ClearAllTargets((cSlotVector*)&agents);
        return 0;
    }

    cCivilization_s00d5_6c30__action* pCiv = (cCivilization_s00d5_6c30__action*)NounManager()->GetPlayerCivilization();

    // The turret this behaviour currently watches is the head of the target list.
    cTurret_s00d5_6c30__action* pTarget = TargetOf(mTargetList.Front());
    if (pTarget != 0)
        pTarget->OnTargetSelected();

    bool bAttack = false;
    if (IsPlanetAttackableByPlayer((Planet_s0102_97e0_fp *)pTarget))
        bAttack = true;
    bool bMission = false;
    if (IsMissionOfTypeActiveAtPlanet(cSPLivingUniverse::GetActivePlanet()))
        bMission = true;
    if (pTarget->mField748 >= gAirRaidHealthLimit)
        bMission = false;
    bAttack = bAttack || FUN_01041cf0();

    if (!mbAirRaidOn && bAttack)
        bAttack = SP::UpdateAirRaidSiren((SP::cCivilization*)pCiv, (SP::cCity*)pTarget);
    else if (!bAttack)
        StopAirRaidEffect();
    bool bRaid = bAttack || bMission || FUN_01041cf0();

    if (!mbAirRaidOn && bRaid)
        FUN_00d56630();
    mbAirRaidOn = bRaid;

    TurretSlotIterator it;
    if (!bRaid) {
        // Raid over: drop the effect on every turret that still owns one.
        ((::cBehaviorSpaceTurret_s00d5_6630*)this)->StopDefense();
        const TurretSlotIterator& first = FirstSlot(agents);
        it = first;
        for (bool more = agents.end() != first; more; more = agents.end() != it) {
            cTurret_s00d5_6c30__action* pTurret = TurretOf((cSlotEntry_s00d5_6c30__action&)*it);
            if (pTurret != 0) {
                cVisualEffect* pEffect = pTurret->mAirRaidEffect.mpObject;
                if (pEffect != 0)
                    pEffect->e0c(0);
            }
            ++it;
        }
        return 1;
    }

    UpdateWeaponData();
    const uint64_t tNow = mLifeTimer.GetElapsedTime();
    if (tNow > mLifeTimer.mNextEventTime) {
        cTurret_s00d5_6c30__action* pShooter = ResolveSlotTurret((cSlotEntry_s00d5_6c30__action*)&*FirstSlot(agents));
        cSpaceToolData* pWeapon = pShooter->GetToolData69c();
        mLifeTimer.mNextEventTime = tNow + pWeapon->GetCooldown();

        cTurret_s00d5_6c30__action* pCreature = FindNearestCreature(
            *pTarget->mBody.GetPosition(), bAttack, bMission);
        if (pCreature != 0 && !pCreature->AcceptTarget(1)) {
            if (CreatureFacing(pCreature, pWeapon, mCityCenter) > 0.0f) {
                int nStunned = CountAttackableTurrets();
                int nShots = (GetActiveTurretCount() - nStunned) * mnSdrBeamLifetime;
                cFirePattern pattern;
                pattern.mpBegin = 0;
                pattern.mpEnd = 0;
                pattern.mpCapacity = 0;
                UpdateFirePattern(&pattern, nShots, pCreature);
                int nSlots = (int)(pattern.mpEnd - pattern.mpBegin);
                it = FirstSlot(agents);
                cFireSlot* pSlots = pattern.mpBegin;
                while (nSlots > 0) {
                    cInteractionAgent_s00d5_6c30__action* pAgent = (cInteractionAgent_s00d5_6c30__action*)(*it).mpObject;
                    cTurret_s00d5_6c30__action* pTurret = ResolveTurret(pAgent);
                    if (((SP::cCombatant*)&pTurret->mCombatant)->GetDamageState() != 2
                        && !(char)(((SP::cCombatant*)(&pTurret->mCombatant))->IsStunned())) {
                        Vec3f position(((const Vec3f*)pSlots)[nSlots - 1]);
                        cSpaceToolData* pTool = pTurret->GetToolData69c();
                        ((cSPToolManager_s0105_0070*)ToolManager())->UseToolStart(
                            (cSPToolManager_s0105_0070*)pTool,
                            (int)(pTurret != 0 ? &pTurret->mSpatial : (cSpatialObject_s00d5_6c30__action*)0),
                            (int)&position, -1, 0, (int)&pCreature->mSpatial, 1);
                        ToolManager()->UseToolStop(pTool);
                        --nSlots;
                    }
                    if (++it == agents.end())
                        it = FirstSlot(agents);
                }
                pattern.DestroyFirePattern();
            }
        }
    }

    const TurretSlotIterator& first = FirstSlot(agents);
    it = first;
    if (!SameSlot(first, agents.end())) do {
        cInteractionAgent_s00d5_6c30__action* pAgent = (cInteractionAgent_s00d5_6c30__action*)(*it).mpObject;
        cTurret_s00d5_6c30__action* pTurret = pAgent != 0 ? pAgent->GetTurretInterface((void*)0x436f315) : 0;
        cTurretState* pState = mStateTree.Find(&pAgent);
        cCombatant_s00d5_6c30__action* pCombatant = &pTurret->mCombatant;

        if (!(((SP::cCombatant*)pCombatant)->GetDamageState() == 2 || (char)((SP::cCombatant*)pCombatant)->IsStunned())) {
            cSpaceToolData* pPrimary = pTurret->GetToolData698();
            cSpaceToolData* pSecondary = pTurret->GetToolData694();
            bool bFired = false;
            if (tNow > pState->mLastFireTime) {
                pState->mLastFireTime += pPrimary->GetCooldown();
                bFired = true;
            }
            if (pState->mNextEffectTime == 0) {
                pState->mNextEffectTime = tNow + mReattackDelay;
                pState->mNextFireTime = tNow + pSecondary->GetCooldown();
            }

            if (pState->mNextFireTime >= 1000 && tNow > pState->mNextFireTime - 1000) {
                if (pState->mnFlag == 1 && pTurret->mAirRaidEffect.mpObject == 0) {
                    cEffectManager* pEffects = EffectsManagerPtr_s00d5_6c30__action();
                    if (pEffects->CreateEffect((void*)0xc19e6439, 0,
                                               pTurret->mAirRaidEffect.AsPPTypeParam())) {
                        Vec3f nFacing, up, nUp;
                        Vec3_Normalize(&nFacing, pTurret->mSpatial.GetPosition());
                        Vec3_Normalize(&nUp, OrthogonalVector(&up, &nFacing));
                        XformMsg msg;
                        Matrix3Rows orientation;
                        msg.mOrientation = *Matrix3FromFacingAndUp(&orientation, &nUp, &nFacing);
                        msg.mFlags |= 2;
                        ++msg.mSeq;
                        msg.SetPosition(pTurret->mSpatial.GetPosition());
                        pTurret->mAirRaidEffect.mpObject->SetXform(&msg);
                        pTurret->mAirRaidEffect.mpObject->e08(0);
                    }
                }
            } else if (tNow > pState->mNextEffectTime) {
                if (pTurret->mAirRaidEffect.mpObject != 0 && pTurret->mAirRaidEffect.mpObject->IsActive())
                    pTurret->mAirRaidEffect.mpObject->e0c(0);
                cVisualEffect* pOld = pTurret->mAirRaidEffect.mpObject;
                if (pOld != 0) {
                    pTurret->mAirRaidEffect.mpObject = 0;
                    pOld->Release();
                }
            }

            if (tNow > pState->mNextFireTime) {
                pState->mNextEffectTime = tNow + mReattackDelay;
                pState->mNextFireTime = tNow + pSecondary->GetCooldown();
                pState->mnFlag = (pState->mnFlag == 0);
            }

            cTurret_s00d5_6c30__action* pCreature = FindNearestCreature(
                *pTarget->mBody.GetPosition(), bAttack, bMission);
            if (pCreature != 0 && !pCreature->AcceptTarget(1)) {
                Vec3f creaturePos = *pCreature->mSpatial.GetPosition();
                Vec3f toCreature = creaturePos - mCityCenter;
                Vec3f nToCreature;
                Vec3f nCenter;
                bool bFacing =
                    ::Dot3_s00455cc0((const Vec3_s00cb2770*)::Vector3_Normalize((::cSPVector3*)&nToCreature, (const ::cSPVector3*)&toCreature),
                         (const Vec3_s00cb2770*)::Vector3_Normalize((::cSPVector3*)&nCenter, (const ::cSPVector3*)&mCityCenter)) > 0.0f;
                pTurret->FaceAtTarget(&pCreature->mTargetPos);

                Vec3f* pTurretPos = pCombatant->GetSpatial()->GetPosition();
                float dx = creaturePos.x - pTurretPos->x;
                float dy = creaturePos.y - pTurretPos->y;
                float dz = creaturePos.z - pTurretPos->z;
                float fDist = sqrtf(dz * dz + dy * dy + dx * dx);

                if (fDist > pPrimary->GetMinRange() && fDist < pPrimary->GetMaxRange()) {
                    if (bFired && bFacing) {
                        pCombatant->SetTarget(&pCreature->mTargetPos);
                        continue;
                    }
                } else {
                    const bool bAim = fDist < pSecondary->GetMaxRange() && tNow < pState->mNextEffectTime && bFacing
                                                  && pState->mnFlag == 0;
                    if (bAim) {
                        pCombatant->SetTarget(&pCreature->mTargetPos);
                        continue;
                    }
                }
            }
        }
        pCombatant->SetTarget(0);
    } while (++it, agents.end() != it);
    return 1;
}
}  // namespace SP

// @ 0x00d7a020
void cInteraction::ForwardRemoveAgent(AgentFilterRange range)
{
    RemoveAgent(range);
}
