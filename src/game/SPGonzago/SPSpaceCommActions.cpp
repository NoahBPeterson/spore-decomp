// src/game/SPGonzago/SPSpaceCommActions.cpp -- migrated from slice(s) s0102daa0, s0102cd90, s0102df20, s0102be20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceCommActions.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char gCommSpeakerText[];  // 0x013fa1d4

#include "game/types.h"
#include <intrin.h>
#include <new>
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cSolarSystem.h"
#include "SP/cStarManager.h"
#include "EA/Allocator/GlobalOperators.h"
#include <math.h>
#include "SP/Accessor.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/MissionMgr.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "cSPVector3.h"
#include "eastl/string.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/eRelationshipEvents.h"
#include "SP/EditorAccessors.h"
#include "SP/SPUILayoutHelpers.h"
#include <string.h>
int GetUniverseContext();                           // 0x01021080
int GetSetting1();
struct WStr {                                              // eastl::basic_string<wchar_t>
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
    uint32_t mCap;
    static int Length(const wchar_t* text)
    {
        const wchar_t* end = text;
        while (*end)
            ++end;
        return (int)(end - text);
    }
    WStr& operator=(const wchar_t* text) { WStr* const self = this; ((eastl::basic_string<wchar_t, eastl::allocator>*)self)->assign(text, text + Length(text)); return *self; }
};
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
class cSPMission;
namespace EA { namespace ResourceMan { class Key; } }
struct BannerList {  // defined in SPGonzago/_at_00ba6750_b.cpp
    int FUN_00ba6dc0(unsigned int);  // 0x00ba6dc0
};
namespace SP {
struct cPollinator {  // defined in SPEditors/SPPollinator.cpp
    void UpdateProperty(unsigned int, EA::ResourceMan::Key const&);  // 0x0060d860
}; }
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct C_00fec590_s01012910 {  // defined in SPGonzago/SPMissionManager.cpp
    cSPMission* CreateMissionFromID(unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00fec590
};
struct cSPUISpace_s0106_a0a0 {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_0106ac90(void*);  // 0x0106ac90
};
namespace SP {
struct cAchievementsController {  // defined in SPEditors/SPAchievements.cpp
    void AutoTest(unsigned int, int);  // 0x00676e90
}; }
struct cTriggerMgr {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
struct cPlanet_s00c8_30f0 {  // defined in SPGonzago/_at_00c709d0_b.cpp
    int GetTechLevel();  // 0x00c70e00
};
struct S_00c8b770 {  // defined in SPGonzago/SmallFunctions.cpp
    int Get();  // 0x00c8b770
};
struct TradeInfo;
struct cSPPlayerInventory;
namespace SP { class cTerrainSphere; }
struct CActTarget_s00ad_7ad0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Dtor();  // 0x00ad7ad0
};
struct SpaceTool {  // defined in SPGonzago/_at_00aeb3e0.cpp
    void FUN_00aeb720(int, int, int, int, int, int);  // 0x00aeb720
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct cStarManager_s00ba_6490 {  // defined in SPGonzago/SmallFunctions.cpp
    TradeInfo* GetTradeInfo();  // 0x00ba6490
};
struct cStarRecord_s00bb_9af0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool TestFlag(unsigned int);  // 0x00bb9af0
};
struct cGameNounManager_s00bb_9c00 {  // defined in SPGonzago/SmallFunctions.cpp
    bool Flag();  // 0x00bb9c00
};
struct cSPMission_s00c5_b390 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetEmpire(int);  // 0x00c5b390
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct S_004df400 {  // defined in SPBake/SmallFunctions.cpp
    void* f();  // 0x004df400
};
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
struct cFillEntry;
struct cStarRecord_s0103_93a0;
namespace SP { class cEmpire; }
struct cSPSpaceEconomyTuning {  // defined in SPGonzago/SPSpaceEconomyTuning.cpp
    int GetTradeCaptureOfferPrice(int);  // 0x0102fa30
    int GetPeaceOfferPrice(int, SP::cEmpire*);  // 0x01030930
    int GetPeaceBadOfferDelta(SP::cEmpire*);  // 0x010309c0
    int GetPeaceVeryBadOfferDelta(SP::cEmpire*);  // 0x01030a30
    int GetPeaceGoodOfferDelta(SP::cEmpire*);  // 0x01030aa0
    int CalcAttackRequestCost(int);  // 0x01030650
};
struct cMissionMultiStep {  // defined in SPGonzago/SPMissionMultiStep.cpp
    void AcceptCurrentStep();  // 0x00c59eb0
    void CompleteCurrentStep();  // 0x00c59f00
    void FUN_00c59f60();  // 0x00c59f60
    void* GetCurrSubMission();  // 0x00c59d90
};
namespace SP {
struct cSPMission {  // defined in SPGonzago/SPClassGetters.cpp
    void Accept();  // 0x00c485b0
}; }
struct cTrading {  // defined in SPGonzago/SPUISpaceTrading.cpp
    void F1075990();  // 0x01075990
};
namespace SP {
struct cSPUISpaceTrading_s0107_7470 {  // defined in SPGonzago/SPUISpaceTrading.cpp
    void FUN_01077630();  // 0x01077630
}; }
struct PlayerUFO {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void* AddPosseMember(int, char);  // 0x010027b0
};
struct cSpaceTradeRouteManager {  // defined in SPGonzago/SPSpaceTradeRouteManager.cpp
    int GetNumberOfPlayerTradeRoutes();  // 0x01037f20
    void GetPlayerProgressOnTradeRoute(uint32_t, uint32_t);  // 0x01037e40
    int RemoveTradeRoute(void* pSystem);  // 0x01038300
    bool RemoveAllTradeRoutesFromSystem(void*);  // 0x010383a0
};
struct cSpaceTradeRouteManager_s0103_93a0 {  // defined in SPGonzago/SPSpaceTradeRouteManager.cpp
    void AddTradeRoute(cStarRecord_s0103_93a0*, unsigned int, cStarRecord_s0103_93a0*, unsigned int);  // 0x010393a0
};
struct cSPUISpaceTrading {  // defined in SPGonzago/SPUISpaceTrading.cpp
    void Deactivate();  // 0x01075ef0
};
namespace SP {
struct cSPMissionMultiDelivery_s00c5_7570 {  // defined in SPGonzago/SPMissionMultiDelivery.cpp
    int OnDelivery(int, void*);  // 0x00c57ef0
}; }
struct cPlayer_s00c7_5e70 {  // defined in SPGonzago/SPPlayer.cpp
    int GetPeacePriceForPlayer(cPlayer_s00c7_5e70*);  // 0x00c76800
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool HasFlagOrInsert(unsigned int);  // 0x00c77bf0
}; }
namespace SP {
struct cPlayer_s00c7_b120 {  // defined in SPGonzago/SPPlayer.cpp
    void SetWarFlag20(int, char);  // 0x00c7bc20
    void ResetWarDataWithPlayer(int);  // 0x00c7be30
}; }
namespace SP {
class cRelationshipManager {  // defined in SPGonzago/SPRelationshipSimulator.cpp
public:
    void StartPeace(SP::cEmpire*, SP::cEmpire*);  // 0x00d038e0
    void StartAlliance(SP::cEmpire*, SP::cEmpire*);  // 0x00d06920
    float RecordEvent(unsigned int, unsigned int, SP::eRelationshipEvents, float);  // 0x00d05d90
}; }
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
struct cSPPlayerInventory {  // defined in SPGonzago/SPPlayerInventory.cpp
    void FUN_00ff45e0(cFillEntry*);  // 0x00ff45e0
};
void operator delete[](void*);  // 0x00f47380
namespace SP { class cEmpire; }
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c47180(unsigned int);  // 0x00c47180
}; }
struct cRaidEvent {  // defined in SPGonzago/SPMissionRaid.cpp
    void SetTargetEmpire(SP::cEmpire*);  // 0x00c5b370
};
struct cSPRaidEvent {  // defined in SPGonzago/SPMissionRaid.cpp
    int GenerateBomberCount();  // 0x00c5b530
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float GetRel(unsigned int, unsigned int, int);  // 0x00d00a10
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
    void ClearEvents(unsigned int, unsigned int);  // 0x00d05830
    void A1e30(struct Noun*, struct Noun*);  // 0x00d01e30
};
struct cSPMissionManager_s00fe_e3d0 {  // defined in SPGonzago/SPMissionManager.cpp
    char IsPlanetARaidTarget(void*, unsigned int*);  // 0x00fee590
    unsigned FUN_00feed30(void* empire, void* planet);  // 0x00feed30
};
struct cSpaceTuning {  // defined in SPGonzago/SPSpaceTuning.cpp
    float FUN_01040820(float);  // 0x01040820
    int FUN_010407d0(void*);  // 0x010407d0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace SP { bool FUN_01044640(); }  // 0x01044640
void Shutdown();  // 0x0102d820
void CloseCommScreenToSpace();  // 0x0102cd40
void ClearAttackRequest();  // 0x0102d7e0
void ResumeSpaceGame();  // 0x0102cd30
void ClearTradeRoute(void*);  // 0x0102c980

// ---- items of slice s0102be20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
struct cMissionKey;
struct cMissionData {
    uint8_t mPad000[0x13c];                     // 0x000
    cMissionKey* mpMissionKey;                  // 0x13c
};
struct cSpaceGameSub;
struct cSpaceGame {
    uint8_t mPad00[0x18];                       // 0x00
    cSpaceGameSub* mpSubObject;                 // 0x18
};
struct cMissionKey {
};
struct cMission {
    uint32_t GetID() { return ((uint32_t(__thiscall*)(void*))(*(void***)this)[0xa4 / 4])(this); }
};
void* GetPlayerHomePlanet();  // 0x01021370
static inline bool IsPlayerHomePlanet(cMissionKey* pKey) { return pKey == (cMissionKey*)GetPlayerHomePlanet(); }
struct cSpiceManager {
    void AutoAddSpiceToCargo(void* pData);
};
struct cSpaceGameSub {
};
void* ResolveNoun(void* pNoun);
extern "C" void* GetSpaceRelationshipTuning() throw(...);
extern "C" void* FUN_00dd1ca0() throw(...);
void* MissionResultLookup(void* pA, void* pB);
char CheckMissionAllowed(void* pOwner, void* pMission);
char TestAchievement(uint32_t nId, int nA);
int GetLanguageOwner(int nLanguage);
int GetRelationshipValue(void* pCreature, void* pMission);
void CompleteMissionStep(void* pA, void* pB, uint32_t nId, uint32_t nValue);
void AutoTestAchievement(void* pController, uint32_t nId, int nValue);
void AddAchievementScore(int nValue);
void ApplyRelationshipChange(void* pA, uint32_t nId, uint32_t nValue);
void* CreateWantedMission(void* pPlanet, void* pKey);
void* SetMissionResult(void* pA, void* pB);
// ---- items of slice s0102be20 end

// definitions elsewhere that the stand-ins below forward to
struct cEmpire;
struct Vec3;
struct cCivData;
class cRewardTierOwner;
void __fastcall cEmpireFUN_00c30bb0(cEmpire*);  // 0x00c30bb0, SPEmpire.cpp
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire*) throw(...);
extern "C" void* __fastcall cEmpireFUN_00c30c80(cEmpire*) throw(...);
extern "C" cRewardTierOwner* __fastcall cEmpireGetHomePlanet(cEmpire*) throw(...);  // 0x00c31730
cCivData* __fastcall cEmpireFindNearestCity(cEmpire*, Vec3);  // 0x00c313d0
void __fastcall FUN_00c31a00(void*, void*, int);  // 0x00c31a00
void __fastcall FUN_00c322f0(void*, void*, int);  // 0x00c322f0
extern "C" int __fastcall FUN_00bba790(char*, int);  // 0x00bba790
namespace Ns00ae9490 {  // defined in SPGonzago/_at_00ae0000.cpp
struct String64;
struct CommManager { void CloseCommEvent(); };         // 0x00aea210
struct SpaceTool { void AssignString(String64*); };    // 0x00aea230
}
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }  // 0x00ae09b0
struct CReg_s01001700 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void FUN_010019a0();  // 0x010019a0
};
struct cSubObj_s0107_5500 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_01075500();  // 0x01075500
};
struct cPlanet_s00c7_0c00 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00c70c00();  // 0x00c70c00
};
struct CPlanet {  // defined in SPGonzago/SPPlanet.cpp
    void* FUN_00c71e70();  // 0x00c71e70
};
struct SimCivObject_c7;
int SimCivObject_Func705c0(SimCivObject_c7*, int);  // 0x00c705c0
namespace n00bb9950 {  // defined in SPGonzago/_at_00bb0000.cpp
struct cStarRecord {
    int GetStarSystemPurchaseValue();  // 0x00bba990
    void* GetPlanetRecord(int);        // 0x00bbaa60
}; }
namespace n00bb59b0 {  // defined in SPGonzago/_at_00bb0000.cpp
struct cPlanetRecord_s00bb59b0;
struct cPlanet;
struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0*, cPlanet**); };  // 0x00bb59b0
}
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0* FUN_00e39ab0(uint32_t, void*, int*, uint32_t*, int, uint32_t, uint32_t*, int*);  // 0x00e39ab0
namespace SP {
class cSPUICommScreen {  // defined in SPGonzago/SPUICommScreen.cpp
public:
    void SetSpeakerText(void*);  // 0x00dd2ad0
}; }
struct cSPUICommScreen_s00ae8390 {  // defined in SPGonzago/SPUICommScreen.cpp
    void SetResponseCount(int);  // 0x00dd3ed0
};

static __forceinline int CommContextId(void* record) { return (int)((cStarRecordRef_s00ce_6950*)record)->GetCommContext(); }

// ---- items of slice s0102df20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_key_016de7e4[];
extern int g_targetPlanetIndex;             // 0x015b751c
static const char k_Military_Planet[] = "SPG_SystemSurrender_Military_Planet";      // 0x0149963c "SPG_SystemSurrender_Military_Planet"
typedef unsigned int uint;
struct Obj;
struct SPVectorU {
    unsigned* begin;    // +0x00
    unsigned* end;      // +0x04
    unsigned* cap;      // +0x08
};
SPVectorU g_attackRequestPlanets;            // 0x016decac
struct Tuning;
struct PaintSystemHost;
extern "C" Tuning* GetSpaceEconomyTuning() throw(...);                     // SP::GetSpaceEconomyTuning
struct PtrVec { Obj** b; Obj** e; Obj** c; };
struct Obj {
    // event log / UI (b3d4a0, b3d4d0 return one of these)
    void m_aea210() { ((Ns00ae9490::CommManager*)this)->CloseCommEvent(); }
    void m_aeb3e0(int a, int b, int c, int d, int e, int f, int g, int h);
    void m_ae09b0(int id, void* data, int z) { ((Ns00ae08b0::cTriggerMgr*)this)->PostAction(id, (int)data, z); }
    // empire / planet
    Obj* m_b8de30() { return (Obj*)((cBioElemSort*)this)->SortBanners(); }
    Vector3* m_5c65e0();                     // cCivData::GetCities
    Obj* m_c31730() { return (Obj*)cEmpireGetHomePlanet((cEmpire*)this); }                      // cEmpire::GetHomePlanet
    int m_c30c60() { return cEmpireFUN_00c30c60((cEmpire*)this); }
    void m_c30bb0() { cEmpireFUN_00c30bb0((cEmpire*)this); }
    void m_c31a00(int amount) { ((void(__thiscall*)(void*, int))FUN_00c31a00)(this, amount); }
    int m_c313d0(Vector3 v) { return (int)((cCivData*(__thiscall*)(void*, Vector3))cEmpireFindNearestCity)(this, v); }
    // managers
    Obj* m_ad49b0();
    // tuning
    int m_1030390();                      // GetTradeRouteMaxNumber
    int m_10407d0(Obj* emp) { return ((cSpaceTuning*)this)->FUN_010407d0(emp); }
    // trade
    // sim
    void m_10019a0() { ((CReg_s01001700*)this)->FUN_010019a0(); }
    // missions
    void m_c46e20(int x);                 // GiveOnAcceptItems
    void m_c485c0();
    void m_c485d0();
    void m_c485e0();
    void m_c485f0();
    void m_c52070();                      // ValidateProgressEvent
    Obj* m_bba790() { return (Obj*)((int(__fastcall*)(void*))FUN_00bba790)(this); }
};
extern "C" PaintSystemHost* GetController_00675250() throw(...);  // Achievements::Controller::Get
struct Planet { uint pad[79]; Obj* emp; };           // +0x13c
struct Emp { uint pad[33]; uint f84; };              // +0x84
struct Tuning90 : Obj { uint pad[36]; int f90; };          // +0x90
inline uint& nounField(void* n, int off) { return *(uint*)((char*)n + off); }
struct C_004e1bf0 { void FUN_004e1bf0(); };     // defined in SPGonzago/SmallFunctions.cpp
struct VecCopy {                              // eastl::vector<Obj*> copy (50d440 ctor / 4e1bf0 dtor)
    Obj** b; Obj** e; Obj** c;
    VecCopy(const PtrVec& src);   // 0x0050d440
    ~VecCopy() { ((C_004e1bf0*)this)->FUN_004e1bf0(); }
};
struct SpaceGameObj { uint pad[5]; Obj* f14; };
struct Flag44 { char pad[0x44]; char flag; };
struct EvtData {
    char pad[0x1c];
    float f1c;
    float f20;
    void m_ad79d0(const Vector3* p, const Quaternion* q);   // 0x00ad79d0 (constructor)
};
struct Z3 { int a, b, c; Z3() : a(0), b(0), c(0) {} };
                 // 0x01021260 SP::cSPLivingUniverse::GetActivePlanet
extern "C" Obj* GetSystemAT() throw(...);                        // 0x00a206f0 EA::Audio::GetSystemAT
static __forceinline Obj* PlayerEmpireObj() { return (Obj*)SP::GetPlayerEmpire(); }
extern "C" Obj* FUN_01021240() throw(...);
Obj* Fn_01021230();
static __forceinline Obj* RelationshipManager() { return (Obj*)SP::RelationshipManager(); }
static __forceinline Obj* NounManagerObj() { return (Obj*)SP::NounManager(); }
extern "C" void* SpaceGameGet();
static __forceinline Obj* SpaceGameAsObj() { return (Obj*)SpaceGameGet(); }
namespace SP { void* GetUFOSimulator(); }   // 0x00ffbe50
static __forceinline Obj* GetUFOSimulator() { return (Obj*)SP::GetUFOSimulator(); }
static __forceinline Obj* Fn_00b3d4a0() { return (Obj*)SP::GetCommManager(); }
static __forceinline Obj* Fn_00b3d4d0() { return (Obj*)SP::TribeRelationshipManager(); }
extern "C" int FUN_0102b690(Obj* avatar, uint pid, int count) throw(...);
extern "C" void FUN_00c8c9d0(Obj* x) throw(...);
extern "C" void FUN_00c8d000(Obj* x, uint pid) throw(...);
extern "C" char c8b920(int empId, uint pid) throw(...);
Obj* Fn_00aed3f0(Obj* mission);
Obj* icast_Delivery(Obj* m);               // EA::COM::interface_cast<cSPMissionMultiDelivery*>
Obj* icast_Fetch(Obj* m);                  // interface_cast<cSPMissionFetch*>
Obj* icast_Flight101(Obj* m);              // interface_cast<cSPMissionFlight101*>
void GiveGift(void* pPlanet, uint32_t nGiftType);  // 0x0102cae0
void TryBreakAlliance(int arg);            // 0x0102cd90
void TryCreateAlliance(int arg);           // 0x0102ce30
void TryPeaceOffer(int arg, int price);    // 0x0102cf10
void TryPurchaseOffer(int arg, PaintSystemHost* sort, int price);   // 0x0102d1b0
int GetAttackRequestResponse(int arg);     // 0x0102d150
static __forceinline void Fn_00e39ab0(int key, Obj* emp, Z3* d, Z3* c, int v, int zero, Z3* b, Z3* a)
{
    FUN_00e39ab0(key, emp, (int*)d, (uint32_t*)c, v, zero, (uint32_t*)b, (int*)a);
}
template <class R> inline R vc0(void* o, int off) {
    typedef R(__thiscall * F)(void*);
    return ((F)(*(void***)o)[off / 4])(o);
}
template <class R, class A> inline R vc1(void* o, int off, A a) {
    typedef R(__thiscall * F)(void*, A);
    return ((F)(*(void***)o)[off / 4])(o, a);
}
template <class R, class A, class B> inline R vc2(void* o, int off, A a, B b) {
    typedef R(__thiscall * F)(void*, A, B);
    return ((F)(*(void***)o)[off / 4])(o, a, b);
}
template <class R, class A, class B, class C> inline R vc3(void* o, int off, A a, B b, C c) {
    typedef R(__thiscall * F)(void*, A, B, C);
    return ((F)(*(void***)o)[off / 4])(o, a, b, c);
}
static inline void LogTail(int arg, Planet* p, int text) {
    ((SpaceTool*)Fn_00b3d4a0())->FUN_00aeb720(arg, CommContextId(p->emp), 0xc8fbf7d7, text, 0, 0);
}
// ---- items of slice s0102df20 end

// ---- items of slice s0102cd90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_15da7c4; extern "C" uint32_t g_15da7c8; extern uint32_t g_15da7cc; extern uint32_t g_015da7d0;   // 0x015da7c4
extern "C" void* vtbl_UI_BehaviorMessage[];   // 0x013eb90c
extern "C" void* vtbl_SlotMessage[];       // 0x013eb844
struct Quat4 {
    float x, y, z, w;
    Quat4() {}
    Quat4(const Quat4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct PaintSystemHost;
struct Tuning {
    int m_102ffc0();                  // GetTradeCaptureGoodOfferDelta
    int m_102ff40();                  // GetTradeCaptureBadOfferDelta
    int m_102ff80();                  // GetTradeCaptureVeryBadOfferDelta
    float m_1030600();                // GetTradeCaptureRemainingBuildingRatio
    float m_10305b0();                // GetTradeCaptureRemainingCityRatio
    float m_1030560();                // GetTradeCaptureRemainingPlanetRatio
};
struct PaintSystemHost {
    int m_bba990() { return ((n00bb9950::cStarRecord*)this)->GetStarSystemPurchaseValue(); }
    PaintSystemHost* m_bbaa60(int i) { return (PaintSystemHost*)((n00bb9950::cStarRecord*)this)->GetPlanetRecord(i); }
    bool m_c70c00() { return ((cPlanet_s00c7_0c00*)this)->FUN_00c70c00(); }                   // planet: sim active?
    void m_c71e70() { ((CPlanet*)this)->FUN_00c71e70(); }                  // cPlanet::PlanetSimActivate
    void SetTransitionData(struct IEditorData* a);             // 0x00b1dee0
    void m_c31a00(int amount) { ((void(__thiscall*)(void*, int))FUN_00c31a00)(this, amount); }
    void m_ae9140(int id);
    void m_aea230(void* strVec) { ((Ns00ae9490::SpaceTool*)this)->AssignString((Ns00ae9490::String64*)strVec); }
    void m_ae09b0(int id, void* data, int z) { ((Ns00ae08b0::cTriggerMgr*)this)->PostAction(id, (int)data, z); }
    void m_aea210() { ((Ns00ae9490::CommManager*)this)->CloseCommEvent(); }                                   // cCommManager::CloseCommEvent
    PaintSystemHost* m_b8de30();                                   // cBioElemSort::SortBanners
    PaintSystemHost* m_b1fdb0();                                   // cGameNounManager::GetAvatar
    int  m_c30c80() { return (int)cEmpireFUN_00c30c80((cEmpire*)this); }
    void m_60d860(uint id, int v);                     // cPollinator::UpdateProperty
    void m_c322f0(int v) { ((void(__thiscall*)(void*, int))FUN_00c322f0)(this, v); }
    char m_1075500() { return ((cSubObj_s0107_5500*)this)->FUN_01075500(); }
};
struct FeedbackNode {
    uint32_t pad_000[0x14 / 4];
    const wchar_t* mpText;                             // +0x14
};
struct FeedbackTree {                                  // eastl::rbtree<unsigned, ...>
    uint32_t pad_000;
    FeedbackNode** Find(FeedbackNode** out, const int* key);   // 0x00e5c780
};
struct CommText {
    uint32_t pad_000[2];
    FeedbackTree mTexts;                               // +0x08
    const wchar_t* Find(const int& key)
    {
        CommText* const self = this;
        FeedbackNode* node;
        return (*self->mTexts.Find(&node, &key))->mpText;
    }
};
struct PlayerObj {
    uint32_t pad_000[0x0c / 4];
    CommText mCommText;                                // +0x0c
    uint32_t pad_018[(0x84 - 0x18) / 4];
    int      empire_id;                                // +0x84
};
struct TerrainPlayer {
    uint32_t pad_000[0x10fc / 4];
    uint32_t t10fc, t1100, t1104, t1108, t110c;        // +0x10fc
};
struct U32Vec {
    uint32_t* b; uint32_t* e; uint32_t* c;
    void push_back(uint32_t v);
    void m_4558a0(uint32_t* pos, const uint32_t* val); // eastl slow path (0x004558a0)
};
struct SpaceGame {
    uint32_t pad_000[6];
    PaintSystemHost*     trading;                                  // +0x18
    PaintSystemHost*& GetTrading() { return trading; }
};

struct LaunchKey { uint32_t mInstance, mType, mGroup; };
struct LaunchDataOwner {
    virtual int AddRef();
    virtual int Release();
};
template <typename T>
struct OwnerPtr {                                      // EA::AutoRefCount without its constructor and destructor
    T* mpObject;
    T* operator->() const { return mpObject; }
    void Clear()
    {
        T* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
struct LaunchData {
    virtual ~LaunchData();                             // +0x00
    virtual int AddRef();                              // +0x04
    virtual int Release();                             // +0x08
    uint32_t pad_004[2];
    uint32_t mConfig;                                  // +0x0c
    LaunchKey mModelKey;                               // +0x10
    uint32_t pad_01c[2];
    uint32_t mValidationLevel[4];                      // +0x24
    bool     mCanSwitchEditor;                         // +0x34
    bool     mUseAlternateName;                        // +0x35
    bool     mShowLoadButton;                          // +0x36
    bool     mShowSaveButton;                          // +0x37
    bool     mShowNewButton;                           // +0x38
    bool     mConfirmOnExit;                           // +0x39
    bool     mPublishOnExit;                           // +0x3a
    bool     mb3b;                                     // +0x3b
    bool     mb3c;                                     // +0x3c
    bool     mb3d;                                     // +0x3d
    unsigned char pad_03e[2];
    WStr     mAlternateName;                           // +0x40
    unsigned char pad_04c[0x64 - 0x4c];
    bool     mb64;                                     // +0x64
    unsigned char pad_065[0x6d - 0x65];
    bool     mb6d;                                     // +0x6d
    unsigned char pad_06e[2];
    U32Vec   mList;                                    // +0x70
    unsigned char pad_07c[0x90 - 0x7c];
    uint32_t mCallerID;                                // +0x90
    OwnerPtr<LaunchDataOwner> mCallerData;                   // +0x94
    uint32_t pad_098;
    LaunchData();                                      // 0x005a9080
};
struct HostPlanet { uint pad[79]; PaintSystemHost* emp; };           // +0x13c
struct ActionTargetData {
    char pad[0x1c];
    float f1c;
    float f20;
    char pad24[0x30 - 0x24];
    ActionTargetData(const cSPVector3* p, const Quat4* q);   // 0x00ad79d0
    ~ActionTargetData() { ((CActTarget_s00ad_7ad0*)this)->Dtor(); }  // cActionTarget::~cActionTarget
};
static __forceinline PaintSystemHost* EmpireHost(int id) { return (PaintSystemHost*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(id); }
static inline PaintSystemHost* playerEmpire() {
    return (PaintSystemHost*)SP::GetPlayerEmpire();
}
static __forceinline PaintSystemHost* relationshipManager() {
    return (PaintSystemHost*)SP::RelationshipManager();
}
extern "C" void FUN_00c8ce40(PaintSystemHost* sort, float r3, int one1, float r2, int one2, float r1, int zero) throw(...);
extern "C" PaintSystemHost*          Pollinator_0067cb30() throw(...);                   // 0x0067cb30 manager getter
unsigned char IsWorldLayoutFlagSet(int flag);  // 0x00685520
template <class R, class A, class B, class C, class D> inline R vc4(void* o, int off, A a, B b, C c, D d) {
    typedef R(__thiscall * F)(void*, A, B, C, D);
    return ((F)(*(void***)o)[off / 4])(o, a, b, c, d);
}
struct CommString_s0102d1b0 {                          // eastl::string, its allocator inlined
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    __forceinline CommString_s0102d1b0(const char* text, uint length) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        AllocateSelf(length + 1);
        mpEnd = Copy(text, text + length, mpBegin);
        *mpEnd = 0;
    }
    __forceinline ~CommString_s0102d1b0()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(uint n)
    {
        mpBegin = (char*)operator new[](n, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    static __forceinline char* Copy(const char* first, const char* last, char* out)
    {
        memcpy(out, first, (uint)(last - first));
        return out + (last - first);
    }
};
struct IRel { virtual void v0(); virtual void Release(); };
struct UIMessage {                                     // the message of SP/SlotMessage.h, constructor and destructor inlined
    struct Slot { union { int mValue; IRel* mpObject; }; uint pad_004; };
    void** vptr;
    volatile long rc;
    Slot mSlots[5];                                    // +0x08
    uint id;                                           // +0x30
    uint pad34;
    uint flags;                                        // +0x38, which slots hold a counted object
    uint pad3c;
    __forceinline UIMessage(uint id_, PaintSystemHost* star)
    {
        id = id_;
        vptr = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&rc, 0);
        vptr = vtbl_SlotMessage;
        flags = 0;
        mSlots[0].mValue = (int)nounField(star, 0x70);
    }
    __forceinline ~UIMessage()
    {
        vptr = vtbl_SlotMessage;
        int i = 0;
        uint bit = 1;
        for (; i < 32; ++i) {
            if ((flags & bit) && mSlots[i].mpObject)
                mSlots[i].mpObject->Release();
            bit = _rotl(bit, 1);
        }
    }
};
struct MsgServer {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
    virtual void Post(unsigned type, UIMessage* m, int flag);   // +0x14
};
void U32Vec::push_back(uint32_t v) {
    uint32_t* p = e;
    if (p < c) {
        e = p + 1;
        if (p) *p = v;
    } else {
        ((::SpUIntVector*)this)->DoInsertValue(p, (*(unsigned int const*)(&v)));
    }
}
// ---- items of slice s0102cd90 end

namespace eastl { rbtree_node_base* RBTreeIncrement(const rbtree_node_base*); }   // 0x00921580
// ---- items of slice s0102daa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl FUN_01000660(void** begin, void** end,
                                     float x, float y, float z); // 0x01000660
struct VoidPtrVec {
    void** begin;       // +0x00
    void** end;         // +0x04
    void** cap;         // +0x08
};
struct cGameNounManager {
    float* GetCities();     // 0x005c65e0  returns this+0x3c (a cSPVector3)
};
struct cEmpireFlags {
};
struct cEmpire {
    cEmpireFlags* GetFlags() { return (cEmpireFlags*)cEmpireFUN_00c30c60(this); } // 0x00c30c60
};
struct cStarManager {
    void  GetStarRecords(const float* cities, void* criteria, VoidPtrVec* out); // 0x00bb1080
    void* GetEmpireByID(uint id); // 0x00ba9370
};
struct cRecordOwner {
    VoidPtrVec* GetRecords() { return (VoidPtrVec*)((int(__fastcall*)(void*))FUN_00bba790)(this); }   // 0x00bba790
};
struct cStarRecordRef {
    uint GetCommContext();  // 0x00ce6950
};
struct cUFOSimulator {
    float GetMaxTravelDistance(); // 0x00ffbfc0  returns [this+0x48]
};
struct tStarSearchCriteria {
    uint  mFlags;       // +0x00
    uint  mMode;        // +0x04
    uint  mPad08;       // +0x08
    float mMinDistance; // +0x0c
    float mMaxDistance; // +0x10
    float mMinusOne;    // +0x14
    uint  mPad18;       // +0x18
    tStarSearchCriteria() : mFlags(0x1fff), mMode(0), mPad08(0), mMinDistance(-1.0f), mMaxDistance(-1.0f), mMinusOne(-1.0f), mPad18(0) {}
};
struct IStarRef {
    virtual int AddRef();
    virtual int Release();
};
struct CommStar : IStarRef {                               // cStarRecord
    unsigned int      GetEmpireID() { return (unsigned int)((SP::cGameNounManager*)this)->GetAvatar(); }
    const cSPVector3& GetPosition() { return *(const cSPVector3*)((cGameNounManager*)this)->GetCities(); }
    bool              HasFlag(unsigned int flags) { return ((cStarRecord_s00bb_9af0*)this)->TestFlag(flags); }
    bool              IsKnown() { return ((cGameNounManager_s00bb_9c00*)this)->Flag(); }
    VoidPtrVec*       GetPlanets() { return ((cRecordOwner*)this)->GetRecords(); }
};
struct CommStarRef {                                       // EA::AutoRefCount<cStarRecord>
    CommStar* mpObject;
    CommStarRef(CommStar* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    CommStarRef(const CommStarRef& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CommStarRef() { if (mpObject) mpObject->Release(); }
    operator CommStar*() const { return mpObject; }
};
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char* self, int, int position, int value);   // 0x00aea5d0, vector insert
struct CommStarVector {                                    // eastl::vector<AutoRefCount<cStarRecord>, sp_vector_allocator>
    CommStarRef* mpBegin;
    CommStarRef* mpEnd;
    CommStarRef* mpCapacity;
    uint32_t     mAllocator[2];
    CommStarVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~CommStarVector()
    {
        DestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    static void DestroyValues(CommStarRef* first, CommStarRef* last)
    {
        for (; first < last; ++first)
            first->~CommStarRef();
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    CommStarRef& operator[](int i) { return mpBegin[i]; }
    __forceinline void push_back(const CommStarRef& value)
    {
        if (mpEnd < mpCapacity) {
            CommStarRef* const entry = mpEnd++;
            if (entry)
                new (entry) CommStarRef(value);
        } else
            ((void(__thiscall*)(CommStarVector*, CommStarRef*, const CommStarRef&))&FUN_00aea5d0)(this, mpEnd, value);
    }
};
struct CommStarNode : eastl::rbtree_node_base {
    unsigned int mEmpireID;                                // +0x10
    CommStar*    mpStar;                                   // +0x14
};
struct EntryIter { CommStarNode* mpNode; };
struct EntryMap { __declspec(noalias) EntryIter Find(const unsigned int& key); };                          // 0x00e5c780
class cCivilization;
struct CivCounterMap { __declspec(noalias) uint32_t& GetCounter(cCivilization* const& key); };             // 0x00badea0
struct EmpireStarMap {                                     // eastl::map<unsigned int, cStarRecord*>
    uint32_t                mCompare;                      // +0x00
    eastl::rbtree_node_base mAnchor;                       // +0x04
    uint32_t                mSize;                         // +0x14
    uint32_t                mAllocator;                    // +0x18
    EmpireStarMap() : mAnchor(), mSize(0) { reset(); }
    ~EmpireStarMap() { Nuke(mAnchor.mpNodeParent); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mSize = 0;
    }
    __forceinline void Nuke(eastl::rbtree_node_base* node)
    {
        while (node) {
            ((WorldMapStorage*)this)->DoNukeSubtree(node->mpNodeRight);
            eastl::rbtree_node_base* const left = node->mpNodeLeft;
            operator delete[](node);
            node = left;
        }
    }
    EntryIter begin() { EntryIter it = { (CommStarNode*)mAnchor.mpNodeLeft }; return it; }
    CommStarNode* end() { return (CommStarNode*)&mAnchor; }
    CommStar*& operator[](const unsigned int& key) { return (CommStar*&)((CivCounterMap*)this)->GetCounter((cCivilization* const&)key); }
    bool empty() const { return mSize == 0; }
};
struct NearerStar { cSPVector3 mPosition; NearerStar(cSPVector3 position) : mPosition(position) {} };
void __cdecl FUN_01000660(CommStarRef* first, CommStarRef* last, NearerStar nearer);   // 0x01000660, sorts by distance
static __forceinline double LengthOf(const Vector3& v) { double sum = (double)v.x * v.x; sum = sum + (double)v.z * v.z; sum = sum + (double)v.y * v.y; return sqrt(sum); }
static __forceinline cSPVector3 Between(const cSPVector3& a, const cSPVector3& b) { cSPVector3 d; d.x = a.x - b.x; d.y = a.y - b.y; d.z = a.z - b.z; return d; }
static __forceinline void AddAttackRequest(unsigned int planet)
{
    if (g_attackRequestPlanets.end < g_attackRequestPlanets.cap) {
        unsigned int* const entry = g_attackRequestPlanets.end++;
        if (entry)
            *entry = planet;
    } else
        ((SpUIntVector*)&g_attackRequestPlanets)->DoInsertValue(g_attackRequestPlanets.end, planet);
}
// ---- items of slice s0102daa0 end

// @ 0x0102c980
void ClearTradeRoute(void* pRoute)
{
    int nDelta = ((cSpaceTradeRouteManager*)((cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo())->RemoveTradeRoute(pRoute);
    if (nDelta > 0) {
        ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0x19, -nDelta);
    }
}

// @ 0x0102c9e0
extern "C" __declspec(noinline) void StartMission(void* pPlanet, cMissionData* pMissionData, void* pParam3) throw(...)
{
    int nEmpire = ((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)pPlanet);

    cMissionKey** ppKey;
    cMission* pMission;
    if (nEmpire != 0 && pParam3 != nullptr) {
        ppKey = &pMissionData->mpMissionKey;
        cMissionKey* pKey = *ppKey;
        pMission = (cMission*)((C_00fec590_s01012910*)SP::GetMissionManager())
                       ->CreateMissionFromID((unsigned int)pParam3, (unsigned int)pKey, (unsigned int)nEmpire, 0);
    } else {
        ppKey = &pMissionData->mpMissionKey;
        cMissionKey* pKey = *ppKey;
        pMission = (cMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())
                       ->FUN_00feed30((void*)nEmpire, pKey);
    }

    uint32_t nKeyA;
    uint32_t nKeyB;
    if (pMission != nullptr) {
        nKeyA = pMission->GetID();
        nKeyB = 0x8b756f4b;
    } else {
        if (IsPlayerHomePlanet(*ppKey)) {
            nKeyA = 0xc8fbf7d7;
            nKeyB = 0x303878af;
        } else {
            nKeyA = 0xc8fbf7d7;
            nKeyB = 0x8053662e;
        }
    }
    cStarRecordRef_s00ce_6950* pRef = (cStarRecordRef_s00ce_6950*)*ppKey;
    ((::SpaceTool*)SP::GetCommManager())->FUN_00aeb720((int)pPlanet, (int)pRef->GetCommContext(), nKeyA, nKeyB, (int)pMission, 0);
}
namespace SP { void* GetUFOSimulator(); }   // 0x00ffbe50

// @ 0x0102caa0
extern "C" __declspec(noinline) void CollectSpice(void* pPlanet, cMissionData* pData) throw(...)
{
    cSpiceManager* pManager = (cSpiceManager*)SP::GetUFOSimulator();
    pManager->AutoAddSpiceToCargo(pData);
    ((::SpaceTool*)SP::GetCommManager())->FUN_00aeb720((int)(pPlanet), (int)((::cStarRecordRef_s00ce_6950*)pData->mpMissionKey)->GetCommContext(), 0xc8fbf7d7,
                       0x2ea8fb98, 0, 0);
}
namespace SP { void* GetActivePlanet(); }

struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };

// @ 0x0102cae0
void GiveGift(void* pPlanet, uint32_t nGiftType)
{
    struct GiftTuning {
        char pad00[0x78];
        int cost[3];
        float reward[3];
    };
    int cost;
    float reward;
    switch (nGiftType) {
    case 0:
        cost = ((GiftTuning*)GetSpaceRelationshipTuning())->cost[0];
        reward = ((GiftTuning*)GetSpaceRelationshipTuning())->reward[0];
        break;
    case 1:
        cost = ((GiftTuning*)GetSpaceRelationshipTuning())->cost[1];
        reward = ((GiftTuning*)GetSpaceRelationshipTuning())->reward[1];
        break;
    case 2:
        cost = ((GiftTuning*)GetSpaceRelationshipTuning())->cost[2];
        reward = ((GiftTuning*)GetSpaceRelationshipTuning())->reward[2];
        break;
    default:
        return;
    }

    PlayerObj* player = (PlayerObj*)SP::GetPlayerEmpire();
    if (!player || ((cEmpire_s00c3_0cb0*)player)->FUN_00c30cb0() < cost)
        return;
    ((SP::cAchievementsController*)GetController_00675250())->AutoTest(0x77893b39, 1);
    ((PaintSystemHost*)player)->m_c31a00(-cost);

    SP::cRelationshipManager* manager = SP::RelationshipManager();
    unsigned int empireId = (unsigned int)pPlanet;
    const unsigned int initialId = player->empire_id;
    const float before = ((RelBook*)manager)->GetRel(empireId, initialId, 0);
    const unsigned int id = player->empire_id;
    manager->RecordEvent(empireId, id, SP::kRESpaceGiveGift, reward);
    const unsigned int updatedId = player->empire_id;
    const float after = ((RelBook*)manager)->GetRel(empireId, updatedId, 0);
    if (before == after) {
        PaintSystemHost* emp = ((HostPlanet*)SP::GetActivePlanet())->emp;
        ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(empireId, (int)((::cStarRecordRef_s00ce_6950*)emp)->GetCommContext(), 0xc8fbf7d7,
                                                        0x661d5b89, 0, 0);
    } else {
        PaintSystemHost* emp = ((HostPlanet*)SP::GetActivePlanet())->emp;
        ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(empireId, (int)((::cStarRecordRef_s00ce_6950*)emp)->GetCommContext(), 0xc8fbf7d7,
                                                        0x8efa19dc, 0, 0);
    }
}
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { void * GetCommManager(); }
namespace SP { void * GetMissionManager(); }

struct il2c_vc0_s0102cc30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40();
    virtual int s41();
};
// @ 0x0102cc30
extern "C" __declspec(noinline) void CreateNewRaid(void* pPlanet, cMissionData* pMission) throw(...)
{
    int t1008, t1021, t1028, t1031, t1033, t1039;
    int t1009 = (int)((cStarManager_s00ba_8830*)(((int)SP::StarManager())))->GetEmpireByID((unsigned int)pPlanet);
    int t1013 = (-1);
    switch ((unsigned int)(*(int*)((char*)t1009 + 88))) {
      case 0:
      case 9:
      case 18:
        t1013 = 1561862261;
        for (;;) {
            break;
          case 1:
          case 10:
            t1013 = 729374221;
            break;
          case 2:
          case 11:
            t1013 = 1265664009;
            break;
          case 3:
          case 12:
            t1013 = (-1068315441);
            break;
          case 4:
          case 13:
            t1013 = 702690752;
            break;
          case 5:
          case 14:
            t1013 = (-194371644);
            break;
          case 6:
          case 15:
          case 17:
            t1013 = 885683903;
            break;
          case 7:
          case 16:
            t1013 = 194402038;
          case 8:
          default:
            break;
        }
        int t1016 = 0;
        for (;;) {
            if (t1013 != 0) {
                int t1017 = *(int*)((char*)pMission + 316);
                int t1022 = (int)((C_00fec590_s01012910*)(((int)SP::GetMissionManager())))->CreateMissionFromID((unsigned int)t1013, (unsigned int)t1017, (unsigned int)t1009, (unsigned int)t1016);
                t1016 = t1022;
                if (t1016 != 0) {
                    t1028 = (int)((il2c_vc0_s0102cc30*)t1016)->s41();
                    t1031 = (-1955238069);
                    break;
                }
            }
            t1028 = (-923011113);
            t1031 = (-2142018002);
            break;
        }
        int t1032 = *(int*)((char*)pMission + 316);
        ((SpaceTool*)(((int)SP::GetCommManager())))->FUN_00aeb720((int)pPlanet, (int)((int)((cStarRecordRef_s00ce_6950*)t1032)->GetCommContext()), (int)t1028, (int)t1031, (int)t1016, 0);
        return;
    }
}

// @ 0x0102cd30
void ResumeSpaceGame()
{
    cSpaceGame* pGame = (cSpaceGame*)SpaceGameGet();
    cSpaceGameSub** ppSub = &pGame->mpSubObject;
    ((SP::cSPUISpaceTrading_s0107_7470*)(*ppSub))->FUN_01077630();
}

// @ 0x0102cd40
void CloseCommScreenToSpace()
{
    ((SP::cSPUICommScreen*)FUN_00dd1ca0())->SetSpeakerText(gCommSpeakerText);
    ((cSPUICommScreen_s00ae8390*)FUN_00dd1ca0())->SetResponseCount(0);
    ((void(__thiscall*)(void*, int))FUN_00c31a00)(SP::GetPlayerEmpire(), 0x2710);

    cSpaceGame* pGame = (cSpaceGame*)SpaceGameGet();
    cSpaceGameSub** ppSub = &pGame->mpSubObject;
    ((SP::cSPUISpaceTrading_s0107_7470*)(*ppSub))->FUN_01077630();
    pGame = (cSpaceGame*)SpaceGameGet();
    ppSub = &pGame->mpSubObject;
    ((cTrading*)(*ppSub))->F1075990();
}

// @ 0x0102cd90
void TryBreakAlliance(int empireId)
{
    PaintSystemHost* empire = (PaintSystemHost*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireId);
    PaintSystemHost* player = playerEmpire();
    ((RelBook*)relationshipManager())->A1e30((Noun*)empire, (Noun*)player);
    int pid = ((PlayerObj*)player)->empire_id;
    ((SP::cRelationshipManager*)relationshipManager())->RecordEvent(empireId, pid, (SP::eRelationshipEvents)0x526e521, 1.0f);
    vc4<void>(SP::MessageServer(), 0x18, 0x43f2585, 0, 0, 0);
    HostPlanet* pl = ((HostPlanet*)SP::GetActivePlanet());
    PaintSystemHost* emp = pl->emp;
    ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(empireId, (int)((::cStarRecordRef_s00ce_6950*)emp)->GetCommContext(), 0xc8fbf7d7,
                            0x20534e67, 0, 0);
}
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

// @ 0x0102ce30
void TryCreateAlliance(int empireId)
{
    PaintSystemHost* empire = (PaintSystemHost*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireId);
    SpaceGameGet();
    PaintSystemHost* player = playerEmpire();
    float rel = ((RelBook*)SP::RelationshipManager())->GetRel(empireId, ((PlayerObj*)player)->empire_id, 0);
    float threshold = ((cSpaceTuning*)GetSpaceRelationshipTuning())->FUN_01040820(rel);
    double r = SP::sMathRandom.RandomDoubleUniform();
    if (threshold < (float)r) {
        PaintSystemHost* emp = ((HostPlanet*)SP::GetActivePlanet())->emp;
        ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(empireId, (int)((::cStarRecordRef_s00ce_6950*)emp)->GetCommContext(), 0xc8fbf7d7,
                                0xb1519e40, 0, 0);
    } else {
        ((SP::cRelationshipManager*)relationshipManager())->StartAlliance((SP::cEmpire*)empire, (SP::cEmpire*)player);
        int v = (int)cEmpireFUN_00c30c80((cEmpire*)empire) + 0x504;
        uint id = 0x5ba499af;
        Pollinator_0067cb30()->m_60d860(id, v);
        PaintSystemHost* emp = ((HostPlanet*)SP::GetActivePlanet())->emp;
        ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(empireId, (int)((::cStarRecordRef_s00ce_6950*)emp)->GetCommContext(), 0xc8fbf7d7,
                                0x12510968, 0, 0);
    }
}

// @ 0x0102cf10
static inline void ClearRelEvents_s0102cf10(int a, int b) { ((RelBook*)relationshipManager())->ClearEvents(a, b); }
static inline void RecordRelEvent_s0102cf10(int a, int b, int key, float f) { ((SP::cRelationshipManager*)relationshipManager())->RecordEvent(a, b, (SP::eRelationshipEvents)key, f); }
void TryPeaceOffer(int empireId, int price)
{
    PaintSystemHost* empire = EmpireHost(empireId);
    int basePrice = ((cPlayer_s00c7_5e70*)((TerrainPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->GetPeacePriceForPlayer((cPlayer_s00c7_5e70*)empire);
    int commKey = 0x1273c3f6;
    bool good = false;
    uint eventKey = 0x5661a77;
    if (price == ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetPeaceOfferPrice(4, (SP::cEmpire*)((SP::cEmpire*)empire))) {
        commKey = 0x6c5f070e;
        good = true;
    }
    int delta = price - basePrice;
    if (delta > ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetPeaceGoodOfferDelta((SP::cEmpire*)empire)) {
        commKey = 0x38c512e1;
        good = true;
    } else if (delta > ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetPeaceBadOfferDelta((SP::cEmpire*)empire)) {
        commKey = 0x6c5f070e;
        good = true;
    } else if (!good) {
        int v = ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetPeaceVeryBadOfferDelta((SP::cEmpire*)empire);
        commKey = ((delta <= v) - 1 & 0xa612289f) + 0x1273c3f6;
    }
    PaintSystemHost* player = playerEmpire();
    ((SP::cAchievementsController*)GetController_00675250())->AutoTest(0x77893b39, 1);
    player->m_c31a00(-price);
    if (good) {
        ClearRelEvents_s0102cf10(empireId, ((PlayerObj*)player)->empire_id);
        ((SP::cPlayer_s00c7_b120*)((TerrainPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->SetWarFlag20(empireId, 0);
        empire->m_c322f0(1);
        ((SP::cRelationshipManager*)relationshipManager())->StartPeace((SP::cEmpire*)empire, (SP::cEmpire*)player);
        if (commKey == 0x38c512e1)
            eventKey = 0x5661a7c;
    }
    RecordRelEvent_s0102cf10(empireId, ((PlayerObj*)player)->empire_id, eventKey, 1.0f);
    HostPlanet* pl = ((HostPlanet*)SP::GetActivePlanet());
    ::cStarRecordRef_s00ce_6950* ref = (::cStarRecordRef_s00ce_6950*)pl->emp;
    ((SpaceTool*)((PaintSystemHost*)SP::GetCommManager()))->FUN_00aeb720(empireId, ((int)ref->GetCommContext()), (int)0xc8fbf7d7,
                            (int)commKey, 0, 0);
}

// @ 0x0102d0b0
extern "C" __declspec(noinline) void AttackPlanet(int param1, int param2) throw(...)
{
    if (!param2)
        return;
    PaintSystemHost* empire = EmpireHost(param1);
    PaintSystemHost* avatar = ((PaintSystemHost*)((::cBioElemSort*)param2)->SortBanners())->m_b1fdb0();
    PaintSystemHost* empire2 = EmpireHost((int)avatar);
    PaintSystemHost* mission = ((PaintSystemHost*)((::C_00fec590_s01012910*)SP::GetMissionManager())->CreateMissionFromID(0xbbae6b99, param2, (unsigned int)empire2, 0));
    if (!mission)
        return;
    PaintSystemHost* raid = vc1<PaintSystemHost*>(mission, 0xc, 0x3960c0a);
    if (!raid)
        return;
    ((cRaidEvent*)raid)->SetTargetEmpire((SP::cEmpire*)empire);
    ((SP::cSPMission_s00c4_6ab0*)raid)->FUN_00c47180(param2);
    int n = ((cSPRaidEvent*)raid)->GenerateBomberCount();
    ((cSPMission_s00c5_b390*)raid)->SetEmpire(n);
    ((SP::cSPMission*)raid)->Accept();
}

// @ 0x0102d150
int GetAttackRequestResponse(int param)
{
    int ret = 0xec3ae04;
    int idx = g_targetPlanetIndex;
    PaintSystemHost* banners = ((PaintSystemHost*)((::BannerList*)SP::StarManager())->FUN_00ba6dc0(g_attackRequestPlanets.begin[idx]));
    int local;
    if (((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->IsPlanetARaidTarget(banners, (unsigned int*)&local)) {
        if (local == param)
            ret = 0x6f3064cc;
        else
            ret = 0xa6cc89f3;
    }
    return ret;
}

struct UfoSpatial_s0102d1b0 { uint32_t pad_000[0x34 / 4]; SP::cSpatialObject mSpatial; };   // the player's ship is a spatial object at +0x34
static __forceinline float LengthSquared_s0102d1b0(cSPVector3 v) { return v.y * v.y + v.z * v.z + v.x * v.x; }
static __forceinline cSPVector3 Difference_s0102d1b0(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 result(a);
    result.x -= b.x;
    result.y -= b.y;
    result.z -= b.z;
    return result;
}
static __forceinline float DistanceSquared_s0102d1b0(const cSPVector3& a, const cSPVector3& b) { return LengthSquared_s0102d1b0(Difference_s0102d1b0(a, b)); }
static __forceinline void AnnounceStar_s0102d1b0(int event, PaintSystemHost* empire, int starID)
{
    Z3 a, b, c, d;
    Fn_00e39ab0(event, (Obj*)empire, &d, &c, starID, 0, &b, &a);
}
// The planet of the active solar system the diplomatic surrender is staged at.
// Retail never lowers the limit, so this is the last planet at tech level 5 (eTechLevel) and not the nearest one.
static __forceinline SP::cPlanet* FindSurrenderPlanet_s0102d1b0(SP::cSolarSystem* system)
{
    const eastl::vector<EA::AutoRefCount<SP::cPlanet>, eastl::sp_vector_allocator>& planets = system->mPlanets;
    SP::cPlanet* best = 0;
    const cSPVector3 position = ((UfoSpatial_s0102d1b0*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory())->mSpatial.GetPosition();
    const float bestDistance = 3.40282346e+38f;
    const int numPlanets = (int)planets.size();
    for (int i = 0; i < numPlanets; ++i) {
        if (((::cPlanet_s00c8_30f0*)planets[i].get())->GetTechLevel() == SP::kTechLevelSpace) {
            if (DistanceSquared_s0102d1b0(position, planets[i].get()->GetPosition()) < bestDistance)
                best = planets[i].get();
        }
    }
    return best;
}
// @ 0x0102d1b0
void TryPurchaseOffer(int arg, PaintSystemHost* sort, int price)
{
    const int basePrice = sort->m_bba990();
    uint key = 0x92a95b57;
    bool exact = false;
    if (price == ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetTradeCaptureOfferPrice(4)) {
        key = 0x57c98667;
        exact = true;
    }
    const int delta = price - basePrice;
    bool capture;
    if (delta > GetSpaceEconomyTuning()->m_102ffc0()) {
        ((SP::cRelationshipManager*)SP::RelationshipManager())->RecordEvent(arg, SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x55901b3, 1.0f);
        key = 0xe8a568ec;
        capture = true;
    } else if (delta > GetSpaceEconomyTuning()->m_102ff40()) {
        key = 0x57c98667;
        capture = true;
    } else if (exact) {
        capture = true;
    } else {
        if (delta > GetSpaceEconomyTuning()->m_102ff80()) {
            key = 0x81034ee0;
        } else {
            ((SP::cRelationshipManager*)SP::RelationshipManager())->RecordEvent(arg, SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x5590199, 1.0f);
            key = 0x92a95b57;
        }
        capture = false;
    }
    if (capture) {
        AnnounceStar_s0102d1b0(0xfdd30461, EmpireHost(arg), (int)nounField(sort, 0x70));
        FUN_00c8ce40(sort, GetSpaceEconomyTuning()->m_1030560(), 1, GetSpaceEconomyTuning()->m_10305b0(), 1,
                    GetSpaceEconomyTuning()->m_1030600(), 0);
        ((cSpaceTradeRouteManager*)((cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo())->RemoveAllTradeRoutesFromSystem(sort);
        const int count = *(unsigned char*)((char*)sort + 0xac);
        for (int i = 0; i < count; i++) {
            PaintSystemHost* const record = sort->m_bbaa60(i);
            if (((SimCivObject_c7_s00b8_dab0*)record)->GetRecordType() == 5) {
                PaintSystemHost* planet;
                ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)record, (n00bb59b0::cPlanet**)&planet);
                if (!planet->m_c70c00())
                    planet->m_c71e70();
                SimCivObject_Func705c0((SimCivObject_c7*)record, 0x7fffffff);
            }
        }
        const uint starID = nounField(sort, 0x70);
        ((PaintSystemHost*)SP::GetCommManager())->m_ae9140((int)starID);
        switch (GetUniverseContext()) {
        case 0:
            // no braces: the string must belong to the switch's scope, like the one of case 1
            SP::FUN_01044640();
            ((MsgServer*)SP::MessageServer())->Post(0x678a3ef, 0, 0);
            ((Ns00ae9490::SpaceTool*)SP::GetCommManager())->AssignString((Ns00ae9490::String64*)&(const CommString_s0102d1b0&)CommString_s0102d1b0("SPG_SystemSurrender_Diplomatic_Planet", 0x25));
            break;
        case 1: {
            SP::cPlanet* const planet = FindSurrenderPlanet_s0102d1b0((SP::cSolarSystem*)((::S_00c8b770*)SP::GetActiveStarID())->Get());
            if (planet) {
                const cSPVector3 position = planet->GetPosition();
                const Quat4 orientation = (const Quat4&)planet->GetOrientation();
                ActionTargetData target(&position, (const Quat4*)&orientation);
                target.f20 = planet->GetRadius();
                target.f1c = planet->SpatialSlot29();
                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x5f848353, (int)&target, 0);
                ((Ns00ae9490::SpaceTool*)SP::GetCommManager())->AssignString((Ns00ae9490::String64*)&(const CommString_s0102d1b0&)CommString_s0102d1b0("SPG_SystemSurrender_Diplomatic_Solar", 0x24));
            }
            break;
        }
        }
        ((SP::cAchievementsController*)GetController_00675250())->AutoTest(0xd3f14a26, 1);
        ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0x1a, 1);
        playerEmpire()->m_c31a00(-price);
        UIMessage message(0xf46092d2, sort);
        ((MsgServer*)SP::MessageServer())->Post(message.id, &message, 0);
    } else {
        const uint systemID = nounField(sort, 0x70);
        ((cSpaceTradeRouteManager*)((cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo())->GetPlayerProgressOnTradeRoute(systemID, arg);
    }
    ::cStarRecordRef_s00ce_6950* const planetRecord = (::cStarRecordRef_s00ce_6950*)((HostPlanet*)SP::GetActivePlanet())->emp;
    ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)planetRecord->GetCommContext(), 0xc8fbf7d7, (int)key, 0, 0);
}

// eastl::vector<cPlanetRecord*>::erase(first, last) on the attack-request list, inlined
static inline void EraseAttackRequests(unsigned* first, unsigned* last)
{
    memcpy(first, last, (uint)((char*)g_attackRequestPlanets.end - (char*)last));
    g_attackRequestPlanets.end = g_attackRequestPlanets.end - (last - first);
}

// @ 0x0102d7e0
void ClearAttackRequest(void)
{
    EraseAttackRequests(g_attackRequestPlanets.begin, g_attackRequestPlanets.end);
    g_targetPlanetIndex = -1;
}
namespace SP { cGameModeManager* GameModeManager(); }

// @ 0x0102d820
void Shutdown(void)
{
    PaintSystemHost** trading = &((SpaceGame*)SpaceGameGet())->trading;
    if ((*trading)->m_1075500()) {
        trading = &((SpaceGame*)SpaceGameGet())->trading;
        ((cSPUISpaceTrading*)*trading)->Deactivate();
    }
    ((PaintSystemHost*)SP::GetCommManager())->m_aea210();
    if (IsWorldLayoutFlagSet(2)) {
        void* const memory = operator new[](sizeof(LaunchData), "App", 0, 0, 0, 0);
        LaunchData* const launch = memory ? new (memory) LaunchData : 0;
        if (launch)
            launch->AddRef();
        launch->mModelKey = *(const LaunchKey*)((S_004df400*)SP::GetSpeciesManagerInstance())->f();
        launch->mConfig = 0xa56567f7;
        launch->mCallerData.Clear();
        launch->mValidationLevel[0] = g_15da7c4;
        launch->mValidationLevel[1] = g_15da7c8;
        launch->mValidationLevel[2] = g_15da7cc;
        launch->mValidationLevel[3] = g_015da7d0;
        launch->mUseAlternateName = true;
        launch->mCanSwitchEditor = false;
        launch->mShowLoadButton = false;
        launch->mShowNewButton = false;
        launch->mShowSaveButton = false;
        launch->mConfirmOnExit = false;
        launch->mb3c = true;
        launch->mb6d = true;

        const TerrainPlayer* const planet = (TerrainPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        if (planet) {
            launch->mList.push_back(planet->t10fc);
            launch->mList.push_back(planet->t1100);
            launch->mList.push_back(planet->t1104);
            launch->mList.push_back(planet->t1108);
            launch->mList.push_back(planet->t110c);
        }
        launch->mCallerID = 0x66787bc;
        launch->mAlternateName = ((PlayerObj*)playerEmpire())->mCommText.Find(0x11);
        launch->mb3d = true;
        launch->mb64 = true;
        ((PaintSystemHost*)SP::GameModeManager())->SetTransitionData((IEditorData*)launch);
        launch->Release();
    }
}

// @ 0x0102daa0
// Picks the planets a friendly empire can ask the player to attack: the star of each other empire nearest to the given one,
// then the first planet with a tribe, civilization or better around it, nearest star first.
extern "C" __declspec(noinline) void FUN_0102daa0(CommStar* from) throw(...)
{
    EraseAttackRequests(g_attackRequestPlanets.begin, g_attackRequestPlanets.end);

    const unsigned int askingEmpire = from->GetEmpireID();
    CommStarVector stars;
    tStarSearchCriteria criteria;
    criteria.mMode = 0x20;
    criteria.mMinDistance = 0.0f;
    criteria.mMaxDistance = ((cUFOSimulator*)SP::GetUFOSimulator())->GetMaxTravelDistance();
    ((cStarManager*)SP::StarManager())->GetStarRecords(((cGameNounManager*)from)->GetCities(), &criteria, (VoidPtrVec*)&stars);

    EmpireStarMap nearest;
    const int numStars = stars.size();
    for (int i = 0; i < numStars; ++i) {
        CommStar* const star = stars[i];
        unsigned int empire = star->GetEmpireID();
        const bool isHome = ((cStarRecord_s00bb_9af0*)cEmpireFUN_00c30c60((cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empire)))->TestFlag(2);
        if (empire != askingEmpire && empire != SP::GetPlayerEmpireID() && star->IsKnown() && !isHome) {
            if (((EntryMap*)&nearest)->Find(empire).mpNode != nearest.end()) {
                CommStar* const other = nearest[empire];
                const Vector3 toStar = Between(star->GetPosition(), from->GetPosition());
                const Vector3 toOther = Between(other->GetPosition(), from->GetPosition());
                if (LengthOf(toStar) < LengthOf(toOther))
                    nearest[empire] = star;
            } else {
                empire = star->GetEmpireID();
                nearest[empire] = star;
            }
        }
    }

    if (!nearest.empty()) {
        CommStarVector sorted;
        for (EntryIter it = nearest.begin(); it.mpNode != nearest.end(); it.mpNode = (CommStarNode*)eastl::RBTreeIncrement(it.mpNode))
            sorted.push_back(it.mpNode->mpStar);
        FUN_01000660(sorted.mpBegin, sorted.mpEnd, NearerStar(from->GetPosition()));

        const int numSorted = sorted.size();
        for (int i = 0; i < numSorted; ++i) {
            VoidPtrVec* const planets = sorted[i].mpObject->GetPlanets();
            const int numPlanets = (int)(planets->end - planets->begin);
            for (int j = 0; j < numPlanets; ++j) {
                void* const planet = planets->begin[j];
                if (((SimCivObject_c7_s00b8_dab0*)planet)->GetRecordType() == 5) {
                    AddAttackRequest(CommContextId(planet));
                    break;
                }
            }
        }
    }
}

static __forceinline void Fn_0102caa0(int arg, Planet* p) { CollectSpice((void*)arg, (cMissionData*)p); }
static __forceinline void Fn_0102c9e0(int arg, Planet* p, int x) { StartMission((void*)arg, (cMissionData*)p, (void*)x); }
static __forceinline void Fn_0102cc30(int arg, Planet* p) { CreateNewRaid((void*)arg, (cMissionData*)p); }
static __forceinline void Fn_0102daa0(Obj* x) { FUN_0102daa0((CommStar*)x); }
static __forceinline void Fn_0102d0b0(int arg, Obj* x) { AttackPlanet(arg, (int)x); }

static __forceinline SP::cEmpire* EmpireByID(int id) { return (SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(id); }

// @ 0x0102df20
void DoSpaceCommAction(int* msg, int arg, Obj* mission)
{
    Planet* planet = (Planet *)SP::GetActivePlanet();

    Obj* at = GetSystemAT();
    int v = at ? (*(int(__thiscall**)(void*))(*(char**)at + 0x20))(at) : 0;
    at = GetSystemAT();
    if (at) {
        (*(void(__thiscall**)(void*,int))(*(char**)at + 0x38))(at, 0x3475365);
        (*(void(__thiscall**)(void*,int,int))(*(char**)at + 0x40))(at, 0x3475381, (int)0x7cd49637);
        (*(void(__thiscall**)(void*,int,int))(*(char**)at + 0x40))(at, 0x3475385, v);
        (*(void(__thiscall**)(void*))(*(char**)at + 0x58))(at);
    }

    switch (msg[0]) {
    case (int)0xd91dba31: {
        if (!mission) return;
        Obj* m = Fn_00aed3f0(mission);
        if (!m) return;
        ((cMissionMultiStep*)m)->FUN_00c59f60();
        {
            cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), (*(int(__thiscall**)(void*))(*(char**)mission + 0xa4))(mission), 0x8b756f4b, (int)mission, 0);
        }
        return;
    }
    case (int)0xe3b5dbdf: {
        if (!mission) return;
        Obj* d = icast_Delivery(mission);
        if (!d) return;
        int got = ((SP::cSPMissionMultiDelivery_s00c5_7570*)d)->OnDelivery(arg, planet);
        {
            cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), (*(int(__thiscall**)(void*))(*(char**)mission + 0xa4))(mission), got, (int)mission, 0);
        }
        return;
    }
    case (int)0xae44b32e:
    case 0x577614c6:
        ((SP::cRelationshipManager*)((Obj*)SP::RelationshipManager()))->RecordEvent(arg, SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x5b6cf09, 1.0f);
        ((SP::cPlayer_s00c7_7380*)((Obj*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->HasFlagOrInsert(0x5f1f0ca);
        {
            cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, 0x2ea8fb98, 0, 0);
        }
        return;
    case (int)0xca667561:
        ((PlayerUFO*)GetUFOSimulator())->AddPosseMember(arg, 1);
        {
            cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, 0xe9146e3c, 0, 0);
        }
        return;
    case 0x2027bc64:
        ClearAttackRequest();
        {
            cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, 0x2ea8fb98, 0, 0);
        }
        return;
    case 0x2125a82a:
        ((SP::cRelationshipManager*)((Obj*)SP::RelationshipManager()))->RecordEvent(arg, SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x5f62736, 1.0f);
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    case (int)0x8a820a27:
        Fn_0102caa0(arg, planet);
        return;
    case (int)0x8a43c6d9:
        ClearTradeRoute(((Obj*)((::cBioElemSort*)planet->emp)->SortBanners()));
        {
            cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, 0x80e15bcf, 0, 0);
        }
        return;
    case (int)0x86eb5442:
        ResumeSpaceGame();
        return;
    case (int)0x9320dbbf:
        TryPeaceOffer(arg, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetPeaceOfferPrice(0, ((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg))));
        return;
    case (int)0x9320dbbc:
        TryPeaceOffer(arg, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetPeaceOfferPrice(1, ((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg))));
        return;
    case (int)0x9320dbbd:
        TryPeaceOffer(arg, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetPeaceOfferPrice(2, ((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg))));
        return;
    case (int)0x9320dbba:
        TryPeaceOffer(arg, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetPeaceOfferPrice(3, ((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg))));
        return;
    case (int)0x9320dbbb:
        TryPeaceOffer(arg, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetPeaceOfferPrice(4, ((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg))));
        return;
    case (int)0x9b18a2fa:
        if (mission) mission->m_c46e20(0);
        return;
    case (int)0xab909e37: {
        FUN_00c8c9d0(FUN_01021240());
        ((Flag44*)Fn_01021230())->flag = 0;
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    }
    case (int)0xa624e3fa: {
        if (!mission) return;
        Obj* m = Fn_00aed3f0(mission);
        if (!m) return;
        if ((*(int(__thiscall**)(void*))(*(char**)m + 0x60))(m) == 0) ((SP::cSPMission*)m)->Accept();
        else ((cMissionMultiStep*)m)->AcceptCurrentStep();
        return;
    }
    case (int)0xacc50317:
        if (mission) mission->m_c485f0();
        return;
    case (int)0xaccf645c:
        ((cSPPlayerInventory*)((Obj*)((SP::cSPSimulatorSpaceGame*)((Obj*)SpaceGameGet()))->GetPlayerInventory()))->FUN_00ff45e0((cFillEntry*)g_key_016de7e4);
        return;
    case (int)0xc049e8b5:
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    case (int)0xc0816f3b:
        if (mission) mission->m_c485d0();
        return;
    case (int)0xc9cb7680:
        GetUFOSimulator()->m_10019a0();
        return;
    case (int)0xd13e4ca2:
        GiveGift((void*)arg, 1);
        return;
    case (int)0xd95019bd:
        TryBreakAlliance(arg); // 0x0102cd90
        return;
    case (int)0xdac9a912:
        GiveGift((void*)arg, 0);
        return;
    case (int)0xeab9e2c9: {
        Obj* emp = (Obj*)((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg));
        struct ActiveStar { uint32_t pad_000[0x70 / 4]; uint32_t mID; uint32_t GetID() const { return mID; } };
        FUN_00e39ab0(0x16f8fdb4, emp, (int*)&(const Z3&)Z3(), (uint32_t*)&(const Z3&)Z3(), (int)((ActiveStar*)FUN_01021240())->GetID(), 0,
                     (uint32_t*)&(const Z3&)Z3(), (int*)&(const Z3&)Z3());
        switch (GetUniverseContext()) {
        case 0:
            SP::FUN_01044640();
            ((MsgServer*)SP::MessageServer())->Post(0x678a3ef, 0, 0);
            ((::cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)k_Military_Planet, 1, 0, 0, 0, 0);
            break;
        case 1: {
            const eastl::vector<EA::AutoRefCount<SP::cPlanet>, eastl::sp_vector_allocator>& planets =
                ((SP::cSolarSystem*)((::S_00c8b770*)Fn_01021230())->Get())->mPlanets;
            SP::cPlanet* best = 0;
            {
                struct ShipHeader { virtual void v0() {} uint32_t pad_004[0x30 / 4]; };
                struct Ship : ShipHeader, SP::cSpatialObject {};      // the player's ship is a spatial object at +0x34
                const cSPVector3 position = ((Ship*)((SP::cSPSimulatorSpaceGame*)SP::GetUFOSimulator())->GetPlayerInventory())->GetPosition();
                const int numPlanets = (int)planets.size();
                for (int i = 0; i < numPlanets; ++i) {
                    void* const record = ((HostPlanet*)planets[i].get())->emp;
                    const uint player = SP::GetPlayerEmpireID();
                    if (c8b920((int)record, player)) {
                        const cSPVector3& other = planets[i].get()->GetPosition();
                        const float dx = position.x - other.x, dy = position.y - other.y, dz = position.z - other.z;
                        if (dz * dz + dy * dy + dx * dx < 3.40282346e+38f)
                            best = planets[i].get();
                    }
                }
            }
            if (best) {
                const cSPVector3 position = best->GetPosition();
                const Quat4 orientation = (const Quat4&)best->GetOrientation();
                ActionTargetData target(&position, (const Quat4*)&orientation);
                target.f20 = best->GetRadius();
                target.f1c = best->SpatialSlot29();
                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x5f848353, (int)&target, 0);
                ((::cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"SPG_SystemSurrender_Military_Solar", 1, 0, 0, 0, 0);
            }
            break;
        }
        }
        Obj* avatar = ((Obj*)((SP::cGameNounManager*)FUN_01021240())->GetAvatar());
        FUN_00c8d000(FUN_01021240(), SP::GetPlayerEmpireID());
        int count = 0;
        PtrVec* lst = (PtrVec*)FUN_01021240()->m_bba790();
        int n = lst->e - lst->b;
        for (int i = 0; i < n; i++)
            if (((SimCivObject_c7_s00b8_dab0*)lst->b[i])->GetRecordType() == 5) count++;
        char ok = (char)FUN_0102b690(avatar, SP::GetPlayerEmpireID(), count);
        ((SP::cAchievementsController*)GetController_00675250())->AutoTest(0xd3f14a26, 1);
        if (ok) return;
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    }
    case (int)0xdaff3ce0: {
        Fn_0102daa0(FUN_01021240());
        struct RequestCopy : VecCopy {
            uint32_t mAllocator[2];
            RequestCopy(const PtrVec& source) : VecCopy(source) {}
        } local((const PtrVec&)g_attackRequestPlanets);
        if (local.b == local.e)
            {
            cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, 0x174890ac, 0, 0);
        }
        else
            {
            cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, 0xac4e8b42, 0, 0);
        }
        return;
    }
    case (int)0xfaa8c815: {
        if (!mission) return;
        Obj* f = icast_Fetch(mission);
        if (!f) {
            Obj* fl = icast_Flight101(mission);
            if (!fl) return;
            f = icast_Fetch(((Obj*)((cMissionMultiStep*)fl)->GetCurrSubMission()));
            if (!f) return;
        }
        f->m_c52070();
        return;
    }
    case 0x7d5647d: {
        if (!mission) return;
        Obj* m = Fn_00aed3f0(mission);
        if (!m) return;
        ((cMissionMultiStep*)m)->CompleteCurrentStep();
        return;
    }
    case 0xc5d2701:
        Fn_0102cc30(arg, planet);
        return;
    case 0x12293374:
        {
            PaintSystemHost* const sort = (PaintSystemHost*)((::cBioElemSort*)planet->emp)->SortBanners();
            TryPurchaseOffer(arg, sort, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetTradeCaptureOfferPrice(0));
        }
        return;
    case 0x12293377:
        {
            PaintSystemHost* const sort = (PaintSystemHost*)((::cBioElemSort*)planet->emp)->SortBanners();
            TryPurchaseOffer(arg, sort, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetTradeCaptureOfferPrice(1));
        }
        return;
    case 0x12293376:
        {
            PaintSystemHost* const sort = (PaintSystemHost*)((::cBioElemSort*)planet->emp)->SortBanners();
            TryPurchaseOffer(arg, sort, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetTradeCaptureOfferPrice(2));
        }
        return;
    case 0x12293371:
        {
            PaintSystemHost* const sort = (PaintSystemHost*)((::cBioElemSort*)planet->emp)->SortBanners();
            TryPurchaseOffer(arg, sort, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetTradeCaptureOfferPrice(3));
        }
        return;
    case 0x12293370:
        {
            PaintSystemHost* const sort = (PaintSystemHost*)((::cBioElemSort*)planet->emp)->SortBanners();
            TryPurchaseOffer(arg, sort, ((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->GetTradeCaptureOfferPrice(4));
        }
        return;
    case 0x12d9113a:
        GiveGift((void*)arg, 2);
        return;
    case 0x135594f5: {
        Obj* sort = ((Obj*)((::cBioElemSort*)planet->emp)->SortBanners());
        int key = (int)((cCivData*(__thiscall*)(void*, cSPVector3))cEmpireFindNearestCity)(SP::GetPlayerEmpire(), *(const cSPVector3*)sort->m_5c65e0());
        int status = (int)0x917bee91;
        Obj* tm = ((Obj*)((cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo());
        int max = ((Obj*)GetSpaceEconomyTuning())->m_1030390();
        if (max > 0 && ((cSpaceTradeRouteManager*)tm)->GetNumberOfPlayerTradeRoutes() >= max) status = (int)0xdc68eaa0;
        int rel = ((RelBook*)((Obj*)SP::RelationshipManager()))->GetRelLevel(arg, SP::GetPlayerEmpireID(), 1);
        if (rel < 3) {
            status = 0x4584b3cd;
        } else if (status == (int)0x917bee91) {
            ((cSpaceTradeRouteManager_s0103_93a0*)((Obj*)((cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo()))->AddTradeRoute((cStarRecord_s0103_93a0*)sort, arg, (cStarRecord_s0103_93a0*)key, SP::GetPlayerEmpireID());
            ((SP::cSPBadgeManager*)((SP::cGameNounManager*)((Obj*)SpaceGameGet()))->GetPlayerTribe())->FUN_00fe5430(0x19, 1);
        }
        {
            cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
            ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, status, 0, 0);
        }
        return;
    }
    case 0x1a771205: {
        ((SP::cRelationshipManager*)((Obj*)SP::RelationshipManager()))->RecordEvent(arg, SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x594afff, 1.0f);
        Obj* e = (Obj*)((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg));
        cEmpireFUN_00c30bb0((cEmpire*)e);
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        Obj** const ui = &((SpaceGameObj*)SpaceGameGet())->f14;
        ::cSPUISpace_s0106_a0a0* const space = (::cSPUISpace_s0106_a0a0*)*ui;
        space->FUN_0106ac90((void*)(cEmpireFUN_00c30c60((cEmpire*)e)));
        return;
    }
    case 0x1febc3ea:
        if (mission) mission->m_c485c0();
        return;
    case 0x2e42264b:
        ((SP::cPlayer_s00c7_b120*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->ResetWarDataWithPlayer((int)((Obj*)((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg))));
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    case 0x307071c8: {
        g_targetPlanetIndex = 0;
        const int response = GetAttackRequestResponse(arg);
        cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
        ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, response, 0, 0);
        return;
    }
    case 0x307071cb: {
        g_targetPlanetIndex = 1;
        const int response = GetAttackRequestResponse(arg);
        cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
        ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, response, 0, 0);
        return;
    }
    case 0x307071ca: {
        g_targetPlanetIndex = 2;
        const int response = GetAttackRequestResponse(arg);
        cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
        ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, response, 0, 0);
        return;
    }
    case 0x307071cd: {
        g_targetPlanetIndex = 3;
        const int response = GetAttackRequestResponse(arg);
        cStarRecordRef_s00ce_6950* const star = (cStarRecordRef_s00ce_6950*)planet->emp;
        ((SpaceTool*)SP::GetCommManager())->FUN_00aeb720(arg, (int)star->GetCommContext(), 0xc8fbf7d7, response, 0, 0);
        return;
    }
    case 0x31484f2c:
        TryCreateAlliance(arg);
        return;
    case 0x39a2e1bc:
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    case 0x3de7cb69: {
        uint pid = SP::GetPlayerEmpireID();
        ((RelBook*)((Obj*)SP::RelationshipManager()))->ClearEvents(arg, pid);
        SP::cEmpire* e = ((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg));
        ((SP::cRelationshipManager*)((Obj*)SP::RelationshipManager()))->StartPeace(e, (SP::cEmpire*)((Obj*)SP::GetPlayerEmpire()));
        ((SP::cRelationshipManager*)((Obj*)SP::RelationshipManager()))->RecordEvent(arg, pid, (SP::eRelationshipEvents)0x57e4fe3, 1.0f);
        const PtrVec& creatures = *(PtrVec*)((Obj*)SP::NounManager())->m_ad49b0();
        int n = creatures.e - creatures.b;
        for (int i = 0; i < n; i++) {
            Obj* nn = creatures.b[i];
            if (!nn)
                continue;
            const int mode = (int)nounField(nn, 0x714);
            if (mode == 8 || mode == 6) {
                (*(void(__thiscall**)(void*))(*(char**)((char*)nn + 0x508) + 0x38))((char*)nn + 0x508);
                Obj* h = (Obj*)nounField(nn, 0x68c);
                if (h) {
                    nounField(nn, 0x68c) = 0;
                    (*(void(__thiscall**)(void*))(*(char**)h + 4))(h);
                }
            }
        }
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    }
    case 0x4c113574: {
        struct Request {
            static __forceinline void Accept(int empireID, int target)
            {
                AttackPlanet(empireID, target);
                ((void(__thiscall*)(void*, int))FUN_00c31a00)(SP::GetPlayerEmpire(), -((cSPSpaceEconomyTuning*)GetSpaceEconomyTuning())->CalcAttackRequestCost(target));
            }
        };
        Request::Accept(arg, ((::BannerList*)SP::StarManager())->FUN_00ba6dc0((int)g_attackRequestPlanets.begin[g_targetPlanetIndex]));
        ClearAttackRequest();
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    }
    case 0x4c182387: {
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        Obj* e = (Obj*)((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg));
        const uint empireID = ((Emp*)e)->f84;
        ((Obj*)SP::GetCommManager())->m_aeb3e0(empireID, cEmpireFUN_00c30c60((cEmpire*)e), ((int)((cStarRecordRef_s00ce_6950*)(cEmpireGetHomePlanet((cEmpire*)e)))->GetCommContext()),
                                (int)0x95bbbbfc, 0x7fc02fbc, 2, 0, 0);
        return;
    }
    case 0x52b8a79f: {
        const int amount = (int)((Tuning90*)GetSpaceRelationshipTuning())->f90;
        ((void(__thiscall*)(void*, int))FUN_00c31a00)(SP::GetPlayerEmpire(), amount);
        ((SP::cRelationshipManager*)((Obj*)SP::RelationshipManager()))->RecordEvent(arg, SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x594b017, 1.0f);
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    }
    case 0x5c2efcb0: {
        Obj* e = (Obj*)((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg));
        ((void(__thiscall*)(void*, int))FUN_00c31a00)(SP::GetPlayerEmpire(), -((cSpaceTuning*)GetSpaceRelationshipTuning())->FUN_010407d0(e));
        cEmpireFUN_00c30bb0((cEmpire*)e);
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    }
    case 0x5d79f0cb: {
        if (!mission) return;
        ((SP::cSPMission*)mission)->Accept();
        uint pid = SP::GetPlayerEmpireID();
        if (arg != (int)pid) ((SP::cRelationshipManager*)((Obj*)SP::RelationshipManager()))->RecordEvent(arg, pid, (SP::eRelationshipEvents)0x5b6ce81, 1.0f);
        return;
    }
    case 0x6c70b992: {
        SP::cEmpire* e = ((SP::cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(arg));
        ((SP::cRelationshipManager*)((Obj*)SP::RelationshipManager()))->StartAlliance(e, (SP::cEmpire*)((Obj*)SP::GetPlayerEmpire()));
        ((Ns00ae9490::CommManager*)SP::GetCommManager())->CloseCommEvent();
        return;
    }
    case 0x75ad98bb:
        CloseCommScreenToSpace();
        return;
    case 0x7b1f7d82:
        Fn_0102c9e0(arg, planet, msg[1]);
        return;
    case 0x7d8aa8be:
        if (mission) mission->m_c485e0();
        return;
    case 0x7e9ccaab:
        Shutdown();
        return;
    }
}

// Declarations the functions below use (from _at_01020000.cpp).

struct Triple { uint a, b, c; };
extern "C" void* const kRefCountBaseVtbl[];

class cPoolRefCount_s0102_f0d0 {                 // subobject at +0x004
public:
    cPoolRefCount_s0102_f0d0() : mpVtbl(((char*)kRefCountBaseVtbl)), mRefs(0) {}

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

// @ 0x0102f0d0
bool cSlotPool_s0102_f0d0::f0102f0d0(int* pUnused, int* record)
{
    (void)pUnused;
    int type = record[6];
    Triple key = { record[2], type, record[4] };

    if (type == 0x476a98c7) {
        for (int i = 0; i < 3; ++i) {
            if (((uint)mCacheMask & (1u << i)) && mSlots[i].a == key.a && (int)mSlots[i].b == type &&
                mSlots[i].c == key.c)
                mTaken[i] = 0;
            type = 0x476a98c7;      // already equal; retail tests slots 1 and 2 against the constant
        }
    } else {
        for (int slot = 0; slot < 3; ++slot) {
            if ((uint)mSlotMask & (1u << slot)) {
                for (uint idx = 0, b = 1; idx < 7; ++idx, b = (b << 1) | (b >> 31)) {
                    if (b & (uint)mTaken5[slot]) {
                        Triple* e = &mEntries[slot * 7 + idx];
                        if ((int)e->a == (int)key.a && (int)e->b == type && (int)e->c == (int)key.c)
                            mTaken5[slot] = ~(int)b & mTaken5[slot];
                    }
                }
            }
        }
    }
    return true;
}

// Declarations the functions below use (from _at_01020000.cpp).
namespace EA {
namespace Messaging {
class IHandler;
}}

namespace EA {
namespace Messaging {
class Server;
}}

namespace EA {
namespace Messaging {
bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int);
}}

extern char g_014996a8[];

extern char g_014996a4[];


extern "C" void* ObjectTemplateDB_0067cb40() throw(...);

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
extern "C" void* g_13eb394[];


// @ 0x0102f220
void cSlotPool_s0102_f0d0::Reset()
{
    mpVtbl = g_014996a8;
    mRef.mpVtbl = g_014996a4;
    int slot = 0;
    Triple* cache = mSlots;
    Triple* entry = mEntries;
    while (slot < 3) {
        if ((uint)mSlotMask & (1u << slot)) {
            Triple* p = entry;
            for (int i = 7; i != 0; --i) {
                ((VtableProto*)ObjectTemplateDB_0067cb40())->p58(p, 0);
                ++p;
            }
        }
        if ((uint)mCacheMask & (1u << slot))
            ((VtableProto*)ObjectTemplateDB_0067cb40())->p58(cache, 0);
        ++cache;
        ++slot;
        entry += 7;
    }
    ((VtableCfg2*)GetSetting1())->d40(0x12375893);
    int h = mHandler;
    if (h != 0) {
        mHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mHandlerArgs[0], (unsigned int const*)mHandlerArgs[1],
                                   mHandlerArgs[2], mHandlerArgs[3]);
    }
    mRef.mpVtbl = ((char*)kRefCountBaseVtbl);
    mpVtbl = g_13eb394;
}

// Declarations the functions below use (from _at_01020000.cpp).
extern int g_ProtoKeys[7];

struct Vec3_s00bf_4170 { float mX, mY, mZ; };

void __fastcall SetModelTypeKey(void* pMap, int edx, int* pKey, const Vec3_s00bf_4170* pValue);

extern "C" unsigned char g_015b7600[];
struct View00bf4a60_s0102f5a0 {};
union Call00bf4a60_s0102f5a0 { void (__fastcall* fn)(void*, int, int*, const Vec3_s00bf_4170*); void (View00bf4a60_s0102f5a0::*method)(unsigned int, unsigned int); };
// @ 0x0102f5a0
bool cSlotPool_s0102_f0d0::f0102f5a0(int arg)
{
    int t1005 = mNext5;
    bool v_l1 = false;
    int t1007 = 0;
    for (;;) {
        if (*(int*)((char*)this + t1005*4 + 288) != 0) {
            t1005 = ((int)&*(int*)((char*)t1005 + 1)) % 3;
            t1007 = t1007 + 1;
            if (t1007 < 3) {
                continue;
            }
        } else {
            v_l1 = true;
        }
        break;
    }
    int t1015 = (int)&*(int*)((char*)(((int)(t1005 * 84))) + (int)this + 36);
    int t1016 = 0;
    do {
        Call00bf4a60_s0102f5a0 setKey;
        setKey.fn = &SetModelTypeKey;
        (((View00bf4a60_s0102f5a0*)arg)->*setKey.method)((unsigned int)(*(int*)((char*)t1016 + (int)g_015b7600)), t1015);
        t1016 = t1016 + 4;
        t1015 = t1015 + 12;
    } while ((unsigned int)t1016 < 28);
    *(int*)((char*)(((int)&mSlotMask))) &= ((int)(~((int)(1 << t1005))));
    if (t1005 == mNext5) {
        mNext5 = (int)(((int)(((int)(mNext5 + 1)) % 3)));
    }
    if (mSlotMask != 7) {
        do {
            this->f0102f340();
        } while ((int)mSlotMask != 7);
    }
    if ((int)mCacheMask != 7) {
        do {
            this->f0102f4a0();
        } while ((int)mCacheMask != 7);
    }
    return v_l1;
}

// @ 0x0102f660
bool cSlotPool_s0102_f0d0::Take(Triple* out)
{
    bool found = false;
    int slot = mNext;
    for (int i = 0; i < 3; ++i) {
        if (mTaken[slot] == 0) {
            found = true;
            break;
        }
        slot = (slot + 1) % 3;
    }
    *out = mSlots[slot];
    int next = mNext;
    mCacheMask &= ~(1 << slot);
    if (slot == next)
        mNext = (next + 1) % 3;
    int cur = mSlotMask;
    while (cur != 7) {
        f0102f340();
        cur = mSlotMask;
    }
    int curB = mCacheMask;
    while (curB != 7) {
        f0102f4a0();
        curB = mCacheMask;
    }
    return found;
}

// Declarations the functions below use (from _at_01020000.cpp).
// Message IDs the slot pool listens for (passed with count 1 when it registers as a message handler).
extern const uint32_t kSlotPoolMessageIds[1] = { 0x0695e243 };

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

// @ 0x0102f710
cSlotPool_s0102_f0d0::cSlotPool_s0102_f0d0()
{
    mpVtbl = g_014996a8;
    mRef.mpVtbl = g_014996a4;
    mHandler = 0;
    mHandlerArgs[0] = 0;
    mHandlerArgs[1] = 0;
    mHandlerArgs[2] = 0;
    mHandlerArgs[3] = 0;
    Triple* p = mEntries;
    for (int i = 0x14; i >= 0; --i) {
        p->a = 0;
        p->b = 0;
        p->c = 0;
        ++p;
    }
    for (int i = 0; i < 3; ++i) {
        mSlots[i].a = 0;
        mSlots[i].b = 0;
        mSlots[i].c = 0;
    }
    mSlotMask = 0;
    mNext5 = 0;
    mCacheMask = 0;
    mNext = 0;
    void* server = SP::MessageServer();
    mHandler = (int)server;
    mHandlerArgs[0] = (int)this;
    mHandlerArgs[1] = (int)kSlotPoolMessageIds;
    mHandlerArgs[2] = 1;
    mHandlerArgs[3] = 0;
    if (server != 0)
        ((VtableMsg*)server)->m24(this, 0x695e243);
    int cur = mSlotMask;
    while (cur != 7) {
        f0102f340();
        cur = mSlotMask;
    }
    int curB = mCacheMask;
    while (curB != 7) {
        f0102f4a0();
        curB = mCacheMask;
    }
}
