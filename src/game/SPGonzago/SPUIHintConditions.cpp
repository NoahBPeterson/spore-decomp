// real functions defined elsewhere in src/game
namespace SP { class cIApp; }
namespace SP { ::SP::cIApp* App(); }
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }
namespace SP { class cGameTimeManager; }
namespace SP { ::SP::cGameTimeManager* GameTimeManager(); }
namespace SP { class cTerraformingManager; }
namespace SP { ::SP::cTerraformingManager* TerraformingManager(); }
struct VObj;
void* GetCameraController(VObj*);
unsigned int FUN_00c9cec0(int);
namespace SP { void* TribeModeStrategy(); }
void* PosseSim_Instance();
namespace SP { void* GetMissionManager(); }
namespace SP { void* GetActivePlanet(); }
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
namespace SP { class cEmpire; }
namespace SP { ::SP::cEmpire* GetPlayerEmpire(); }
// src/game/SPGonzago/SPUIHintConditions.cpp -- migrated from slice(s) s00e094f0, s00e07e70 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIHintConditions.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cGrid.h"
#include "SP/cSPCreatureBase.h"
#include "cSPUILayout.h"
#include "SP/cSpeciesProfile.h"
#include "SP/GameMode.h"
#include "SP/cGameTimeManager.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPCreatureAnimal.h"
#include "SP/MissionMgr.h"
#include "SP/cCityWalls.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSPMission.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPUIAssetBrowser.h"
#include "SP/EditorAccessors.h"
#include "SP/cPlayerViews.h"
namespace SP { void* GetUFOSimulator(); }
double GetTotalEvolutionPoints();  // 0x00d2e360

// ---- items of slice s00e07e70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define CAT2_(a, b) a##b
#define CAT_(a, b) CAT2_(a, b)
#define PV virtual void CAT_(_pv, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16
enum
{
    kGameModeEditor   = 0x00dbdba1,
    kGameModeCell     = 0x01654c00,
    kGameModeCreature = 0x01654c01,
    kGameModeTribe    = 0x01654c02,
    kGameModeCiv      = 0x01654c04,
    kGameModeSpace    = 0x01654c05,
};
template <class T> struct PtrVector
{
    T** mpBegin;
    T** mpEnd;
    T** mpCapacity;
    int mAllocator;

    T*& at(int i) { return mpBegin[i]; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cBuildingIface
{
    PV16 PV2
    virtual bool IsQuery48();   // +0x48
    PV
    virtual bool IsQuery50();   // +0x50
};
struct cBuilding
{
    uint32_t pad[0x34 / 4];
    cBuildingIface mIface;      // +0x34
};
class cCity_s00bd_9b40 { public: struct cCityHall* GetCityHall(); };   // 0x00bd9b40
struct cCity
{
    cBuilding* GetCityHall() { return (cBuilding*)((cCity_s00bd_9b40*)this)->GetCityHall(); }
    bool       FUN_00bd7df0();
    bool       FUN_00c004c0(int which);
};
struct cHintTracker             // 0x00f67d90 result
{
    bool HasGameEventOccurred(uint32_t id) { return ((cHashTableD*)this)->Contains(id); }
    void SignalGameEvent(uint32_t id) { ((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(id); }
};
typedef SP::cSPCreatureAnimal cAvatar;
struct cCivilization
{
    uint32_t pad0[0x98 / 4];
    float    mF98;                  // +0x98
    uint32_t pad1[(0x430 - 0x9c) / 4];
    bool     mb430;                 // +0x430
    bool     mb431;                 // +0x431

    int FUN_00bf0c60(int a, int b, int c, bool d) const;
    int                  FUN_00bf0cf0(int a, int b, int c);
    PtrVector<cCity>*    GetCities();   // 0x00bef6c0
};
class cGameData_s00b2_5c30;
class cGameNounManager_s00b2_5c30 { public: cGameData_s00b2_5c30* FUN_00b25c30(); };   // 0x00b25c30
extern "C" int FUN_00ace2c0();                                                          // 0x00ace2c0
struct cGameNounManager : SP::cGameNounManager   // 0x00b3d300 result
{
    cHintTracker*          GetHintTracker();          // 0x00f67d90
    cCity*                 GetPlayerCity() { return (cCity*)((cGameNounManager_s00b2_5c30*)this)->FUN_00b25c30(); }
    PtrVector<cBuilding>*  FUN_00ae6030();
    PtrVector<struct cTribeNoun>* FUN_00ace2c0()
    {
        return ((PtrVector<struct cTribeNoun>* (__fastcall*)(cGameNounManager*))::FUN_00ace2c0)(this);
    }
};
int __fastcall GetNumPosseMembers(void* posse);   // 0x00d52df0
int __fastcall GetMaxPosseMembers(void* posse);   // 0x00d52e10
struct cPosseSimulator
{
    int GetNumPosseMembers() { return ::GetNumPosseMembers(this); }
    int GetMaxPosseMembers() { return ::GetMaxPosseMembers(this); }
};
struct cValue14 { uint32_t pad[0x14 / 4]; float mF14; };
struct cAppSub
{
    PV8 PV4 PV2
    virtual int vf38();             // +0x38
};
struct cApp
{
    PV16 PV4
    virtual cAppSub* vf50();        // +0x50
};
struct cFlags_d2e340 { uint8_t pad[0xe]; bool mbE; bool mbF; bool mb10; };
struct cHintTarget                  // object reached through +0x80 / +0x5c / +0x20
{
    bool FUN_00d09660();
};
struct cHintTargetPtr
{
    cHintTarget* mpObject;
    cHintTarget* get() const { return mpObject; }
};
struct cCivPlanner { uint32_t pad[0x80 / 4]; cHintTarget* mp80; };
struct cCivModeStrategy
{
    cCivPlanner* FUN_00cf74f0();
    void *FindBuildableVehicle(unsigned int i);
};
struct cTurnInfo { uint32_t pad[0xac / 4]; int mAC; int mB0; };
struct cTribeToolInfo { int mType; };
struct cTribeMemberSub { cTribeToolInfo* FUN_00bca2c0(); };
namespace Simulator { struct cCreatureBase; }
bool __fastcall FUN_00c0bb90(Simulator::cCreatureBase* creature);   // 0x00c0bb90
struct cTribeMember
{
    uint32_t         pad0[0xb4c / 4];
    cTribeMemberSub* mpB4C;         // +0xb4c
    uint32_t         pad1[(0xb58 - 0xb50) / 4];
    uint32_t         mFlagsB58;     // +0xb58

    cTribeToolInfo* Tool() { return mpB4C->FUN_00bca2c0(); }
    bool HasFlag4() { return (mFlagsB58 >> 4) & 1; }
    bool FUN_00c0bb90() { return ::FUN_00c0bb90((Simulator::cCreatureBase*)this); }
};
namespace SP { class EngSub34 { public: float GetTotalAmount() const; }; }   // 0x00cee380
namespace SP { struct cTribeSub20c { float GetTotalAmount() const { return ((const EngSub34*)this)->GetTotalAmount(); } }; } using ::SP::cTribeSub20c;
struct cTribeQuery { int a, b, c, mIndex, e, f; };
struct Tribe;
struct Vec6;
bool __fastcall FUN_00c8e850(Tribe* tribe);                                          // 0x00c8e850
bool __fastcall FUN_00c8e870(Tribe* tribe);                                          // 0x00c8e870
Vec6* __fastcall FUN_00c8e890(Tribe* tribe, int unused, Vec6* out, unsigned int a, int b);  // 0x00c8e890
struct cTribe
{
    PV32 PV4
    virtual PtrVector<cTribeMember>* GetMembers();  // +0x90
    PV4
    virtual int vfa4();                             // +0xa4
    PV4 PV
    virtual PtrVector<void>* vfbc();                // +0xbc

    bool        FUN_00c8e850() { return ::FUN_00c8e850((Tribe*)this); }
    bool        FUN_00c8e870() { return ::FUN_00c8e870((Tribe*)this); }
    class cTool* GetToolOfType(int type);           // 0x00c8f6e0
    cTribeSub20c* Sub20c() { return (cTribeSub20c*)((char*)this + 0x20c); }
};
struct cTribeNoun                    // 0x00ace2c0 element
{
    PV16 PV8 PV2 PV
    virtual struct cTribeNounSub* vf6c();           // +0x6c
};
struct cTribeNounSub { bool FUN_00bec860(); };
struct cTribePlan { uint32_t pad[0x5c / 4]; cHintTarget* mp5C; };
struct cTribeModeStrategy
{
    PV16 PV8 PV2
    virtual int        vf68();                      // +0x68
    PV
    virtual cTribePlan* vf70();                     // +0x70

    bool IsObjectAllowed(unsigned int i);
};
struct cSPTool;
struct cTribeTable { uint32_t pad[0x38 / 4]; int m38; };
struct cToolGroup : MissionMgr { };
struct cCargo
{
    PV16 PV4 PV2
    virtual float vf58();                           // +0x58
    uint32_t pad04[(0x38 - 0x4) / 4];
    float    mF38;                                  // +0x38
    float GetAmount() const
    {
        const cCargo* cargo = this;
        return cargo->mF38;
    }
};
struct cInventoryItem
{
    PV4 PV2
    virtual int vf18();                             // +0x18
};
struct ToolSet;
bool __fastcall FUN_00ff3bf0(ToolSet* tools);   // 0x00ff3bf0
struct cPlayerInventory
{
    PV16 PV8 PV4 PV
    virtual bool vf74(const void* key);             // +0x74
    // non-virtual layout
    bool            FUN_00ff3bf0() { return ::FUN_00ff3bf0((ToolSet*)this); }
    cInventoryItem* FUN_00ff3f00();
};
struct cPlayerInventoryLayout
{
    uint32_t pad0[0x508 / 4];
    cCargo   mCargo;                                // +0x508
};
struct cUFOSimulator
{
    cPlayerInventory* GetPlayerInventory();         // 0x00a1ad60 (same function)
    bool              FUN_00ffbfe0();
};
struct cSpaceGame
{
    uint32_t     pad[0x20 / 4];
    cHintTargetPtr mTarget;                         // +0x20

    cPlayerInventory* GetPlayerInventory();         // 0x00a1ad60
};
struct cSPMission
{
    PV32 PV16 PV8 PV4 PV2
    virtual bool vff8();                            // +0xf8

    bool IsActive();                                // 0x00c44c80
    int  GetTargetPlanet();                         // 0x00970b30
};
struct cSPMissionFetch
{
    PV32 PV16 PV8 PV4 PV2
    virtual bool vff8();                            // +0xf8

    bool IsActive();                                // 0x00c44c80
};
struct cSPMission_s00c5_f3b0 { int FUN_00c5f3b0(); };   // 0x00c5f3b0
struct Mission
{
    int  FUN_00c5f150();
    int  FUN_00c5f3b0() { return ((cSPMission_s00c5_f3b0*)this)->FUN_00c5f3b0(); }
    bool FUN_00c5f170();
};
struct cSPMissionObj1f5
{
    int  GetTargetPlanet();                         // 0x00970b30
    bool IsStageOneComplete();
    bool IsStageTwoComplete();                      // 0x00c60cc0
};
struct cMissionList { bool FUN_00c405e0(); };
struct cSPMission_s00fe_e3d0;
class cSPMissionManager_s00fe_e3d0 { public: cSPMission_s00fe_e3d0* GetMissionByID(int id); };   // 0x00fee480
struct cSPMissionManager_s00fe_d430
{
    int GetNumNonEventMissions(char a);                  // 0x00fedd80
    cSPMission*             GetMissionByID(uint32_t id) { return (cSPMission*)((cSPMissionManager_s00fe_e3d0*)this)->GetMissionByID(id); }
    void*                   GetMissionList();                               // 0x00fedd50
    bool                    FUN_00feba70();
};
extern "C" int __fastcall cEmpireFUN_00c30c60(struct cEmpire* empire);   // 0x00c30c60
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };                       // 0x00c30cb0
struct cEmpire
{
    int GetHomeStar() { return cEmpireFUN_00c30c60(this); }
    int GetEmpireMoney() { return ((cEmpire_s00c3_0cb0*)this)->FUN_00c30cb0(); }
};
class TerraformingManager { public: bool has_unlocks(int param); };   // 0x00bbe5c0
struct cTerraformingManager { bool HasUnlocks(int a) { return ((::TerraformingManager*)this)->has_unlocks(a); } };
namespace Ns00ae8390 { struct Host { bool FUN_00ae9390(); }; } using ::Ns00ae8390::Host;
extern "C" bool __fastcall FUN_00ac80f0(void* pObject);              // 0x00ac80f0
struct cObj_67caf0;
bool __fastcall FUN_00678ed0(char* cursor);                          // 0x00678ed0
bool                  FUN_00de4380();

static __forceinline cGameNounManager* SP_NounManager() { return (cGameNounManager*)::SP::NounManager(); }
static __forceinline cPosseSimulator* cPosseSimulator_Instance() { return (cPosseSimulator*)::PosseSim_Instance(); }


extern "C" cFlags_d2e340*        CreatureFlags();
extern "C" cCivModeStrategy*     CivModeStrategy();                       // 0x00cf74c0
extern "C" void FUN_00b26930();
static __forceinline cTurnInfo* TurnInfo() { return ((cTurnInfo* (*)())FUN_00b26930)(); }
static __forceinline cTribeModeStrategy* cTribeModeStrategy_Instance() { return (cTribeModeStrategy*)::SP::TribeModeStrategy(); }
extern "C" cToolGroup*           TribeMissionManager();

extern "C" cSpaceGame*           SpaceGameGet();                            // 0x01002bd0
int                   GetUniverseContext();                          // 0x01021080
static __forceinline cSPMissionManager_s00fe_d430* SP_GetMissionManager() { return (cSPMissionManager_s00fe_d430*)::SP::GetMissionManager(); }
cSPMissionFetch*      interface_cast_cSPMissionFetch(cSPMission* m);// 0x00c559c0
Mission*        FUN_00e07e30(cSPMission* m);

cSPMissionObj1f5*       FUN_00aed410(cSPMission* m);
static __forceinline int cSPLivingUniverse_GetActivePlanet() { return (int)SP::GetActivePlanet(); }
namespace SP {
Host* GetCommManager();
void*        TribeRelationshipManager();  // 0x00b3d4d0
}
static __forceinline cEmpire* cSPLivingUniverse_GetPlayerEmpire() { return (cEmpire*)::SP::GetPlayerEmpire(); }
extern "C" int        FUN_01021240();
extern "C" bool       FUN_004eb930(int item, const void* key);

cMissionList*         FUN_00e07e50(cSPMission** pp);

extern "C" cObj_67caf0*          CursorManager_0067caf0();
static inline cPlayerInventoryLayout* Layout(cPlayerInventory* p)
{
    return (cPlayerInventoryLayout*)p;
}
static __forceinline bool IsTribeReady(cTribe* tribe)
{
    int          n     = tribe->vfa4();
    cTribeTable* table = ((cTribeTable*)::FUN_00c9cec0(1));
    return (unsigned)tribe->vfbc()->size() > 1 || n >= table->m38;
}
typedef cCivilization* CivPtr;
typedef cTribe* TribePtr;
static CivPtr NounCiv() { return CivPtr(SP_NounManager()->GetPlayerCivilization()); }
static TribePtr NounTribe() { return TribePtr(SP_NounManager()->GetPlayerTribe()); }
typedef cPlayerInventory* InvPtr;
static InvPtr GetInv(void* sim) { return InvPtr(((SP::cSPSimulatorSpaceGame*)sim)->GetPlayerInventory()); }
typedef SP::cSPMission* RealMission;
static bool MissionIsActive(void* m) { return RealMission(m)->IsActive(); }
static int MissionTargetPlanet(void* m) { return int(RealMission(m)->GetTargetPlanet()); }
// ---- items of slice s00e07e70 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern float  DAT_01582e1c;
extern float  DAT_01687a10;
extern float* DAT_0169e35c;
extern const char k_interplanetarydrive_016a19b8[];
extern const char k_scan_016a1b20[];
extern const char k_abduct_016a1aa8[];


namespace {
// @ 0x00e07e70
bool GonzagoHintConditions(unsigned int condition)
{
    if (condition == 0xbb2129cd)
        return FUN_00de4380();

    if (condition == 0x29930bb7)
        return SP::GetCurrentGameMode() == SP::kEditorMode;
    if (condition == 0x3d97a8ef)
        return SP::GetCurrentGameMode() == SP::kCellMode;
    if (condition == 0x2b978c55)
        return SP::GetCurrentGameMode() == SP::kCreatureMode;
    if (condition == 0x256ca1de)
        return SP::GetCurrentGameMode() == SP::kTribeMode;
    if (condition == 0x27978581)
        return SP::GetCurrentGameMode() == SP::kCivMode;
    if (condition == 0x297079fb)
        return SP::GetCurrentGameMode() == SP::kSpaceMode;

    if (condition == 0x3158bf4f)
    {
        if (SP::SporeGuide()->mNewFeedList)
            ((SP::cPlayer_s00c7_7380*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->HasFlagOrInsert(0x52da204);
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52da204);
    }
    if (condition == 0xadfcd351)
    {
        if (::SP::GameTimeManager()->mCachedPauseState & 1)
            ((SP::cPlayer_s00c7_7380*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->HasFlagOrInsert(0x52da205);
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52da205);
    }
    if (condition == 0xbc8e7902)
        return false;

    // ---------------------------------------------------------------- creature stage
    if (SP::GetCurrentGameMode() == SP::kCreatureMode)
    {
        if (condition == 0x3481f823)
            return false;
        if (condition == 0xab5783e0)
        {
            cAvatar* avatar = SP_NounManager()->GetAvatar();
            if (((SP::cCombatant*)((char*)avatar + 0x5a8))->GetHealthPointPercent() >= DAT_01582e1c && !avatar->mbDead)
                return true;
            return false;
        }
        if (condition == 0x3e79c333)
        {
            cAvatar* avatar = SP_NounManager()->GetAvatar();
            if (avatar->GetHunger() < DAT_01687a10 && !avatar->mbDead)
                return true;
            return false;
        }
        if (condition == 0x9c9ee7b8)
        {
            cAvatar* avatar = ((cGameNounManager*)SP::NounManager())->GetAvatar();
            const float* limit = DAT_0169e35c;
            if (GetTotalEvolutionPoints() >= *limit && avatar->IsAdult() && !avatar->mbDead)
                return true;
            return false;
        }
        if (condition == 0x25ef4c2b)
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52da1fe);
        if (condition == 0xeef27c1c)
        {
            cPosseSimulator* posse = cPosseSimulator_Instance();
            return posse->GetNumPosseMembers() == posse->GetMaxPosseMembers();
        }
        if (condition == 0x3c848fbf)
            return cPosseSimulator_Instance()->GetMaxPosseMembers() > 0;
        if (condition == 0xfea3ff33)
            return cPosseSimulator_Instance()->GetNumPosseMembers() > 0;
        if (condition == 0x47298c4b)
        {
            cValue14* v = ((cValue14*)::GetCameraController((VObj*)(((cApp*)::SP::App())->vf50()->vf38())));
            if (v && v->mF14 > 25.0f)
                return true;
            return false;
        }
        if (condition == 0xd3df9e3f)
            return CreatureFlags()->mbE || CreatureFlags()->mb10;
    }

    // ---------------------------------------------------------------- civ stage
    if (SP::GetCurrentGameMode() == SP::kCivMode)
    {
        if (condition == 0x3481f823)
            return false;
        if (condition == 0x48e18de8)
            return CivModeStrategy()->FUN_00cf74f0()->mp80->FUN_00d09660();
        if (condition == 0x556bb739)
            return false;
        if (condition == 0xec28a285)
        {
            cBuilding* b = (cBuilding *)(CivModeStrategy()->FindBuildableVehicle(0));
            return b && b->mIface.IsQuery48();
        }
        if (condition == 0xd436d975)
        {
            cCity* city = SP_NounManager()->GetPlayerCity();
            if (city && city->GetCityHall()->mIface.IsQuery48())
                return true;
            return false;
        }
        if (condition == 0x8788c629)
        {
            cCity* city = SP_NounManager()->GetPlayerCity();
            if (city && city->FUN_00bd7df0())
                return true;
            return false;
        }
        if (condition == 0x70ca6ada)
        {
            cCity* city = SP_NounManager()->GetPlayerCity();
            if (city && !city->FUN_00bd7df0())
                return true;
            return false;
        }
        if (condition == 0xb6dfbff2)
        {
            PtrVector<cBuilding>* buildings = SP_NounManager()->FUN_00ae6030();
            int n = buildings->size();
            for (int i = 0; i < n; i++)
            {
                if (buildings->mpBegin[i]->mIface.IsQuery48())
                    return true;
            }
            return false;
        }
        if (condition == 0x5fd1f4b5)
            return NounCiv()->mb430;
        if (condition == 0xef0ba57a)
            return NounCiv()->mb431;
        if (condition == 0x9625df47)
            return NounCiv()->FUN_00bf0c60(0, -1, -1, 0) > 0;
        if (condition == 0xd13264ed)
            return NounCiv()->FUN_00bf0c60(2, -1, -1, 0) > 0;
        if (condition == 0x7bac62f1)
            return NounCiv()->FUN_00bf0c60(1, -1, -1, 0) > 0;
        if (condition == 0xc480a83c)
            return NounCiv()->FUN_00bf0cf0(0, -1, -1) > 0;
        if (condition == 0x87775c72)
            return NounCiv()->FUN_00bf0cf0(2, -1, -1) > 0;
        if (condition == 0x14c89726)
            return NounCiv()->FUN_00bf0cf0(1, -1, -1) > 0;
        if (condition == 0xf302fa1e)
        {
            cBuilding* b = (cBuilding *)(CivModeStrategy()->FindBuildableVehicle(0));
            if (b && b->mIface.IsQuery50())
                ((SP::cPlayer_s00c7_7380*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->HasFlagOrInsert(0x5300aea);
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x5300aea);
        }
        if (condition == 0xb815d50d)
            return NounCiv()->mF98 > 100.0f;
        if (condition == 0x91531c40)
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52da1f4);
        if (condition == 0x622cbb2a)
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52da1f5);
        if (condition == 0x79de641e)
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x566493f);
        if (condition == 0x0696e746)
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x566492c);
        if (condition == 0xde91118c)
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52da1f6);
        if (condition == 0xf6f4b4ed)
        {
            cCivilization* civ = NounCiv();
            if (civ == 0)
                return false;
            PtrVector<cCity>* cities = civ->GetCities();
            for (cCity** it = cities->mpBegin, **end = cities->mpEnd; it != end; ++it)
            {
                cCity* city = *it;
                if (city->FUN_00c004c0(0) || city->FUN_00c004c0(1))
                {
                    if (!city->GetCityHall()->mIface.IsQuery48())
                        return true;
                }
            }
            return false;
        }
        if (condition == 0xd69adad0)
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52da1f2);
        if (condition == 0x72598a58)
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52da1f8);
        if (condition == 0x3682aad8)
            return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52da1f9);
        if (condition == 0xff24a90d)
            return NounCiv()->GetCities()->size() == 1;
        if (condition == 0xd349682d)
        {
            int turn = TurnInfo()->mB0;
            return turn < TurnInfo()->mAC - 1;
        }
    }

    // ---------------------------------------------------------------- tribe stage
    if (SP::GetCurrentGameMode() == SP::kTribeMode)
    {
        cHintTracker* hints = SP_NounManager()->GetHintTracker();

        if (condition == 0x3481f823)
            return false;
        if (condition == 0x48e18de8)
            return cTribeModeStrategy_Instance()->vf70()->mp5C->FUN_00d09660();
        if (condition == 0x061e0a7b)
            return NounTribe()->Sub20c()->GetTotalAmount() > 0.0f;
        if (condition == 0x7e62ec64)
            return !((cHashTableD*)hints)->Contains(0x56d1871);
        if (condition == 0x275737b5)
            return ((cHashTableD*)hints)->Contains(0x64c010f);
        if (condition == 0x97b16dd9)
            return ((cHashTableD*)hints)->Contains(0x53203528);
        if (condition == 0xd8f723f7)
            return ((cHashTableD*)hints)->Contains(0x83861976);
        if (condition == 0xc2ead12b)
            return ((cHashTableD*)hints)->Contains(0x64d44f9);
        if (condition == 0x35a01971)
            return ((cHashTableD*)hints)->Contains(0x64e70b3);
        if (condition == 0x75b7cd30)
            return ((cHashTableD*)hints)->Contains(0x5ac72d7c);
        if (condition == 0x1dec9c9a)
            return ((cHashTableD*)hints)->Contains(0x14363974);
        if (condition == 0xbd713587)
        {
            cTribe* tribe = NounTribe();
            bool    b850  = tribe->FUN_00c8e850();
            bool    b870  = tribe->FUN_00c8e870();
            PtrVector<cTribeMember>* members = tribe->GetMembers();
            for (cTribeMember** it = members->mpBegin, **end = members->mpEnd; it != end; ++it)
            {
                cTribeToolInfo* tool = (*it)->Tool();
                if (tool == 0)
                    continue;
                switch (tool->mType)
                {
                case 1:
                    return true;
                case 2:
                    if (b850)
                        return true;
                    break;
                case 10:
                case 27:
                    if (b870)
                        return true;
                    break;
                }
            }
            return false;
        }
        if (condition == 0x4d0dcd7b)
        {
            cSPTool* a = (cSPTool*)TribeMissionManager()->GetMissionByID(0x391c432);
            cSPTool* b = (cSPTool*)TribeMissionManager()->GetMissionByID(0x69ba7f0d);
            cSPTool* c = (cSPTool*)TribeMissionManager()->GetMissionByID(0x2d99d0b);
            return a || b || c;
        }
        if (condition == 0xc51300e7)
            return IsTribeReady(NounTribe());
        if (condition == 0x0f413a4d)
            return (unsigned)NounTribe()->vfbc()->size() > 1;
        if (condition == 0x6a1c27ee)
        {
            PtrVector<cTribeMember>* members = NounTribe()->GetMembers();
            for (cTribeMember** it = members->mpBegin, **end = members->mpEnd; it != end; ++it)
            {
                if (((SP::cSPCreatureCitizen*)*it)->GetSpecializedTool())
                    return true;
            }
            return false;
        }
        if (condition == 0xef287d3d)
            return cTribeModeStrategy_Instance()->vf68() > 0;
        if (condition == 0x0faa7e34)
        {
            cTribeQuery query;
            cTribe* tribe = NounTribe();
            ((cTribeQuery* (__thiscall*)(cTribe*, cTribeQuery*, int, int))FUN_00c8e890)(tribe, &query, 9, 0);
            return query.mIndex != -1;
        }
        if (condition == 0x63ea4966)
            return ((cHashTableD*)hints)->Contains(0x11ade9ce);
        if (condition == 0x9cbaa90a)
        {
            PtrVector<cTribeMember>* members = NounTribe()->GetMembers();
            for (cTribeMember** it = members->mpBegin; it != members->mpEnd; ++it)
            {
                if ((*it)->HasFlag4())
                    return true;
            }
            return false;
        }
        if (condition == 0x5fb54387)
            return NounTribe()->GetToolOfType(9) != 0;
        if (condition == 0x7f13dd2c)
            return ((cTribeModeStrategy*)SP::TribeModeStrategy())->IsObjectAllowed(9);
        if (condition == 0xfc5f4372)
        {
            PtrVector<cTribeMember>* members = NounTribe()->GetMembers();
            for (cTribeMember** it = members->mpBegin, **end = members->mpEnd; it != end; ++it)
            {
                if ((*it)->FUN_00c0bb90())
                    return true;
            }
            return false;
        }
        if (condition == 0xa28a67e8)
            return NounTribe()->FUN_00c8e870();
        if (condition == 0x2dfb4f9f)
            return NounTribe()->FUN_00c8e850();

        if (condition == 0x95336dd4)
        {
            bool ready = ((cHashTableD*)hints)->Contains(0x55e9382);
            if (!ready)
                ready = IsTribeReady(NounTribe());
            return ready;
        }
        if (condition == 0x28090349)
        {
            bool ready = ((cHashTableD*)hints)->Contains(0x55e9383);
            if (!ready)
                ready = IsTribeReady(NounTribe());
            return ready;
        }
        if (condition == 0x7208a087)
        {
            bool ready = ((cHashTableD*)hints)->Contains(0x55e9384);
            if (!ready)
                ready = IsTribeReady(NounTribe());
            return ready;
        }
    }

    // ---------------------------------------------------------------- space stage
    if (SP::GetCurrentGameMode() != SP::kSpaceMode)
        return false;

    if (condition == 0x3481f823)
        return SpaceGameGet()->mTarget.get()->FUN_00d09660();
    if (condition == 0x54f013a4)
    {
        return Layout(GetInv(((cUFOSimulator*)SP::GetUFOSimulator())))->mCargo.vf58() * 0.33333334f > Layout(GetInv(((cUFOSimulator*)SP::GetUFOSimulator())))->mCargo.GetAmount();
    }
    if (condition == 0x0deeb47e)
    {
        return Layout(GetInv(((cUFOSimulator*)SP::GetUFOSimulator())))->mCargo.GetAmount() == Layout(GetInv(((cUFOSimulator*)SP::GetUFOSimulator())))->mCargo.vf58();
    }
    if (condition == 0xd6ffef0b)
        return GetUniverseContext() == 1;
    if (condition == 0xaeb1d92e)
        return GetUniverseContext() == 2;
    if (condition == 0x42e2f55c)
        return GetUniverseContext() == 0;
    if (condition == 0x955b074a)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x563843a);
    if (condition == 0x01268402)
        return ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetNumNonEventMissions(0) > 0;
    if (condition == 0x5defa826)
        return GetInv(SpaceGameGet())->FUN_00ff3bf0();
    if (condition == 0x86f36f23)
        return GetInv(SpaceGameGet())->vf74(k_interplanetarydrive_016a19b8);
    if (condition == 0x06cbf2fd)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x56e2b87);
    if (condition == 0x4e29c875)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xfe773af7);
        return m && MissionIsActive(m);
    }

    if (condition == 0x470530d6)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0x89238409);
        return m && MissionIsActive(m) && !m->vff8();
    }
    if (condition == 0x27280957)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0x89238409);
        return m && MissionIsActive(m) && m->vff8();
    }
    if (condition == 0x451b77d8)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xbb448992);
        return m && MissionIsActive(m) && !m->vff8();
    }
    if (condition == 0xdf4bf1f1)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xbb448992);
        if (m == 0)
            return false;
        cSPMissionFetch* fetch = interface_cast_cSPMissionFetch(m);
        return fetch && MissionIsActive(fetch) &&
               (fetch->vff8() || *(int*)((char*)fetch + 0x1f0) == 1);
    }
    if (condition == 0xb0bac452)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xbb448992);
        if (m == 0)
            return false;
        cSPMissionFetch* fetch = interface_cast_cSPMissionFetch(m);
        if (fetch == 0)
            return false;
        return MissionIsActive(fetch) && !fetch->vff8() && *(int*)((char*)fetch + 0x1f0) == 1;
    }
    if (condition == 0xd515e82b)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xbb448992);
        return m && MissionIsActive(m) && m->vff8();
    }
    if (condition == 0x91f48b8f)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0x509cc23f);
        return m && MissionIsActive(m) && !m->vff8();
    }
    if (condition == 0xc0a1abbc)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0x509cc23f);
        return m && MissionIsActive(m) && m->vff8();
    }
    if (condition == 0xe34b36e8)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xfdfda2a0);
        return m && MissionIsActive(m) && !m->vff8();
    }
    if (condition == 0x436f3e21)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xfdfda2a0);
        return m && MissionIsActive(m) && m->vff8();
    }
    if (condition == 0x19d15449)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xfe773af7);
        return m && m->vff8();
    }
    if (condition == 0xfe0d4443)
        return SP_GetMissionManager()->FUN_00feba70();
    if (condition == 0xfb2784de)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0x7bdbb97d);
        if (m == 0)
            return false;
        Mission* extra = FUN_00e07e30(m);
        if (extra == 0)
            return false;
        return (char)extra->FUN_00c5f150() != 0 &&
               extra->FUN_00c5f3b0() == ((int)SP::GetActivePlanetRecord());
    }
    if (condition == 0xa30bda29)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0x7bdbb97d);
        if (m == 0)
            return false;
        Mission* extra = FUN_00e07e30(m);
        if (extra == 0)
            return false;
        return extra->FUN_00c5f170();
    }
    if (condition == 0xe90651e7)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xd85005e9);
        if (m == 0)
            return false;
        cSPMissionObj1f5* t = FUN_00aed410(m);
        if (t == 0)
            return false;
        return GetUniverseContext() == 0 &&
               MissionTargetPlanet(t) == cSPLivingUniverse_GetActivePlanet() &&
               t->IsStageOneComplete();
    }
    if (condition == 0x3d02ae50)
    {
        cSPMission* m = (cSPMission*)((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0xd85005e9);
        if (m == 0)
            return false;
        cSPMissionObj1f5* t = FUN_00aed410(m);
        if (t == 0)
            return false;
        return GetUniverseContext() == 0 &&
               MissionTargetPlanet(t) == cSPLivingUniverse_GetActivePlanet() &&
               t->IsStageTwoComplete();
    }
    if (condition == 0x393b7089)
        return SP::GetCommManager()->FUN_00ae9390();
    if (condition == 0x4adce397)
    {
        PtrVector<cSPMission>* missions = (PtrVector<cSPMission>*)SP_GetMissionManager()->GetMissionList();
        for (cSPMission** it = missions->mpBegin, **end = missions->mpEnd; it != end; ++it)
        {
            if (*it && (void*)((SP::cSPMission*)*it)->GetTargetPlanet() == SP::GetActivePlanet())
                return true;
        }
        return false;
    }
    if (condition == 0x9edf5003)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x56e2b88);
    if (condition == 0x5d8f3346)
    {
        int n = cSPLivingUniverse_GetPlayerEmpire()->GetHomeStar();
        return FUN_01021240() != n;
    }
    if (condition == 0x603d1d36)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x5638438);
    if (condition == 0xb143fed9)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x5638439);
    if (condition == 0x5dad999e)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x52f172d);
    if (condition == 0xedb4ed03)
    {
        cInventoryItem* item = GetInv(SpaceGameGet())->FUN_00ff3f00();
        return item && FUN_004eb930(item->vf18(), k_scan_016a1b20);
    }
    if (condition == 0xff704845)
    {
        cInventoryItem* item = GetInv(SpaceGameGet())->FUN_00ff3f00();
        return item && FUN_004eb930(item->vf18(), k_abduct_016a1aa8);
    }
    if (condition == 0xed752383)
    {
        PtrVector<cTribeNoun>* nouns = SP_NounManager()->FUN_00ace2c0();
        for (cTribeNoun** it = nouns->mpBegin; it != nouns->mpEnd; ++it)
        {
            if ((*it)->vf6c()->FUN_00bec860())
                return true;
        }
        return false;
    }
    if (condition == 0x12034974)
        return false;
    if (condition == 0xf935c428)
        return ((::TerraformingManager*)::SP::TerraformingManager())->has_unlocks(0);
    if (condition == 0xb0c6e178)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x56d1872);
    if (condition == 0xa749726f)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x56d1873);
    if (condition == 0x655be05d)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x56d1874);
    if (condition == 0x7ed25ea7)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x574ac66);
    if (condition == 0xfab78e4b)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x574ac68);
    if (condition == 0x383e4d29)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x574ac67);
    if (condition == 0x793012a5)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x574ac69);
    if (condition == 0x9b0dce32)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x574ac6a);
    if (condition == 0x07af254b)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x57f6a86);
    if (condition == 0x41ea7a72)
        return ((cUFOSimulator*)SP::GetUFOSimulator())->FUN_00ffbfe0();
    if (condition == 0x081e4b7d)
        return ((cHashTableD*)((cGameNounManager*)SP::NounManager())->GetHintTracker())->Contains(0x5c2d1ab);
    if (condition == 0x5d7c8660)
        return cSPLivingUniverse_GetPlayerEmpire()->GetEmpireMoney() <= 0;
    if (condition == 0xb815d50d)
        return cSPLivingUniverse_GetPlayerEmpire()->GetEmpireMoney() > 0;
    if (condition == 0xa44acc08)
    {
        PtrVector<cSPMission>* missions = (PtrVector<cSPMission>*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList();
        int n = missions->size();
        for (int i = 0; i < n; i++)
        {
            cMissionList* l = FUN_00e07e50(&missions->at(i));
            if (l)
                return l->FUN_00c405e0();
        }
        return false;
    }
    if (condition == 0x2b620b6b)
        return !FUN_00ac80f0(SP::TribeRelationshipManager());
    if (condition == 0x0a938a38)
        return FUN_00678ed0((char*)CursorManager_0067caf0());
    return false;
}
}  // namespace

// @ 0x00e094f0
int32_t __stdcall FUN_00e094f0(int32_t condition)
{
    return ((int32_t (*)(int32_t))GonzagoHintConditions)(condition);
}

// Globals this file owns
float DAT_01582e1c = 0.5f;   // 0x01582e1c
