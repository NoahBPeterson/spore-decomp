#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWinControls/IWinButton.h"
// Functions near 0x00f30000 moved here from match/slices.  Each slice's helper
// types live in their own namespace so the different stand-ins do not collide.
#include "types.h"
#include <new>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "sse_helpers.h"
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace SP { class cTerraformingManager; }
namespace EA { namespace Messaging { class Server; }}
struct RefCountedAt8_s760ea0;
namespace SP { class cGamePlantManager; }
namespace EA { namespace ResourceMan { class Manager; }}

#include "EA/Variant.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "SPGonzago/StandInCallees.h"
#include "SP/cString.h"
#include "SP/cGameNounManager.h"
#include "SP/cMWModel.h"
#include "SP/cSpatialObject.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "SP/cSPCreatureAnimal.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cBehaviorTreeData.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SPGonzago/SPGonzagoSimulatorBase.h"
#include "SP/cCombatant.h"
#include "SP/cPlanetModel.h"
#include "nSPCreatureAnim/creature_instance_data.h"
// Reads only `m` and writes only `this` (0x0041cb40, defined in SPBlobShadow.cpp).
template <> __declspec(noalias) rw::math::fpu::Matrix33Template<float, 0>& rw::math::fpu::Matrix33Template<float, 0>::Assign(const rw::math::fpu::Matrix33Template<float, 0>& m);
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPlanetRecord.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern "C" char g_13ec458[];                  // 0x013ec458
extern "C" const char kEastlAllocFile[];      // 0x013ebb38
extern wchar_t gEmptyString16[];
extern const wchar_t kEmptyString16[];
extern const char g_147d84e[];
extern const wchar_t g_147fb4c[];
extern const float kFive;
struct VObj;
struct cSPVector3;
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace App { class PropertyList_s005b_eaf0; }
namespace Simulator { class cCollectableItems; }
namespace EA { namespace ResourceMan { struct Key; class Manager; } namespace Messaging { class Server; } namespace Swarm { class cIEffectsManager; } }
extern "C" void* FUN_00b18e00(::VObj* object);
int GetRecorderState();
void RecordEvent2(unsigned int, unsigned int);
int GetEditorPropertyList(::EA::ResourceMan::Key const&, ::App::PropertyList_s005b_eaf0*&);
bool LoadCollectableItems(::App::PropertyList_s005b_eaf0*, ::Simulator::cCollectableItems**);
extern "C" bool GetPropertyAsVector3Array_006a0990(::SP::cPropertyList const*, unsigned int, int*, float**);
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);
namespace SP {
class cPropertyList; class cSPEditorSpeciesManager; class cSpeciesProfile; class cIPropertyManager; class cGonzagoPhysics; class cGameModeManager; class cPlanetModel; class cGameTimeManager; class cTerraformingManager; class cPlanetRecord;
cSPEditorSpeciesManager* GetSpeciesManagerInstance();
bool GetFloatProperty(cPropertyList const*, unsigned int, float&);
float GetPropertyFloat(cPropertyList const*, unsigned int, float);
bool GetPropertyAsFloatArray(cPropertyList const*, unsigned int, int*, float**);
extern "C" bool GetPropertyAsVector3(cPropertyList const*, unsigned int, ::cSPVector3*);
extern "C" void* Renderer_0067dd50();
extern "C" void* IDGenerator_0067de60();
void SetEffectSeed(unsigned int);
void SplitItemId(unsigned __int64, unsigned int*, unsigned int*);
::rw::math::fpu::Matrix33Template<float,0>* Matrix3FromQuaternion(::rw::math::fpu::Matrix33Template<float,0>*, ::rw::math::fpu::QuaternionTemplate<float,0> const&);
::EA::UTFWin::IWindowMgr* WindowManager();
::EA::Messaging::Server* MessageServer();
::EA::ResourceMan::Manager* ResourceManager();
::EA::Swarm::cIEffectsManager* EffectsManager();
cIPropertyManager* PropertyManager();
class cGameNounManager* NounManager();
cGonzagoPhysics* GonzagoPhysics();
cGameModeManager* GameModeManager();
cPlanetModel* PlanetModel();
cGameTimeManager* GameTimeManager();
cTerraformingManager* TerraformingManager();
void* GetActivePlanet();
cPlanetRecord* GetActivePlanetRecord();
}
namespace EA { namespace UTFWin { class IWindowMgr; } }

extern const wchar_t kEmptyString16[];
extern float const kOne;
extern wchar_t gEmptyString16[];

// placement operator new at 0x00f473a0 (slices declare it at global scope).
// The scenario object's reader (0x00f2fda0) and the two interfaces the loader goes through.
struct Scenario { bool LoadFrom(void* stream); };                          // 0x00f2fda0
namespace s00f2f830 {
struct ScenarioObject {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual Scenario* QueryInterface(unsigned id);
};
struct ScenarioInput {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void* GetStream();
};
} // namespace s00f2f830

// @ 0x00f300d0
bool __stdcall Scenario_TryLoad(s00f2f830::ScenarioInput* input, s00f2f830::ScenarioObject* object, void*, unsigned id)
{
    if (id != 0x191c3c61 && id != 0xe22261b7) {
        if (object) {
            Scenario* handler = object->QueryInterface(0xe742574a);
            if (handler) return handler->LoadFrom(input->GetStream());
        }
        return false;
    }
    return false;
}

void* operator new(unsigned sz, const char* tag, int, int, int, int);

// @ 0x00f301a0
const char* __stdcall FUN_00f301a0(int) { return "S"; }

extern float g_15b0120;
extern float g_15b00c4;
extern float g_15b00c8;

// The damage of a collision at speed squared `a` by a mass `b`; none when either is small.
// Its callers call it, so it stays out of line.
// @ 0x00f301e0
__declspec(noinline) float __cdecl AreaRect(float a, float b)
{
    if (a > g_15b0120 && b > g_15b00c4)
        return (g_15b00c8 * a) * b;
    return 0.0f;
}

namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v); }   // 0x00449c20

namespace s00f305d0 {
// The colliding object seen as an interactable object (interface 0x0398420d).
struct Interactable {
    uint8_t pad00[0xa5];
    bool    mHidden;                                                       // +0xa5
};

template <class T>
__forceinline T* InterfaceOf(SP::cGameData* object, unsigned int id)
{
    return object ? (T*)object->AsInterface((::EA::COM::InterfaceId)id) : 0;
}

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

__forceinline float LengthSquared(const Vector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

__forceinline float DistanceSquared(const Vector3& a, const Vector3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    float sum = dz * dz;
    sum += dx * dx;
    sum += dy * dy;
    return sum;
}

// Only a visible interactable object deals damage.
__forceinline bool DealsDamage(const Interactable* object)
{
    const bool hidden = object ? object->mHidden : true;
    return !hidden;
}
} // namespace s00f305d0

// Two objects ran into each other: each one that is a visible interactable object hurts the other,
// by the speed the other was left with. Velocities are before and after the impact.
// @ 0x00f305d0
void __cdecl ApplyCollisionDamage(SP::cGameData* a, SP::cGameData* b, const cSPVector3*,
                                  const cSPVector3& beforeA, const cSPVector3& afterA, float massA,
                                  const cSPVector3*, const cSPVector3*,
                                  const cSPVector3& beforeB, const cSPVector3& afterB, float massB)
{
    using namespace s00f305d0;
    const float speedB = LengthSquared(afterB);
    const float speedA = LengthSquared(afterA);
    if (DistanceSquared(beforeA, beforeB) > g_15b0120) {
        const Interactable* const objectA = InterfaceOf<Interactable>(a, 0x0398420d);
        const Interactable* const objectB = InterfaceOf<Interactable>(b, 0x0398420d);
        SP::cCombatant* const combatantA = InterfaceOf<SP::cCombatant>(a, 0x013f94d4);
        SP::cCombatant* const combatantB = InterfaceOf<SP::cCombatant>(b, 0x013f94d4);
        if (DealsDamage(objectA) && combatantB) {
            const float damage = AreaRect(speedB, massB);
            if (damage > 0.0f) {
                cSPVector3 direction;
                combatantB->TakeHit(damage, 0, SP::cCombatant::kCollision,
                                    *(const cSPVector3*)SP::normalized_safe(&direction, &afterA), combatantA);
            }
        }
        if (DealsDamage(objectB) && massA > g_15b00c4 && combatantA) {
            const float damage = AreaRect(speedA, massA);
            if (damage > 0.0f) {
                cSPVector3 direction;
                combatantA->TakeHit(damage, 0, SP::cCombatant::kCollision,
                                    *(const cSPVector3*)SP::normalized_safe(&direction, &afterB), combatantB);
            }
        }
    }
}

struct C101 { void* M_d8c0(); };                                           // 0x00b3d8c0
namespace s00f2f830 {
struct cCollisionInfo {
    unsigned collisionType;
    float data[0x19];
    void* pGameDataA;
    void* pGameDataB;
    unsigned char tail[0xa];
    __forceinline cCollisionInfo() { ((::C101*)this)->M_d8c0(); }            // 0x00b3d8c0
};
struct PairRefStorage {
    void* value;
    PairRefStorage() : value(0) {}
    operator void*() const { return value; }
    void operator=(void* pointer) { value = pointer; }
};
struct PairReference {
    virtual void AddRef();
    virtual void Release();
};
struct PairBlock {
    PairRefStorage p0;
    PairRefStorage p1;
    cCollisionInfo payload;
    PairBlock(void* first, void* second, const cCollisionInfo& source);
    ~PairBlock()
    {
        if (p1.value) ((PairReference*)p1.value)->Release();
        if (p0.value) ((PairReference*)p0.value)->Release();
    }
};

// @ 0x00f30210
PairBlock::PairBlock(void* first, void* second, const cCollisionInfo& source)
{
    void* old = p0;
    if (first != old) {
        if (first) ((PairReference*)first)->AddRef();
        p0 = first;
        if (old) ((PairReference*)old)->Release();
    }
    old = p1;
    if (second != old) {
        if (second) ((PairReference*)second)->AddRef();
        p1 = second;
        if (old) ((PairReference*)old)->Release();
    }
    payload = source;
}
} // namespace s00f2f830

// The 0x7c-byte payload of a scenario impact-list entry.
struct Payload_s00f30800 {
    unsigned u0;            // +0x00
    float    f[25];         // +0x04
    unsigned u1;            // +0x68
    unsigned u2;            // +0x6c
    float    f2;            // +0x70
    float    f3;            // +0x74
    char     c0;            // +0x78
    char     c1;            // +0x79

    Payload_s00f30800* CopyFrom(const Payload_s00f30800* s);
};

// @ 0x00f30800
Payload_s00f30800* Payload_s00f30800::CopyFrom(const Payload_s00f30800* s)
{
    u0 = s->u0;
    f[0] = s->f[0];   f[1] = s->f[1];   f[2] = s->f[2];   f[3] = s->f[3];
    f[4] = s->f[4];   f[5] = s->f[5];   f[6] = s->f[6];   f[7] = s->f[7];
    f[8] = s->f[8];   f[9] = s->f[9];   f[10] = s->f[10]; f[11] = s->f[11];
    f[12] = s->f[12]; f[13] = s->f[13]; f[14] = s->f[14]; f[15] = s->f[15];
    f[16] = s->f[16]; f[17] = s->f[17]; f[18] = s->f[18]; f[19] = s->f[19];
    f[20] = s->f[20]; f[21] = s->f[21]; f[22] = s->f[22]; f[23] = s->f[23];
    f[24] = s->f[24];
    u1 = s->u1;
    u2 = s->u2;
    f2 = s->f2;
    f3 = s->f3;
    c0 = s->c0;
    c1 = s->c1;
    return this;
}


// ------------------------------------------------------------------ s00f30800: the scenario impact list
struct CountedObject_s00f30800 {
    virtual void AddRef();    // +0x00
    virtual void Release();   // +0x04
};

// One entry: two counted references followed by the payload.
struct PairBlock {
    CountedObject_s00f30800* p0;
    CountedObject_s00f30800* p1;
    Payload_s00f30800 payload;

    PairBlock* Assign(const PairBlock* s);
    __declspec(noinline) PairBlock* Construct(const PairBlock* s);
    void dtor();
};

// @ 0x00f307e0
// Releases the two references, the second first (the payload needs no destruction).
void PairBlock::dtor()
{
    if (CountedObject_s00f30800* second = p1)
        second->Release();
    if (CountedObject_s00f30800* first = p0)
        first->Release();
}

// eastl::copy for impact-list entries: assigns [first, last) to dst, returns the end of the copy.
PairBlock* __cdecl FUN_00f309d0(PairBlock* first, PairBlock* last, PairBlock* dst);  // 0x00f309d0

// An entry that lets go of what it references when it is destroyed.
struct ImpactRef {
    CountedObject_s00f30800* mpObject;
    __forceinline ~ImpactRef() { if (mpObject) mpObject->Release(); }
};
struct OwnedPair {
    ImpactRef mFirst;
    ImpactRef mSecond;
};

// The impact list itself, an eastl::vector<PairBlock>.
struct ImpactList {
    PairBlock* mpBegin;       // +0x00
    PairBlock* mpEnd;         // +0x04
    PairBlock* mpCapacity;    // +0x08

    void DestroyRange(PairBlock* first, PairBlock* last);

    PairBlock* erase(PairBlock* first, PairBlock* last)
    {
        PairBlock* const position = FUN_00f309d0(last, mpEnd, first);
        DestroyRange(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline PairBlock& back() { return *(mpEnd - 1); }
    __forceinline void pop_back()
    {
        --mpEnd;
        ((OwnedPair*)mpEnd)->~OwnedPair();
    }
};

extern int g_16c8480;          // 0x016c8480  frame counter
extern ImpactList g_16c84dc;   // 0x016c84dc  the impact list

// @ 0x00f308d0
void ImpactList::DestroyRange(PairBlock* first, PairBlock* last)
{
    for (; first < last; ++first) {
        if (CountedObject_s00f30800* second = first->p1) second->Release();
        if (CountedObject_s00f30800* head = first->p0) head->Release();
    }
}

// @ 0x00f30910
PairBlock* PairBlock::Assign(const PairBlock* s)
{
    CountedObject_s00f30800* incoming = s->p0;
    CountedObject_s00f30800* old = p0;
    if (incoming != old) {
        if (incoming) incoming->AddRef();
        p0 = incoming;
        if (old) old->Release();
    }
    incoming = s->p1;
    old = p1;
    if (incoming != old) {
        if (incoming) incoming->AddRef();
        p1 = incoming;
        if (old) old->Release();
    }
    payload = s->payload;
    return this;
}

// @ 0x00f30980
PairBlock* __cdecl RangeDestroyTo(PairBlock* first, PairBlock* last, PairBlock* dst)
{
    while (first != last) {
        if (CountedObject_s00f30800* second = first->p1) second->Release();
        if (CountedObject_s00f30800* head = first->p0) head->Release();
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00f30a10
PairBlock* __cdecl RangeMoveDestroy(PairBlock* first, PairBlock* last, PairBlock* dst)
{
    while (last != first) {
        --last;
        --dst;
        CountedObject_s00f30800* source = last->p0;
        CountedObject_s00f30800* previous = dst->p0;
        if (source != previous) {
            if (source) source->AddRef();
            dst->p0 = source;
            if (previous) previous->Release();
        }
        source = last->p1;
        previous = dst->p1;
        if (source != previous) {
            if (source) source->AddRef();
            dst->p1 = source;
            if (previous) previous->Release();
        }
        dst->payload = last->payload;
    }
    return dst;
}

// @ 0x00f30b20
PairBlock* PairBlock::Construct(const PairBlock* s)
{
    p0 = s->p0;
    if (p0) p0->AddRef();
    p1 = s->p1;
    if (p1) p1->AddRef();
    payload.CopyFrom(&s->payload);
    return this;
}

// @ 0x00f30b60
PairBlock* __cdecl RangeConstruct(PairBlock* first, PairBlock* last, PairBlock* dst)
{
    while (first != last) {
        if (dst) {
            dst->p0 = first->p0;
            if (dst->p0) dst->p0->AddRef();
            dst->p1 = first->p1;
            if (dst->p1) dst->p1->AddRef();
            dst->payload.CopyFrom(&first->payload);
        }
        ++first;
        ++dst;
    }
    return dst;
}

extern "C" void FUN_00b5b6f0(int);   // 0x00b5b6f0
extern "C" void FUN_00b5b690(int);   // 0x00b5b690
struct CSimSingleton;
extern CSimSingleton* gEditorSimSingleton;    // 0x0168d824
extern "C" char g_148cf14[];   // 0x0148cf14  vtables of Simulator::SimSingleton and its bases
extern "C" char g_148cef0[];   // 0x0148cef0
extern "C" char g_148cf54[];   // 0x0148cf54
extern "C" char g_148cf30[];   // 0x0148cf30
extern "C" char g_13eb938[];   // 0x013eb938

// Simulator::SimSingleton's constructor, spelled with its vtable stores.
// @ 0x00f30bc0
void* __fastcall SimSingleton_ctor(void* self)
{
    ((SP::cGonzagoSimulator_s00b20000*)self)->SP::cGonzagoSimulator_s00b20000::cGonzagoSimulator_s00b20000();
    *(char**)self = g_148cf14;
    *(char**)((char*)self + 8) = g_148cef0;
    gEditorSimSingleton = (CSimSingleton*)self;
    FUN_00b5b6f0((int)self);
    int i = 0;
    *(char**)((char*)self + i) = g_148cf54;
    *(char**)((char*)self + i + 8) = g_148cf30;
    *(volatile int*)((char*)self + 0x10) = 0;
    *(volatile int*)((char*)self + 0x14) = 0;
    *(volatile int*)((char*)self + 0x18) = 0;
    return self;
}

// @ 0x00f30c40
void __fastcall SimSingleton_dtor(void* self)
{
    *(char**)self = g_148cf54;
    *(char**)((char*)self + 8) = g_148cf30;
    _ReadWriteBarrier();
    int p = *(int*)((char*)self + 0x10);
    if (p && *(int*)(p - 4)) operator delete[]((void*)p);
    *(char**)self = g_148cf14;
    *(char**)((char*)self + 8) = g_148cef0;
    FUN_00b5b690((int)self);
    if (gEditorSimSingleton == (CSimSingleton*)self) gEditorSimSingleton = 0;
    *(char**)self = g_13ec458;
    _ReadWriteBarrier();
    *(char**)((char*)self + 8) = g_13eb938;
}

// The collisions the scenario game still has to handle: pairs of game objects that touched.
namespace ScenarioCollisions {
struct Part { uint32_t mUnknown00; int mType; };                 // what an object is made of, +0x04
struct GameObject {
    virtual void AddRef();                                       // +0x00
    virtual void Release();                                      // +0x04
    virtual void v08();
    virtual Part* Cast(uint32_t type);                           // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int GetNounID();                                     // +0x20
};
struct Collision {                                               // a payload, 0x7c bytes
    int         mKind;                                           // +0x00: 0 ended, 2 started, 3 goes on
    int         mUnknown04;
    float       mPosition[6];                                    // +0x08
    float       mNormalB[3];                                     // +0x20
    float       mNormalA[3];                                     // +0x2c
    float       mVelocityB[3];                                   // +0x38
    float       mVelocityA[3];                                   // +0x44
    float       mImpulseB[3];                                    // +0x50
    float       mImpulseA[3];                                    // +0x5c
    GameObject* mpObjectA;                                       // +0x68
    GameObject* mpObjectB;                                       // +0x6c
    float       mSpeedB;                                         // +0x70
    float       mSpeedA;                                         // +0x74
    bool        mbHandledA;                                      // +0x78
    bool        mbHandledB;                                      // +0x79
};
struct List : ImpactList {
    void DoInsertValue(::PairBlock* position, const ::PairBlock& value);   // 0x00f31040
    void PushBack(const ::PairBlock& value);                               // 0x00f31190
    __forceinline void push_back(const ::PairBlock& value)
    {
        if (mpEnd < mpCapacity) {
            ::PairBlock* const entry = mpEnd++;
            if (entry)
                entry->Construct(&value);
        } else
            DoInsertValue(mpEnd, value);
    }
};
template <uint32_t Type>
__forceinline Part* PartOf(GameObject* object) { return object ? object->Cast(Type) : 0; }
}
struct IObj;
extern "C" IObj* FUN_00ac80d0_00ac80d0(IObj* object, int id) throw(...);   // 0x00ac80d0
void Scenario_TouchDamage(ScenarioCollisions::GameObject* object, IObj* creature, const float* impulse, const float* velocity, const float* normal,
                          float speed, const float* position, const float* otherImpulse, const float* otherVelocity, const float* otherNormal, float otherSpeed);   // 0x00f30290
void Scenario_Impact(ScenarioCollisions::GameObject* a, ScenarioCollisions::GameObject* b, const float* impulse, const float* velocity, const float* normal,
                     float speed, const float* position, const float* otherImpulse, const float* otherVelocity, const float* otherNormal, float otherSpeed);        // 0x00f305d0

namespace RC { struct Owner; }
bool RayCastParts(const float* org, const float* dir, RC::Owner* obj, unsigned* pIndex, float* pT, float* pHit, float* pNormal, int);  // 0x009b6450
extern const float g_15b011c;      // 25, the least speed squared that counts as a blow
extern float g_01582f3c;           // 0x01582f3c, the least push of a body
extern float g_hitBodyScale;       // 0x01550ac4
struct CStub_s00c9_ef20 { void FUN_00c9f2d0(int); float FUN_00c9f330(); };   // the vehicle, interface 0x0137e8e0; defined in SPVehicle.cpp
namespace ScenarioCollisions {
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Locomotion {                                  // the cLocomotiveObject base, retail's slots
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual bool IsPhysical();                       // +0x48
};
struct AnimatedBody {
    uint8_t    mPad000[0x17c];
    RC::Owner* mpInstance;                           // +0x17c
};
// SP::cSPCreatureBase with the parts a collision needs at their retail offsets.
struct HitCreature {
    void*          mpVtbl;
    uint8_t        mPad004[0xc0 - 4];
    Locomotion     mLocomotion;                      // +0x0c0
    uint8_t        mPad0c4[0x5a8 - 0xc4];
    SP::cCombatant mCombatant;                       // +0x5a8
};
struct Thrown {                                      // an interactable object, interface 0x0398420d
    uint8_t                           mPad000[0x10c];
    EA::AutoRefCount<SP::cCombatant>  mThrower;      // +0x10c, who gets the blame when it hits something
};
struct ThrowerRef { void Release(); };               // 0x00ae6670 drops the reference
__forceinline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline float Dot(const Vector3& a, const Vector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
__forceinline const float& LargerOf(const float& a, const float& b) { return a > b ? a : b; }
__forceinline void CopyComponents(Vector3& to, const Vector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
__forceinline void ScaleComponents(Vector3& v, float s) { v.x *= s; v.y *= s; v.z *= s; }
// The damage of a collision at speed squared `speed` by a mass `mass`; none when either is small.
__forceinline float CollisionDamage(float speed, float mass)
{
    if (speed > g_15b0120 && mass > g_15b00c4)
        return (g_15b00c8 * speed) * mass;
    return 0.0f;
}
}

// Something hit a creature in a scenario: a thrown object or somebody else's vehicle hurts it, in the name of whoever threw it,
// and a creature whose body is under physics control is pushed at the part that was hit.
// @ 0x00f30290
void Scenario_TouchDamage(ScenarioCollisions::GameObject* object, IObj* creatureObject, const float*, const float*, const float* normal,
                          float, const float* position, const float*, const float* velocity, const float*, float mass)
{
    using namespace ScenarioCollisions;
    const float speed = LengthSquared(*(const Vector3*)velocity);
    if (!(speed > g_15b011c))
        return;
    if (!(Dot(*(const Vector3*)normal, *(const Vector3*)velocity) > 0.0f))
        return;

    SP::cSPCreatureBase* const creature = (SP::cSPCreatureBase*)creatureObject;
    if (!creature->mbDead) {
        object->GetNounID();
        Thrown* const thrown = (Thrown*)object->Cast(0x0398420d);
        CStub_s00c9_ef20* const vehicle = (CStub_s00c9_ef20*)object->Cast(0x0137e8e0);
        const bool foreignVehicle = vehicle && ((SP::cGameData*)object)->GetPoliticalID() != ((SP::cGameData*)creature)->GetPoliticalID();
        if (vehicle)
            vehicle->FUN_00c9f330();
        if (thrown || foreignVehicle) {
            const float damage = CollisionDamage(speed, mass);
            if (damage > 0.0f) {
                SP::cCombatant* const attacker = thrown ? thrown->mThrower : 0;
                const unsigned int attackerID = attacker ? attacker->GetOwner() : ~0u;
                SP::cCombatant* __restrict const victim = &((HitCreature*)creature)->mCombatant;
                Vector3 unit;
                victim->TakeHit(damage, attackerID, SP::cCombatant::kCrushing,
                                *(const cSPVector3*)SP::normalized_safe(&unit, (const Vector3*)normal), attacker);
                if (thrown)
                    ((ThrowerRef*)&thrown->mThrower)->Release();
            }
        }
    }

    if (((HitCreature*)creature)->mLocomotion.IsPhysical()) {
        if (creature->mAnimCreature && ((AnimatedBody*)creature->mAnimCreature.get())->mpInstance && object->GetNounID() != 0x3a2511e) {
            uint32_t part = 0;
            Vector3 origin;
            CopyComponents(origin, *(const Vector3*)position);
            Vector3 impulse;
            Vector3 unit;
            CopyComponents(impulse, *SP::normalized_safe(&unit, (const Vector3*)normal));
            RayCastParts(&origin.x, &impulse.x, ((AnimatedBody*)creature->mAnimCreature.get())->mpInstance, &part, 0, 0, 0, 0);
            const float length = sqrtf(speed);
            ScaleComponents(impulse, LargerOf(g_01582f3c, length));
            ((nSPCreatureAnim::creature_instance_data*)((AnimatedBody*)creature->mAnimCreature.get())->mpInstance)
                ->HitBody(part, *(const checkerlib::vector_3*)&impulse.x, 0, false, g_hitBodyScale);
        }
    }
}

// @ 0x00f31220
// Notes a collision, and has a new one hurt the creature in it or both objects.
void Simulator_OnEvent(ScenarioCollisions::Collision* collision)
{
    using namespace ScenarioCollisions;
    List& list = (List&)g_16c84dc;
    Part* const partA = PartOf<0x8367427>(collision->mpObjectA);
    Part* const partB = PartOf<0x8367427>(collision->mpObjectB);
    switch (collision->mKind) {
    case 3:
        if (partA || partB)
            list.push_back((const ::PairBlock&)s00f2f830::PairBlock(collision->mpObjectA, collision->mpObjectB, (const s00f2f830::cCollisionInfo&)*collision));
        return;
    case 2: {
        if (partA || partB) {
            if ((partA && partA->mType == 0xb) || (partB && partB->mType == 0xb))
                list.PushBack((const ::PairBlock&)s00f2f830::PairBlock(collision->mpObjectA, collision->mpObjectB, (const s00f2f830::cCollisionInfo&)*collision));
            else if (!collision->mbHandledA && !collision->mbHandledB)
                list.PushBack((const ::PairBlock&)s00f2f830::PairBlock(collision->mpObjectA, collision->mpObjectB, (const s00f2f830::cCollisionInfo&)*collision));
        }
        const int creature = 0x18eb45e;
        const int idA = collision->mpObjectA->GetNounID();
        const int idB = collision->mpObjectB->GetNounID();
        if (idA == creature) {
            if (idB != idA)
                Scenario_TouchDamage(collision->mpObjectB, FUN_00ac80d0_00ac80d0((IObj*)collision->mpObjectA, idA), collision->mImpulseB, collision->mVelocityB, collision->mNormalB,
                                     collision->mSpeedB, collision->mPosition, collision->mImpulseA, collision->mVelocityA, collision->mNormalA, collision->mSpeedA);
        } else if (idB == creature)
            Scenario_TouchDamage(collision->mpObjectA, FUN_00ac80d0_00ac80d0((IObj*)collision->mpObjectB, creature), collision->mImpulseA, collision->mVelocityA, collision->mNormalA,
                                 collision->mSpeedA, collision->mPosition, collision->mImpulseB, collision->mVelocityB, collision->mNormalB, collision->mSpeedB);
        else
            Scenario_Impact(collision->mpObjectA, collision->mpObjectB, collision->mImpulseA, collision->mVelocityA, collision->mNormalA,
                            collision->mSpeedA, collision->mPosition, collision->mImpulseB, collision->mVelocityB, collision->mNormalB, collision->mSpeedB);
        return;
    }
    case 0:
        if (partA)
            list.push_back((const ::PairBlock&)s00f2f830::PairBlock(collision->mpObjectA, collision->mpObjectB, (const s00f2f830::cCollisionInfo&)*collision));
        return;
    }
}

// @ 0x00f311c0
void __cdecl ImpactList_Clear(void)
{
    g_16c8480 = 0;
    g_16c84dc.clear();
}

struct Owner;
struct Src;
struct VObj;
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector() throw(...);   // 0x00cd7d10
extern "C" void Fn_00d3d420() throw(...);                         // 0x00d3d420
void FUN_00ace0f0(Owner* o, Src* s);                              // 0x00ace0f0
extern "C" void FUN_00ae72d0(Owner* o, Src* s);                   // 0x00ae72d0
extern "C" bool FUN_00b1e500(VObj* o, int id);                    // 0x00b1e500
float __fastcall FUN_00c03250(void* creature);                    // 0x00c03250
extern float g_13eb8a0;                                           // 0x013eb8a0
struct GameDataView_s00f315a0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool IsDestroyed();   // +0x2c
};

// Posts a stimulus to every live creature within the effect's radius of pos.
// @ 0x00f315a0
void __stdcall Simulator_PlaceEffect(float* pos, float radius, int a, int b)
{
    typedef SP::cGameNounManager::tGameDataVector GameDataVector;
    SP::cGameNounManager* manager = SP::NounManager();
    GameDataVector* found = manager->GetGameDataVector(
        (GameDataVector* (__cdecl*)())CreateGameDataVector,
        (void (__cdecl*)(GameDataVector*))Fn_00d3d420,
        (void (__cdecl*)(GameDataVector*, SP::cGameData*))FUN_00ace0f0,
        (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500,
        0x18eb45e);
    eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& nouns = found->mObjects;
    SP::cGameData** const end = nouns.end();
    for (SP::cGameData** it = nouns.begin(); it != end; ++it) {
        SP::cSPCreatureAnimal* o = static_cast<SP::cSPCreatureAnimal*>(*it);
        if (((GameDataView_s00f315a0*)o)->IsDestroyed()) continue;
        // retail has the cCombatant base at +0x5a8; SP/cSPCreatureAnimal.h lays it out at +0x4d0
        if (((SP::cCombatant*)((char*)o + 0x5a8))->GetDamageState() == 2) continue;
        const cSPVector3& op = static_cast<SP::cSpatialObject&>(*o).GetPosition();
        float dx = op.x - pos[0], dy = op.y - pos[1], dz = op.z - pos[2];
        float dist = sqrtf((dx * dx + dz * dz) + dy * dy);
        if (!(dist < FUN_00c03250(o) + radius)) continue;
        int sel = a;
        if (b != -1 && static_cast<SP::cGameData*>(o)->GetPoliticalID() != b) {
            if (a == 0) sel = 1;
            else if (a == 1) sel = 0;
        }
        Stimulus* r = reinterpret_cast<Stimuli*>(&o->mpBehaviorTreeData->mStimuli)->Add(0, 0x80000, g_13eb8a0, 0);
        r->x = pos[0];
        r->y = pos[1];
        r->z = pos[2];
        r->pad0c[3] = sel;
    }
}

// ------------------------------------------------------------------ s00f32880
namespace SP { class cPropertyList { public: cPropertyList(); void SetParent(cPropertyList*); }; }
namespace SP { class cPlanetModel_s00b8_7dc0 { public: void ComputeContinents(); }; }
struct A { void EnableFlag(char); };
struct Obj { bool fn256a0(); char fn253e0(); char fn253f0(); bool fn254d0(); bool fn25670(); int fn25680(); };
namespace SP { extern "C" void* PlanetGenerator() throw(...); }
namespace s00f32880 {

struct Variant_s00f32880 {
    uint32_t mData[4];
    uint16_t mFlags;    // +0x10
    uint16_t mTypeId;   // +0x12
    Variant_s00f32880() : mFlags(0), mTypeId(0) {}
    ~Variant_s00f32880()
    {
        if (mFlags & 4)
            Destruct(0);
    }
    __forceinline void Destruct(int b) { ((::EA::Variant*)this)->Destruct((bool)b); }                                           // 0x0093DB80
    void SetType(int type, int a, const void* p, int size, int n);  // 0x0093DD80
    __forceinline Variant_s00f32880& SetVec31(const void* p) { return (Variant_s00f32880&)((::VariantLocal*)this)->SetVec31(p); }   // 0x006A3570
    __forceinline Variant_s00f32880& SetInt(const void* p) { return (Variant_s00f32880&)((::EA::Variant*)this)->operator=(*(unsigned int const*)p); }     // 0x00427FD0
    __forceinline Variant_s00f32880& SetChar(const void* p) { return (Variant_s00f32880&)((::EA::Variant*)this)->operator=(*(const bool*)p); }   // 0x00422E20
    __forceinline Variant_s00f32880& SetVec12(const void* p) { return (Variant_s00f32880&)((::EA::Variant*)this)->operator=(*(const ::EA::ResourceMan::Key*)p); }   // 0x00422F40
    __forceinline Variant_s00f32880& SetFloat(const void* p) { return (Variant_s00f32880&)*((::Variant_s00430e70*)this)->SetFloat((const float*)p); }   // 0x00428060
};

struct E12 { char b[12]; };
struct E56 { char b[56]; };
template <class T> struct Vec {
    T* mpBegin; T* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    T* begin() const { return mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int n) const { return mpBegin[n]; }
};

struct IPropertyBus {
    virtual void AddRef();                               // slot 0
    virtual void Release();                              // slot 1
    virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void SetProperty(uint32_t id, Variant_s00f32880* v);   // slot 5
    virtual void RemoveProperty(uint32_t id);            // slot 6
    virtual bool HasProperty(uint32_t id);               // slot 7
    virtual void _v8();
    virtual bool GetProperty(uint32_t id, Variant_s00f32880** out); // slot 9
    virtual void _v10();
    virtual void SetSource(void* p);                     // slot 11
};

struct PlanetRecord {
    char pad0[0xbc];
    Vec<E12> vBC;
    char pad1[0xf8 - 0xc4];
    Vec<uint32_t> vF8;
    char pad2[0x10c - 0x100];
    float m10c;
    Vec<uint32_t> v110;
};

void SetVec3Array(IPropertyBus* bus, uint32_t id, int n, const void* p);   // 0x006A0EE0
void SetIntArray(IPropertyBus* bus, uint32_t id, int n, const void* p);    // 0x006A0D30
void SetFloatArray(IPropertyBus* bus, uint32_t id, int n, const void* p);  // 0x006A0DC0

struct cRefObj {
    virtual void AddRef();   // +0x00
    virtual void Release();  // +0x04
    virtual void _v2();      // +0x08
};

struct cIndexEntry {
    int mValue;              // +0x00
    int mId;                 // +0x04
    int m8;                  // +0x08
    int mC;                  // +0x0c
};

struct cResettable;
struct cScenarioNode;
struct cSphereSource;
struct cPlanetInfo;

struct cSphere {
    void* mpVtbl0;           // +0x00
    void* mpVtbl1;           // +0x04
    char pad08[4];           // +0x08
    IPropertyBus* mpBus;     // +0x0c
    void* mp10Alloc;         // +0x10
    Vec<E12> v14;
    char pad1[8];            // +0x1c
    cRefObj* mp24;           // +0x24
    Vec<E56> v28;
    char pad2[0x3c - 0x30];
    Vec<uint32_t> v3c;
    char pad3[0x50 - 0x44];
    Vec<uint32_t> v50;
    char pad4[0x64 - 0x58];
    Vec<uint32_t> v64;
    char pad5[0x8c - 0x6c];
    Vec<uint32_t> v8c;
    char pad6[0xa0 - 0x94];
    Vec<E12> vA0;
    char padA[0xb4 - 0xa8];
    Vec<E56> vB4;
    char padB[0xc8 - 0xbc];
    float mC8[3]; float mD4[3]; float mE0[3];
    int mEC; int mF0;
    union {
        char mF4[12];
        int mEffectHandle;   // +0xf4
    };
    void* mpInstance;        // +0x100
    char m104; char pad7[3];
    Vec<E12> v108;
    char pad8[0x11c - 0x110];
    Vec<uint32_t> v11c;
    char pad9[0x130 - 0x124];
    char m130[12]; char m13c[12]; char m148[12]; char m154[12];
    int m160;
    char pad10[0x18d - 0x164];
    char m18d;
    char pad11[0x190 - 0x18e];
    cResettable* mp190;      // +0x190
    char pad12[4];
    cScenarioNode* mp198;    // +0x198
    Vec<cIndexEntry> mEntries;   // +0x19c
    char pad13[0x1b9 - 0x1a4];
    char m1b9;               // +0x1b9
    char m1ba;               // +0x1ba

    void Publish();
    void Update(int flag);   // 0x00f32440
    void FreeResources();
    void SetScale(float value);
    void SetEnabled(bool enabled);
    void RefreshScenario();
    void DestroyEffect();
    void SetSourceObject(cSphereSource* p);
    cIndexEntry* FindEntry(int id);
    void OnPlanetEvent(cPlanetInfo* info);
};

struct cGameWorld {
    char pad0[0x74];
    cScenarioNode* mpNode;   // +0x74
    char pad1[0xd0 - 0x78];
    int mD0;                 // +0xd0
};
extern "C" void* gpGlobalUI;            // 0x016c7aa4
extern "C" char vtbl_cEditorResource[];  // 0x013eb938

int __stdcall FUN_00f32790(int id);         // 0x00f32790

struct BlockHeader { int mOwner; };
static inline bool OwnedBlock(const void* p) { return ((const BlockHeader*)p)[-1].mOwner != 0; }

struct cResettable {
    void Reset();                           // 0x00fa92f0
};

struct cScenarioNode {
    void BeginFrame(int flag);              // 0x00f3e3b0
    void RefreshAll();                      // 0x00f401a0
    void Finalize();                        // 0x00f427c0
    void* Resolve(void* src);               // 0x00f3d780
};

struct cPlanetModel {
    __forceinline void ComputeContinents() { ((::SP::cPlanetModel_s00b8_7dc0*)this)->ComputeContinents(); }               // 0x00b87dc0
};
__forceinline cPlanetModel* SP_PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }             // 0x00b3d350

struct cChildElem {
    cRefObj* mpObj;    // +0x00
    int mValue0;       // +0x04
    int mValue1;       // +0x08
    float mWeight;     // +0x0c
};

struct cToolSub {
    virtual void _v00(); virtual void _v01(); virtual void _v02(); virtual void _v03();
    virtual void _v04(); virtual void _v05(); virtual void _v06(); virtual void _v07();
    virtual void _v08(); virtual void _v09(); virtual void _v10(); virtual void _v11();
    virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15();
    virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23();
    virtual void _v24(); virtual void _v25(); virtual void _v26(); virtual void _v27();
    virtual void _v28(); virtual void _v29(); virtual void _v30(); virtual void _v31();
    virtual void _v32(); virtual void _v33(); virtual void _v34(); virtual void _v35();
    virtual void _v36();
    virtual void SetOwner(void* owner);   // +0x94 = slot 37
};

struct cToolObject {
    char pad0[0x34];
    cToolSub mSub;                        // vptr at +0x34
    char pad1[0xda - 0x38];
    char mDA;                             // +0xda
    char pad2[0x114 - 0xdb];
    char m114;                            // +0x114
    __forceinline void EnableFlag(char flag) { ((::A*)this)->EnableFlag(flag); }            // 0x00c64b50
};

struct cGameNoun {
    virtual void _v0(); virtual void _v1(); virtual void _v2();
    virtual cToolObject* CreateTool(uint32_t id);   // +0x0c = slot 3
};

struct cGameNounManager_s00f32880 {
    __forceinline cGameNoun* CreateNoun(uint32_t id) { return (cGameNoun*)((::SP::cGameNounManager*)this)->CreateNoun((::EA::COM::ClassId)id); }   // 0x00b20c60
};

struct cFieldSrc {
    virtual void _v00(); virtual void _v01(); virtual void _v02(); virtual void _v03();
    virtual void _v04(); virtual void _v05(); virtual void _v06(); virtual void _v07();
    virtual void _v08(); virtual void _v09(); virtual void _v10();
    virtual int GetA();                   // +0x2c = slot 11
    virtual int GetB();                   // +0x30 = slot 12
    virtual float GetC();                 // +0x34 = slot 13
};

struct cFieldDst {
    virtual void _v00(); virtual void _v01(); virtual void _v02(); virtual void _v03();
    virtual void _v04(); virtual void _v05(); virtual void _v06(); virtual void _v07();
    virtual void _v08(); virtual void _v09(); virtual void _v10(); virtual void _v11();
    virtual void _v12(); virtual void _v13();
    virtual void SetA(int a);             // +0x38 = slot 14
    virtual void SetB(int b);             // +0x3c = slot 15
    virtual void SetC(float c);           // +0x40 = slot 16
};

struct cEffectInstance {
    virtual void _v0();
    virtual void Release();               // +0x04 = slot 1
    virtual void Stop(int now);           // +0x08 = slot 2
};

struct cEffectsManager {
    virtual void _v00(); virtual void _v01(); virtual void _v02(); virtual void _v03();
    virtual void _v04(); virtual void _v05(); virtual void _v06(); virtual void _v07();
    virtual void _v08(); virtual void _v09(); virtual void _v10();
    virtual void ReleaseEffect(int handle, int mode, void** out);   // +0x2c = slot 11
};

struct cSphereSource {
    char pad0[8];
    int m08;                              // +0x08
    char pad1[0x30 - 0x0c];
    void* mp30;                           // +0x30
};

struct cPlanetInfo {
    int mId;                              // +0x00
    char pad0[0x21c];
    float mRadius;                        // +0x220
    volatile uint32_t mFlags;             // +0x224
};

struct cMsg {
    virtual void _v0();
    uint32_t mId;                         // +0x04
    __forceinline bool Check() { return ((::Obj*)this)->fn256a0(); }                         // 0x00f256a0
};

struct cPropHolder {
    char pad0[0x90];
    void* mpProps;                        // +0x90
};

struct cNotifyTarget {
    virtual void _v00(); virtual void _v01(); virtual void _v02(); virtual void _v03();
    virtual void _v04(); virtual void _v05(); virtual void _v06(); virtual void _v07();
    virtual void _v08(); virtual void _v09(); virtual void _v10(); virtual void _v11();
    virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15();
    virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23();
    virtual void _v24(); virtual void _v25(); virtual void _v26(); virtual void _v27();
    virtual void _v28(); virtual void _v29(); virtual void _v30(); virtual void _v31();
    virtual void _v32(); virtual void _v33(); virtual void _v34(); virtual void _v35();
    virtual void _v36(); virtual void _v37(); virtual void _v38(); virtual void _v39();
    virtual void _v40(); virtual void _v41(); virtual void _v42();
    virtual cPropHolder* GetHolder();     // +0xac = slot 43
};

struct Elem38 {
    uint16_t mA;                          // +0x00
    uint16_t mB;                          // +0x02
    float mC;                             // +0x04
    float mD;                             // +0x08
    float mE;                             // +0x0c
    float mF;                             // +0x10
    float mG[9];                          // +0x14 .. +0x34
};

__forceinline cGameNounManager_s00f32880* NounManager() { return (cGameNounManager_s00f32880*)::SP::NounManager(); }       // 0x00b3d300
__forceinline cEffectsManager* SP_EffectsManager() { return (cEffectsManager*)::SP::EffectsManager(); }     // 0x0067ddd0
__forceinline void* ResolveObject(void* id) { return ::FUN_00b18e00((::VObj*)id); }            // 0x00b18e00
} namespace SP { bool GetFloatProperty(void* obj, uint32_t id, int* out); } namespace s00f32880 { using ::SP::GetFloatProperty;  // 0x0040cf10
cMsg* __stdcall LookupMessage(int id);    // 0x00f3e8a0
extern int g_lastIndex;                   // 0x015b0194

cToolObject* __stdcall CreateToolObject(int owner);
int __stdcall CopyToolSettings(int* p);

// @ 0x00f32880
void cSphere::OnPlanetEvent(cPlanetInfo* info)
{
    int tmp;
    mp198 = (*(cGameWorld**)&gpGlobalUI)->mpNode;
    cMsg* msg = LookupMessage(info->mId);
    if (msg == 0)
        return;
    switch (msg->mId) {
    case 0x2b978c46:
        return;
    case 0x2399be55: {
        bool now = info->mRadius < 5.0f;
        uint8_t old = (uint8_t)((info->mFlags >> 3) & 1);
        if (now)
            info->mFlags |= 8;
        else
            info->mFlags &= ~8u;
        if (old != 0 || now)
            m1b9 = 1;
        return;
    }
    case 0x24682294:
        if (!msg->Check())
            return;
        info->mFlags |= 8;
        m1b9 = 1;
        return;
    case 0x438f6347:
        return;
    case 0x476a98c7:
        return;
    }
    cNotifyTarget* target = (cNotifyTarget*)ResolveObject(mp198->Resolve(info));
    cPropHolder* holder;
    if (target)
        holder = target->GetHolder();
    else
        holder = 0;
    bool found = false;
    if (holder != 0 && holder->mpProps != 0) {
        if (GetFloatProperty(holder->mpProps, 0x49b71de, &tmp))
            found = true;
    }
    uint8_t old = (uint8_t)((info->mFlags >> 3) & 1);
    if (found)
        info->mFlags |= 8;
    else
        info->mFlags &= ~8u;
    if (old != 0 || found)
        m1b9 = 1;
}

// @ 0x00f329e0
cIndexEntry* cSphere::FindEntry(int id)
{
    if (mEntries.empty()) {
        g_lastIndex = -1;
        return 0;
    }
    int idx = g_lastIndex;
    if (idx >= 0) {
        if (idx >= mEntries.size() || mEntries[idx].mId != id)
            idx = -1;
    }
    unsigned i = idx + 1;
    unsigned count = mEntries.size();
    int found = -1;
    for (; i < count; i++) {
        if (mEntries[i].mId == id) {
            found = i;
            break;
        }
    }
    if (found < 0) {
        for (unsigned j = 0; j < idx + 1; j++) {
            if (mEntries[j].mId == id) {
                found = j;
                break;
            }
        }
    }
    g_lastIndex = found;
    return found >= 0 ? &mEntries[found] : 0;
}

// @ 0x00f32ac0
cChildElem* __cdecl CopyChildElems(const cChildElem* first, const cChildElem* last, cChildElem* dst)
{
    if (first != last) {
        do {
            if (dst) {
                cRefObj* obj = first->mpObj;
                dst->mpObj = obj;
                if (obj)
                    obj->AddRef();
                dst->mValue0 = first->mValue0;
                dst->mValue1 = first->mValue1;
                dst->mWeight = first->mWeight;
            }
            first++;
            dst++;
        } while (first != last);
    }
    return dst;
}

// @ 0x00f32b90
void cSphere::FreeResources()
{
    if (v28.mpBegin && OwnedBlock(v28.mpBegin))
        ::operator delete[](v28.mpBegin);
    if (mp24)
        mp24->Release();
    if (mp10Alloc && OwnedBlock(mp10Alloc))
        ::operator delete[](mp10Alloc);
    if (mpBus)
        mpBus->Release();
    mpVtbl1 = (void*)g_13ec458;
    mpVtbl0 = (void*)vtbl_cEditorResource;
}

// @ 0x00f32bf0
__declspec(noinline) void cSphere::SetSourceObject(cSphereSource* p)
{
    int value;
    if ((*(cGameWorld**)&gpGlobalUI)->mD0 != 2) {
        if (mpBus != (IPropertyBus*)p) {
            mpBus->SetSource(p);
            ((::SP::cPropertyList*)mpBus)->SetParent((::SP::cPropertyList*)p->mp30);
        }
    }
    bool have = false;
    if (mpBus != 0) {
        Variant_s00f32880* out;
        have = mpBus->GetProperty(0x02a907b7, &out) && out->mTypeId == 0xa;
    }
    if (!have) {
        value = p->m08;
        IPropertyBus* bus = mpBus;
        Variant_s00f32880 var;
        var.SetInt(&value);
        bus->SetProperty(0x02a907b7, &var);
    }
    m1ba = 1;
}

// @ 0x00f32cb0
__declspec(noinline) void cSphere::DestroyEffect()
{
    if (mEffectHandle) {
        cEffectsManager* mgr = SP_EffectsManager();
        cEffectInstance* inst = (cEffectInstance*)mpInstance;
        if (inst) {
            mpInstance = 0;
            inst->Release();
        }
        mgr->ReleaseEffect(mEffectHandle, 0, &mpInstance);
        inst = (cEffectInstance*)mpInstance;
        if (inst)
            inst->Stop(1);
    }
}

// @ 0x00f32d10
void cSphere::Publish()
{
    { Variant_s00f32880 v; v.SetVec31(mC8);  mpBus->SetProperty(0x03a23f98, &v); }
    { Variant_s00f32880 v; v.SetVec31(mD4);  mpBus->SetProperty(0x0b208b41, &v); }
    { Variant_s00f32880 v; v.SetVec31(mE0);  mpBus->SetProperty(0x03a23f99, &v); }
    { Variant_s00f32880 v; v.SetInt(&mEC);   mpBus->SetProperty(0x0536250d, &v); }
    { Variant_s00f32880 v; v.SetInt(&mF0);   mpBus->SetProperty(0x0536250c, &v); }
    Variant_s00f32880 vX;
    vX.SetType(0xd, 0x98, v11c.begin(), 4, v11c.size());
    Variant_s00f32880 vY;
    vY.SetType(0x31, 0x98, v108.begin(), 0xc, v108.size());
    { Variant_s00f32880 v; v.SetChar(&m104); mpBus->SetProperty(0x07b18058, &v); }
    mpBus->SetProperty(0xb6929c92, &vX);
    mpBus->SetProperty(0xb6929c93, &vY);
    { Variant_s00f32880 v; v.SetVec31(m130); mpBus->SetProperty(0xb6929c95, &v); }
    { Variant_s00f32880 v; v.SetVec31(m13c); mpBus->SetProperty(0xb6929c94, &v); }
    { Variant_s00f32880 v; v.SetVec31(m148); mpBus->SetProperty(0x968c496a, &v); }
    { Variant_s00f32880 v; v.SetVec31(m154); mpBus->SetProperty(0x968c496b, &v); }
    Variant_s00f32880 vC;
    vC.SetType(0x20, 0x98, v14.begin(), 0xc, v14.size());
    Variant_s00f32880 vD;
    vD.SetType(0x38, 0x98, v28.begin(), 0x38, v28.size());
    Variant_s00f32880 vE;
    vE.SetType(0xd, 0x98, v50.begin(), 4, v50.size());
    Variant_s00f32880 vF;
    vF.SetType(0xa, 0x98, v64.begin(), 4, v64.size());
    Variant_s00f32880 vG;
    vG.SetType(0xd, 0x98, v3c.begin(), 4, v3c.size());
    Variant_s00f32880 vH;
    vH.SetType(0xd, 0x98, v8c.begin(), 4, v8c.size());
    mpBus->SetProperty(0x02a907b5, &vC);
    mpBus->SetProperty(0x02a907b6, &vD);
    mpBus->SetProperty(0x03a23f97, &vE);
    mpBus->SetProperty(0x03dd8e59, &vF);
    mpBus->SetProperty(0x03dd8e5a, &vG);
    mpBus->SetProperty(0x7a6aa70b, &vH);
    { Variant_s00f32880 v; v.SetVec12(mF4); mpBus->SetProperty(0x48c74c5c, &v); }
    { Variant_s00f32880 v; v.SetInt(&m160); mpBus->SetProperty(0x56b14f05, &v); }
    PlanetRecord* rec = (PlanetRecord*)::SP::GetActivePlanetRecord();
    SetVec3Array(mpBus, 0x04e13cb7, rec->vBC.size(), rec->vBC.begin());
    SetIntArray(mpBus, 0x073154e0, rec->vF8.size(), rec->vF8.begin());
    { Variant_s00f32880 v; v.SetFloat(&rec->m10c); mpBus->SetProperty(0x073137bb, &v); }
    SetFloatArray(mpBus, 0x072bec91, rec->v110.size(), rec->v110.begin());
    if (!vA0.empty()) {
        Variant_s00f32880 vP;
        vP.SetType(0x20, 0x98, vA0.begin(), 0xc, vA0.size());
        Variant_s00f32880 vQ;
        vQ.SetType(0x38, 0x98, vB4.begin(), 0x38, vB4.size());
        mpBus->SetProperty(0x03a90c57, &vP);
        mpBus->SetProperty(0x03a90c5f, &vQ);
    } else {
        mpBus->RemoveProperty(0x03a90c57);
        mpBus->RemoveProperty(0x03a90c5f);
    }
    { Variant_s00f32880 v; v.SetChar(&m18d); mpBus->SetProperty(0x8e390196, &v); }
}

// @ 0x00f33580
__declspec(noinline) void cSphere::SetScale(float value)
{
    mD4[0] = SseClamp(value, 0.0f, 1.0f);
    Update(1);
}

// @ 0x00f335e0
__declspec(noinline) void cSphere::SetEnabled(bool enabled)
{
    mD4[2] = enabled ? 1.0f : 0.0f;
    Update(1);
}

// @ 0x00f33620
bool __stdcall HasSomething(int id)
{
    return FUN_00f32790(id) != 0;
}

// @ 0x00f33640
cToolObject* __stdcall CreateToolObject(int owner)
{
    cGameNounManager_s00f32880* mgr = NounManager();
    cGameNoun* noun = mgr->CreateNoun(0x7a30a12);
    cToolObject* obj;
    if (noun != 0)
        obj = noun->CreateTool(0x7a309fb);
    else
        obj = 0;
    obj->mSub.SetOwner((void*)(owner + 0x48));
    obj->m114 = 0;
    obj->EnableFlag(0);
    obj->mDA = 0;
    return obj;
}

// @ 0x00f336a0
int __stdcall CopyToolSettings(int* p)
{
    int srcId = p[0];
    cToolObject* created = CreateToolObject(p[1]);
    cFieldDst* dst = (cFieldDst*)ResolveObject(created);
    cFieldSrc* src = (cFieldSrc*)ResolveObject((void*)srcId);
    dst->SetA(src->GetA());
    dst->SetB(src->GetB());
    dst->SetC(src->GetC());
    return (int)created;
}

// @ 0x00f33710
__declspec(noinline) void cSphere::RefreshScenario()
{
    if (mp190)
        mp190->Reset();
    mp198 = (*(cGameWorld**)&gpGlobalUI)->mpNode;
    mp198->BeginFrame(0);
    SP_PlanetModel()->ComputeContinents();
    mp198->RefreshAll();
    mp198->Finalize();
}

struct TransformRow {
    float x, y, z;
    TransformRow() {}
    TransformRow(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct TransformVec3 {
    float x, y, z;
    TransformVec3(const TransformVec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct TransformElem {
    unsigned short mFlags, mModCount;
    TransformVec3 mTranslation;
    float mScale;
    TransformRow r0, r1, r2;
    __forceinline TransformElem(const TransformElem& o)
        : mFlags(o.mFlags), mModCount(o.mModCount), mTranslation(o.mTranslation), mScale(o.mScale)
    {
        r0 = TransformRow(o.r0.x, o.r0.y, o.r0.z);
        r1 = TransformRow(o.r1.x, o.r1.y, o.r1.z);
        r2 = TransformRow(o.r2.x, o.r2.y, o.r2.z);
    }
};
inline void* operator new(unsigned int, TransformElem* p) { return p; }

} using namespace ::s00f32880; struct TransformIter {
    TransformElem* mIterator;
    explicit TransformIter(TransformElem* p) : mIterator(p) {}
    TransformIter(const TransformIter& x) : mIterator(x.mIterator) {}
    TransformElem& operator*() const { return *mIterator; }
    TransformIter& operator++() { ++mIterator; return *this; }
}; namespace s00f32880 { using ::TransformIter;
inline bool operator!=(const TransformIter& a, const TransformIter& b) { return a.mIterator != b.mIterator; }
} using namespace ::s00f32880; struct NontrivialXformCopyTag {}; namespace s00f32880 { using ::NontrivialXformCopyTag;

// @ 0x00f337a0
TransformIter UninitializedCopyXforms(TransformIter first, TransformIter last, TransformIter dest, NontrivialXformCopyTag)
{
    TransformIter currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) TransformElem(*first);
    return currentDest;
}

} // namespace s00f32880

// ------------------------------------------------------------------ s00f338c0
#include "EA/Messaging/HandlerHelpers.h"
struct SpVectorV { __declspec(noalias) SpVectorV(SpVectorV const&); };
struct Vec20B { Vec20B& operator=(Vec20B const&); };
struct FloatVec { FloatVec& operator=(FloatVec const&); };
namespace SP { struct cSPEditorPart; template <typename T> struct evector { evector(unsigned int, unsigned int const&); }; }
namespace rw { namespace math { namespace fpu { template <typename T, int N> QuaternionTemplate<T,N>* QuaternionFromMatrix33(QuaternionTemplate<T,N>*, Matrix33Template<T,N> const*, float); } } }
struct CopyImpl { static EA::AutoRefCount<EA::COM::IUnknown32>* __cdecl do_copy(EA::AutoRefCount<EA::COM::IUnknown32> const*, EA::AutoRefCount<EA::COM::IUnknown32> const*, EA::AutoRefCount<EA::COM::IUnknown32>*); };
// noalias overstates it: assign keeps neither pointer, but it does AddRef and Release the entries' effects.
struct V4 { __declspec(noalias) V4* assign(V4*); };   // 0x00f00b00
int FUN_00ecc100(int);
void f_00eec2b0(float*, float*, int, int*, int);
int GetRecorderState();
void RecordEvent2(unsigned int, unsigned int);
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr * WindowManager(); }
struct cSphere { int F3be60(int); };
void f_00eec440(int *);
namespace ns_f40d00 { struct NodeVec; void __fastcall FUN_00f41180(int, int, NodeVec*); }   // 0x00f41180, SPTerrain/_at_00f40000.cpp
enum cSimulatorHeap { kSimulatorHeap };
inline void* operator new(size_t size, cSimulatorHeap) { return ::operator new[](size, "Simulator", 0, 0, 0, 0); }
inline void* operator new(size_t, cSimulatorHeap, size_t size) { return ::operator new[](size, "Simulator", 0, 0, 0, 0); }   // for a class declared without its size
namespace s00f338c0 {

struct Vector3_s00f338c0 { float x, y, z; };
struct Quaternion_s00f338c0 { float x, y, z, w; };

struct RCObj { virtual void AddRef(); virtual void Release(); };
struct SmartPtr {
    void* p;
    SmartPtr& operator=(const SmartPtr& o) {
        if (p != o.p) {
            if (o.p) ((RCObj*)o.p)->AddRef();
            void* old = p;
            p = o.p;
            if (old) ((RCObj*)old)->Release();
        }
        return *this;
    }
};
struct E { SmartPtr sp; int a; int b; float c; };

struct PlaceVec3 {
    float x, y, z;
    PlaceVec3() {}
    PlaceVec3(const Vector3_s00f338c0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct PlaceQuat {
    float x, y, z, w;
    PlaceQuat() {}
    PlaceQuat(const PlaceQuat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    PlaceQuat& operator=(const PlaceQuat& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
};
struct PlaceMat33 { float m[9]; };
float* __cdecl f_00eec2b0(PlaceVec3* out, const PlaceVec3* dir, int a3, int* flag, int a5);   // 0x00eec2b0

__forceinline void* EAAllocate(uint32_t size, const char* name, int a, int b, int c, int d) { return ::operator new[](size, name, a, b, (char const*)c, d); }   // 0x00f473a0

struct Vec20 {
    void* mpBegin;                 // +0x00
    void* mpEnd;                   // +0x04
    void* mpCapacity;              // +0x08
    uint32_t mAllocator[2];        // +0x0c
    void DestroyRange(void* first, void* last);   // 0x006a4950
};

inline void FreeVectorBuffer(void* p)
{
    if (p && ((int*)p)[-1] != 0)
        ::operator delete[](p);
}

struct PropertyValue {
    uint32_t mData[4];             // +0x00
    uint16_t mnFlags;              // +0x10
    uint16_t mnType;               // +0x12
    __forceinline uint32_t* GetUInt() { return (uint32_t*)((::EA::Variant*)this)->GetUint32(); }           // 0x0041ea00
};

struct cPropertyList {
    virtual void AddRef();                                        // +0x00
    virtual void Release();                                       // +0x04
    virtual void v08();                                           // +0x08
    virtual void v0c();                                           // +0x0c
    virtual void v10();                                           // +0x10
    virtual void SetProperty(uint32_t id, void* value);           // +0x14
    virtual void Remove(uint32_t id);                             // +0x18
    virtual bool HasProperty(uint32_t id);                        // +0x1c
    virtual void v20();                                           // +0x20
    virtual bool GetProperty(uint32_t id, PropertyValue** out);        // +0x24
    virtual void v28();                                           // +0x28
    virtual void AttachParent(cPropertyList* parent);             // +0x2c
    char mPad[0x2c];
    cPropertyList* mpParent;                                      // +0x30
};

struct CPL : cPropertyList {};

struct Res;
struct cTerrainSphere;

struct ContentValidationSummarizer {
    virtual void v0();
    virtual void v4();
};

struct ReporterBase {
    virtual void AddRef();                                        // +0x00
    virtual void Release();                                       // +0x04
    virtual void v08();                                           // +0x08
    virtual Res* GetRes(uint32_t id);                             // +0x0c
    virtual void v10();                                           // +0x10
};
struct ReporterOptions {
    int mValue;
    ReporterOptions() {}
    ~ReporterOptions() {}
};
struct ReporterCount : ContentValidationSummarizer {
    uint32_t mnRefCount;           // +0x08
    ReporterCount() : mnRefCount(0) {}
};
struct Reporter : ReporterBase, ReporterCount {
    EA::AutoRefCount<cPropertyList> mpProps;   // +0x0c
    Vec20 mV10;                    // +0x10
    uint32_t m24;                  // +0x24
    uint32_t m28;                  // +0x28
    uint32_t m2c;                  // +0x2c
    uint32_t m30;                  // +0x30
    uint32_t m34;                  // +0x34
    uint32_t m38;                  // +0x38
    cTerrainSphere* mpOwner;       // +0x3c
    // The default argument leaves a dead "was it built" flag behind, as in retail.
    Reporter(cTerrainSphere* owner, cPropertyList* props, const ReporterOptions& options = ReporterOptions());   // inlined in 0x00f33bf0
};

struct Res {
    virtual void AddRef();                                        // +0x00
    virtual void Release();                                       // +0x04
    virtual void v08();                                           // +0x08
    virtual void v0c();                                           // +0x0c
    char mPad[0x20];
    cPropertyList* mpProps;        // +0x24
    Vec20 mV28;                    // +0x28
};

__forceinline void CopyReporterPtrs(Reporter** first, Reporter** last, Reporter** dest);
struct ReporterPtr {
    Reporter* mp;
    ReporterPtr(Reporter* p) : mp(p) { if (mp) mp->AddRef(); }
    ReporterPtr(const ReporterPtr& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ~ReporterPtr() { if (mp) mp->Release(); }
    void* operator new(unsigned, void* p) { return p; }
    void operator delete(void*, void*) {}
};
struct ReporterList {
    Reporter** mpBegin;            // +0x00
    Reporter** mpEnd;              // +0x04
    Reporter** mpCapacity;         // +0x08
    uint32_t mAllocator[2];        // +0x0c
    uint32_t mCount;               // +0x14
    uint32_t mSerial;              // +0x18
    uint32_t mLimit;               // +0x1c
    bool mEnabled;                 // +0x20
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __declspec(noalias) void DoInsertValue(Reporter** pos, const ReporterPtr& value);
    void pop_front() {
        if (mpBegin + 1 < mpEnd)
            CopyReporterPtrs(mpBegin + 1, mpEnd, mpBegin);
        --mpEnd;
        ((ReporterPtr*)mpEnd)->~ReporterPtr();
    }
    void eraseAt(Reporter** position) {
        if (position + 1 < mpEnd)
            CopyReporterPtrs(position + 1, mpEnd, position);
        --mpEnd;
        ((ReporterPtr*)mpEnd)->~ReporterPtr();
    }
    void push_back(const ReporterPtr& value) {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) ReporterPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void Add(Reporter* item);                                     // 0x00f342d0
    void erase(Reporter** first, Reporter** last);                // 0x00e25bd0
    void DoInsertPtr(Reporter** pos, Reporter** value);           // 0x00aea5d0
};

__forceinline void CopyReporterPtrs(Reporter** first, Reporter** last, Reporter** dest) { ::CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const*)first, (EA::AutoRefCount<EA::COM::IUnknown32> const*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)dest); }   // 0x006782c0

struct Registrar {
    void RegisterVector(Vec20* vector);                           // 0x00f41180
};
struct App {
    char mPad[0x74];
    Registrar* mpRegistrar;        // +0x74
};

extern ReporterList g_repList;     // 0x016065d8
extern Reporter* g_current;        // 0x016065fc

struct cSPTransform_s00f338c0 {
    uint16_t mFlags;               // +0x00
    uint16_t mModCount;            // +0x02
    float mTranslation[3];         // +0x04
    float mScale;                  // +0x10
    float mRotation[9];            // +0x14
};

struct TransformRow {
    float x, y, z;
    TransformRow() {}
    TransformRow(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct TransformVec3 {
    float x, y, z;
    TransformVec3(const TransformVec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct TransformElem {
    unsigned short mFlags, mModCount;
    TransformVec3 mTranslation;
    float mScale;
    TransformRow r0, r1, r2;
    __forceinline TransformElem(const TransformElem& o)
        : mFlags(o.mFlags), mModCount(o.mModCount), mTranslation(o.mTranslation), mScale(o.mScale)
    {
        r0 = TransformRow(o.r0.x, o.r0.y, o.r0.z);
        r1 = TransformRow(o.r1.x, o.r1.y, o.r1.z);
        r2 = TransformRow(o.r2.x, o.r2.y, o.r2.z);
    }
};
inline void* operator new(unsigned int, TransformElem* p) { return p; }

struct PObj {
    char pad0[0xc];
    cPropertyList* mC;             // +0x00c
    char pad10[0xf4-0x10];
    int mF4;                       // +0x0f4
    int mF8;                       // +0x0f8
    int mFC;                       // +0x0fc
    void setF4(int* p);
    void resetParent(CPL* p);
    void v323c0();
    __forceinline void v32cb0() { ((::s00f32880::cSphere*)this)->DestroyEffect(); }
    void v32d10();
};

struct FloatCopyIterator {
    float* mpCurrent;
    FloatCopyIterator(float* current) : mpCurrent(current) {}
    FloatCopyIterator(const FloatCopyIterator& other) : mpCurrent(other.mpCurrent) {}
    float* base() const { return mpCurrent; }
};

static inline FloatCopyIterator CopyFloatValues(float* first, float* last, float* output)
{
    return FloatCopyIterator((float*)memcpy(output, first, (char*)last - (char*)first) + (last - first));
}

struct FloatVector {
    float* mpBegin;                // +0x00
    float* mpEnd;                  // +0x04
    float* mpCapacity;             // +0x08
    uint32_t mAllocator[2];        // +0x0c
    __forceinline void operator=(const FloatVector& src) { ((::FloatVec*)this)->FloatVec::operator=(*(const ::FloatVec*)&src); }   // 0x0050d4e0
    __forceinline void Resize(int count, uint32_t* alloc) { ((::SP::evector< ::SP::cSPEditorPart*>*)this)->evector::evector((unsigned int)count, *(const unsigned int*)alloc); }   // 0x004aa350
    FloatVector() {}
    FloatVector(const FloatVector& source) {
        Resize((int)(source.mpEnd - source.mpBegin), (uint32_t*)source.mAllocator);
        mpEnd = CopyFloatValues(source.mpBegin, source.mpEnd, mpBegin).base();
    }
};
struct Vector3Vector {
    Vector3_s00f338c0* mpBegin;              // +0x00
    Vector3_s00f338c0* mpEnd;                // +0x04
    Vector3_s00f338c0* mpCapacity;           // +0x08
    uint32_t mAllocator[2];        // +0x0c
    Vector3Vector() {}                                 // trivial
    __forceinline Vector3Vector(const Vector3Vector& src) { ((::SpVectorV*)this)->SpVectorV::SpVectorV(*(const ::SpVectorV*)&src); }   // 0x00473460
    __forceinline void operator=(const Vector3Vector& src) { ((::Vec20B*)this)->Vec20B::operator=(*(const ::Vec20B*)&src); }   // 0x00473500
};

struct cTerrainStateMgr_s00f338c0 {
    void Refresh();                                            // 0x00fbee30
    Vector3_s00f338c0* GetStop2(Vector3_s00f338c0* out, char flag);                // 0x00fb92c0
    Vector3_s00f338c0* GetStop3(Vector3_s00f338c0* out, char flag);                // 0x00fb9310
    Vector3_s00f338c0* GetStop0(Vector3_s00f338c0* out, char flag);                // 0x00fb9360
    Vector3_s00f338c0* GetStop1(Vector3_s00f338c0* out, char flag);                // 0x00fb93b0
    Vector3Vector* BuildPoints(Vector3Vector* out, char build);    // 0x00fbf430
    FloatVector* BuildValues(FloatVector* out);                // 0x00fbf3d0
    void ApplyVectors(FloatVector values, Vector3Vector points);   // 0x00fbf1c0 (ret 0x28)
};

struct Terrain {
    char mPad[0x60];
    float m60;                     // +0x60
    float m64;                     // +0x64
};
struct TerrainDesc {
    uint32_t m00;                  // +0x00
    Vector3_s00f338c0 m04;                   // +0x04
    float m10;                     // +0x10
    float mMatrix[9];              // +0x14
};
struct IWorldObj {
    virtual void AddRef();                                         // +0x00
    virtual void Release();                                        // +0x04
    virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void SetPosition(const Vector3_s00f338c0* pos);                  // +0x38
    virtual void SetRotation(const Quaternion_s00f338c0* rot);               // +0x3c
    virtual void SetScale(float scale);                            // +0x40
};

struct V4 {
    RCObj* mpObj;                  // +0x00
    Terrain* mpTerrain;            // +0x04
    uint32_t mTag;                 // +0x08
    float mScale;                  // +0x0c
    __forceinline V4* Assign(const V4* src) { return (V4*)((::V4*)this)->assign((::V4*)src); }     // 0x00f00b00
};

struct Variant_s00f338c0 {
    uint32_t mData[4];             // +0x00
    uint16_t mnFlags;              // +0x10
    uint16_t mnType;               // +0x12
    bool Wrap(uint16_t type, uint16_t subType, const void* data, uint32_t size, uint32_t count);   // 0x0093dd80
    __forceinline void Destroy(bool freeMemory) { ((::EA::Variant*)this)->Destruct(freeMemory); }                                                                 // 0x0093db80
};
struct VariantKey { uint32_t mInstance, mType, mGroup; };

__forceinline bool GetPropertyAsVector3(cPropertyList* list, uint32_t id, Vector3_s00f338c0* out) { return ::SP::GetPropertyAsVector3((::SP::cPropertyList const*)list, id, (::cSPVector3*)out); }   // 0x006a1110
void __cdecl SetPropertyVector3(cPropertyList* list, uint32_t id, int copy, const Vector3_s00f338c0* v); // 0x006a0e50
__forceinline void* GetScriptManager() { return ::SP::PlanetGenerator(); }   // 0x00f48a80

struct cTerrainResourceManager {
    void ApplyScriptSets(uint32_t scriptId, cPropertyList* props);           // 0x00f93dd0
};

__forceinline void* FindTerrain(int key) { return (void*)::FUN_00ecc100(key); }                                          // 0x00ecc100
float* __cdecl SurfaceDirection(float* out, float* dir, int a3, int* flag, int a5);   // 0x00eec2b0
__forceinline void* ToWorldObject(void* obj) { return ::FUN_00b18e00((::VObj*)obj); }                                      // 0x00b18e00
Quaternion_s00f338c0* __cdecl QuaternionFromMatrix33(Quaternion_s00f338c0* out, const float* matrix, float w);   // 0x00472b80

class PaintSystemBase {
public:
    virtual void v0();
    virtual void v4() = 0;
};

struct IRefcounted {
    virtual void AddRef();
    virtual void Release();
};

struct CustomRef {
    virtual void Destroy(int release);
    int mRefCount;                 // +0x04
};

class cTerrainSphere : public PaintSystemBase, public ContentValidationSummarizer {
public:
    uint32_t m08;                  // +0x08
    cPropertyList* mpProps;        // +0x0c
    void* mp10;                    // +0x10  custom refcounted object
    Vec20 mV14;                    // +0x14
    Vec20 mV28;                    // +0x28
    Vec20 mV3c;                    // +0x3c
    Vec20 mV50;                    // +0x50
    Vec20 mV64;                    // +0x64
    Vec20 mV78;                    // +0x78
    Vec20 mV8c;                    // +0x8c
    Vec20 mVa0;                    // +0xa0
    Vec20 mVb4;                    // +0xb4
    char mC8[0x18];                // +0xc8
    Vector3_s00f338c0 mE0;                   // +0xe0
    char mEC[8];                   // +0xec
    uint32_t mF4;                  // +0xf4
    uint32_t mF8;                  // +0xf8
    uint32_t mFC;                  // +0xfc
    void* mp100;                   // +0x100  refcounted
    uint8_t m104;                  // +0x104
    uint8_t mPad105[3];
    Vector3Vector mV108;           // +0x108
    FloatVector mV11c;             // +0x11c
    Vector3_s00f338c0 m130;                  // +0x130
    Vector3_s00f338c0 m13c;                  // +0x13c
    Vector3_s00f338c0 m148;                  // +0x148
    Vector3_s00f338c0 m154;                  // +0x154
    uint32_t m160;                 // +0x160
    Vec20 mV164;                   // +0x164
    uint32_t m178;                 // +0x178  message handler token
    uint32_t m17c;                 // +0x17c
    uint32_t m180;                 // +0x180
    uint32_t m184;                 // +0x184
    uint32_t m188;                 // +0x188
    uint8_t m18c;                  // +0x18c
    uint8_t m18d;                  // +0x18d
    uint16_t mPad18e;
    void* mp190;                   // +0x190
    cTerrainStateMgr_s00f338c0* mp194;       // +0x194
    Registrar* mp198;              // +0x198
    Vec20 mV19c;                   // +0x19c
    void* mp1b0;                   // +0x1b0
    uint32_t m1b4;                 // +0x1b4
    uint8_t m1b8;                  // +0x1b8
    char mPad1b9[3];

    cTerrainSphere();              // 0x00f33f90
    ~cTerrainSphere();             // 0x00f340e0

    void ResetCurrent();                                          // 0x00f33bf0
    bool AddTerrainPlacement(V4* out, int key, TerrainDesc* desc,
                             uint32_t tag, IWorldObj* owner);     // 0x00f33d70
    void UpdateTerrainState(char build);                          // 0x00f343a0
    void SetTerrainVectors(FloatVector* values, Vector3Vector* points);  // 0x00f344e0
    void PublishWorld();                                          // 0x00f34560
    void SetPlayerColorIDs();                                     // 0x00f34660

    void PublishProperties();                                     // 0x00f32d10
    IWorldObj* GetObjectForTerrain(Terrain* terrain);             // 0x00f33640
};

__forceinline Reporter::Reporter(cTerrainSphere* owner, cPropertyList* props, const ReporterOptions&)
    : mpProps(props)
{
    mV10.mpBegin = 0;
    mV10.mpEnd = 0;
    mV10.mpCapacity = 0;
    m24 = 0;
    m28 = 0;
    m2c = 0;
    m30 = 0;
    mpOwner = owner;
}

// @ 0x00f338c0
void FillTransforms(cSPTransform_s00f338c0* dest, uint32_t count, const cSPTransform_s00f338c0* value)
{
    TransformElem* currentDest = (TransformElem*)dest;
    for (; count > 0; --count, ++currentDest)
        ::new (&*currentDest) TransformElem(*(const TransformElem*)value);
}

// @ 0x00f33a10
E* CopyFwd(E* first, E* last, E* dest) {
    for (; first != last; ++first, ++dest)
    {
        RCObj* incoming = static_cast<RCObj*>(first->sp.p);
        RCObj* previous = static_cast<RCObj*>(dest->sp.p);
        if (incoming != previous)
        {
            if (incoming)
                incoming->AddRef();
            dest->sp.p = incoming;
            if (previous)
                previous->Release();
        }
        dest->a = first->a;
        dest->b = first->b;
        dest->c = first->c;
    }
    return dest;
}

// @ 0x00f33ac0
E* CopyBwd(E* first, E* last, E* dest) {
    while (last != first)
    {
        --last;
        --dest;
        RCObj* incoming = static_cast<RCObj*>(last->sp.p);
        RCObj* previous = static_cast<RCObj*>(dest->sp.p);
        if (incoming != previous)
        {
            if (incoming)
                incoming->AddRef();
            dest->sp.p = incoming;
            if (previous)
                previous->Release();
        }
        dest->a = last->a;
        dest->b = last->b;
        dest->c = last->c;
    }
    return dest;
}


// @ 0x00f33bb0
void PObj::resetParent(CPL* p)
{
    v32d10();
    if (p != mC) {
        p->AttachParent(mC);
        ((::SP::cPropertyList*)p)->SetParent((::SP::cPropertyList*)mC->mpParent);
    }
}

// Takes over the property list of the newest entry in the resource list, or publishes a new one, and makes a reporter
// for it the current one.
// @ 0x00f33bf0
__declspec(noinline) void cTerrainSphere::ResetCurrent()
{
    EA::AutoRefCount<cPropertyList> props;
    Res* res = 0;
    if (g_repList.mEnabled && g_repList.mCount > 0)
        res = g_repList.mpBegin[g_repList.mCount - 1]->GetRes(0x73e4f04);
    if (res) {
        props = res->mpProps;
    } else {
        props = (cPropertyList*)new (kSimulatorHeap, 0x38) SP::cPropertyList;
        PublishProperties();
        if (props != mpProps) {
            props->AttachParent(mpProps);
            ((::SP::cPropertyList*)props.mpObject)->SetParent((::SP::cPropertyList*)mpProps->mpParent);
        }
    }

    EA::AutoRefCount<Reporter> rep(new (kSimulatorHeap) Reporter(this, props));
    mp198 = ((App*)gpGlobalUI)->mpRegistrar;
    ((void (__thiscall*)(Registrar*, ns_f40d00::NodeVec*))&ns_f40d00::FUN_00f41180)(mp198, (ns_f40d00::NodeVec*)&rep->mV10);
    (EA::AutoRefCount<Reporter>&)g_current = rep;
    g_repList.mEnabled = false;
}

// @ 0x00f33d70
bool cTerrainSphere::AddTerrainPlacement(V4* out, int key, TerrainDesc* desc,
                                         uint32_t tag, IWorldObj* owner)
{
    Terrain* terrain = (Terrain*)FindTerrain(key);
    if (terrain) {
        PlaceVec3 surface;
        {
            key = 1;
            PlaceVec3 dir(desc->m04);
            ((float* (__cdecl*)(PlaceVec3*, const PlaceVec3*, int, int*, int))&::f_00eec2b0)(&surface, &dir, 0, &key, 1);
        }

        if (!owner)
            owner = GetObjectForTerrain(terrain);

        float alpha;
        float lo = terrain->m60;
        float hi = terrain->m64;
        if (hi > lo)
            alpha = SseClamp((desc->m10 - lo) / (hi - lo), 0.0f, 1.0f);
        else
            alpha = 0.5f;

        IWorldObj* iface = (IWorldObj*)ToWorldObject(owner);
        iface->SetPosition((const Vector3_s00f338c0*)&surface);

        {
            PlaceMat33 m = *(const PlaceMat33*)desc->mMatrix;
            PlaceQuat quat;
            quat = ((PlaceQuat (__cdecl*)(const PlaceMat33&, float))&::rw::math::fpu::QuaternionFromMatrix33<float,0>)(m, 0.0f);   // 0x00472b80 (by-value view)
            iface->SetRotation((const Quaternion_s00f338c0*)&quat);
        }
        iface->SetScale(alpha + 3.0f);

        {
            V4 tmp;
            tmp.mpObj = (RCObj*)owner;
            if (owner)
                owner->AddRef();
            tmp.mpTerrain = terrain;
            tmp.mTag = tag;
            tmp.mScale = 1.0f;
            out->Assign(&tmp);
            if (owner)
                owner->Release();
        }
    }
    return terrain != 0;
}

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148d020[];
extern "C" unsigned char g_0148d030[];
// @ 0x00f33f90
// cTerrainSphere's constructor, written out: stores the three vtables and clears the members.
extern "C" int __fastcall cTerrainSphere_Construct(char* self)
{
    int object;
    int zero;
    unsigned char one;
    object = (int)((int)(self));
    *(int*)((char*)(object) + 4) = (int)((int)g_013ec458);
    _ReadWriteBarrier();
    zero = (int)((int)0);
    *(int*)((char*)(object) + 8) = (int)(zero);
    *(int*)((char*)(object)) = (int)((int)g_0148d030);
    *(int*)((char*)(object) + 4) = (int)((int)g_0148d020);
    _ReadWriteBarrier();
    *(int*)((char*)(object) + 12) = (int)(zero);
    *(int*)((char*)(object) + 16) = (int)(zero);
    *(int*)((char*)(object) + 20) = (int)(zero);
    *(int*)((char*)(object) + 24) = (int)(zero);
    *(int*)((char*)(object) + 28) = (int)(zero);
    *(int*)((char*)(object) + 40) = (int)(zero);
    *(int*)((char*)(object) + 44) = (int)(zero);
    *(int*)((char*)(object) + 48) = (int)(zero);
    *(int*)((char*)(object) + 60) = (int)(zero);
    *(int*)((char*)(object) + 64) = (int)(zero);
    *(int*)((char*)(object) + 68) = (int)(zero);
    *(int*)((char*)(object) + 80) = (int)(zero);
    *(int*)((char*)(object) + 84) = (int)(zero);
    *(int*)((char*)(object) + 88) = (int)(zero);
    *(int*)((char*)(object) + 100) = (int)(zero);
    *(int*)((char*)(object) + 104) = (int)(zero);
    *(int*)((char*)(object) + 108) = (int)(zero);
    *(int*)((char*)(object) + 120) = (int)(zero);
    *(int*)((char*)(object) + 124) = (int)(zero);
    *(int*)((char*)(object) + 128) = (int)(zero);
    *(int*)((char*)(object) + 140) = (int)(zero);
    *(int*)((char*)(object) + 144) = (int)(zero);
    *(int*)((char*)(object) + 148) = (int)(zero);
    *(int*)((char*)(object) + 160) = (int)(zero);
    *(int*)((char*)(object) + 164) = (int)(zero);
    *(int*)((char*)(object) + 168) = (int)(zero);
    *(int*)((char*)(object) + 180) = (int)(zero);
    *(int*)((char*)(object) + 184) = (int)(zero);
    *(int*)((char*)(object) + 188) = (int)(zero);
    *(int*)((char*)(object) + 244) = (int)(zero);
    *(int*)((char*)(object) + 248) = (int)(zero);
    *(int*)((char*)(object) + 252) = (int)(zero);
    *(int*)((char*)(object) + 256) = (int)(zero);
    one = (unsigned char)((int)1);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)(object) + 260) = (unsigned char)(one);
    *(int*)((char*)(object) + 264) = (int)(zero);
    *(int*)((char*)(object) + 268) = (int)(zero);
    *(int*)((char*)(object) + 272) = (int)(zero);
    *(int*)((char*)(object) + 284) = (int)(zero);
    *(int*)((char*)(object) + 288) = (int)(zero);
    *(int*)((char*)(object) + 292) = (int)(zero);
    *(int*)((char*)(object) + 356) = (int)(zero);
    *(int*)((char*)(object) + 360) = (int)(zero);
    *(int*)((char*)(object) + 364) = (int)(zero);
    *(int*)((char*)(object) + 376) = (int)(zero);
    *(int*)((char*)(object) + 380) = (int)(zero);
    *(int*)((char*)(object) + 384) = (int)(zero);
    *(int*)((char*)(object) + 388) = (int)(zero);
    *(int*)((char*)(object) + 392) = (int)(zero);
    *(unsigned char*)((char*)(object) + 397) = (unsigned char)(one);
    *(int*)((char*)(object) + 400) = (int)(zero);
    *(int*)((char*)(object) + 404) = (int)(zero);
    *(int*)((char*)(object) + 412) = (int)(zero);
    *(int*)((char*)(object) + 416) = (int)(zero);
    *(int*)((char*)(object) + 420) = (int)(zero);
    *(int*)((char*)(object) + 432) = (int)(zero);
    *(unsigned char*)((char*)(object) + 440) = (unsigned char)((unsigned char)(zero));
    return (int)(object);
}

struct il2c_vc0_s00f340e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00f340e0 {
    virtual ~il2c_vc1_s00f340e0();
};
struct il2c_vc2_s00f340e0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148d020[];
extern "C" unsigned char g_0148d030[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_006a4950_s00f340e0 { void FUN_006a4950(unsigned int, unsigned int); };
struct C_00f33760_s00f340e0 { void FUN_00f33760(); };
// @ 0x00f340e0
cTerrainSphere::~cTerrainSphere()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_0148d030;
    *(int*)((char*)t1002 + 4) = (int)g_0148d020;
    ((C_00f33760_s00f340e0*)(t1002 + 412))->FUN_00f33760();
    int t1007 = *(int*)((char*)t1002 + 376);
    if (t1007 != 0) {
        int t1009 = *(int*)((char*)t1002 + 388);
        int t1010 = *(int*)((char*)t1002 + 384);
        int t1011 = *(int*)((char*)t1002 + 380);
        *(int*)((char*)t1002 + 376) = 0;
        FUN_00571db0(t1007, t1011, t1010, t1009, (unsigned int)*(int*)((char*)t1002 + 392));
    }
    int t1015 = *(int*)((char*)t1002 + 356);
    if (t1015 != 0) {
        if (*(int*)((char*)t1015 - 4) != 0) {
            operator delete[]((void *)t1015);
        }
    }
    int t1019 = *(int*)((char*)t1002 + 284);
    if (t1019 != 0) {
        if (*(int*)((char*)t1019 - 4) != 0) {
            operator delete[]((void *)t1019);
        }
    }
    int t1023 = *(int*)((char*)t1002 + 264);
    if (t1023 != 0) {
        if (*(int*)((char*)t1023 - 4) != 0) {
            operator delete[]((void *)t1023);
        }
    }
    int t1027 = *(int*)((char*)t1002 + 256);
    if (t1027 != 0) {
        ((il2c_vc0_s00f340e0*)t1027)->s1();
    }
    int t1033 = *(int*)((char*)t1002 + 180);
    if (t1033 != 0) {
        if (*(int*)((char*)t1033 - 4) != 0) {
            operator delete[]((void *)t1033);
        }
    }
    int t1037 = *(int*)((char*)t1002 + 160);
    if (t1037 != 0) {
        if (*(int*)((char*)t1037 - 4) != 0) {
            operator delete[]((void *)t1037);
        }
    }
    int t1041 = *(int*)((char*)t1002 + 140);
    if (t1041 != 0) {
        if (*(int*)((char*)t1041 - 4) != 0) {
            operator delete[]((void *)t1041);
        }
    }
    int t1048 = t1002 + 120;
    ((C_006a4950_s00f340e0*)t1048)->FUN_006a4950((unsigned int)*(int*)((char*)t1002 + 120), (unsigned int)*(int*)((char*)t1002 + 124));
    int t1053 = *(int*)t1048;
    if (t1053 != 0) {
        if (*(int*)((char*)t1053 - 4) != 0) {
            operator delete[]((void *)t1053);
        }
    }
    int t1057 = *(int*)((char*)t1002 + 100);
    if (t1057 != 0) {
        if (*(int*)((char*)t1057 - 4) != 0) {
            operator delete[]((void *)t1057);
        }
    }
    int t1062 = *(int*)((char*)t1002 + 80);
    if (t1062 != 0) {
        if (*(int*)((char*)t1062 - 4) != 0) {
            operator delete[]((void *)t1062);
        }
    }
    int t1066 = *(int*)((char*)t1002 + 60);
    if (t1066 != 0) {
        if (*(int*)((char*)t1066 - 4) != 0) {
            operator delete[]((void *)t1066);
        }
    }
    int t1070 = *(int*)((char*)t1002 + 40);
    if (t1070 != 0) {
        if (*(int*)((char*)t1070 - 4) != 0) {
            operator delete[]((void *)t1070);
        }
    }
    int t1074 = *(int*)((char*)t1002 + 20);
    if (t1074 != 0) {
        if (*(int*)((char*)t1074 - 4) != 0) {
            operator delete[]((void *)t1074);
        }
    }
    int t1078 = *(int*)((char*)t1002 + 16);
    if (t1078 != 0) {
        int t1079 = *(int*)((char*)t1078 + 4);
        *(int*)((char*)t1078 + 4) = (int)(t1079 + (-1));
        if (t1079 + (-1) == 0) {
            *(int*)((char*)t1078 + 4) = 1;
            delete (il2c_vc1_s00f340e0*)t1078;
        }
    }
    int t1086 = *(int*)((char*)t1002 + 12);
    if (t1086 != 0) {
        ((il2c_vc2_s00f340e0*)t1086)->s1();
    }
    *(int*)t1002 = (int)g_013eb394;
    int* hs_p1 = (int*)((char*)t1002 + 4);
    *hs_p1 = (int)g_013ec458;
}

// @ 0x00f342d0
void ReporterList::Add(Reporter* item)
{
    if (!mEnabled)
        return;

    if (mCount >= mLimit) {
        pop_front();
        --mCount;
    } else if (mCount < size()) {
        erase(mpBegin + mCount, mpEnd);
    }

    push_back(ReporterPtr(item));
    ++mCount;
    ++mSerial;
}

// @ 0x00f343a0
__declspec(noinline) void cTerrainSphere::UpdateTerrainState(char build)
{
    mp194->Refresh();

    {
        Vector3_s00f338c0 value;
        m148 = *mp194->GetStop2(&value, build);
        m154 = *mp194->GetStop3(&value, build);
        m130 = *mp194->GetStop0(&value, build);
        m13c = *mp194->GetStop1(&value, build);
    }
    {
        Vector3Vector points;
        mV108 = *mp194->BuildPoints(&points, build);
        FreeVectorBuffer(points.mpBegin);
    }
    {
        FloatVector values;
        mV11c = *mp194->BuildValues(&values);
        FreeVectorBuffer(values.mpBegin);
    }
}

// @ 0x00f344e0
__declspec(noinline) void cTerrainSphere::SetTerrainVectors(FloatVector* values, Vector3Vector* points)
{
    mV11c = *values;
    mV108 = *points;
    mp194->ApplyVectors(mV11c, mV108);
}

} // namespace s00f338c0

// ------------------------------------------------------------------ s00f34560
namespace s00f34560 {

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 { virtual void s0(); };
struct il2c_vc2 { virtual void s0(); };
struct il2c_vc3 { virtual void s0(); virtual void s1(); };
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int);
};
struct il2c_vc5 { virtual void s0(); virtual void s1(); };
struct il2c_vc6 { virtual void s0(); virtual void s1(); };

extern "C" unsigned char g_13f09b4[];
extern "C" unsigned char g_016065d8[];
extern "C" unsigned char g_bEditorMode;
extern "C" unsigned char g_016065fc[];
struct C_00f32d10 { void FUN_00f32d10(); };
struct C_00f342d0 { void FUN_00f342d0(unsigned int); };
struct C_00f41180 { void FUN_00f41180(unsigned int); };

// @ 0x00f34560
extern "C" void __fastcall FUN_00f34560(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1010;
    int t1014;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1027;
    int t1030;
    int t1036;
    int t1040;
    int t1041;
    int t1045;
    int t1049;
    int t1053;
    int t1054;
    int t1055;
    int t1059;
    int t1060;
    int t1064;
    int t1068;
    int t1077;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(*(int*)g_016065fc));
    if (t1003 != (int)0) {
        t1009 = (int)((il2c_vc0*)(t1003))->s3((int)((int)121523972));
        t1010 = (int)(t1009);
        if (t1010 != (int)0) {
            t1014 = (int)(t1010);
            ((il2c_vc1*)(t1014))->s0();
            t1020 = (int)::operator new[](56, (const char*)g_13f09b4, 0, 0, 0, 0);
            if (t1020 != (int)0) {
                t1021 = (int)(t1020);
                t1024 = (int)new ((void*)t1021) ::SP::cPropertyList();
                t1025 = (int)(t1024);
            } else {
                t1025 = (int)((int)0);
            }
            t1027 = (int)(*(int*)((char*)(t1010) + 36));
            if (t1025 != t1027) {
                if (t1025 != (int)0) {
                    t1030 = (int)(t1025);
                    ((il2c_vc2*)(t1030))->s0();
                }
                *(int*)((char*)(t1010) + 36) = (int)(t1025);
                if (t1027 != (int)0) {
                    t1036 = (int)(t1027);
                    ((il2c_vc3*)(t1036))->s1();
                }
            }
            t1040 = (int)(*(int*)((char*)(t1010) + 36));
            t1041 = (int)(t1002);
            ((C_00f32d10*)(t1041))->FUN_00f32d10();
            t1045 = (int)(*(int*)((char*)(t1002) + 12));
            if (t1040 != t1045) {
                t1049 = (int)(t1040);
                ((il2c_vc4*)(t1049))->s11((int)(t1045));
                t1053 = (int)(*(int*)((char*)(t1002) + 12));
                t1054 = (int)(*(int*)((char*)(t1053) + 48));
                t1055 = (int)(t1040);
                ((::SP::cPropertyList*)(t1055))->SetParent((::SP::cPropertyList*)(t1054));
            }
            t1059 = (int)(*(int*)((char*)(t1002) + 408));
            t1060 = (int)(t1010 + (int)40);
            ((C_00f41180*)(t1059))->FUN_00f41180((unsigned int)(t1060));
            t1064 = (int)((int)g_016065d8);
            g_bEditorMode = (unsigned char)((int)1);
            ((C_00f342d0*)(t1064))->FUN_00f342d0((unsigned int)(t1010));
            t1068 = (int)((int)(*(int*)g_016065fc));
            if (t1068 != (int)0) {
                *(int*)g_016065fc = (int)((int)0);
                ((il2c_vc5*)(t1068))->s1();
            }
            t1077 = (int)(t1010);
            ((il2c_vc6*)(t1077))->s1();
            return;
        }
    }
    return;
}

} // namespace s00f34560

class cTerrainResourceManager { public: void ApplyScriptSets(unsigned int scriptId, SP::cPropertyList* definition); };   // 0x00f93dd0

namespace s00f338c0 {

// A key vector whose first N elements live in the object itself; a buffer that was allocated is freed.
template <int N>
struct FixedKeyVector {
    typedef ::EA::ResourceMan::Key Key;
    Key* mpBegin;                  // +0x00
    Key* mpEnd;                    // +0x04
    Key* mpCapacity;               // +0x08
    uint32_t mAllocator;           // +0x0c
    void* mpPoolBegin;             // +0x10
    uint32_t mPad;                 // +0x14
    uint32_t mBuffer[N * 3];       // +0x18
    FixedKeyVector() : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = (Key*)mBuffer;
        mpCapacity = mpBegin + N;
    }
    ~FixedKeyVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            ::operator delete[](mpBegin);
    }
    void DoInsertValue(Key* position, const Key& value);
    void push_back(const Key& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) Key(value);
        else
            DoInsertValue(mpEnd, value);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};

inline bool GetUint32Property(cPropertyList* props, uint32_t id, uint32_t& out)
{
    PropertyValue* prop;
    if (props && props->GetProperty(id, &prop) && prop->mnType == ::EA::Variant::kTypeUint32) {
        out = *prop->GetUInt();
        return true;
    }
    return false;
}

inline void ApplyScriptSets(uint32_t scriptId, cPropertyList* props)
{
    ((::cTerrainResourceManager*)GetScriptManager())->ApplyScriptSets(scriptId, (::SP::cPropertyList*)props);
}

// @ 0x00f34660
__declspec(noinline) void cTerrainSphere::SetPlayerColorIDs()
{
    uint32_t colorId = 0;
    GetUint32Property(mpProps, 0x2a907b7, colorId);

    mpProps->Remove(0x3abb0af);

    if (mpProps->HasProperty(0x3a23f99)) {
        GetPropertyAsVector3(mpProps, 0x3a23f99, &mE0);
        SetPropertyVector3(mpProps, 0x40d6a39, 1, &mE0);
    }

    ApplyScriptSets(colorId, mpProps);

    FixedKeyVector<32> keys;
    keys.push_back(::EA::ResourceMan::Key(0x57974ac6, 0, 0));
    if (m160 != 0)
        keys.push_back(::EA::ResourceMan::Key(m160, 0, 0));

    mpProps->Remove(0x3abb0af);

    ::EA::Variant var;
    var.Construct(::EA::Variant::kTypeAuxRangeBegin, 0x98, keys.mpBegin, sizeof(::EA::ResourceMan::Key), keys.size());   // 0x0093dd80
    mpProps->SetProperty(0x3abb0af, &var);
}

} // namespace s00f338c0

// ------------------------------------------------------------------ s00f347e0
struct cSPTransform;
cSPTransform* FUN_00f339d0(cSPTransform*, cSPTransform*, cSPTransform*);
extern "C" cSPTransform* FUN_00f33a80(cSPTransform*, cSPTransform*, cSPTransform*) throw(...);
namespace s00f347e0 {

typedef unsigned int uint;
__forceinline void* EAAllocate(unsigned int bytes, const char* name, int a, int b, int c, int d) { return ::operator new[](bytes, name, a, b, (char const*)c, d); }  // 0x00f473a0

} using namespace ::s00f347e0; struct cSPTransform_s00f347e0 {
    unsigned short mFlags;          // +0x00
    unsigned short mModCount;       // +0x02
    float mTranslation[3];          // +0x04
    float mScale;                   // +0x10
    float mRotation[9];             // +0x14
    cSPTransform_s00f347e0();
    cSPTransform_s00f347e0(const cSPTransform_s00f347e0& other) throw();      // 0x00538000
    __declspec(noalias) cSPTransform_s00f347e0& operator=(const cSPTransform_s00f347e0& other);   // 0x00537dc0
    cSPTransform_s00f347e0* Assign(const void* src);                // 0x00537dc0
}; namespace s00f347e0 { using ::cSPTransform_s00f347e0;

} namespace SP { cSPTransform_s00f347e0* vect_copy(cSPTransform_s00f347e0*, cSPTransform_s00f347e0*, cSPTransform_s00f347e0*); } namespace s00f347e0 { using ::SP::vect_copy;   // 0x005f4d00
__forceinline cSPTransform_s00f347e0* CopyAssignT38(const cSPTransform_s00f347e0* first, const cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* dest) { return (cSPTransform_s00f347e0*)::FUN_00f339d0((::cSPTransform*)first, (::cSPTransform*)last, (::cSPTransform*)dest); }   // 0x00f339d0
__forceinline cSPTransform_s00f347e0* CopyBackT38(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* dest) { return (cSPTransform_s00f347e0*)::FUN_00f33a80((::cSPTransform*)first, (::cSPTransform*)last, (::cSPTransform*)dest); }   // 0x00f33a80
cSPTransform_s00f347e0* MoveT38(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* dest);   // 0x00f337a0
cSPTransform_s00f347e0* MoveT38b(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* dest);   // 0x00f338c0
void MoveRangeT38(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* dest);   // 0x00f33f60

struct IV4Ref {
    virtual int AddRef();
    virtual int Release();
};
struct V4 {
    IV4Ref* mpObj;                  // +0x00
    unsigned int mA;                // +0x04
    unsigned int mB;                // +0x08
    float mScale;                   // +0x0c
    __forceinline void Assign(const V4* o) throw() { ((::V4*)this)->assign((::V4*)o); }   // 0x00f00b00
};
inline V4* V4ConstructAt(V4* dst, const V4* src)
{
    if (dst) {
        dst->mpObj = src->mpObj;
        if (dst->mpObj)
            dst->mpObj->AddRef();
        dst->mA = src->mA;
        dst->mB = src->mB;
        dst->mScale = src->mScale;
    }
    return dst;
}
inline void V4DestroyOne(V4* p)
{
    if (p->mpObj)
        p->mpObj->Release();
}

__forceinline V4* CopyT10(V4* first, V4* last, V4* dest) throw() { return (V4*)::s00f338c0::CopyFwd((::s00f338c0::E*)first, (::s00f338c0::E*)last, (::s00f338c0::E*)dest); }          // 0x00f33a10
__forceinline V4* CopyBackT10(V4* first, V4* last, V4* dest) throw() { return (V4*)::s00f338c0::CopyBwd((::s00f338c0::E*)first, (::s00f338c0::E*)last, (::s00f338c0::E*)dest); }      // 0x00f33ac0
__forceinline V4* RelocateT10(V4* first, V4* last, V4* dest) throw() { return (V4*)::s00f32880::CopyChildElems((const ::s00f32880::cChildElem*)first, (const ::s00f32880::cChildElem*)last, (::s00f32880::cChildElem*)dest); }      // 0x00f32ac0
void DestroyT10(V4* first, V4* last) throw();                // 0x00f32b10

struct vecT38 {
    cSPTransform_s00f347e0* mpBegin;          // +0x00
    cSPTransform_s00f347e0* mpEnd;            // +0x04
    cSPTransform_s00f347e0* mpCapacity;       // +0x08
    void* mAllocator;               // +0x0c
    cSPTransform_s00f347e0* DoAllocate(uint n) { return n ? (cSPTransform_s00f347e0*)EAAllocate(n * 0x38, "Simulator", 0, 0, 0x13ebb38, 0xd1) : 0; }
    void DoFree(cSPTransform_s00f347e0* p) { if (p && ((int*)p)[-1]) ::operator delete[](p); }
    cSPTransform_s00f347e0* erase(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last);   // 0x00f34cb0
    void insert(cSPTransform_s00f347e0* position, const cSPTransform_s00f347e0* value); // 0x00f34dd0
    void insert(cSPTransform_s00f347e0* position, uint n, const cSPTransform_s00f347e0* value); // 0x00f350c0
};

// @ 0x00f34cb0
cSPTransform_s00f347e0* vecT38::erase(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last)
{
    cSPTransform_s00f347e0* newEnd = CopyAssignT38(last, mpEnd, first);
    mpEnd -= (last - first);
    (void)newEnd;
    return first;
}

// @ 0x00f34dd0
__declspec(noinline) void vecT38::insert(cSPTransform_s00f347e0* position, const cSPTransform_s00f347e0* value)
{
    if (mpEnd != mpCapacity) {
        const cSPTransform_s00f347e0* v = value;
        if (value >= position && value < mpEnd)
            v = value + 1;
        if (mpEnd)
            new(mpEnd) cSPTransform_s00f347e0(*(mpEnd - 1));
        CopyBackT38(position, mpEnd - 1, mpEnd);
        position->Assign(v);
        mpEnd += 1;
        return;
    }
    uint oldSize = (uint)(mpEnd - mpBegin);
    uint newSize = oldSize ? oldSize * 2 : 1;
    cSPTransform_s00f347e0* pNewData = DoAllocate(newSize);
    cSPTransform_s00f347e0* p = vect_copy(mpBegin, position, pNewData);
    if (p) new(p) cSPTransform_s00f347e0(*value);
    cSPTransform_s00f347e0* pNewEnd = vect_copy(position, mpEnd, p + 1);
    DoFree(mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + newSize;
}

struct InsertIterT38 { cSPTransform_s00f347e0* mpCurrent; InsertIterT38() : mpCurrent(0) {} };
struct InsertTagT38 {};
__forceinline InsertIterT38 InsertUninitCopy(const cSPTransform_s00f347e0* first, const cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* dest, InsertTagT38 tag) { return ((InsertIterT38 (__cdecl*)(const cSPTransform_s00f347e0*, const cSPTransform_s00f347e0*, cSPTransform_s00f347e0*, InsertTagT38))&::s00f32880::UninitializedCopyXforms)(first, last, dest, tag); }   // 0x00f337a0
__forceinline void InsertUninitFillN(cSPTransform_s00f347e0* dest, unsigned n, const cSPTransform_s00f347e0* value, InsertTagT38 tag) { ((void (__cdecl*)(cSPTransform_s00f347e0*, unsigned, const cSPTransform_s00f347e0*, InsertTagT38))&::s00f338c0::FillTransforms)(dest, n, value, tag); }   // 0x00f338c0
__forceinline void InsertCopyBackward(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* destEnd) { ::FUN_00f33a80((::cSPTransform*)first, (::cSPTransform*)last, (::cSPTransform*)destEnd); }   // 0x00f33a80
void InsertFill(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, const cSPTransform_s00f347e0* value);   // 0x00f33f60
__forceinline cSPTransform_s00f347e0* InsertUninitMove(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* dest) { return ::SP::vect_copy(first, last, dest); }   // 0x005f4d00
static __forceinline cSPTransform_s00f347e0* UninitCopyTail(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* dest)
{
    InsertTagT38 tag;
    const InsertIterT38 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(cSPTransform_s00f347e0* dest, unsigned n, const cSPTransform_s00f347e0* value)
{
    InsertTagT38 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline cSPTransform_s00f347e0* UninitMoveTail(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* dest) { return InsertUninitMove(first, last, dest); }

// @ 0x00f350c0
__declspec(noinline) void vecT38::insert(cSPTransform_s00f347e0* position, uint n, const cSPTransform_s00f347e0* value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const cSPTransform_s00f347e0 temp = *value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            cSPTransform_s00f347e0* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, mpEnd);
                mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        cSPTransform_s00f347e0* const pNewData = nNewSize ? (cSPTransform_s00f347e0*)EAAllocate(nNewSize * 0x38, "Simulator", 0, 0, (int)kEastlAllocFile, 0xd1) : 0;
        cSPTransform_s00f347e0* pNewEnd = UninitMoveTail(mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, value);
        pNewEnd = UninitMoveTail(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

struct vecV4 {
    V4* mpBegin;                    // +0x00
    V4* mpEnd;                      // +0x04
    V4* mpCapacity;                 // +0x08
    void* mAllocator;               // +0x0c
    V4* DoAllocate(uint n) { return n ? (V4*)EAAllocate(n * 0x10, "Simulator", 0, 0, 0x13ebb38, 0xd1) : 0; }
    void DoFree(V4* p) { if (p && ((int*)p)[-1]) ::operator delete[](p); }
    V4* erase(V4* position);                    // 0x00f34d00
    V4* erase(V4* first, V4* last);             // 0x00f34ef0
    void insert(V4* position, const V4* value); // 0x00f34f50
    void push_back(const V4* value);            // 0x00f35560
};

// @ 0x00f34d00
__declspec(noinline) V4* vecV4::erase(V4* position)
{
    if (position + 1 < mpEnd)
        CopyT10(position + 1, mpEnd, position);
    mpEnd -= 1;
    V4DestroyOne(mpEnd);
    return position;
}

// @ 0x00f34ef0
__declspec(noinline) V4* vecV4::erase(V4* first, V4* last)
{
    V4* oldEnd = mpEnd;
    V4* newEnd = CopyT10(last, oldEnd, first);
    V4* end = mpEnd;
    V4* p = newEnd;
    if (newEnd < end) {
        do {
            V4DestroyOne(p);
            ++p;
        } while (p < end);
    }
    mpEnd -= (last - first);
    return first;
}

extern "C" unsigned char g_013ebb38[];
struct il2c_vc0_s00f34f50 {
    virtual void s0();
};
extern "C" unsigned char g_013f09b4[];
// @ 0x00f34f50
void vecV4::insert(V4* position, const V4* value)
{
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1018;
    int t1019;
    int t1023;
    int t1031;
    int t1032;
    int t1072;
    int t1034;
    int t1071;
    int t1040;
    int t1041;
    int t1044;
    int t1050;
    int t1058;
    int t1059;
    int t1070;
    int t1073;
    int t1075;
    t1004 = (int)this;
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        t1009 = (int)((int)value);
        if ((unsigned int)((int)value) >= (unsigned int)((int)position)) {
            if ((unsigned int)((int)value) < (unsigned int)(t1006)) {
                t1009 = (int)((int)value + (int)16);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 16;
            t1010 = (int)(*(int*)(il2c_t0));
            *(int*)((char*)(t1006)) = (int)(t1010);
            if (t1010 != (int)0) {
                ((il2c_vc0_s00f34f50*)(t1010))->s0();
            }
            *(int*)((char*)(t1006) + 4) = (int)(((int)(*(int*)(il2c_t0 + 4))));
            char* op1 = il2c_t0 + 8;
            *(int*)((char*)(t1006) + 8) = (int)(((int)(*(int*)(op1))));
            *(float*)((char*)(t1006) + 12) = (float)(*(float*)(il2c_t0 + 12));
        }
        t1018 = (int)(*(int*)((char*)(t1004) + 4));
        t1019 = (int)(t1018 + (int)(-16));
        CopyBackT10((V4*)position, (V4*)t1019, (V4*)t1018);
        t1023 = (int)((int)position);
        ((V4*)t1023)->Assign((const V4*)t1009);
        *(int*)((char*)(t1004) + 4) += (int)16;
        return;
    }
    t1031 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1032 = (int)(t1031 >> (int)4);
    if ((unsigned int)(t1032) > (unsigned int)0) {
        t1072 = (int)(t1032 + t1032);
    } else {
        t1072 = (int)((int)1);
    }
    if (t1072 != (int)0) {
        t1034 = (int)(t1072 * (int)16);
        t1071 = (int)::operator new[]((unsigned int)t1034, (const char*)g_013f09b4, 0, 0, (const char*)g_013ebb38, 209);
    } else {
        t1071 = (int)((int)0);
    }
    t1040 = (int)(*(int*)((char*)(t1004)));
    t1041 = (int)RelocateT10((V4*)t1040, (V4*)position, (V4*)t1071);
    t1044 = (int)(t1041);
    ((void (__cdecl*)(...))&DestroyT10)(t1040, (int)position, t1071);
    if (t1044 != (int)0) {
        t1050 = (int)(*(int*)((char*)((int)value)));
        *(int*)((char*)(t1044)) = (int)(t1050);
        if (t1050 != (int)0) {
            ((il2c_vc0_s00f34f50*)(t1050))->s0();
        }
        *(int*)((char*)(t1044) + 4) = (int)(((int)(*(int*)((char*)((int)value) + 4))));
        *(int*)((char*)(t1044) + 8) = (int)(((int)(*(int*)((char*)((int)value) + 8))));
        *(float*)((char*)(t1044) + 12) = (float)(*(float*)((char*)((int)value) + 12));
    }
    t1059 = (int)(t1044 + (int)16);
    t1058 = (int)(*(int*)((char*)(t1004) + 4));
    t1070 = (int)RelocateT10((V4*)position, (V4*)t1058, (V4*)t1059);
    ((void (__cdecl*)(...))&DestroyT10)((int)position, t1058, t1059);
    DoFree(mpBegin);
    *(int*)((char*)(t1004) + 4) = (int)(t1070);
    t1073 = (int)(t1072 * (int)16);
    t1075 = (int)(t1073 + t1071);
    *(int*)((char*)(t1004)) = (int)(t1071);
    *(int*)((char*)(t1004) + 8) = (int)(t1075);
    return;
}

// @ 0x00f35560
__declspec(noinline) void vecV4::push_back(const V4* value)
{
    if (mpEnd < mpCapacity) {
        V4* pEnd = mpEnd;
        mpEnd = pEnd + 1;
        if (pEnd)
            V4ConstructAt(pEnd, value);
    } else {
        insert(mpEnd, value);
    }
}

} using namespace ::s00f347e0; struct PropList {
    virtual bool f00(); virtual bool f04(); virtual bool f08(); virtual bool f0c();
    virtual bool f10(); virtual bool f14(); virtual bool f18(); virtual bool f1c();
    virtual bool f20(); virtual bool GetProperty(unsigned int key, void* pOut) = 0;  // slot 9 (0x24)
}; namespace s00f347e0 { using ::PropList;
struct InfoElem { char data[12]; };
struct TInfo {
    InfoElem* mpData;        // +0x00
    unsigned int mUnk4;      // +0x04
    unsigned int mCount;     // +0x08
    unsigned int mUnkC;      // +0x0c
    unsigned short mFlags;   // +0x10
    unsigned short mKind;    // +0x12
};
struct InfoVec {
    InfoElem* mpBegin;       // +0x00
    InfoElem* mpEnd;         // +0x04
    InfoElem* mpCap;         // +0x08
    void Resize(unsigned int n);   // 0x004548d0
};
InfoElem* DoCopyInfo(InfoElem* first, InfoElem* last, InfoElem* dest); // 0x00b84c80

// @ 0x00f34d40
bool CopySelectedInfo(PropList* src, unsigned int key, unsigned short kind, InfoVec* out)
{
    if (src != 0 && src->GetProperty(key, &src)) {
        const TInfo* info = (const TInfo*)src;
        if (info->mKind == kind && (info->mFlags & 0x10) != 0) {
            int count;
            InfoElem* data;
            if ((info->mFlags & 0x30) != 0)
                count = info->mCount;
            else
                count = (info->mKind != 0);
            if ((info->mFlags & 0x30) != 0)
                data = info->mpData;
            else
                data = (info->mKind != 0) ? (InfoElem*)info : 0;
            out->Resize(count);
            DoCopyInfo(data, data + count, out->mpBegin);
            return true;
        }
    }
    return false;
}

void* PlanetModel();                    // 0x00b3d350
void* TerraformingManager();            // 0x00b3d430
__forceinline void* NounManager() { return ::SP::NounManager(); }                    // 0x00b3d300
struct cNounMgrStub {
    __forceinline void RemoveNoun(void* noun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)noun); }   // 0x00b225d0
};

struct CLayoutObj {
    char pad000[0x28];
    cSPTransform_s00f347e0* mObjectTransforms;   // +0x028
    char pad02c[0x3c - 0x2c];
    float* mObjectScales;        // +0x03c
    char pad040[0xb4 - 0x40];
    cSPTransform_s00f347e0* mEffectTransforms;   // +0x0b4
    char pad0b8[0x160 - 0xb8];
    int m160;                    // +0x160
    vecT38 mTransforms;          // +0x164
    char pad1[0x190 - 0x174];
    void* mpModel;               // +0x190
    char pad194[4];
    void* mpCur;                 // +0x198
    vecV4 mSlots;                // +0x19c
    char pad2[0x1b0 - 0x1ac];
    V4* mpNoun;                  // +0x1b0, the slot that is being placed
    unsigned int mIdx;           // +0x1b4
    unsigned char mFlag;         // +0x1b8
    void Rebuild();              // 0x00f34660
    void Refresh();              // 0x00f347e0, defined in _at_00f347e0_b.cpp
    void Remove();               // 0x00f352e0
};

} // namespace s00f347e0

// Where a value lies between the two scale limits of a terrain object, clamped to [0, 1].
// Only this file calls it, so the compiler passes the object in eax and the value in xmm2.
struct TerrainRange_s00f31b90 {
    char pad[0x58];
    float mMin;                                                     // +0x058
    float mMax;                                                     // +0x05c
    float mObjectMin;                                               // +0x060
    float mObjectMax;                                               // +0x064
    bool mbHasEffect;                                               // +0x068
};
// @ 0x00f31b90
static __declspec(noinline) float FUN_00f31b90(TerrainRange_s00f31b90* range, float t)
{
    const float a = range->mMin;
    const float b = range->mMax;
    if (b > a)
        return SseClamp((t - a) / (b - a), 0.0f, 1.0f);
    return 0.5f;
}
extern void* g_15ad298;
struct ToolManager_s00f352e0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void SetActive(int);                                    // +0x20
};
struct Position_s00f352e0 {
    float x, y, z;
    Position_s00f352e0() {}
    __forceinline Position_s00f352e0(const Position_s00f352e0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Rotation_s00f352e0 { float m[9]; };
extern const Position_s00f352e0 gZeroTranslation_s00f352e0;          // 0x016c852c
extern const ::rw::math::fpu::Matrix33Template<float,0> gDefaultRotation_s00f352e0;   // 0x016c8538
struct Placement_s00f352e0 {
    unsigned short mFlags;                                          // +0x00
    unsigned short mModificationCount;                              // +0x02
    Position_s00f352e0 mTranslation;                                 // +0x04
    float mScale;                                                   // +0x10
    Rotation_s00f352e0 mRotation;                                   // +0x14
    __forceinline Placement_s00f352e0()
        : mFlags(0), mModificationCount(0), mTranslation(gZeroTranslation_s00f352e0), mScale(1.0f)
    {
        ((::rw::math::fpu::Matrix33Template<float,0>*)&mRotation)->Assign(gDefaultRotation_s00f352e0);
    }
};

namespace s00f347e0 {

// @ 0x00f352e0
void CLayoutObj::Remove()
{
    if (!mpNoun)
        return;
    if (mFlag) {
        IV4Ref* const pRemoved = mpNoun->mpObj;
        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)pRemoved);   // 0x00b225d0
        if (((TerrainRange_s00f31b90*)mpNoun->mA)->mbHasEffect) {
            --mSlots.mpEnd;
            V4DestroyOne(mSlots.mpEnd);
        } else {
            mSlots.erase(mSlots.mpBegin + mIdx);
        }
        ((ToolManager_s00f352e0*)g_15ad298)->SetActive(0);
        return;
    }
    IV4Ref* const noun = mpNoun->mpObj;
    TerrainRange_s00f31b90* const terrain = (TerrainRange_s00f31b90*)mpNoun->mA;
    const unsigned int index = mpNoun->mB;
    Placement_s00f352e0 transform;
    if (terrain->mbHasEffect) {
        *(cSPTransform_s00f347e0*)&transform = mEffectTransforms[index];
    } else {
        *(cSPTransform_s00f347e0*)&transform = mObjectTransforms[index];
        mpNoun->mScale = FUN_00f31b90(terrain, mObjectScales[index]);
    }
    ::s00f338c0::IWorldObj* const object = (::s00f338c0::IWorldObj*)::FUN_00b18e00((::VObj*)noun);
    {
        Position_s00f352e0 position = transform.mTranslation;
        object->SetPosition((const ::s00f338c0::Vector3_s00f338c0*)&position);
    }
    {
        ::s00f338c0::PlaceMat33 m = *(const ::s00f338c0::PlaceMat33*)&transform.mRotation;
        ::s00f338c0::PlaceQuat quat;
        quat = ((::s00f338c0::PlaceQuat (__cdecl*)(const ::s00f338c0::PlaceMat33&, float))&::rw::math::fpu::QuaternionFromMatrix33<float,0>)(m, 0.0f);   // 0x00472b80 (by-value view)
        object->SetRotation((const ::s00f338c0::Quaternion_s00f338c0*)&quat);
    }
    float alpha;
    const float lo = terrain->mObjectMin;
    const float hi = terrain->mObjectMax;
    if (hi > lo)
        alpha = SseClamp((transform.mScale - lo) / (hi - lo), 0.0f, 1.0f);
    else
        alpha = 0.5f;
    object->SetScale(alpha + 3.0f);
    ((char*)object)[0x6e] = 0;
}

} // namespace s00f347e0

// ------------------------------------------------------------------ s00f355b0
namespace SP { void* PlantSpeciesManager(); }   // 0x00b3d420
struct C_00b8da60 { int* Get(); };                                  // 0x00b8da60: a planet's script key (+0x188)
struct cVec3;
struct cModelObj { const void* GetTerrainKey(); };                  // 0x00b8d8e0: the planet's terrain key (+0x1a4)
struct cKey3;
struct cPlanetModel_s00b8_d190 { bool FUN_00b8d8a0(unsigned int, bool, unsigned int); };
struct TerraformingManager { int PlanetTerraformDist(void*); };     // 0x00bbc670
struct AutoRefVector { void Resize4F(unsigned int n); };            // 0x004afc80, SPBake/_at_004a0000.cpp
struct V_00473810 { __declspec(noalias) void FUN_00473810(unsigned int n); };           // 0x00473810, SPGonzago/SmallFunctions.cpp
struct UI { void CommitPlacement(void*); struct cScenarioPlayProgressBar_s00f1_8eb0 { int GetField2(int); int GetField3(int); int GetDelta(int); }; };
struct Scene { void SetSelectedWindow(void*); };
extern "C" void* FUN_00efe5a0();
struct S { int FUN_00b8f860(); };
struct cPlanet_s00c7_0c00 { bool FUN_00c70c00(); };
namespace s00f355b0 {

typedef unsigned int   u32;
typedef unsigned char  u8;
typedef unsigned short u16;

struct Vector3_s00f355b0 { float x, y, z; };

struct Key {
    u32 m_id;
    u32 m_type;
    u32 m_group;
};

struct cSPTransform_s00f355b0 {
    float m[14];
    cSPTransform_s00f355b0(const cSPTransform_s00f355b0& other);   // 0x00538000
};

struct cRefCounted {
    virtual void AddRef();       // vtable +0x00
    virtual void Release();      // vtable +0x04
};

struct cNoun_s00f355b0 : cRefCounted {
    char pad004[0x68 - 0x04];
    u8   m_flag68;               // +0x68
};

// A placed object: the noun, the distribution entry it came from, its index there, and its size.
struct NounEntry {
    ::EA::AutoRefCount<cNoun_s00f355b0> m_noun;     // +0x0
    void*  m_owner;              // +0x4
    u32    m_index;              // +0x8
    float  m_weight;             // +0xc

    NounEntry() : m_owner(0), m_index(0), m_weight(1.0f) {}
};

template<class T>
struct SimpleVector {
    T*  mBegin;
    T*  mEnd;
    T*  mCap;
    u32 mAllocA;
    u32 mAllocB;

    void DoInsertValue(T* pos, const T* value);
    void clear_range(T* first, T* last);
    void resize(u32 n, const T& value);
    void DoAssignFromIterator(const T* first, const T* last, void* ctx);
    void push_back(const T& v)
    {
        T* p = mEnd;
        if (p < mCap)
        {
            mEnd = p + 1;
            if (p) new (p) T(v);
        }
        else
        {
            DoInsertValue(p, &v);
        }
    }
    T& operator[](u32 n) { return mBegin[n]; }
    void clear() { mEnd = mBegin; }
    u32 count() const { return (u32)(mEnd - mBegin); }
    bool empty() const { return mBegin == mEnd; }
};

struct NounVector {
    NounEntry* mBegin;
    NounEntry* mEnd;
    NounEntry* mCap;
    u32 mAllocA;
    u32 mAllocB;

    __forceinline void DoInsertValue(NounEntry* pos, const NounEntry* value) { ((::s00f347e0::vecV4*)this)->insert((::s00f347e0::V4*)pos, (const ::s00f347e0::V4*)value); }   // 0x00f34f50
    __forceinline void clear_range(NounEntry* first, NounEntry* last) { ((::s00f347e0::vecV4*)this)->erase((::s00f347e0::V4*)first, (::s00f347e0::V4*)last); }          // 0x00f34ef0

    void push_back(const NounEntry& v)
    {
        NounEntry* p = mEnd;
        if (p < mCap)
        {
            mEnd = p + 1;
            if (p) new (p) NounEntry(v);
        }
        else
        {
            DoInsertValue(p, &v);
        }
    }
    NounEntry& back() { return *(mEnd - 1); }
    void clear() { mEnd = mBegin; }
    u32 count() const { return (u32)(mEnd - mBegin); }
    bool empty() const { return mBegin == mEnd; }
};

// The part of a distribution entry that maps a placement's value to its size.
struct cDistributionRange {
    u32   mUnknown[0x58 / 4];
    float mMin;                  // +0x58
    float mMax;                  // +0x5c
};

struct StringVector {
    void* mBegin;
    void* mEnd;
    void* mCap;
    u32   mAllocA;
    u32   mAllocB;

    void InsertDefault();
};

struct cEditor_s00f355b0 {
    char   pad000[0x0c];
    void*  m_props;                     // +0x0c
    char   pad010[0x04];
    SimpleVector<Key>                       m_keys;         // +0x14
    SimpleVector<cSPTransform_s00f355b0>    m_xforms;       // +0x28
    SimpleVector<float>                     m_floatsA;      // +0x3c
    SimpleVector<float>                     m_floatsB;      // +0x50
    SimpleVector<u32>                       m_ints;         // +0x64
    StringVector                            m_names;        // +0x78
    SimpleVector<float>                     m_floatsC;      // +0x8c
    SimpleVector<Key>                       m_keysB;        // +0xa0
    SimpleVector<cSPTransform_s00f355b0>    m_xformsB;      // +0xb4
    float  m_c8;                        // +0xc8
    char   pad0cc[0x198 - 0x0cc];
    u32    m_198;                       // +0x198
    NounVector                          m_nouns;        // +0x19c
    NounEntry* m_1b0;                   // +0x1b0  the selected placement

    void FUN_00f359f0(const Key& key, cSPTransform_s00f355b0* xform);
    void FUN_00f35a70(u32 keyId, u32 unused, cSPTransform_s00f355b0* xform, u32 id, float f, float g);
    void FUN_00f35be0(u32 value);
    void FUN_00f35c80();
    void FUN_00f35f70();
    __forceinline void ClearNouns();
    __forceinline void StorePosition(NounEntry* entry);
    void FUN_00f32710(NounEntry* entry);                                                                // 0x00f32710
    bool FUN_00f327f0();                                                                                // 0x00f327f0
    void F36380();
    void F363c0();
};

struct Position_s00f32710 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual const ::cSPVector3& GetPosition();   // +0x2c
};

// Copies the noun's current position into the transform placed for it.
__forceinline void cEditor_s00f355b0::StorePosition(NounEntry* entry)
{
    cNoun_s00f355b0* noun = entry->m_noun;
    cNoun_s00f355b0* owner = (cNoun_s00f355b0*)entry->m_owner;
    u32 index = entry->m_index;
    Position_s00f32710* object = (Position_s00f32710*)::FUN_00b18e00((::VObj*)noun);
    if (owner->m_flag68)
        ((::cSPTransform&)m_xformsB[index]).SetTranslation(object->GetPosition());
    else
        ((::cSPTransform&)m_xforms[index]).SetTranslation(object->GetPosition());
}

// @ 0x00f32710
void cEditor_s00f355b0::FUN_00f32710(NounEntry* entry)
{
    StorePosition(entry);
}

// True if any of the two key lists names something that resolves.
// @ 0x00f327f0
bool cEditor_s00f355b0::FUN_00f327f0()
{
    unsigned i = 0;
    unsigned n = m_keys.count();
    for (; i < n; i++) {
        const Key* key = m_keys.mBegin + i;
        if (::FUN_00ecc100(key->m_id))
            return true;
    }
    i = 0;
    n = m_keysB.count();
    for (; i < n; i++) {
        const Key* key = m_keysB.mBegin + i;
        if (::FUN_00ecc100(key->m_id))
            return true;
    }
    return false;
}

} using namespace ::s00f355b0; struct OwnedVector3Vector {
    Vector3_s00f355b0* mBegin;
    Vector3_s00f355b0* mEnd;
    Vector3_s00f355b0* mCap;
    u32 mAllocA;
    u32 mAllocB;

    OwnedVector3Vector() : mBegin(0), mEnd(0), mCap(0) {}
    __forceinline OwnedVector3Vector(const OwnedVector3Vector& other) { ((::SpVectorV*)this)->SpVectorV::SpVectorV(*(const ::SpVectorV*)&other); }   // 0x00473460
    ~OwnedVector3Vector() { if (mBegin && ((u32*)mBegin)[-1]) ::operator delete[](mBegin); }
    __forceinline void resize(int n) { ((::V_00473810*)this)->FUN_00473810(n); }   // 0x00473810
    void erase(Vector3_s00f355b0* first, Vector3_s00f355b0* last);
    int  count() const { return (int)(mEnd - mBegin); }
}; namespace s00f355b0 { using ::OwnedVector3Vector;

extern "C" unsigned char g_13f09b4[];                 // 0x013f09b4  "Simulator"
__forceinline void* EAAllocate(u32 size, const char* name, int a, int b, void* allocator, int line) { return ::operator new[](size, name, a, b, (char const*)allocator, line); }  // 0x00f473a0

} using namespace ::s00f355b0; struct OwnedFloatVector {
    float* mBegin;
    float* mEnd;
    float* mCap;
    u32 mAllocA;
    u32 mAllocB;

    OwnedFloatVector() : mBegin(0), mEnd(0), mCap(0) {}
    __forceinline OwnedFloatVector(const OwnedFloatVector& other)
    {
        const int bytes = (int)((char*)other.mEnd - (char*)other.mBegin);
        const u32 n = (u32)(other.mEnd - other.mBegin);
        float* block;
        if (n)
        {
            const u32 size = n * 4;
            __assume(size != 0);
            block = (float*)EAAllocate(size, ((const char*)g_13f09b4), 0, 0, (char*)kEastlAllocFile, 0xd1);
        }
        else block = 0;
        float* cap = block + n;
        const float* first = other.mBegin;
        mCap = cap; mBegin = block; mEnd = block; mCap = cap;
        mEnd = (float*)memcpy(block, first, bytes) + (bytes >> 2);
    }
    ~OwnedFloatVector() { if (mBegin && ((u32*)mBegin)[-1]) ::operator delete[](mBegin); }
    __forceinline void resize(int n) { ((::AutoRefVector*)this)->Resize4F(n); }    // 0x004afc80
    void FUN_0052c380(int n, const float* value);
    void FUN_004d04f0(const float* first, const float* last, void* ctx);
    int  count() const { return (int)(mEnd - mBegin); }
}; namespace s00f355b0 { using ::OwnedFloatVector;

struct cProperty {
    char pad000[0x12];
    u16  m_type;               // +0x12
    __forceinline u32* GetUInt() { return (u32*)((::EA::Variant*)this)->GetUint32(); }          // 0x0041ea00
    __forceinline float* GetFloat() { return ((::EA::Variant*)this)->GetFloat(); }         // 0x0041ea70
};

extern "C" float g_fHalf;                // 0x01471064   0.5f
extern float g_scale;               // 0x0140e968   0.015625f

struct cManager {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual bool GetResource(const void* key, void** out, int a, int b, int c, int d);   // slot 3 / +0x0c
};
__forceinline cManager* GetManager() { return (cManager*)::SP::ResourceManager(); }                 // 0x0067dcd0

} struct TerrainMgr { int Fn1(int, bool); void SetScaleA(int); void SetScaleB(int); };
struct StateObj_s00fb_8a00 { float GetF(); };
float __fastcall QuadOneMinusSplit(int);
struct cEditorInner { void fn26330(); };
namespace SP { struct cTerrainSphere_s00f96840 { void m00f97660(); }; }
using namespace ::s00f355b0;
// Three floats passed by value (0x00fbd6e0 / 0x00fbd7b0, defined in SPTerrainStateMgr.cpp).
struct RampPoint {
    float x, y, z;
    RampPoint() {}
    RampPoint(const RampPoint& o) { x = o.x; y = o.y; z = o.z; }
};
struct cPlanetLike {
    void SetPointA(RampPoint p);             // 0x00fbd6e0
    void SetPointB(RampPoint p);             // 0x00fbd7b0
    void FUN_00fb9240(RampPoint p);          // 0x00fb9240
    void FUN_00fb91d0(RampPoint p);          // 0x00fb91d0
    __forceinline float FUN_00fb8a00() { return ((StateObj_s00fb_8a00*)this)->GetF(); }   // 0x00fb8a00
    __forceinline float FUN_00fb7b90() { return QuadOneMinusSplit((int)this); }          // 0x00fb7b90
    __forceinline void  FUN_00fbaf50(int v) { ((TerrainMgr*)this)->SetScaleB(v); }       // 0x00fbaf50
    __forceinline void  FUN_00fbaf10(int v) { ((TerrainMgr*)this)->SetScaleA(v); }       // 0x00fbaf10
    void  SetExtent(float a, float b);       // 0x00fbd880
    void  SetWaterHeight(float height);      // 0x00fb7bf0
    void  FUN_00fb7c50(float* lo, float* hi);   // 0x00fb7c50
    void  SetTerraformValues(float a, float b, bool c);   // 0x00fbddb0
    void SetRampEnabled(bool v);                  // 0x00fbd6b0
    void  RebuildColorRamp();                       // 0x00fbee30
    void  FUN_00fb91d0(float x, float y, float z);   // 0x00fb91d0
    void  FUN_00fbd6e0(float x, float y, float z);   // 0x00fbd6e0
    void  FUN_00fbd7b0(float x, float y, float z);   // 0x00fbd7b0
    void  FUN_00fb9240(float x, float y, float z);   // 0x00fb9240
    void  SetColorRampPoints(OwnedFloatVector heights, OwnedVector3Vector vecs);   // 0x00fbf1c0
}; namespace s00f355b0 { using ::cPlanetLike;

struct cPlanetModelInner {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual cPlanetLike* GetOp();                // slot 4 / +0x10
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void SetSlot35(void* p);            // slot 35 / +0x8c
};

struct cPlanetModel {
    char pad00[0x24];
    cPlanetModelInner* m_24;                    // +0x24
};
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }            // 0x00b3d350


struct cScriptTarget {
    char  pad000[0x28];
    u32   m_28;                                 // +0x28
    char  pad02c[0xb0 - 0x2c];
    float m_b0;                                 // +0xb0
    float m_b4;                                 // +0xb4

};

struct Variant_s00f355b0 {
    char m_data[0x10];
    u16  m_flags;               // +0x10
    u16  m_type;                // +0x12

    Variant_s00f355b0& operator=(const u32& value);   // 0x00427fd0
};

struct cPropertyList {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void SetProperty(u32 key, Variant_s00f355b0* value);   // slot 5 / +0x14
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(u32 key, void** value);     // slot 9 / +0x24
};

// A loaded script resource: its property list is a second base at +0x18.
struct cScriptResourceBase : cRefCounted { char pad04[0x18 - 0x04]; };
struct cScriptResource : cScriptResourceBase, cPropertyList {};

__forceinline bool GetPropertyAsVector3(void* props, u32 key, Vector3_s00f355b0* out) { return ::SP::GetPropertyAsVector3((::SP::cPropertyList const*)props, key, (::cSPVector3*)out); }   // 0x006a1110
__forceinline bool GetPropertyAsFloatArray(void* props, u32 key, int* outCount, float** outPtr) { return ::SP::GetPropertyAsFloatArray((::SP::cPropertyList const*)props, key, outCount, outPtr); }   // 0x006a08b0
__forceinline void FUN_006a0990(void* props, u32 key, int* outCount, Vector3_s00f355b0** outPtr) { ::GetPropertyAsVector3Array_006a0990((::SP::cPropertyList const*)props, key, outCount, (float**)outPtr); }   // 0x006a0990
__forceinline void* Renderer() { return ::SP::Renderer_0067dd50(); }                   // 0x0067dd50

// @ 0x00f355b0
void __cdecl FUN_00f355b0(cScriptTarget* target)
{
    struct PropertyReader {
        static __forceinline bool ReadUInt(cPropertyList* props, u32 key, int& value)
        {
            cProperty* prop;
            if (props && props->GetProperty(key, (void**)&prop) && prop->m_type == 10)
            {
                value = (int)*prop->GetUInt();
                return true;
            }
            return false;
        }
    };
    struct Words { int a, b, c; };
    struct One { int a; };
    int idA = 0xb;
    int idB = 0xb;
    RampPoint pos1, pos2, pos3, pos4, pos5;
    int spare = 0;
    for (int k = 0; k < 4; k++)
        spare += idA;
    int floatCount = 0;
    int vecCount = 0;
    OwnedVector3Vector vecs;
    OwnedFloatVector heights;
    ::EA::AutoRefCount<cScriptResource> script;

    cManager* mgr = (cManager*)::SP::ResourceManager();
    script = (cScriptResource*)0;
    if (mgr->GetResource(((::C_00b8da60*)target)->Get(), (void**)&script.mpObject, 0, 0, 0, 0) && script)
    {
        cPropertyList* props = script;
        PropertyReader::ReadUInt(props, 0x536250d, idA);
        PropertyReader::ReadUInt(props, 0x536250c, idB);

        GetPropertyAsVector3(props, 0x3a23f99, (Vector3_s00f355b0*)&pos1);
        GetPropertyAsVector3(props, 0xb6929c95, (Vector3_s00f355b0*)&pos2);
        GetPropertyAsVector3(props, 0xb6929c94, (Vector3_s00f355b0*)&pos3);
        GetPropertyAsVector3(props, 0x968c496a, (Vector3_s00f355b0*)&pos4);
        GetPropertyAsVector3(props, 0x968c496b, (Vector3_s00f355b0*)&pos5);

        float* floatArray = 0;
        Vector3_s00f355b0* vecArray;
        GetPropertyAsFloatArray(props, 0xb6929c92, &floatCount, &floatArray);
        FUN_006a0990(props, 0xb6929c93, &vecCount, &vecArray);
        heights.resize(floatCount);
        for (int i = 0; i < floatCount; i++)
            heights.mBegin[i] = floatArray[i];
        vecs.resize(vecCount);
        // Plain form: vecs.mBegin[i] = vecArray[i].  The nested test can never be true and every arm below
        // does the same copy and the same two steps; cl merges them after register allocation.
        for (int i = 0, j = 0; i < vecCount;)
        {
            const Words* from = (const Words*)vecArray + j;
            if (i & 0x100000)
            {
                if (!(i & 0x100000))
                    vecs.mBegin = 0;
            }
            Words* to = (Words*)vecs.mBegin + j;
            to->a = from->a;
            to->b = from->b;
            One last;
            if (i >= 0 && i != 0 && i > 0 && j * 12 >= 0 && j * 12 != 0 && j * 12 > 0)
            {
                i++;
                last.a = from->c;
                if (last.a != 0 && i >= 0 && i > 0 && j * 12 > 0)
                {
                    j++;
                    *(One*)&to->c = last;
                    continue;
                }
            }
            else
            {
                i++;
                last = *(const One*)&from->c;
                if (last.a != 0 && i >= 0 && i > 0 && j * 12 > 0)
                {
                    j++;
                    *(One*)&to->c = last;
                    continue;
                }
            }
            to->c = last.a;
            j++;
        }
    }

    ((::cPlanetModel_s00b8_d190*)::SP::PlanetModel())->FUN_00b8d8a0((unsigned int)((::cModelObj*)target)->GetTerrainKey(), false, 1);

    cPlanetModel* model = (cPlanetModel*)::SP::PlanetModel();
    cPlanetModelInner* inner;
    // Both arms read the same member.
    if ((*(int*)&pos2 & 0x10000) && ((int)heights.mBegin & 0x20000) && ((int)vecs.mBegin & 0x40000)
        && ((int)vecs.mEnd & 0x80000) && ((int)target & 0x100000) && ((int)target & 0x200000)
        && ((int)target & 0x400000) && ((int)target & 0x800000))
        inner = model->m_24;
    else
        inner = model->m_24;
    cPlanetLike* op = inner->GetOp();
    target->m_b4 = op->FUN_00fb8a00();
    target->m_b0 = op->FUN_00fb7b90();
    target->m_28 = (u32)(((::TerraformingManager*)::SP::TerraformingManager())->PlanetTerraformDist(target) + 2);
    op->FUN_00fbaf50(idA);
    op->FUN_00fbaf10(idB);
    op->SetExtent((pos1.x - g_fHalf) * g_scale, (pos1.y - g_fHalf) * g_scale);
    op->SetRampEnabled(1);
    op->RebuildColorRamp();
    inner->SetSlot35(::SP::Renderer_0067dd50());
    op->FUN_00fb91d0(pos1);
    op->SetPointA(pos2);
    op->SetPointB(pos3);
    op->FUN_00fb9240(pos4);
    op->SetColorRampPoints(heights, vecs);
}

// @ 0x00f359f0
void cEditor_s00f355b0::FUN_00f359f0(const Key& key, cSPTransform_s00f355b0* xform)
{
    m_keysB.push_back(key);
    m_xformsB.push_back(*xform);
}

// ---- more declarations used by 0x00f35a70 .. 0x00f363c0 --------------------------
static __forceinline Key MakeKey(u32 instance)
{
    const Key key = { instance, 0, 0 };
    return key;
}

extern void* g_selectedWindow;      // 0x015ad298
extern char  g_window15ad328[];     // 0x015ad328
extern char  g_checklistUI[];       // 0x016c7c08
extern "C" void* gpGlobalUI;      // 0x016c7aa4
                 // 0x01485720  1.0f

} using namespace ::s00f355b0; struct cScenarioTutorialsChecklistUI {
    __forceinline void SetSelectedWindow(void* w) { ((::Scene*)this)->SetSelectedWindow(w); }        // 0x00efe930
    __forceinline void CommitPlacement(void* p) { ((::UI*)this)->CommitPlacement(p); }          // 0x00f00bd0
}; namespace s00f355b0 { using ::cScenarioTutorialsChecklistUI;

__forceinline void* FUN_00efe5a0() { return ::FUN_00efe5a0(); }               // 0x00efe5a0  currently selected noun

struct cGameNounManager_s00f355b0 {
    __forceinline void RemoveNoun(cNoun_s00f355b0* n) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)n); }    // 0x00b225d0
};
__forceinline cGameNounManager_s00f355b0* NounManager() { return (cGameNounManager_s00f355b0*)::SP::NounManager(); }   // 0x00b3d300

} bool GetPropertyAsKeyArray(::SP::cPropertyList const* list, unsigned int id, int* count, ::EA::ResourceMan::Key** keys);   // 0x006a0ae0
namespace SP { bool GetPropertyAsInt32Array(cPropertyList const* list, unsigned int id, int* count, int** values); }       // 0x006a07d0
struct SpUIntVector { __declspec(noalias) void DoInsertValue(unsigned int* position, const unsigned int& value); };   // 0x004558a0, UTFSpore_Win32/instantiate.cpp
namespace s00f355b0 {
struct IteratorCategory { IteratorCategory() {} };          // the empty iterator tag that a range assignment passes by value
struct cKeyVector {
    Key* mBegin;
    Key* mEnd;
    Key* mCap;
    u32  mAllocator[2];
    Key& operator[](int i) { return mBegin[i]; }
    void assign(const Key* first, const Key* last) { FUN_00a17b00(first, last, IteratorCategory()); }
    void FUN_00a17b00(const Key* first, const Key* last, IteratorCategory);
    void FUN_004548d0(int n);                               // resize
};
template <class T> struct cWordVector {                     // ints and floats share these functions in retail
    T*  mBegin;
    T*  mEnd;
    T*  mCap;
    u32 mAllocator[2];
    void assign(const T* first, const T* last) { FUN_004d04f0(first, last, IteratorCategory()); }
    void assign(int n, const T& value) { FUN_0052c380(n, value); }
    void erase(T* first, T* last) { memcpy(first, last, (char*)mEnd - (char*)last); mEnd -= last - first; }
    void clear() { erase(mBegin, mEnd); }
    __forceinline void push_back(const T& value)
    {
        if (mEnd < mCap)
            ::new (mEnd++) T(value);
        else
            ((SpUIntVector*)this)->DoInsertValue((unsigned*)mEnd, *(const unsigned*)&value);
    }
    void FUN_004d04f0(const T* first, const T* last, IteratorCategory);
    void FUN_0052c380(int n, const T& value);               // DoAssignValues
    void FUN_004cd3c0(int n);                               // resize (ints)
};
struct cScriptRecord {                                      // the active planet's record
    char pad000[0x2c];
    u32  m_flags;                                       // +0x2c
    char pad030[0xbc - 0x30];
    cKeyVector m_keys;                                  // +0xbc
    OwnedVector3Vector m_vecs;                          // +0xd0
    char pad0e4[0xf8 - 0xe4];
    cWordVector<int> m_ints;                            // +0xf8
    float m_scale;                                      // +0x10c
    cWordVector<float> m_floats;                        // +0x110
};
struct cIngredient {
    cIngredient* FUN_00b90410(const Key* key);          // called on PlantSpeciesManager()
    int FUN_00b8f860() { return ((::S*)this)->FUN_00b8f860(); }
};
static inline void ClearVector(OwnedVector3Vector& vecs) { vecs.erase(vecs.mBegin, vecs.mEnd); }
static inline bool GetKeys(void* props, u32 id, int& count, Key*& keys)
{
    return ::GetPropertyAsKeyArray((::SP::cPropertyList const*)props, id, &count, (::EA::ResourceMan::Key**)&keys);
}
static inline bool GetInts(void* props, u32 id, int& count, int*& values)
{
    return ::SP::GetPropertyAsInt32Array((::SP::cPropertyList const*)props, id, &count, &values);
}
template <class T> static inline const T& MinOf(const T& a, const T& b) { return b < a ? b : a; }

__forceinline void* GetActivePlanet() { return ::SP::GetActivePlanet(); }
__forceinline void* GetActivePlanetRecord() { return ::SP::GetActivePlanetRecord(); }
__forceinline void* SpatialObjectCast(u32 id) { return ::FUN_00b18e00((::VObj*)id); }                                        // 0x00b18e00

struct cPlanet {
    __forceinline bool FUN_00c70c00() { return ((::cPlanet_s00c7_0c00*)this)->FUN_00c70c00(); }       // 0x00c70c00
    void* FUN_008414c0();      // 0x008414c0
};
struct cPlanetDistribute {
    void FUN_00c82f80();       // 0x00c82f80
};
struct cTerrainDistributeInfo_s00f355b0 {
    void SetInfoFromProps();   // 0x00b2bbe0
};
} namespace SP { SP::cGamePlantManager *__cdecl GamePlantManager(); } namespace s00f355b0 { using ::SP::GamePlantManager;

struct cSceneObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual Vector3_s00f355b0* GetPosition();   // +0x2c
};

inline cNoun_s00f355b0* GetNoun(const NounVector& nouns, u32 index)
{
    return nouns.mBegin[index].m_noun;
}

// ===================================================================================================
// 0x00f35a70
// ===================================================================================================
// @ 0x00f35a70
void cEditor_s00f355b0::FUN_00f35a70(u32 keyId, u32 unused, cSPTransform_s00f355b0* xform,
                                     u32 id, float f, float g)
{
    const Key key = MakeKey(keyId);
    m_keys.push_back(key);
    m_xforms.push_back(*xform);
    m_floatsA.push_back(g);
    m_floatsC.push_back(m_c8);
    if (f > 0.0f)
        m_floatsB.push_back(f);
    else
        m_floatsB.push_back(0.0f);
    m_names.InsertDefault();
    if (!m_keys.empty())
        m_ints.push_back(id);
}

// ===================================================================================================
// 0x00f35be0
// ===================================================================================================
// @ 0x00f35be0
void cEditor_s00f355b0::FUN_00f35be0(u32 value)
{
    Variant_s00f355b0 var;
    cPropertyList* props = (cPropertyList*)m_props;
    var.m_type = 10;
    var.m_flags = 2;
    var = value;
    props->SetProperty(0x2a907b7, &var);
    if (var.m_flags & 4) ((::EA::Variant*)&var)->Destruct(false);
    u32 nk = m_keys.count();
    if (m_ints.count() != nk)
        m_ints.resize(m_keys.count(), value);
}

// ===================================================================================================
// 0x00f35c80  ScriptPlay
// ===================================================================================================
// @ 0x00f35c80
void cEditor_s00f355b0::FUN_00f35c80()
{
    cPlanet* const planet = (cPlanet*)GetActivePlanet();
    cScriptRecord* const record = (cScriptRecord*)GetActivePlanetRecord();
    if (!record || !planet)
        return;

    record->m_flags |= 8;
    ClearVector(record->m_vecs);

    int keyCount = 0;
    Key* keys = 0;
    GetKeys(m_props, 0x4e13cb7, keyCount, keys);
    cKeyVector& recordKeys = record->m_keys;
    recordKeys.assign(keys, keys + keyCount);

    int intCount = 0;
    int* ints = 0;
    if (GetInts(m_props, 0x73154e0, intCount, ints) && intCount == keyCount) {
        record->m_ints.assign(ints, ints + intCount);
    } else {
        // Without one number per key, each of the three kinds is numbered in turn.
        intCount = keyCount;
        record->m_ints.clear();
        for (int i = 0, countA = 0, countB = 0, countC = 0; i < intCount; ++i) {
            switch (((cIngredient*)::SP::PlantSpeciesManager())->FUN_00b90410(&recordKeys[i])->FUN_00b8f860()) {
            case 0x6d60a1cc: record->m_ints.push_back(countC++); break;
            case 0x3a8be428: record->m_ints.push_back(countB++); break;
            case 0x29c388a: record->m_ints.push_back(countA++); break;
            }
        }
    }

    record->m_scale = 1.0f;
    cPropertyList* const props = (cPropertyList*)m_props;
    if (props) {
        cProperty* scale;
        if (props->GetProperty(0x73137bb, (void**)&scale) && scale->m_type == 0xd)
            record->m_scale = *scale->GetFloat();
    }

    int floatCount = 0;
    float* floats = 0;
    if (GetPropertyAsFloatArray(m_props, 0x72bec91, &floatCount, &floats) && floatCount == keyCount) {
        record->m_floats.assign(floats, floats + floatCount);
    } else {
        floatCount = keyCount;
        record->m_floats.assign(floatCount, 1.0f);
    }

    if (intCount != keyCount || floatCount != keyCount) {
        const int count = MinOf(keyCount, MinOf(intCount, floatCount));
        recordKeys.FUN_004548d0(count);
        record->m_ints.FUN_004cd3c0(count);
        ((AutoRefVector*)&record->m_floats)->Resize4F(count);
    }

    if (planet->FUN_00c70c00()) {
        ((cPlanetDistribute*)planet->FUN_008414c0())->FUN_00c82f80();
        ((cTerrainDistributeInfo_s00f355b0*)GamePlantManager())->SetInfoFromProps();
    }
}

// ===================================================================================================
// 0x00f35f70
// ===================================================================================================
// Removes every placed noun from the game and from the list.
__forceinline void cEditor_s00f355b0::ClearNouns()
{
    NounVector& nouns = m_nouns;
    u32 n = nouns.count();
    for (u32 i = 0; i < n; i++)
    {
        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)GetNoun(nouns, i));
        nouns.mBegin[i].m_noun.Reset();
    }
    nouns.clear_range(nouns.mBegin, nouns.mEnd);
}

// Places every object of both distribution lists again, and keeps the placement that was selected selected.
// @ 0x00f35f70
void cEditor_s00f355b0::FUN_00f35f70()
{
    if (g_selectedWindow != &g_checklistUI)
        return;

    int found = -1;
    if (!m_nouns.empty())
    {
        cNoun_s00f355b0* wanted = (cNoun_s00f355b0*)FUN_00efe5a0();
        if (wanted)
        {
            u32 n = m_nouns.count();
            for (u32 i = 0; i < n; i++)
            {
                if (m_nouns.mBegin[i].m_noun == wanted)
                    found = (int)i;
            }
        }
        ClearNouns();
    }

    ::s00f338c0::cTerrainSphere* sphere = (::s00f338c0::cTerrainSphere*)this;
    NounEntry entry;
    u32 i = 0;
    for (u32 n = m_xforms.count(); i < n; i++)
    {
        cSPTransform_s00f355b0& xform = m_xforms[i];
        const Key& key = m_keys[i];
        float value = m_floatsA[i];
        if (sphere->AddTerrainPlacement((::s00f338c0::V4*)&entry, key.m_id, (::s00f338c0::TerrainDesc*)&xform, i, 0))
        {
            const cDistributionRange* range = (const cDistributionRange*)entry.m_owner;
            float low = range->mMin;
            float high = range->mMax;
            float weight;
            if (high > low)
                weight = SseClamp((value - low) / (high - low), 0.0f, 1.0f);
            else
                weight = 0.5f;
            entry.m_weight = weight;
            m_nouns.push_back(entry);
            FUN_00f32710(&m_nouns.back());
        }
    }

    entry.m_weight = 1.0f;
    i = 0;
    for (u32 n = m_xformsB.count(); i < n; i++)
    {
        cSPTransform_s00f355b0& xform = m_xformsB[i];
        const Key& key = m_keysB[i];
        if (sphere->AddTerrainPlacement((::s00f338c0::V4*)&entry, key.m_id, (::s00f338c0::TerrainDesc*)&xform, i, 0))
        {
            m_nouns.push_back(entry);
            StorePosition(&m_nouns.back());
        }
    }

    m_1b0 = (found >= 0 && found < (int)m_nouns.count()) ? &m_nouns.mBegin[found] : 0;

    ((cScenarioTutorialsChecklistUI*)&g_checklistUI)
        ->CommitPlacement((m_1b0 ? m_1b0->m_noun : ::EA::AutoRefCount<cNoun_s00f355b0>()).get());
}

// ===================================================================================================
// 0x00f36380
// ===================================================================================================
// @ 0x00f36380
void cEditor_s00f355b0::F36380()
{
    ((cScenarioTutorialsChecklistUI*)&g_window15ad328)->SetSelectedWindow(0);
    g_selectedWindow = &g_checklistUI;
    ((cScenarioTutorialsChecklistUI*)&g_checklistUI)->CommitPlacement(0);
    m_198 = *(u32*)(*(char**)&(*(char**)&gpGlobalUI) + 0x74);
    FUN_00f35f70();
}

// ===================================================================================================
// 0x00f363c0
// ===================================================================================================
// @ 0x00f363c0
void cEditor_s00f355b0::F363c0()
{
    ClearNouns();
    m_1b0 = 0;
    ((cScenarioTutorialsChecklistUI*)&g_checklistUI)->CommitPlacement(0);
    g_selectedWindow = &g_window15ad328;
}

} // namespace s00f355b0

// ------------------------------------------------------------------ s00f36450
extern "C" bool GetPropertyAsKey_006a1250(::SP::cPropertyList const*, unsigned int, ::EA::ResourceMan::Key*);   // 0x006a1250
namespace n00bb0ca0 { struct FloatVec; bool FUN_00bb15d0(void*, void*, unsigned int, FloatVec*); }
namespace s00f36450 {

struct Vector3_s00f36450 {
    float x, y, z;
    Vector3_s00f36450() {}
    Vector3_s00f36450(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00f36450(const float* values) : x(values[0]), y(values[1]), z(values[2]) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct Quaternion_s00f36450 { float x, y, z, w; };
struct Matrix33_s00f36450 {
    Vector3_s00f36450 xAxis, yAxis, zAxis;
    __forceinline Matrix33_s00f36450(const float* values) { ((::rw::math::fpu::Matrix33Template<float,0>*)this)->Assign(*(const ::rw::math::fpu::Matrix33Template<float,0>*)values); }   // 0x0041cb40
};
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
struct Key16 { uint32_t a, b, c, d; };

extern const float gZeroTranslation[];                  // 0x016c852c
extern const float gDefaultRotation[];                  // 0x016c8538
                                // 0x01485720

struct cSPTransform_s00f36450 {
    uint16_t mFlags;                                     // +0x00
    uint16_t mModificationCount;                         // +0x02
    Vector3_s00f36450 mTranslation;                      // +0x04
    float mScale;                                        // +0x10
    Matrix33_s00f36450 mRotation;                        // +0x14
    __forceinline cSPTransform_s00f36450()
        : mFlags(0), mModificationCount(0), mTranslation(gZeroTranslation),
          mScale(::kOne), mRotation(gDefaultRotation) {}
    __forceinline cSPTransform_s00f36450(int)
        : mFlags(0), mModificationCount(0), mRotation(gDefaultRotation) {}
    __forceinline void SetTranslation(const Vector3_s00f36450& translation) { mTranslation = translation; mFlags |= 4; mModificationCount++; }
    __forceinline void SetRotation(const Matrix33_s00f36450& rotation) { mRotation = rotation; mFlags |= 2; mModificationCount++; }
    __forceinline void SetScale(float scale) { mScale = scale; mModificationCount++; }
};
struct cSPTransform2 {
    char data[0x38];
    cSPTransform2& operator=(const cSPTransform2& o);    // 0x00537dc0
};

__forceinline Matrix33_s00f36450 Matrix3FromQuaternion(const Quaternion_s00f36450& q) { return ((Matrix33_s00f36450 (__cdecl*)(const Quaternion_s00f36450&))&::SP::Matrix3FromQuaternion)(q); }   // 0x0059c190

struct PropertyValue {
    union {
        uint32_t mValueUInt32;
        void* mpData;
    };
    uint32_t pad04;
    int mnItemCount;                                    // +0x08
    uint32_t pad0c;
    uint16_t mnFlags;                                   // +0x10
    uint16_t mnType;                                    // +0x12
    PropertyValue() : mnFlags(0), mnType(0) {}
    ~PropertyValue() { if (mnFlags & 4) Destruct(0); }
    __forceinline void Destruct(int p0) { ((::EA::Variant*)this)->Destruct((bool)p0); }                                 // 0x0093db80
    __forceinline uint32_t* GetUInt() { return (uint32_t*)((::EA::Variant*)this)->GetUint32(); }                                // 0x0041ea00
    __forceinline bool* GetBool() { return ((::EA::Variant*)this)->GetBool(); }                                    // 0x0041e920
    uint32_t GetValueUInt32() const
    {
        const uint32_t* p = (mnFlags & 0x30) ? (const uint32_t*)mpData : &mValueUInt32;
        return *p;
    }
    void SetValueUInt32(uint32_t v) { mValueUInt32 = v; mnType = 10; mnFlags = 0; }
};

struct PropertyList {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual void SetProperty(uint32_t id, const PropertyValue* p);   // +0x14
    virtual void v18();
    virtual bool HasProperty(uint32_t id);                      // +0x1c
    virtual void v20();
    virtual bool GetProperty(uint32_t id, PropertyValue*& p);        // +0x24
};

__forceinline bool GetPropertyAsVector3(PropertyList* p, uint32_t id, Vector3_s00f36450& dst) { return ::SP::GetPropertyAsVector3((::SP::cPropertyList const*)p, id, (::cSPVector3*)&dst); }            // 0x006a1110
__forceinline bool GetPropertyAsKey(PropertyList* p, uint32_t id, ResourceKey& dst) { return ::GetPropertyAsKey_006a1250((const ::SP::cPropertyList*)p, id, (::EA::ResourceMan::Key*)&dst); }   // 0x006a1250
__forceinline bool GetPropertyAsFloatArray(PropertyList* p, uint32_t id, int& count, float*& dst) { return ::SP::GetPropertyAsFloatArray((::SP::cPropertyList const*)p, id, (int*)&count, (float**)&dst); }        // 0x006a08b0
__forceinline bool GetPropertyAsVector3Array(PropertyList* p, uint32_t id, int& count, Vector3_s00f36450*& dst) { return ::GetPropertyAsVector3Array_006a0990((::SP::cPropertyList const*)p, id, (int*)&count, (float**)&dst); }    // 0x006a0990
bool GetPropertyAsUInt32Array(PropertyList* p, uint32_t id, int& count, uint32_t*& dst);    // 0x006a0ae0
} namespace SP { EA::Swarm::cIEffectsManager *EffectsManager(); } namespace s00f36450 { using ::SP::EffectsManager;                                                                     // 0x0067ddd0

inline bool ReadUInt(PropertyList* pl, uint32_t id, uint32_t& dst)
{
    PropertyValue* p;
    if (pl && pl->GetProperty(id, p) && p->mnType == 10) {
        dst = *p->GetUInt();
        return true;
    }
    return false;
}
inline bool ReadBool(PropertyList* pl, uint32_t id, bool& dst)
{
    PropertyValue* p;
    if (pl && pl->GetProperty(id, p) && p->mnType == 1) {
        dst = *p->GetBool();
        return true;
    }
    return false;
}
inline bool ReadUIntInline(PropertyList* pl, uint32_t id, uint32_t& dst)
{
    PropertyValue* p;
    if (pl && pl->GetProperty(id, p) && p->mnType == 10) {
        dst = p->GetValueUInt32();
        return true;
    }
    return false;
}

template <class InputIterator, class OutputIterator>
inline OutputIterator CopyRange(InputIterator first, InputIterator last, OutputIterator result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

struct sp_vector_allocator_s00f36450 { const char* mpName; uint32_t mFlags; };

template <class T> struct PodVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s00f36450 mAllocator;

    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T* erase(T* first, T* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void DoInsertValue(T* pos, const T& value);                    // 0x00455660
    __declspec(noalias) void DoInsertValues(T* pos, unsigned n, const T& value);       // 0x004b0a10
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void resize(unsigned n, const T& value)
    {
        if (n > (unsigned)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), value);
        else
            erase(mpBegin + n, mpEnd);
    }
};

struct KeyVector {
    ResourceKey* mpBegin; ResourceKey* mpEnd; ResourceKey* mpCapacity; sp_vector_allocator_s00f36450 mAllocator;
    ResourceKey* erase(ResourceKey* first, ResourceKey* last);    // 0x0050f740
    void clear() { erase(mpBegin, mpEnd); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct InlineKeyVector {
    ResourceKey* mpBegin; ResourceKey* mpEnd; ResourceKey* mpCapacity; sp_vector_allocator_s00f36450 mAllocator;
    __forceinline ResourceKey* erase(ResourceKey* first, ResourceKey* last)
    {
        for (ResourceKey* p = CopyRange(last, mpEnd, first); p < mpEnd; ++p) {}
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct Vector3Vector {
    Vector3_s00f36450* mpBegin; Vector3_s00f36450* mpEnd; Vector3_s00f36450* mpCapacity; sp_vector_allocator_s00f36450 mAllocator;
    Vector3_s00f36450* erase(Vector3_s00f36450* first, Vector3_s00f36450* last);   // 0x0050f740
    void clear() { erase(mpBegin, mpEnd); }
    void DoInsertValue(Vector3_s00f36450* pos, const Vector3_s00f36450& value);   // 0x004b5ad0
    void push_back(const Vector3_s00f36450& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) Vector3_s00f36450(&value.x);
        else
            DoInsertValue(mpEnd, value);
    }
    void push_back(float x, float y, float z)
    {
        const Vector3_s00f36450 value(x, y, z);
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) Vector3_s00f36450(value.x, value.y, value.z);
        else
            DoInsertValue(mpEnd, value);
    }
};
} void *CopyStrings(void *first, void *last, void *dest); namespace s00f36450 { using ::CopyStrings;         // 0x007c8b70
struct Key16Vector {
    Key16* mpBegin; Key16* mpEnd; Key16* mpCapacity; sp_vector_allocator_s00f36450 mAllocator;
    void DestroyRange(Key16* first, Key16* last);                 // 0x006a4950
    void clear()
    {
        Key16* first = mpBegin;
        Key16* last = mpEnd;
        Key16* pNewEnd = (s00f36450::Key16 *)(CopyStrings(last, mpEnd, first));
        DestroyRange(pNewEnd, mpEnd);
        mpEnd -= (last - first);
    }
};
__forceinline cSPTransform_s00f36450* CopyAssignT38(cSPTransform_s00f36450* first, cSPTransform_s00f36450* last, cSPTransform_s00f36450* dest) { return (cSPTransform_s00f36450*)::FUN_00f339d0((::cSPTransform*)first, (::cSPTransform*)last, (::cSPTransform*)dest); }   // 0x00f339d0
struct TransformVector {
    cSPTransform_s00f36450* mpBegin; cSPTransform_s00f36450* mpEnd; cSPTransform_s00f36450* mpCapacity; sp_vector_allocator_s00f36450 mAllocator;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void resize(unsigned n);                                      // 0x00f36730
    __forceinline void DoInsertValues(cSPTransform_s00f36450* pos, unsigned n, const cSPTransform_s00f36450& value) { ((::s00f347e0::vecT38*)this)->insert((::s00f347e0::cSPTransform_s00f347e0*)pos, n, (const ::s00f347e0::cSPTransform_s00f347e0*)&value); } // 0x00f350c0
    cSPTransform_s00f36450* erase(cSPTransform_s00f36450* first, cSPTransform_s00f36450* last); // 0x00f34cb0
    bool empty() const { return mpBegin == mpEnd; }
    void clear()
    {
        cSPTransform_s00f36450* first = mpBegin;
        cSPTransform_s00f36450* last = mpEnd;
        CopyAssignT38(last, mpEnd, first);
        mpEnd -= (last - first);
    }
};
struct InlineTransformVector {
    cSPTransform2* mpBegin; cSPTransform2* mpEnd; cSPTransform2* mpCapacity; sp_vector_allocator_s00f36450 mAllocator;
    cSPTransform2* erase(cSPTransform2* first, cSPTransform2* last)
    {
        for (cSPTransform2* p = CopyRange(last, mpEnd, first); p < mpEnd; ++p) {}
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

__forceinline void ReadKeyArray(PropertyList* p, uint32_t id, int type, KeyVector* dst) { ((bool (__cdecl*)(PropertyList*, uint32_t, int, KeyVector*))&::s00f347e0::CopySelectedInfo)(p, id, type, dst); }   // 0x00f34d40
__forceinline void ReadKeyArray(PropertyList* p, uint32_t id, int type, InlineKeyVector* dst) { ((bool (__cdecl*)(PropertyList*, uint32_t, int, InlineKeyVector*))&::s00f347e0::CopySelectedInfo)(p, id, type, dst); }   // 0x00f34d40
bool ReadTransformArray(PropertyList* p, uint32_t id, uint16_t type, TransformVector* dst);  // 0x00f36810
bool ReadTransformArray(PropertyList* p, uint32_t id, int type, InlineTransformVector* dst); // 0x00f36810
__forceinline void ReadFloatArray(PropertyList* p, uint32_t id, int type, PodVector<float>* dst) { ::n00bb0ca0::FUN_00bb15d0(p, (void*)id, (unsigned int)type, (::n00bb0ca0::FloatVec*)dst); }     // 0x00bb15d0
void ReadUIntArray(PropertyList* p, uint32_t id, int type, PodVector<uint32_t>* dst);   // 0x00fea840

struct Effect {
    virtual void AddRef();
    virtual void Release();
    char pad04[0x2c];
    uint32_t mKeyInstance;
    char pad34[0x2c];
    float mStart;
    float mEnd;
    bool mbFlag68;
    char pad69[3];
    float mScale6C;
    float mTime70;
    void SetTime70(float value);                        // 0x00ecb790
    void SetScale6C(float value);                       // 0x00ecb780
};
struct EffectSlot {
    EA::AutoRefCount<Effect> mpRef;
    Effect* mpEffect;
    uint32_t mValue;
    float mScale;
    EffectSlot() : mpRef(0), mpEffect(0), mValue(0), mScale(::kOne) {}
};
struct EffectSlotVector {
    EffectSlot* mpBegin; EffectSlot* mpEnd; EffectSlot* mpCapacity; sp_vector_allocator_s00f36450 mAllocator;
    EffectSlot* begin() { return mpBegin; }
    EffectSlot& operator[](unsigned n) { return mpBegin[n]; }
    __forceinline void DoInsertValue(EffectSlot* pos, const EffectSlot& value) { ((::s00f347e0::vecV4*)this)->insert((::s00f347e0::V4*)pos, (const ::s00f347e0::V4*)&value); }   // 0x00f34f50
    __forceinline void insert(EffectSlot* pos, const EffectSlot& value)
    {
        if (pos != mpEnd || mpEnd == mpCapacity)
            DoInsertValue(pos, value);
        else
            ::new(mpEnd++) EffectSlot(value);
    }
    __forceinline void push_back(const EffectSlot& value) { ((::s00f347e0::vecV4*)this)->push_back((const ::s00f347e0::V4*)&value); }                    // 0x00f35560
};
struct EffectManager {
    __forceinline void Done(void* owner) { ((::UI*)this)->CommitPlacement(owner); }                             // 0x00f00bd0
};
extern EffectManager gEffectManager;                    // 0x016c7c08

struct ISource {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3_s00f36450* GetPosition();               // +0x2c
    virtual const Quaternion_s00f36450* GetOrientation();         // +0x30
    virtual float GetTime();                            // +0x34
};
__forceinline ISource* SpatialObjectCast(void* owner) { return (ISource*)::FUN_00b18e00((::VObj*)owner); }                        // 0x00b18e00

struct IResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool Query(const ResourceKey* key, int a, int b, int c, int d, int e); // +0x0c
};
__forceinline IResourceManager* GetResourceManager() { return (IResourceManager*)::SP::ResourceManager(); }                 // 0x0067dcd0

class cTemplateF368B0 {
public:
    void ReadParameters();
    __forceinline void FillUIntDefaults(uint32_t value) { ((::s00f355b0::cEditor_s00f355b0*)this)->FUN_00f35be0(value); }   // 0x00f35be0
    void ActivateEffect(void* owner, Effect* params, EffectSlot* activation); // 0x00f36450
    EffectSlot* FindSlot(void* owner);                  // 0x00f32790
    __forceinline bool SpawnEffect(EffectSlot* out, uint32_t key, const cSPTransform_s00f36450& transform,
                                   int index, void* owner)
    {
        return ((::s00f338c0::cTerrainSphere*)this)->AddTerrainPlacement((::s00f338c0::V4*)out, (int)key,
            (::s00f338c0::TerrainDesc*)&transform, (uint32_t)index, (::s00f338c0::IWorldObj*)owner);   // 0x00f33d70
    }
    __forceinline void AddSlot(const EffectSlot& slot, bool atEnd);
    __forceinline void AppendKeyTransform(const ResourceKey& key, const cSPTransform_s00f36450& transform) { ((::s00f355b0::cEditor_s00f355b0*)this)->FUN_00f359f0(*(const ::s00f355b0::Key*)&key, (::s00f355b0::cSPTransform_s00f355b0*)&transform); } // 0x00f359f0
    void AddTransformForObject(uint32_t instanceID, const Vector3_s00f36450& position,
                               const Quaternion_s00f36450& orientation, float scale); // 0x00f372b0

    char pad00[0xc];
    PropertyList* mpPropList;
    uint32_t pad10;
    KeyVector mKeys;
    TransformVector mTransforms;
    PodVector<float> mFloats3C;
    PodVector<float> mFloats50;
    PodVector<uint32_t> mUInts64;
    Key16Vector mVec78;
    PodVector<float> mFloats8C;
    InlineKeyVector mKeys2;
    InlineTransformVector mTransforms2;
    Vector3_s00f36450 mVecC8;
    Vector3_s00f36450 mVecD4;
    Vector3_s00f36450 mVecE0;
    uint32_t mUIntEC;
    uint32_t mUIntF0;
    ResourceKey mKeyF4;
    char pad100[4];
    bool mbFlag104;
    char pad105[3];
    Vector3Vector mVec3s;
    PodVector<float> mFloats11C;
    Vector3_s00f36450 mVec130;
    Vector3_s00f36450 mVec13C;
    Vector3_s00f36450 mVec148;
    Vector3_s00f36450 mVec154;
    uint32_t mUInt160;
    char pad164[0x18d - 0x164];
    bool mbFlag18D;
    char pad18E[0x19c - 0x18e];
    EffectSlotVector mSlots;
    char pad1B0[4];
    int mSlotIndex;
    bool mbActive;
};

extern int g_15b0150;   // 0x015b0150
struct Typed_s00f32790 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int GetType();   // +0x20
};

// The slot whose object is `owner`, if `owner` is of the slot objects' type.
// @ 0x00f32790
EffectSlot* cTemplateF368B0::FindSlot(void* owner)
{
    if (!owner)
        return 0;
    if (((Typed_s00f32790*)owner)->GetType() != g_15b0150)
        return 0;
    unsigned i = 0;
    unsigned n = (unsigned)(mSlots.mpEnd - mSlots.mpBegin);
    _ReadWriteBarrier();
    for (; i < n; i++)
        if (owner == *(void**)&mSlots.mpBegin[i])
            return &mSlots.mpBegin[i];
    return 0;
}

// @ 0x00f368b0
void cTemplateF368B0::ReadParameters()
{
    mKeys.clear();
    mFloats50.clear();
    mVec78.clear();
    mTransforms.clear();
    mUInts64.clear();
    mFloats3C.clear();
    mFloats8C.clear();

    mVecC8.Set(0.5f, 0.5f, 0.5f);
    GetPropertyAsVector3(mpPropList, 0x3a23f98, mVecC8);
    mVecD4.Set(0.5f, 0.0f, 0.0f);
    GetPropertyAsVector3(mpPropList, 0xb208b41, mVecD4);
    mVecE0.Set(33.0f, 37.0f, 500.0f);
    mUIntEC = 11;
    mUIntF0 = 11;
    GetPropertyAsVector3(mpPropList, 0x3a23f99, mVecE0);
    ReadUInt(mpPropList, 0x536250d, mUIntEC);
    ReadUInt(mpPropList, 0x536250c, mUIntF0);
    mbFlag18D = true;
    ReadBool(mpPropList, 0x8e390196, mbFlag18D);
    mbFlag104 = false;
    ReadBool(mpPropList, 0x7b18058, mbFlag104);

    mVec130 = Vector3_s00f36450(0.4f, 0.4f, 0.4f);
    GetPropertyAsVector3(mpPropList, 0xb6929c95, mVec130);
    mVec13C = Vector3_s00f36450(0.4f, 0.4f, 0.4f);
    GetPropertyAsVector3(mpPropList, 0xb6929c94, mVec13C);
    mVec148 = Vector3_s00f36450(0.4f, 0.4f, 0.4f);
    GetPropertyAsVector3(mpPropList, 0x968c496a, mVec148);
    mVec154 = Vector3_s00f36450(0.4f, 0.4f, 0.4f);
    GetPropertyAsVector3(mpPropList, 0x968c496b, mVec154);

    mVec3s.clear();
    mFloats11C.clear();

    int count = 0;
    Vector3_s00f36450* vecs;
    GetPropertyAsVector3Array(mpPropList, 0xb6929c93, count, vecs);
    if (count > 0) {
        for (int i = 0; i < count; i++)
            mVec3s.push_back(vecs[i]);
    }
    else {
        mVec3s.push_back(0.4f, 0.4f, 0.4f);
    }

    int floatCount = 0;
    float* floats;
    GetPropertyAsFloatArray(mpPropList, 0xb6929c92, floatCount, floats);
    if (floatCount > 0) {
        for (int i = 0; i < floatCount; i++)
            mFloats11C.push_back(floats[i]);
    }
    else {
        mFloats11C.push_back(0.5f);
    }

    ReadKeyArray(mpPropList, 0x2a907b5, 0x20, &mKeys);
    EffectsManager();
    ReadTransformArray(mpPropList, 0x2a907b6, 0x38, &mTransforms);
    if (mTransforms.empty())
        mTransforms.resize(mKeys.size());

    ReadFloatArray(mpPropList, 0x3a23f97, 0xd, &mFloats50);
    if (mFloats50.empty())
        mFloats50.resize(mKeys.size(), 0.0f);

    ReadUIntArray(mpPropList, 0x3dd8e59, 0xa, &mUInts64);
    if (mUInts64.empty()) {
        uint32_t value = 0;
        ReadUIntInline(mpPropList, 0x2a907b7, value);
        FillUIntDefaults(value);
    }

    ReadFloatArray(mpPropList, 0x3dd8e5a, 0xd, &mFloats3C);
    if (mFloats3C.empty())
        mFloats3C.resize(mKeys.size(), 1.0f);

    ReadFloatArray(mpPropList, 0x7a6aa70b, 0xd, &mFloats8C);
    if (!mFloats8C.empty()) {
        if (mFloats8C.size() != (unsigned)mKeys.size())
            mFloats8C.resize(mKeys.size(), mVecC8.x);
    }
    else {
        mFloats8C.resize(mKeys.size(), mVecC8.x);
    }

    mKeys2.clear();
    mTransforms2.clear();
    ReadKeyArray(mpPropList, 0x3a90c57, 0x20, &mKeys2);
    ReadTransformArray(mpPropList, 0x3a90c5f, 0x38, &mTransforms2);

    mUInt160 = 0;
    if (!mpPropList->HasProperty(0x56b14f05)) {
        int n = 0;
        uint32_t* values = 0;
        GetPropertyAsUInt32Array(mpPropList, 0x40cf84f, n, values);
        if (n > 0) {
            uint32_t value = *values;
            mUInt160 = value;
            const uint32_t& storedValue = mUInt160;
            PropertyValue prop;
            prop.SetValueUInt32(storedValue);
            mpPropList->SetProperty(0x56b14f05, &prop);
        }
    }
    ReadUIntInline(mpPropList, 0x56b14f05, mUInt160);

    const ResourceKey noKey = { 0, 0, 0 };
    mKeyF4 = noKey;
    GetPropertyAsKey(mpPropList, 0x48c74c5c, mKeyF4);
}

// @ 0x00f36730
void TransformVector::resize(unsigned n)
{
    if (n > size()) {
        cSPTransform_s00f36450 value;
        DoInsertValues(mpEnd, n - size(), value);
    }
    else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00f36810
bool ReadTransformArray(PropertyList* p, uint32_t id, uint16_t type, TransformVector* dst)
{
    if (p != 0 && p->GetProperty(id, *(PropertyValue**)&p)) {
        PropertyValue* prop = (PropertyValue*)p;
        {
            uint16_t propertyType = prop->mnType;
            if (propertyType == type) {
                uint16_t flags = prop->mnFlags;
                if ((flags & 0x10) != 0) {
                    unsigned count;
                    cSPTransform_s00f36450* first;
                    if ((flags & 0x30) != 0)
                        count = (unsigned)prop->mnItemCount;
                    else
                        count = (propertyType != 0) ? 1u : 0u;
                    if ((flags & 0x30) != 0)
                        first = (cSPTransform_s00f36450*)prop->mpData;
                    else
                        first = (propertyType != 0) ? (cSPTransform_s00f36450*)prop : 0;

                    dst->resize(count);
                    CopyAssignT38(first, first + count, dst->mpBegin);
                    return true;
                }
            }
        }
    }
    return false;
}

// Same routine (folded by the linker); the two vector types have identical layouts.
bool ReadTransformArray(PropertyList* p, uint32_t id, int type, InlineTransformVector* dst)
{
    return ReadTransformArray(p, id, (uint16_t)type, (TransformVector*)dst);
}

// @ 0x00f372b0
void cTemplateF368B0::AddTransformForObject(uint32_t instanceID, const Vector3_s00f36450& position,
                                            const Quaternion_s00f36450& orientation, float scale)
{
    ResourceKey key;
    key.instanceID = instanceID;
    key.typeID = 0xb1b104;
    key.groupID = 0x41842000;
    if (!GetResourceManager()->Query(&key, 0, 0, 0, 0, 0))
        return;

    cSPTransform_s00f36450 transform(0);
    transform.mFlags |= 4;
    transform.mModificationCount++;
    transform.mTranslation = position;
    transform.mRotation = Matrix3FromQuaternion(orientation);
    transform.mModificationCount++;
    transform.mFlags |= 2;
    transform.mModificationCount++;
    transform.mScale = scale;
    AppendKeyTransform(key, transform);
}

// Slots of effects without mbFlag68 stay in front of the others: put `slot` behind the last of them, or at the very end.
__forceinline void cTemplateF368B0::AddSlot(const EffectSlot& slot, bool atEnd)
{
    if (atEnd) {
        mSlots.push_back(slot);
    }
    else {
        EffectSlotVector& slots = mSlots;
        int last = -1;
        unsigned count = (unsigned)(mSlots.mpEnd - mSlots.mpBegin);
        for (unsigned i = 0; i < count; i++) {
            if (slots[i].mpEffect->mbFlag68)
                break;
            last = (int)i;
        }
        mSlotIndex = last + 1;
        slots.insert(slots.begin() + mSlotIndex, slot);
    }
}

// @ 0x00f36450
void cTemplateF368B0::ActivateEffect(void* owner, Effect* params, EffectSlot* activation)
{
    ISource* source = SpatialObjectCast(owner);

    if (params == 0 && activation == 0) {
        mbActive = false;
    }
    else {
        float size;
        float scale;
        if (activation != 0) {
            params = activation->mpEffect;
            size = source->GetTime() - 3.0f;
            size = (params->mEnd - params->mStart) * size + params->mStart;
            scale = activation->mScale;
        }
        else {
            size = (params->mEnd - params->mStart) * params->mTime70 + params->mStart;
            scale = params->mScale6C;
        }

        cSPTransform_s00f36450 transform(0);
        transform.SetTranslation(*source->GetPosition());
        transform.SetRotation(Matrix3FromQuaternion(*source->GetOrientation()));
        transform.SetScale(size);

        EffectSlot slot;
        int index = params->mbFlag68 ? (int)(mTransforms2.mpEnd - mTransforms2.mpBegin)
                                     : (int)(mKeys.mpEnd - mKeys.mpBegin);
        SpawnEffect(&slot, params->mKeyInstance, transform, index, owner);
        if (!params->mbFlag68)
            slot.mScale = scale;
        AddSlot(slot, params->mbFlag68);
        mbActive = true;
    }

    EffectSlot* found = FindSlot(owner);
    if (found != 0) {
        Effect* effect = found->mpEffect;
        effect->SetTime70(source->GetTime() - 3.0f);
        effect->SetScale6C(found->mScale);
    }
    gEffectManager.Done(owner);
}

} // namespace s00f36450

// ------------------------------------------------------------------ s00f373a0
struct T12; struct Vec12 { T12* erase(T12*, T12*); };
void* CopyStrings(void*, void*, void*);
bool SPKeyFromNameW(::EA::ResourceMan::Key*, wchar_t const*, unsigned int, unsigned int);
struct SimPlanet { void SetRotationNull(bool); };
struct Listener_s00f326f0 { void FUN_00fa92f0(); };                 // 0x00fa92f0
struct Owned_s00f323c0 {
    virtual void s0(); virtual void Release(); virtual void s2();
    virtual void f0c(int); virtual char f10();
};
struct TerraformState_s00f32240 {
    char pad0[4];
    cPlanetLike* mpPlanet;                                          // +0x004
    char pad8[0xc - 8];
    float mBlend;                                                   // +0x00c
    char pad10[0xc8 - 0x10];
    float mWaterRatio;                                              // +0x0c8
    float mCC;                                                      // +0x0cc
    float mD0;                                                      // +0x0d0
    float mD4;                                                      // +0x0d4
    char padd8[0xdc - 0xd8];
    float mDC;                                                      // +0x0dc
    float mExtentU;                                                 // +0x0e0
    float mExtentV;                                                 // +0x0e4
    char pade8[0xec - 0xe8];
    int mScaleB;                                                    // +0x0ec
    int mScaleA;                                                    // +0x0f0
    char padf4[0x100 - 0xf4];
    Owned_s00f323c0* m100;                                          // +0x100
    unsigned char mRampEnabled;                                     // +0x104
    char pad105[0x190 - 0x105];
    Listener_s00f326f0* m190;                                       // +0x190
    cPlanetLike* m194;                                              // +0x194
    char* m198;                                                     // +0x198
    char pad19c[0x1bc - 0x19c];
    float m1BC[4];                                                  // +0x1bc

    float blendedRange();                                           // 0x00f31b70
    void setRampEnabled(int v);                                     // 0x00f31c20
    void setExtentU(unsigned v);                                    // 0x00f31c40
    void setExtentV(unsigned v);                                    // 0x00f31cb0
    void setScaleB(int v);                                          // 0x00f31d20
    void setScaleA(int v);                                          // 0x00f31d50
    void setCC(float v);                                            // 0x00f31d80
    void setD0(float v);                                            // 0x00f31de0
    float ratio();                                                  // 0x00f31e60
    void fit(float t);                                              // 0x00f32240
    __declspec(noinline) void release100();                        // 0x00f323c0
    void tick(char force);                                          // 0x00f32440
    char onMsg(int a, int b);                                       // 0x00f326f0
};

void FUN_00f31f20(struct cPropertyList_s00f31f20* self, int propertyId, int count, const void* data); // 0x00f31f20
void SelectPlanetRecord();                                          // 0x00f31f80
namespace s00f338c0 {
// @ 0x00f33b50
void PObj::setF4(int* p)
{
    if (mF4 == *(int*)(char*)p) {
        if (mF8 == *(int*)((char*)p + 4)) {
            if (mFC == *(int*)((char*)p + 8)) {
                return;
            }
        }
    }
    mF4 = *(volatile int*)(char*)p;
    mF8 = *(int*)((char*)p + 4);
    mFC = *(int*)((char*)p + 8);
    ((::TerraformState_s00f32240*)this)->release100();
    ((s00f32880::cSphere*)this)->DestroyEffect();
}
} // namespace s00f338c0
struct Key_s00ee_ebd0; struct KeyAllocator_s00ee_ebd0;
template <class T, class A> struct Vector_s00ee_ebd0 { T* erase(T*); };
namespace s00f373a0 {

typedef unsigned char  u8_s00f373a0;
typedef unsigned short u16_s00f373a0;
typedef unsigned int   u32_s00f373a0;

struct Vec4 { float x, y, z, w; };
extern Vec4            DAT_016c851c;
static bool            DAT_016c8504;   // 0x016c8504: rebuild the sphere through its virtual refresh
static bool            DAT_016c8505;   // 0x016c8505: keep loading the planet model on every call
extern "C" void* gpGlobalUI;
extern u32_s00f373a0   DAT_016c8538;
extern wchar_t DAT_0148d044[];
extern u32_s00f373a0   DAT_0148d084;
extern u32_s00f373a0   DAT_0148d088;

__forceinline void FUN_00f31f20(void* self, u32_s00f373a0 id, int count, void* data) { ::FUN_00f31f20((::cPropertyList_s00f31f20*)self, (int)id, count, data); }
__forceinline void SetEffectSeed(u32_s00f373a0 p0) { ::SP::SetEffectSeed(p0); }
__forceinline float* Matrix3FromQuaternion(void* p0, const void* p1) { return (float*)::SP::Matrix3FromQuaternion((::rw::math::fpu::Matrix33Template<float,0>*)p0, *(::rw::math::fpu::QuaternionTemplate<float,0> const*)p1); }
void   __cdecl  FUN_006a0ae0(void*, u32_s00f373a0, int*, void**);
void   __stdcall F3E3B0(int);
__forceinline void* FUN_00f473a0(int p0, const char* p1, int p2, int p3, int p4, int p5) { return ::operator new[](p0, p1, p2, p3, (char const*)p4, p5); }
__forceinline void* __stdcall PlanetModel() { return ::SP::PlanetModel(); }
__forceinline void* FUN_00f48a80() { return ::SP::PlanetGenerator(); }
void*  __stdcall FUN_00f32790(void*);
} int __cdecl  FUN_00ecc100(int); namespace s00f373a0 { using ::FUN_00ecc100;
using ::CopyStrings;
__forceinline void* GetActivePlanetRecord() { return ::SP::GetActivePlanetRecord(); }
__forceinline void* GetActivePlanet() { return ::SP::GetActivePlanet(); }
__forceinline void FUN_0068d840(int* k, const wchar_t* n, int t, int g) { ::SPKeyFromNameW((::EA::ResourceMan::Key*)k, n, (unsigned int)t, (unsigned int)g); }
__forceinline void* NounManager() { return ::SP::NounManager(); }
__forceinline void* MessageServer() { return ::SP::MessageServer(); }
__forceinline void* PropertyManager() { return ::SP::PropertyManager(); }
__forceinline void* IDGenerator() { return ::SP::IDGenerator_0067de60(); }
} namespace SP { EA::ResourceMan::Manager *__cdecl   ResourceManager(); } namespace s00f373a0 { using ::SP::ResourceManager;
__forceinline void* FUN_00f33a10(void* a, void* b, void* c) { return ::s00f338c0::CopyFwd((::s00f338c0::E*)a, (::s00f338c0::E*)b, (::s00f338c0::E*)c); }


struct cPlanetModel_s00b8_d190 {
    __forceinline u32_s00f373a0* GetUint32() { return (u32_s00f373a0*)((::EA::Variant*)this)->GetUint32(); }
    __forceinline void Assign(const void* p0) { ((::rw::math::fpu::Matrix33Template<float,0>*)this)->Assign(*(::rw::math::fpu::Matrix33Template<float,0> const*)p0); }
    void FUN_00f35a70(int, int, void*, int, int, int);
    __forceinline void FUN_00f35a70(int key, int unused, void* xform, int id, float f, float g) { ((::s00f355b0::cEditor_s00f355b0*)this)->FUN_00f35a70(key, unused, (::s00f355b0::cSPTransform_s00f355b0*)xform, id, f, g); }
    __forceinline void FUN_00f35c80() { ((::s00f355b0::cEditor_s00f355b0*)this)->FUN_00f35c80(); }
    __forceinline void FUN_00f368b0() { ((::s00f36450::cTemplateF368B0*)this)->ReadParameters(); }
    __forceinline void FUN_00f32bf0(int p) { ((::s00f32880::cSphere*)this)->SetSourceObject((::s00f32880::cSphereSource*)p); }
    __forceinline void FUN_00f34660() { ((::s00f338c0::cTerrainSphere*)this)->SetPlayerColorIDs(); }
    __forceinline void FUN_00f347e0() { ((::s00f347e0::CLayoutObj*)this)->Refresh(); }
    __forceinline void FUN_00f35f70() { ((::s00f355b0::cEditor_s00f355b0*)this)->FUN_00f35f70(); }
    __forceinline void FUN_00f32cb0() { ((::s00f32880::cSphere*)this)->DestroyEffect(); }
    void FUN_00f32d10();
    __forceinline void FUN_00f343a0(int b) { ((::s00f338c0::cTerrainSphere*)this)->UpdateTerrainState((char)b); }
    __forceinline void FUN_00f344e0(void* a, void* b) { ((::s00f338c0::cTerrainSphere*)this)->SetTerrainVectors((::s00f338c0::FloatVector*)a, (::s00f338c0::Vector3Vector*)b); }
    void FUN_00fb7a90();
    __forceinline void FUN_00b8dde0(void* a, int b) { ((SP::cPlanetRecord*)this)->SetGeneratedTerrainKey(*(const EA::ResourceMan::Key*)a, b != 0); }
    __forceinline bool FUN_00b8d8a0(void* slot, bool flag, int value) { return ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8d8a0((unsigned int)slot, flag, (unsigned int)value); }
    void FUN_00b87bb0();
    void FUN_00b84270();
    __forceinline void FUN_00b87dc0() { ((::SP::cPlanetModel_s00b8_7dc0*)this)->ComputeContinents(); }
    void* FUN_00b8d8e0();
    void FUN_00f9b8c0(int, int, int, int, float);
    __forceinline void FUN_00eeee40(void* p) { ((::Vector_s00ee_ebd0< ::Key_s00ee_ebd0, ::KeyAllocator_s00ee_ebd0>*)this)->erase((::Key_s00ee_ebd0*)p); }
    __forceinline void FUN_00f97660() { ((::SP::cTerrainSphere_s00f96840*)this)->m00f97660(); }
    __forceinline void fn26330() { ((::cEditorInner*)this)->fn26330(); }
    void EraseAfter(void*);
    void FUN_00553d60(void*);
    void FUN_006a4950(void*, void*);
    void* FUN_00ecff90(void*);
    __forceinline void FUN_00c70910(int b) { ((::SimPlanet*)this)->SetRotationNull(b != 0); }
    __forceinline void RemoveNoun(void* p0) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)p0); }
    void FUN_00f401a0();
    void FUN_00f427c0();
};
static inline cPlanetModel_s00b8_d190* E(void* p) { return (cPlanetModel_s00b8_d190*)p; }

struct Mat3 { float m[9]; };
struct Vec3 { float x, y, z; };
struct XForm {
    u16_s00f373a0 flags;
    u16_s00f373a0 mod;
    float tx, ty, tz;
    float scale;
    float rot[9];
};
struct NounObject { virtual void AddRef(); virtual void Release(); };
struct NounKind { char pad00[0x68]; bool mbSeparate; };   // +0x68
struct NounRef {
    NounObject* noun; NounKind* unk4; int idx; float unkC;
    NounRef& operator=(const NounRef&);
    ::SP::cGameData* GetNoun() const { return (::SP::cGameData*)noun; }
    void Reset() { if (noun) { NounObject* const old = noun; noun = 0; old->Release(); } }
    ~NounRef() { if (noun) noun->Release(); }
};
// eastl::vector as this object lays it out (0x14 bytes); erase copies the tail down
static inline void CopyInts_s00f373a0(int* first, int* last, int* dest) { memcpy(dest, first, (char*)last - (char*)first); }
template <typename T> struct NounVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; int mAllocator[2];
    bool empty() const { return mpBegin == mpEnd; }
    T* begin() { return mpBegin; }
    void Erase(T* position);
};
struct NounKey { int a, b, c; };
struct NounBlock { int a, b, c, d; };
template <> inline void NounVector<NounKey>::Erase(NounKey* p) { ((cPlanetModel_s00b8_d190*)this)->FUN_00eeee40(p); }
template <> inline void NounVector<NounBlock>::Erase(NounBlock* p) { ((cPlanetModel_s00b8_d190*)this)->FUN_00553d60(p); }
template <> inline void NounVector<cSPTransform>::Erase(cSPTransform* p) { if (p + 1 < mpEnd) ::FUN_00f339d0(p + 1, mpEnd, p); --mpEnd; }
template <> inline void NounVector<int>::Erase(int* p) { if (p + 1 < mpEnd) CopyInts_s00f373a0(p + 1, mpEnd, p); --mpEnd; }
template <> inline void NounVector<NounRef>::Erase(NounRef* p) { if (p + 1 < mpEnd) FUN_00f33a10(p + 1, mpEnd, p); --mpEnd; mpEnd->~NounRef(); }
struct NounPointers : NounVector<int> { void EraseUnordered(int* p) { ((cPlanetModel_s00b8_d190*)this)->EraseAfter(p); } };
static inline void RemoveNoun_s00f373a0(NounObject* noun) { ::SP::NounManager()->RemoveNoun((::SP::cGameData*)noun); }
static inline void RemoveNoun_s00f373a0(const NounRef& ref) { ::SP::NounManager()->RemoveNoun((::SP::cGameData*)ref.noun); }


// The planet's terrain sphere (vtable order as retail calls it) and what it hands out.
struct TerrainHeights {
    char  pad0[0x38];
    float mMaxHeight;                 // +0x38
    float mWaterHeight;               // +0x3c
    float mWaterDelta;                // +0x40
    float mBeachHeight;               // +0x44
};
struct TerrainShaderState {
    char  pad0[0x150];
    float mBeachStart;                // +0x150
    float mBeachEnd;                  // +0x154
};
struct TerrainStateOwner {
    char  pad0[0x2f4];
    TerrainShaderState mShaderState;  // +0x2f4
};
struct PlanetSphere {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual TerrainHeights* GetMapSet();                // slot 3
    virtual TerrainStateOwner* GetStateMgr();           // slot 4
    virtual void slot5(); virtual void slot6(); virtual void slot7(); virtual void slot8();
    virtual void slot9(); virtual void slot10(); virtual void slot11(); virtual void slot12();
    virtual void slot13(); virtual void slot14(); virtual void slot15(); virtual void slot16();
    virtual void slot17(); virtual void slot18(); virtual void slot19(); virtual void slot20();
    virtual void slot21(); virtual void slot22(); virtual void slot23(); virtual void slot24();
    virtual void slot25(); virtual void slot26(); virtual void slot27(); virtual void slot28();
    virtual void slot29(); virtual void slot30(); virtual void slot31(); virtual void slot32();
    virtual void slot33(); virtual void slot34(); virtual void slot35(); virtual void slot36();
    virtual void slot37(); virtual void slot38(); virtual void slot39(); virtual void slot40();
    virtual void slot41(); virtual void slot42(); virtual void slot43(); virtual void slot44();
    virtual void slot45(); virtual void slot46(); virtual void slot47(); virtual void slot48();
    virtual void slot49(); virtual void slot50(); virtual void slot51(); virtual void slot52();
    virtual void slot53(); virtual void slot54(); virtual void slot55(); virtual void slot56();
    virtual void slot57(); virtual void slot58(); virtual void slot59(); virtual void slot60();
    virtual void slot61(); virtual void slot62(); virtual void slot63(); virtual void slot64();
    virtual void slot65(); virtual void slot66(); virtual void slot67(); virtual void slot68();
    virtual void SetDefinition(void* propertyList);     // slot 69
    char pad4[0x880 - 4];
    bool mbNeedsUpdate;               // +0x880
};
struct PropertyListRef {
    char pad0[8];
    u32_s00f373a0 mKey[3];            // +0x08
};

struct SPObj {
    union {
        u8_s00f373a0 raw[0x200];
        struct {
            char                     padLists0[0x14];
            NounVector<NounKey>      mKeys;           // +0x14
            NounVector<cSPTransform> mTransforms;     // +0x28
            NounVector<int>          mList3c;         // +0x3c
            NounVector<int>          mList50;         // +0x50
            NounPointers             mList64;         // +0x64
            NounVector<NounBlock>    mList78;         // +0x78
            NounVector<int>          mList8c;         // +0x8c
            NounVector<NounKey>      mSeparateKeys;       // +0xa0
            NounVector<cSPTransform> mSeparateTransforms; // +0xb4
            char                     padLists1[0x19c - 0xc8];
            NounVector<NounRef>      mNouns;          // +0x19c
            char                     padLists2[0x1ba - 0x1b0];
            bool                     mbNounsChanged;  // +0x1ba
        };
        struct {
            char             pad0[0xc];
            PropertyListRef* mpDefinition;      // +0x0c
            char             pad10[0x18c - 0x10];
            bool             mbLoadModel;       // +0x18c
            char             pad18d[3];
            PlanetSphere*    mpSphere;          // +0x190
            void*            mpStateMgr;        // +0x194
            char             pad198[0x1bc - 0x198];
            Vec4             m1bc;              // +0x1bc
        };
    };
    void f373a0(int, int, u32_s00f373a0*, int, int, int);
    void f374a0(void*);
    void f374f0();
    void f37690(void*);
    void f37a40(void*, char);
    void f37b20();
    void f37b60();
    char f37be0();
    void f37f20(int);
    void f38150(void*);
};

static inline void** VTP(void* o) { return *(void***)o; }

// @ 0x00f373a0
void SPObj::f373a0(int a2, int a3, u32_s00f373a0* a4, int a5, int a6, int a7) {
    u32_s00f373a0 seed = 0;
    void* obj = *(void**)(raw + 0xc);
    if (obj) {
        void* prop;
        char ok = ((char(__thiscall*)(void*, u32_s00f373a0, void**))VTP(obj)[0x24 / 4])(obj, 0x2a907b7, &prop);
        if (ok && *(u16_s00f373a0*)((char*)prop + 0x12) == 10) {
            u32_s00f373a0* r = E(prop)->GetUint32();
            seed = *r;
        }
    }
    SetEffectSeed(seed);

    XForm t;
    t.flags = 0;
    t.mod = 0;
    E(&t.rot[0])->Assign((const void*)&DAT_016c8538);
    *(Vec3*)&t.tx = *(Vec3*)a4;
    t.flags |= 4;
    t.mod += 1;

    Mat3 tmp;
    Mat3* m = (Mat3*)Matrix3FromQuaternion(&tmp, (const void*)a5);
    *(Mat3*)t.rot = *m;

    t.flags |= 2;
    t.mod++;
    t.scale = *(float*)&a6;
    t.mod++;
    E(this)->FUN_00f35a70(a2, a3, &t, (int)seed, 0.0f, *(float*)&a7);
}

// @ 0x00f374a0
void SPObj::f374a0(void* p) {
    void* obj = *(void**)(raw + 0xc);
    if (obj) {
        int* v = (int*)p;
        FUN_00f31f20(obj, 0x4e13cb7, (v[1] - v[0]) / 12, (void*)v[0]);
        E(this)->FUN_00f35c80();
    }
}

static __forceinline void RefreshSphere(PlanetSphere* sphere)
{
    if (DAT_016c8504)
        sphere->slot43();
    else
        E(sphere)->FUN_00f97660();
}

// @ 0x00f374f0
void SPObj::f374f0() {
    u32_s00f373a0* key = mpDefinition->mKey;
    m1bc = DAT_016c851c;

    if (mbLoadModel) {
        if (mpSphere)
            mpSphere->mbNeedsUpdate = true;
        ((::cPlanetModel_s00b8_d190*)::SP::PlanetModel())->FUN_00b8d8a0((u32_s00f373a0)key, false, 1);
        void* model = PlanetModel();
        mpSphere = *(PlanetSphere**)((char*)model + 0x24);
        if (!DAT_016c8505)
            mbLoadModel = false;
    } else {
        void* model = PlanetModel();
        PlanetSphere* sphere = mpSphere;
        RefreshSphere(mpSphere);
        sphere->slot59();
        sphere->slot62();
        E(mpStateMgr)->FUN_00fb7a90();
        sphere->mbNeedsUpdate = true;
        mpSphere->SetDefinition(mpDefinition);
        E(sphere)->FUN_00f9b8c0(0, 0, 0, 1, ::kFive);
        mpSphere->slot42();
        E(model)->FUN_00b87bb0();
        E(model)->FUN_00b84270();
    }

    if (mpSphere) {
        TerrainShaderState* state = &mpSphere->GetStateMgr()->mShaderState;
        TerrainHeights* heights = mpSphere->GetMapSet();
        if (state && heights) {
            float beachEnd = (heights->mWaterDelta + heights->mWaterHeight) * heights->mMaxHeight;
            state->mBeachStart = (heights->mBeachHeight + heights->mWaterHeight) * heights->mMaxHeight;
            state->mBeachEnd = beachEnd;
        }
    }
    E(this)->FUN_00f368b0();
}

// The terrain sphere's members as the setup below reads them.
struct SphereMembers {
    char  pad0[0xc];
    ::s00f32880::IPropertyBus* mpDefinition;    // +0x00c
    char  pad10[0xe0 - 0x10];
    float mExtentU;                             // +0x0e0
    float mExtentV;                             // +0x0e4
    char  padE8[0xec - 0xe8];
    int   mScaleB;                              // +0x0ec
    int   mScaleA;                              // +0x0f0
    char  padF4[0x100 - 0xf4];
    ::Owned_s00f323c0* m100;                    // +0x100
    bool  mRampEnabled;                         // +0x104
    char  pad105[0x108 - 0x105];
    int   m108[5];                              // +0x108
    int   m11c[5];                              // +0x11c
    RampPoint mPointA;                          // +0x130
    RampPoint mPointB;                          // +0x13c
    RampPoint mStop2;                           // +0x148
    RampPoint mStop3;                           // +0x154
    u32_s00f373a0 m160;                         // +0x160
    char  pad164[0x190 - 0x164];
    ::s00f355b0::cPlanetModelInner* mpSphere;   // +0x190
    cPlanetLike* mpStateMgr;                    // +0x194
    char  pad198[0x1b9 - 0x198];
    bool  m1b9;                                 // +0x1b9
    bool  m1ba;                                 // +0x1ba
};

static inline bool GetUIntProperty(::s00f32880::IPropertyBus* list, u32_s00f373a0 id, u32_s00f373a0& value) {
    ::s00f32880::Variant_s00f32880* found;
    if (list && list->GetProperty(id, &found) && found->mTypeId == 10) {
        value = *E(found)->GetUint32();
        return true;
    }
    return false;
}

struct ModelMembers {
    char pad0[0x24];
    ::s00f355b0::cPlanetModelInner* mpSphere;   // +0x24
};
struct MessageSender {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void Send(u32_s00f373a0 id, void* data, int a, int b);   // slot 6
};

// @ 0x00f37690
void SPObj::f37690(void* arg) {
    typedef ::s00f32880::Variant_s00f32880 Variant;
    SphereMembers* const self = (SphereMembers*)this;
    E(this)->FUN_00f32bf0((int)arg);
    {
        ::s00f32880::IPropertyBus* const definition = self->mpDefinition;
        Variant none;
        definition->SetProperty(0x40539d4, &none);
    }

    self->m160 = 0;
    if (!self->mpDefinition->HasProperty(0x56b14f05)) {
        int count = 0;
        u32_s00f373a0* values = 0;
        FUN_006a0ae0(self->mpDefinition, 0x40cf84f, &count, (void**)&values);
        if (count > 0) {
            self->m160 = values[0];
            Variant value;
            value.SetInt(&self->m160);
            self->mpDefinition->SetProperty(0x56b14f05, &value);
        }
    }
    GetUIntProperty(self->mpDefinition, 0x56b14f05, self->m160);

    E(this)->FUN_00f34660();
    f374f0();
    char* record = (char*)GetActivePlanetRecord();
    if (*(int*)((char*)gpGlobalUI + 0xd0) == 2)
        ::SelectPlanetRecord();
    ModelMembers* model = (ModelMembers*)PlanetModel();
    self->mpSphere = model->mpSphere;
    self->mpStateMgr = self->mpSphere->GetOp();
    *(float*)(record + 0xb4) = self->mpStateMgr->FUN_00fb8a00();
    *(float*)(record + 0xb0) = self->mpStateMgr->FUN_00fb7b90();
    *(int*)(record + 0x28) = ((::TerraformingManager*)::SP::TerraformingManager())->PlanetTerraformDist(record) + 2;

    if ((unsigned)(self->mScaleB - 1) <= 14)
        self->mpStateMgr->FUN_00fbaf50(self->mScaleB);
    if ((unsigned)(self->mScaleA - 1) <= 14)
        self->mpStateMgr->FUN_00fbaf10(self->mScaleA);
    ((::TerraformState_s00f32240*)this)->setExtentU((unsigned)self->mExtentU);
    ((::TerraformState_s00f32240*)this)->setExtentV((unsigned)self->mExtentV);
    if (!self->mRampEnabled)
        E(this)->FUN_00f343a0(1);
    self->mRampEnabled = true;
    self->mpStateMgr->SetRampEnabled(true);
    self->mpStateMgr->FUN_00fb9240(self->mStop2);
    self->mpStateMgr->FUN_00fb91d0(self->mStop3);
    self->mpStateMgr->SetPointA(self->mPointA);
    self->mpStateMgr->SetPointB(self->mPointB);

    E(this)->FUN_00f344e0(self->m11c, self->m108);
    E(record)->FUN_00b8dde0(((PropertyListRef*)self->mpDefinition)->mKey, 1);
    E(this)->FUN_00f35c80();
    E(this)->FUN_00f347e0();
    E(this)->FUN_00f34660();
    ((::TerraformState_s00f32240*)this)->tick(1);
    E(this)->FUN_00f35f70();
    self->m1ba = false;
    self->m1b9 = false;
    ((MessageSender*)MessageServer())->Send(0x36b154d8, 0, 0, 0);

    if (self->m100 && self->m100->f10()) {
        self->m100->f0c(1);
        if (::Owned_s00f323c0* const old = self->m100) {
            self->m100 = 0;
            old->Release();
        }
    }
    E(this)->FUN_00f32cb0();
}

// @ 0x00f37a40
void SPObj::f37a40(void* arg, char flag) {
    int local_10 = 0;
    do {
        if (!flag) {
            void* pman = PropertyManager();
            if (local_10 != 0) {
                void* old = (void*)local_10;
                local_10 = 0;
                ((void(__thiscall*)(void*))VTP(old)[1])(old);
            }
            char c = ((char(__thiscall*)(void*, u32_s00f373a0, int, int*))VTP(pman)[0x2c / 4])(
                pman, *(u32_s00f373a0*)arg, *(int*)((char*)arg + 8), &local_10);
            if (c) break;
        }
        {
            u32_s00f373a0 key[3] = { 0, 0, 0 };
            void* idg = IDGenerator();
            ((void(__thiscall*)(void*, u32_s00f373a0*, u32_s00f373a0, int))VTP(idg)[8 / 4])(
                idg, key, 0xb1b104, *(int*)((char*)arg + 8));
            void* m = FUN_00f48a80();
            void* got = ((void*(__thiscall*)(void*, void*))VTP(m)[4 / 4])(m, key);
            if (got != (void*)local_10) {
                void* old = (void*)local_10;
                if (got) ((void(__thiscall*)(void*))VTP(got)[0])(got);
                local_10 = (int)got;
                if (old) ((void(__thiscall*)(void*))VTP(old)[1])(old);
            }
        }
    } while (0);

    if (local_10) {
        f37690((void*)local_10);
        if (local_10) {
            ((void(__thiscall*)(void*))VTP((void*)local_10)[1])((void*)local_10);
        }
    }
}

// @ 0x00f37b20
void SPObj::f37b20() {
    int k[3];
    k[0] = 0; k[1] = 0; k[2] = 0;
    FUN_0068d840(k, L"@planet+templates_artDirected!", 0, 0);
    f37a40(k, 1);
}

// @ 0x00f37b60
void SPObj::f37b60() {
    *(void**)(raw + 0x198) = *(void**)((char*)gpGlobalUI + 0x74);
    if (*(u8_s00f373a0*)(raw + 0x1ba) != 0) {
        f37690(*(void**)(raw + 0xc));
        *(void**)(raw + 0x198) = *(void**)((char*)gpGlobalUI + 0x74);
        F3E3B0(0);
        void* model = (void*)PlanetModel();
        E(model)->FUN_00b87dc0();
        E(*(void**)(raw + 0x198))->FUN_00f401a0();
        E(*(void**)(raw + 0x198))->FUN_00f427c0();
    }
    if (*(u8_s00f373a0*)(raw + 0x1b9) != 0) {
        E(this)->FUN_00f347e0();
        *(u8_s00f373a0*)(raw + 0x1b9) = 0;
    }
}

template <class T> static __forceinline void DestroyNouns(T* first, T* last) { for (; first < last; ++first) first->~T(); }
template <class T> static __forceinline unsigned int NounCount(const NounVector<T>& v) { return (unsigned int)(v.mpEnd - v.mpBegin); }
template <class T> static __forceinline T* CopyNounRange(T* first, T* last, T* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
// eastl::vector::erase(first, last) of the lists
template <class T> static __forceinline void EraseNouns(NounVector<T>& v, T* first, T* last)
{
    DestroyNouns(CopyNounRange(last, v.mpEnd, first), v.mpEnd);
    v.mpEnd -= (last - first);
}
struct NounRange { int* first; int* last; NounRange(int* a, int* b) : first(a), last(b) {} };
static __forceinline void CopyNounInts(NounRange r, int* result) { memcpy(result, r.first, (char*)r.last - (char*)r.first); }
static __forceinline void EraseNouns(NounVector<int>& v, int* first, int* last)
{
    CopyNounInts(NounRange(last, v.mpEnd), first);
    v.mpEnd -= (last - first);
}
static __forceinline void EraseNouns(NounVector<NounBlock>& v, NounBlock* first, NounBlock* last)
{
    NounBlock* const end = v.mpEnd;
    void* const newEnd = CopyStrings(last, end, first);
    E(&v)->FUN_006a4950(newEnd, v.mpEnd);
    v.mpEnd -= (last - first);
}

// @ 0x00f37be0
char SPObj::f37be0() {
    bool removed = false;
    for (unsigned int i = 0; i < NounCount(mKeys); i++) {
        const NounKey& key = mKeys.mpBegin[i];
        if (FUN_00ecc100(key.a)) {
            ((::Vec12*)&mKeys)->erase((::T12*)(mKeys.mpBegin + i), (::T12*)mKeys.mpEnd);
            EraseNouns(mTransforms, mTransforms.mpBegin + i, mTransforms.mpEnd);
            EraseNouns(mList50, mList50.mpBegin + i, mList50.mpEnd);
            if (!mList64.empty())
                EraseNouns(mList64, mList64.mpBegin + i, mList64.mpEnd);
            EraseNouns(mList3c, mList3c.mpBegin + i, mList3c.mpEnd);
            if (!mList78.empty())
                EraseNouns(mList78, mList78.mpBegin + i, mList78.mpEnd);
            EraseNouns(mList8c, mList8c.mpBegin + i, mList8c.mpEnd);
            removed = true;
            break;
        }
    }
    for (unsigned int i = 0; i < NounCount(mSeparateKeys); i++) {
        const NounKey& key = mSeparateKeys.mpBegin[i];
        if (FUN_00ecc100(key.a)) {
            EraseNouns(mSeparateKeys, mSeparateKeys.mpBegin + i, mSeparateKeys.mpEnd);
            EraseNouns(mSeparateTransforms, mSeparateTransforms.mpBegin + i, mSeparateTransforms.mpEnd);
            removed = true;
            break;
        }
    }
    if (removed) {
        E(this)->FUN_00f35f70();
        E(this)->FUN_00f32d10();
        mbNounsChanged = true;
        f37b60();
    }
    return removed;
}

struct il2c37f_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c37f_vc2 {
    virtual void s0();
};
struct il2c37f_vc3 {
    virtual void s0(); virtual void s1();
};
struct il2c37f_vc4 {
    virtual void s0();
    virtual void s1(int, int, int, int, int, int);
};
struct il2c37f_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int, int, int);
};
struct il2c37f_vc6 {
    virtual void s0(); virtual void s1();
};
struct il2c37f_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int, int, int, int, int);
};
struct il2c37f_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c37f_vc9 {
    virtual void s0(); virtual void s1();
};
struct il2c37f_vc10 {
    virtual void s0(int);
};

// @ 0x00f38150
void SPObj::f38150(void* arg)
{
    NounRef* const p = (NounRef*)FUN_00f32790(arg);
    if (!p)
        return;
    const int index = p->idx;
    const int position = p - mNouns.begin();
    if (p->unk4->mbSeparate) {
        mSeparateKeys.Erase(mSeparateKeys.begin() + index);
        mSeparateTransforms.Erase(mSeparateTransforms.begin() + index);
    } else {
        mKeys.Erase(mKeys.begin() + index);
        mTransforms.Erase(mTransforms.begin() + index);
        mList50.Erase(mList50.begin() + index);
        if (!mList64.empty())
            mList64.EraseUnordered(mList64.begin() + index);
        mList3c.Erase(mList3c.begin() + index);
        if (!mList78.empty())
            mList78.Erase(mList78.begin() + index);
        mList8c.Erase(mList8c.begin() + index);
    }
    ::SP::NounManager()->RemoveNoun(p->GetNoun());
    p->Reset();
    mNouns.Erase(mNouns.begin() + position);
    E(this)->FUN_00f35f70();
    E(this)->FUN_00f32d10();
    mbNounsChanged = true;
    f37b60();
}

} // namespace s00f373a0

// ------------------------------------------------------------------ s00f38330
extern "C" void* g_13eb394[];
extern "C" char g_13f08b8[];
extern "C" char g_14426a0[];
extern "C" char g_148d0ac[];
extern "C" char g_148d0bc[];
extern "C" char g_148d0e8[];
extern "C" char g_148d0f8[];
extern "C" char g_148d114[];
extern "C" char g_148d140[];
extern "C" const char kAllocNameUI[];
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" char vtbl_SlotMessage[];

#include "eastl/string.h"
#include "cSPUILayout.h"
namespace s00f38330 {

extern "C" void _ReadWriteBarrier();
extern "C" long _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(_InterlockedExchange)

typedef unsigned int   uint32_t;
typedef unsigned short uint16_t;

void* EAAllocate(unsigned int n, const char* name, int a, int b, const char* file, int line);
__forceinline void* operator_new(int n, const char* name, int a, int b, int c, int d) { return ::operator new[](n, name, a, b, (char const*)c, d); }

static const char* const kpUIAllocName = (const char*)0x013F6B3C;

typedef void  (__thiscall *TV0)(void*);
typedef void* (__thiscall *TV0i)(void*, int);
typedef int   (__thiscall *TV0r)(void*);
typedef void* (__thiscall *TV0p)(void*);
typedef void  (__thiscall *TV1p)(void*, void*);
typedef void  (__thiscall *TV2ii)(void*, int, int);
typedef char  (__thiscall *TV1p_c)(void*, void*);
typedef void  (__thiscall *TV3)(void*, int, void*, int);
typedef void* (__thiscall *TV1f)(void*, float);
typedef void* (__thiscall *TV2f)(void*, float, float);
typedef void* (__thiscall *TV1p_p)(void*, void*);
typedef float (__thiscall *TVf)(void*);

template <class T> static inline T Slot(void* pObj, int nOffset)
{
    return (T)(*(void**)((char*)*(void**)pObj + nOffset));
}

static inline void CallSlot0(void* pObj, int nOffset)
{
    Slot<TV0>(pObj, nOffset)(pObj);
}
static inline void CallSlot1(void* pObj, int nOffset, void* pArg)
{
    Slot<TV1p>(pObj, nOffset)(pObj, pArg);
}
static inline void CallSlot1i(void* pObj, int nOffset, int nArg)
{
    Slot<TV0i>(pObj, nOffset)(pObj, nArg);
}

static inline void AddRefObj(void* pObj)  { CallSlot0(pObj, 0x00); }
static inline void ReleaseObj(void* pObj) { CallSlot0(pObj, 0x04); }

static inline void AssignObj(void** ppField, void* pNew, int nAddSlot, int nRelSlot)
{
    void* pOld = *ppField;
    if (pNew == pOld)
        return;
    if (pNew != 0)
        CallSlot0(pNew, nAddSlot);
    *ppField = pNew;
    if (pOld != 0)
        CallSlot0(pOld, nRelSlot);
}


struct TWString16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCap;
    void InitEmpty()
    {
        mpBegin = ::gEmptyString16;
        mpEnd   = ::gEmptyString16;
        mpCap   = ::gEmptyString16 + 1;
    }
    void Release()
    {
        if (((char*)mpCap - (char*)mpBegin & ~1) > 2 && mpBegin != 0)
            ::operator delete[](mpBegin);
    }
};

extern void* g_15ad298;

__forceinline void* SpatialObjectCast(void* p0) { return ::FUN_00b18e00((::VObj*)p0); }
char  __cdecl   FUN_00edc9e0(void*, int);
__forceinline int GetRecorderState() { return ::GetRecorderState(); }
void  __cdecl   KillSetiEffects(int nEffect, int nValue);
void* __cdecl   AudioGetSystemAT();
__forceinline void* WindowManager() { return ::SP::WindowManager(); }
__forceinline EA::Messaging::Server * MessageServer() { return (EA::Messaging::Server *)::SP::MessageServer(); }
void* __cdecl   CenterWindowInRect();
__forceinline void RemoveMessageHandler(int a, int b, int c, int d, int e) { ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)a, (::EA::Messaging::IHandler*)b, (unsigned int const*)c, (unsigned int)d, e); }
__forceinline char GetEditorPropertyList(const void* pKey, void** ppList) { return (char)::GetEditorPropertyList(*(::EA::ResourceMan::Key const*)pKey, *(::App::PropertyList_s005b_eaf0**)ppList); }
__forceinline char LoadCollectableItems(void* pList, void** ppItems) { return (char)::LoadCollectableItems((::App::PropertyList_s005b_eaf0*)pList, (::Simulator::cCollectableItems**)ppItems); }

struct cSPUILayout_s00f38330 {
    cSPUILayout_s00f38330* ctor();
    char  Init(const void* pKey, char bFlag, int nFlags);
    char  SetParentWin(void* pParent, char bFlag, int nFlags);
    void* FindWindowByID(int nID, char bFlag);
    __forceinline void Shutdown(unsigned int nFlags) { ((::cSPUILayout*)this)->Shutdown(nFlags != 0); }
    char  mPad00[0x18];
};
struct cCollectableItems {
    void  Load(const void* pKey);
    unsigned char GetValue(unsigned char* pOut);
};
struct cMessageServer {
    void Send(int nID, void* pMessage, int nFlags);
    void RegisterHandler(void* pHandler, int nID);
};
struct cAutoRefVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    __declspec(noalias) void DoInsertPtr(void** pPos, const void** pValue);
    void erase(void** pFirst, void** pLast);
    void Clear();
};
struct cBehaviorMessage {
    void*    mpVtbl;
    volatile long mnRefCount;
    void*    mpData0;
    char     mPad0c[0x24];
    int      mnID;
    int      mPad34;
    int      mnFlags;
    char     mPad3c[4];
    void SetIRefCount(int nCount, void* pOwner);
};
struct cFilterObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual bool Accept(void* d);
};

typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion_s00f38330;
struct Matrix33_s00f38330 {
    float m[9];
    __forceinline void Assign(const float* pSource) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)pSource); }   // 0x0041cb40
};
typedef Matrix33_s00f38330 (__cdecl* RotationFromQuaternion)(const Quaternion_s00f38330& rotation);
struct cSPTransformOps {                                // cSPTransform, with callees that retail knows to change only their target
    uint16_t mFlags;
    uint16_t mCount;
    ::s00f36450::Vector3_s00f36450 mTranslation;
    float    mScale;
    Matrix33_s00f38330 mRotation;
    cSPTransformOps() : mFlags(0), mCount(0) { mRotation.Assign(::s00f36450::gDefaultRotation); }
    __forceinline cSPTransformOps& operator=(const cSPTransformOps& source) { *(cSPTransform*)this = *(const cSPTransform*)&source; return *this; }   // 0x00537dc0
    void SetTranslation(const ::s00f36450::Vector3_s00f36450& translation) { mTranslation = translation; mFlags |= 4; ++mCount; }
    void SetRotation(const Matrix33_s00f38330& rotation) { mRotation = rotation; mFlags |= 2; ++mCount; }
    void SetScale(float scale) { mScale = scale; ++mCount; }
};

struct Ctx { __forceinline void f32bf0(int v) { ((::s00f32880::cSphere*)this)->SetSourceObject((::s00f32880::cSphereSource*)v); } __forceinline void f37b60() { ((::s00f373a0::SPObj*)this)->f37b60(); } };
struct SpaceObj {
    int  f385a0(int k); int f38890(char del); int f38b30(int k);
    void f38b60(int v); void f38b90(int v); void f38bc0(int v);
    int  f38d70(char del); char f38e80(int* win); char f38930(int msg, int* d);
    void f38ac0(char show); char f38d90(int msg, void* d); void f388b0(int v);
    void f38330(char bRefresh);
};
struct BaseTranslator {
    void ctor();
    void dtor();
};

static void* const kpSetiVtbl0        = (void*)g_148d0bc;
static void* const kpSetiVtbl4        = (void*)g_148d0ac;
static void* const kpBaseVtbl4        = (void*)g_13ec458;
static void* const kpBaseVtbl0DTor    = (void*)vtbl_cEditorResource;
static void* const kpBigVtbl0         = (void*)g_148d114;
static void* const kpBigVtbl4         = (void*)g_148d0f8;
static void* const kpBigVtbl8         = (void*)g_148d0e8;
static void* const kpBigBaseVtbl4     = (void*)g_14426a0;
static void* const kpBigBaseVtbl0DTor = (void*)(char*)g_13eb394;
static void* const kpTranslatorVtbl   = (void*)g_148d140;

static const void* const kpSetiLayoutKey = (const void*)0x015B01BC;
static const int  knUIKeyFlags = 0x5b598fa;
static const int  knWindowA = 0x7c3eca1;
static const int  knWindowB = 0x7c3ed43;
static const int  knWindowC = 0x7c3edb7;
static const int  knDigitBase = 0x7c40930;
static const int  knBehaviorID = 0x7c41aea;
static const int  knToggleID = 0x7c41aeb;
static const int  knValueMessage = 0x7c41ae9;

struct TileNode {
    char mPad00[0x30];
    int  mnID;
    char mPad34[0x24];
    float mfOffsetA;
    float mfOffsetB;
    float mfHeightA;
    float mfHeightB;
    char mbFlat;
};
struct TileRecord {
    void* mpMesh;
    TileNode* mpNode;
    int   mnIndex;
    float mfBlend;
};
struct TileMesh {                                       // what 0x00b18e00 returns
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const ::s00f36450::Vector3_s00f36450& GetPosition();   // +0x2c
    virtual const Quaternion_s00f38330& GetRotation();  // +0x30
    virtual float GetScale();                           // +0x34
};
static inline TileMesh* MeshOf(void* object) { return (TileMesh*)SpatialObjectCast(object); }
static inline float Blend(float from, float to, float amount) { return from + (to - from) * amount; }
struct TileObject {
    char mPad00[0x28];
    cSPTransformOps* mpTransforms;                      // +0x28
    char mPad2c[0x10];
    float* mpHeights;                                   // +0x3c
    char mPad40[0x74];
    cSPTransformOps* mpShadowTransforms;                // +0xb4
    char mPadB8[0xf8];
    TileRecord* mpTile;                                 // +0x1b0
    char mPad1b4[4];
    char mbShadowed;                                    // +0x1b8
    char mPad1b9;
    char mbUpdated;                                     // +0x1ba
    float GetHeight() const
    {
        const TileRecord* const tile = mpTile;
        TileMesh* const mesh = MeshOf(tile->mpMesh);
        const TileNode* const node = tile->mpNode;
        return Blend(node->mfHeightA, node->mfHeightB, mesh->GetScale() - 3.0f);
    }
    float GetOffset() const { return Blend(mpTile->mpNode->mfOffsetA, mpTile->mpNode->mfOffsetB, mpTile->mfBlend); }
};
typedef void (::s00f373a0::SPObj::*PlaceTileFunc)(int id, int zero, const ::s00f36450::Vector3_s00f36450& position,
                                                  const Quaternion_s00f38330& rotation, float height, float offset);

// @ 0x00f38330
void SpaceObj::f38330(char bRefresh)
{
    TileObject& owner = *(TileObject*)this;
    const TileRecord* const tile = owner.mpTile;
    if (!tile)
        return;
    void* const object = tile->mpMesh;
    const TileNode* const node = tile->mpNode;
    const int index = tile->mnIndex;
    TileMesh* const mesh = MeshOf(object);
    const float height = owner.GetHeight();
    const float offset = owner.GetOffset();
    if (owner.mbShadowed) {
        if (node->mbFlat) {
            const int id = node->mnID;
            ((::s00f36450::cTemplateF368B0*)this)->AddTransformForObject(id, mesh->GetPosition(), (const ::s00f36450::Quaternion_s00f36450&)mesh->GetRotation(), height);
        } else {
            const int id = node->mnID;
            (((::s00f373a0::SPObj*)this)->*(PlaceTileFunc)&::s00f373a0::SPObj::f373a0)(id, 0, mesh->GetPosition(), mesh->GetRotation(), height, offset);
        }
    } else {
        cSPTransformOps transform;
        const ::s00f36450::Vector3_s00f36450* __restrict const position = &mesh->GetPosition();
        transform.SetTranslation(*position);
        transform.SetRotation(((RotationFromQuaternion)&::SP::Matrix3FromQuaternion)(mesh->GetRotation()));
        transform.SetScale(height);
        if (node->mbFlat)
            owner.mpShadowTransforms[index] = transform;
        else {
            owner.mpTransforms[index] = transform;
            owner.mpHeights[index] = offset;
        }
    }
    ((::s00f32880::cSphere*)this)->Publish();
    owner.mbUpdated = 1;
    if (bRefresh)
        ((::s00f373a0::SPObj*)this)->f37b60();
}

struct V20 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
             virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
             virtual void q(int); };
// @ 0x00f38540
void __fastcall FUN_00f38540(int* self) {
    int v = *(int*)((char*)self + 0xc);
    ((V20*)g_15ad298)->q(0);
    (*(Ctx**)((char*)self + 0x3c))->f32bf0(v);
    return (*(Ctx**)((char*)self + 0x3c))->f37b60();
}
// @ 0x00f38570
void __fastcall FUN_00f38570(int* self) {
    int v = *(int*)((char*)self + 0x24);
    ((V20*)g_15ad298)->q(0);
    (*(Ctx**)((char*)self + 0x3c))->f32bf0(v);
    return (*(Ctx**)((char*)self + 0x3c))->f37b60();
}

int SpaceObj::f385a0(int k) {
    int self = (int)this;
    if (k == (int)0xee3f516e || k == 0x7c3ea9f) return self;
    return self & ((k != 0x2f009dd0) - 1);
}

struct SetiPanel {
    void* mpVtbl0;
    void* mpVtbl4;
    void* mpField08;
    void* mpParentWin;
    void* mpChildA;
    void* mpChildB;
    void* mpChildC;
    int   mnValue;
    int   mnMax;
    char  mbVisible;
    char  mPad25[3];
    void* mpLayout;
};
// @ 0x00f385d0
__declspec(noinline) SetiPanel* __fastcall FUN_00f385d0(SetiPanel* p)
{
    *(void* volatile*)&p->mpVtbl4 = kpBaseVtbl4;
    p->mpField08  = 0;
    p->mpVtbl0    = kpSetiVtbl0;
    p->mpVtbl4    = kpSetiVtbl4;
    p->mpParentWin = 0;
    p->mpChildA   = 0;
    p->mpChildB   = 0;
    p->mpChildC   = 0;
    p->mpLayout   = 0;
    return p;
}

int __fastcall FUN_00f38600(int p) { return p; }

// @ 0x00f38610
void __fastcall FUN_00f38610(SetiPanel* p)
{
    p->mpVtbl0 = kpSetiVtbl0;
    p->mpVtbl4 = kpSetiVtbl4;
    _ReadWriteBarrier();
    if (p->mpLayout)   CallSlot0(p->mpLayout, 0x08);
    if (p->mpChildC)   ReleaseObj(p->mpChildC);
    if (p->mpChildB)   ReleaseObj(p->mpChildB);
    if (p->mpChildA)   ReleaseObj(p->mpChildA);
    if (p->mpParentWin) ReleaseObj(p->mpParentWin);
    p->mpVtbl4 = kpBaseVtbl4;
    p->mpVtbl0 = kpBaseVtbl0DTor;
}

struct il2c_vAddRef_s00f38680 { virtual void AddRef(); virtual void Release(); };
struct il2c_vRel_s00f38680 { virtual void s0(); virtual void s1(); virtual void s2(); };
struct il2c_vc11_s00f38680 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, unsigned char);
};
struct il2c_gm0_s00f38680 { void m(); };
typedef void (il2c_gm0_s00f38680::*il2c_gp0_s00f38680)();
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_015b01bc[];
// @ 0x00f38680
char __fastcall FUN_00f38680(SetiPanel* p, int, void* pParentWin, int nMax)
{
    int self = (int)p;
    int previous = *(int*)((char*)self + 12);
    int zero = 0;
    if ((int)pParentWin != previous) {
        if ((int)pParentWin != zero) {
            int vtbl = *(int*)pParentWin;
            (((il2c_gm0_s00f38680*)pParentWin)->*(*(il2c_gp0_s00f38680*)&(*(int*)(char*)vtbl)))();
        }
        *(int*)((char*)self + 12) = (int)pParentWin;
        if (previous != zero) {
            ((il2c_vAddRef_s00f38680*)previous)->Release();
        }
    }
    *(unsigned char*)((char*)self + 36) = (unsigned char)zero;
    *(int*)((char*)self + 28) = zero;
    *(int*)((char*)self + 32) = nMax;
    if (*(int*)((char*)self + 12) != zero) {
        int mem = (int)::operator new[](24, (const char*)g_013f6b3c, zero, zero, (const char*)zero, zero);
        int layout;
        if (mem != zero) {
            layout = (int)&((::cSPUILayout*)mem)->cSPUILayout::cSPUILayout();
        } else {
            layout = 0;
        }
        int oldLayout = *(int*)((char*)self + 40);
        if (layout != oldLayout) {
            if (layout != zero) {
                ((il2c_vRel_s00f38680*)layout)->s1();
            }
            *(int*)((char*)self + 40) = layout;
            if (oldLayout != zero) {
                ((il2c_vRel_s00f38680*)oldLayout)->s2();
            }
        }
        if (!(*(::cSPUILayout**)((char*)self + 40))->Init(*(const EA::ResourceMan::Key*)g_015b01bc, zero != 0, 95787258)) {
            (*(::cSPUILayout**)((char*)self + 40))->Shutdown(true);
            int stale = *(int*)((char*)self + 40);
            if (stale != zero) {
                *(int*)((char*)self + 40) = zero;
                ((il2c_vRel_s00f38680*)stale)->s2();
            }
            return false;
        }
        (*(::cSPUILayout**)((char*)self + 40))->SetParentWin(*(EA::UTFWin::IWindow**)((char*)self + 12), true, 95787258);
        int child = (int)(*(::cSPUILayout**)((char*)self + 40))->FindWindowByID(130280609, true);
        int oldChild = *(int*)((char*)self + 16);
        if (child != oldChild) {
            if (child != zero) {
                ((il2c_vAddRef_s00f38680*)child)->AddRef();
            }
            *(int*)((char*)self + 16) = child;
            if (oldChild != zero) {
                ((il2c_vAddRef_s00f38680*)oldChild)->Release();
            }
        }
        child = (int)(*(::cSPUILayout**)((char*)self + 40))->FindWindowByID(130280771, true);
        oldChild = *(int*)((char*)self + 20);
        if (child != oldChild) {
            if (child != zero) {
                ((il2c_vAddRef_s00f38680*)child)->AddRef();
            }
            *(int*)((char*)self + 20) = child;
            if (oldChild != zero) {
                ((il2c_vAddRef_s00f38680*)oldChild)->Release();
            }
        }
        child = (int)(*(::cSPUILayout**)((char*)self + 40))->FindWindowByID(130280887, true);
        oldChild = *(int*)((char*)self + 24);
        if (child != oldChild) {
            if (child != zero) {
                ((il2c_vAddRef_s00f38680*)child)->AddRef();
            }
            *(int*)((char*)self + 24) = child;
            if (oldChild != zero) {
                ((il2c_vAddRef_s00f38680*)oldChild)->Release();
            }
        }
        int i = 0;
        do {
            int id = i + 130287920;
            if ((int)(*(::cSPUILayout**)((char*)self + 40))->FindWindowByID(id, true) != 0) {
                int digit = (int)(*(::cSPUILayout**)((char*)self + 40))->FindWindowByID(id, true);
                ((il2c_vc11_s00f38680*)digit)->s31(1, (unsigned char)(i <= *(int*)((char*)self + 32)));
            }
            i = i + 1;
        } while (i < 10);
    }
    return true;
}

// @ 0x00f38850
void __fastcall FUN_00f38850(SetiPanel* p)
{
    CallSlot1i(p, 0x28, 0);
    if (p->mpParentWin != 0) {
        void* pOld = p->mpParentWin;
        p->mpParentWin = 0;
        ReleaseObj(pOld);
    }
    if (p->mpLayout != 0)
        ((cSPUILayout_s00f38330*)p->mpLayout)->Shutdown(1);
}

int SpaceObj::f38890(char del) {
    int p = (int)this;
    FUN_00f38610((SetiPanel*)p);
    if (del & 1) ::operator delete[]((void*)p);
    return p;
}

// @ 0x00f388b0
void SpaceObj::f388b0(int v)
{
    int self = (int)this;
    *(int*)(self + 0x1c) = v;
    if (*(int*)(self + 0x18)) {
        struct { TWString16 text; int reserved; } buf;
        buf.text.InitEmpty();
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&buf.text)->sprintf((const wchar_t*)g_13f08b8, v);
        CallSlot1i(*(void**)(self + 0x18), 0x80, (int)buf.text.mpBegin);
        buf.text.Release();
    }
}

struct SPUIMessage {
    char     mPad00[0x08];
    int      mnType;
    int      mnKey;
};
struct il2c_vc0_s00f38930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00f38930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc2_s00f38930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, unsigned char);
};
struct il2c_vc3_s00f38930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc4_s00f38930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc5_s00f38930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18(int);
};
struct il2c_vc6_s00f38930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc7_s00f38930 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl GetSystemAT(...);
// @ 0x00f38930
char SpaceObj::f38930(int msg, int* d)
{
    int t1051;
    int t1098;
    bool t1104;
    int t1106;
    int t1002 = (int)this;
    int t1004 = *(int*)((char*)d + 8);
    if (t1004 != 28) {
        if (t1004 == 678582774) {
            int t1005 = *(int*)((char*)d + 12);
            if (t1005 != 130280887) {
                int t1006 = t1005 + (-130287920);
                if (t1006 >= 0) {
                    if (t1006 <= *(int*)((char*)t1002 + 32)) {
                        ((SpaceObj*)t1002)->f388b0(t1006);
                        int t1011 = *(int*)((char*)t1002 + 20);
                        if (t1011 != 0) {
                            ((il2c_vc0_s00f38930*)t1011)->s31(1, 0);
                            *(unsigned char*)((char*)t1002 + 36) = 0;
                        }
                        RecordEvent2((unsigned int)(-412312753), (unsigned int)((unsigned int)GetRecorderState()));
                        ((il2c_vc1_s00f38930*)FUN_0067dcc0())->s5(130292458, *(int*)((char*)t1002 + 12), 0);
                        return false;
                    }
                }
            } else {
                int t1035 = *(int*)((char*)t1002 + 20);
                if (t1035 != 0) {
                    ((il2c_vc2_s00f38930*)t1035)->s31(1, (unsigned char)(unsigned char)((int)(*(unsigned char*)((char*)t1002 + 36)) == 0));
                    *(unsigned char*)((char*)t1002 + 36) = (unsigned char)(unsigned char)((int)(*(unsigned char*)((char*)t1002 + 36)) == 0);
                    int t1045 = (int)GetSystemAT();
                    if (t1045 != 0) {
                        t1051 = (int)((il2c_vc3_s00f38930*)t1045)->s8();
                    } else {
                        t1051 = 0;
                    }
                    RecordEvent2((unsigned int)((*(unsigned char*)((char*)t1002 + 36) != 0) ? 1852087841 : (int)((-871850409))), (unsigned int)t1051);
                }
                ((il2c_vc4_s00f38930*)FUN_0067dcc0())->s5(130292459, *(int*)((char*)t1002 + 12), 0);
                return true;
            }
        }
    } else if (*(int*)((char*)d + 12) == 0) {
        int t1080 = (int)((il2c_vc5_s00f38930*)(int)SP::WindowManager())->s18(0);
        int t1083 = (int)((int(__cdecl*)(...))&FUN_00edc9e0)(t1080, 130280771);
        if (t1083 == 0) {
            int t1086 = *(int*)((char*)t1002 + 20);
            if (t1086 != 0) {
                ((il2c_vc6_s00f38930*)t1086)->s31(1, t1083);
                *(unsigned char*)((char*)t1002 + 36) = 0;
                int t1092 = (int)GetSystemAT();
                if (t1092 != 0) {
                    t1098 = (int)((il2c_vc7_s00f38930*)t1092)->s8();
                } else {
                    t1098 = 0;
                }
                RecordEvent2((unsigned int)(-871850409), (unsigned int)t1098);
            }
        }
    }
    return false;
}

// @ 0x00f38ac0
void SpaceObj::f38ac0(char show)
{
    int self = (int)this;
    if (show)
        f388b0(*(int*)(self + 0x1c));
    if (*(int*)(self + 0x28) != 0) {
        void* child = *(void**)(self + 0x18);
        if (child) {
            if (show) Slot<TV1p>(child, 0x104)(child, this);
            else Slot<TV1p>(child, 0x108)(child, this);
        }
        child = *(void**)(self + 0x14);
        if (child) {
            if (show) Slot<TV1p>(child, 0x104)(child, this);
            else Slot<TV1p>(child, 0x108)(child, this);
        }
    }
}

int SpaceObj::f38b30(int k) {
    int self = (int)this;
    if (k != (int)0xee3f516e) {
        if (k == 0x7c3e995) return self - 4;
        if (k != 0x2f009dd0) return 0;
    }
    return -(int)(self != 4) & self;
}

struct V28 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
             virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
             virtual void p8(); virtual void p9(); virtual void q(int); };
struct V24v { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
              virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
              virtual void p8(); virtual void q(int); };
// @ 0x00f38b60
void SpaceObj::f38b60(int v) {
    int self = (int)this;
    int* p = *(int**)(self + 0x2c);
    if (p == *(int**)(self + 0x30)) return;
    do { ((V28*)*p)->q(v); p++; } while (p != *(int**)(self + 0x30));
}
// @ 0x00f38b90
void SpaceObj::f38b90(int v) {
    int self = (int)this;
    int* p = *(int**)(self + 0x2c);
    if (p == *(int**)(self + 0x30)) return;
    do { ((V24v*)*p)->q(v); p++; } while (p != *(int**)(self + 0x30));
}

struct C_00f38ab0_s00f38bc0 { void FUN_00f38ab0(unsigned int); };
struct il2c_vr_s00f38bc0 { __forceinline int d4_s00f38bc0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00f38bc0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00f38bc0
void SpaceObj::f38bc0(int v) {
    if (((((il2c_vr_s00f38bc0*)((char*)this + 44))->d4_s00f38bc0()) & (-4)) == 16) {
        int t1016 = (int)v / 60;
        int t1024 = t1016 / 10;
        int t1027 = (t1016 * 16) - t1016;
        int t1028 = t1027 + t1027;
        int t1030 = (int)v - (t1028 + t1028);
        int t1037 = t1030 / 10;
        ((C_00f38ab0_s00f38bc0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)this + 44)))))))))->FUN_00f38ab0((unsigned int)(t1030 - (t1037 * 10)));
        ((C_00f38ab0_s00f38bc0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)this + 44)))) + 4)))))->FUN_00f38ab0(t1037);
        ((C_00f38ab0_s00f38bc0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)this + 44)))) + 8)))))->FUN_00f38ab0((unsigned int)(t1016 - (t1024 * 10)));
        ((C_00f38ab0_s00f38bc0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)this + 44)))) + 12)))))->FUN_00f38ab0(t1024);
    }
}

struct BigAssetView {
    void* mpVtbl0;
    void* mpVtbl4;
    void* mpVtbl8;
    char  mPad0c[0x04];
    void* mpParentWin;
    void* mpLayout;
    void* mpServer;
    void* mpHandler;
    void* mpHandlerData;
    int   mnHandlerArg;
    int   mnHandlerArg2;
    cAutoRefVec mChildren;
    int   mPad38;
    int   mPad3c;
    void* mpExtra;
};
// @ 0x00f38c70
BigAssetView* __fastcall FUN_00f38c70(BigAssetView* p)
{
    *(void* volatile*)&p->mpVtbl4 = kpBigBaseVtbl4;
    *(void* volatile*)&p->mpVtbl8 = kpBaseVtbl4;
    _ReadWriteBarrier();
    void* pNull = 0;
    *(int*)p->mPad0c = (int)pNull;
    p->mpVtbl0 = kpBigVtbl0;
    p->mpVtbl4 = kpBigVtbl4;
    p->mpVtbl8 = kpBigVtbl8;
    p->mpParentWin  = pNull;
    p->mpLayout     = pNull;
    p->mpServer     = pNull;
    p->mpHandler    = pNull;
    p->mpHandlerData = pNull;
    p->mnHandlerArg  = (int)pNull;
    p->mnHandlerArg2 = (int)pNull;
    p->mChildren.mpBegin = (void**)pNull;
    p->mChildren.mpEnd   = (void**)pNull;
    p->mChildren.mpCap   = (void**)pNull;
    p->mpExtra = 0;
    return p;
}

int __fastcall FUN_00f38cc0(int p) { return p; }
int __fastcall FUN_00f38cd0(int p) { return p; }

// @ 0x00f38ce0
void __fastcall FUN_00f38ce0(BigAssetView* p)
{
    p->mpVtbl0 = kpBigVtbl0;
    p->mpVtbl4 = kpBigVtbl4;
    p->mpVtbl8 = kpBigVtbl8;
    _ReadWriteBarrier();
    if (p->mpExtra) ReleaseObj(p->mpExtra);
    p->mChildren.Clear();
    if (p->mpServer != 0) {
        void* pHandler = p->mpServer;
        p->mpServer = 0;
        RemoveMessageHandler((int)pHandler, (int)p->mpHandler, (int)p->mpHandlerData,
                                   p->mnHandlerArg, p->mnHandlerArg2);
    }
    if (p->mpLayout)    CallSlot0(p->mpLayout, 0x08);
    if (p->mpParentWin) ReleaseObj(p->mpParentWin);
    p->mpVtbl8 = kpBaseVtbl4;
    p->mpVtbl4 = kpBaseVtbl0DTor;
    p->mpVtbl0 = kpBigBaseVtbl0DTor;
}

int SpaceObj::f38d70(char del) {
    int p = (int)this;
    FUN_00f38ce0((BigAssetView*)p);
    if (del & 1) ::operator delete[]((void*)p);
    return p;
}

struct Base0 { void* mpVtbl; };
struct Base4 { void* mpRefBase; };
struct SpaceClockObj : Base0, Base4 {
    char        mPad08[8];
    cFilterObj* mpFilter;
    char        mPad14[0x18];
    int**       mpDigitsBegin;
    int**       mpDigitsEnd;
};

// @ 0x00f38d90
char SpaceObj::f38d90(int msg, void* d)
{
    SpaceClockObj* pThis = (SpaceClockObj*)this;
    if (msg != knBehaviorID)
        return 0;
    if ((((int)pThis->mpDigitsEnd - (int)pThis->mpDigitsBegin) & 0xfffffffc) != 0x10)
        return 0;
    if (!pThis->mpFilter->Accept(d))
        return 0;

    int** pDigits = pThis->mpDigitsBegin;
    int nMinuteHigh = *(int*)((char*)pDigits[3] + 0x1c);
    int nMinuteLow  = *(int*)((char*)pDigits[2] + 0x1c);
    int nSecondHigh = *(int*)((char*)pDigits[1] + 0x1c);
    int nSecondLow  = *(int*)((char*)pDigits[0] + 0x1c);
    int nValue = nSecondLow + 10 * (nSecondHigh + 6 * (nMinuteLow + 10 * nMinuteHigh));

    cBehaviorMessage* pMessage = (cBehaviorMessage*)operator_new(0x40, (char*)kAllocNameUI, 0, 0, 0, 0);
    if (pMessage != 0) {
        pMessage->mnID       = 0;
        pMessage->mpVtbl     = (void*)vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&pMessage->mnRefCount, 0);
        pMessage->mpVtbl     = (void*)vtbl_SlotMessage;
        pMessage->mnFlags    = 0;
        _ReadWriteBarrier();
        CallSlot0(pMessage, 0x04);
        *(volatile int*)&pMessage->mnID = knValueMessage;
        *(void* volatile*)&pMessage->mpData0 = (void*)nValue;
        pMessage->SetIRefCount(1, static_cast<Base4*>(pThis));
        cMessageServer* pServer = (cMessageServer*)MessageServer();
        Slot<TV3>(pServer, 0x14)(pServer, pMessage->mnID, pMessage, 0);
        CallSlot0(pMessage, 0x08);
    }
    return 0;
}

extern "C" const char g_15b01e8[];              // the layout's key
extern "C" const unsigned int g_148d134[];      // the messages listened to
// What the large asset view holds: its parent window, its layout and the panels in it.
struct PanelWindow { virtual void AddRef(); virtual void Release(); };
struct PanelLayout {
    virtual void v00(); virtual void AddRef(); virtual void Release();
    cSPUILayout_s00f38330* Self() { return (cSPUILayout_s00f38330*)this; }
};
struct AssetPanel {
    virtual void AddRef(); virtual void Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Init(void* window, int columns);           // +0x1c
};
struct AssetPanelList {
    EA::AutoRefCount<AssetPanel>* mpBegin;
    EA::AutoRefCount<AssetPanel>* mpEnd;
    EA::AutoRefCount<AssetPanel>* mpCapacity;
    void push_back(const EA::AutoRefCount<AssetPanel>& panel)
    {
        if (mpEnd < mpCapacity) {
            EA::AutoRefCount<AssetPanel>* const slot = mpEnd++;
            new (slot) EA::AutoRefCount<AssetPanel>(panel);
        } else
            ((cAutoRefVec*)this)->DoInsertPtr((void**)mpEnd, (const void**)&panel);
    }
};
struct MessageServerView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void AddHandler(void* handler, int id);         // +0x24
};
struct MessageListener {
    MessageServerView*  mpServer;
    void*               mpHandler;
    const unsigned int* mpIds;
    int                 mCount;
    int                 mPriority;
};
struct LargeAssetView {
    char pad00[0x10];
    EA::AutoRefCount<PanelWindow> mpParentWin;              // +0x10
    EA::AutoRefCount<PanelLayout> mpLayout;                 // +0x14
    MessageListener mListener;                              // +0x18
    AssetPanelList mPanels;                                 // +0x2c
    char pad38[8];
    EA::AutoRefCount<PanelWindow> mpExtra;                  // +0x40
};

// @ 0x00f38e80
char SpaceObj::f38e80(int* win)
{
    LargeAssetView& view = *(LargeAssetView*)this;
    view.mpParentWin = (PanelWindow*)win;
    view.mpExtra.Reset();
    if (view.mpParentWin) {
        void* const memory = operator_new(0x18, kAllocNameUI, 0, 0, 0, 0);
        view.mpLayout = memory ? (PanelLayout*)((cSPUILayout_s00f38330*)memory)->ctor() : 0;
        if (!view.mpLayout->Self()->Init(g_15b01e8, 0, knUIKeyFlags)) {
            view.mpLayout->Self()->Shutdown(1);
            view.mpLayout.Reset();
            return false;
        }
        view.mpLayout->Self()->SetParentWin(view.mpParentWin, 1, knUIKeyFlags);
        for (int i = 0; i < 4; ++i) {
            const int id = 0x7c3ebe0 + i;
            void* const panelMemory = operator_new(0x2c, kAllocNameUI, 0, 0, 0, 0);
            AssetPanel* const panel = panelMemory ? (AssetPanel*)FUN_00f385d0((SetiPanel*)panelMemory) : 0;
            const int columns = (id != 0x7c3ebe1 && id != 0x7c3ebe3) ? 9 : 5;
            panel->Init(view.mpLayout->Self()->FindWindowByID(id, 1), columns);
            view.mPanels.push_back(panel);
        }
    }
    MessageServerView* const server = (MessageServerView*)MessageServer();
    view.mListener.mpServer = server;
    view.mListener.mpHandler = this;
    view.mListener.mpIds = g_148d134;
    view.mListener.mCount = 1;
    view.mListener.mPriority = 0;
    if (server)
        server->AddHandler(this, knBehaviorID);
    return true;
}

// @ 0x00f39080
void __fastcall FUN_00f39080(BigAssetView* p)
{
    CallSlot1i(p, 0x1c, 0);
    for (void** ppChild = p->mChildren.mpBegin; ppChild != p->mChildren.mpEnd; ++ppChild)
        CallSlot0(*ppChild, 0x20);
    cAutoRefVec& children = p->mChildren;
    children.erase(children.mpBegin, children.mpEnd);

    if (p->mpServer != 0) {
        void* pHandler = p->mpServer;
        p->mpServer = 0;
        RemoveMessageHandler((int)pHandler, (int)p->mpHandler, (int)p->mpHandlerData,
                                   p->mnHandlerArg, p->mnHandlerArg2);
    }
    if (p->mpParentWin != 0) {
        void* pOld = p->mpParentWin;
        p->mpParentWin = 0;
        ReleaseObj(pOld);
    }
    if (p->mpLayout != 0)
        ((cSPUILayout_s00f38330*)p->mpLayout)->Shutdown(1);
}

struct CString { void* p; };
// @ 0x00f39110
CString* __cdecl FUN_00f39110(CString* out) {
    ((::SP::cString*)out)->cString::cString(0x8b1a2341, 0x7c4093a, (const wchar_t*)0);
    return out;
}

struct il2c_vc0_s00f39130 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00f39130 {
    virtual void s0(); virtual void s1();
};
struct C_00595230_s00f39130 { bool FUN_00595230(unsigned int); };
struct C_00595a90_s00f39130 { void FUN_00595a90(unsigned int); };
// @ 0x00f39130
unsigned char __cdecl FUN_00f39130(const void* pKey) {
    int v_l8[2];
    bool t1004 = false;
    int v_l12 = 0;
    if ((unsigned char)(int)((int (__cdecl*)(const void*, unsigned int))&::GetEditorPropertyList)(pKey, (unsigned int)&v_l12) != 0) {
        int v_l16 = 0;
        if ((unsigned char)(int)((int (__cdecl*)(int, unsigned int))&::LoadCollectableItems)(v_l12, (unsigned int)&v_l16) != 0) {
            ((C_00595a90_s00f39130*)v_l16)->FUN_00595a90((unsigned int)pKey);
            t1004 = ((C_00595230_s00f39130*)v_l16)->FUN_00595230((unsigned int)&v_l8);
        }
        if (v_l16 != 0) {
            ((il2c_vc0_s00f39130*)v_l16)->s1();
        }
    }
    if (v_l12 != 0) {
        ((il2c_vc1_s00f39130*)v_l12)->s1();
    }
    return (unsigned char)t1004;
}

// @ 0x00f391c0
void* __fastcall FUN_00f391c0(void* p)
{
    ((BaseTranslator*)p)->ctor();
    *(void**)p = kpTranslatorVtbl;
    _ReadWriteBarrier();
    *(int*)((char*)p + 0x0c) = 0;
    *(int*)((char*)p + 0x10) = 0;
    *(int*)((char*)p + 0x14) = 0;
    *(int*)((char*)p + 0x18) = 0;
    *(int*)((char*)p + 0x1c) = 0;
    *(int*)((char*)p + 0x20) = -1;
    _ReadWriteBarrier();
    *(wchar_t**)((char*)p + 0x24) = ::gEmptyString16;
    *(wchar_t**)((char*)p + 0x28) = ::gEmptyString16;
    _ReadWriteBarrier();
    *(wchar_t**)((char*)p + 0x2c) = ::gEmptyString16 + 1;
    _ReadWriteBarrier();
    *(wchar_t**)((char*)p + 0x34) = ::gEmptyString16;
    *(wchar_t**)((char*)p + 0x38) = ::gEmptyString16;
    *(wchar_t**)((char*)p + 0x3c) = ::gEmptyString16 + 1;
    _ReadWriteBarrier();
    *(wchar_t**)((char*)p + 0x44) = ::gEmptyString16;
    *(wchar_t**)((char*)p + 0x48) = ::gEmptyString16;
    *(wchar_t**)((char*)p + 0x4c) = ::gEmptyString16 + 1;
    _ReadWriteBarrier();
    *(wchar_t**)((char*)p + 0x54) = ::gEmptyString16;
    *(wchar_t**)((char*)p + 0x58) = ::gEmptyString16;
    *(wchar_t**)((char*)p + 0x5c) = ::gEmptyString16 + 1;
    return p;
}

// @ 0x00f39220
void __fastcall FUN_00f39220(int* p)
{
    *(void**)p = kpTranslatorVtbl;
    _ReadWriteBarrier();
    wchar_t* pBegin;
    pBegin = *(wchar_t**)((char*)p + 0x54);
    if (((*(char**)((char*)p + 0x5c) - (char*)pBegin) & ~1) > 2 && pBegin != 0) ::operator delete[](pBegin);
    pBegin = *(wchar_t**)((char*)p + 0x44);
    if (((*(char**)((char*)p + 0x4c) - (char*)pBegin) & ~1) > 2 && pBegin != 0) ::operator delete[](pBegin);
    pBegin = *(wchar_t**)((char*)p + 0x34);
    if (((*(char**)((char*)p + 0x3c) - (char*)pBegin) & ~1) > 2 && pBegin != 0) ::operator delete[](pBegin);
    pBegin = *(wchar_t**)((char*)p + 0x24);
    if (((*(char**)((char*)p + 0x2c) - (char*)pBegin) & ~1) > 2 && pBegin != 0) ::operator delete[](pBegin);
    ((BaseTranslator*)p)->dtor();
}

} // namespace s00f38330

// ------------------------------------------------------------------ s00f39470
namespace s00f39470 {

struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};

struct C_00595230 { int FUN_00595230(unsigned int); };
struct C_00595a90 { void FUN_00595a90(unsigned int); };
struct C_005c3d90 { int FUN_005c3d90(unsigned int); };
struct C_006b55c0 { __forceinline int c_str() { return (int)((::SP::cString*)this)->c_str(); } };

// @ 0x00f39470
extern "C" bool __cdecl FUN_00f39470(int a4, int a8)
{
    int t1003;
    int v_l40;
    bool t1004;
    int t1006;
    int t1009;
    int t1010;
    int v_l44;
    int t1013;
    int t1017;
    int t1018;
    int v_l28[2];
    int t1019;
    int t1022;
    int t1023;
    int v_l36;
    int t1024;
    int t1025;
    int v_l32;
    int t1029;
    int t1030;
    int v_l20[5];
    int t1034;
    int t1035;
    int t1038;
    int t1042;
    int t1045;
    int t1048;
    int t1053;
    bool t1059;
    t1003 = (int)((int)&v_l40);
    t1004 = false;
    v_l40 = (int)((int)0);
    t1006 = (int)((int (__cdecl*)(unsigned int, unsigned int))&::GetEditorPropertyList)((unsigned int)(a4), (unsigned int)(t1003));
    if ((unsigned char)(t1006) != (unsigned char)0) {
        t1009 = (int)(v_l40);
        t1010 = (int)((int)&v_l44);
        v_l44 = (int)((int)0);
        t1006 = (int)((int (__cdecl*)(unsigned int, unsigned int))&::LoadCollectableItems)((unsigned int)(t1009), (unsigned int)(t1010));
        if ((unsigned char)(t1006) != (unsigned char)0) {
            t1013 = (int)(v_l44);
            ((C_00595a90*)(t1013))->FUN_00595a90((unsigned int)(a4));
            t1017 = (int)(v_l44);
            t1018 = (int)((int)&v_l28);
            t1019 = (int)((C_00595230*)(t1017))->FUN_00595230((unsigned int)(t1018));
            if ((unsigned char)(t1019) != (unsigned char)0) {
                t1022 = (int)((*(int*)&v_l28[1]));
                t1023 = (int)((int)&v_l36);
                t1024 = (int)((*(int*)&v_l28[0]));
                t1025 = (int)((int)&v_l32);
                ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int))&::SP::SplitItemId)((unsigned int)(t1024), (unsigned int)(t1022), (unsigned int)(t1025), (unsigned int)(t1023));
                t1029 = (int)(v_l36);
                t1030 = (int)((int)&v_l20);
                ((::SP::cString*)(t1030))->cString::cString((unsigned int)((int)1648177088), (unsigned int)(t1029), (const wchar_t*)0);
                t1034 = (int)((int)&v_l20);
                t1035 = (int)((C_006b55c0*)(t1034))->c_str();
                t1038 = (int)((int)(a8));
                ((C_005c3d90*)(t1038))->FUN_005c3d90((unsigned int)(t1035));
                t1042 = (int)((int)&v_l20);
                ((::SP::cString*)(t1042))->cString::~cString();
            } else {
                t1045 = (int)((int)(a8));
                t1006 = (int)((C_005c3d90*)(t1045))->FUN_005c3d90((unsigned int)((int)::kEmptyString16));
            }
            t1004 = true;
        }
        t1048 = (int)(v_l44);
        if (t1048 != (int)0) {
            t1006 = (int)((il2c_vc0*)(t1048))->s1();
        }
    }
    t1053 = (int)(v_l40);
    if (t1053 != (int)0) {
        t1006 = (int)((il2c_vc1*)(t1053))->s1();
    }
    t1059 = t1004;
    return t1059;
}

} // namespace s00f39470

// ------------------------------------------------------------------ s00f392b0
#include "EA/IO/StreamAdapter.h"
#include "SP/cVarListSerializer.h"
struct IRefCountPtr { __declspec(noalias) IRefCountPtr(EA::COM::IRefCount*); };
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };
namespace SP { class cIObjectDatabaseOStream; namespace W1G2_55 { struct Key; unsigned int FindModelPart(Key*, unsigned int); } }
extern "C" void* QueryB(const void*);
struct EditorObject;
struct AssetRef;
bool f00eed920(int, int);
bool FUN_00eeea50(AssetRef*, EditorObject*);
struct CVehicle_s00cac360;
void __fastcall FUN_00cac710(CVehicle_s00cac360*);
class cGameData_s00ca_3030 { public: void FUN_00ca31f0(); };
struct cCreatureInfo_s00f1_9190 { int ElapsedMs(); };
struct cScenarioPlayProgressBar_s00f1_9d10 { float ScanFrac(); };
class PB_s00f1_ae10 { public: void GetNameA(EditorObject*); void GetNameB(EditorObject*); void GetInfo(int, EditorObject*); };
struct FreeName { void Name(int, EditorObject*); };
class PB { public: void GetNameC(int, EditorObject*); void GetNameD(int, EditorObject*); };
struct WString_s00f1_bcf0;
struct cSPEditorVerbTray { void GetName(int, WString_s00f1_bcf0*); };
namespace s00f392b0 {

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_15b029c[];

namespace eastl {
}} struct EditorObject {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAllocator;
  EditorObject& operator=(const EditorObject& x);   // 0x0057cb60
  EditorObject& operator=(const wchar_t* p);    // 0x005c3d90
  EditorObject& operator+=(const wchar_t* p);   // 0x00599bb0
  EditorObject& assign(const wchar_t* first, const wchar_t* last);  // 0x00423650
  void clear();                             // 0x005726c0
}; namespace s00f392b0 { namespace eastl { using ::EditorObject;
}  // namespace eastl

namespace EA {
namespace Hash {
}}} namespace EA { namespace Hash { uint32_t FNV1_String16(const wchar_t* s, uint32_t seed, int caseMode); }} namespace s00f392b0 { namespace EA { namespace Hash { using ::EA::Hash::FNV1_String16;   // 0x00932f30
}
namespace Locale {
int SetNumberString(uint64_t value, wchar_t* buffer, int bufferSize);              // 0x00881ae0
int SetNumberString(double value, wchar_t* buffer, int bufferSize, int flags);     // 0x00881ea0
}
}  // namespace EA

// 0x00881730: time formatter (hours, minutes, seconds into buffer using a format string)
void FormatTime(int a, int minutes, int seconds, wchar_t* buffer, int size, const wchar_t* fmt);
extern const wchar_t g_TimeFormat[];     // 0x0146d3c4
extern const wchar_t g_PercentSign[];    // 0x014278e0

// SP::cString (size 0x14): localized string handle
struct cString_s00f392b0 {
  uint32_t pad[5];
  cString_s00f392b0();                                                         // 0x006b5060
  cString_s00f392b0(uint32_t tableId, uint32_t instanceId, int flag);          // 0x006b5770
  void Load(uint32_t tableId, uint32_t instanceId, int flag);                  // 0x006b54b0
  __forceinline const wchar_t* GetText() { return (const wchar_t*)((::SP::cString*)this)->c_str(); }                                                    // 0x006b55c0
  ~cString_s00f392b0();                                                        // 0x006b5240
};

// Localized string slot embedded in game data (wrapper around cString::GetText)
} using namespace ::s00f392b0; struct LocText {
  uint32_t pad;
  const wchar_t* Text();                                             // 0x00f26360
}; namespace s00f392b0 { using ::LocText;

struct ResKey { uint32_t instanceId; uint32_t typeId; uint32_t groupId; };

struct RefObj {
  virtual void AddRef();      // +0
  virtual void Release();     // +4
  const wchar_t* GetName();   // 0x00414e10
};
struct RefLocal {             // AutoRefCount<RefObj> (constructed in place by 0x00572660)
  RefObj* mp;
  __forceinline void Init(RefObj* p) { ((::IRefCountPtr*)this)->IRefCountPtr::IRefCountPtr((::EA::COM::IRefCount*)p); }  // 0x00572660 (AddRef)
};
struct RefHolder {
  RefObj* mp;
  __forceinline RefObj** AsPPTypeParam() { return (RefObj**)((::AutoRefCount*)this)->AsPPTypeParam(); }   // 0x00a16f40
};
__forceinline RefObj* HolderGet(RefHolder* h) { return (RefObj*)::QueryB(h); }   // 0x00421f60

struct ResManager {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool GetResource(ResKey* key, RefObj** out, int a, int b, int c, int d);   // slot 3 (+0xc)
};
__forceinline ResManager* GetManager() { return (ResManager*)::SP::ResourceManager(); }       // 0x0067dcd0 (returns the global at 0x015fd894)

// Sub-interface at +4 of the A object
struct SubIface {
  virtual const wchar_t* s0();
  virtual const wchar_t* s1();    // +4
  virtual const wchar_t* s2();
  virtual const wchar_t* s3();    // +0xc
};
struct DataRecord {
  uint32_t pad0[8 / 4];
  uint32_t key[3];                // +0x08: resource key triple
  uint32_t pad14[(0x7c - 0x14) / 4];
  LocText mText7c;                // +0x7c
  uint32_t pad80[(0xb8 - 0x80) / 4];
  LocText mTextB8;                // +0xb8
  uint32_t padbc[(0xf4 - 0xbc) / 4];
  LocText mTextF4;                // +0xf4
};
} namespace s00f3c060 { int GetThing(); } namespace s00f392b0 {
struct GameA {                    // *(g + 0x74)
  uint32_t pad0;
  SubIface sub;                   // +4 (own vtable)
  uint32_t pad8;
  uint32_t padc;
  DataRecord* mpRecord;           // +0x10
  DataRecord* GetRecord() const { return mpRecord; }
  __forceinline uint32_t GetThing() { return ::s00f3c060::GetThing(); }   // 0x00f3c0e0
  uint32_t GetCount();            // 0x00f3be30
};
} using namespace ::s00f392b0; struct GameB {                    // *(g + 0x78)
  uint32_t pad[0xd4 / 4];
  uint32_t mField0d4;             // +0xd4
  __forceinline unsigned f19c20(uint32_t i) { return ((::UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->GetField2(i); }    // 0x00f19c20
  __forceinline unsigned f19c40(uint32_t i) { return ((::UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->GetField3(i); }    // 0x00f19c40
  __forceinline unsigned f19c60(uint32_t i) { return ((::UI::cScenarioPlayProgressBar_s00f1_8eb0*)this)->GetDelta(i); }    // 0x00f19c60
  __forceinline int f19190() { return ((::cCreatureInfo_s00f1_9190*)this)->ElapsedMs(); }                   // 0x00f19190
  __forceinline float f19d10() { return ((::cScenarioPlayProgressBar_s00f1_9d10*)this)->ScanFrac(); }                 // 0x00f19d10
  __forceinline void GetNameA(EditorObject* out) { ((::PB_s00f1_ae10*)this)->GetNameA(out); }              // 0x00f1b9b0
  __forceinline void GetNameB(EditorObject* out) { ((::PB_s00f1_ae10*)this)->GetNameB(out); }              // 0x00f1ba00
  __forceinline void f1ba50(uint32_t i, EditorObject* out) { ((::PB_s00f1_ae10*)this)->GetInfo(i, out); }  // 0x00f1ba50
  __forceinline void f1bc00(uint32_t i, EditorObject* out) { ((::FreeName*)this)->Name(i, out); }  // 0x00f1bc00
  __forceinline void f1bcb0(uint32_t i, EditorObject* out) { ((::PB*)this)->GetNameC(i, out); }  // 0x00f1bcb0
  __forceinline void f1bcd0(uint32_t i, EditorObject* out) { ((::PB*)this)->GetNameD(i, out); }  // 0x00f1bcd0
  __forceinline void f1bcf0(uint32_t i, EditorObject* out) { ((::cSPEditorVerbTray*)this)->GetName(i, (::WString_s00f1_bcf0*)out); }  // 0x00f1bcf0
}; namespace s00f392b0 { using ::GameB;
struct GameRec {                  // *(A + 0x10): string slots
  uint32_t pad[0x7c / 4];
};
} using namespace ::s00f392b0; struct cSim {
  uint32_t pad0[0x74 / 4];
  GameA* mpA;                     // +0x74
  GameB* mpB;                     // +0x78
  GameB* GetB() const { return mpB; }
  uint32_t pad1[(0xcc - 0x7c) / 4];
  int mMode;                      // +0xcc
  void FUN_00ef1930(int p, float time);   // 0x00ef1930
}; namespace s00f392b0 { using ::cSim;
extern "C" void* gpGlobalUI;             // 0x016c7aa4

struct TokenData {
  uint32_t pad[4 / 4];
  uint32_t f04;
  uint32_t f08;
  uint32_t f0c;
};

// Callees taking the sub-object at this+0x14 (cdecl)
extern "C" bool __cdecl FUN_00f39470(int key, int out);                  // 0x00f39470
__forceinline bool FUN_00eed920(void* sub, EditorObject* out) { return ((bool (__cdecl*)(void*, EditorObject*))&::f00eed920)(sub, out); }                 // 0x00eed920 (SetIntProperty)
__forceinline bool FUN_00eeea50(void* sub, EditorObject* out) { return ((bool (__cdecl*)(void*, EditorObject*))&::FUN_00eeea50)(sub, out); }                 // 0x00eeea50
bool __cdecl FUN_00f392b0(const ResKey& key, EditorObject* out, uint32_t x); // 0x00f392b0
using ::s00f38330::FUN_00f39130;                                             // 0x00f39130

struct cCivTokenTranslator {
  uint32_t pad0[0xc / 4];
  uint32_t mIndex;                // +0x0c
  TokenData* mpData;              // +0x10
  uint32_t mSub[3];               // +0x14
  uint32_t mField20;              // +0x20
  EditorObject mStr24;         // +0x24
  EditorObject mStr34;         // +0x34
  EditorObject mStr44;         // +0x44
  EditorObject mStr54;         // +0x54

  bool BaseTranslate(const wchar_t* token, EditorObject* out);   // 0x00b324f0
  bool TranslateToken(const wchar_t* token, EditorObject* out);  // 0x00f39580
};

static __forceinline void AssignLocalized(EditorObject* out, uint32_t table, uint32_t inst)
{
  cString_s00f392b0 s(table, inst, 0);
  *out = s.GetText();
}

struct TokenKey_s00f39580 {                                     // EA::ResourceMan::Key
  uint32_t mInstance, mType, mGroup;
  TokenKey_s00f39580() : mInstance(0), mType(0), mGroup(0) {}
  TokenKey_s00f39580(const TokenKey_s00f39580& o) : mInstance(o.mInstance), mType(o.mType), mGroup(o.mGroup) {}
};
struct TokenResource_s00f39580 {                                // EA::AutoRefCount<resource>
  RefObj* mpObject;
  TokenResource_s00f39580() : mpObject(0) {}
  ~TokenResource_s00f39580() { if (mpObject) mpObject->Release(); }
};
struct TokenNameSource_s00f39580 {                              // EA::AutoRefCount<...>, built from a query of the resource
  RefObj* mpObject;
  __forceinline TokenNameSource_s00f39580(void* p) { ((::IRefCountPtr*)this)->IRefCountPtr::IRefCountPtr((::EA::COM::IRefCount*)p); }   // 0x00572660
  ~TokenNameSource_s00f39580() { if (mpObject) mpObject->Release(); }
};

static __forceinline cSim* Game() { return *(cSim**)&gpGlobalUI; }
#define SCENARIO_SCORES() ((::UI::cScenarioPlayProgressBar_s00f1_8eb0*)Game()->GetB())
#define SCENARIO_NAMES(type) ((type*)Game()->GetB())
#define SET_LOCALIZED(table, instance)                   \
  {                                                      \
    ::SP::cString text(table, instance, 0);              \
    *out = text.c_str();                                 \
  }
#define SET_NUMBER(value)                                \
  {                                                      \
    const uint32_t number = (value);                     \
    EA::Locale::SetNumberString((uint64_t)number, buf, 64); \
    *out = buf;                                          \
  }

// @ 0x00f39580
// The text for one token of a scenario's strings.
bool cCivTokenTranslator::TranslateToken(const wchar_t* token, EditorObject* out)
{
  wchar_t buf[64];
  switch (EA::Hash::FNV1_String16(token, 0x811c9dc5, 1)) {
  case 0x1204c9cd:
    *out = Game()->mpA->sub.s3();
    break;
  case 0x04e6465a:
    SET_NUMBER(SCENARIO_SCORES()->GetDelta(mIndex))
    break;
  case 0x130b98d0:
    SCENARIO_NAMES(::PB_s00f1_ae10)->GetInfo(mIndex, out);
    break;
  case 0x18e94bc0: {
    const uint32_t limit = mpData->f0c;
    if (limit)
      SET_NUMBER(limit)
    else
      SET_LOCALIZED(0x21851ebe, 0x7b53a1f)
    break;
  }
  case 0x138ab6cc:
    return ::f00eed920((int)&mSub, (int)out);
  case 0x28b0ccfd:
    SET_NUMBER(SCENARIO_SCORES()->GetField2(mIndex))
    break;
  case 0x30a6b541:
    *out = Game()->mpA->GetRecord()->mTextB8.Text();
    break;
  case 0x29ba9b78: {
    const uint32_t thing = ((int (__thiscall*)(void*))&::s00f3c060::GetThing)(Game()->mpA);
    EA::Locale::SetNumberString((uint64_t)thing + 1, buf, 64);
    *out = buf;
    break;
  }
  case 0x343fa5e1:
    if (Game()->mMode == 2)
      SCENARIO_NAMES(::PB)->GetNameD(mIndex, out);
    else
      SCENARIO_NAMES(::FreeName)->Name(mpData->f08, out);
    break;
  case 0x485be3a2:
    SET_LOCALIZED(0x623d2fc0, 0x7ceb16b)
    break;
  case 0x37f56d0a: {
    DataRecord* const record = Game()->mpA->GetRecord();
    TokenKey_s00f39580 key(record ? *(const TokenKey_s00f39580*)record->key : TokenKey_s00f39580());
    key.mType = 0x30bdee3;
    TokenResource_s00f39580 resource;
    if (key.mInstance && ((ResManager*)::SP::ResourceManager())->GetResource((ResKey*)&key, (RefObj**)((::AutoRefCount*)&resource)->AsPPTypeParam(), 0, 0, 0, 0)) {
      const TokenNameSource_s00f39580 source(::QueryB(&resource));
      if (source.mpObject) {
        *out = source.mpObject->GetName();
        break;
      }
    }
    out->clear();
    break;
  }
  case 0x6c012eb6:
    return FUN_00f39470((int)&mSub, (int)out);
  case 0x9b683fc0:
    SET_NUMBER(SCENARIO_SCORES()->GetField3(mIndex))
    break;
  case 0x761e22e9: {
    const int seconds = SCENARIO_NAMES(::cCreatureInfo_s00f1_9190)->ElapsedMs() / 1000;
    const int& perMinute = 60;
    FormatTime(0, seconds / perMinute, seconds % perMinute, buf, 64, g_TimeFormat);
    *out = buf;
    break;
  }
  case 0x9f5ea311:
    if (Game()->mMode == 2)
      SCENARIO_NAMES(::PB)->GetNameC(mIndex, out);
    else
      SCENARIO_NAMES(::FreeName)->Name(mpData->f04, out);
    break;
  case 0xa88362d5:
    *out = Game()->mpA->GetRecord()->mText7c.Text();
    if (out->mpBegin == out->mpEnd)
      SET_LOCALIZED(0x21851ebe, 0x71877c1)
    break;
  case 0xa1348ef8:
    SCENARIO_NAMES(::cSPEditorVerbTray)->GetName(Game()->GetB()->mField0d4, (::WString_s00f1_bcf0*)out);
    break;
  case 0xaf0bd59a:
    *out = mStr54;
    break;
  case 0xb6c323fd:
    SET_LOCALIZED(0x3dade1bb, 0x7ec9f8a)
    break;
  case 0xafffb8e5:
    SCENARIO_NAMES(::PB_s00f1_ae10)->GetNameB(out);
    break;
  case 0xb88af570: {
    const float percent = SCENARIO_NAMES(::cScenarioPlayProgressBar_s00f1_9d10)->ScanFrac() * 100.0f;
    EA::Locale::SetNumberString((double)percent, buf, 64, 0);
    *out = buf;
    *out += g_PercentSign;
    break;
  }
  case 0xc145b09a:
    *out = Game()->mpA->GetRecord()->mTextF4.Text();
    break;
  case 0xbbf42260:
    SCENARIO_NAMES(::PB_s00f1_ae10)->GetNameA(out);
    break;
  case 0xc5dc967b: {
    const int delta = SCENARIO_SCORES()->GetDelta(mIndex);
    const int total = SCENARIO_SCORES()->GetField3(mIndex);
    SET_NUMBER(total - delta)
    break;
  }
  case 0xcaba45ad:
    return ::FUN_00eeea50((AssetRef*)&mSub, out);
  case 0xca3921ce:
    SET_LOCALIZED(0x623d2fc0, 0x7ceb16a)
    break;
  case 0xcc67937a:
    return FUN_00f392b0(*(const ResKey*)&mSub, out, mField20);
  case 0xdc8470cc: {
    ::SP::cString text;
    if (FUN_00f39130(&mSub))
      text.Load(0x623d2fc0, 0x7ceb169, 0);
    else
      text.Load(0x623d2fc0, 0x7ceb16a, 0);
    *out = text.c_str();
    break;
  }
  case 0xda3ea6ed:
    *out = Game()->mpA->sub.s1();
    break;
  case 0xde2f1218:
    *out = Game()->mpA->sub.s1();
    break;
  case 0xe3410f82:
    *out = mStr34.mpBegin;
    break;
  case 0xe3410f81:
    *out = mStr24.mpBegin;
    break;
  case 0xe4e48c5c:
    *out = mStr44;
    break;
  case 0xf89ca4c4:
    SET_NUMBER(Game()->mpA->GetCount())
    break;
  default:
    return BaseTranslate(token, out);
  }
  return true;
}
#undef SET_NUMBER
#undef SET_LOCALIZED
#undef SCENARIO_NAMES
#undef SCENARIO_SCORES

// ---------------------------------------------------------------------------
// PropertyValue helpers used by the mission progress/collectable text builders.
// ---------------------------------------------------------------------------
struct cProperty;
struct cPropertyList : RefObj
{
  virtual void v08();                                       // +0x08
  virtual void v0c();                                       // +0x0c
  virtual void v10();                                       // +0x10
  virtual void v14();                                       // +0x14
  virtual void v18();                                       // +0x18
  virtual void v1c();                                       // +0x1c
  virtual void v20();                                       // +0x20
  virtual bool GetPropertyByKey(uint32_t name, cProperty** out);  // +0x24
};

struct cProperty
{
  uint32_t mValue;                                          // +0x00
  uint32_t mPad04[3];                                       // +0x04
  uint8_t  mFlags;                                          // +0x10
  uint8_t  mPad11;                                          // +0x11
  uint16_t mType;                                           // +0x12
  __forceinline int* GetInt() { return ((::EA::Variant*)this)->GetInt(); }                                            // 0x0041e990
};

struct cCollectableItems : RefObj
{
  void Load(const ResKey* key);                             // 0x00595a90
  bool GetValue(uint64_t* value);                           // 0x00595230
};

__forceinline char GetEditorPropertyList(const ResKey& key, cPropertyList** out) { return (char)::GetEditorPropertyList((::EA::ResourceMan::Key const&)key, *(::App::PropertyList_s005b_eaf0**)out); }  // 0x005bf0e0
__forceinline bool LoadCollectableItems(cPropertyList* list, cCollectableItems** out) { return ::LoadCollectableItems((::App::PropertyList_s005b_eaf0*)list, (::Simulator::cCollectableItems**)out); } // 0x005bf1e0
} unsigned int KeyCombine(int, int, int, int); namespace s00f392b0 {             // 0x00556440

} __forceinline void SplitItemId(uint64_t id, uint32_t* hi, uint32_t* lo) { ::SP::SplitItemId((unsigned __int64)id, hi, lo); } namespace s00f392b0 { using ::SplitItemId;              // 0x00593960

static inline size_t TextLength(const wchar_t* text) { const wchar_t* p = text; while (*p) ++p; return (size_t)(p - text); }
static inline void AssignText(EditorObject* out, const wchar_t* text) { out->assign(text, text + TextLength(text)); }

// @ 0x00f392b0  cSPCreatureNestMission::GetProgressText
bool __cdecl FUN_00f392b0(const ResKey& key, EditorObject* out, uint32_t x)
{
  cPropertyList* list = 0;
  int progress = 0;
  const bool ok = ((bool (__cdecl*)(const ResKey&, cPropertyList**))&::GetEditorPropertyList)(key, &list);
  if (ok)
  {
    if ((int)x >= 0)
      progress = (int)x;
    else if (list != 0)
    {
      cProperty* prop;
      if (list->GetPropertyByKey(0x5888ef41, &prop) && prop->mType == 9)
        progress = *prop->GetInt();
    }

    uint32_t base = 0x7cea000;
    if (progress > 0)
    {
      ::SP::W1G2_55::Key* const model = (::SP::W1G2_55::Key*)&key;
      int node = ::SP::W1G2_55::FindModelPart(model, 0x2db6dad3);
      if (node == 0)
      {
        node = KeyCombine(::SP::W1G2_55::FindModelPart(model, 0xa426730b), ::SP::W1G2_55::FindModelPart(model, 0xad56080c),
                          ::SP::W1G2_55::FindModelPart(model, 0xf71fa311), ::SP::W1G2_55::FindModelPart(model, 0xbeb528cb));
      }

      switch (node)
      {
      case (int)0x9ce4639c: base = 0x7cea500; break;
      case (int)0xa5656e84: base = 0x7cea900; break;
      case (int)0xb436c0bc: base = 0x7cea400; break;
      case (int)0xb7cb9f7a: base = 0x7cea600; break;
      case (int)0xcf6c2ab4: base = 0x7cea700; break;
      case (int)0xb40d2187: base = 0x7cea200; break;
      case (int)0xd9c806e4: base = 0x7cea800; break;
      case (int)0xf966d429: base = 0x7ceaa00; break;
      case (int)0x2b35f523: base = 0x7cea300; break;
      case (int)0x50fee6bf: base = 0x7cea100; break;
      }
      base = base - 1 + progress;
    }
    cString_s00f392b0 str(0x623d2fc0, base, 0);
    AssignText(out, str.GetText());
  }

  if (list != 0)
    list->Release();
  return ok;
}

// collectable-item text builder (0x00f39470); byte-exact version is in namespace s00f39470
bool __cdecl FUN_00f39470(const ResKey* key, EditorObject* out)
{
  cPropertyList* list = 0;
  bool ok = GetEditorPropertyList(*key, &list);
  bool result = false;

  if (ok)
  {
    cCollectableItems* items = 0;
    if (LoadCollectableItems(list, &items))
    {
      items->Load(key);
      uint64_t value = 0;
      if (items->GetValue(&value))
      {
        uint32_t hi = 0;
        uint32_t lo = 0;
        SplitItemId(value, &hi, &lo);
        AssignLocalized(out, 0x623d2fc0, lo);
      }
      else
      {
        *out = ::kEmptyString16;
      }
      result = true;
    }
    if (items != 0)
      items->Release();
  }

  if (list != 0)
    list->Release();
  return result;
}

// ---------------------------------------------------------------------------
// Serialization thunk for the vehicle/GameData state.
// ---------------------------------------------------------------------------
class cStreamPos
{
public:
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual int Tell(int); virtual void Seek(int, int);
};

class cStreamWriter
{
public:
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual cStreamPos* GetStream();                          // +0x18
};

class cOutStream
{
public:
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual bool IsOk();                                      // +0x1c
  virtual cStreamWriter* GetWriter();                       // +0x20
};

struct cDataSerializerGeneric;

struct cVarListSerializer_s00f392b0
{
  uint8_t mStorage[0xa14];
  cVarListSerializer_s00f392b0(void* obj, cDataSerializerGeneric* list, uint32_t sig); // 0x00692f90
};

namespace EA { namespace IO {
} }

struct SerializerThunk
{
  void Serialize(cOutStream* stream);
};

// @ 0x00f39e80
void SerializerThunk::Serialize(cOutStream* stream)
{
  cStreamWriter* __restrict writer = stream->GetWriter();
  uint32_t marker = 0x06fd9895;
  cStreamPos* raw = writer->GetStream();
  ::EA::IO::WriteUint32((::EA::IO::IStream*)raw, (const uint32_t*)&marker, 1, 0);

  cVarListSerializer_s00f392b0 serializer(this, (cDataSerializerGeneric*)g_15b029c, 0x01a80d26);
  ((::SP::cVarListSerializer*)&serializer)->Serialize(*(::SP::cIObjectDatabaseOStream*)stream);
}

// ---------------------------------------------------------------------------
// Vehicle tick models.
// ---------------------------------------------------------------------------
struct cGameNounManager_s00f392b0;
struct cGameTimeManager;
__forceinline cGameNounManager_s00f392b0* NounManager() { return (cGameNounManager_s00f392b0*)::SP::NounManager(); }          // 0x00b3d300
__forceinline cGameTimeManager* GameTimeManager() { return (cGameTimeManager*)::SP::GameTimeManager(); }      // 0x00b3d380
} namespace SP { void RemoveVehicles(); } namespace s00f392b0 { using ::SP::RemoveVehicles;                    // 0x00dc6a20

struct Sub5d0
{
  virtual void* v00();
  virtual void* v04();
  virtual void* v08();
  virtual void* v0c();
  virtual void* v10();
  virtual void* v14();
  virtual void* v18();
  virtual void* v1c();
  virtual void* v20();                                      // +0x20
};

struct Stimuli_s00f392b0
{
  uint32_t mPad00;
  uint32_t mPad04;
  void* UpdateStimuli(float time);                          // 0x00bc9980
};

struct StimuliHolder
{
  void*     m00;                                            // +0x000
  uint32_t  m04;                                            // +0x004
  Stimuli_s00f392b0 m08;                                    // +0x008
  uint8_t   m10[0x1d0 - 0x10];                              // +0x010
  uint8_t   m1d0[0x5e8 - 0x1d0];                            // +0x1d0
  uint32_t  m5e8;                                           // +0x5e8
  uint32_t  m5ec;                                           // +0x5ec
  uint32_t  m5f0;                                           // +0x5f0
  uint32_t  m5f4;                                           // +0x5f4
  uint32_t  m5f8;                                           // +0x5f8
  uint32_t  m5fc;                                           // +0x5fc
};

struct cGameData
{
  __forceinline void FUN_00cac710() { ::FUN_00cac710((::CVehicle_s00cac360*)this); }                                      // 0x00cac710
  __forceinline void FUN_00c9f2d0(int ms) { ((::CStub_s00c9_ef20*)this)->FUN_00c9f2d0(ms); }                                // 0x00c9f2d0
  void FUN_00ca96b0();                                      // 0x00ca96b0
  __forceinline void FUN_00ca31f0() { ((::cGameData_s00ca_3030*)this)->FUN_00ca31f0(); }                                      // 0x00ca31f0

  uint8_t mPad000[0x508];                                   // +0x000
  uint8_t mField508[0x5d0 - 0x508];                         // +0x508
  Sub5d0  mAt5d0;                                           // +0x5d0
  uint8_t mPad5d4[0xaf0 - 0x5d4];                           // +0x5d4
  StimuliHolder* mpAtAf0;                                   // +0xaf0
};

struct GameDataVector
{
  uint32_t     m00;                                         // +0x00
  cGameData**  mpBegin;                                     // +0x04
  cGameData**  mpEnd;                                       // +0x08
};

struct cGameNounManager_s00f392b0
{
  GameDataVector* GetGameDataVector(void* a, void* b, void* c, void* d, unsigned typeId); // 0x00b21340
};

struct cGameTimeManager
{
  uint64_t FUN_00b316c0();                                  // 0x00b316c0
};

void __cdecl WalkTree(float time, double scaled, void* p0, void* data,
                      void* p1d0, void* p5e8, void* p5fc, void* upd); // 0x00bc8ff0

static float g_timeScale = 0.001f;

// @ 0x00f39f50
void __stdcall FUN_00f39f50(uint32_t unused, int deltaMs)
{
  (void)unused;
  struct DataRange
  {
    cGameData** begin;
    cGameData** end;
  };

  cGameNounManager_s00f392b0* noun = NounManager();
  const DataRange& vehicles = *(const DataRange*)&noun->GetGameDataVector(
      (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ae72d0,
      (void*)FUN_00b1e500, 0x018c6de8)->mpBegin;

  int count = (int)(vehicles.end - vehicles.begin);

  if ((*(cSim**)&gpGlobalUI)->mMode != 2)
  {
    for (int i = 0; i < count; ++i)
      vehicles.begin[i]->FUN_00ca31f0();
    return;
  }

  GameTimeManager()->FUN_00b316c0();
  float time = (float)(uint32_t)deltaMs * g_timeScale;

  for (int i = 0; i < count; ++i)
  {
    cGameData* data = vehicles.begin[i];
    data->FUN_00cac710();
    data->FUN_00c9f2d0(deltaMs);
    data->FUN_00ca96b0();

    if (data->mAt5d0.v20() == 0)
    {
      if (data->mpAtAf0->m00 != 0)
      {
        void* upd = data->mpAtAf0->m08.UpdateStimuli(time);
        double scaled = (double)GameTimeManager()->FUN_00b316c0() * g_timeScale;
        StimuliHolder* holder = data->mpAtAf0;
        WalkTree(time, scaled, holder->m00, data, &holder->m1d0,
                 (void*)holder->m5e8, (void*)holder->m5fc, upd);
      }
    }

    data->FUN_00ca31f0();
    (*(cSim**)&gpGlobalUI)->FUN_00ef1930((int)data->mField508, time);
  }

  RemoveVehicles();
}

// @ 0x00f3a120
float __cdecl FUN_00f3a120(uint32_t index)
{
  switch (index)
  {
  case 0: return 0.0f;
  case 1: return 0.25f;
  case 2: return 0.5f;
  case 3: return 0.75f;
  case 4: return 1.0f;
  default: return 0.0f;
  }
}

// @ 0x00f3a160
int __cdecl FUN_00f3a160(float value)
{
  if (value < 0.1)
    return 0;
  if (value < 0.3)
    return 1;
  if (value < 0.65)
    return 2;
  if (value < 0.95)
    return 3;
  return 4;
}

} // namespace s00f392b0
extern const float kFloatHundredth;

// ------------------------------------------------------------------ s00f3a1e0
struct C_007f54d0 { int Get(); };
#include "EA/Locale/EALocale.h"
struct UIWindowInterface; struct F4;
void SetWindowRotation(UIWindowInterface*, F4 const*);
void SetGlobalProperty(int, float);
struct cChecklist { void f_efbbe0(int, int); };
extern "C" void __fastcall FUN_00f34560(void*, int);
namespace s00f3a1e0 {

#define VTOF(p) (*(void***)(p))

typedef char  (__thiscall *PF_Char0)(void*);
typedef void  (__thiscall *PF_Void0)(void*);
typedef void  (__thiscall *PF_Void1i)(void*, int);
typedef void  (__thiscall *PF_Void1u)(void*, unsigned);
typedef void  (__thiscall *PF_Void1f)(void*, float);
typedef void  (__thiscall *PF_Void1p)(void*, void*);
typedef void  (__thiscall *PF_Void2ii)(void*, int, int);
typedef void  (__thiscall *PF_Void2ib)(void*, int, bool);
typedef void  (__thiscall *PF_Void2ip)(void*, int, void*);
typedef char  (__thiscall *PF_Char3uup)(void*, unsigned, unsigned, void**);
typedef unsigned (__thiscall *PF_U0)(void*);
typedef void* (__thiscall *PF_P0)(void*);
typedef void* (__thiscall *PF_P1u)(void*, unsigned);
typedef void* (__thiscall *PF_P2ii)(void*, int, int);
typedef float*(__thiscall *PF_Pf0)(void*);

extern "C" void* gpGlobalUI;        // 0x16c7aa4  global app object (->+18 game state)
extern float  g_15b02e0;        // 0x15b02e0  pi
extern float  g_16c87b8;        // 0x16c87b8
extern float  g_13f1164;        // 0x13f1164  24.0
extern float  g_148d25c;        // 0x148d25c  23.0
extern float  g_1466760;        // 0x1466760  1440.0
extern float  g_13ec4d0;        // 0x13ec4d0  100.0
extern float  g_15b02d8;        // 0x15b02d8  0.5
extern "C" char g_14426a0[];        // 0x14426a0  base vftable
extern void*  g_148d22c;        // 0x148d22c  panel vftable
extern void*  g_148d210;        // 0x148d210  message-handler vftable
extern const wchar_t g_148d248; // 0x148d248  L"%02d:%02d"
 // 0x1667bac  eastl empty-string literal

extern "C" __forceinline void* f_0067dd50() { return ::SP::Renderer_0067dd50(); }                                   // 0x67dd50 cdecl
extern "C" float*  SPUIHelpers_GetBoundingScreenRect_00808d20(float* out, void* win, char c);      // 0x808d20
extern "C" __forceinline void* f_0067de30() { return ::SP::PropertyManager(); }                                   // 0x67de30 SP::PropertyManager
extern "C" bool    GetPropertyAsVector2(const void* props, unsigned key, void* out); // 0x6a10c0 SP::GetPropertyAsVector2
extern "C" void    SPUIHelpers_SetWindowSPMaterial(void* win, const wchar_t* name, int a);      // 0x808ad0
extern "C" char    CreateImageFromResource2(void* ids, void** out, char a, int b, int c); // 0x806230 CreateImageFromResource2
extern "C" void    Fn00957c20(int asset, int one);                 // 0x957c20
__forceinline void f_00881ae0(int value, int hi, char* buf, unsigned size) { ((void (__cdecl*)(int, int, char*, unsigned))(int (__cdecl*)(__int64, wchar_t*, int))&::EA::Locale::SetNumberString)(value, hi, buf, size); } // 0x881ae0
__forceinline void f_00808230(void* win, float* v) { ::SetWindowRotation((UIWindowInterface*)win, (F4 const*)v); } // 0x808230
extern "C" __forceinline void f_00f47380(void* p) { ::operator delete[](p); }                            // 0xf47380 operator delete
extern "C" __forceinline void* f_0067caa0() { return ::SP::WindowManager(); }                                   // 0x67caa0 SP::WindowManager
extern "C" __forceinline void* f_00435e90() { return (void*)::GetRecorderState(); }                                   // 0x435e90 GetRecorderState
extern "C" __forceinline void f_00435ed0(unsigned key, void* state) { ::RecordEvent2(key, (unsigned int)state); }          // 0x435ed0 KillSetiEffects
__forceinline void f_005ca880(unsigned key, float v) { ::SetGlobalProperty((int)key, v); } // 0x5ca880
extern "C" void*   FUN_005ca960(void* win);                          // 0x5ca960 interface_cast<IWinButton*>

struct cPlanetModel_s00b8_d190 {
    __forceinline void f33bf0() { ((::s00f338c0::cTerrainSphere*)this)->ResetCurrent(); }                 // 0xf33bf0
    __forceinline void f34560() { ((void (__fastcall*)(void*))&::FUN_00f34560)(this); }                 // 0xf34560
    __forceinline void f33710() { ((::s00f32880::cSphere*)this)->RefreshScenario(); }                 // 0xf33710
    void  f32410();                 // 0xf32410
    __forceinline void f33580(float v) { ((::s00f32880::cSphere*)this)->SetScale(v); }          // 0xf33580
    __forceinline void f335e0(bool b) { ((::s00f32880::cSphere*)this)->SetEnabled(b); }            // 0xf335e0
    __forceinline void f31de0(float v) { ((::TerraformState_s00f32240*)this)->setD0(v); }
    __forceinline void f31d80(float v) { ((::TerraformState_s00f32240*)this)->setCC(v); }
    void  f31ed0(bool b);          // 0xf31ed0
    void  f32240(float v);          // 0xf32240
    __forceinline void bbe0(int a, int b) { ((::cChecklist*)this)->f_efbbe0(a, b); }       // 0xefbbe0 ToggleHint
    void  eb80(int a, void* alloc); // 0x82eb80
    __forceinline void* getalloc() { return (void*)((::C_007f54d0*)this)->Get(); }   // 0x7f54d0 Resource::GetAllocator
};

struct F8 { int v[8]; };
struct WString { wchar_t* begin; wchar_t* end; wchar_t* cap; };
struct ARef { void* p; };

} using namespace ::s00f3a1e0; struct ICoordSink {
    void Set(float value, unsigned int index);       // 0x82e340
}; namespace s00f3a1e0 { using ::ICoordSink;

namespace SP {
__forceinline bool GetPropertyAsVector2(const void* props, unsigned key, float* out) { return ::GetPropertyAsVector2(props, key, (void*)out); }  // 0x6a10c0
}

struct Msg {
    char     pad0[8];
    unsigned id;        // +08
    union { float f0c; unsigned mControl; };   // +0c
    int      i10;       // +10
    int      i14;       // +14
};

struct DayCycle {
    char pad00[0xd4];
    float dayFraction;
};
struct PanelApp {
    char pad00[0x18];
    DayCycle* game;
};
struct CPanel {
    char pad00[0x0c];
    ::EA::UTFWin::IWindow* root;
    void* m00f3a470();                              // 0x00f3a470
    void  m00f3a4e0(int id, int value);             // 0x00f3a4e0
    void  m00f3a540(bool arg);                     // 0x00f3a540
    char  m00f3a630(void* win);                     // 0x00f3a630
    void  m00f3aa30();                              // 0x00f3aa30
    char  m00f3ac00(void* win, Msg* msg);           // 0x00f3ac00
};

void m00f3a1e0(void* win, void* host);              // 0x00f3a1e0 (__cdecl)

struct __declspec(align(16)) ScreenInfo_00f3a1e0 { int mWidth, mHeight, mRest[6]; };
__forceinline const float& Min_00f3a1e0(const float& a, const float& b) { return b < a ? b : a; }
__forceinline const float& Max_00f3a1e0(const float& a, const float& b) { return a < b ? b : a; }
// @ 0x00f3a1e0
// Tells the shader where the window is on screen: its corners in clip space (-1 to 1) and one over its size.
void m00f3a1e0(void* win, void* host)
{
    void* const app = f_0067dd50();
    const ScreenInfo_00f3a1e0 screen = *(const ScreenInfo_00f3a1e0*)((PF_P0)VTOF(app)[0x1c / 4])(app);
    float rect[4];
    SPUIHelpers_GetBoundingScreenRect_00808d20(rect, win, 0);

    const float x0 = SseClamp((rect[0] / (float)screen.mWidth - 0.5f) * 2.0f, -1.0f, 1.0f);
    const float y0 = -SseClamp((rect[1] / (float)screen.mHeight - 0.5f) * 2.0f, -1.0f, 1.0f);
    const float x1 = SseClamp((rect[2] / (float)screen.mWidth - 0.5f) * 2.0f, -1.0f, 1.0f);
    const float y1 = -SseClamp((rect[3] / (float)screen.mHeight - 0.5f) * 2.0f, -1.0f, 1.0f);

    void* const object = ((PF_P0)VTOF(host)[0x4c / 4])(host);
    ICoordSink* const sink = object ? (ICoordSink*)((PF_P1u)VTOF(object)[0xc / 4])(object, 0x5234b49) : 0;
    sink->Set(Min_00f3a1e0(x0, x1), 0);
    sink->Set(Min_00f3a1e0(y0, y1), 1);
    sink->Set(Max_00f3a1e0(x0, x1), 2);
    sink->Set(Max_00f3a1e0(y0, y1), 3);
    sink->Set(fabsf(1.0f / (x1 - x0)), 4);
    sink->Set(fabsf(1.0f / (y1 - y0)), 5);
}

// @ 0x00f3a470
void* CPanel::m00f3a470()
{
    char* s = (char*)this;
    *(int*)(s + 4) = 0;
    *(void* volatile*)(s + 8) = &(*(void**)g_14426a0);
    *(void**)(s + 0) = &g_148d22c;
    *(void**)(s + 8) = &g_148d210;
    *(int*)(s + 0xc) = 0;
    *(int*)(s + 0x10) = 0;
    *(float*)(s + 0x2c) = 0.0f;
    *(char*)(s + 0x34) = 0;
    *(float*)(s + 0x38) = 0.0f;
    return s;
}

// @ 0x00f3a4e0
void CPanel::m00f3a4e0(int id, int value)
{
    char* s = (char*)this;
    wchar_t buf[0x28];
    void* wm = *(void**)(s + 0xc);
    if (wm == 0)
        return;
    void* w = ((PF_P2ii)VTOF(wm)[0xf0 / 4])(wm, id, 1);
    if (w == 0)
        return;
    buf[0] = 0;
    f_00881ae0(value, 0, (char*)buf, 0x28);
    ((PF_Void1p)VTOF(w)[0x80 / 4])(w, buf);
}

// @ 0x00f3a540
void CPanel::m00f3a540(bool arg)
{
    char* s = (char*)this;
    void* wm = *(void**)(s + 0xc);
    void* a = ((PF_P2ii)VTOF(wm)[0xf0 / 4])(wm, 0x899eb157, 1);
    if (a == 0)
        return;
    void* b = ((PF_P1u)VTOF(a)[0xc / 4])(a, 0x8ed27e7a);
    if (b == 0)
        return;
    ((PF_Void2ib)VTOF(b)[0x28 / 4])(b, 4, arg);

    unsigned ids[4] = { 0x7ab9c60, 0x7ab9c61, 0x7ab9c62, 0x7ab9c63 };
    for (int i = 0; i < 4; i++) {
        void* w2 = ((PF_P2ii)VTOF(*(void**)(s + 0xc))[0xf0 / 4])(*(void**)(s + 0xc), ids[i], 1);
        if (w2)
            ((PF_Void2ib)VTOF(w2)[0x7c / 4])(w2, 1, arg);
    }
}

struct il2c_vc0_s00f3a630 {
    virtual void s0();
};
struct il2c_vc1_s00f3a630 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00f3a630 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc4_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc5_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc7_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc8_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc9_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc10_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc11_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc12_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc13_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc14_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc15_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int);
};
struct il2c_vc16_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc17_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
};
struct il2c_vc18_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc19_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc20_s00f3a630 {
    virtual void s0();
};
struct il2c_vc21_s00f3a630 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc22_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc23_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc24_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc25_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int);
};
struct il2c_vc26_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc27_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc28_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc29_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc30_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc31_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc32_s00f3a630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(int);
};
struct il2c_vc33_s00f3a630 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc34_s00f3a630 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0147d84e[];
extern "C" unsigned char g_0147fb4c[];
struct C_0082eb80_s00f3a630 { void FUN_0082eb80(unsigned int, unsigned int); };
// @ 0x00f3a630
char CPanel::m00f3a630(void* win)
{
    int t1065;
    int v_l20[2];
    int t1096;
    int t1121;
    int v_l12[3];
    int t1176;
    int t1206;
    int t1208;
    int t1218;
    int t1232;
    int t1246;
    int t1258;
    int t1004 = (int)this;
    int t1006 = *(int*)((char*)t1004 + 12);
    if ((int)win != t1006) {
        if ((int)win != 0) {
            ((il2c_vc0_s00f3a630*)win)->s0();
        }
        *(int*)((char*)t1004 + 12) = (int)win;
        if (t1006 != 0) {
            ((il2c_vc1_s00f3a630*)t1006)->s1();
        }
    }
    int t1020 = 0;
    int v_l28 = t1020;
    int t1025 = (int)::SP::PropertyManager();
    if (v_l28 != t1020) {
        int r1024 = (int)v_l28;
        v_l28 = t1020;
        if (r1024 != 0) {
            ((il2c_vc2_s00f3a630*)r1024)->s1();
        }
    }
    if ((unsigned char)((int)((il2c_vc3_s00f3a630*)t1025)->s11((int)((-520468962)), 736307113, ((int)&v_l28))) != (unsigned char)0) {
        if (v_l28 != t1020) {
            GetPropertyAsVector2((const void*)v_l28, (unsigned)52994325, (void*)(((int)(t1004 + 20))));
            GetPropertyAsVector2((const void*)v_l28, (unsigned)52994351, (void*)(t1004 + 36));
            GetPropertyAsVector2((const void*)v_l28, (unsigned)389076297, (void*)(t1004 + 28));
        }
    }
    int t1056 = (int)((il2c_vc4_s00f3a630*)(((int)(*(int*)((char*)t1004 + 12)))))->s60(119030488, 1);
    if (t1056 != t1020) {
        t1065 = ((int)((il2c_vc5_s00f3a630*)t1056)->s3(251701408));
    } else {
        t1065 = 0;
    }
    ((il2c_vc6_s00f3a630*)t1065)->s9((int)(((int)((unsigned int)((*(float*)((char*)t1004 + 20) * 100.0f))))), t1020);
    ((il2c_vc7_s00f3a630*)t1065)->s11((int)(((int)((unsigned int)((*(float*)((char*)t1004 + 24) * 100.0f))))), t1020);
    int t1087 = (int)((il2c_vc8_s00f3a630*)(((int)(*(int*)((char*)t1004 + 12)))))->s60(119028792, 1);
    if (t1087 != t1020) {
        t1096 = ((int)((il2c_vc9_s00f3a630*)t1087)->s3(251701408));
    } else {
        t1096 = 0;
    }
    ((il2c_vc10_s00f3a630*)t1096)->s9(t1020, t1020);
    ((il2c_vc11_s00f3a630*)t1096)->s11(4, t1020);
    int t1112 = (int)((il2c_vc12_s00f3a630*)(((int)(*(int*)((char*)t1004 + 12)))))->s60(120584424, 1);
    if (t1112 != t1020) {
        t1121 = ((int)((il2c_vc13_s00f3a630*)t1112)->s3(251701408));
    } else {
        t1121 = 0;
    }
    ((il2c_vc14_s00f3a630*)t1121)->s9((int)(((int)((unsigned int)((*(float*)((char*)t1004 + 28) * 100.0f))))), t1020);
    ((il2c_vc15_s00f3a630*)t1121)->s11((int)(((int)((unsigned int)((*(float*)((char*)t1004 + 32) * 100.0f))))), t1020);
    int t1143 = (int)((il2c_vc16_s00f3a630*)(((int)(*(int*)((char*)t1004 + 12)))))->s60(121192024, 1);
    SPUIHelpers_SetWindowSPMaterial((void*)t1143, (const wchar_t*)g_0147fb4c, 1);
    ((il2c_vc17_s00f3a630*)t1143)->s36();
    int t123 = t1004 + 8;
    ((il2c_vc18_s00f3a630*)t1143)->s65(t123);
    (v_l12[0]) = (int)((-612940423));
    (v_l12[1]) = 796721156;
    (v_l12[2]) = (int)((-1971593024));
    int v_l24 = t1020;
    CreateImageFromResource2((void*)(((int)((int)&v_l12))), (void**)((unsigned int)&v_l24), (char)t1020, (int)(-1), (int)(-1));
    if (v_l24 != t1020) {
        int t1169 = *(int*)((char*)v_l24 + 4);
        if (t1169 != t1020) {
            t1176 = ((int)((il2c_vc19_s00f3a630*)t1169)->s3((int)g_0147d84e));
        } else {
            t1176 = 0;
        }
        int t1177 = *(int*)((char*)t1004 + 16);
        if (t1176 != t1177) {
            if (t1176 != 0) {
                ((il2c_vc20_s00f3a630*)t1176)->s0();
            }
            *(int*)((char*)t1004 + 16) = t1176;
            if (t1177 != 0) {
                ((il2c_vc21_s00f3a630*)t1177)->s1();
            }
        }
        Fn00957c20((int)(((int)(*(int*)((char*)t1004 + 16)))), 1);
        int t1197 = (int)((il2c_vc22_s00f3a630*)t1143)->s19();
        if (t1197 != 0) {
            t1206 = ((int)((il2c_vc23_s00f3a630*)t1197)->s3(86199113));
        } else {
            t1206 = 0;
        }
        t1208 = (int)((::C_007f54d0*)(((int)(*(int*)((char*)t1004 + 16)))))->Get();
        ((C_0082eb80_s00f3a630*)t1206)->FUN_0082eb80(1, t1208);
    }
    t1218 = (int)((il2c_vc24_s00f3a630*)(((int)(*(int*)((char*)t1004 + 12)))))->s60(121367696, 1);
    if (t1218 != 0) {
        ((il2c_vc25_s00f3a630*)t1218)->s30(122148475);
        t1232 = (int)((il2c_vc26_s00f3a630*)t1218)->s13();
        *(float*)((char*)t1004 + 56) = ((float)(*(float*)((char*)t1232 + 8) - *(float*)t1232));
        ((il2c_vc27_s00f3a630*)t1218)->s65(t123);
    }
    t1246 = (int)((il2c_vc28_s00f3a630*)(((int)(*(int*)((char*)t1004 + 12)))))->s60(121790968, 1);
    if (t1246 != 0) {
        ((il2c_vc29_s00f3a630*)t1246)->s65(t123);
    }
    t1258 = (int)((il2c_vc30_s00f3a630*)(((int)(*(int*)((char*)t1004 + 12)))))->s60((int)((-1986088617)), 1);
    if (t1258 != 0) {
        ((il2c_vc31_s00f3a630*)t1258)->s65(t123);
    }
    ((il2c_vc32_s00f3a630*)(((int)(*(int*)((char*)t1004 + 12)))))->s65(t123);
    if (v_l24 != 0) {
        ((il2c_vc33_s00f3a630*)v_l24)->s1();
    }
    if ((int)v_l28 != 0) {
        ((il2c_vc34_s00f3a630*)v_l28)->s1();
    }
    return true;
}

// @ 0x00f3aa30
void CPanel::m00f3aa30()
{
    DayCycle* game = static_cast<PanelApp*>(gpGlobalUI)->game;
    ::EA::UTFWin::IWindow* dial = root->GetChild(0x7393e58, true);
    union { float rotation[4]; WString str; };
    if (dial) {
        rotation[0] = 0.0f;
        rotation[1] = 0.0f;
        rotation[2] = 1.0f;
        rotation[3] = g_15b02e0 - game->dayFraction * g_16c87b8;
        f_00808230(dial, rotation);
        dial->Invalidate();
    }

    ::EA::UTFWin::IWindow* clock = root->GetChild(0x7393f20, true);
    if (!game || !clock)
        return;
    float t = game->dayFraction;
    float hours = SseClamp(t * 24.0f, 0.0f, 23.0f);
    ::EA::UTFWin::IWindow* label = root->GetChild(0x7393f20, true);
    if (!label)
        return;
    str.begin = ::gEmptyString16;
    str.end = ::gEmptyString16;
    str.cap = ::gEmptyString16 + 1;
    unsigned minutes = (unsigned)fmod((double)(t * 1440.0f), 60.0);
    unsigned wholeHours = (unsigned)hours;
    ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&str)->sprintf(
        &g_148d248, wholeHours, minutes);
    label->SetText(str.begin);
    if (str.cap - str.begin > 1 && str.begin)
        f_00f47380(str.begin);
}

struct ClockHandler_s00f3ac00 {                    // the panel from its message handler base (+0x08) on
    void* mpVtable;
    ::EA::UTFWin::IWindow* mpRoot;                  // panel +0x0c
    char pad08[0x24 - 0x08];
    float mfDragStartX;                             // panel +0x2c
    float mfDragStartAngle;                         // panel +0x30
    bool mbDragging;                                // panel +0x34
    float mfDialWidth;                              // panel +0x38
    bool mbHoldingTime;                             // panel +0x3c
    __forceinline bool OnMessage(::EA::UTFWin::IWindow* win, Msg* msg);
    __forceinline CPanel* Panel() { return (CPanel*)((char*)this - 8); }
};
struct ClockUI_s00f3ac00 {
    char pad00[0x18];
    ::s00f32880::cSphere* mpSphere;              // +0x18
    char pad1c[0xd4 - 0x1c];
    cPlanetModel_s00b8_d190* mpChecklist;           // +0xd4
};
enum {                                              // the panel's sliders
    kSliderSpeed_s00f3ac00 = 0x7183c38, kSliderSize_s00f3ac00 = 0x71842d8, kSliderScenario_s00f3ac00 = 0x72ff8e8
};

// Messages of the time-of-day panel: dragging the dial, the sliders and the two check buttons.
__forceinline bool ClockHandler_s00f3ac00::OnMessage(::EA::UTFWin::IWindow* win, Msg* msg)
{
    ::s00f32880::cSphere* const sphere = ((ClockUI_s00f3ac00*)gpGlobalUI)->mpSphere;
    bool handled = false;

    switch (msg->id) {
    case 6:
        if (win->GetId() == 0x73bec90) {
            ::SP::WindowManager()->SetCaptureTarget(1, win);
            win->SetCursor(0x747d67c);
            mbDragging = true;
            mfDragStartAngle = ((DayCycle*)sphere)->dayFraction;
            mfDragStartX = msg->f0c;
            if (!mbHoldingTime) {
                ((::s00f338c0::cTerrainSphere*)sphere)->ResetCurrent();
                mbHoldingTime = true;
            }
        }
        break;

    case 7:
        if (win->GetId() == 0x73bec90 && mbDragging) {
            ::SP::WindowManager()->ReleaseCapture(1, win);
            win->SetCursor(0x747d67b);
            mbDragging = false;
            ((ClockUI_s00f3ac00*)gpGlobalUI)->mpChecklist->bbe0(0xa1, 0xa2);
            if (mbHoldingTime) {
                ((void (__fastcall*)(void*))&::FUN_00f34560)(sphere);
                mbHoldingTime = false;
            }
        }
        break;

    case 8:
        if (win->GetId() == 0x73bec90 && mbDragging) {
            const float angle = (msg->f0c - mfDragStartX) * (-1.0f / mfDialWidth) * g_15b02d8 + mfDragStartAngle;
            sphere->SetScale(angle - (float)floor(angle));
            Panel()->m00f3aa30();
        }
        break;

    case 12:
        if (win->GetId() == 0x7393e58)
            win->Invalidate();
        break;

    case 13:
        if (win->GetId() == 0x7393e58)
            m00f3a1e0(mpRoot->GetChild(0x73a7978, true), win);
        break;

    case 0x7a44749:                                 // a slider let go
        switch (msg->mControl) {
        case kSliderSpeed_s00f3ac00:
        case kSliderSize_s00f3ac00:
        case kSliderScenario_s00f3ac00:
            if (msg->i14 != msg->i10) {
                if (msg->mControl == kSliderScenario_s00f3ac00)
                    sphere->RefreshScenario();
                ((void (__fastcall*)(void*))&::FUN_00f34560)(sphere);
            }
            else
                ((cPlanetModel_s00b8_d190*)sphere)->f32410();
            handled = true;
        }
        break;

    case 0xef00a884:                                // a slider moved
        switch (msg->mControl) {
        case kSliderScenario_s00f3ac00: {
            const int& percent = msg->i14;
            const float value = percent * 0.01f;
            ((::TerraformState_s00f32240*)sphere)->fit(value);
            Panel()->m00f3a4e0(0x73a55a0, percent);
            f_005ca880(0x2d06b2b4, value);
            handled = true;
            break;
        }
        case kSliderSize_s00f3ac00: {
            const int& percent = msg->i14;
            ((::TerraformState_s00f32240*)sphere)->setD0(percent * 0.01f);
            Panel()->m00f3a4e0(0x73a5550, percent);
            handled = true;
            break;
        }
        case kSliderSpeed_s00f3ac00:
            ((::TerraformState_s00f32240*)sphere)->setCC(::s00f392b0::FUN_00f3a120(msg->i14));
            Panel()->m00f3a4e0(0x73a5598, msg->i14);
            handled = true;
            break;
        }
        break;

    case 0x287259f6:                                // a check button
        switch (win->GetId()) {
        case 0x899eb157: {
            ::EA::UTFWinControls::IWinButton* const button = (::EA::UTFWinControls::IWinButton*)FUN_005ca960(win);
            if (button) {
                const bool isChecked = (button->GetButtonState() >> 2) & 1;
                ::RecordEvent2(0xe76c9b4f, ::GetRecorderState());
                Panel()->m00f3a540(isChecked);
                ((::s00f338c0::cTerrainSphere*)sphere)->ResetCurrent();
                ((cPlanetModel_s00b8_d190*)sphere)->f31ed0(isChecked);
                ((void (__fastcall*)(void*))&::FUN_00f34560)(sphere);
            }
            break;
        }
        case 0x74261f8: {
            ::EA::UTFWinControls::IWinButton* const button = (::EA::UTFWinControls::IWinButton*)((PF_P1u)VTOF(win)[0xc / 4])(win, 0x8ed27e7a);
            if (button) {
                const bool isChecked = (button->GetButtonState() >> 2) & 1;
                if (isChecked)
                    ::RecordEvent2(0x9316596c, ::GetRecorderState());
                else
                    ::RecordEvent2(0x72b10481, ::GetRecorderState());
                ((::s00f338c0::cTerrainSphere*)sphere)->ResetCurrent();
                sphere->SetEnabled(isChecked);
                ((void (__fastcall*)(void*))&::FUN_00f34560)(sphere);
            }
            break;
        }
        }
        break;

    case 0x7a4489c:                                 // a slider taken hold of
        switch (msg->mControl) {
        case kSliderSpeed_s00f3ac00:
        case kSliderSize_s00f3ac00:
        case kSliderScenario_s00f3ac00:
            ((::s00f338c0::cTerrainSphere*)sphere)->ResetCurrent();
            handled = true;
        }
        break;
    }
    return handled;
}

// @ 0x00f3ac00
char CPanel::m00f3ac00(void* win, Msg* msg)
{
    return ((ClockHandler_s00f3ac00*)this)->OnMessage((::EA::UTFWin::IWindow*)win, msg);
}

} // namespace s00f3a1e0

// ------------------------------------------------------------------ s00f3b0c0 lift
namespace s00f3b0c0_lift {

struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(int, int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(int, int);
};

extern "C" unsigned char g_016c7aa4[];
struct C_00f31e60 { float FUN_00f31e60(); };
using ::s00f392b0::FUN_00f3a160;

// @ 0x00f3b0c0
extern "C" void __fastcall FUN_00f3b0c0(char* self)
{
    int t1002;
    int t1005;
    int t1009;
    int t1013;
    int t1015;
    float t1018;
    int t1019;
    int t1021;
    int t1028;
    float t13;
    int t1032;
    int v_l8[2];
    int t1035;
    int t1038;
    int t1042;
    int t1044;
    int t1048;
    int t1053;
    int t1057;
    int t1060;
    int t1063;
    int t1067;
    int t1069;
    int t1073;
    int t1078;
    int t1082;
    int t1085;
    int t1086;
    int t1089;
    int t1093;
    int t1095;
    int t1099;
    int t1104;
    int t1110;
    int t1114;
    t1002 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 24));
    t1005 = (int)((int)(self));
    if (t1002 != (int)0) {
        t1009 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1005) + 12)))))->s60((int)((int)121790968), (int)((int)1));
        if (t1009 != (int)0) {
            t1013 = (int)(t1009);
            t1015 = (int)((il2c_vc1*)(t1013))->s3((int)((int)(-1898807686)));
            t1018 = (float)(*(float*)((char*)(t1002) + 220));
            t1019 = (int)(t1015);
            if (!(t1018 == (float)(0.0f))) {
                t1021 = (int)((int)1);
            } else {
                t1021 = (int)((int)0);
            }
            ((il2c_vc2*)(t1019))->s10((int)((int)4), (int)(t1021));
        }
        t1028 = (int)(t1002);
        t13 = (float)((C_00f31e60*)(t1028))->FUN_00f31e60();
        t1032 = (int)(*(int*)((char*)(t1005) + 12));
        t1035 = (int)((unsigned int)((t13 * (float)(100.0f))));
        if (t1032 != (int)0) {
            t1038 = (int)((il2c_vc3*)(t1032))->s60((int)((int)120584424), (int)((int)1));
            if (t1038 != (int)0) {
                t1042 = (int)(t1038);
                t1044 = (int)((il2c_vc4*)(t1042))->s3((int)((int)251701408));
                if (t1044 != (int)0) {
                    t1048 = (int)(t1044);
                    ((il2c_vc5*)(t1048))->s7((int)(t1035), (int)((int)0));
                }
            }
        }
        t1053 = (int)(t1005);
        ((::s00f3a1e0::CPanel*)(t1053))->m00f3a4e0(121263520, (int)t1035);
        t1057 = (int)(*(int*)((char*)(t1005) + 12));
        t1060 = (int)((unsigned int)(((float)*(float*)((char*)(t1002) + 208) * (float)(100.0f))));
        if (t1057 != (int)0) {
            t1063 = (int)((il2c_vc6*)(t1057))->s60((int)((int)119030488), (int)((int)1));
            if (t1063 != (int)0) {
                t1067 = (int)(t1063);
                t1069 = (int)((il2c_vc7*)(t1067))->s3((int)((int)251701408));
                if (t1069 != (int)0) {
                    t1073 = (int)(t1069);
                    ((il2c_vc8*)(t1073))->s7((int)(t1060), (int)((int)0));
                }
            }
        }
        t1078 = (int)(t1005);
        ((::s00f3a1e0::CPanel*)(t1078))->m00f3a4e0(121263440, (int)t1060);
        t1082 = (int)FUN_00f3a160((float)(*(float*)((char*)(t1002) + 204)));
        t1086 = (int)(t1082);
        if ((int)(*(int*)((char*)(t1005) + 12)) != (int)0) {
            t1085 = (int)(*(int*)((char*)(t1005) + 12));
            t1089 = (int)((il2c_vc9*)(t1085))->s60((int)((int)119028792), (int)((int)1));
            if (t1089 != (int)0) {
                t1093 = (int)(t1089);
                t1095 = (int)((il2c_vc10*)(t1093))->s3((int)((int)251701408));
                if (t1095 != (int)0) {
                    t1099 = (int)(t1095);
                    ((il2c_vc11*)(t1099))->s7((int)(t1086), (int)((int)0));
                }
            }
        }
        t1104 = (int)(t1005);
        ((::s00f3a1e0::CPanel*)(t1104))->m00f3a4e0(121263512, (int)t1086);
    }
    t1110 = (int)(t1005);
    ((::s00f3a1e0::CPanel*)(t1110))->m00f3a540(*(bool*)((char*)(t1002) + 397));
    t1114 = (int)(t1005);
    ((::s00f3a1e0::CPanel*)(t1114))->m00f3aa30();
    return;
}

} // namespace s00f3b0c0_lift

// ------------------------------------------------------------------ s00f3b990
namespace s00f3b990 {

struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char g_0175cdc9[];
struct C_00b225d0 { int FUN_00b225d0(); };

// @ 0x00f3b990
extern "C" void __fastcall FUN_00f3b990(char* self, int edx_unused)
{
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    if ((int)(self) != (int)0) {
        t1006 = (int)((il2c_vc0*)((int)(self)))->s3((int)((int)g_0175cdc9));
        t1007 = (int)(t1006);
        if (t1007 != (int)0) {
            t1006 = (int)(*(int*)((char*)(t1007) + 84));
            if (t1006 != (int)0) {
                t1010 = (int)((int (__stdcall*)(unsigned int))&::SP::NounManager)((unsigned int)(t1006));
                t1011 = (int)(t1010);
                t1006 = (int)((C_00b225d0*)(t1011))->FUN_00b225d0();
                t1014 = (int)(*(int*)((char*)(t1007) + 84));
                if (t1014 != (int)0) {
                    *(int*)((char*)(t1007) + 84) = (int)((int)0);
                    ((il2c_vc1*)(t1014))->s1();
                    return;
                }
            }
        }
    }
    return;
}

} // namespace s00f3b990

// ------------------------------------------------------------------ s00f3b0c0
void FUN_00f21850(unsigned int*, float*, float*, float*, float*, float*);
struct ResourceKey;
uint32_t __cdecl f_00eed010(const ResourceKey* key);   // 0x00eed010
bool PropertyPairRead(const ResourceKey*, float*, float*);
extern "C" void FUN_00c099e0() throw(...);
namespace s00f3b0c0 {

struct Vector3_s00f3b0c0 { float x, y, z; };

struct SpeciesKey_s00f3b0c0 {
    int mInstance;
    int mType;
    int mGroup;
};
struct PosseRow_s00f3b0c0 {
    SpeciesKey_s00f3b0c0 mSpecies;                  // +0x00
    char mData[0x38 - 0xc];
};
struct PosseRows_s00f3b0c0 {
    PosseRow_s00f3b0c0* mpBegin;
    PosseRow_s00f3b0c0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    PosseRow_s00f3b0c0& operator[](int i) { return mpBegin[i]; }
};
struct cPlayerAvatar_s00f3b0c0 {
    int unk0;
    Vector3_s00f3b0c0 mPosition;                    // +0x04
    char pad10[0x20 - 0x10];
    float mRadius;                                  // +0x20
};

struct IRefObj {
    virtual void v00();
    virtual void v04();
};
struct IObjAC {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0C();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1C();
    virtual void a20(); virtual void a24(); virtual void a28(); virtual void a2C();
    virtual void a30(); virtual void a34(); virtual void a38(); virtual void a3C();
    virtual void a40(); virtual void a44(); virtual void a48(); virtual void a4C();
    virtual void a50(); virtual void a54(); virtual void a58(); virtual void a5C();
    virtual void a60(); virtual void a64(); virtual void a68(); virtual void a6C();
    virtual void a70(); virtual void a74(); virtual void a78(); virtual void a7C();
    virtual void a80(); virtual void a84(); virtual void a88(); virtual void a8C();
    virtual void a90(); virtual void a94(); virtual void a98(); virtual void a9C();
    virtual void aA0(); virtual void aA4(); virtual void aA8(); virtual int aAC();
};

struct cInner {
    char pad0[0x68];
    int  f68[0x44];   // +0x68 (indexed)
    PosseRows_s00f3b0c0 mRows;       // +0x178
    char pad1[0x238 - 0x180];
    void* p238;       // +0x238
    void* p23c;       // +0x23c
    void* p240;       // +0x240
};

struct CardLayout {
    virtual void* v00();
    virtual void  v04();
    virtual void  v08();
    virtual void* v0C(int id);      // vtable slot +0x0C
    char padVt1[4];    // +0x04
    char padVt2[4];    // +0x08
    void* mWindowMgr;  // +0x0c
    cInner* mpInner;   // +0x10
    char pad1[0x3c - 0x14];
    char f3c;          // +0x3c
    char pad2[0x7c - 0x3d];
    int  f7c;          // +0x7c
    uint32_t f80;      // +0x80
    char f84;          // +0x84
    char f85;          // +0x85
    char pad3[0x8c - 0x86];
    cPlayerAvatar_s00f3b0c0* mpAvatar;  // +0x8c
    char pad4[0xe8 - 0x90];
    Vector3_s00f3b0c0 vE8;       // +0xe8
    Vector3_s00f3b0c0 vF4[5];    // +0xf4

    __forceinline void FUN_00f3b0c0() { ::s00f3b0c0_lift::FUN_00f3b0c0((char*)this); }
    void  m00f3a4e0(int id, int value);
    void  m00f3a540(int arg);
    void  m00f3aa30();
    void  FUN_00f3b290(char p);
    void  FUN_00f3b7c0(int p);
    int   FUN_00f3b920();
    int   f3b420();
    bool  f3b950();
    void  FUN_00f3b990();
    void  FUN_00f3bd90(int idx, char val);
    bool  FUN_00f3bde0(int idx);
    int   FUN_00f3be30();
    __declspec(noinline) int FUN_00f3be60(int idx);
    int   GetActIndex(int idx);
    int   GetItem(int a, int b);
    int   FUN_00f3bf70();
    int   FUN_00f3bfa0(int idx);
    void  FUN_00f3bfc0(int a, int* b, char c, int d);
    void  FUN_00f3bce0(int idx, const SpeciesKey_s00f3b0c0& species);
    void  FUN_00f3bcc0(int v);
    void  FUN_00f3bc20(int param);
    __forceinline char f253f0() { return ((::Obj*)this)->fn253f0(); }
};

} using namespace ::s00f3b0c0; namespace s00f3b0c0 { using ::cChecklist;
struct cManager14 { void FUN_00ed4e80(); };
struct cGlobalUI {
    char pad0[0x14];
    cManager14* f14;            // +0x14
    void* f18;                  // +0x18  game state (cGameState*)
    char pad1[0xcc - 0x1c];
    int  fcc;                   // +0xcc
    char pad2[0xd4 - 0xd0];
    cChecklist* mpChecklist;    // +0xd4
};
extern "C" void* gpGlobalUI;                  // 0x016c7aa4
extern uint32_t g_016065f0;                     // 0x016065f0

struct cGameState {
    char  pad0[0xcc];
    float fcc;                  // +0xcc
    float fd0;                  // +0xd0
    char  pad1[0xdc - 0xd4];
    float fdc;                  // +0xdc
    char  pad2[0x18d - 0xe0];
    unsigned char f18d;         // +0x18d
    __forceinline float f31e60() { return ((::TerraformState_s00f32240*)this)->ratio(); }
};

#define VTOF(p) (*(void***)(p))
typedef void* (__thiscall *PF_FindWindow)(void*, int, int);
typedef void* (__thiscall *PF_GetChild)(void*, unsigned);
typedef void  (__thiscall *PF_SetTwo)(void*, int, int);
typedef void  (__thiscall *PF_Void1f)(void*, float);
typedef void  (__thiscall *PF_Void2pi)(void*, void*, int);
typedef void  (__thiscall *PF_Void1p)(void*, void*);
typedef void* (__thiscall *PF_Get0)(void*);
typedef int   (__thiscall *PF_Int0)(void*);
typedef void* (__thiscall *PF_Get1u)(void*, unsigned);
typedef void* (__thiscall *PF_Get2ii)(void*, int, int);

using ::s00f392b0::FUN_00f3a160;
struct PosseMember {
    virtual int AddRef();                           // +0x00
    virtual int Release();                          // +0x04
    char mPad004[0xb20 - 4];
    const ::SP::cSpeciesProfile* mpSpecies;         // +0xb20
    bool IsSpecies(const ::EA::ResourceMan::Key& key) const {
        const ::EA::ResourceMan::Key& own = mpSpecies->animatedCreatureKey;
        return own.mInstance == key.mInstance && own.mType == key.mType && own.mGroup == key.mGroup;
    }
};
struct PosseMembers {                               // the noun manager's list of posse animals
    PosseMember** mpBegin;
    PosseMember** mpEnd;
};
// Static in retail: its stack parameter is loaded at entry.
static void FUN_00f3b710(const ::EA::ResourceMan::Key* species);   // 0x00f3b710, drops the posse member of a species
__forceinline void FUN_00f21850(CardLayout* self, float* a, float* b, float* c, float* d, float* e) { ::FUN_00f21850((unsigned int*)self, a, b, c, d, e); }
__forceinline void FUN_00eed0b0(CardLayout* self, float* a, float* b) { ::PropertyPairRead((const ::ResourceKey*)self, a, b); }
float FUN_00eed280(CardLayout* self, int zero);
} namespace SP { namespace Pollen { int GetAssetState(const ::EA::ResourceMan::Key&); }} namespace s00f3b0c0 { using ::SP::Pollen::GetAssetState;
} struct ResourceKey; bool GetCreatorType(const ResourceKey*); namespace s00f3b0c0 { using ::GetCreatorType;
} void *PosseSim_Instance(); class PosseSim { public: void RemovePosseMember(::SP::cSPCreatureAnimal*, bool, bool); };  // 0x00d53490
namespace s00f3b0c0 { using ::PosseSim_Instance;
struct CNounMgr {
    __forceinline void RemoveNoun(void* noun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)noun); }    // 0x00b225d0
    int* GetItemID();               // 0x00b1f9c0
};
__forceinline int SpatialObjectCast(int p0) { return (int)::FUN_00b18e00((::VObj*)p0); }

struct cSpatialPart_s00f3b0c0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0C();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1C();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2C();
    virtual const void* GetOrientation();                                             // +0x30
    virtual void s34(); virtual void s38(); virtual void s3C();
    virtual void SetScale(float scale);                                               // +0x40
    virtual void SetTransform(const Vector3_s00f3b0c0& position, const void* orientation);  // +0x44
};
struct cPosseAnimal_s00f3b0c0 {
    char pad0[0xc0];
    cSpatialPart_s00f3b0c0 mSpatial;                // +0xc0
    char padC4[0x12f - 0xc4];
    bool mbVisible;                                 // +0x12f
};
struct CPlanet {
    void* GetProfile(const SpeciesKey_s00f3b0c0& species);                               // 0x004df550
};
} using namespace ::s00f3b0c0; struct cPlanetModel_s00c1_7de0 {
    Vector3_s00f3b0c0 MakeRandomWorldPosition(const Vector3_s00f3b0c0& center, float minDistance, float maxDistance);  // 0x00b81780
    float GetLookAtRange();                             // 0x00b7e500
}; namespace s00f3b0c0 { using ::cPlanetModel_s00c1_7de0;
struct CNounManager {
    int GetNextID_989360();                                      // 0x00989360
};
struct CPosse {
    void AddPosseMember(cPosseAnimal_s00f3b0c0* animal);                                   // 0x00d54330
    void GetPossePosition(cPosseAnimal_s00f3b0c0* animal, Vector3_s00f3b0c0* position);         // 0x00d53b50
};
// A vector whose copies go float by float; Normalized() has no epsilon in this function.
struct PlacementVector {
    float x, y, z;
    PlacementVector() {}
    PlacementVector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    PlacementVector(const PlacementVector& v) : x(v.x), y(v.y), z(v.z) {}
    PlacementVector& operator=(const PlacementVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
    PlacementVector operator*(float s) const { return PlacementVector(x * s, y * s, z * s); }
    PlacementVector operator+(const PlacementVector& v) const { return PlacementVector(x + v.x, y + v.y, z + v.z); }
    PlacementVector Normalized() const {
        const float inverse = 1.0f / (float)sqrt(x * x + y * y + z * z);
        return PlacementVector(x * inverse, y * inverse, z * inverse);
    }
};
// What 0x00eed720 fills in (SpinOut in SPEditors/EditorHelpers.h).
struct PlacementSpin {
    unsigned mFlags;            // +0x00
    int      mField04;          // +0x04
    int      mState;            // +0x08
    float    mValue;            // +0x0c
    unsigned mFlags2;           // +0x10
    PlacementSpin() { mField04 = 0; mState = 1; mValue = 0.0f; mFlags2 = 0; mFlags = 2; }
};
struct CPlacement {
    int   unk0;         // +0x00
    PlacementVector mPosition; // +0x04
    char  pad0[0x209 - 0x10];
    unsigned char f209; // +0x209
    char  pad1[0x220 - 0x20a];
    float f220;         // +0x220
};
cPosseAnimal_s00f3b0c0* FUN_00c099e0(const Vector3_s00f3b0c0& position, void* profile, int count, int id, int flags, int unk);
double        FUN_00f3b590(float a, float b);
void          f00eed720(CPlacement* p, int a1, int* cfg);
typedef PlacementVector* (__cdecl* SurfacePositionFn)(PlacementVector* out, const PlacementVector* position, bool onSurface, int* region, int a5);
__forceinline float* f_00eec2b0(void* out, float* pos, unsigned flag, void* one, bool a2) { return ((float* (__cdecl*)(void*, float*, unsigned, void*, bool))&::f_00eec2b0)(out, pos, flag, one, a2); }
extern "C" unsigned char g_015acb40;
} void f_00eec8e0(int *p, char *a, char *b); namespace s00f3b0c0 { using ::f_00eec8e0;

// @ 0x00f3b290
void CardLayout::FUN_00f3b290(char p) {
    if (p != 0) {
        f3c = 0;
        FUN_00f3b0c0();
        (*(cGlobalUI**)&gpGlobalUI)->mpChecklist->f_efbbe0(0x9f, 0xa0);
    }
}

// @ 0x00f3b2f0
bool FUN_00f3b2f0(int x) {
    if (x == 1 || x == 2 || x == 6 || x == 7 || x == 10) return true;
    return false;
}

// @ 0x00f3b320
int FUN_00f3b320(int x) {
    if (x == 9 || x == 6 || x == 10) return 1;
    return 0;
}

// @ 0x00f3b340
int FUN_00f3b340(int x) {
    if (x == 9 || x == 6 || x == 10 || x == 2 || x == 8) return 0;
    return 1;
}

// @ 0x00f3b370
int FUN_00f3b370(int x) {
    if (x == 4 || x == 5 || x == 0xb) return 0;
    return 1;
}

// @ 0x00f3b390
int FUN_00f3b390(int x) {
    if (x == 6 || x == 8 || x == 5) return 1;
    return 0;
}

// @ 0x00f3b3b0
bool __stdcall FUN_00f3b3b0(int* a, int* b) {
    int type = *a;
    bool r = false;
    if (type == *b) {
        if (a[1] == b[1]) {
            r = true;
            if (type == 9 || type == 6 || type == 10) {
                if (a[2] != b[2] || a[2] == -1) r = false;
            }
        } else if (type == 9 || type == 6 || type == 10) {
            if (a[1] == b[2] && a[2] == b[1]) r = true;
        }
    }
    return r;
}

// @ 0x00f3b7c0
void CardLayout::FUN_00f3b7c0(int p) {
    if (p == 0x24720859) p = 0x20790816;
    if (f7c != p) {
        f7c = p;
        f84 = 1;
    }
    cManager14* m = (*(cGlobalUI**)&gpGlobalUI)->f14;
    if (m != 0) {
        m->FUN_00ed4e80();
    }
}

// @ 0x00f3b920
int CardLayout::FUN_00f3b920() {
    if (g_016065f0 <= f80 && f84 == 0 && f85 == 0) return 0;
    return 1;
}

// @ 0x00f3b420
int CardLayout::f3b420() {
    if (g_016065f0 <= f80 && f84 == 0) return 0;
    return 1;
}

// @ 0x00f3b950
bool CardLayout::f3b950() {
    int iVar1 = (int)mpInner;
    if (iVar1 != 0 && *(int*)(iVar1 + 8) != 0) {
        if (GetAssetState(*(const ::EA::ResourceMan::Key*)(iVar1 + 8)) == 1) {
            if (!GetCreatorType((const ::ResourceKey*)(iVar1 + 8))) return true;
        }
    }
    return false;
}

// @ 0x00f3bbd0
void __stdcall FUN_00f3bbd0(int param, char flag) {
    if (param == 0) return;
    int* pi = (int*)SpatialObjectCast(param);
    *(char*)((char*)pi + 0x6e) = (flag == 0);
    int iVar2 = ((IObjAC*)pi)->aAC();
    if (iVar2 != 0) {
        if (flag == 0) {
            *(uint32_t*)(iVar2 + 4) |= 8;
            *(char*)(iVar2 + 0x5c) = 1;
            return;
        }
        *(uint32_t*)(iVar2 + 4) &= 0xfffffff7;
    }
}

// @ 0x00f3bcc0
void CardLayout::FUN_00f3bcc0(int v) {
    cInner* inner = mpInner;
    *(int*)((char*)inner + 0x238) = v;
    int r = (int)PosseSim_Instance();
    *(int*)(r + 0x18) = v;
}

// @ 0x00f3be30
int CardLayout::FUN_00f3be30() {
    cInner* inner = mpInner;
    int* p = (int*)((char*)inner + 0x23c);
    return (p[1] - p[0]) / 0x534;
}

// @ 0x00f3be60
int CardLayout::FUN_00f3be60(int idx) {
    int result = 0;
    cInner* inner;
    if (idx >= 0 && idx < ((int)(inner = mpInner)->p240 - (int)inner->p23c) / 0x534) {
        _ReadWriteBarrier();
        result = idx * 0x534 + (int)inner->p23c;
    }
    return result;
}

// @ 0x00f3bec0
int CardLayout::GetActIndex(int idx) {
    int result = 0;
    int item = FUN_00f3be60(idx);
    if (item != 0)
        result = (*(int*)(item + 0x88) - *(int*)(item + 0x84)) / 0x188;
    return result;
}

// @ 0x00f3bf00
int CardLayout::GetItem(int a, int b) {
    int result = 0;
    int item = FUN_00f3be60(a);
    if (item != 0 && b >= 0 &&
        b < (*(int*)(item + 0x88) - *(int*)(item + 0x84)) / 0x188) {
        _ReadWriteBarrier();
        result = b * 0x188 + *(int*)(item + 0x84);
    }
    return result;
}

// @ 0x00f3b5e0
static __declspec(noinline) cPosseAnimal_s00f3b0c0* FUN_00f3b5e0(const SpeciesKey_s00f3b0c0& species,
                                                                 const Vector3_s00f3b0c0& center, float radius)
{
    cPosseAnimal_s00f3b0c0* animal = 0;
    if ((*(cGlobalUI**)&gpGlobalUI)->fcc != 1) {
        void* profile = ((CPlanet*)::SP::GetSpeciesManagerInstance())->GetProfile(species);
        if (profile != 0) {
            Vector3_s00f3b0c0 position = ((cPlanetModel_s00c1_7de0*)::SP::PlanetModel())->MakeRandomWorldPosition(center, 3.0f, 20.0f);
            float scale = (float)(FUN_00f3b590(1.0f, 0.05f) * radius);
            animal = ((cPosseAnimal_s00f3b0c0* (__cdecl*)(const Vector3_s00f3b0c0&, void*, int, int, int, int))&::FUN_00c099e0)(position, profile, 1, ((CNounManager*)::SP::NounManager())->GetNextID_989360(), 0, 0);
            animal->mSpatial.SetScale(scale);
            animal->mSpatial.SetTransform(position, animal->mSpatial.GetOrientation());
            if ((*(cGlobalUI**)&gpGlobalUI)->fcc == 1)
                animal->mbVisible = false;
            CPosse* posse = (CPosse*)PosseSim_Instance();
            posse->AddPosseMember(animal);
            posse->GetPossePosition(animal, &position);
            animal->mSpatial.SetTransform(position, animal->mSpatial.GetOrientation());
        }
    }
    return animal;
}

// @ 0x00f3bce0
void CardLayout::FUN_00f3bce0(int idx, const SpeciesKey_s00f3b0c0& species) {
    cInner* inner = mpInner;
    if (idx >= 0 && idx < inner->mRows.size()) {
        if (mpAvatar != 0) {
            FUN_00f3b710((const ::EA::ResourceMan::Key*)&inner->mRows[idx].mSpecies);
            FUN_00f3b5e0(species, mpAvatar->mPosition, mpAvatar->mRadius);
        }
        mpInner->mRows[idx].mSpecies = species;
    }
}

__forceinline int NounManager() { return (int)::SP::NounManager(); }

// @ 0x00f3b710
static __declspec(noinline) void FUN_00f3b710(const ::EA::ResourceMan::Key* species)
{
    if ((*(cGlobalUI**)&gpGlobalUI)->fcc != 1) {
        const PosseMembers& members = *(const PosseMembers*)((CNounMgr*)NounManager())->GetItemID();
        for (PosseMember *const *it = members.mpBegin, *const *end = members.mpEnd; it != end; ++it) {
            PosseMember* const member = *it;
            if (member)
                member->AddRef();
            if (member->IsSpecies(*species)) {
                ((PosseSim*)PosseSim_Instance())->RemovePosseMember((::SP::cSPCreatureAnimal*)member, false, false);
                ::SP::NounManager()->RemoveNoun((::SP::cGameData*)member);
                member->Release();
                return;
            }
            member->Release();
        }
    }
}

// @ 0x00f3bc20
void CardLayout::FUN_00f3bc20(int param) {
    int* vec = (int*)(*(int*)((char*)this + 0x10) + 0x23c);
    int n = (vec[1] - vec[0]) / 0x534;
    if (n == 0) return;
    int off = 0;
    int cnt = n;
    do {
        int base = *(int*)(*(int*)((char*)this + 0x10) + 0x23c);
        int elem = base + off;
        int p = *(int*)(elem + 0x84);
        if (p != *(int*)(elem + 0x88)) {
            do {
                if (*(int*)(p + 4) == param) *(int*)(p + 4) = -1;
                if (*(int*)(p + 8) == param) *(int*)(p + 8) = -1;
                p += 0x188;
            } while (p != *(int*)(elem + 0x88));
        }
        off += 0x534;
        cnt--;
    } while (cnt != 0);
}

// @ 0x00f3b590

double FUN_00f3b590(float a, float b) {
    double r = ::SP::sMathRandom.RandomDoubleUniform();
    double lo = (double)a - (double)b;
    double hi = (double)a + (double)b;
    double v = r * (hi - lo) + lo;
    if (v >= hi) v = hi;
    else if (v < lo) v = lo;
    return v;
}

// @ 0x00f3b440
float FUN_00f3b440(CardLayout* self, float x)
{
    float values[4];
    float middle;
    if (self->f253f0())
        FUN_00f21850(self, &values[0], &values[1], &values[2], &values[3], &middle);
    else
    {
        middle = FUN_00eed280(self, 0);
        FUN_00eed0b0(self, &values[0], &values[1]);
    }
    const float t = SseClamp01(x);
    if (t < 0.5f)
        return values[2] + (middle - values[2]) * (t * 1.99993896484375f);
    return middle + (values[3] - middle) * ((t - 0.5f) * 1.99993896484375f);
}

// @ 0x00f3b520
static __declspec(noinline) float FUN_00f3b520(CardLayout* self)
{
    float e, b, a, d, c;
    if (self->f253f0()) {
        FUN_00f21850(self, &a, &b, &c, &d, &e);
    } else {
        FUN_00eed0b0(self, &a, &b);
        e = FUN_00eed280(self, 0);
    }
    return e;
}

void KeepFUN_00f3b520(CardLayout* self, float* out) { *out = FUN_00f3b520(self); }

// @ 0x00f3b800
void __stdcall FUN_00f3b800(CPlacement* p, int owner, int a2)
{
    PlacementSpin spin;
    f00eed720(p, owner, (int*)&spin);

    const float scale = p->f220;
    // The arms are equal and merge without a trace: the block boundary they leave during optimization is what makes cl
    // multiply 1/length by y and z from memory, as retail does, instead of loading z early.
    int region;
    if (a2 & 0x100)
        region = 1;
    else
        region = 1;
    PlacementVector surface;
    const bool onSurface = (spin.mFlags2 >> 4) & 1;
    p->mPosition = p->mPosition.Normalized() * scale
                 + *((SurfacePositionFn)&::f_00eec2b0)(&surface, &p->mPosition, onSurface, &region, a2);
    p->f209 = 1;
}

// @ 0x00f3b9e0
bool __stdcall FUN_00f3b9e0(CPlacement* p, void* bounds, char edge)
{
    float bb[6];
    ((PF_Void1p)VTOF(bounds)[0x6c / 4])(bounds, bb);
    float a = bb[0], b = bb[1], c = bb[2], d = bb[3], e = bb[4], f = bb[5];
    float corners[8][3] = {
        { a, b, c }, { d, b, c }, { a, e, c }, { d, e, c },
        { a, b, f }, { d, b, f }, { a, e, f }, { d, e, f }
    };

    float r = ((cPlanetModel_s00c1_7de0*)::SP::PlanetModel())->GetLookAtRange();
    float r2 = r * r;
    for (int i = 0; i < 8; i++) {
        if (corners[i][0] * corners[i][0] +
            corners[i][1] * corners[i][1] +
            corners[i][2] * corners[i][2] > r2)
            return false;
    }

    if (edge) {
        char flagA, flagB;
        f_00eec8e0((int *)p, &flagA, &flagB);
        float* v = &p->mPosition.x;
        float out[3];
        f_00eec2b0(out, v, 0, &r2, g_015acb40 == 0);
        if (flagA == 0) {
            float d0 = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
            float d1 = sqrtf(out[0] * out[0] + out[2] * out[2] + out[1] * out[1]);
            if (d0 < d1 - 0.001f) return false;
        }
    }
    return true;
}

// @ 0x00f3bf70
int CardLayout::FUN_00f3bf70() {
    cInner* inner = mpInner;
    int* p = (int*)((char*)inner + 0x178);
    return (p[1] - p[0]) / 0x38;
}

// @ 0x00f3bfa0
int CardLayout::FUN_00f3bfa0(int idx) {
    return (int)&mpInner->mRows[idx];
}

struct il2c_m1_00f3bfc0 {
    __forceinline void f(int a8, int t1006) {
        int t1010;
        int t1011;
        *(int*)((char*)((int)this)) = (int)(t1006);
        t1010 = (int)(*(int*)((char*)((int)(a8)) + 4));
        *(int*)((char*)((int)this) + 4) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)((int)(a8)) + 8));
        *(int*)((char*)((int)this) + 8) = (int)(t1011);
    }
};

// @ 0x00f3bfc0
void CardLayout::FUN_00f3bfc0(int a, int* b, char c, int d)
{
    int t1006;
    int t5;
    int t1012;
    int t1013;
    int t1014;
    int t6;
    int t7;
    int t1016;
    int t1018;
    int t11;
    int t1019;
    int t1020;
    int t1021;
    if (a == (int)2) {
        if ((unsigned char)c != (unsigned char)0) {
            t1006 = (int)(*(int*)((char*)((int)b)));
            t5 = (int)((int)this + (d * 12));
            ((il2c_m1_00f3bfc0*)((int)(t5 + (int)244)))->f((int)b, t1006);
        } else {
            t1012 = (int)(*(int*)((char*)((int)b)));
            *(int*)((char*)((int)this) + 232) = (int)(t1012);
            t1013 = (int)(*(int*)((char*)((int)b) + 4));
            *(int*)((char*)((int)this) + 236) = (int)(t1013);
            t1014 = (int)(*(int*)((char*)((int)b) + 8));
            *(int*)((char*)((int)this) + 240) = (int)(t1014);
        }
    }
    t6 = (int)(d * (int)4);
    t7 = (int)(((int)(*(int*)((char*)((int)this) + 16))) + t6);
    t1016 = (int)(t7 + (int)104);
    if (a == (int)*(int*)((char*)(((int)(*(int*)((char*)((int)this) + 16)))) + (d)*4 + 104)) {
        t11 = (int)((int)this + (d * 12));
        t1019 = (int)(t11 + (int)244);
        t1018 = (int)(*(int*)((char*)(t1019)));
        if (t1018 == (int)*(int*)((char*)((int)b)) && (t1020 = (int)(*(int*)((char*)(t1019) + 4)), (t1020 == (int)*(int*)((char*)((int)b) + 4) && (t1021 = (int)(*(int*)((char*)(t1019) + 8)), t1021 == (int)*(int*)((char*)((int)b) + 8))))) {
            *(int*)((char*)(t1016)) = (int)(a);
            return;
        }
    }
    *(unsigned char*)((char*)((int)this) + 132) = (unsigned char)((int)1);
    *(int*)((char*)(t1016)) = (int)(a);
    return;
}

} // namespace s00f3b0c0
void* ScenarioTutorials_GetActive();
extern "C" unsigned char g_bEditorMode;

// ------------------------------------------------------------------ s00f3c060
struct Bits128;
struct PartObj { void* CalculateValidity(void*, Bits128, bool); };
struct Bits128 { int w[4]; };
namespace eastl { template <int N> class bitset_s005a_8ea0 { public: bool none() const; }; }
#include "SP/GameMode.h"
struct Transform;
struct SpatialObjS_s00b308f0 { void LocalToWorldTransform(Transform*); };
struct cPlanetModel_s00b8_32d0 { void FUN_00b83c40(const float*, float, unsigned int, char (*)(float*)); };
namespace s00f3c060 {

extern void*         g_16065fc;                  // 0x016065FC
extern "C" void* gpGlobalUI;                  // 0x016C7AA4
extern int           g_15b0530;                  // 0x015B0530
void* __cdecl FUN_00ddddf0(int, int);            // 0x00DDDDF0

struct X {
    virtual void s0();
    virtual void Release();
    virtual void* s2();
    virtual void* s3(int);
};
struct Y {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4();
};

struct TutorialList;

struct TutorialManager {
    char* begin;                 // +0x00
    char  pad4[0x10-4];
    void* m10;                   // +0x10
    char  pad14[0x8c-0x14];
    int   m8c;                   // +0x8c
    int IndexOf(void* p);
    int GetAt(int* p);
    void** FUN_00f3c120(void** out, int);
    int  FUN_00f3c160(int index);
    void FUN_00f3c2c0();
    bool FUN_00f3c330(int* key);
    void FUN_00f3c420();
    void FUN_00f3c610(void* arg);
    bool FUN_00f3c750(void* p1, unsigned p2);
    unsigned GetGoalCount(unsigned id);
    __forceinline TutorialList* FUN_00f3be60(void* active) { return (TutorialList*)((::s00f3b0c0::CardLayout*)this)->FUN_00f3be60((int)active); }   // 0x00F3BE60
    bool FUN_00f3b3b0(void* p1, void* e);           // 0x00F3B3B0
};

struct Z { void fn(int, int); };
extern Z g_15b0534;                              // 0x015B0534

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile* target, long value);
#pragma intrinsic(_InterlockedExchangeAdd)

// -- PropertyList / property manager ----------------------------------------
struct PropertyList {
    virtual void p0();
    virtual int  Release();            // slot 1
    virtual void p2();
    virtual void* Cast(unsigned iid);  // slot 3
};
struct IPropManager {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
    virtual void m8(); virtual void m9(); virtual void m10();
    virtual bool GetPropertyList(unsigned instanceID, unsigned groupID, PropertyList** out);  // slot 11
};
__forceinline IPropManager* PropertyManager() { return (IPropManager*)::SP::PropertyManager(); }                        // 0x0067DE30
__forceinline float GetPropertyT_float(PropertyList* list, unsigned id, float def) { return ::SP::GetPropertyFloat((::SP::cPropertyList const*)list, id, def); }   // 0x004E1C70

template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam() {
        if (mpObject) {
            T* pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};

// -- resource manager / bitset ----------------------------------------------
struct IResourceManager {
    virtual void r0(); virtual void r1(); virtual void r2();
    virtual bool Find(unsigned* key, PropertyList** out, int a, int b, int c, int d);  // slot 3
};
__forceinline IResourceManager* GetManager() { return (IResourceManager*)::SP::ResourceManager(); }                         // 0x0067DCD0

struct Bits128 { unsigned a, b, c, d; };
extern Bits128 g_15dab18;                                 // 0x015DAB18
struct Bitset128 {
    unsigned mWords[4];
    __forceinline bool none() { return ((const ::eastl::bitset_s005a_8ea0<128>*)this)->none(); }   // 0x005A8EA0
};

// -- element list -----------------------------------------------------------
struct ElemList {
    char pad0[0x2c10];
    void* mpBase;                       // +0x2c10
    void* mpEnd;                        // +0x2c14
    char pad2c18[0x2c24 - 0x2c18];
    unsigned mCur;                      // +0x2c24
};
} void __cdecl f_00eec440(int *p); namespace s00f3c060 { using ::f_00eec440;                     // 0x00EEC440

// -- tutorial list ----------------------------------------------------------
struct TutorialList {
    char pad0[0x84];
    char* mpBegin;                      // +0x84
    char* mpEnd;                        // +0x88
};

// -- spatial / transform ----------------------------------------------------
struct cSPVector3_s00f3c060 { float x, y, z; };
struct cSPMatrix3_s00f3c060 { float m[9]; __forceinline void Assign(const void* src) { ((::rw::math::fpu::Matrix33Template<float,0>*)this)->Assign(*(::rw::math::fpu::Matrix33Template<float,0> const*)src); } };   // 0x0041CB40
struct cSPTransform_s00f3c060 {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    cSPVector3_s00f3c060 mTranslation;  // +0x04
    float mScale;                       // +0x10
    cSPMatrix3_s00f3c060 mRotation;     // +0x14
    void BackTransformPoint(float* p);  // 0x004FF6D0
    void MakeIdentity();                        // 0x00409930
    void SetTranslation(const cSPVector3_s00f3c060& v);   // 0x00571D40
    __forceinline void SetRotation(const cSPMatrix3_s00f3c060& rotation) { mRotation = rotation; mFlags |= 2; mModificationCount++; }
    __forceinline void SetScale(float scale) { mScale = scale; mModificationCount++; }
};
#define VP1(p, n) virtual void p##n() = 0;
#define VP4(p, n) VP1(p, n##0) VP1(p, n##1) VP1(p, n##2) VP1(p, n##3)
struct cSpatialObject {
    VP4(a, 0) VP4(b, 0) VP1(c, 0) VP1(d, 0) VP1(e, 0)          // slots 0..10
    virtual cSPVector3_s00f3c060* GetVec11() = 0;               // slot 11 (+0x2c)
    VP4(f, 0) VP4(g, 0) VP4(h, 0) VP1(i, 0) VP1(j, 0)          // slots 12..25
    virtual const float* GetBounds26() = 0;                    // slot 26 (+0x68)
    VP1(k, 0) VP1(l, 0)                                        // slots 27..28
    virtual float Fn29() = 0;                                  // slot 29 (+0x74)
    void LocalToWorldTransform(cSPTransform_s00f3c060* t);     // 0x00C897E0
};
extern cSpatialObject* g_16c87ec;       // 0x016C87EC
extern float g_16c87f8;                 // 0x016C87F8
extern float g_16c87fc;                 // 0x016C87FC
extern float g_16c8800;                 // 0x016C8800
extern cSPMatrix3_s00f3c060 g_16c8850;  // 0x016C8850

// -- game-mode / planet helpers ---------------------------------------------
struct cPlanetModel {
    cSPVector3_s00f3c060* FUN_00b81630(cSPVector3_s00f3c060* out, const cSPVector3_s00f3c060* in);   // 0x00B81630
    void FUN_00b83c40(const cSPVector3_s00f3c060* v, float r, unsigned a, bool (*cb)(float*));  // 0x00B83C40
};
bool __cdecl FUN_00f3c500(float* p);                    // 0x00F3C500

struct ObjF3C610 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* Cast(unsigned iid);                   // slot 3
};

// -- intrusive release of a refcounted object (refcount at object+8) ---------
static __forceinline void ReleaseRef(void** slot)
{
    void* p = *slot;
    if (p) {
        long* rc = (long*)((char*)p + 8);
        *slot = 0;
        _InterlockedExchangeAdd(rc, -1);
        long c = _InterlockedExchangeAdd(rc, 0);
        if (c < 1)
            _InterlockedExchangeAdd(rc, 1);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
}

struct Node_00f3c160 {
    unsigned flags;
    char pad[0x238 - 4];
};

// -- overlap test between two spatial objects --------------------------------
enum {
    kVtPosition   = 0x2c,
    kVtQuaternion = 0x30,
    kVtSize       = 0x34,
    kVtProxy      = 0xac,
    kProxyBox     = 0x70
};
static inline void* VCallPtr(void* obj, int slot)
{
    typedef void* (__thiscall* Fn)(void*);
    return ((Fn)(*(void***)obj)[slot / 4])(obj);
}
static inline float VCallFloat(void* obj, int slot)
{
    typedef float (__thiscall* Fn)(void*);
    return ((Fn)(*(void***)obj)[slot / 4])(obj);
}
int FUN_00b66b20(void* id, void* pTested, float tolerance);           // 0x00B66B20
__forceinline cSPMatrix3_s00f3c060* Matrix3FromQuaternion(cSPMatrix3_s00f3c060* out, const void* quat) { return (cSPMatrix3_s00f3c060*)::SP::Matrix3FromQuaternion((::rw::math::fpu::Matrix33Template<float,0>*)out, *(::rw::math::fpu::QuaternionTemplate<float,0> const*)quat); }  // 0x0059C190
bool __cdecl FUN_0069b910(const float* boxA, const cSPTransform_s00f3c060* shapeA,
                          const float* boxB, const cSPTransform_s00f3c060* shapeB);  // 0x0069B910
struct cSPBoundingBox_s00f3c060 {
    cSPVector3_s00f3c060 mMin;                    // +0x00
    cSPVector3_s00f3c060 mMax;                    // +0x0c
    cSPBoundingBox_s00f3c060(const cSPBoundingBox_s00f3c060& o);    // 0x00511140
};

// -- content-validation summarizer ------------------------------------------
struct RefCountedVtbl {
    virtual void AddRef();                    // slot 0
    virtual void Release();                   // slot 1
};
struct WideKeyMap {
    void** mpBegin;                           // +0x00
    void** mpEnd;                             // +0x04
    char   pad08[0x10 - 0x08];
    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
};
bool FindWideKey(const WideKeyMap* map, const wchar_t* key);  // 0x006AB760
struct IMessageServer {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4();
    virtual void Send(unsigned id, const void* payload, int flag);   // slot 5 (+0x14)
};
__forceinline IMessageServer* SP_MessageServer() { return (IMessageServer*)::SP::MessageServer(); }                        // 0x0067DCC0
struct SetNameMsg {
    void*          src;      // +0x00
    uint32_t       pad4;     // +0x04
    const wchar_t* name;     // +0x08
    uint32_t       pad2;     // +0x0c
    uint32_t       zero;     // +0x10
    uint32_t       pad3;     // +0x14
};
} namespace SP { namespace Pollen { using namespace ::s00f3c060; class IAuthManager { public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
    virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11();
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual long long GetMetaId();            // slot 16 (+0x40)
}; }} namespace s00f3c060 { using ::SP::Pollen::IAuthManager;
} namespace SP { namespace Pollen { IAuthManager* AuthManager(); }} namespace s00f3c060 { using ::SP::Pollen::AuthManager;                           // 0x00607A60
struct FindResult {
    virtual void f0();
    virtual void Release();                   // slot 1
    virtual void f2();
    virtual void* Cast(unsigned iid);         // slot 3
};
struct ContentMeta {
    virtual void Touch();                     // slot 0
    virtual void Release();                   // slot 1
    long long GetId();                        // 0x005508A0
};
extern void* g_148d2ec;                       // 0x0148D2EC
extern void* g_148d2dc;                       // 0x0148D2DC
struct cContentValidationSummarizer {
    void*    mpVtbl0;                         // +0x00
    void*    mpVtbl1;                         // +0x04
    unsigned mField08;                        // +0x08
    unsigned mField0c;                        // +0x0c
    void*    mpField10;                       // +0x10
    void*    mpField14;                       // +0x14
    char     pad18[0x48 - 0x18];
    WideKeyMap mMap48;                        // +0x48
    WideKeyMap mMap58;                        // +0x58
    WideKeyMap mMap68;                        // +0x68
    char     pad78[0x81 - 0x78];
    unsigned char mField81;                   // +0x81

    bool FUN_00f3cb60();                                                // 0x00F3CB60
    cContentValidationSummarizer(unsigned a, void* b, void* c);   // 0x00F3CC40
    cContentValidationSummarizer* dtor(unsigned flag);                  // 0x00F3CD10
    void FUN_00f3cd60(const wchar_t* key);                              // 0x00F3CD60
    void FUN_00f3cdf0(const wchar_t* key);                              // 0x00F3CDF0
    void FUN_00f3ce80(const wchar_t* key);                              // 0x00F3CE80
};

// -- sparse slot table ------------------------------------------------------
struct SlotTriple { int a, b, c; SlotTriple() : a(0), b(0), c(0) {} };
struct SlotOwner { char pad00[0x68]; int mSlots[4]; };
struct SlotTable4 {
    char pad00[0x10];
    SlotOwner* mpOwner;      // +0x10
    char pad14[0x24];
    void* mpMain;            // +0x38
    void* mpSlots[4];        // +0x3c
    char pad4c[0x9c];
    SlotTriple mMainPos;     // +0xe8
    SlotTriple mSlotPos[4];  // +0xf4
};
static __forceinline void ClearSlot(void*& slot)
{
    void* p = slot;
    if (p != 0) {
        slot = 0;
        volatile long* count = (long*)((char*)p + 8);
        _InterlockedDecrement(count);
        if (_InterlockedExchangeAdd(count, 0) < 1)
            _InterlockedIncrement(count);
        else
            _InterlockedExchangeAdd(count, 0);
    }
}

// @ 0x00F3C060
void InitThing()
{
    if (g_bEditorMode == 0) {
        if (g_16065fc) {
            Y* r = (Y*)((X*)g_16065fc)->s3(0x743bb11);
            if (r) {
                r->s4();
                if (g_16065fc) {
                    void* p = g_16065fc;
                    g_16065fc = 0;
                    ((X*)p)->Release();
                }
            }
        }
        g_bEditorMode = 1;
    }
}

// @ 0x00F3C0B0
void KillThing()
{
    if (g_bEditorMode == 0) {
        if (g_16065fc) {
            void* p = g_16065fc;
            g_16065fc = 0;
            ((X*)p)->Release();
        }
        g_bEditorMode = 1;
    }
}

// @ 0x00F3C0E0
__declspec(noinline) int GetThing()
{
    if (*(int*)((char*)gpGlobalUI + 0xcc) == 2)
        return *(int*)(*(int*)((char*)gpGlobalUI + 0x78) + 0xb8);
    return (int)ScenarioTutorials_GetActive();
}

// @ 0x00F3C100
int TutorialManager::IndexOf(void* p) { return (int)((char*)p - begin) / 0x238; }

// @ 0x00F3C120
void** TutorialManager::FUN_00f3c120(void** out, int)
{
    *out = begin;
    bool go = true;
    while (go) {
        char* p = begin;
        char* q = p + 0x238;
        begin = q;
        bool stop = (*(unsigned*)p >> 30) & 1;
        if (stop)
            return out;
        go = (*(unsigned*)q >> 31) & 1;
    }
    return out;
}

// @ 0x00F3C160
int TutorialManager::FUN_00f3c160(int index)
{
    for (;;) {
        bool stop = (((Node_00f3c160*)begin)[index].flags >> 30) & 1;
        if (stop)
            return 0x3fffffff;
        ++index;
        bool empty = (((Node_00f3c160*)begin)[index].flags >> 31) & 1;
        if (!empty)
            return index;
    }
}

// @ 0x00F3C1B0
void CallD() { g_15b0534.fn(0x55c0377, g_15b0530); }

// @ 0x00F3C1D0
// The defaults for three of an object's settings in an act.  Damage and jump both start as the object's powerupAmount.
void __cdecl FUN_00f3c1d0(unsigned* key, float* damageTuning, float* radiusTuning, float* jumpTuning)
{
    *damageTuning = 10.0f;
    *radiusTuning = 10.0f;
    *jumpTuning = 10.0f;
    AutoRefCount<PropertyList> propList;
    if (!PropertyManager()->GetPropertyList(key[0], key[2], propList.AsPPTypeParam()))
        return;
    *damageTuning = GetPropertyT_float(propList, 0x6219412b, 10.0f);   // powerupAmount
    *radiusTuning = GetPropertyT_float(propList, 0x15321d59, 10.0f);
    *jumpTuning = GetPropertyT_float(propList, 0x6219412b, 10.0f);     // powerupAmount
}

// @ 0x00f3c2c0
void TutorialManager::FUN_00f3c2c0()
{
    int t1005;
    int t1003 = (int)m10 + 11280;
    int t1002 = *(int*)((char*)t1003 + 20);
    if ((unsigned int)t1002 < 1073741823) {
        t1005 = ((int)(t1002 * 568)) + *(int*)t1003;
    } else {
        t1005 = *(int*)((char*)t1003 + 4);
    }
    int t1008 = *(int*)((char*)t1003 + 4);
    int t1009 = t1005;
    if (t1008 != t1005) {
        do {
            f_00eec440((int *)(((int)(t1009 + 4))));
            for (;;) {
                int t1014 = t1009;
                t1009 = t1009 + 568;
                if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)t1014))) >> 30))) & (unsigned char)1)) == (unsigned char)0) {
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)t1009))) >> 31))) & (unsigned char)1)) != (unsigned char)0) {
                        continue;
                    }
                }
                break;
            }
        } while (t1008 != t1009);
    }
}

// @ 0x00F3C330
bool TutorialManager::FUN_00f3c330(int* key)
{
    bool result = false;
    if (key[0] == 0) {
        if (key[1] != 0 || key[2] != 0)
            result = true;
    } else {
        AutoRefCount<PropertyList> propList;
        if (!GetManager()->Find((unsigned*)key, propList.AsPPTypeParam(), 0, 0, 0, 0))
            result = true;
        else if (propList) {
            void* p = propList->Cast(0x3c609f8);
            if (p) {
                Bitset128 bits;
                ((::PartObj*)p)->CalculateValidity(&bits, *(const ::Bits128*)&g_15dab18, 1);
                if (!bits.none())
                    result = true;
            }
        }
    }
    return result;
}

// @ 0x00F3C420
void TutorialManager::FUN_00f3c420()
{
    SlotTable4* t = (SlotTable4*)this;
    ClearSlot(t->mpMain);
    t->mMainPos = SlotTriple();
    for (int i = 0; i < 4; ++i) {
        t->mpOwner->mSlots[i] = 0;
        ClearSlot(t->mpSlots[i]);
        t->mSlotPos[i] = SlotTriple();
    }
}

// @ 0x00F3C500
bool __cdecl FUN_00f3c500(float* p)
{
    cSpatialObject* obj = g_16c87ec;
    if (obj != 0)
    {
    cSPTransform_s00f3c060 t;
    t.mFlags = 0;
    t.mModificationCount = 0;
    t.mTranslation.x = g_16c87f8;
    t.mTranslation.y = g_16c87fc;
    t.mTranslation.z = g_16c8800;
    t.mScale = 1.0f;
    t.mRotation.Assign(&g_16c8850);
    ((::SpatialObjS_s00b308f0*)obj)->LocalToWorldTransform((::Transform*)&t);
    float local[3] = { p[0], p[1], p[2] };
    t.BackTransformPoint(local);
    const float* box = g_16c87ec->GetBounds26();
    if (!(local[0] > box[0] - 4.0f && box[3] + 4.0f > local[0] &&
          local[1] > box[1] - 4.0f && box[4] + 4.0f > local[1]))
        return false;
    }
    return true;
}

// @ 0x00F3C610
void TutorialManager::FUN_00f3c610(void* arg)
{    if (!arg)
         return;
    void* a = ((ObjF3C610*)arg)->Cast(0x70704db);
    void* b = ((ObjF3C610*)arg)->Cast(0x3a25119);
    if (!a && (!b || (*(unsigned*)((char*)b + 0x84) & 0x200)))
        return;
    int r = ((::TerrainMgr*)::SP::GameModeManager())->Fn1(::SP::GetCurrentGameMode(), 1);
    float fStack = 10.0f;
    if (r)
        ::SP::GetFloatProperty((const ::SP::cPropertyList*)r, 0xadbb7654, fStack);
    cSpatialObject* edi = (cSpatialObject*)::FUN_00b18e00((::VObj*)arg);
    cSPVector3_s00f3c060* v1 = edi->GetVec11();
    cSPVector3_s00f3c060 v2;
    cSPVector3_s00f3c060* v2p = ((cPlanetModel*)::SP::PlanetModel())->FUN_00b81630(&v2, v1);
    float d = sqrtf(v1->x * v1->x + v1->y * v1->y + v1->z * v1->z)
            - sqrtf(v2p->x * v2p->x + v2p->y * v2p->y + v2p->z * v2p->z);
    if (d < fStack) {
        cSpatialObject* __restrict receiver = edi;
        g_16c87ec = receiver;
        ((::cPlanetModel_s00b8_32d0*)::SP::PlanetModel())->FUN_00b83c40((const float*)v1, receiver->Fn29(), 0x8000000, (char (*)(float*))FUN_00f3c500);
        g_16c87ec = 0;
    }}

extern "C" int __cdecl FUN_00efc520(...);
struct C_00f3b3b0_s00f3c750 { int FUN_00f3b3b0(unsigned int, unsigned int); };
struct il2c_vr_s00f3c750 { __forceinline int d4_s00f3c750() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00f3c750() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00f3c750
bool TutorialManager::FUN_00f3c750(void* p1, unsigned p2)
{
    int t1027, t1028;
    int t1005 = (int)this;
    int t1010 = (int)((::cSphere*)t1005)->F3be60((int)FUN_00efc520());
    int t1022 = 0;
    if (((((il2c_vr_s00f3c750*)((char*)t1010 + 132))->d4_s00f3c750()) / 392) != 0) {
        int t1024 = *(int*)((char*)t1010 + 132);
        do {
            if ((int)p1 != t1024 && (((int)p2 == (-1) || t1022 != (int)p2) && (t1027 = t1005, t1028 = (int)((C_00f3b3b0_s00f3c750*)t1027)->FUN_00f3b3b0((unsigned int)p1, (unsigned int)t1024), (unsigned char)t1028 != (unsigned char)0))) {
                return true;
            }
            t1022 = t1022 + 1;
            t1024 = t1024 + 392;
        } while ((unsigned int)t1022 < (unsigned int)((((il2c_vr_s00f3c750*)((char*)t1010 + 132))->d4_s00f3c750()) / 392));
    }
    return false;
}

// @ 0x00F3C7F0
unsigned TutorialManager::GetGoalCount(unsigned id)
{
    unsigned count = 0;
    if (id == 0xfffffffe)
        return m8c != 0;
    ElemList* L = (ElemList*)m10;
    char* p = (L->mCur < 0x3fffffff) ? (char*)L->mpBase + L->mCur * 0x238 : (char*)L->mpEnd;
    char* end = (char*)L->mpEnd;
    while (end != p) {
        if (*(unsigned*)(p + 4) == id)
            ++count;
        do {
            const char* previous = p;
            p += 0x238;
            const unsigned previousFlags = *reinterpret_cast<const unsigned*>(previous);
            const bool stop = (previousFlags >> 30) & 1;
            if (stop)
                break;
        } while (static_cast<unsigned char>(*reinterpret_cast<const volatile unsigned*>(p) >> 31) & 1);
    }
    return count;
}

// @ 0x00F3C870
bool __stdcall FUN_00f3c870(void* a, void* b, float pad, bool coarse)
{
    ::SP::cSpatialObject* objectA = (::SP::cSpatialObject*)a;
    ::SP::cSpatialObject* objectB = (::SP::cSpatialObject*)b;
    if (!objectA || !objectB)
        return false;

    // Broad phase: the bounding spheres, the first one grown by `pad`.
    float radiusB = 0.0f;
    const ::cSPVector3& centreA = objectA->GetPosition();
    float radiusA = objectA->GetRadius() + pad;
    const ::cSPVector3& centreB = objectB->GetPosition();
    radiusB = objectB->GetRadius();
    float dx = centreA.x - centreB.x;
    float dy = centreA.y - centreB.y;
    float dz = centreA.z - centreB.z;
    float reach = radiusA + radiusB;
    if (!((dx * dx + dy * dy) + dz * dz < reach * reach))
        return false;

    if (coarse) {
        // 0 = undecided, 2 = overlapping.
        int hit = FUN_00b66b20(objectA, objectB, 0.5f);
        if (hit)
            return hit == 2;
    }

    ::SP::cMWModel* modelA = objectA->GetModel();
    ::SP::cMWModel* modelB = objectB->GetModel();
    if (!modelA || !modelB)
        return false;

    cSPTransform_s00f3c060 transformA;
    transformA.MakeIdentity();
    transformA.SetTranslation((const cSPVector3_s00f3c060&)objectA->GetPosition());
    cSPMatrix3_s00f3c060 rotation;
    transformA.SetRotation(*Matrix3FromQuaternion(&rotation, &objectA->GetOrientation()));
    transformA.SetScale(objectA->GetScale());

    cSPTransform_s00f3c060 transformB;
    transformB.MakeIdentity();
    transformB.SetTranslation((const cSPVector3_s00f3c060&)objectB->GetPosition());
    transformB.SetRotation(*Matrix3FromQuaternion(&rotation, &objectB->GetOrientation()));
    transformB.SetScale(objectB->GetScale());

    cSPBoundingBox_s00f3c060 box = (const cSPBoundingBox_s00f3c060&)modelA->mBoundingBox;
    box.mMin.x -= pad;
    box.mMin.y -= pad;
    box.mMin.z -= pad;
    box.mMax.x += pad;
    box.mMax.y += pad;
    box.mMax.z += pad;

    return FUN_0069b910(&box.mMin.x, &transformA, &modelB->mBoundingBox.mMin.x, &transformB);
}

// @ 0x00F3CB30
int TutorialManager::GetAt(int* p)
{
    if (*p == -2) return m8c;
    return *(int*)((char*)m10 + 0x2c10) + p[0x8a] * 0x238 + 4;
}

// @ 0x00F3CB60
bool cContentValidationSummarizer::FUN_00f3cb60()
{
    char* src = (char*)mpField10;
    unsigned key[3];
    unsigned group = *(unsigned*)(src + 0x10);
    key[0] = *(unsigned*)(src + 8);
    key[1] = 0x30bdee3;
    key[2] = group;

    AutoRefCount<PropertyList> propList;
    IResourceManager* mgr = GetManager();
    mgr->Find(key, propList.AsPPTypeParam(), 0, 0, 0, 0);

    if (propList) {
        ContentMeta* meta = (ContentMeta*)propList->Cast(0x30bdee3);
        if (meta) {
            meta->Touch();
            IAuthManager* auth = AuthManager();
            long long authId = auth->GetMetaId();
            long long metaId = meta->GetId();
            bool same = (metaId == authId);
            meta->Release();
            return same;
        }
    }
    return false;
}

// @ 0x00F3CC40
cContentValidationSummarizer::cContentValidationSummarizer(
    unsigned a, void* b, void* c)
{
    // Preserve the base-vtable transition and ownership snapshots used by this constructor.
    *reinterpret_cast<void* volatile*>(&mpVtbl1) = g_13ec458;
    *reinterpret_cast<unsigned volatile*>(&mField08) = 0;
    *reinterpret_cast<void* volatile*>(&mpVtbl0) = &g_148d2ec;
    *reinterpret_cast<void* volatile*>(&mpVtbl1) = &g_148d2dc;
    *reinterpret_cast<void* volatile*>(&mpField10) = 0;
    *reinterpret_cast<void* volatile*>(&mpField14) = 0;
    *reinterpret_cast<unsigned volatile*>(&mField0c) = a;

    void* old = *reinterpret_cast<void* volatile*>(&mpField10);
    if (b != old) {
        if (b)
            ((RefCountedVtbl*)b)->AddRef();
        *reinterpret_cast<void* volatile*>(&mpField10) = b;
        if (old)
            ((RefCountedVtbl*)old)->Release();
    }
    old = *reinterpret_cast<void* volatile*>(&mpField14);
    if (c != old) {
        if (c)
            ((RefCountedVtbl*)c)->AddRef();
        *reinterpret_cast<void* volatile*>(&mpField14) = c;
        if (old)
            ((RefCountedVtbl*)old)->Release();
    }
}

// @ 0x00F3CD10
cContentValidationSummarizer* cContentValidationSummarizer::dtor(unsigned flag)
{
    void* m = mpField14;
    if (m)
        ((RefCountedVtbl*)m)->Release();
    m = mpField10;
    if (m)
        ((RefCountedVtbl*)m)->Release();

    mpVtbl1 = g_13ec458;
    mpVtbl0 = &vtbl_cEditorResource;
    if (flag & 1)
        ::operator delete[](this);
    return this;
}

struct il2c_vc0_s00f3cd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_006ab760(...);
// @ 0x00f3cd60
void cContentValidationSummarizer::FUN_00f3cd60(const wchar_t* key)
{
    int v_l24[6];
    int t1006 = (int)this + 72;
    int t1007 = (int)FUN_006ab760(t1006, key);
    if ((unsigned char)t1007 == (unsigned char)0) {
        int t1010 = (int)key;
        if (*(unsigned short*)(char*)key != 0) {
            do {
                t1010 = t1010 + 2;
            } while (*(unsigned short*)t1010 != 0);
        }
        int t1011 = t1010 - (int)key;
        t1010 = t1011 >> 1;
        t1011 = t1010 * 2;
        t1010 = (int)key + t1011;
        t1011 = t1006;
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)t1011)->assign((const wchar_t*)key, (const wchar_t*)t1010);
        t1010 = *(int*)t1006;
        t1006 = (int)this + (-4);
        t1011 = (t1006 != 0) ? (int)this : 0;
        (v_l24[4]) = 0;
        (v_l24[0]) = t1011;
        (v_l24[2]) = t1010;
        t1010 = (int)FUN_0067dcc0();
        t1006 = (int)&v_l24;
        t1011 = t1010;
        t1007 = (int)((il2c_vc0_s00f3cd60*)t1011)->s5(2057640412, t1006, 0);
        mField81 = 1;
    }
}

struct il2c_vc0_s00f3cdf0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_006ab760(...);
// @ 0x00f3cdf0
void cContentValidationSummarizer::FUN_00f3cdf0(const wchar_t* key)
{
    int v_l24[6];
    int t1006 = (int)this + 88;
    int t1007 = (int)FUN_006ab760(t1006, key);
    if ((unsigned char)t1007 == (unsigned char)0) {
        int t1010 = (int)key;
        if (*(unsigned short*)(char*)key != 0) {
            do {
                t1010 = t1010 + 2;
            } while (*(unsigned short*)t1010 != 0);
        }
        int t1011 = t1010 - (int)key;
        t1010 = t1011 >> 1;
        t1011 = t1010 * 2;
        t1010 = (int)key + t1011;
        t1011 = t1006;
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)t1011)->assign((const wchar_t*)key, (const wchar_t*)t1010);
        t1010 = *(int*)t1006;
        t1006 = (int)this + (-4);
        t1011 = (t1006 != 0) ? (int)this : 0;
        (v_l24[4]) = 0;
        (v_l24[0]) = t1011;
        (v_l24[2]) = t1010;
        t1010 = (int)FUN_0067dcc0();
        t1006 = (int)&v_l24;
        t1011 = t1010;
        t1007 = (int)((il2c_vc0_s00f3cdf0*)t1011)->s5(339840063, t1006, 0);
        mField81 = 1;
    }
}

struct il2c_vc0_s00f3ce80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_006ab760(...);
// @ 0x00f3ce80
void cContentValidationSummarizer::FUN_00f3ce80(const wchar_t* key)
{
    int v_l24[6];
    int t1006 = (int)this + 104;
    int t1007 = (int)FUN_006ab760(t1006, key);
    if ((unsigned char)t1007 == (unsigned char)0) {
        int t1010 = (int)key;
        if (*(unsigned short*)(char*)key != 0) {
            do {
                t1010 = t1010 + 2;
            } while (*(unsigned short*)t1010 != 0);
        }
        int t1011 = t1010 - (int)key;
        t1010 = t1011 >> 1;
        t1011 = t1010 * 2;
        t1010 = (int)key + t1011;
        t1011 = t1006;
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)t1011)->assign((const wchar_t*)key, (const wchar_t*)t1010);
        t1010 = *(int*)t1006;
        t1006 = (int)this + (-4);
        t1011 = (t1006 != 0) ? (int)this : 0;
        (v_l24[4]) = 0;
        (v_l24[0]) = t1011;
        (v_l24[2]) = t1010;
        t1010 = (int)FUN_0067dcc0();
        t1006 = (int)&v_l24;
        t1011 = t1010;
        t1007 = (int)((il2c_vc0_s00f3ce80*)t1011)->s5(120661990, t1006, 0);
        mField81 = 1;
    }
}

} // namespace s00f3c060
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }
namespace SP { void* ThumbnailManager(); }

// ------------------------------------------------------------------ s00f3cf10
struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject*); };
struct COps_s00c0_4590 { void* FUN_00c04590(); };
struct UI_s00f0_31a0 { bool f03ff0(unsigned, ::rw::math::fpu::Vector3Template<float,0>*, char); };
int FUN_00ebebc0();
struct S_00f04060 { int Count() const; };
namespace mrc_s00f0db40 { struct CPlaceableUpdate { void m00f0dc10(); }; }
void f_00eeccb0(void*);
struct cNoun; struct SpinOwner; struct SpinOut;
void f00eed720(cNoun*, SpinOwner*, SpinOut*);
struct RecordIter_ef1990;
int FUN_00ef1990(RecordIter_ef1990, unsigned int*, unsigned int*);
namespace s00f3cf10 {

// VFN(o, off, R, args): call virtual slot at byte offset `off` of o (thiscall).
#define VFN(o, off, R, args) ((R (__thiscall*)args)(*(void***)(o))[(off) / 4])
#define I(p, off) (*(int*)((char*)(p) + (off)))
#define PI(p, off) (*(void**)((char*)(p) + (off)))
#define F(off) (*(int*)((char*)this + (off)))

// An image with its atomic use count (decrement, re-read, restore on underflow), and the counted pointer to it.
struct CountedImage {
    char pad0[8];
    volatile long mRefCount;    // +0x08
    void AddRef() { _InterlockedIncrement((long*)&mRefCount); }
    void Release()
    {
        _InterlockedDecrement((long*)&mRefCount);
        if (_InterlockedExchangeAdd((long*)&mRefCount, 0) < 1)
            _InterlockedIncrement((long*)&mRefCount);
        else
            _InterlockedExchangeAdd((long*)&mRefCount, 0);
    }
};
struct CountedImagePtr {
    CountedImage* mpObject;
    void operator=(CountedImage* image)
    {
        CountedImage* const old = mpObject;
        if (image != old) {
            if (image)
                image->AddRef();
            mpObject = image;
            if (old)
                old->Release();
        }
    }
};
struct IObj20 {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0C();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1C();
    virtual void* v20(int, int, int);
};
struct cImgRes { __forceinline void GetImageResource(void* p) { ((::cAtomicRefPtr*)this)->operator=((::cAtomicRefObject*)p); } };
struct cLayoutCollection { void Show(); };

struct ResKey { int a, b, c; };
struct Iter8 { char* node; char** bucket; Iter8() {} };    // eastl hashtable_iterator (8 bytes, returned via sret)
struct Hashtable {
    int pad0; char** mpBucketArray; unsigned mnBucketCount;
    Iter8 find(const unsigned& k) const;   // 0x00645ed0
};

// An eastl::string that starts out empty, and one that is filled by a call and freed at the end of its scope.
struct EmptyString8 : ::eastl::string8 {
    EmptyString8()
    {
        mpBegin = (char*)::gEmptyString16;
        mpEnd = (char*)::gEmptyString16;
        mpCapacity = (char*)::gEmptyString16 + 1;
    }
};
struct LocalString8 : ::eastl::string8 {
    ~LocalString8() { if (mpCapacity - mpBegin > 1 && mpBegin) ::operator delete[](mpBegin); }
};
struct BObj {
    BObj();   // 0x00760c00
    virtual void AddRef(); virtual void Release();
    char pad04[0x1c];
};
// Panel object created by FUN_00f3cf10 (0x2c bytes, vtable 0x1462d70): ref counted, with an eastl::string at +0x18.
struct PanelBase {
    PanelBase() : mCount(0) {}
    virtual void v0();       // 0x00b60300 (vtable 0x01462d70)
    virtual void AddRef();   // 0x00804910
    virtual void Release();  // 0x00834200
    int mCount;
};
struct PanelObj : PanelBase {
    PanelObj() : mB(0), mImg(0) {}
    float mFloat; int mZero;
    BObj* mB; void* mImg;
    EmptyString8 str;
    int mId;
};
struct XObjA { void FUN_00c3aa40(void* position, void* orientation); };
struct XObjB { __forceinline XObjB* FUN_00c04590() { return (XObjB*)((::COps_s00c0_4590*)this)->FUN_00c04590(); } };
struct cHerd_s00f3cf10 { void SetPosition(void* pos); };
struct XObjC { void FUN_00b48770(void* h, void* q); };
// The save request (0x30 bytes): the message part starts at +8.
struct Obj30 {
    Obj30();   // 0x009986e0
    virtual void AddRef(); virtual void Release();
    int* mTexture;            // +0x04
    int pad08[10];
};
struct cPlanet {
    void* GetName();   // 0x00c707e0
};
struct cPlanetModel { float FUN_00b7e4d0(); };

struct cSec3 {
    virtual void v00();
    __forceinline int FUN_00ebebc0() { return ((int (__fastcall*)(void*))&::FUN_00ebebc0)(this); }
    void  FUN_00f3cf10(bool p);
    void  FUN_00f3d210();
    void  FUN_00f3d3e0(int a1, ResKey* key, int* out);
    void  FUN_00f3d7e0(int unused);   // ret 4: one ignored stack arg
    void* FUN_00f3d780(int p);
    void* FUN_00f3d880();
    void  FUN_00f3d8a0();
    void  FUN_00f3d8c0(char p);
    void  FUN_00f3d900();
    void  FUN_00f3da90(char* p, void* q);
    void* FUN_00f3dc70(int p);
    float ComplexityFromCounts(int* v);
    void  FUN_00f3bbd0(void* h, int flag);
};

// Externals (defined elsewhere in the binary).
__forceinline void* Renderer() { return ::SP::Renderer_0067dd50(); }
__forceinline void* ResourceManager() { return ::SP::ResourceManager(); }      // EA::ResourceMan::GetManager (0x67dcd0)
} void* SP_GetSaveArea(unsigned); namespace s00f3cf10 { using ::SP_GetSaveArea;       // 0x6b1f90 (cdecl, 1 arg)
__forceinline cPlanet* SP_GetActivePlanet() { return (cPlanet*)::SP::GetActivePlanet(); }        // 0x1021260
__forceinline cPlanetModel* SP_PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }       // 0xb3d350
__forceinline void* SpatialObjectCast(void* h) { return ::FUN_00b18e00((::VObj*)h); }
__forceinline XObjC* GonzagoPhysics() { return (XObjC*)::SP::GonzagoPhysics(); }
struct NounMgr {
    __forceinline void* GetAvatar() { return ((::SP::cGameNounManager*)this)->GetAvatar(); }   // 0x00b1fdb0
};
__forceinline NounMgr* NounManager() { return (NounMgr*)::SP::NounManager(); }   // 0x00b3d300
struct SlotIteratorTag {};
__forceinline unsigned FUN_00ef1990(char* a, char* b, SlotIteratorTag tag) { return ((unsigned (__cdecl*)(char*, char*, SlotIteratorTag))&::FUN_00ef1990)(a, b, tag); }     // the number of used slots between two
__forceinline void FUN_00eeccb0(void* b) { ::f_00eeccb0(b); }
__forceinline void f00eed720(void* p, void* o, void* o2) { ::f00eed720((::cNoun*)p, (::SpinOwner*)o, (::SpinOut*)o2); }
void FUN_00eabf30x(void* p);
extern "C" void* gpGlobalUI;
extern void (*g_DefaultCreateNameFromKey)(ResKey*, void*, void*, void*, int);   // [0x154c468], cdecl
extern float gBuildingInstanceWeight, gVehicleInstanceWeight, gCreatureInstanceWeight, gFixedObjectInstanceWeight, gPlaceableSoundInstanceWeight, gPlaceableEffectInstanceWeight, gUniqueBuildingsWeight, gUniqueVehiclesWeight, gUniqueCreaturesWeight, gUniqueFixedObjectsWeight, gUniquePlaceableSoundsWeight, gUniquePlaceableEffectsWeight, gMaxComplexity;

// 0x760fd0 (thiscall on the 0x20-byte object), 0xf03ff0 / 0xf04060 (thiscall on the object at g_16c7aa4+0xd8),
// and the helpers called by the hashtable walk.
} using namespace ::s00f3cf10; struct BObjFns { void SetLayer(RefCountedAt8_s760ea0 *a, unsigned int type, unsigned int c); }; namespace s00f3cf10 { using ::BObjFns;
struct KeyGen { __forceinline int FUN_00f04060() { return ((::S_00f04060*)this)->Count(); } __forceinline void FUN_00f03ff0(int i, ResKey* out, int flag) { ((::UI_s00f0_31a0*)this)->f03ff0(i, (::rw::math::fpu::Vector3Template<float,0>*)out, (char)flag); } };
} using namespace ::s00f3cf10; struct XObjD { void Update(); __forceinline void FUN_00f0dc10() { ((::mrc_s00f0db40::CPlaceableUpdate*)this)->m00f0dc10(); } }; namespace s00f3cf10 { using ::XObjD;

// 0xf3d260 / 0xf3d5d0 / the 0xf3cf10 call as seen from the callers.
void FUN_00f3d260(void* img, ResKey* key);                       // cdecl
void __stdcall FUN_00f3d5d0(int a1, ResKey* key, int* out);      // stdcall, 3 args
void __stdcall FUN_00f3cf10_nothis(int);                          // callers in this slice don't reload ecx

// The image manager, seen as the object whose slot +0x1c looks an image up by its key.
struct ImageSource {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void* GetImage(ResKey key, int flags);           // +0x1c
};
struct ResListNode { ResListNode* next; ResListNode* prev; void* data; };
struct ImgRes { int* ptr; unsigned flags; };

// The texture of an image resource; loads it first if it is not there yet.
static __forceinline int* GetTexture(ImgRes* img)
{
    if (!(img->flags & 1)) {
        void* m = (int*)::SP::TextureManager();
        VFN(m, 0x34, void, (void*, void*))(m, img);
    }
    return img->ptr;
}

struct ResNodeBase { ResNodeBase* mpNext; ResNodeBase* mpPrev; };
struct ResNode : ResNodeBase { void* mValue; };
// The list of resources that belong to a key.
struct ResList {
    ResNodeBase mNode;
    int mAllocator;
    __forceinline ResList() : mNode() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    __forceinline void DoClear()
    {
        ResNode* p = (ResNode*)mNode.mpNext;
        while (p != &mNode) {
            ResNode* const pTemp = p;
            p = (ResNode*)p->mpNext;
            ::operator delete[](pTemp);
        }
    }
};

// An image's atomic use count, at +8.
struct ImageRef {
    static __forceinline void AddRef(void* image) { _InterlockedIncrement(((volatile long*)((char*)image + 8))); }
    static __forceinline void Release(void* image)
    {
        _InterlockedDecrement(((volatile long*)((char*)image + 8)));
        if (_InterlockedExchangeAdd(((volatile long*)((char*)image + 8)), 0) < 1)
            _InterlockedIncrement(((volatile long*)((char*)image + 8)));
        else
            _InterlockedExchangeAdd(((volatile long*)((char*)image + 8)), 0);
    }
    static __forceinline void Assign(void*& slot, void* image)
    {
        void* const old = slot;
        if (image != old) {
            if (image)
                AddRef(image);
            slot = image;
            if (old)
                Release(old);
        }
    }
    static __forceinline void Clear(void*& slot)
    {
        void* const old = slot;
        if (old) {
            slot = 0;
            Release(old);
        }
    }
};

// A slot of the sparse node table, with the node's state bits.
struct NodeState {
    int      m_00;
    char     m_pad04[0x220];
    unsigned m_flags;                       // +0x224
    unsigned m_id;                          // +0x228
    char     m_pad22c[8];
    bool Test(int bit) const { return ((m_flags >> bit) & 1) != 0; }
    bool IsShown() const { return Test(4) || Test(1) || Test(2); }
};
struct NodeSlot { unsigned m_bits; NodeState m_node; };     // 0x238 bytes
struct NodeTable {
    NodeSlot* m_begin;
    NodeSlot* m_end;
    int       m_08[3];
    unsigned  m_first;
    NodeSlot* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    NodeSlot* end() const { return m_end; }
};
static __forceinline void* FindNodeObject(Hashtable& map, const unsigned& id)
{
    void* result = 0;
    Iter8 it = map.find(id);
    if (map.mpBucketArray[map.mnBucketCount] != it.node)
        result = *(void**)(it.node + 4);
    return result;
}
struct NodeHider { void SetHidden(void* object, bool hidden); };    // 0x00f3bbd0
// Walks the used slots of the sparse table.
struct NodeIterator
{
    NodeSlot* m_current;
    NodeIterator(NodeSlot* current) : m_current(current) {}
    static bool IsLast(const NodeSlot* slot) { return ((slot->m_bits >> 30) & 1) != 0; }
    static bool IsEmpty(const NodeSlot* slot) { return ((slot->m_bits >> 31) & 1) != 0; }
    __forceinline void Next()
    {
        do {
            const NodeSlot* const current = m_current;
            ++m_current;
            if (IsLast(current))
                break;
        } while (IsEmpty(m_current));
    }
};

// Views of the objects FUN_00f3da90 moves.
struct Vec3i_s00f3cf10 { int x, y, z; };
struct Quat4i { int x, y, z, w; };
struct PlacedEntity { int m_id; Vec3i_s00f3cf10 m_position; Quat4i m_orientation; float m_scale; };   // +4, +0x10, +0x20
struct OwnerState { char m_pad[0x150]; Vec3i_s00f3cf10 m_position; Quat4i m_orientation; float m_scale; };   // +0x150, +0x15c, +0x16c
struct SpatialPart {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void* GetPosition();                           // +0x2c
    virtual void* GetOrientation();                          // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetTransform(const Vec3i_s00f3cf10* position, const Quat4i* orientation);   // +0x44
};
struct SpatialPartA {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void* GetPosition();                             // +0x2c
    virtual void* GetOrientation();                          // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetTransform(const Vec3i_s00f3cf10* position, const Quat4i* orientation);   // +0x44
};
struct PartABase { virtual void p0(); char m_pad04[0x30]; };
struct PartA : PartABase, SpatialPartA {};                // the part is at +0x34
struct PartBBase { virtual void p0(); char m_pad04[0xbc]; };
struct PartB : PartBBase, SpatialPart {};                 // the part is at +0xc0
struct VObject { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* QueryInterface(unsigned id); };
struct VInfo {
    virtual void v0();    virtual void v1();    virtual void v2();    virtual void v3();    virtual void v4();    virtual void v5();    virtual void v6();
    virtual void v7();    virtual void v8();    virtual void v9();    virtual void v10();    virtual void v11();    virtual void v12();    virtual void v13();
    virtual void SetPosition(const Vec3i_s00f3cf10* position);         // +0x38
    virtual void SetOrientation(const Quat4i* orientation);  // +0x3c
    virtual void SetScale(float scale);                      // +0x40
    virtual void v17();    virtual void v18();    virtual void v19();    virtual void v20();
    virtual void v21();    virtual void v22();    virtual void v23();    virtual void v24();    virtual void v25();    virtual void v26();    virtual void v27();
    virtual void v28();    virtual void v29();    virtual void v30();    virtual void v31();    virtual void v32();    virtual void Changed();                                  // +0x84
};

static __forceinline const float& MaxOf(const float& a, const float& b) { return a < b ? b : a; }

} namespace EA { ::eastl::string8* ConvertToString8(::eastl::string8* pOut, const ::eastl::string16& s); } namespace s00f3cf10 {   // 0x0093c570
struct TextureFactory {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual CountedImage* Create(int instance, int group, int width, int height, int levels, int usage, int format, int flags);   // +0x3c
};
struct LayerSource {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
    virtual int GetCount();                                  // +0x68
    virtual void v6c();
    virtual struct LayerEntry* GetEntry(int index);          // +0x70
};
struct LayerEntry { ::RefCountedAt8_s760ea0* layer; unsigned type; unsigned flags; };
struct RequestQueue {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void Add(PanelObj* request, int size);           // +0x34
};

// @ 0x00f3cf10
void cSec3::FUN_00f3cf10(bool p) {
    PanelObj* a = new("Simulator", 0, 0, 0, 0) PanelObj();
    if (a) a->AddRef();
    BObj* b = new("Simulator", 0, 0, 0, 0) BObj();
    if (b) b->AddRef();
    int n = ((LayerSource*)Renderer())->GetCount();
    for (int i = 0; i < n; i++) {
        LayerEntry* e = ((LayerSource*)Renderer())->GetEntry(i);
        if (e->type == 7 || e->type == 8 || e->type == 10)
            ((BObjFns*)b)->SetLayer(e->layer, e->type, e->flags);
    }
    cPlanet* planet = SP_GetActivePlanet();
    int size = p ? 0x100 : 0x80;
    CountedImage* img = ((TextureFactory*)::SP::TextureManager())->Create((p == 0) + 0x7eb134c, 0x4694e3b, size, size, 1, 0x208, 0x15, 8);
    if (p)
        (CountedImagePtr&)PI(this, 0x34) = img;
    else
        (CountedImagePtr&)PI(this, 0x30) = img;
    {
        LocalString8 tmp;
        const ::eastl::string8* name = ::EA::ConvertToString8(&tmp, *(const ::eastl::string16*)planet->GetName());
        if (name != &a->str)
            a->str.assign(name->mpBegin, name->mpEnd);
    }
    a->mFloat = SP_PlanetModel()->FUN_00b7e4d0();
    a->mZero = 0;
    a->mId = 0x57be4886;
    (CountedImagePtr&)a->mImg = img;
    BObj* old = a->mB;
    if (b != old) {
        if (b) b->AddRef();
        a->mB = b;
        if (old) old->Release();
    }
    *(char*)((char*)this + 0x124) = 0;
    *(char*)((char*)this + 0x2c) = 0;
    ((RequestQueue*)::SP::ThumbnailManager())->Add(a, size);
    if (b) b->Release();
    a->Release();
}

// @ 0x00f3d210
void cSec3::FUN_00f3d210() {
    int t = *(int*)(*(int*)((char*)this + 0x10) + 0x68);
    switch (t) {
    case 0:
        ((cImgRes*)((char*)this + 0x38))->GetImageResource(*(void**)((char*)this + 0x30));
        break;
    case 2: {
        IObj20* o = (IObj20*)(int*)::SP::TextureManager();
        void* r = o->v20(F(0xe8), F(0xf0), 0);
        ((cImgRes*)((char*)this + 0x38))->GetImageResource(r);
        break;
    }
    default:
        break;
    }
}

// @ 0x00f3d260  (resource key -> UI image resource registration)
void FUN_00f3d260(void* imgv, ResKey* key) {
    ImgRes* img = (ImgRes*)imgv;
    int* const texture = img ? GetTexture(img) : 0;
    if (!texture) return;
    Obj30* o = new("Simulator", 0, 0, 0, 0) Obj30();   // ctor 0x9986e0
    if (o) o->AddRef();
    void* sub = o ? (char*)o + 8 : 0;
    ResList list;
    void* mgr = ResourceManager();
    VFN(mgr, 0x4c, void, (void*, ResList*, int))(mgr, &list, key->b);
    void* found = 0;
    for (ResNode* n = (ResNode*)list.mNode.mpNext; n != &list.mNode; n = (ResNode*)n->mpNext) {
        if (VFN(n->mValue, 0x18, int, (void*))(n->mValue) == (int)0xef7d16e1) {
            found = n->mValue;
            break;
        }
    }
    o->mTexture = texture;
    o->AddRef();
    I(sub, 8) = key->a;
    I(sub, 0xc) = key->b;
    I(sub, 0x10) = key->c;
    mgr = ResourceManager();
    VFN(mgr, 0x20, void, (void*, void*, int, void*, void*, int))(mgr, sub, 0, SP_GetSaveArea(0x86ca01c9), found, 0);
    o->mTexture = 0;
    o->AddRef();
    o->Release();
    o->Release();
    list.DoClear();
    o->Release();
}

// @ 0x00f3d3e0
void cSec3::FUN_00f3d3e0(int a1, ResKey* key, int* out)
{
    void* const manager = ResourceManager();
    void* const area = SP_GetSaveArea(0x86ca01c9);
    for (int i = 0; i < 4; ++i) {
        ResKey name = *key;
        name.b = 0x2f7d0004;
        name.c = (key->c & ~0xff) | ((i + 1) & 0xff);
        g_DefaultCreateNameFromKey(&name, out, manager, area, a1);
        VFN(manager, 0x80, void, (void*, ResKey*, int))(manager, &name, *out);
        void*& slot = ((void**)((char*)this + 0x3c))[i];
        void* image = 0;
        switch (((int*)((char*)PI(this, 0x10) + 0x68))[i]) {
        case 0:
            image = PI(this, 0x34);
            break;
        case 1:
            image = slot;
            break;
        case 2:
            image = ((ImageSource*)(int*)::SP::TextureManager())->GetImage(((ResKey*)((char*)this + 0xf4))[i], 0);
            ((int*)((char*)PI(this, 0x10) + 0x68))[i] = 1;
            break;
        case 3:
            ImageRef::Clear(slot);
            continue;
        }
        FUN_00f3d260(image, &name);
        void* const picture = ((ImageSource*)(int*)::SP::TextureManager())->GetImage(name, 0);
        ImageRef::Assign(slot, picture);
    }
}

// @ 0x00f3d5d0
void __stdcall FUN_00f3d5d0(int a1, ResKey* key, int* out)
{
    void* const manager = ResourceManager();
    void* const area = SP_GetSaveArea(0x86ca01c9);
    KeyGen* const images = *(KeyGen**)((*(char**)&gpGlobalUI) + 0xd8);
    for (int i = 0, count = images->FUN_00f04060(); i < count; ++i) {
        ResKey name = *key;
        name.b = 0x2f7d0004;
        name.c = (key->c & ~0xff) | ((i - 0x9c) & 0xff);
        g_DefaultCreateNameFromKey(&name, out, manager, area, a1);
        VFN(manager, 0x80, void, (void*, ResKey*, int))(manager, &name, *out);
        ResKey image = { 0, 0, 0 };
        images->FUN_00f03ff0(i, &image, 0);
        void* const first = ((ImageSource*)(int*)::SP::TextureManager())->GetImage(image, 0);
        FUN_00f3d260(first, &name);
        name.c = (key->c & ~0xff) | ((i - 0x38) & 0xff);
        g_DefaultCreateNameFromKey(&name, out, manager, area, a1);
        VFN(manager, 0x80, void, (void*, ResKey*, int))(manager, &name, *out);
        images->FUN_00f03ff0(i, &image, 1);
        void* const second = ((ImageSource*)(int*)::SP::TextureManager())->GetImage(image, 0);
        FUN_00f3d260(second, &name);
    }
}

// @ 0x00f3d780  (look up the object registered for a noun id; the avatar maps to the cached avatar)
void* cSec3::FUN_00f3d780(int p) {
    if (p == F(0x8c)) {
        return NounManager()->GetAvatar();
    }
    void* res = 0;
    Hashtable* ht = (Hashtable*)((char*)this + 0xb0);
    Iter8 it = ht->find(*(unsigned*)(p + 0x228));
    if (ht->mpBucketArray[ht->mnBucketCount] != it.node)
        res = *(void**)(it.node + 4);
    return res;
}

struct il2c_vc0_s00f3d7e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f3d7e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00f3d7e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00f3d7e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
// @ 0x00f3d7e0  (walk the hashtable of registered objects, post-process by type id)
void cSec3::FUN_00f3d7e0(int) {
    int t1007, t1008, t1021, t1035;
    char* __restrict rp_self = (char*)this;
    int t1001 = *(int*)(rp_self + 180);
    int t1005 = *(int*)(char*)t1001;
    if (t1005 == 0) {
        t1001 = t1001 + 4;
        if (*(int*)(char*)t1001 == t1005) {
            do {
                t1001 = t1001 + 4;
            } while (*(int*)(char*)t1001 == 0);
        }
        t1005 = *(volatile int*)t1001;
    }
    int t1006 = t1001;
    int t1009 = *(int*)((char*)(((int)(*(volatile int*)(rp_self + 180)))) + (((int)(*(int*)(rp_self + 184))))*4);
    if (t1005 != t1009) {
        do {
            int t1011 = *(int*)((char*)t1005 + 4);
            int t1015 = (int)((il2c_vc0_s00f3d7e0*)t1011)->s8();
            if (t1015 == 122552425) {
                ((::XObjD*)(int)((il2c_vc1_s00f3d7e0*)t1011)->s3(t1015))->Update();
            } else {
                int t1029 = (int)((il2c_vc2_s00f3d7e0*)t1011)->s8();
                if (t1029 == 129207207) {
                    ((::mrc_s00f0db40::CPlaceableUpdate*)(int)((il2c_vc3_s00f3d7e0*)t1011)->s3(t1029))->m00f0dc10();
                }
            }
            t1005 = *(int*)((char*)t1005 + 8);
            if (t1005 == 0) {
                do {
                    t1005 = *(int*)((char*)t1006 + 4);
                    t1006 = t1006 + 4;
                } while (t1005 == 0);
            }
        } while (t1005 != t1009);
    }
}

// @ 0x00f3d880
void* cSec3::FUN_00f3d880() {
    int iVar1 = FUN_00ebebc0();
    if (iVar1 != 0) {
        return FUN_00f3d780(iVar1);
    }
    return 0;
}

// @ 0x00f3d8a0
void cSec3::FUN_00f3d8a0() {
    if (*(char*)((char*)this + 0x124) != 0) {
        FUN_00f3cf10_nothis(0);
        *(char*)((char*)this + 0x124) = 0;
    }
}

// @ 0x00f3d8c0
void cSec3::FUN_00f3d8c0(char p) {
    if (*(int*)((char*)this + 0x18) == 0) {
        FUN_00f3cf10_nothis(0);
        *(int*)((char*)this + 0x18) = 1;
        *(char*)((char*)this + 0x1c) = (p == 0);
        cLayoutCollection* c = (cLayoutCollection*)::SP::CursorManager();
        c->Show();
    }
}

static inline bool AnyFlag(unsigned v) {
    return ((v >> 4) & 1) || ((v >> 1) & 1) || ((v >> 2) & 1);
}

// @ 0x00f3d900
void cSec3::FUN_00f3d900()
{
    if (PI(this, 0x8c)) {
        void* const object = FUN_00f3d780(F(0x8c));
        if (object)
            ((NodeHider*)this)->SetHidden(object, !((NodeState*)PI(this, 0x8c))->IsShown());
    }
    NodeIterator it((*(NodeTable*)((char*)PI(this, 0x10) + 0x2c10)).begin());
    for (NodeSlot* const end = (*(NodeTable*)((char*)PI(this, 0x10) + 0x2c10)).end(); end != it.m_current; it.Next()) {
        NodeState* const node = &it.m_current->m_node;
        void* const object = (node == (NodeState*)PI(this, 0x8c)) ? NounManager()->GetAvatar() : FindNodeObject(*(Hashtable*)((char*)this + 0xb0), node->m_id);
        if (object) {
            const bool hidden = !node->IsShown();
            char* const info = (char*)SpatialObjectCast(object);
            *(bool*)(info + 0x6e) = !hidden;
            char* const part = (char*)VFN(info, 0xac, void*, (void*))(info);
            if (part) {
                if (!hidden) {
                    I(part, 4) |= 8;
                    part[0x5c] = 1;
                } else
                    I(part, 4) &= ~8;
            }
        }
    }
}

// @ 0x00f3da90
void cSec3::FUN_00f3da90(char* p, void* q)
{
    PlacedEntity* const entity = (PlacedEntity*)p;
    if (entity == (PlacedEntity*)PI(this, 0x8c)) {
        ((OwnerState*)PI(this, 0x10))->m_orientation = entity->m_orientation;
        ((OwnerState*)PI(this, 0x10))->m_position = entity->m_position;
        ((OwnerState*)PI(this, 0x10))->m_scale = entity->m_scale;
    }
    VObject* const object = (VObject*)FUN_00f3d780((int)entity);
    char* const info = (char*)SpatialObjectCast(object);
    ((VInfo*)info)->SetPosition(&entity->m_position);
    ((VInfo*)info)->SetOrientation(&entity->m_orientation);
    ((VInfo*)info)->SetScale(entity->m_scale);
    if (object) {
        if (PartA* const a = (PartA*)object->QueryInterface(0xb033b403))
            ((XObjA*)a)->FUN_00c3aa40(a->GetPosition(), a->GetOrientation());
        if (PartB* const b = (PartB*)object->QueryInterface(0xd0036e08)) {
            SpatialPart* const spatial = b;
            void* const position = spatial->GetPosition();
            ((cHerd_s00f3cf10*)((XObjB*)b)->FUN_00c04590())->SetPosition(position);
            FUN_00eeccb0(b);
            spatial->SetTransform(&entity->m_position, &entity->m_orientation);
        }
    }
    GonzagoPhysics()->FUN_00b48770(object, q);
    f00eed720(entity, info, info + 0xa8);
    info[0xa7] = 1;
    ((VInfo*)info)->Changed();
    if (entity == (PlacedEntity*)PI(this, 0x8c)) {
        ((OwnerState*)PI(this, 0x10))->m_position = entity->m_position;
        ((OwnerState*)PI(this, 0x10))->m_orientation = entity->m_orientation;
    }
}

// @ 0x00f3dc70  (noun id -> entry in the Inner's 0x238-byte element table)
void* cSec3::FUN_00f3dc70(int p) {
    if (p == (int)NounManager()->GetAvatar())
        return (void*)F(0x8c);
    void* res = 0;
    Hashtable* ht = (Hashtable*)((char*)this + 0x90);
    Iter8 it = ht->find(*(unsigned*)&p);
    if (ht->mpBucketArray[ht->mnBucketCount] != it.node) {
        int idx = I(it.node, 4);
        res = (char*)I(F(0x10), 0x2c10) + idx * 0x238 + 4;
    }
    return res;
}

// @ 0x00f3dce0  (weighted average of 12 ints, clamped against an element count scaled by 1/1024)
float cSec3::ComplexityFromCounts(int* v)
{
    const float average = (((float)v[0] * gBuildingInstanceWeight + (float)v[1] * gVehicleInstanceWeight + (float)v[2] * gCreatureInstanceWeight + (float)v[3] * gFixedObjectInstanceWeight + (float)v[4] * gPlaceableSoundInstanceWeight + (float)v[5] * gPlaceableEffectInstanceWeight) + ((float)v[6] * gUniqueBuildingsWeight + (float)v[7] * gUniqueVehiclesWeight + (float)v[8] * gUniqueCreaturesWeight + (float)v[9] * gUniqueFixedObjectsWeight + (float)v[10] * gUniquePlaceableSoundsWeight + (float)v[11] * gUniquePlaceableEffectsWeight)) / gMaxComplexity;
    const NodeTable& table = *(NodeTable*)((char*)PI(this, 0x10) + 0x2c10);
    SlotIteratorTag tag;
    const float used = (float)(FUN_00ef1990((char*)table.begin(), (char*)table.end(), tag) + 1) * 0.0009765625f;
    return MaxOf(average, used);
}

} // namespace s00f3cf10

// ------------------------------------------------------------------ s00f3fa20
struct DataObj { char fn25ed0(); bool fn25ee0(); bool fn25f20(); };
extern "C" void* FUN_00f238e0(int*) throw(...);
namespace s00f3fa20 {

typedef unsigned int u32;

struct Noun { char pad[0x18]; void* mpItem; u32 mKey; };       // result: +0x18 item, +0x1c key

struct ItemPart { char pad[0x34]; };
struct ItemParts                                               // an eastl::vector<ItemPart>, as far as it is read here
{
    ItemPart* mpBegin;
    ItemPart* mpEnd;
    int size() const { return mpEnd - mpBegin; }
    ItemPart& operator[](int i) const { return mpBegin[i]; }
};
struct ActionItem                                              // the world item (esi in retail)
{
    u32   mKey;                                                // +0x00
    float mPos[3];                                             // +0x04
    float mRot[4];                                             // +0x10
    float mScale;                                              // +0x20
    char  pad24[4];
    ItemParts mParts;                                          // +0x28
};

struct ActionRec { char pad[0x8c]; ActionItem* mpItem8c; };    // eax in retail

struct DataObj { __forceinline bool fn25ed0() { return ((::DataObj*)this)->fn25ed0() != 0; } };                            // 0x00f25ed0
struct ActionTable { DataObj* FUN_00f3e8a0(u32 key); };        // 0x00f3e8a0 (thiscall)
struct Globals { char pad74[0x74]; ActionTable* mpTable; char pad78[0xcc - 0x78]; int mMode; };

extern "C" Globals* g_16c7aa4;                                 // 0x016c7aa4
__forceinline Noun* FUN_00f238e0(ActionItem* item) { return (Noun*)::FUN_00f238e0((int*)item); }                          // 0x00f238e0
Noun* FUN_00eede20(void* thisArg, float* pos, float* rot, float scale, bool flag,
                   u32 key, ActionItem* item, ItemPart* first, void* active);   // 0x00eede20
static inline ActionTable* Actions() { return g_16c7aa4->mpTable; }

// @ 0x00f3fa20
static __declspec(noinline) Noun* FUN_00f3fa20(ActionRec* rec, ActionItem* item, void* thisArg, void* active)
{
    const bool same = (item == rec->mpItem8c);
    Noun* n;
    if (!same && Actions()->FUN_00f3e8a0(item->mKey)->fn25ed0() && g_16c7aa4->mMode == 2)
        n = FUN_00f238e0(item);
    else
    {
        const int count = item->mParts.size();
        ItemPart* const first = count != 0 ? *(ItemPart* volatile*)&item->mParts.mpBegin : 0;
        n = FUN_00eede20(thisArg, item->mPos, item->mRot, item->mScale, same,
                         item->mKey, item, first, active);
    }
    n->mKey = item->mKey;
    n->mpItem = item;
    return n;
}

// Stand-in caller: the callers in retail are in another file; one here keeps the static function and its register arguments.
Noun* KeepFUN_00f3fa20(ActionRec* rec, ActionItem* item, void* thisArg, void* active) { return FUN_00f3fa20(rec, item, thisArg, active); }

} // namespace s00f3fa20

// ------------------------------------------------------------------ s00f3fad0
namespace s00f3fad0 {

extern "C" char g_13ef63c[];            // 0x013ef63c vtable of cISPEditorNameProvider
extern "C" char g_148d32c[];            // 0x0148d32c
extern "C" char g_148d314[];            // 0x0148d314
extern "C" char g_148d304[];            // 0x0148d304
extern const float g_1485720;           // 0x01485720 (1.0f)
extern const float g_1470f1c;           // 0x01470f1c

struct EStr {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    EStr() : mpBegin((char*)::gEmptyString16), mpEnd((char*)::gEmptyString16), mpCapacity((char*)(::gEmptyString16 + 1)) {}
};

// An empty eastl::hash_map, from its bucket array on.
struct RehashPolicy {
    float mfMaxLoadFactor;       // +0x00
    float mfGrowthFactor;        // +0x04
    int   mnNextResize;          // +0x08
    RehashPolicy(float fMaxLoadFactor = 1.0f) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct NameMap {
    void*        mpBucketArray;  // +0x00
    int          mnBucketCount;  // +0x04
    int          mnElementCount; // +0x08
    RehashPolicy mRehashPolicy;  // +0x0c
    NameMap(unsigned nBucketCount = 0) : mnBucketCount(0), mnElementCount(0), mRehashPolicy()
    {
        if (nBucketCount < 2)
            reset();
        else
            mpBucketArray = DoAllocateBuckets(nBucketCount);
    }
    void* DoAllocateBuckets(unsigned nBucketCount);
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (void*)::eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};

struct __declspec(novtable) EditorName00 { virtual void f00(); };
struct EditorName04 { virtual void f04(); };              // cISPEditorNameProvider, 0x013ef63c
struct EditorName08                                        // RefCountVTemplate<int>, 0x013ec458
{
    int mRefCount;
    EditorName08() : mRefCount(0) {}
    virtual void f08() = 0;
};

struct NameRef { void* mp; NameRef() : mp(0) {} };         // AutoRefCount-like pointer
struct NameVec { void* mpBegin; void* mpEnd; void* mpCapacity; NameVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {} };

struct cEditorNameProvider : EditorName00, EditorName04, EditorName08 {
    virtual void f00() = 0; virtual void f04(); virtual void f08() = 0;
    int m10;   // +0x10
    char m14;   // +0x14
    char pad00[0x3];                       // +0x15
    int m18;   // +0x18
    char mEnabled1c;   // +0x1c
    char pad01[0x3];                       // +0x1d
    NameVec m20;
    char m2c;   // +0x2c
    char pad02[0x3];                       // +0x2d
    int m30;   // +0x30
    int m34;   // +0x34
    int m38;   // +0x38
    int m3c;   // +0x3c
    int m40;   // +0x40
    int m44;   // +0x44
    int m48;   // +0x48
    EStr mStr0;   // +0x4c
    char pad03[0x4];                       // +0x58
    EStr mStr1;   // +0x5c
    char pad04[0x4];                       // +0x68
    EStr mStr2;   // +0x6c
    char pad05[0x4];                       // +0x78
    unsigned int mHash;   // +0x7c
    int m80;   // +0x80
    char m84;   // +0x84
    char m85;   // +0x85
    char pad06[0x6];                       // +0x86
    int m8c;   // +0x8c
    char pad07[0x4];                       // +0x90
    NameMap mSlotA;   // +0x94
    char pad08[0x8];                       // +0xac
    NameMap mSlotB;   // +0xb4
    char pad09[0x4];                       // +0xcc
    NameVec m0d0;
    NameVec m0dc;
    NameVec m0e8;
    NameVec m0f4;
    NameVec m100;
    NameVec m10c;
    NameVec m118;
    char m124;   // +0x124
    char pad10[0x3];                       // +0x125
    NameVec m128;
    char pad11[0xc];                       // +0x134
    NameMap mSlot0;   // +0x140
    char pad12[0x8];                       // +0x158
    NameMap mSlot1;   // +0x160
    char pad13[0x8];                       // +0x178
    NameMap mSlot2;   // +0x180
    char pad14[0x8];                       // +0x198
    NameMap mSlot3;   // +0x1a0
    char pad15[0x8];                       // +0x1b8
    NameMap mSlot4;   // +0x1c0
    char pad16[0x8];                       // +0x1d8
    NameMap mSlot5;   // +0x1e0
    cEditorNameProvider();                  // 0x00f3fad0
};

// @ 0x00f3fad0
cEditorNameProvider::cEditorNameProvider()
    : m10(0),
      m14(0),
      m18(0),
      mEnabled1c(1),
      m2c(0),
      m30(0),
      m34(0),
      m38(0),
      m3c(0),
      m40(0),
      m44(0),
      m48(0),
      mHash(0x20790816),
      m80(0),
      m84(0),
      m85(0),
      m8c(0),
      m124(1)
{
}

} // namespace s00f3fad0

// ------------------------------------------------------------------ s00f3ede0
namespace s00f3ede0 {


// ---- tutorial/scenario row lookup ------------------------------------------------------------
struct SimRow {
    char pad[0x70];
    int mOffset;                                // +0x70 byte offset inside a per-tutorial block
};
struct SlotRef {
    char pad[0x1c];
    void* mKey;                                 // +0x1c
};
struct TutorialState {
    char pad[0xb8];
    int mActive;                                // +0xb8 currently active tutorial index
};
struct SimGlobals {
    char pad00[0x78];
    TutorialState* mTutorials;                  // +0x78
    char pad7c[0xcc - 0x7c];
    int mMode;                                  // +0xcc
    int GetTutorialRowOffset(SlotRef* slot);    // 0x00F3F950 (does not touch `this`)
};
extern "C" void* gpGlobalUI;                // 0x016C7AA4
extern "C" SimRow* __stdcall FUN_00f3e8a0(void* key);    // 0x00F3E8A0
extern "C" int __cdecl ScenarioTutorials_GetActive();    // 0x00EFC520


// ---- fixed-stride record array ---------------------------------------------------------------
struct SimRecord {
    uint8_t mData[0x44];
};
struct SimArray {
    SimRecord* mBegin;                          // +0x00
    SimRecord* mCur;                            // +0x04
    SimRecord* mEnd;                            // +0x08
    SimArray* Assign(int count, const SimRecord* value, int unused);
};
__forceinline void* SimAllocBlock(int size, const char* category, int arg3, int arg4, const char* file, int line) { return ::operator new[](size, category, arg3, arg4, file, line); }
void __cdecl SimFillRecords(SimRecord* dest, int count, const SimRecord* value, int valueCount);

// @ 0x00F3F9A0
SimArray* SimArray::Assign(int count, const SimRecord* value, int unused)
{
    SimRecord* p;
    if (count)
        p = (SimRecord*)SimAllocBlock(count * (int)sizeof(SimRecord), "Simulator", 0, 0,
                                      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                                      209);
    else
        p = 0;
    mBegin = p;
    mCur = p;
    mEnd = p + count;
    SimFillRecords(p, count, value, *(volatile int*)&count);   // retail re-reads count from its stack slot here
    mCur = mBegin + count;
    return this;
}

} // namespace s00f3ede0

// ------------------------------------------------------------------ s00f3de30
struct C_s00c0_bd70 { bool Flag388(); };
struct PaletteCtx_s00f0_d3e0 { void* NounId(); };
extern "C" void* __fastcall FUN_00c0bc00(void*) throw(...);
unsigned int f_00eecf10(const void*);
template <class T, class A> struct Vector_s00ee_ebd0;
struct ListRange;
void FUN_00eee760(void*, ListRange*);
// eastl::rbtree::find is one copy in retail for every map with this node layout; SPCreatureAnimManager.cpp defines it.
struct RBNode;
struct EntryIter { RBNode* p; };
struct EntryMap {
    EntryIter Find(const unsigned int& key);   // 0x00e5c780
};

namespace s00f3de30 {

struct cX;
struct cGameData;
struct cEntity_s00f3de30;
struct cEntity_s00f3de30 { char pad[0x209]; uint8_t visited; char pad20a[0x228 - 0x20a]; uint32_t id; char tail[0x234 - 0x22c]; };   // 0x234 bytes
struct SparseEl { uint32_t flags; cEntity_s00f3de30 ent; };                                                            // 0x238 bytes

} namespace SP { using namespace ::s00f3de30; struct cGameData_s00b1_81d0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual cGameData_s00b1_81d0* QueryInterface(uint32_t id); // slot 3 (+0xc)
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual uint32_t GetType(); // slot 8 (+0x20)
    virtual void s9();
    virtual void s10();
    virtual bool IsDisabled(); // slot 11 (+0x2c)
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual const float* GetModelKey(); // slot 38 (+0x98)
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void* GetProperty(uint32_t id, void* out); // slot 46 (+0xb8)
    char pad4[0x24 - 4];
    uint32_t id24;
    char pad28[0x50 - 0x28];
    uint32_t flags50;
    unsigned int GetDefinition();    // 0xb18530
    __forceinline bool FUN_00c0c0e0() { return ((::C_s00c0_bd70*)this)->Flag388(); }
    __forceinline const float* FUN_00f0d3e0() { return (const float*)((::PaletteCtx_s00f0_d3e0*)this)->NounId(); }
    __forceinline const float* FUN_00c0bc00() { return (const float*)::FUN_00c0bc00(this); }
}; } namespace s00f3de30 { using ::SP::cGameData_s00b1_81d0;
struct cGameData { char pad[0x70]; char* mpRows; __forceinline bool FUN_00f25670() { return ((::Obj*)this)->fn25670(); } };      // rows of 0x4e0 bytes
struct cCombatant { int GetDamageState(); };   // 0x8e7f80
struct cNounManager { __forceinline uint32_t GetAvatar() { return (uint32_t)((::SP::cGameNounManager*)this)->GetAvatar(); } };                                // 0xb1fdb0

extern "C" {
    extern "C++" __forceinline void* operator_new(uint32_t sz, const char* name, int a, int b, const char* file, int line) { return ::operator new[](sz, name, a, b, file, line); }
    void*      __cdecl memset_thunk(void* d, int v, uint32_t n);              // 0x11e073e
    __forceinline cGameData_s00b1_81d0* __cdecl SpatialObjectCast(const void* h) { return (cGameData_s00b1_81d0*)::FUN_00b18e00((::VObj*)h); }
    cGameData_s00b1_81d0*   __cdecl FUN_00eeca30(const void* key);                         // the entity's info object
    __forceinline cNounManager* __cdecl NounManager() { return (cNounManager*)::SP::NounManager(); }   // 0xb3d300
    void       __cdecl RemoveHandler(uint32_t id, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x571db0
    using ::s00f3b0c0::FUN_00f3b2f0;
    extern "C++" __forceinline void FUN_00f3b710(const void* p) { ::s00f3b0c0::FUN_00f3b710((const ::EA::ResourceMan::Key*)p); }
    uint32_t   __cdecl FUN_00eece20(const void* p);                           // ResourceKeyToIcon
    __forceinline uint32_t FUN_00eecf10(const void* p) { return ::f_00eecf10(p); }
    void       __cdecl FUN_00eef570(void* r);
    void       __cdecl FUN_00eef4b0(void* v);
    __forceinline void FUN_00eee760(const void* key, void* vec) { ::FUN_00eee760((void*)key, (::ListRange*)vec); }
}

struct cRC8 {                                  // counted from several threads at once
    uint32_t pad[2];
    volatile long mnRefCount;                  // +0x08
    void Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1)
            _InterlockedIncrement(&mnRefCount);
        else
            _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
template<class T> struct ARC {                 // EA::AutoRefCount
    T* p;
    ~ARC() { if (p) p->Release(); }
};
struct cRCDeleting {
    virtual ~cRCDeleting();
    volatile int refCount;
    int Release()
    {
        const int n = --refCount;
        if (n == 0) {
            refCount = 1;
            delete this;
        }
        return n;
    }
};
struct RCPtr {
    cRCDeleting* p;
    ~RCPtr() { if (p) p->Release(); }
};
struct MsgSub {
    uint32_t id, a, b, c, d;
    ~MsgSub() {
        if (id) {
            uint32_t t = id;
            id = 0;
            RemoveHandler(t, a, b, c, d);
        }
    }
};
struct ArrPtr {
    void* p;
    ~ArrPtr() {
        if (p && ((int*)p)[-1] != 0) operator delete[](p);
    }
};
struct WStr {                                  // eastl::wstring (16 bytes)
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; uint32_t alloc;
    ~WStr() {
        if ((int)((((uint32_t)mpCap) - ((uint32_t)mpBegin)) & ~1u) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct HNode { uint32_t key; cGameData_s00b1_81d0* value; HNode* next; };

struct HT_Str {                                // hashtable<wchar_t const*, wchar_t const*> (0x20 bytes)
    uint32_t pad0; void** mpBuckets; uint32_t mnBuckets; uint32_t mnElements; uint32_t pad1[4];
    void DoFreeNodes(void** b, uint32_t n);    // 0x693230
    ~HT_Str() {
        DoFreeNodes(mpBuckets, mnBuckets);
        mnElements = 0;
        if (mnBuckets > 1) operator delete[](mpBuckets);
    }
};
struct HT_Id {                                 // hashtable<uint, pair<uint, T*>> (0x20 bytes)
    uint32_t pad0; HNode** mpBuckets; uint32_t mnBuckets; uint32_t mnElements; uint32_t pad1[4];
    void DoFreeNodes(HNode** b, uint32_t n);   // 0x961d60
    void find(HNode** out, const uint32_t* key);   // 0x645ed0
    ~HT_Id() {
        DoFreeNodes(mpBuckets, mnBuckets);
        mnElements = 0;
        if (mnBuckets > 1) operator delete[](mpBuckets);
    }
};
struct ModelKey {                              // a creation's resource key
    uint32_t mInstance, mType, mGroup;
    ModelKey() {}
    ModelKey& operator=(ModelKey other) { mInstance = other.mInstance; mType = other.mType; mGroup = other.mGroup; return *this; }
};
struct NoDuplicates {};                        // eastl::false_type
struct InsertResult { void* mpNode; void** mpBucket; bool mbInserted; };
struct HT3 {                                   // set of resource keys (0x20 bytes)
    uint32_t pad0; void** mpBuckets; uint32_t mnBuckets; uint32_t mnElements; uint32_t pad1[4];
    void DoFreeNodes(void** b, uint32_t n);    // 0x93dc70
    void DoInsertValue(InsertResult* out, const ModelKey& key, NoDuplicates);   // 0x8dfcd0
    void Insert(const ModelKey& key) { InsertResult result; DoInsertValue(&result, key, NoDuplicates()); }
    void Clear() { DoFreeNodes(mpBuckets, mnBuckets); mnElements = 0; }
    ~HT3() {
        Clear();
        if (mnBuckets > 1) operator delete[](mpBuckets);
    }
};

struct SparseTable {                           // at owner+0x2c10
    SparseEl* mpBegin; SparseEl* mpEnd; uint32_t pad[3]; uint32_t startIdx;
};
struct EntRef { cEntity_s00f3de30* p; char pad[0x1c]; };
struct EntVec { EntRef* mpBegin; EntRef* mpEnd; EntRef* mpCap; };
struct Row38 { char b[0x38]; };
struct Vec38 {
    Row38* mpBegin; Row38* mpEnd; Row38* mpCap;
    void erase(Row38* pos);   // 0xff1600
};
struct RbNode { };
static __forceinline bool IsNode(::EntryIter it, const RbNode* node) { return it.p == (const ::RBNode*)node; }
struct RbMap {
    uint32_t pad; RbNode endNode;
};
struct cTrack { char pad[8]; RbMap map; bool FUN_00edfde0(); };
struct cInfo { char pad[0x70]; char* mpRowsBegin; char* mpRowsEnd; __forceinline bool fn254d0() { return ((::Obj*)this)->fn254d0(); } };
struct LbElem { int key; int pad; char payload[0x27e8 - 8]; };

// @ 0x00ed29b0
extern "C" __declspec(noinline) LbElem* __cdecl FUN_00ed29b0(LbElem* first, LbElem* last, const int* key, int)   // lower_bound
{
    int count = (int)(last - first);
    while (count > 0) {
        LbElem* it = first;
        const int half = count >> 1;
        it += half;
        if (it->key < *key) {
            first = ++it;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}
struct LbElemRange {
    LbElem* first;
    LbElem* second;
    LbElemRange(LbElem* a, LbElem* b) : first(a), second(b) {}
};
struct LbElemMap {                             // a sorted vector_map from id to LbElem's payload
    LbElem* mpBegin;                           // +0x00
    LbElem* mpEnd;                             // +0x04
    char mPad08[0x0c];
    uint8_t mCompare;                          // +0x14
    char mPad15[7];
    LbElem* end() const { return mpEnd; }
    LbElemRange equal_range(const int& key) const {
        LbElem* const it = FUN_00ed29b0(mpBegin, mpEnd, &key, mCompare);
        if (it == mpEnd || key < it->key)
            return LbElemRange(it, it);
        return LbElemRange(it, it + 1);
    }
    LbElem* find(const int& key) const {
        const LbElemRange range(equal_range(key));
        if (range.first != range.second)
            return range.first;
        return mpEnd;
    }
};

struct cOwner {
    virtual void v0();
    virtual void Release();                    // slot 1
    char pad4[0x178 - 4];
    Vec38 rows;                                // +0x178
    char pad184[0x2bf4 - 0x184];
    LbElemMap mElems;                          // +0x2bf4
    SparseTable table;                         // +0x2c10
};
struct OwnerRef {
    cOwner* p;
    ~OwnerRef() { if (p) p->Release(); }
    cOwner* operator->() const { return p; }
};

struct cB0 { virtual ~cB0() {} virtual void b0() = 0; };
struct cB1 { virtual void b1() = 0; };
struct cB2 { virtual ~cB2() {} virtual void b2() = 0; };

extern char g_disabledFlag;       // 0x16c89a8
extern uint32_t g_stats[12];      // 0x16c87bc

// What a cast member of an adventure is; each is the hash of the word beside it.
enum EntityKind : uint32_t {
    kKindCreature       = 0xe34e8a60,   // scenariocreature
    kKindBuilding       = 0xb10e526f,   // scenariobuilding
    kKindVehicle        = 0x5b3d1d0d,   // scenariovehicle
    kKindUFO            = 0xd37c1045,   // scenarioufo
    kKindFixedObject    = 0x6031c03a,   // scenariofixedobject
    kKindGameplayObject = 0xcf56099a,   // scenariofixedobjectgameplay
    kKindEffect         = 0x7998ce71,   // scenariofixedobjecteffect
    kKindSound          = 0xe137ff08    // scenariofixedobjectaudio
};
// The sorts of fixed object.
enum FixedObjectKind : uint32_t {
    kFixedObjectStatic  = 0x167b1f54,   // scenariofixedobjectstatic
    kFixedObjectRock    = 0x897f78ad,   // scenariofixedobjectrock
    kFixedObjectHeld    = 0x0b7e477a    // one that a creature can hold (name descriptive)
};

struct cX : cB0, cB1, cB2 {
    uint32_t  pad0c;
    OwnerRef  mpOwner;            // +0x10
    char      pad14[0x30 - 0x14];
    ARC<cRC8> arc30, arc34, arc38;
    ARC<cRC8> arc3c[4];
    WStr      s4c, s5c, s6c;
    char      pad7c[0x8c - 0x7c];
    cEntity_s00f3de30*  mpAvatar;           // +0x8c
    HT_Str    h90;
    HT_Id     hb0;
    RCPtr     rcD0;
    MsgSub    sub;                // +0xd4
    char      padE8[0x128 - 0xe8];
    ArrPtr    arr128;
    char      pad12c[0x13c - 0x12c];
    HT3       h13c, h15c, h17c, h19c, h1bc, h1dc;

    ~cX();                                         // 0xf3df50
    void  FUN_00f3e2b0(cEntity_s00f3de30* key, cGameData_s00b1_81d0* res, int flag);
    void  F3E3B0(int unused);
    __declspec(noinline) void  FUN_00f3e590(void* p, bool flag);
    bool  FUN_00f3e6d0(cGameData_s00b1_81d0* obj, uint32_t* info, int idx, cTrack* ent);
    void  FUN_00f3e810(int idx);
    __declspec(noinline) void* FUN_00f3e8a0(int key);
    __declspec(noinline) float GetComplexity();
    void  FUN_00f3ecb0(cEntity_s00f3de30* key, cGameData_s00b1_81d0* obj, uint32_t* out);
    void  F3E6B0(void* p);
    int GetMismatchReason(const int* needed, const int* icon, const int* neededId, const int* id);   // 0x00f3ede0
    bool FUN_00f3f110(const struct PlacedObject_s00f3f110* object, const struct EntityIcon* needed, struct PlacedTrack_s00f3f110* track, const int* key, bool bCheckLocked);
    void* FUN_00f3e900(int* p);
    int   HasComplexityLeft(int arg);

    void  FUN_00f3b800(cEntity_s00f3de30* key, cGameData_s00b1_81d0* res, int flag);
    __forceinline void  FUN_00f3da90(void* key, void* arg) { ((::s00f3cf10::cSec3*)this)->FUN_00f3da90((char*)key, arg); }
    __forceinline cTrack* FUN_00f3dc70(cGameData_s00b1_81d0* obj) { return (cTrack*)((::s00f3cf10::cSec3*)this)->FUN_00f3dc70((int)obj); }
    __forceinline float ComplexityFromCounts(uint32_t* stats) { return ((::s00f3cf10::cSec3*)this)->ComplexityFromCounts((int*)stats); }
};

inline SparseEl* TableStart(cOwner* o) {
    uint32_t idx = o->table.startIdx;
    return idx < 0x3fffffff ? o->table.mpBegin + idx : o->table.mpEnd;
}
inline void TableNext(SparseEl*& p) {
    uint32_t f;
    do {
        f = p->flags;
        ++p;
        if ((f >> 30) & 1) break;
    } while ((int)p->flags < 0);
}

// ---------------------------------------------------------------------------
// vector<SummaryEntry> (0x44-byte elements) helpers
// ---------------------------------------------------------------------------
struct CString { char b[0x14]; __forceinline CString& operator=(const CString& o) { *(::SP::cString*)this = *(const ::SP::cString*)&o; return *this; } };          // SP::cString (0x6b5430)
struct WStrA {                                                                    // eastl::wstring with inline operator=
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; uint32_t alloc;
    __forceinline void assign(const wchar_t* b, const wchar_t* e) { ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)this)->assign(b, e); }   // 0x423650
    WStrA& operator=(const WStrA& x) { if (&x != this) assign(x.mpBegin, x.mpEnd); return *this; }
};
struct SummaryEntry {
    uint32_t id;       // +0
    CString  name;     // +4
    WStrA    text;     // +0x18
    uint32_t a, b;     // +0x28, +0x2c
    WStrA    desc;     // +0x30
    uint32_t c;        // +0x40
    SummaryEntry& operator=(const SummaryEntry& o) {
        id = o.id; name = o.name; text = o.text; a = o.a; b = o.b; desc = o.desc; c = o.c;
        return *this;
    }
};
struct SummaryVec {
    SummaryEntry* mpBegin; SummaryEntry* mpEnd; SummaryEntry* mpCap;
    SummaryVec(const SummaryVec& x);
};
struct CopyTag {};
struct SummaryIter { SummaryEntry* p; SummaryIter(SummaryEntry* q) : p(q) {} };
SummaryIter uninitialized_copy_Summary(SummaryIter first, SummaryIter last, SummaryIter dest, CopyTag tag);   // 0xdfb8e0

// @ 0x00f3de30
SummaryVec::SummaryVec(const SummaryVec& x) {
    int n = (int)(x.mpEnd - x.mpBegin);
    SummaryEntry* p = n != 0 ? (SummaryEntry*)operator_new(n * sizeof(SummaryEntry), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    mpCap = p + n;
    mpBegin = p;
    mpEnd = p;
    CopyTag tag;
    SummaryIter end = uninitialized_copy_Summary(SummaryIter(x.mpBegin), SummaryIter(x.mpEnd), SummaryIter(mpBegin), tag);
    mpEnd = end.p;
}

// @ 0x00f3dec0   eastl::fill_n<SummaryEntry*, unsigned, SummaryEntry>
char* FillSummary(char* dst, unsigned n, char* src)
{
    struct WidePrefix { wchar_t* begin; wchar_t* end; };
    if (n > 0) {
        char* s0 = src + 4;
        char* d = dst + 0x18;
        do {
            --n;
            char* s = src + 4;
            *(int*)dst = *(int*)src;
            *(CString*)(d - 0x14) = *(CString*)s0;
            const WidePrefix& w1 = *(const WidePrefix*)(s + 0x14);
            if ((const void*)&w1 != d)
                ((WStrA*)d)->assign(w1.begin, w1.end);
            *(int*)(d + 0x10) = *(int*)(s + 0x24);
            *(int*)(d + 0x14) = *(int*)(s + 0x28);
            const WidePrefix& w2 = *(const WidePrefix*)(s + 0x2c);
            if ((const void*)&w2 != d + 0x18)
                ((WStrA*)(d + 0x18))->assign(w2.begin, w2.end);
            *(int*)(d + 0x28) = *(int*)(src + 0x40);
            dst += 0x44;
            d += 0x44;
        } while (n > 0);
    }
    return dst;
}

// ---------------------------------------------------------------------------
// @ 0x00f3df50  destructor
// ---------------------------------------------------------------------------
cX::~cX() {
}

// ---------------------------------------------------------------------------
struct il2c_s46_s00f3e2b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45();
    virtual int GetProperty(int id);
};
extern "C" unsigned char g_017f243b[];
// @ 0x00f3e2b0
// ---------------------------------------------------------------------------
void cX::FUN_00f3e2b0(cEntity_s00f3de30* key, cGameData_s00b1_81d0* res, int flag) {
    if (!res) {
        res = FUN_00eeca30(key);
        if (!res) return;
    }
    if (res->flags50 & 0x2000) {
        int v[5];
        il2c_s46_s00f3e2b0* __restrict object = (il2c_s46_s00f3e2b0*)res;
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
        ((void (__cdecl*)(void*, void*))&FUN_00eef570)((void*)object->GetProperty((int)g_017f243b), v);
        FUN_00f3b800(key, res, flag);
        FUN_00f3da90(key, 0);
        FUN_00eee760(key, v);
        int it = v[0];
        int end = v[1];
        _ReadWriteBarrier();
        if (it != end) {
            unsigned char visited = 1;
            do {
                *(unsigned char*)((char*)*(int*)it + 521) = visited;
                it += 32;
            } while (it != end);
        }
        FUN_00eef4b0(v);
        if (v[0] && *(int*)((char*)v[0] - 4) != 0)
            operator delete[]((void*)v[0]);
        return;
    }
    FUN_00f3b800(key, res, flag);
    FUN_00f3da90(key, 0);
}

// Walks the used slots of the sparse table.
struct SparseIterator
{
    SparseEl* m_current;
    SparseIterator(SparseEl* current) : m_current(current) {}
    static bool IsLast(const SparseEl* slot) { return ((slot->flags >> 30) & 1) != 0; }
    static bool IsEmpty(const SparseEl* slot) { return ((slot->flags >> 31) & 1) != 0; }
    __forceinline void Next()
    {
        do {
            const SparseEl* const current = m_current;
            ++m_current;
            if (IsLast(current))
                break;
        } while (IsEmpty(m_current));
    }
};

static __forceinline SparseEl* SparseBegin(const SparseTable& table)
{
    return table.startIdx < 0x3fffffff ? table.mpBegin + table.startIdx : table.mpEnd;
}

// ---------------------------------------------------------------------------
// @ 0x00f3e3b0
// ---------------------------------------------------------------------------
void cX::F3E3B0(int)
{
    if (*(char*)&g_015acb40) {
        const SparseTable& table = mpOwner.p->table;
        SparseIterator slot(SparseBegin(table));
        for (SparseEl* const end = table.mpEnd; end != slot.m_current; slot.Next())
            slot.m_current->ent.visited = 0;
        if (mpAvatar)
            mpAvatar->visited = 0;
        SparseIterator it(SparseBegin(table));
        for (SparseEl* const end = table.mpEnd; end != it.m_current; it.Next()) {
            cEntity_s00f3de30* const entity = &it.m_current->ent;
            cGameData_s00b1_81d0* const info = FUN_00eeca30(entity);
            if (info && (info->flags50 & 0x2000))
                FUN_00f3e2b0(entity, info, 0);
        }
        SparseIterator rest(SparseBegin(table));
        for (SparseEl* const end = table.mpEnd; end != rest.m_current; rest.Next()) {
            cEntity_s00f3de30* const entity = &rest.m_current->ent;
            if (!entity->visited)
                FUN_00f3e2b0(entity, 0, 0);
        }
    } else {
        const SparseTable& table = mpOwner.p->table;
        SparseIterator it(SparseBegin(table));
        for (SparseEl* const end = table.mpEnd; end != it.m_current; it.Next())
            FUN_00f3b800(&it.m_current->ent, 0, 1);
    }
    if (mpAvatar && !mpAvatar->visited)
        FUN_00f3e2b0(mpAvatar, 0, 0);
}

// ---------------------------------------------------------------------------
// eastl::hashtable_iterator
struct HNodeIterator { HNode* mpNode; HNode** mpBucket; };
static __forceinline uint32_t FindObject(HT_Id& map, const uint32_t& key)
{
    uint32_t result = 0;
    HNodeIterator it;
    map.find(&it.mpNode, &key);
    if (map.mpBuckets[map.mnBuckets] != it.mpNode)
        result = (uint32_t)it.mpNode->value;
    return result;
}

// @ 0x00f3e590
// ---------------------------------------------------------------------------
void cX::FUN_00f3e590(void* p, bool flag)
{
    SparseIterator it(SparseBegin(mpOwner.p->table));
    for (SparseEl* const end = mpOwner.p->table.mpEnd; end != it.m_current; it.Next()) {
        cEntity_s00f3de30* const key = &it.m_current->ent;
        const uint32_t id = (key == mpAvatar) ? NounManager()->GetAvatar() : FindObject(hb0, key->id);
        cGameData_s00b1_81d0* const obj = SpatialObjectCast((void*)id);
        if (obj && (((obj->flags50 & 0x2000) != 0x2000) ^ flag))
            FUN_00f3da90(key, p);
    }
    if (!flag && mpAvatar)
        FUN_00f3da90(mpAvatar, p);
}

// ---------------------------------------------------------------------------
// @ 0x00f3e6b0 (byte-exact)
// ---------------------------------------------------------------------------
void cX::F3E6B0(void* p) {
    FUN_00f3e590(p, 1);
    FUN_00f3e590(p, 0);
}

// ---------------------------------------------------------------------------
// @ 0x00f3e6d0
// ---------------------------------------------------------------------------
extern char g_typeCombatant;     // 0x13f94d4 (interface id is the address)
bool cX::FUN_00f3e6d0(cGameData_s00b1_81d0* obj, uint32_t* info, int idx, cTrack* ent) {
    if (!obj->IsDisabled()) {
        if (ent) {
            const uint32_t key = obj->id24;
            RbMap& map = ent->map;
            if (!IsNode(((::EntryMap*)&map)->Find(key), &map.endNode))
                return false;
        } else {
            cTrack* t = FUN_00f3dc70(obj);
            if (t && t->FUN_00edfde0()) {
                if (info[0x61] != 0xffffffff)
                    return false;
                info[0x61] = 0xd;
                return false;
            }
        }
        cGameData* data = (s00f3de30::cGameData *)obj->GetDefinition();
        bool bVar;
        if (data && data->mpRows[idx * 0x4e0 + 2] != 0 && data->FUN_00f25670() && FUN_00f3b2f0(info[0]))
            bVar = true;
        else
            bVar = false;
        cCombatant* comb = (cCombatant*)obj->QueryInterface((uint32_t)&g_typeCombatant);
        if (!comb || comb->GetDamageState() != 2 || bVar) {
            switch (info[0]) {
            case 4:
            case 5: {
                cGameData_s00b1_81d0* q = obj->QueryInterface(0xce9f6639);
                if (q && q->FUN_00c0c0e0()) {
                    if (info[0x61] == 0xffffffff)
                        info[0x61] = 0xf;
                    return false;
                }
                break;
            }
            }
            return true;
        }
    }
    return false;
}

// ---------------------------------------------------------------------------
// @ 0x00f3e810
// ---------------------------------------------------------------------------
void cX::FUN_00f3e810(int idx) {
    cOwner* o = mpOwner.p;
    if (idx >= 0 && idx < (int)(o->rows.mpEnd - o->rows.mpBegin)) {
        if (mpAvatar)
            FUN_00f3b710(&mpOwner.p->rows.mpBegin[idx]);
        OwnerRef* po = &mpOwner;
        cOwner* q = po->p;
        q->rows.erase(&q->rows.mpBegin[idx]);
    }
}

// ---------------------------------------------------------------------------
// @ 0x00f3e8a0  (lower_bound lookup; returns payload or null)
// ---------------------------------------------------------------------------
void* cX::FUN_00f3e8a0(int key) {
    void* payload = 0;
    cOwner* const owner = mpOwner.p;
    LbElem* it = owner->mElems.find(key);
    if (owner->mElems.end() != it)
        payload = it->payload;
    return payload;
}

// ---------------------------------------------------------------------------
// @ 0x00f3e900 (byte-exact)
// ---------------------------------------------------------------------------
void* cX::FUN_00f3e900(int* p) {
    return FUN_00f3e8a0(*(int*)((char*)p + 0x1c));
}

struct ObjectIterator {
    HNode* mpNode;
    HNode** mpBucket;
    ObjectIterator(HNode* node, HNode** bucket) : mpNode(node), mpBucket(bucket) {}
    void Advance() { mpNode = mpNode->next; while (mpNode == 0) mpNode = *++mpBucket; }
};
inline ObjectIterator FirstObject(HT_Id& table) {
    HNode** bucket = table.mpBuckets;
    HNode* node = *bucket;
    if (!node) {
        ++bucket;
        while (*bucket == 0) ++bucket;
        node = *bucket;
    }
    return ObjectIterator(node, bucket);
}

// ---------------------------------------------------------------------------
// The fill of the adventure creator's build mode complexity meter, 0 to 1: counts the placed objects of each kind, and the
// different creations (resource keys) among them. (Function name descriptive; the weights' names are the game's own.)
// @ 0x00f3e910
// ---------------------------------------------------------------------------
float cX::GetComplexity() {
    if (g_disabledFlag) return 0.0f;
    h13c.Clear();
    h15c.Clear();
    h17c.Clear();
    h19c.Clear();
    h1bc.Clear();
    h1dc.Clear();
    memset_thunk(g_stats, 0, 0x30);
    for (ObjectIterator it = FirstObject(hb0), last(hb0.mpBuckets[hb0.mnBuckets], hb0.mpBuckets + hb0.mnBuckets); it.mpNode != last.mpNode; it.Advance()) {
        cGameData_s00b1_81d0* const object = it.mpNode->value;
        if (object) {
            ModelKey key;
            const ModelKey* __restrict source = (const ModelKey*)SpatialObjectCast(object)->GetModelKey();
            key = *source;
            switch ((int)object->GetType()) {
            case 0x18c6de8:
            case 0x18ebadc: {
                ++g_stats[1];
                cGameData_s00b1_81d0* const q = object->QueryInterface(0xb033b403);
                if (q)
                    key = *(const ModelKey*)((char*)q + 0x780);
                h15c.Insert(key);
                break;
            }
            case 0x18eb45e:
                ++g_stats[2];
                key = *(const ModelKey*)object->QueryInterface(0xce9f6639)->FUN_00c0bc00();
                h17c.Insert(key);
                break;
            case 0x70703b3:
                ++g_stats[0];
                h13c.Insert(key);
                break;
            default:
                ++g_stats[3];
                h19c.Insert(key);
                break;
            case 0x7b38ba7:
                ++g_stats[5];
                key = *(const ModelKey*)object->QueryInterface(0x7b38ba7)->FUN_00f0d3e0();
                h1dc.Insert(key);
                break;
            case 0x74e0069:
                ++g_stats[4];
                key = *(const ModelKey*)object->QueryInterface(0x74e0069)->FUN_00f0d3e0();
                h1bc.Insert(key);
                break;
            }
        }
    }
    g_stats[6]  = h13c.mnElements;
    g_stats[7]  = h15c.mnElements;
    g_stats[8]  = h17c.mnElements;
    g_stats[9]  = h19c.mnElements;
    g_stats[10] = h1bc.mnElements;
    g_stats[11] = h1dc.mnElements;
    return ComplexityFromCounts(g_stats);
}

// ---------------------------------------------------------------------------
// @ 0x00f3ec90 (byte-exact with /arch:SSE, manifest override)
// ---------------------------------------------------------------------------
int cX::HasComplexityLeft(int arg) {
    (void)arg;
    if (1.0f > GetComplexity()) return 1;
    return 0;
}

// ---------------------------------------------------------------------------
// The icon a placed entity shows: its image, frame and the set of scenario acts it appears in.
struct ActSet {
    uint32_t m_bits;
    __forceinline void Set(uint32_t index, bool value)
    {
        if (index < 32) {
            if (value)
                m_bits |= 1u << (index & 31);
            else
                m_bits &= ~(1u << (index & 31));
        }
    }
};
struct EntityIcon { uint32_t m_image; uint32_t m_frame; bool m_hidden; ActSet m_acts; };
struct ActRow { bool m_visible; char m_pad01[0x4e0 - 1]; };
struct ActRows {
    ActRow* m_begin;
    ActRow* m_end;
    uint32_t size() const { return (uint32_t)(m_end - m_begin); }
    ActRow& operator[](uint32_t i) { return *(m_begin + i); }
};

// @ 0x00f3ecb0
// ---------------------------------------------------------------------------
void cX::FUN_00f3ecb0(cEntity_s00f3de30* key, cGameData_s00b1_81d0* obj, uint32_t* out)
{
    EntityIcon& icon = *(EntityIcon*)out;
    icon.m_frame = 0xeb5c1d8e;
    icon.m_hidden = false;
    if (key == mpAvatar) {
        icon.m_image = 0xe34e8a60;
        icon.m_acts.m_bits = 0xffffffff;
        return;
    }
    cInfo* const info = (cInfo*)FUN_00f3e8a0(*(int*)key);
    icon.m_acts.m_bits = 0;
    for (uint32_t i = 0; i < ((ActRows*)&info->mpRowsBegin)->size(); ++i)
        icon.m_acts.Set(i, (*(ActRows*)&info->mpRowsBegin)[i].m_visible);
    icon.m_image = FUN_00eece20(info);
    if (icon.m_image == 0xe34e8a60 && obj) {
        cGameData_s00b1_81d0* const part = obj->QueryInterface(0xce9f6639);
        if (part)
            icon.m_hidden = part->FUN_00c0c0e0();
    }
    if (icon.m_image == 0x6031c03a)
        icon.m_frame = FUN_00eecf10(info);
    if (icon.m_image == 0xcf56099a && info->fn254d0()) {
        icon.m_image = 0x6031c03a;
        icon.m_frame = 0x0b7e477a;
    }
}

// @ 0x00f3ede0
// ---------------------------------------------------------------------------
int cX::GetMismatchReason(const int* needed, const int* icon, const int* neededId, const int* id)
{
    volatile int reason = 0;
    uint32_t neededPart = 0;
    uint32_t part = 0;
    if (*needed == kKindFixedObject) {
        const ResourceKey* const key = (const ResourceKey*)FUN_00f3e8a0(*neededId);
        if (key)
            neededPart = f_00eed010(key);
    }
    if (*icon == kKindFixedObject) {
        const ResourceKey* const key = (const ResourceKey*)FUN_00f3e8a0(*id);
        if (key)
            part = f_00eed010(key);
    }
    switch (*needed) {
    case kKindCreature:
        switch (part) {
        case 0x27100213: reason = 5; break;
        case 0xe782b1b7: reason = 4; break;
        case 0x015677bf:
        case 0x28c176eb:
        case 0xdb5cad8b: reason = 6; break;
        }
        break;
    case kKindVehicle:
    case kKindUFO:
        switch (part) {
        case 0x27100213: reason = 0x10; break;
        case 0xe782b1b7: reason = 0xe; break;
        case 0x015677bf:
        case 0x28c176eb:
        case 0xdb5cad8b: reason = 0x11; break;
        case 0xa20b0db0: reason = 0xf; break;
        }
        break;
    case kKindFixedObject:
        switch (neededPart) {
        case 0x27100213:
            switch (*icon) {
            case kKindFixedObject:
                switch (part) {
                case 0xa20b0db0: reason = 0x1a; break;
                case 0x27100213: reason = 0x1b; break;
                }
                break;
            case kKindCreature: reason = 0x19; break;
            case kKindVehicle: reason = 0x18; break;
            }
            break;
        case 0xe782b1b7:
            switch (*icon) {
            case kKindVehicle: reason = 0x13; break;
            case kKindCreature: reason = 0x14; break;
            }
            break;
        case 0x015677bf:
        case 0x28c176eb:
        case 0xdb5cad8b:
            switch (*icon) {
            case kKindVehicle: reason = 0x1d; break;
            case kKindCreature: reason = 0x1c; break;
            }
            break;
        case 0xa20b0db0:
            switch (*icon) {
            case kKindFixedObject:
                switch (part) {
                case 0xa20b0db0: reason = 0x16; break;
                case 0x27100213: reason = 0x17; break;
                }
                break;
            case kKindVehicle: reason = 0x15; break;
            }
            break;
        }
        break;
    }
    return reason;
}

// ---- types of FUN_00f3f110
struct PlacedObject_s00f3f110 { char m_pad00[0x50]; uint32_t m_flags; };                     // +0x50
struct PlacedTrack_s00f3f110 { int m_id; char m_pad04[0x230 - 4]; int m_reason; };           // +0x230
extern "C" bool g_bCheckLocked_015acb40;                                                     // 0x015acb40
typedef bool (__thiscall *BlockedFn_s00f3f110)(const void* self, const void* object, const void* model, float distance, bool bLocked);
#define IS_BLOCKED(bLocked) ((BlockedFn_s00f3f110)&::s00f3c060::FUN_00f3c870)(this, object, pModel, 0.0f, bLocked)   // 0x00f3c870
#define REFUSE_IF_BLOCKED(bLocked, reason)               \
    {                                                    \
        const bool bBlocked = IS_BLOCKED(bLocked);       \
        if (bBlocked)                                    \
            track->m_reason = reason;                    \
        return !bBlocked;                                \
    }
#define MISMATCH_REASON() GetMismatchReason((const int*)needed, (const int*)&icon, &track->m_id, key)
// @ 0x00f3f110
// ---------------------------------------------------------------------------
// Whether the object can stand where an icon asks for one.  When it cannot,
// the track is given the number of the reason to show.
bool cX::FUN_00f3f110(const PlacedObject_s00f3f110* object, const EntityIcon* needed, PlacedTrack_s00f3f110* track, const int* key, bool bCheckLocked)
{
    void* const pData = ((::s00f3cf10::cSec3*)this)->FUN_00f3d780((int)key);
    void* const pModel = ::FUN_00b18e00((::VObj*)pData);
    EntityIcon icon;
    icon.m_acts.m_bits = 0;
    FUN_00f3ecb0((cEntity_s00f3de30*)key, (cGameData_s00b1_81d0*)pData, (uint32_t*)&icon);

    const int kind = icon.m_image;
    const bool bMoves = kind == kKindUFO || kind == kKindVehicle;
    uint32_t common[1];                                      // eastl::bitset's operator& goes over the words in a loop
    for (int i = 0; i < 1; ++i)
        common[i] = (&needed->m_acts.m_bits)[i] & (&icon.m_acts.m_bits)[i];
    if (!common[0])
        return true;
    const bool bLocked = g_bCheckLocked_015acb40 && bCheckLocked && (object->m_flags & 0x2000);

    switch ((int)needed->m_image) {
    case kKindGameplayObject:
        if (bMoves)
            REFUSE_IF_BLOCKED(false, 0x1e)
        break;

    case kKindBuilding:
        if (bMoves)
            REFUSE_IF_BLOCKED(false, 8)
        if (g_bCheckLocked_015acb40 && bCheckLocked) {
            switch (kind) {
            case kKindCreature:
                REFUSE_IF_BLOCKED(bLocked, 9)
            case kKindFixedObject:
                switch ((int)icon.m_frame) {
                case kFixedObjectHeld:
                    REFUSE_IF_BLOCKED(bLocked, 0xa)
                case kFixedObjectRock:
                    REFUSE_IF_BLOCKED(bLocked, 0xa)
                }
            }
        }
        break;

    case kKindCreature:
        if (kind == kKindBuilding || (kind == kKindFixedObject && icon.m_frame == kFixedObjectStatic) || bMoves)
            break;
        if (kind == kKindSound || kind == kKindEffect || kind == kKindGameplayObject || (kind == kKindFixedObject && (icon.m_frame == kFixedObjectHeld || icon.m_frame == kFixedObjectStatic)))
            break;
        {
            const bool bBlocked = IS_BLOCKED(false);
            if (bBlocked) {
                switch (kind) {
                case kKindCreature:
                    track->m_reason = 3;
                    break;
                case kKindUFO:
                case kKindVehicle:
                    track->m_reason = 1;
                    break;
                case kKindFixedObject:
                    if (icon.m_frame == kFixedObjectRock)
                        track->m_reason = MISMATCH_REASON();
                    break;
                }
            }
            return !bBlocked;
        }

    case kKindUFO:
    case kKindVehicle:
        if (!(kind == kKindSound || kind == kKindEffect || (kind == kKindFixedObject && (icon.m_frame == kFixedObjectHeld || icon.m_frame == kFixedObjectRock)) || kind == kKindCreature)) {
            const bool bBlocked = IS_BLOCKED(false);
            if (bBlocked) {
                switch (kind) {
                case kKindGameplayObject:
                    track->m_reason = 0x12;
                    break;
                case kKindBuilding:
                    track->m_reason = 0xc;
                    break;
                case kKindFixedObject:
                    if (icon.m_frame == kFixedObjectStatic)
                        track->m_reason = MISMATCH_REASON();
                    break;
                case kKindUFO:
                case kKindVehicle:
                    track->m_reason = 0xb;
                    break;
                }
            }
            return !bBlocked;
        }
        if (g_bCheckLocked_015acb40 && bCheckLocked) {
            switch (kind) {
            case kKindCreature:
                REFUSE_IF_BLOCKED(bLocked, 0xd)
            case kKindFixedObject:
                switch ((int)icon.m_frame) {
                case kFixedObjectHeld:
                    REFUSE_IF_BLOCKED(bLocked, 0xf)
                case kFixedObjectRock:
                    REFUSE_IF_BLOCKED(bLocked, 0x10)
                }
            }
        }
        break;
    case kKindFixedObject:
        switch ((int)needed->m_frame) {
        case kFixedObjectStatic:
            if (bMoves) {
                const bool bBlocked = IS_BLOCKED(false);
                if (bBlocked) {
                    switch (kind) {
                    case kKindUFO:
                    case kKindVehicle:
                        track->m_reason = MISMATCH_REASON();
                        break;
                    }
                }
                return !bBlocked;
            }
            if (g_bCheckLocked_015acb40 && bCheckLocked) {
                switch (kind) {
                case kKindCreature:
                    REFUSE_IF_BLOCKED(bLocked, 0x14)
                case kKindFixedObject:
                    switch ((int)icon.m_frame) {
                    case kFixedObjectHeld:
                        REFUSE_IF_BLOCKED(bLocked, 0)
                    case kFixedObjectRock:
                        REFUSE_IF_BLOCKED(bLocked, 0)
                    }
                }
            }
            break;

        case kFixedObjectHeld:
            if (kind == kKindFixedObject && (icon.m_frame == kFixedObjectHeld || icon.m_frame == kFixedObjectRock)) {
                const bool bBlocked = IS_BLOCKED(false);
                if (bBlocked) {
                    switch ((int)icon.m_frame) {
                    case kFixedObjectHeld:
                    case kFixedObjectRock:
                        track->m_reason = MISMATCH_REASON();
                        break;
                    }
                }
                return !bBlocked;
            }
            break;

        case kFixedObjectRock:
            if (bMoves || kind == kKindSound || kind == kKindEffect || kind == kKindBuilding || kind == kKindGameplayObject || (kind == kKindFixedObject && icon.m_frame == kFixedObjectStatic))
                break;
            {
                const bool bBlocked = IS_BLOCKED(false);
                if (bBlocked) {
                    switch (kind) {
                    case kKindCreature:
                        track->m_reason = MISMATCH_REASON();
                        break;
                    case kKindUFO:
                    case kKindVehicle:
                        track->m_reason = MISMATCH_REASON();
                        break;
                    case kKindFixedObject:
                        switch ((int)icon.m_frame) {
                        case kFixedObjectHeld:
                            track->m_reason = MISMATCH_REASON();
                            break;
                        case kFixedObjectRock:
                            track->m_reason = MISMATCH_REASON();
                            break;
                        }
                        break;
                    }
                }
                return !bBlocked;
            }
        }
        break;

    }
    return true;
}
#undef MISMATCH_REASON
#undef REFUSE_IF_BLOCKED
#undef IS_BLOCKED

} // namespace s00f3de30
namespace s00f3ede0 {
// @ 0x00f3f950
int SimGlobals::GetTutorialRowOffset(SlotRef* slot)
{
    void* key = slot->mKey;
    SimRow* row = (SimRow*)((::s00f3de30::cX*)this)->FUN_00f3e8a0((int)key);
    if (row) {
        if ((*(SimGlobals**)&gpGlobalUI)->mMode == 2) {
            TutorialState* tutorials = (*(SimGlobals**)&gpGlobalUI)->mTutorials;
            return tutorials->mActive * 0x4e0 + row->mOffset;
        }
        return ScenarioTutorials_GetActive() * 0x4e0 + row->mOffset;
    }
    return 0;
}
} // namespace s00f3ede0

// ------------------------------------------------------------------ s00f3fd90
extern "C" bool TerrainFlagForType(int, int) throw(...);
struct S_00dfb850; void __stdcall FUN_00dfb850(S_00dfb850* first, S_00dfb850* last);

namespace s00adbca0 {
// Hash table from a noun id to the noun's data; defined in _at_00ad0000.cpp.
struct IdNode {
    int   first;                     // +0x0
    void* second;                    // +0x4
    IdNode* mpNext;                  // +0x8
};
struct Iter {
    IdNode*  mpNode;
    IdNode** mpBucket;
    Iter(IdNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    Iter(const Iter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    IdNode* operator->() const { return mpNode; }
    bool operator!=(const Iter& x) const { return mpNode != x.mpNode; }
};
struct HTbl {
    uint32_t f00;                    // +0x00
    IdNode** mpBucketArray;          // +0x04
    uint32_t mnBucketCount;          // +0x08
    uint32_t pad0c[5];               // +0x0c
    __declspec(noalias) Iter find(const int& key);          // 0x00645ed0
    __declspec(noalias) Iter erase(Iter i);                 // 0x00adc970
    Iter end() { return Iter(mpBucketArray + mnBucketCount); }
};
} // namespace s00adbca0

struct HashNodeBase;
struct HashTableEraser { int* eraseNode(int* out, HashNodeBase* self, HashNodeBase* root); };   // 0x01068380

namespace s00f3fd90 {

struct Noun;
struct Entry;
struct C;

// ---------------------------------------------------------------------------
// callee stubs.  Call targets are masked relocations, so only the calling
// convention and the number of stack arguments have to be right.
// ---------------------------------------------------------------------------
void* __stdcall FUN_00f3e8a0(int nounId);       // noun lookup by id (ret 4)
__forceinline void FUN_00f3b710(void* e) { ::s00f3b0c0::FUN_00f3b710((const ::EA::ResourceMan::Key*)e); }
__forceinline void* __stdcall NounManager() { return ::SP::NounManager(); }               // cGameNounManager* (0 args)
__forceinline void* FUN_00efe5a0() { return ::FUN_00efe5a0(); }
void  __cdecl   f_00eec2b0(void* a, void* b, int c, void* d, int e);
__forceinline void* __cdecl SpatialObjectCast(void* p) { return ::FUN_00b18e00((::VObj*)p); }
__forceinline uint8_t FUN_00c9e8e0(int a, void* b) { return ((uint8_t (__cdecl*)(int, void*))&::TerrainFlagForType)(a, b); }
float __cdecl   FUN_00eed3f0(int a, float b, int c, int d, float* e);
void  __cdecl   FUN_00f21850(Noun* n, float* a, float* b, float* c, float* d, float* e);
void  __cdecl   FUN_00f3b5e0(void* p, float f);
struct UIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void DoInsertKey4(uint32_t* pos, const uint32_t* value);   // 0x00b96600
};
using ::s00f3b0c0::FUN_00f3b2f0;                 // flag test on the state value
int __cdecl   FUN_00ba28a0(void* n, int idx, int flag);

extern char DAT_01186577;
extern "C" void* gpGlobalUI;   // Simulator*
extern int  DAT_015ad298;   // global object with vtable

struct Vec3p {
    void* begin;                            // +0
    void* end;                              // +4
    void* cap;                              // +8
    void dtor(void* b, void* e);
    void grow(void* a, void* b);            // push_back slow path
};

// Hash table whose key is the noun itself.
struct NounTable {
    typedef ::s00adbca0::Iter Iter;
    char pad[0x20];
    __declspec(noalias) Iter find(Noun* const& key);        // 0x00645ed0
    typedef Iter (NounTable::*Erase)(Iter);                 // HashTableEraser::eraseNode, with the iterators as the structs they are
};

struct Vt20 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(int value);     // +0x20
};

inline void FreeArray(void* p)
{
    if (p && ((int*)p)[-1] != 0)
        ::operator delete[](p);
}

// The object behind C::m8c: its two arrays are released before its memory.
struct Held8c {
    char     pad000[0x28];
    Vec3p    v28;                    // +0x028
    char     pad034[0x20c - 0x34];
    void*    p20c;                   // +0x20c
    __forceinline void Destroy()
    {
        FreeArray(p20c);
        Vec3p* v = &v28;
        ((void (__thiscall*)(void*, S_00dfb850*, S_00dfb850*))&::FUN_00dfb850)(v, (S_00dfb850*)v->begin, (S_00dfb850*)v->end);
        void* p = v->begin;
        FreeArray(p);
    }
};

struct Entry38 {
    uint32_t m00, m04, m08, m0c, m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34;
    Entry38();                              // 0x00f257b0
};
inline void* operator new(unsigned int, void* place) { return place; }

// entry payload: 0x00 noun id, 0x70/0x74 element vector, 0x224 flags, 0x22c state.
struct Noun {
    int      nounId;                 // +0x000
    char     pad004[0x20 - 0x04];
    float    f20;                    // +0x020
    int      i24;                    // +0x024
    char     pad028[0x6e - 0x28];
    uint8_t  b6e;                    // +0x06e
    char     pad06f[0x70 - 0x6f];
    void*    arr70;                  // +0x070
    void*    arr74;                  // +0x074
    char     pad078[0x224 - 0x78];
    uint32_t flags;                  // +0x224
    char     pad228[4];
    int      state;                  // +0x22c

    // thiscall helpers (targets masked, names arbitrary)
    __forceinline bool m25ee0() { return ((::DataObj*)this)->fn25ee0(); } __forceinline bool m25f20() { return ((::DataObj*)this)->fn25f20(); } bool m25670(); __forceinline bool m25680() { return (char)((::Obj*)this)->fn25680() != 0; }
    char  m25730(); char m25370(); char m25490(); char m254d0();
    char  m25530(); int  m25750(); char m253f0(); char m27730();
    char  m25330(int x); char m25ed0(); __forceinline char m253e0() { return ((::Obj*)this)->fn253e0(); }
    __forceinline void m3b990() { ((void (__fastcall*)(void*))&::s00f3b990::FUN_00f3b990)(this); }
    void* m_b18530();   // 0x00b18530
};

// manager for SP::NounManager
struct Mgr {
    __forceinline void* GetAvatar() { return ((::SP::cGameNounManager*)this)->GetAvatar(); }
    __forceinline void RemoveNoun(void* n) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)n); }
};

struct Hdr {
    uint32_t lo  : 30;
    uint32_t b30 : 1;
    uint32_t b31 : 1;
};

struct Entry {
    Hdr      hdr;                    // +0x000
    Noun     node;                   // +0x004
    char     tail[0x238 - 4 - sizeof(Noun)];
};

struct World {
    char    pad000[0x178];
    Vec3p   v38;                     // +0x178
    char    pad184[0x238 - 0x184];
    int     n238;                    // +0x238
    char    pad23c[0x2c10 - 0x23c];
    Vec3p   v238;                    // +0x2c10
    char    pad2c1c[8];
    uint32_t n2c24;                  // +0x2c24
};

struct EntryKey { uint32_t m_type, m_group, m_instance; };
// eastl::vector<Entry38>
struct Entry38List
{
    Entry38* mpBegin;
    Entry38* mpEnd;
    Entry38* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    Entry38& back() { return *(mpEnd - 1); }
    void push_back()
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) Entry38();
        else
            ((Vec3p*)this)->grow(mpEnd, &Entry38());
    }
};
struct C {
    char    pad000[0x10];
    World*  world;                   // +0x010
    char    pad014[0x8c - 0x14];
    Noun*   m8c;                     // +0x08c
    NounTable h90;                   // +0x090
    ::s00adbca0::HTbl hB0;           // +0x0b0

    void* m3d780(Noun* n);
    char  m3b9e0(Noun* n, void* o, int x);
    void  m3ecb0(Noun* ent, Noun* n, void* buf);
    char  m3f110(Noun* ent, void* buf, Noun* n, Entry* e, int x);
    void  m3d900();

    // thiscall noun lookup (receiver = this); same VA as the stdcall convenience
    // wrapper FUN_00f3e8a0 but with the receiver set explicitly, as in the original.
    __forceinline void* m_f3e8a0(int nounId) { return ((::s00f3de30::cX*)this)->FUN_00f3e8a0(nounId); }
    // thiscall 8-arg state callback (ret 0x20).
    int   m_f416b0(int a, int* ctx, int b, int c, int d, int e, int f, int g);

    void    FUN_00f3fd90(int* p);
    char    FUN_00f3ff70(Noun* n);
    char    FUN_00f40090(Noun* n);
    bool    FUN_00f401a0();
    bool    FUN_00f40240(Noun* n, uint32_t* pstart);
    uint8_t FUN_00f40370();
    uint8_t FUN_00f40500(int idx, int* p, char flag);
    int     AddPosseMember(void* species);               // 0x00f40ae0
    void    FUN_00f40c20(uint32_t key, UIntVec* out);
};

uint32_t __stdcall ScenarioTutorials_GetActive();

// ---------------------------------------------------------------------------
// @ 0x00f3fd90
// ---------------------------------------------------------------------------
void C::FUN_00f3fd90(int* p)
{
    if (*p == -2) {
        int n = ((Entry38List*)&world->v38)->size();
        for (int i = 0; i < n; ++i)
            FUN_00f3b710(&((Entry38List*)&world->v38)->mpBegin[i]);

        void* avatar = ((Mgr*)NounManager())->GetAvatar();
        if (*(int*)((char*)*(void**)&gpGlobalUI + 0xcc) == 1 && FUN_00efe5a0() == avatar)
            (*(Vt20**)&DAT_015ad298)->v20(0);
        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)avatar);

        Held8c* held = (Held8c*)m8c;
        if (held) {
            held->Destroy();
            ::operator delete[](held);
        }
        m8c = 0;
        return;
    }

    // not the avatar: take the noun out of both tables and remove it
    ::s00adbca0::Iter it = hB0.find(p[0x228 / 4]);
    if (hB0.end() != it) {
        Noun* noun = (Noun*)it->second;
        if (*(int*)((char*)*(void**)&gpGlobalUI + 0xcc) == 1 && FUN_00efe5a0() == noun)
            (*(Vt20**)&DAT_015ad298)->v20(0);
        if (((Noun*)m_f3e8a0(*p))->m253e0())
            noun->m3b990();
        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)noun);
        hB0.erase(it);
        (h90.*reinterpret_cast<NounTable::Erase>(&HashTableEraser::eraseNode))(h90.find(noun));
    }
}

// ---------------------------------------------------------------------------
// @ 0x00f3ff70
// ---------------------------------------------------------------------------
char C::FUN_00f3ff70(Noun* n)
{
    bool onSurface = false;
    bool hidden = false;
    Noun* const info = (Noun*)m_f3e8a0(n->nounId);
    if (info != 0) {
        onSurface = info->m25ee0();
        hidden = info->m25f20();
    } else if (n == m8c) {
        n->state = -1;
        return true;
    }
    if (!onSurface && !FUN_00c9e8e0(1, (char*)n + 4)) {
        n->state = 1;
        return false;
    }
    if (hidden || FUN_00c9e8e0(0, (char*)n + 4)) {
        n->state = -1;
        return true;
    }
    struct { float x, y, z; } position;
    bool movable = info != 0 ? !info->m25680() : true;
    int region = 1;
    ((void(__cdecl*)(void*, void*, bool, void*, int))&::f_00eec2b0)(&position, (char*)n + 4, movable, &region, 1);
    if (region != 4) {
        n->state = -1;
        return true;
    }
    n->state = (info != 0 && !info->m25670()) ? 0 : 2;
    return false;
}

} // namespace s00f3fd90

// ------------------------------------------------------------------ terrain sphere colours and shutdown
struct Vec4_s00f31fd0 { int x, y, z; float w; };

// @ 0x00f31fd0
extern "C" Vec4_s00f31fd0* __fastcall FUN_00f31fd0(Vec4_s00f31fd0* self)
{
    self->x = 0;
    self->y = 0;
    self->z = 0;
    self->w = 1.0f;
    return self;
}

struct cPaintLimitOwner_s00f31ff0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual float GetScale();    // slot 13 / +0x34
};
struct cPaintLimits_s00f31ff0 { char mPad[0x60]; float mLow; float mHigh; };
struct cPaintLimitRef_s00f31ff0 { int mKey; cPaintLimits_s00f31ff0* mpLimits; };

// @ 0x00f31ff0
float __fastcall FUN_00f31ff0(cPaintLimitRef_s00f31ff0* ref)
{
    cPaintLimitOwner_s00f31ff0* owner = (cPaintLimitOwner_s00f31ff0*)::FUN_00b18e00((::VObj*)ref->mKey);
    cPaintLimits_s00f31ff0* limits = ref->mpLimits;
    float low = limits->mLow;
    double scale = owner->GetScale() - 3.0f;
    return (limits->mHigh - low) * scale + low;
}

struct cRefCounted_s00f32030 { virtual void AddRef(); virtual void Release(); };
struct cCustomRefCounted_s00f32030 { virtual void Destroy(int release); int mRefCount; };
struct cPlanetModel { void Shutdown(); };                       // 0x00b8c0f0
void NoOp();                                                    // 0x00c2e4e0
extern "C" void* gpGlobalUI;                                    // 0x016c7aa4
extern cRefCounted_s00f32030* g_16c8750;                        // 0x016c8750
extern ::SP::cPlanetRecord g_16c85a0;                           // 0x016c85a0

// The members of cTerrainSphere these functions touch.
struct cTerrainSphereView_s00f32030 {
    char mPad00[0xc];
    cRefCounted_s00f32030* mpProps;                  // +0x00c
    cCustomRefCounted_s00f32030* mp10;               // +0x010
    char mPad14[0x130 - 0x14];
    RampPoint mPointA;                               // +0x130
    RampPoint mPointB;                               // +0x13c
    RampPoint mStop2;                                // +0x148
    RampPoint mStop3;                                // +0x154
    char mPad160[0x178 - 0x160];
    int mHandlerServer;                              // +0x178
    int mHandler;                                    // +0x17c
    int mHandlerIds;                                 // +0x180
    int mHandlerIdCount;                             // +0x184
    int mHandlerPriority;                            // +0x188
    char mPad18c[0x194 - 0x18c];
    cPlanetLike* mpStateMgr;                         // +0x194

    void Shutdown();                                 // 0x00f32030
    void SetStop2(const RampPoint& color);           // 0x00f32100
    void SetStop3(const RampPoint& color);           // 0x00f32150
    void SetPointA(const RampPoint& color);          // 0x00f321a0
    void SetPointB(const RampPoint& color);          // 0x00f321f0
};

// @ 0x00f32030
void cTerrainSphereView_s00f32030::Shutdown()
{
    cRefCounted_s00f32030* props = mpProps;
    if (props) {
        mpProps = 0;
        props->Release();
    }
    cCustomRefCounted_s00f32030* p = mp10;
    if (p) {
        mp10 = 0;
        int c = (*(volatile int*)&p->mRefCount += -1);
        if (c == 0) {
            *(volatile int*)&p->mRefCount = 1;
            ((void (__thiscall*)(cCustomRefCounted_s00f32030*, int))(*(void** volatile*)p)[0])(p, 1);
        }
    }
    ((::cPlanetModel*)::SP::PlanetModel())->Shutdown();
    ::SP::GetActivePlanetRecord();
    if (*(int*)((char*)::gpGlobalUI + 0xd0) == 2 && g_16c8750) {
        ((::SP::cPlanetRecord*)g_16c8750)->CopyFrom(g_16c85a0);
        cRefCounted_s00f32030* record = g_16c8750;
        if (record) {
            g_16c8750 = 0;
            record->Release();
        }
    }
    ((void (__cdecl*)(int))&NoOp)(0);
    int server = mHandlerServer;
    if (server) {
        mHandlerServer = 0;
        ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)server, (::EA::Messaging::IHandler*)mHandler,
                                       (unsigned int const*)mHandlerIds, (unsigned int)mHandlerIdCount, mHandlerPriority);
    }
}

// @ 0x00f32100
void cTerrainSphereView_s00f32030::SetStop2(const RampPoint& color)
{
    mStop2 = color;
    mpStateMgr->FUN_00fb9240(mStop2);
}

// @ 0x00f32150
void cTerrainSphereView_s00f32030::SetStop3(const RampPoint& color)
{
    mStop3 = color;
    mpStateMgr->FUN_00fb91d0(mStop3);
}

// @ 0x00f321a0
void cTerrainSphereView_s00f32030::SetPointA(const RampPoint& color)
{
    mPointA = color;
    mpStateMgr->SetPointA(mPointA);
}

// @ 0x00f321f0
void cTerrainSphereView_s00f32030::SetPointB(const RampPoint& color)
{
    mPointB = color;
    mpStateMgr->SetPointB(mPointB);
}

// Globals this file owns
namespace s00f32880 {
int g_lastIndex = -1;   // 0x015b0194
}
namespace s00f355b0 {
float g_scale = 0.015625f;   // 0x0140e968
}
namespace s00f373a0 {
u32_s00f373a0 DAT_016c8538;   // 0x016c8538
}
namespace s00f392b0 {
const wchar_t g_TimeFormat[] = L"%-A";   // 0x0146d3c4
}
namespace s00f3a1e0 {
float g_13f1164 = 24.0f;   // 0x013f1164
float g_148d25c = 23.0f;   // 0x0148d25c
float g_15b02d8 = 0.5f;   // 0x015b02d8
float g_15b02e0 = 3.1415927f;   // 0x015b02e0
float g_16c87b8;   // 0x016c87b8
}
namespace s00f3b0c0 {
uint32_t g_016065f0;   // 0x016065f0
}
namespace s00f3c060 {
int g_15b0530 = 1082786048;   // 0x015b0530
cSpatialObject* g_16c87ec;   // 0x016c87ec
float g_16c87f8;   // 0x016c87f8
float g_16c87fc;   // 0x016c87fc
float g_16c8800;   // 0x016c8800
cSPMatrix3_s00f3c060 g_16c8850;   // 0x016c8850
}
namespace s00f3de30 {
uint32_t g_stats[12];   // 0x016c87bc
char g_disabledFlag;   // 0x016c89a8
}

// Globals this file owns
namespace s00f373a0 {
Vec4 DAT_016c851c;   // 0x016c851c
}
namespace s00f3cf10 {
// Settings the game registers under these names (0x0138dfb0 on).
float gBuildingInstanceWeight;   // 0x016c8884
float gVehicleInstanceWeight;   // 0x016c8894
float gCreatureInstanceWeight;   // 0x016c88a4
float gFixedObjectInstanceWeight;   // 0x016c88b4
float gPlaceableSoundInstanceWeight;   // 0x016c88c4
float gPlaceableEffectInstanceWeight;   // 0x016c88d4
float gUniqueBuildingsWeight;   // 0x016c88e4
float gUniqueVehiclesWeight;   // 0x016c88f4
float gUniqueCreaturesWeight;   // 0x016c8904
float gUniqueFixedObjectsWeight;   // 0x016c8914
float gUniquePlaceableSoundsWeight;   // 0x016c8924
float gUniquePlaceableEffectsWeight;   // 0x016c8934
float gMaxComplexity;   // 0x016c8944
}

// ------------------------------------------------------------------ s00f318e0
// Terraforming state of a scenario planet (0x00f32240..0x00f32700).
namespace SP { class cIApp; cIApp* App(); }                          // 0x0067dd10
int FUN_00ecc100(int);                                              // 0x00ecc100
extern "C" void* gpGlobalUI;                                        // 0x016c7aa4
extern "C" unsigned char g_bEditorMode;                             // 0x016065f8
extern "C" void* g_16065fc;                                         // 0x016065fc
extern "C" bool __fastcall FUN_00f401a0(char* self, int edx_unused); // 0x00f401a0
extern "C" void Instance();                                         // 0x00bc30b0 cTimeOfDay instance
struct cTimeOfDay {
    char pad00[0x24];
    float mDayLength;                                               // +0x24
    void FUN_00bc2f00(float v, void* a);                            // 0x00bc2f00
};

struct ReleasableView_s00f32410 { virtual void AddRef(); virtual void Release(); };
struct AppModeView_s00f32440 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual int v1c();
};
struct AppView_s00f32440 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual AppModeView_s00f32440* v50();
};

struct GlobalUi_s00f32240 { char pad[0x74]; char* m74; };

struct cPlanet_s00c8_30f0 {  // defined in SPGonzago/SPPlanet.cpp
    void FUN_00c70a00(float v);                                      // 0x00c70a00
    void FUN_00c70a50(float v);                                      // 0x00c70a50
    float GetTemperatureScore();                                     // 0x00c70a20
};

// ------------------------------------------------------------------ s00f30800
namespace SP { extern "C" void* GetTerraformTuning() throw(...); void* GetActivePlanet(); }   // 0x01049a10, 0x01021260
float __fastcall FUN_01049bf0(void* tuning);                                                  // 0x01049bf0
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();                                  // 0x00cd7d10
struct Owner; struct Src;
void FUN_00ace0f0(Owner* o, Src* s);                                                          // 0x00ace0f0
extern "C" bool FUN_00b1e500(VObj* o, int id);                                                // 0x00b1e500
extern "C" void FUN_00f23d20(int* a, int* b, int* c);                                                            // 0x00f23d20
extern int g_16c8480;                 // 0x016c8480  frame counter
extern void* g_16c848c;               // 0x016c848c
extern float g_13f9428;               // 0x013f9428
extern float g_15b0124;               // 0x015b0124
extern "C" float g_fHalf;             // 0x01471064
namespace s00f30800 {
struct GameDataVector { int mField00; struct Range { unsigned* mpBegin; unsigned* mpEnd; } mData; };
struct TerraformTool { void Update(unsigned __int64 ticks); };

// @ 0x00f316d0
void __stdcall DebugDraw3DTerraformBullseye(float scale)
{
    void* lu = ::SP::GetActivePlanet();
    float lava = ((cPlanet_s00c8_30f0*)lu)->GetTemperatureScore();
    void* tt = ::SP::GetTerraformTuning();
    if (!(FUN_01049bf0(tt) < lava)) return;

    ::SP::cPlanetModel* pm = ::SP::PlanetModel();
    float water = pm->GetWaterHeight();
    ::SP::cGameNounManager* nm = ::SP::NounManager();
    typedef ::SP::cGameNounManager::tGameDataVector tVector;
    const GameDataVector::Range& nouns = ((const GameDataVector*)nm->GetGameDataVector(
        (tVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(tVector*))Fn_00d3d420,
        (void (__cdecl*)(tVector*, ::SP::cGameData*))FUN_00ace0f0, (bool (__cdecl*)(::SP::cGameData*, unsigned int))FUN_00b1e500,
        0x18eb45e))->mData;
    for (unsigned *it = nouns.mpBegin, *end = nouns.mpEnd; it != end; ++it) {
        void* o = (void*)*it;
        if ((*(char(__thiscall**)(void*))(*(char**)o + 0x2c))(o)) continue;
        void* res = (void*)((char*)o + 0x5a8);
        if (((::SP::cCombatant*)res)->GetDamageState() == 2) continue;
        void* q = (void*)((char*)o + 0xc0);
        if (!((cPlanetModel_s00b7e3e0*)pm)->FUN_00b7e3e0((float*)(*(void*(__thiscall**)(void*))(*(char**)q + 0x2c))(q))) continue;
        float* op = (float*)(*(void*(__thiscall**)(void*))(*(char**)q + 0x2c))(q);
        float len = sqrtf(op[0] * op[0] + op[1] * op[1] + op[2] * op[2]) - water;
        if (!(len < g_15b0124)) continue;
        void* vt = *(char**)res;
        (*(void(__thiscall**)(void*, float, int, int, void*, int))((char*)vt + 0x18))(
            res, ((*(float(__thiscall**)(void*))((char*)vt + 0x58))(res) * scale) * ::g_fHalf, -1, 0x12, &g_16c848c, 0);
    }
}

// @ 0x00f31810
void TerraformTool::Update(unsigned __int64 ticks)
{
    ((void(__thiscall*)(void*, float))DebugDraw3DTerraformBullseye)(this, ticks * g_13f9428);
    if (++g_16c8480 > 1)
    {
        while (!g_16c84dc.empty())
        {
            PairBlock& impact = g_16c84dc.back();
            ((void (__cdecl*)(void*, void*, void*))FUN_00f23d20)(impact.p0, impact.p1, &impact.payload);
            g_16c84dc.pop_back();
        }
    }
}
} // namespace s00f30800

// @ 0x00f31d80
void TerraformState_s00f32240::setCC(float v)
{
    mCC = v;
    void* planet = ::SP::GetActivePlanet();
    if (planet && m194) {
        ((cPlanet_s00c8_30f0*)planet)->FUN_00c70a50(v);
        m194->SetTerraformValues(mD0, v, false);
    }
}

// @ 0x00f31de0
void TerraformState_s00f32240::setD0(float v)
{
    mD0 = v;
    void* planet = ::SP::GetActivePlanet();
    if (planet && m194) {
        ((cPlanet_s00c8_30f0*)planet)->FUN_00c70a00(v);
        m194->SetTerraformValues(v, mCC, false);
    }
}

// @ 0x00f31e60
float TerraformState_s00f32240::ratio()
{
    float lo, hi;
    m194->FUN_00fb7c50(&lo, &hi);
    return (mWaterRatio - lo) / (hi - lo);
}

struct IMessageServer_s00f31ea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void MessageSend(int id, int, int, int);                 // slot 6
};

// @ 0x00f31ea0
extern "C" void FUN_00f31ea0()
{
    ((IMessageServer_s00f31ea0*)::SP::MessageServer())->MessageSend(0x36b154d8, 0, 0, 0);
}

struct RefObj_s00f31ee0 { virtual void v00(); virtual void Release(); };
struct RefVector_s00f31ee0 { int* data; char pad[0x10]; int count; };

// The last object of the vector, or null when it is empty.
// @ 0x00f31ee0
int __fastcall FUN_00f31ee0(RefVector_s00f31ee0* c)
{
    struct Holder {
        RefObj_s00f31ee0* mp;
        Holder() {}
        ~Holder() { if (mp) { RefObj_s00f31ee0* p = mp; mp = 0; p->Release(); } }
        RefObj_s00f31ee0* get() const { return mp; }
        static const Holder& Borrow(const Holder& h) { const_cast<Holder&>(h).mp = 0; return h; }
    };
    return (int)(c->count ? (const Holder&)((Holder*)c->data)[c->count - 1] : Holder::Borrow(Holder())).get();
}

struct cPropertyList_s00f31f20 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void SetProperty(int id, ::EA::Variant* value);   // slot 5
};

// An EA::Variant released by hand: its inline destructor would add an exception frame here.
struct VariantStorage_s00f31f20 {
    int mData[4];
    unsigned short mFlags, mTypeId;
    VariantStorage_s00f31f20() : mFlags(0), mTypeId(0) {}
};

// @ 0x00f31f20
void FUN_00f31f20(cPropertyList_s00f31f20* self, int propertyId, int count, const void* data)
{
    VariantStorage_s00f31f20 v;
    ((::EA::Variant*)&v)->Construct(0x20, 0x98, data, 0xc, (unsigned int)count);
    self->SetProperty(propertyId, (::EA::Variant*)&v);
    if (v.mFlags & 4)
        ((::EA::Variant*)&v)->Destruct(false);
}

// @ 0x00f31f80
void SelectPlanetRecord()
{
    cRefCounted_s00f32030* p = (cRefCounted_s00f32030*)::SP::GetActivePlanetRecord();
    if (p != (cRefCounted_s00f32030*)g_16c8750) {
        cRefCounted_s00f32030* old = (cRefCounted_s00f32030*)g_16c8750;
        if (p) p->AddRef();
        g_16c8750 = p;
        if (old) old->Release();
    }
    ::SP::cPlanetRecord* q = (::SP::cPlanetRecord*)g_16c8750;
    if (q) g_16c85a0.CopyFrom(*q);
}

// @ 0x00f31b70
float TerraformState_s00f32240::blendedRange()
{
    TerrainRange_s00f31b90* range = (TerrainRange_s00f31b90*)mpPlanet;
    return range->mMin + (range->mMax - range->mMin) * mBlend;
}

// @ 0x00f31c20
void TerraformState_s00f32240::setRampEnabled(int v)
{
    mRampEnabled = (unsigned char)v;
    typedef void (cPlanetLike::*SetInt)(int);
    (m194->*reinterpret_cast<SetInt>(&cPlanetLike::SetRampEnabled))(v);
}

// @ 0x00f31c40
void TerraformState_s00f32240::setExtentU(unsigned v)
{
    if (v - 1 <= 0x3f) {
        float f = (float)v;
        mExtentU = f;
        m194->SetExtent((f - 0.5f) * 0.015625f, (mExtentV - 0.5f) * 0.015625f);
    }
}

// @ 0x00f31cb0
void TerraformState_s00f32240::setExtentV(unsigned v)
{
    if (v - 1 <= 0x3f) {
        float f = (float)v;
        mExtentV = f;
        m194->SetExtent((mExtentU - 0.5f) * 0.015625f, (f - 0.5f) * 0.015625f);
    }
}

// @ 0x00f31d20
void TerraformState_s00f32240::setScaleB(int v)
{
    if ((unsigned)(v - 1) <= 0xe) {
        mScaleB = v;
        ((TerrainMgr*)m194)->SetScaleB(v);
    }
}

// @ 0x00f31d50
void TerraformState_s00f32240::setScaleA(int v)
{
    if ((unsigned)(v - 1) <= 0xe) {
        mScaleA = v;
        ((TerrainMgr*)m194)->SetScaleA(v);
    }
}

// @ 0x00f32240
void TerraformState_s00f32240::fit(float t)
{
    if (!::SP::GetActivePlanet() || !m194)
        return;
    float lo, hi;
    m194->FUN_00fb7c50(&lo, &hi);
    float r = (hi - lo) * t + lo;
    if (r < 0.0f) r = 0.0f;
    else if (r > 1.0f) r = 1.0f;
    mWaterRatio = r;
    m194->SetWaterHeight(r);
    ((::SP::cPlanetModel_s00b8_7dc0*)::SP::PlanetModel())->ComputeContinents();
    m198 = ((GlobalUi_s00f32240*)::gpGlobalUI)->m74;
    if (m198)
        ((void (__fastcall*)(char*))&FUN_00f401a0)(m198);
}

// @ 0x00f323c0
void TerraformState_s00f32240::release100()
{
    if (m100) {
        if (m100->f10()) {
            m100->f0c(1);
            if (m100) {
                Owned_s00f323c0* p = m100;
                m100 = 0;
                p->Release();
            }
        }
    }
}

// @ 0x00f32410
void FUN_00f32410()
{
    ReleasableView_s00f32410* p = (ReleasableView_s00f32410*)g_16065fc;
    if (p) {
        g_16065fc = 0;
        p->Release();
    }
    g_bEditorMode = 1;
}

struct TickState_s00f32440 {
    float x, y, z, w;
    TickState_s00f32440(const cSPVector3& v, float aw) : x(v.x), y(v.y), z(v.z), w(aw) {}
    bool operator!=(const TickState_s00f32440& o) const { return !(x == o.x && y == o.y && z == o.z && w == o.w); }
};
static __forceinline bool Update_s00f32440(TickState_s00f32440& current, const TickState_s00f32440& next)
{
    const bool changed = current != next;
    if (changed)
        current = next;
    return changed;
}

// @ 0x00f32440
void TerraformState_s00f32240::tick(char force)
{
    if (mDC == 0.0f && !force)
        return;
    AppModeView_s00f32440* mode = ((AppView_s00f32440*)::SP::App())->v50();
    if (!mode->v1c())
        return;
    cSPVector3 v;
    v.x = 1.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    ::SP::cSPCreatureAnimal* avatar = ::SP::NounManager()->GetAvatar();
    if (avatar)
        v = avatar->GetPosition();
    const bool changed = Update_s00f32440(*(TickState_s00f32440*)m1BC, TickState_s00f32440(v, mD4));
    cTimeOfDay* tod = ((cTimeOfDay* (__cdecl*)())&Instance)();
    if (tod && changed)
        tod->FUN_00bc2f00(tod->mDayLength * mD4, &v);
}

// The two lists of 12-byte entries whose summed weight fills the planet meter.
struct SlotEntry_s00f325b0 { int key; int a; int b; };
struct SlotWeight_s00f325b0 { char pad[0x74]; float mWeight; };
struct SlotLists_s00f325b0 {
    char pad0[0x14];
    char* m14;                                                      // +0x014
    char* m18;                                                      // +0x018
    char pad1c[0xa0 - 0x1c];
    char* mA0;                                                      // +0x0a0
    char* mA4;                                                      // +0x0a4
    float GetTerraformComplexity();                                                 // 0x00f325b0
    int HasTerraformComplexityLeft(int dummy);                                           // 0x00f326d0
};

// The fill of the terraform mode complexity meter, 0 to 1. (Descriptive name.)
// @ 0x00f325b0
__declspec(noinline) float SlotLists_s00f325b0::GetTerraformComplexity()
{
    float sum = 0.0f;
    int n = (int)((m18 - m14) / 12);
    for (int i = 0; i != n; i++) {
        SlotEntry_s00f325b0& e = ((SlotEntry_s00f325b0*)(m14 + i * 12))[0];
        int q = ::FUN_00ecc100(e.key);
        float inv = 1.0f;
        sum += q ? ((SlotWeight_s00f325b0*)q)->mWeight : inv;
    }
    n = (int)((mA4 - mA0) / 12);
    for (int i = 0; i != n; i++) {
        SlotEntry_s00f325b0& e = ((SlotEntry_s00f325b0*)(mA0 + i * 12))[0];
        int q = ::FUN_00ecc100(e.key);
        float inv = 1.0f;
        sum += q ? ((SlotWeight_s00f325b0*)q)->mWeight : inv;
    }
    return SseClamp(sum * 0.002f, 0.0f, 1.0f);
}

// @ 0x00f326d0
int SlotLists_s00f325b0::HasTerraformComplexityLeft(int dummy)
{
    float r = GetTerraformComplexity();
    if (r < 1.0f) return 1;
    return 0;
}

// @ 0x00f326f0
char TerraformState_s00f32240::onMsg(int a, int b)
{
    if (a == 0x36b154d8 && m190 != 0)
        m190->FUN_00fa92f0();
    return 0;
}
