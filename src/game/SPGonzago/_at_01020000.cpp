// src/game/SPGonzago/_at_01020000.cpp -- migrated from slice(s) s0102f0d0, s0102be20, s01021e50 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01020000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cEmpire.h"
#include "SP/cGameData.h"
#include "SP/cVarListSerializer.h"
using SP::cVarListSerializer;
#include "SP/cStar.h"
using SP::cStar;
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
#include "SP/GameMode.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPTimer.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPOLDPaletteItemUIDragAndBuy.h"
#define STANDIN_BACKGROUND_010225d0
#include "SPGonzago/StandInCallees.h"
#include "SP/cGonzagoTimer.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "sse_helpers.h"
#include "SP/SPUILayoutHelpers.h"
int GetSetting1();
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cSPSimulatorSpaceGame;
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
struct cSPPlayerInventory;
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
struct cSolarSystem_s00c8_5a30 {  // defined in SPGonzago/SPSolarSystem.cpp
    void UpdateBodies(float);  // 0x00c86390
};
void operator delete[](void*);  // 0x00f47380
namespace SP {
struct cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
    bool BoolProp(unsigned int) const;  // 0x006a25a0
}; }
extern "C" __declspec(noinline) void ApplyFilterConstraints(void*, char) throw(...);  // 0x0102c7f0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
using SP::cPropertyList;
float __cdecl FUN_00c70e20(void* planet, int mode);  // 0x00c70e20

extern char g_014996a8[];                       // 0x14996a8 vtable
extern char g_014996a4[];                       // 0x14996a4 vtable
extern char g_013eb394[];                       // 0x13eb394 vtable
extern char g_013ef094[];                       // 0x13ef094 vtable

// ---- items of slice s01021e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct cVTable {
    void* mpSlots[0x100];                       // 0x000
};
class cDispatchObject {
public:
    void* Call(int nSlot) {
        return ((void* (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    int32_t CallInt(int nSlot) {
        return ((int32_t (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    void CallVoid(int nSlot) {
        ((void (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    cVTable* mpTable;                           // 0x000
};
class cRefCounted {
public:
    virtual void AddRef();                      // slot 0x00
    virtual void Release();                     // slot 0x04
};
class cPlanetList {
public:
    void Erase(void** ppFirst, void** ppLast);

    void** mpBegin;                             // 0x000
    void** mpEnd;                               // 0x004
    void** mpCapacity;                          // 0x008
};
class cSPBackgroundSimManager {
public:
    void Read(cVarListSerializer* pSerializer);
    void ActivatePlanet(void* pPlanetKey);
    void Destroy(int32_t nFlags);
    void UpdatePlanetTerraforming(void* pPlanet, int32_t nDelta);

    int32_t mnElapsedTime;                      // 0x000
    cDispatchObject* mpSimulator;               // 0x004
    cDispatchObject* mpStar;                    // 0x008
    cDispatchObject* mpCommObject;              // 0x00c
    int32_t mnState;                            // 0x010
    int32_t mnUnused14;                         // 0x014
    int32_t mnTimeRemaining;                    // 0x018
    cRefCounted* mpRequest;                     // 0x01c
    cPlanetList mPlanets;                       // 0x020
    uint8_t mPad02c[0x1c];                      // 0x02c
};
extern cSPBackgroundSimManager* g_pBackgroundSim;        // 0x16dda8c
class cSolarSystem {
public:
    void Tick(int32_t nDelta);
    cDispatchObject* GetPlanet(int32_t nIndex);
};
class cSimPlanetLowLOD {
public:
    void UpdateTerraforming(int32_t nDelta);
    void Tick(int32_t nDelta);
};
void SimulateBackgroundTick(void* pStar, int32_t nDelta);
float g_fBackgroundTickScale = 0.001f;                      // 0x13f9428
// ---- items of slice s01021e50 end

// ---- items of slice s0102be20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
extern "C" void* ObjectTemplateDB_0067cb40() throw(...);
void ConstraintInit(void* pOut, uint32_t nA, int nB, uint32_t nC);
void FilterApply(void* pOut, uint32_t nCount);
void FilterEvaluate(void* pA, void* pB);
void MatchApply(void* pOut, uint32_t nCount);
void MatchEvaluate(void* pA, void* pB);
char BigCatQuery(void* pA, void* pB);
// ---- items of slice s0102be20 end

// ---- items of slice s0102f0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_zero;        // 0x01485378
int g_ProtoKeys[7] = { -1712771323, 1312782199, 1203833171, 1925484929, 546349339, -1139785242, -1051290150 };                         // 0x015b7600
typedef unsigned int uint;
struct GetsProperty {
virtual void q0();
virtual void q1();
virtual void q2();
virtual void q3();
virtual void q4();
virtual void q5();
virtual void q6();
virtual void q7();
    virtual void q8();
    virtual bool GetProperty(uint id, void** out);       // +0x24
};
struct cEmpire;
template <class T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }   // eastl::min
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };  // 0x00c30cb0, the empire's money (+0xd0)
struct InvMeter {
    char  pad[0x7f4];
    float mfCurrent;                        // +0x7f4
    float mfMax;                            // +0x7f8
};
namespace SP { void* GetUFOSimulator(); }
struct RelationshipManager {
    bool CanContact(cEmpire* other);                        // 0x00c31bc0
};
struct cStarRecordVec { int* mpBegin; int* mpEnd; int* mpCapacity; };
struct cEmpire {
    char pad[0x84];
    cStarRecordVec mStars;                  // +0x84
    int GetHomePlanet();                    // 0x00c31730
    bool CanContact(cEmpire* other);        // 0x00c31bc0
};
extern "C" void* __fastcall cEmpireGetHomePlanet(cEmpire* self) throw(...);                    // 0x00c31730
extern "C" bool  __fastcall FUN_00c31bc0(void* self, void* dummy, void* target) throw(...);    // 0x00c31bc0
__declspec(noinline) bool cEmpire::CanContact(cEmpire* other) { return FUN_00c31bc0(this, 0, other); }  // 0x00c31bc0
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }   // 0x010212a0
struct Triple { uint a, b, c; };                        // 12-byte value, the cached "layout"
struct VtableProto {
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void p10();
virtual void p14();
virtual void p18();
virtual void p1c();
virtual void p20();
virtual void p24();
virtual void p28();
virtual void p2c();
virtual void p30();
virtual void p34();
virtual void p38();
virtual void p3c();
virtual void p40();
virtual void p44();
virtual void p48();
virtual void p4c();
virtual void p50();
virtual void p54();
virtual void p58(void* v, int z);
};
struct VtableCfg {
virtual void c00();
virtual void c04();
virtual void c08();
virtual void c0c();
virtual void c10();
virtual void c14();
virtual void c18();
    virtual bool c1c(void* v, int z);           // +0x1c
virtual void c20();
virtual void c24();
virtual void c28();
virtual void c2c();
virtual void c30();
virtual void c34();
virtual void c38();
    virtual bool c3c(void* v);                  // +0x3c
virtual void c40();
virtual void c44();
virtual void c48();
    virtual void c4c(void* v, void* tag);       // +0x4c
};
struct VtableCfg2 {
virtual void d00();
virtual void d04();
virtual void d08();
virtual void d0c();
virtual void d10();
virtual void d14();
virtual void d18();
virtual void d1c();
virtual void d20();
virtual void d24();
virtual void d28();
virtual void d2c();
virtual void d30();
virtual void d34();
virtual void d38();
virtual void d3c();
    virtual void d40(uint id);
};
struct VtableMsg {
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
virtual void m20();
virtual void m24(void* handler, uint id);
};
struct KeyNode {
    KeyNode* mpRight;
    KeyNode* mpLeft;
    KeyNode* mpParent;
    uint     mColor;
    uint     mKey;
    Triple   mValue;
};
struct KeyMap {
    uint     mCompare;                       // +0x00
    KeyNode* mpAnchorRight;                  // +0x04
    KeyNode* mpAnchorLeft;                   // +0x08
    KeyNode* mpRoot;                         // +0x0c
    uint     mColor;                         // +0x10
    uint     mnSize;                         // +0x14
    KeyMap();                                // 0x00bf2c60
    void DoNukeSubtree(KeyNode* n);          // 0x009a9600
    Triple* Get(uint key);                   // 0x00bf9700  find-or-insert, returns &value
    void    Set(uint key, const Triple& v);  // 0x00bf4a60
};
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
struct Vec3_s00bf_4170 { float mX, mY, mZ; };                                  // from _at_00bf0000.cpp
void __fastcall SetModelTypeKey(void* pMap, int edx, int* pKey, const Vec3_s00bf_4170* pValue);  // 0x00bf4a60
struct cSPSpaceEconomyTuning {
    char pad0[8];
    cPropertyList* mPropList;                             // +8
    int   GetTradeCaptureOfferPrice(int index);           // 0x0102fa30
    int   GetHomeWorldBuildingMultiplier();               // 0x0102fb70
    int   GetEnergyRechargeDelayMS();                     // 0x0102fbf0
    float GetEnergyRechargePerMS();                       // 0x0102fc60
    int   GetTradeCaptureCostForPlanet(int index);        // 0x01030000
    int   CalcAttackRequestCost(float place);             // 0x01030650
    int   GetPeaceOfferPrice(int index, cEmpire* e);      // 0x01030930
    int   GetPeaceBadOfferDelta(cEmpire* e);              // 0x010309c0
    int   GetPeaceVeryBadOfferDelta(cEmpire* e);          // 0x01030a30
    int   GetPeaceGoodOfferDelta(cEmpire* e);             // 0x01030aa0
    float GetSpiceMultiplier(int index);                           // 0x0102f8c0
    int   f0102f8d0(cEmpire* e, float* out);              // 0x0102f8d0
};

namespace SP {
class cGameNounManager; cGameNounManager* NounManager();                                  // 0x00b3d300
class cStarManager; cStarManager* StarManager();                                          // 0x00b3d2a0
}
extern "C" void* SpaceGameGet() throw(...);                                               // 0x01002bd0
struct cPlanetRef { int GetCommContext(); };                                              // 0x00ce6950, the planet's id
struct GoalVec { __declspec(noalias) char* FindOrAdd(unsigned int* key); };                                   // 0x00ba4e60
struct S_00c8b770 { int Get(); };                                                         // 0x00c8b770, a star's solar system
struct cBackgroundPlanet_s010225d0 {
    bool IsActive() { return ((cPlanet_s00c7_0c00*)this)->FUN_00c70c00(); }
    void* GetSimulator() { return ((SP::cSPOLDPaletteItemUIDragAndBuy*)this)->GetPaletteItem(); }   // 0x008414c0, folded
    cPlanetRef*& GetRecord() { return *(cPlanetRef**)((char*)this + 0x13c); }
};
struct cBackgroundSystem_s010225d0 {
    char mPad00[0x10];
    cBackgroundPlanet_s010225d0** mpBegin;                 // +0x10
    cBackgroundPlanet_s010225d0** mpEnd;                   // +0x14
};
struct cBackgroundRecords_s010225d0 {
    cPlanetRef** mpBegin;
    cPlanetRef** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cBackgroundEmpire_s010225d0 { char mPad00[0x2c]; cBackgroundRecords_s010225d0 mPlanets; };       // +0x2c
struct cBackgroundGame_s010225d0 { char mPad00[0x30]; cBackgroundEmpire_s010225d0* mpEmpire; };         // +0x30
struct cPlanetReleaser_s010225d0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void Release();                                // +0xc0
};
struct cBackgroundPlanetRef_s010225d0 {
    cBackgroundPlanet_s010225d0* mpObject;
    cBackgroundPlanetRef_s010225d0() : mpObject(0) {}
    ~cBackgroundPlanetRef_s010225d0() { if (mpObject) ((cPlanetReleaser_s010225d0*)mpObject)->Release(); }
};
// The time since a planet's spice was last updated is kept by the noun manager, by the planet's id.
struct cPlanetHistories_s010225d0 {
    char mPad0000[0x11c0];
    GoalVec mHistories;                                    // +0x11c0
    SP::cSPTimer& SpiceTimer(unsigned int& planetID) { return *(SP::cSPTimer*)(mHistories.FindOrAdd(&planetID) + 0x80); }
};
static __forceinline cPlanetHistories_s010225d0* PlanetHistories_s010225d0()
{
    return (cPlanetHistories_s010225d0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
}
static __forceinline float SecondsSinceSpice_s010225d0(cPlanetRef* record)
{
    unsigned int planetID = record->GetCommContext();
    const unsigned __int64 elapsed = ((SP::cSPTimer*)((int*)PlanetHistories_s010225d0()->mHistories.FindOrAdd(&planetID) + 0x20))->GetElapsedTime();
    return (float)elapsed * 0.001f;
}
static __forceinline void RestartSpice_s010225d0(cPlanetRef* record, bool bFirst)
{
    unsigned int planetID = record->GetCommContext();
    cPlanetHistories_s010225d0* const histories = PlanetHistories_s010225d0();
    if (bFirst) {
        histories->SpiceTimer(planetID).Start();
        ((SP::cGonzagoTimer&)histories->SpiceTimer(planetID)).AddTime(1200000);
    } else {
        histories->SpiceTimer(planetID).Restart();
    }
}

// @ 0x010225d0
// Runs the parts of space that go on without the player, in steps of one second; false when no step was due.
bool SimulateBackground(void* pPlanet, int32_t nDelta)
{
    cBackgroundPlanet_s010225d0* const planet = (cBackgroundPlanet_s010225d0*)pPlanet;
    if (planet && planet->IsActive()) {
        cSimPlanetLowLOD* const simulator = (cSimPlanetLowLOD*)planet->GetSimulator();
        simulator->UpdateTerraforming(nDelta);
    }
    bool bSimulated = false;
    g_pBackgroundSim->mnElapsedTime += nDelta;
    while (g_pBackgroundSim->mnElapsedTime >= 1000) {
        g_pBackgroundSim->mnElapsedTime -= 1000;
        cBackgroundSystem_s010225d0* const system = (cBackgroundSystem_s010225d0*)((S_00c8b770*)g_pBackgroundSim->mpStar)->Get();
        if (system) {
            const int count = (int)(system->mpEnd - system->mpBegin);
            for (int i = 0; i < count; ++i) {
                cBackgroundPlanet_s010225d0* const other = system->mpBegin[i];
                if (other->IsActive()) {
                    SP::cSimPlanetLowLOD_s00c8_29e0* const simulator = (SP::cSimPlanetLowLOD_s00c8_29e0*)other->GetSimulator();
                    (simulator->*(void (SP::cSimPlanetLowLOD_s00c8_29e0::*)(void*, void*, int))&SP::cSimPlanetLowLOD_s00c8_29e0::FUN_00c83050)(planet, other, 1000);
                }
            }
        }
        if (planet) {
            const float seconds = SecondsSinceSpice_s010225d0(planet->GetRecord());
            RestartSpice_s010225d0(planet->GetRecord(), seconds == 0.0f);
            ((CPlanet*)planet)->UpdatePlanetSpiceProduction(seconds);
        }
        const cBackgroundRecords_s010225d0& records = ((cBackgroundGame_s010225d0*)SpaceGameGet())->mpEmpire->mPlanets;
        for (int i = 0, count = records.size(); i < count; ++i) {
            cBackgroundPlanetRef_s010225d0 owned;
            n00bb59b0::cPlanetRecord_s00bb59b0* const record = (n00bb59b0::cPlanetRecord_s00bb59b0*)records.mpBegin[i];
            ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet(record, (n00bb59b0::cPlanet**)&owned.mpObject);
            if (owned.mpObject != planet) {
                const float seconds = SecondsSinceSpice_s010225d0(records.mpBegin[i]);
                RestartSpice_s010225d0(records.mpBegin[i], seconds == 0.0f);
                ((CPlanet*)owned.mpObject)->UpdatePlanetSpiceProduction(seconds);
            }
        }
        bSimulated = true;
    }
    return bSimulated;
}

// @ 0x01022920
void AdvanceBackgroundSim(int32_t nDelta)
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        cSPBackgroundSimManager* pManager = g_pBackgroundSim;
        SimulateBackground(pManager->mpSimulator, nDelta);
    }

    int32_t nState = (g_pBackgroundSim)->mnState;
    if (nState != 0) {
        if (nState != 1)
            return;
    }

    cStar* pStar = (cStar*)(g_pBackgroundSim)->mpStar;
    if (pStar == nullptr)
        return;
    cSolarSystem* pSystem = (cSolarSystem*)pStar->GetSolarSystem();
    if (pSystem == nullptr)
        return;

    float fCharge = (float)(uint32_t)nDelta * g_fBackgroundTickScale;
    ((cSolarSystem_s00c8_5a30*)pSystem)->UpdateBodies(fCharge);
}
struct StarTree { StarTree(); };
namespace mig_s004e2f20 { namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } } }
namespace SP { namespace FunctionalMatch { struct ConstraintNode; } }
int GetSetting1();
namespace mig_s004e2f20 { namespace eastl { struct CVec { void DoDestroyValues(mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270 *, mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270 *); void DoInsertValue(mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270 *, mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270 const &); }; } }
namespace SP { namespace FunctionalMatch { struct ConstraintNode { ConstraintNode(SP::FunctionalMatch::ConstraintNode const &); }; } }

// @ 0x0102c7f0
extern "C" void ApplyFilterConstraints(void* pUnused, char bSecond) throw(...)
{
    (void)pUnused;
    Vec3 filter;
    filter.mX = 0.0f;
    filter.mY = 0.0f;
    filter.mZ = 0.0f;

    void* pDatabase = ObjectTemplateDB_0067cb40();
    (void)pDatabase;
    uint8_t constraint[0x30];
    ConstraintInit(constraint, 0x2dd90af, 0, 0x476a98c7);

    if (bSecond != 0) {
        ConstraintInit(constraint, 0x3cc89b1, 0, 0x913b23be);
    }

    FilterApply(&filter, 1);
    if ((void*)0 != (void*)0)
        FilterEvaluate(nullptr, nullptr);
    if (BigCatQuery(nullptr, nullptr) != 0)
        (void)0;
    MatchApply(&filter, 1);
    MatchEvaluate(&filter, nullptr);
}

class cPoolRefCount_s0102_f0d0 {                 // subobject at +0x004
public:
    cPoolRefCount_s0102_f0d0() : mpVtbl(g_013ef094), mRefs(0) {}

    void*   mpVtbl;                                 // +0x000
    int32_t mRefs;                                  // +0x004
};

class cSlotPool_s0102_f0d0 {
public:
    cSlotPool_s0102_f0d0();                         // 0x0102f710
    bool Take(Triple* out);                         // 0x0102f660
    void Reset();                                   // 0x0102f220
    bool f0102f0d0(int* pUnused, int* record);      // 0x0102f0d0
    void f0102f340();                               // 0x0102f340
    void f0102f4a0();                               // 0x0102f4a0
    bool f0102f5a0(int arg);                        // 0x0102f5a0

    void*   mpVtbl;                                 // +0x000
    cPoolRefCount_s0102_f0d0 mRef;                  // +0x004
    int32_t mHandler;                               // +0x00c
    int32_t mHandlerArgs[4];                        // +0x010
    int32_t mSlotMask;                              // +0x020
    Triple  mEntries[0x15];                         // +0x024
    int32_t mTaken5[3];                             // +0x120
    Triple  mSlots[3];                              // +0x12c
    int32_t mTaken[3];                              // +0x150
    int32_t mCacheMask;                             // +0x15c
    int32_t mNext5;                                 // +0x160
    int32_t mNext;                                  // +0x164
};

struct il2c_vc0_s0102f340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int, int);
};
struct il2c_vc1_s0102f340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15(int);
};
struct il2c_vc2_s0102f340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_rotl)
extern "C" unsigned char g_015b7600[];
extern "C" unsigned char g_015fd918[];
extern "C" int __cdecl FUN_00401010(...);
struct C_00bf9700_s0102f340 { int FUN_00bf9700(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x0102f340
void cSlotPool_s0102_f0d0::f0102f340()
{
    int v_l28[7];
    int v_l36[2];
    int t1075;
    int t1005 = (int)(*(int*)g_015fd918);
    unsigned char v_l45 = (unsigned char)((unsigned char)((int)((SP::cDirectPropertyList*)t1005)->BoolProp(100955890)));
    ((StarTree*)&v_l28)->StarTree::StarTree();
    int t1017 = ((mSlotMask + 1) & ~mSlotMask) & 7;
    if (t1017 != 0) {
        int v_l44 = t1017;
        *(float*)&(v_l44) = (float)(unsigned int)v_l44;
        int t1019 = 0;
        int t1022 = ((unsigned int)v_l44 >> 23) - 127;
        *(int*)((char*)this + t1022*4 + 288) = t1019;
        v_l44 = 1;
        int t1025 = ((t1022 * 84) + (int)this) + 36;
        do {
            int t1028 = (int)((C_00bf9700_s0102f340*)((int)&v_l28))->FUN_00bf9700((unsigned int)((int)(*(int*)((char*)t1019 + (int)g_015b7600))));
            *(int*)t1025 = *(int*)t1028;
            *(int*)((char*)t1025 + 4) = *(int*)((char*)t1028 + 4);
            *(int*)((char*)t1025 + 8) = *(int*)((char*)t1028 + 8);
            int t1040 = (int)((il2c_vc0_s0102f340*)GetSetting1())->s7(t1025, 0);
            if ((unsigned char)t1040 == (unsigned char)0) {
                *(int*)((char*)this + t1022*4 + 288) |= v_l44;
                if (v_l45 != (unsigned char)t1040) {
                    if ((unsigned char)((int)((il2c_vc1_s0102f340*)(int)GetSetting1())->s15(t1025)) == (unsigned char)0) {
                        int t1053 = (int)GetSetting1();
                        (*(unsigned short*)&v_l36[1]) = (unsigned short)(0);
                        (*(unsigned short*)((char*)&v_l36[0] + 6)) = (unsigned short)(7);
                        (v_l36[0]) = 305617043;
                        ((il2c_vc2_s0102f340*)t1053)->s19(t1025, ((int)&v_l36));
                    }
                }
            }
            t1019 = t1019 + 4;
            t1025 = t1025 + 12;
            v_l44 = (int)_rotl(v_l44, 1);
        } while ((unsigned int)t1019 < 28);
        mSlotMask |= t1017;
    }
    int t1069 = (v_l28[3]);
    if (t1069 != 0) {
        do {
            ((WorldMapStorage*)((int)&v_l28))->DoNukeSubtree((eastl::rbtree_node_base*)(unsigned int)((int)(*(int*)t1069)));
            t1075 = *(int*)((char*)t1069 + 4);
            operator delete[]((void *)t1069);
            t1069 = t1075;
        } while (t1075 != 0);
    }
}

struct il2c_vc0_s0102f4a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int, int);
};
struct il2c_vc1_s0102f4a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15(int);
};
struct il2c_vc2_s0102f4a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
extern "C" unsigned char g_015fd918[];
extern "C" int __cdecl FUN_00401010(...);
struct C_00bf2c60_s0102f4a0 { void FUN_00bf2c60(); };
// @ 0x0102f4a0
void cSlotPool_s0102_f0d0::f0102f4a0()
{
    int v_l28[7];
    unsigned char v_l37 = (unsigned char)((unsigned char)((int)((SP::cDirectPropertyList*)(((int)((int)(*(int*)g_015fd918)))))->BoolProp(100955890)));
    ((StarTree*)((C_00bf2c60_s0102f4a0*)&v_l28))->StarTree::StarTree();
    int t1016 = ((mCacheMask + 1) & ~mCacheMask) & 7;
    if (t1016 != 0) {
        int v_l36[2];
        (v_l36[0]) = t1016;
        *(float*)&v_l36[0] = (float)(((unsigned int)((v_l36[0]))));
        int t1022 = ((unsigned int)(v_l36[0]) >> 23) - 127;
        int t1024 = (int)this + (((int)((t1022 * 3) + 75)) * 4);
        *(int*)((char*)this + t1022*4 + 336) = 0;
        ApplyFilterConstraints((void*)t1024, (char)0);
        int t1034 = (int)((il2c_vc0_s0102f4a0*)GetSetting1())->s7(t1024, 0);
        if ((unsigned char)t1034 == (unsigned char)0) {
            *(int*)((char*)this + t1022*4 + 336) = 1;
            if (v_l37 != (unsigned char)t1034) {
                if ((unsigned char)((int)((il2c_vc1_s0102f4a0*)(int)GetSetting1())->s15(t1024)) == (unsigned char)0) {
                    int t1046 = (int)GetSetting1();
                    (*(unsigned short*)&v_l36[1]) = (unsigned short)(0);
                    (*(unsigned short*)((char*)&v_l36[0] + 6)) = (unsigned short)(6);
                    (v_l36[0]) = 305617043;
                    ((il2c_vc2_s0102f4a0*)t1046)->s19(t1024, (int)(((int)((int)&v_l36))));
                }
            }
        }
        mCacheMask |= t1016;
    }
    ((WorldMapStorage*)&v_l28)->DoNukeSubtree((eastl::rbtree_node_base*)(unsigned int)(((int)((v_l28[3])))));
}

// @ 0x0102f820
extern "C" int f0102f820(cEmpire* e) throw(...)
{
    cEmpire* player = (cEmpire*)SP::GetPlayerEmpire();
    if (e == player) {
        SP::cPlanetRecord* home = (SP::cPlanetRecord*)cEmpireGetHomePlanet(player);
        return SP::GetActivePlanetRecord() != home ? 1 : 0;
    }
    if (e->CanContact(player))
        return 2;
    int* a = (int*)e->mStars.mpBegin;
    int* b = (int*)player->mStars.mpBegin;
    uint level = ((::RelBook*)(uint)((RelationshipManager*)SP::RelationshipManager()))->GetRelLevel((unsigned int)((cEmpire*)a), (unsigned int)((cEmpire*)b), 1);
    if (level <= 4) {
        switch (level) {
        case 0:
        case 1:  return 5;
        case 3:
        case 4:  return 3;
        }
    }
    return 4;
}

// @ 0x0102f8c0
float cSPSpaceEconomyTuning::GetSpiceMultiplier(int index)
{
    return *(float*)((char*)((int*)this)[3] + index * 4);
}

// @ 0x0102f8d0
int cSPSpaceEconomyTuning::f0102f8d0(cEmpire* e, float* out)
{
    float  price = 0.0f;
    float* data = 0;
    int    count = 0;
    SP::GetPropertyAsFloatArray(mPropList, 0x5e8fcdd, &count, &data);
    if (count > 0)
        price = data[Min(count - 1, f0102f820(e))];
    InvMeter* inv = (InvMeter*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory();
    float amount = inv->mfMax - inv->mfCurrent;
    int   cost = SseCeilToInt(amount * price);
    if (price > g_zero) {
        amount = Min(amount, (float)Min(cost, ((cEmpire_s00c3_0cb0*)SP::GetPlayerEmpire())->FUN_00c30cb0()) / price);
        cost = SseCeilToInt(amount * price);
    }
    if (out)
        *out = amount;
    return cost;
}

extern char gSpaceEconomyTuning[];
namespace SP { extern "C" void* GetSpaceEconomyTuning() throw(...); }

// @ 0x0102f810
void* SP::GetSpaceEconomyTuning()
{
    return gSpaceEconomyTuning;
}
