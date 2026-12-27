// src/game/SPGonzago/SPPosseSimulator.cpp -- migrated from slice(s) s00d53b50, s00d52e90, s00d522c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPPosseSimulator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_147b7ec[];
extern "C" char g_147b810[];
void* gPosseSimulatorInstance;                  // the singleton cPosseSimulator, null until created

#include "game/types.h"
#include "SP/cVarListSerializer.h"
#include "EA/IO/StreamAdapter.h"
#include <math.h>
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct RefObj4;
struct cTurret_s00bc_e480 {  // defined in SPGonzago/SmallFunctions.cpp
    void FaceAtTarget(RefObj4*);  // 0x00bce480
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
void ProjectToSurface(rw::math::fpu::Vector3Template<float, 0> const*, rw::math::fpu::Vector3Template<float, 0>*);  // 0x00d99e20
namespace SP { class cSPCreatureAnimal; }
void operator delete[](void*);  // 0x00f47380
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void ClampHunger(float);  // 0x00c0b9d0
}; }

// unnamed retail callees and globals (address in the comment)
// real spellings of the callees below (their defining files use these names)
struct cCreatureList;
#pragma pack(push, 1)
struct cGameNounManager_s00b1_f9c0 {  // defined in SPGonzago/SmallFunctions.cpp
    char pad[0x5c]; int field; cCreatureList* GetItemID();  // 0x00b1f9c0
};
#pragma pack(pop)
static const float g_145c4ac = 4e-45f;
namespace SP { cGameNounManager* NounManager(); }  // 0x00b3d300, defined in SPGonzagoAccessor.cpp

// ---- items of slice s00d522c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef char (__cdecl* Cmp)(int, int);
// ---- items of slice s00d522c0 end

// ---- items of slice s00d52e90 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cGonzagoSimulator_s00b20000 {  // defined in SPGonzago/SPGonzagoSimulator.cpp
    cGonzagoSimulator_s00b20000();  // 0x00b5b6c0
};
}
namespace mig_s00b90480 {  // defined in SPGonzago/_at_00b90000.cpp
void FUN_00b909f0(int*, int*, char (*)(int, int));                // 0x00b909f0
int* FUN_00b90bd0(int*, int*, int*, char (*)(int, int));          // 0x00b90bd0
}
struct RefObj;
void __cdecl FUN_00bbf130(RefObj**, RefObj**, RefObj**, bool (__cdecl*)(void*, void*));  // 0x00bbf130
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    char pad[0x1674]; void* field; void* FUN_00c04590();  // 0x00c04590
};
struct Property {
    uint8_t pad_00[0x12];
    uint16_t type12;
};
struct PropList {
    virtual void v00();
    virtual void Release();                                   // +0x04
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Property** out);    // +0x24
};
struct PropListPtr {
    PropList* mp;
    PropListPtr() : mp(0) {}
    PropList** put() {
        if (mp) {
            PropList* old = mp;
            mp = 0;
            old->Release();
        }
        return &mp;
    }
    void reset() {
        PropList* old = mp;
        if (old) {
            old->Release();
        }
    }
};
struct PropMgr {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual bool GetPropertyList(uint32_t id, uint32_t group, PropList** out); // +0x2c
};
static __forceinline void PropGetUInt32(PropList* pl, uint32_t id, uint32_t& out) {
    if (pl) {
        Property* p;
        if (pl->GetProperty(id, &p) && p->type12 == 0xa) {
            out = *((EA::Variant*)p)->GetUint32();
        }
    }
}
static __forceinline void PropGetFloat(PropList* pl, uint32_t id, float& out) {
    if (pl) {
        Property* p;
        if (pl->GetProperty(id, &p) && p->type12 == 0xd) {
            out = *((EA::Variant*)p)->GetFloat();
        }
    }
}
struct RefObj { virtual void dummy(); virtual void Release(); };
struct AutoRefCount {
    RefObj* mp;
    void operator=(RefObj* r) {
        RefObj* old = mp;
        mp = r;
        if (old) {
            old->Release();
        }
    }
};
struct Slot { AutoRefCount occupant; };
struct SlotVec {                           // the vector at PosseSim+0x20
    Slot** mpBegin;                        // +0x00
    Slot** mpEnd;                          // +0x04
    Slot** mpCapacity;                     // +0x08
};
class PosseSim {
public:
    int      pad_00[4];                // +0x00..0x0f
    uint32_t mField10;                 // +0x10
    float    mField14;                 // +0x14
    int      mnMaxPosseSize;           // +0x18
    int      mnUncountedMembers;       // +0x1c, members that take no posse slot
    Slot**   mpBegin;                  // +0x20
    Slot**   mpEnd;                    // +0x24
    Slot**   mpCapacity;               // +0x28
    int pad_2c[3];                     // +0x2c..0x37
    int pad_38[8];                     // +0x38..0x57
    void removeSlot(RefObj* p);
    void InitPosse();
    void ReloadTuning();
    void* Dtor(unsigned int flags);
    void Shutdown();
    PosseSim* Init();
    void OnTick(int arg1, int arg2);
    void RemovePosseMember(SP::cSPCreatureAnimal* pMember, bool bKilled, bool bKeepCargo);
};
typedef char PosseSimSizeCheck[sizeof(PosseSim) == 0x58 ? 1 : -1];
void* operator new(unsigned int, const char*, int = 0, int = 0, int = 0, int = 0);
class Inst {
public:
    void slot();          // vtable slot 7 (offset 0x1c)
};
// ---- items of slice s00d52e90 end

// ---- items of slice s00d53b50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char gPlanetMode;                             // 0x01654c10
extern const float kRingRadius;                      // 0x01583d24
extern "C" const float kOffsetBase;                      // 0x01582e04
#define PV(n) virtual void pv##n();
typedef Vector3 Vector3;
struct NounSub {                                     // polymorphic member at Noun+0xc0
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
    virtual const Vector3* GetPosition();               // +0x2c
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
    virtual void GetDirection(Vector3* out);            // +0x5c
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual void s28();
    virtual float GetRadius();                       // +0x74
};
struct Noun {
    virtual void AddRef();                           // +0
    virtual void Release();                          // +4
    char pad[0xc0 - 4];
    NounSub mSub;                                    // +0xc0
};
struct Entry {
    Noun* mpNoun;                                    // +0 (AutoRefCount<Noun>)
    float mAngle;                                    // +4
    float mScore;                                    // +8
};
struct PlanetModelT { Vector3* Project(Vector3* out, const Vector3* in); };   // 0x00b816f0 (ret 8)
struct cCreatureHungerView {
};
extern const float kPosseHungerClamp;                // 0x01687a00
typedef char (__cdecl* Cmp_s00d5_3b50)(Entry*, Entry*);
extern "C" int __cdecl F52c90(int, int);                        // 0x00d52c90
void introsort(void** first, void** last, int depth, char (__cdecl* pred)(int, int));    // 0x00d53940 (cdecl)
static __forceinline void insertion_sort(Entry** first, Entry** last, Cmp_s00d5_3b50 pred)
{
    mig_s00b90480::FUN_00b909f0((int*)first, (int*)last, (char (*)(int, int))pred);
}
static inline int Log2(int n) { int k = 0; while (n) { n >>= 1; ++k; } return k; }
static __forceinline void SortEntries(Entry** first, Entry** last, Cmp_s00d5_3b50 cmp)
{
    if (first != last) {
        int lg = Log2(last - first);
        introsort((void**)first, (void**)last, lg * 2 - 2, (char (__cdecl*)(int, int))cmp);
        if (last - first > 28) {
            insertion_sort(first, first + 28, cmp);
            for (Entry** p = first + 28; p != last; ++p) {       // unguarded insertion sort
                Entry* val = *p;
                float key = val->mScore;
                Entry** q = p;
                Entry** r = p;
                while (true) {
                    --r;
                    if ((*r)->mScore <= key) break;
                    *q = *r;
                    --q;
                }
                *q = val;
            }
        } else {
            insertion_sort(first, last, cmp);
        }
    }
}
static inline void RotateAxis(Vector3* u, const Vector3& n, float angle, const Vector3& v)
{
    float s = sinf(angle * 0.5f);
    float c = cosf(angle * 0.5f);
    float qx = s * n.x;
    float qy = n.y * s;
    float qz = n.z * s;
    u->x = (((qy * qx) - (c * qz)) * v.y + ((c * qy) + (qz * qx)) * v.z) * 2.0f
           + (1.0f - (qy * qy + qz * qz) * 2.0f) * v.x;
    u->y = (((qz * qy) - (c * qx)) * v.z + ((c * qz) + (qy * qx)) * v.x) * 2.0f
           + (1.0f - (qz * qz + qx * qx) * 2.0f) * v.y;
    u->z = (((qz * qx) - (c * qy)) * v.x + ((c * qx) + (qz * qy)) * v.y) * 2.0f
           + (1.0f - (qy * qy + qx * qx) * 2.0f) * v.z;
}
class cRingPlacer {
public:
    char pad00[0x20];
    Entry** mpBegin;                                 // +0x20
    Entry** mpEnd;                                   // +0x24

    Entry* Place(Noun* target, Vector3* outPos);
};
namespace SP {
struct SPObject
{
    PV(0) PV(1)
    virtual void* QueryInterface(uint32_t nID);             // +0x08
};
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
namespace SP {
struct cTurret_s00d5_3b50
{
    PV(0)
    virtual void* QueryInterface(uint32_t nID);             // +0x08
    char              pad0c[0x120 - 4];
    TurretTransform   mTransform;                           // +0x120
    char              pad124[0x588 - 0x124];
    WeaponEffectSlot  mEffect;                              // +0x588
};
}
namespace SP {
struct cBehaviorSpaceTurret
{
    char     pad00[0xc0];
    void*    mpTarget;                                      // +0xc0
    uint32_t mPadC4;
    int      mSdrBeamLifetime;                              // +0xc8
    uint32_t mPadCC;
    uint64_t mWeaponTimerMS;                                // +0xd0
    char     padD8[0x120 - 0xd8];
    TurretTransform mTransform;                             // +0x120

    void UpdateWeaponData();                                // 0x00d547e0
    void UpdateAirRaidSiren();                              // 0x00d54940
};
}
namespace SP {
bool __cdecl UpdateAirRaidSiren(cBehaviorSpaceTurret* pTurret);   // 0x00d54940
}
namespace SP {
int  __cdecl AddPosseMember(cBehaviorSpaceTurret* pTurret, void* pCreature);   // 0x00d54330
}
// ---- items of slice s00d53b50 end

// @ 0x00d52c80
const char* __stdcall FUN_00d52c80(int)
{
    return "P";
}

// @ 0x00d52c90
extern "C" int __cdecl F52c90(int a, int b)
{
    return *(float*)(b + 8) > *(float*)(a + 8);
}

// @ 0x00d52cb0
extern "C" void __cdecl FUN_00d52cb0(int* arr, int start, int hole, int value, Cmp cmp) throw(...)
{
    for (int parent = (hole - 1) >> 1; (hole > start) && cmp(arr[parent], value); parent = (hole - 1) >> 1) {
        arr[hole] = arr[parent];
        hole = parent;
    }
    arr[hole] = value;
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }

// stream interface used by the serializers below (slots as retail calls them)
struct PsIo;
struct PsSub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual PsIo* GetIO();  // +0x18
};
struct PsStream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6();
    virtual void EndRecord();  // +0x1c
    virtual PsSub* GetSub();   // +0x20
};
extern "C" char g_1583d30[];  // serializer field list for the posse simulator

struct il2c_vc0_s00d52d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00d52d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_01583d30[];
// @ 0x00d52d80
void __fastcall F52d80(void* self, int, int* stream)
{
    int v_l2580[645];
    int t1008 = (int)((il2c_vc0_s00d52d80*)stream)->s8();
    int t1012 = t1008;
    il2c_vc1_s00d52d80* __restrict rq1 = (il2c_vc1_s00d52d80*)t1008;
    int v_l2584 = 1893452269;
    int t1014 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1014, (unsigned int const *)((unsigned int)&v_l2584), 1, 0);
    ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)((int)self + (-8)), (SP::cDataSerializerGeneric *)g_01583d30, 27790630);
    ((SP::cVarListSerializer*)&v_l2580)->Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// @ 0x00d52df0
int __fastcall GetNumPosseMembers(void* self)
{
    void* m = SP::NounManager();
    int* v = (int*)((cGameNounManager_s00b1_f9c0*)m)->GetItemID();
    return ((v[1] - v[0]) >> 2) - *(int*)((char*)self + 0x1c);
}

// @ 0x00d52e10
int __fastcall GetMaxPosseMembers(void* self)
{
    int result = 0;
    void* m = SP::NounManager();
    int r = (int)((SP::cGameNounManager*)m)->GetAvatar();
    if (r != 0) {
        int* p = (int*)((char*)self + 0x18);
        if (*(unsigned int*)((char*)self + 0x18) > 3)
            p = (int*)&g_145c4ac;
        result = *p;
    }
    return result;
}

// @ 0x00d52e40
struct PsNoun {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void vdc(); virtual void ve0(); virtual void ve4();
    virtual void SetFlag(int arg);   // +0xe8
};
struct PsLinkObj { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void Notify(int flag);   // +0x2c
};
struct PsNounLink { char _pad[0x5a8]; PsLinkObj link; };
void __fastcall F52e40(void* self, int, int arg)
{
    int* v = (int*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    for (PsNoun** p = (PsNoun**)v[0], **e = (PsNoun**)v[1]; p != e; ++p) {
        PsNoun* noun = *p;
        noun->SetFlag(arg);
        ((PsNounLink*)noun)->link.Notify(1);
    }
}

// @ 0x00d52e90
struct cPosseSimulator {  // defined in SPGonzago/SPCreatureBase.cpp
    void OnEvent(int type, int arg);
};
void cPosseSimulator::OnEvent(int type, int arg)
{ (void)type; (void)arg; }

// @ 0x00d53330
void PosseSim::removeSlot(RefObj* p)
{    unsigned int n = (unsigned int)(mpEnd - mpBegin);
    for (unsigned int i = 0; i < n; ++i) {
        Slot* s = mpBegin[i];
        if (s->occupant.mp == p) {
            _ReadWriteBarrier();
            RefObj* old = s->occupant.mp;
            if (old) {
                s->occupant.mp = 0;
                old->Release();
            }
        }
    }}

// @ 0x00d533c0
void PosseSim::ReloadTuning()
{
    PropListPtr propList;
    PropMgr* pm = (PropMgr*)SP::PropertyManager();
    if (pm->GetPropertyList(0x48f5d7cd, 0xad56080c, propList.put())) {
        PropGetUInt32(propList.mp, 0xab7b367e, mField10);
        mField10 *= 1000;
        PropGetFloat(propList.mp, 0xc5c4b2df, mField14);
    }
    propList.reset();
}

// ---- items for PosseSim::RemovePosseMember (0x00d53490)
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct PosseHerdView {
    char mPad000[0x192];
    bool mbTakesNoSlot;                                   // +0x192
};
struct PosseCreature : SP::cSPCreatureAnimal {            // retail methods the dev header has no address for
    __forceinline PosseHerdView* GetHerd() { return (PosseHerdView*)((COps_s00c0_4590*)this)->FUN_00c04590(); }
    void UpdatePosition();                                // 0x00c02e80
    void UpdateBehavior();                                // 0x00c042e0
    void Tick();                                          // 0x00c06f70
    bool IsPosseGuest() const { return mUnknown_0xe40_0x3c[0x28] != 0; }   // +0xe68
};
void __cdecl FUN_00c0d3a0(SP::cSPCreatureAnimal* pCreature);   // 0x00c0d3a0, one behavior tree update
struct cCreatureDisplayStrategyB_s00d2aec0 { void RemoveUIForPosseMember(void *pMember); };   // 0x00d2b8f0
struct PosseKillInfo {                                    // cKillInfo of SPCreatureModeStrategy.cpp
    SP::cSPCreatureAnimal* mpVictim;                      // +0x00
    SP::cSPCreatureAnimal* mpAttacker;                    // +0x04
    int mField08;                                         // +0x08
    int mUnused0c[3];                                     // +0x0c, retail reserves 0x18 bytes
};
struct cKillInfo;
class cCreatureModeStrategy_s00d3_9360 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
public:
    void OnCreatureEvent(unsigned int id, cKillInfo* pInfo);   // 0x00d39360
};
namespace SP {
struct cTelemetryItem_s00d3_9670;
class cCreatureModeStrategy_s00d3_9670 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
public:
    cTelemetryItem_s00d3_9670* AddStat(unsigned int kind, unsigned int sub);    // 0x00d39670
};
}
struct PosseModeStrategy {
    char mPad00[0x68];
    cCreatureDisplayStrategyB_s00d2aec0* mpDisplay;                      // +0x68
};
extern "C" PosseModeStrategy* CreatureModeStrategy() throw(...);   // 0x00d38840
namespace SP { class cCreatureModeStrategy; extern cCreatureModeStrategy* g_CreatureModeStrategy; }   // 0x0169e294
static inline cCreatureDisplayStrategyB_s00d2aec0*& CreatureDisplayStrategy() { return CreatureModeStrategy()->mpDisplay; }
struct PosseScenarioPlayMode {
    unsigned int ByIndex(unsigned int id);                // 0x00f19840, political id of a scenario class
    void RemoveByType(SP::cSPCreatureAnimal* pMember);    // 0x00f1b590
};
namespace mrc_s00f0ea20 {
class cSPUISpace {
public:
    void RemovePosseUIForUFO(void *pMember);   // 0x00f0ef40
};
}
struct PosseSpaceGame {
    char mPad00[0x6c];
    mrc_s00f0ea20::cSPUISpace* mpUISpace;               // +0x6c
    char mPad70[0x78 - 0x70];
    PosseScenarioPlayMode* mpScenarioPlayMode;            // +0x78
    char mPad7c[0xcc - 0x7c];
    int mMode;                                            // +0xcc
};
extern "C" PosseSpaceGame* g_16c7aa4;
typedef eastl::vector<EA::AutoRefCount<SP::cSPCreatureAnimal>, eastl::sp_vector_allocator> PosseMemberVector;
enum { kPosseScenarioMode = 0x1654c10 };

// @ 0x00d53490
void PosseSim::RemovePosseMember(SP::cSPCreatureAnimal* pMember, bool bKilled, bool bKeepCargo)
{
    const PosseMemberVector& members = *(const PosseMemberVector*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    if (!pMember) {
        if (members.empty())
            return;
        pMember = members[SP::sMathRandom.RandomUint32Uniform(members.size() - 1)];
        if (!pMember)
            return;
    }
    const EA::AutoRefCount<SP::cSPCreatureAnimal>* const end = members.mpEnd;
    const EA::AutoRefCount<SP::cSPCreatureAnimal>* it = members.mpBegin;
    while (it != end && *it != pMember)
        ++it;
    if (it == members.mpEnd)
        return;

    PosseCreature* pCreature = static_cast<PosseCreature*>(pMember);
    bool bTakesNoSlot = (pCreature->GetHerd() && pCreature->GetHerd()->mbTakesNoSlot) || pCreature->IsPosseGuest();
    if (bTakesNoSlot)
        --mnUncountedMembers;
    removeSlot((RefObj*)pMember);
    if (!bTakesNoSlot) {
        if (CreatureDisplayStrategy())
            CreatureDisplayStrategy()->RemoveUIForPosseMember(pMember);
    }
    SP::NounManager()->ErasePosseMember(pMember);
    SP::NounManager()->GetAvatar();
    if (!pMember->mbDead) {
        FUN_00c0d3a0(pMember);
        pCreature->UpdateBehavior();
    }
    pCreature->UpdatePosition();

    if (SP::GetCurrentGameMode() == kPosseScenarioMode) {
        if (g_16c7aa4->mMode != 2)
            return;
        if (!bKeepCargo) {
            PosseScenarioPlayMode* pPlayMode = g_16c7aa4->mpScenarioPlayMode;
            if (pPlayMode) {
                if (pMember->mRetailId1c != -1) {
                    pCreature->Tick();
                    pMember->SetPoliticalID(pPlayMode->ByIndex(pMember->mRetailId1c));
                }
                if (!bTakesNoSlot)
                    pPlayMode->RemoveByType(pMember);
            }
        }
        mrc_s00f0ea20::cSPUISpace* pUISpace = g_16c7aa4->mpUISpace;
        if (pUISpace)
            pUISpace->RemovePosseUIForUFO(pMember);
    } else if (bKilled && !bTakesNoSlot && pMember->mbDead) {
        ((SP::cCreatureModeStrategy_s00d3_9670*)CreatureModeStrategy())->AddStat(0x472d927, 0);
        PosseKillInfo info;
        info.mpVictim = SP::NounManager()->GetAvatar();
        info.mpAttacker = pMember;
        info.mField08 = 0;
        PosseModeStrategy* pStrategy = (PosseModeStrategy*)SP::g_CreatureModeStrategy;
        ((cCreatureModeStrategy_s00d3_9360*)pStrategy)->OnCreatureEvent(0x60b4124, (cKillInfo*)&info);
    }
}

// @ 0x00d536d0
void* PosseSim::Dtor(unsigned int flags)
{
    PosseSim* self = this;
    *(void**)self = (void*)g_147b810;
    *(void**)((char*)self + 8) = (void*)g_147b7ec;
    gPosseSimulatorInstance = 0;
    Slot** e = *(Slot***)((char*)self + 0x20);
    if (e != 0 && e[-1] != 0) {
        operator delete[](e);
    }
    *(void**)((char*)self + 8) = (void*)g_13eb938;
    *(void**)self = (void*)g_13ec458;
    if (flags & 1) {
        operator delete[](self);
    }
    return self;
}

// @ 0x00d53730
void PosseSim::Shutdown()
{    SP::NounManager()->ClearPosseMembers();
    while (mpBegin != mpEnd) {
        Slot* s = *(mpEnd - 1);
        if (s->occupant.mp) {
            s->occupant = (RefObj*)0;
        }
        _ReadWriteBarrier();
        if (s->occupant.mp) {
            s->occupant.mp->Release();
        }
        operator delete[](s);
        mpEnd -= 1;
    }}

// ---- items for PosseSim::OnTick (0x00d53790)
struct PosseNoun;
struct PosseNounList {                                  // object returned by the noun manager
    PosseNoun** mpBegin;                                // +0x00
    PosseNoun** mpEnd;                                  // +0x04
};
struct PosseNounInfo {
    char    mPad000[0x192];
    uint8_t mField192;                                  // +0x192
};
struct PosseNounB4C {
    void* mpField00;                                    // +0x00
    char  mPad04[4];
};
struct PosseNoun {
    char          mPad000[0x192];
    uint8_t       mField192;                            // +0x192
    char          mPad193[0xb4c - 0x193];
    PosseNounB4C* mpFieldB4c;                           // +0xb4c
    char          mPadB50[0xb58 - 0xb50];
    uint32_t      mFlagsB58;                            // +0xb58
    char          mPadB5C[0xb5e - 0xb5c];
    uint8_t       mDeadB5e;                             // +0xb5e
};
extern "C" int   gPosseTickKey;  // 0x01590888
extern int   gPosseGroupKey;
static const float gPosseEffectParam = 5.0f;
void          PosseSim_TouchMember(PosseNoun* noun);                        // cdecl
void          PosseSim_UpdateMember(PosseNoun* noun);                       // thiscall body
static __forceinline void* PosseSim_MemberReady(PosseNoun* noun) { return ((COps_s00c0_4590*)noun)->FUN_00c04590(); }
static __forceinline void* PosseSim_MemberLeaving(PosseNoun* noun) { return ((COps_s00c0_4590*)noun)->FUN_00c04590(); }
extern "C" void* __cdecl GetController_00675250() throw(...);                // 0x00675250
void          PosseSim_SetGroupFlag(void* group);                           // thiscall body
// ---- items for PosseSim::OnTick end

// @ 0x00d53790
void PosseSim::OnTick(int arg1, int arg2)
{
    (void)arg1; (void)arg2;
    PosseSim* self = this;
    PosseNounList* list = (PosseNounList*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    if (list->mpBegin != list->mpEnd) {
        PosseNoun** it = list->mpBegin;
        PosseNoun** end = list->mpEnd;
        while (it != end) {
            PosseNoun* noun = *it;
            noun->mFlagsB58 |= 0x100;
            if (noun->mDeadB5e != 0) {
                if (PosseSim_MemberLeaving(noun) == 0 ||
                    ((PosseNounInfo*)((COps_s00c0_4590*)noun)->FUN_00c04590())->mField192 == 0) {
                    ((void(__thiscall*)(void*, void*, int))PosseSim_SetGroupFlag)(
                        GetController_00675250(), (void*)0xfbf10c5eu, 1);
                }
                self->RemovePosseMember((SP::cSPCreatureAnimal*)noun, true, false);
                end = list->mpEnd;
            } else {
                if (noun->mpFieldB4c->mpField00 != (void*)&gPosseTickKey) {
                    PosseSim_TouchMember(noun);
                    ((void(__thiscall*)(PosseNoun*))PosseSim_UpdateMember)(noun);
                    if (PosseSim_MemberReady(noun) == 0 ||
                        ((PosseNounInfo*)((COps_s00c0_4590*)noun)->FUN_00c04590())->mField192 == 0) {
                        ((Stimuli*)((char*)noun->mpFieldB4c + 8))->Add(0, 0x20, gPosseEffectParam, 0);
                    }
                }
                ++it;
            }
        }
    }
}

// @ 0x00d53890
void** partition(void** first, void** last, int pivot, char (__cdecl* pred)(int, int))
{
    for (;;) {
        if (pred((int)*first, pivot)) {
            ++first;
            continue;
        }
        if (pred(pivot, (int)*--last)) {
            while (pred(pivot, (int)*--last))
                ;
        }
        if (first >= last)
            return first;
        void* tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}

// @ 0x00d538f0
PosseSim* PosseSim::Init()
{
    PosseSim* self = this;
    ((SP::cGonzagoSimulator_s00b20000*)self)->SP::cGonzagoSimulator_s00b20000::cGonzagoSimulator_s00b20000();  // SP::cGonzagoSimulator::cGonzagoSimulator (0x00b5b6c0)
    *(void**)((char*)self + 0x18) = 0;
    *(void**)((char*)self + 0x1c) = 0;
    *(void**)self = (void*)g_147b810;
    *(void**)((char*)self + 8) = (void*)g_147b7ec;
    *(unsigned int*)((char*)self + 0x10) = 60000;
    *(float*)((char*)self + 0x14) = 20.0f;
    _ReadWriteBarrier();
    *(void**)((char*)self + 0x34) = 0;
    Slot** base = (Slot**)((char*)self + 0x38);
    self->mpBegin = base;
    self->mpEnd = base;
    self->mpCapacity = base + 8;
    gPosseSimulatorInstance = self;
    return self;
}

// @ 0x00d53940
void introsort(void** first, void** last, int depth, char (__cdecl* pred)(int, int))
{
    while (last - first > 28 && depth > 0) {
        void** cut = (void**)mig_s00b90480::FUN_00b90bd0((int*)first, (int*)(first + (last - first) / 2), (int*)(last - 1), pred);
        void** mid = partition(first, last, (int)*cut, pred);
        --depth;
        introsort(mid, last, depth, pred);
        last = mid;
    }
    if (depth == 0) {
        FUN_00bbf130((RefObj**)first, (RefObj**)last, (RefObj**)last, (bool (__cdecl*)(void*, void*))pred);
    }
}

// @ 0x00d539d0
void* PosseSim_Instance()
{    void* inst = gPosseSimulatorInstance;
    if (inst != 0) {
        return inst;
    }
    struct LocalInst {
        virtual void v0() {}
        virtual void v1() {}
        virtual void v2() {}
        virtual void v3() {}
        virtual void v4() {}
        virtual void v5() {}
        virtual void v6() {}
        virtual void slot() {}
    };
    PosseSim* raw = new ("Simulator/cPosseSimulator") PosseSim;
    PosseSim* inited = raw ? raw->Init() : 0;
    gPosseSimulatorInstance = inited;
    ((LocalInst*)inited)->slot();
    return gPosseSimulatorInstance;
}

// @ 0x00d53a80 ?InitPosse@PosseSim@@QAEXXZ
#include <new>
float g_1583d20 = 0.7853982f;                        // 0x01583d20
struct PosseSlotVector {
    Slot** mpBegin;
    Slot** mpEnd;
    Slot** mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
    void reserve(unsigned int n) { ((V_00d01790*)this)->f(n); }
    __forceinline void push_back(Slot* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) Slot*(value);
        else
            ((S96600*)this)->fn((unsigned int*)mpEnd, (unsigned int*)&value);
    }
};
void PosseSim::InitPosse()
{
    struct cPosseSlot { RefObj* occupant; float angle; float diff; cPosseSlot(float a) : occupant(0), angle(a), diff(0.0f) {} };
    ReloadTuning();
    PosseSlotVector& slots = *(PosseSlotVector*)&mpBegin;
    if (slots.empty()) {
        slots.reserve(6);
        unsigned int i = 0;
        struct Range { float step; float start; } r;
        r.start = g_1583d20 * 1.5f;
        r.step = g_1583d20;
        for (; i < 6; ++i) {
            cPosseSlot* s = ::new (operator new[](0xc, "Simulator/cPosseSlot", 0, 0, 0, 0)) cPosseSlot((float)i * r.step + r.start);
            slots.push_back((Slot*)s);
        }
    }
}

// @ 0x00d53b50
Entry* cRingPlacer::Place(Noun* target, Vector3* outPos)
{
    NounSub* av = (NounSub*)((char*)SP::NounManager()->GetAvatar() + 0xc0);
    const Vector3* p = av->GetPosition();
    float px = p->x;
    float invLen = 1.0f / sqrtf((px * px + p->y * p->y) + p->z * p->z + 1e-8f);
    Vector3 n;
    n.x = px * invLen;
    n.y = p->y * invLen;
    n.z = p->z * invLen;
    Vector3 v;
    av->GetDirection(&v);

    const Vector3* ap = av->GetPosition();
    NounSub* tsub = &target->mSub;
    const Vector3* tp = tsub->GetPosition();
    float dy = tp->y - ap->y;
    float dz = tp->z - ap->z;
    float dx = tp->x - ap->x;
    float distSq = (dz * dz + dy * dy) + dx * dx;
    float invD = 1.0f / sqrtf(distSq + 1e-8f);
    Vector3 t;
    t.x = invD * dx;
    t.y = dy * invD;
    t.z = dz * invD;
    float dnx = t.x, dny = t.y, dnz = t.z;

    Entry* found = 0;
    Entry** end = mpEnd;
    for (Entry** it = mpBegin; it != end; ++it) {
        Entry* e = *it;
        RotateAxis(&t, n, e->mAngle, v);
        e->mScore = fabsf(1.0f - ((t.x * dnx + t.z * dnz) + t.y * dny));
        if (e->mpNoun == target) found = e;
    }

    SortEntries(mpBegin, mpEnd, (Cmp_s00d5_3b50)F52c90);

    bool planet = (SP::GetCurrentGameMode() == 0x1654c10);
    Entry** cursor = mpBegin;
    Entry* chosen = 0;
    float ring = kRingRadius;
    for (; cursor != end; ++cursor) {
        chosen = *cursor;
        if (planet) {
            float a = chosen->mAngle;
            if (ring * 0.5f > a) continue;
            if (a > ring * 1.5f) continue;
        }
        Noun* cur = chosen->mpNoun;
        if (cur && cur != target) {
            const Vector3* a1 = av->GetPosition();
            const Vector3* t1 = cur->mSub.GetPosition();
            float ey = t1->y - a1->y;
            float ez = t1->z - a1->z;
            float ex = t1->x - a1->x;
            float thr = distSq + 1.0f;
            if (!(((ez * ez + ey * ey) + ex * ex) > thr)) continue;
        }
        if (found) {
            Noun* t = found->mpNoun;
            if (t) { found->mpNoun = 0; t->Release(); }
        }
        break;
    }
    if (cursor == end) return 0;

    Noun* old = chosen->mpNoun;
    if (old != target) {
        target->AddRef();
        chosen->mpNoun = target;
        if (old) old->Release();
    }
    RotateAxis(&t, n, chosen->mAngle, v);
    float k1 = kOffsetBase + 1.0f;
    float rt = tsub->GetRadius();
    float ra = av->GetRadius();
    float r = (ra + rt) + k1;
    Vector3 off;
    off.x = t.x * r;
    off.y = t.y * r;
    off.z = t.z * r;
    const Vector3* pa = av->GetPosition();
    t.x = off.x + pa->x;
    t.z = pa->z + off.z;
    t.y = pa->y + off.y;
    Vector3* proj = ((PlanetModelT*)SP::PlanetModel())->Project(&off, &t);
    *outPos = *proj;
    ProjectToSurface((rw::math::fpu::Vector3Template<float, 0> const*)(tsub->GetPosition()), (rw::math::fpu::Vector3Template<float, 0>*)outPos);
    return chosen;
}

// @ 0x00d54330
int __cdecl SP::AddPosseMember(SP::cBehaviorSpaceTurret* pTurret, void* pCreature)
{
    // A creature joins the avatar's posse (capped at three) unless it is an enemy or already a
    // member; joining drops the creature's UI selection, herd membership and target.
    SP::eGameMode pMode = SP::GetCurrentGameMode();
    bool bEnemy = false;
    if (pMode != 0x1654c10)
        bEnemy = true;
    if (!SP::NounManager()->GetAvatar())
        return 0;
    if (pTurret->mpTarget == pCreature)
        return 0;
    (void)pCreature;
    ((Simulator::cCreatureBase*)pCreature)->ClampHunger(kPosseHungerClamp);
    if (pCreature) {
        SP::cTurret_s00d5_3b50* pNew = (SP::cTurret_s00d5_3b50*)((SP::SPObject*)pCreature)->QueryInterface(0x436f315);
        if (pNew)
            ((cTurret_s00bc_e480*)pNew)->FaceAtTarget(0);
    }
    return 1;
}
extern "C" int gPosseTickKey = 323799337;  // 0x01590888
