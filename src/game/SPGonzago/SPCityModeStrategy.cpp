#include "sse_helpers.h"
#include "EA/IO/StreamAdapter.h"
// src/game/SPGonzago/SPCityModeStrategy.cpp -- migrated from slice(s) s00cf7dc0, s00cfe160, s00cfd3a0, s00cfab90, s00cf9ba0, s00cf8d70, s00cf6df0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityModeStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00acdff0();
extern "C" void FUN_00b1e500();
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();
extern "C" void Fn_00d3d420() throw(...);

#include "game/types.h"
#include <string.h>
#include <new>
#include <intrin.h>
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/cViewer.h"
#include "SP/cTribe.h"
#include "SP/MathHelpers.h"
#include "SPGonzago/CivTickCallees.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/cPlayerViews.h"
#include "SP/cCity.h"
#include "Simulator/cCityDisplayStrategy.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocalInputState.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cCameraManager.h"
#include "SP/cGameTimeManager.h"
#include "SP/cTerrainEditor.h"
#include "SP/cTelemetryItem.h"
#include "SP/cPollinator.h"
#include "SP/cCivilization.h"
#include "SP/cConfigManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cRelationshipManager.h"
#include "SP/cPlanetModel.h"
#include "EA/Random/RandomLinearCongruential.h"
#include <math.h>
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "Spui/cUIHints.h"
#include "SP/MissionMgr.h"
#include "SP/SlotMessage.h"
#define CIVMODESTRATEGY_CITY_EVENTS
#include "Simulator/cCivModeStrategy.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cCultureSet.h"
#include "SP/cVehicle.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/UTFWin/IWindow.h"
#include "eastl/list.h"
#include "eastl/vector.h"
#include "SP/cSPUIEventLog.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/SpeciesManagerTypes.h"
#include "EA/Variant.h"
struct CommunityEditor_s00d0_9660 { bool IsActive(); };  // SPGonzago/SmallFunctions.cpp
struct RemoveList; void __fastcall ClearOrders(RemoveList*);  // 0x00dc7540
struct SimSingleton; extern SimSingleton* g_SimSingleton;
struct V3_;
namespace EA { namespace ResourceMan { class Key; } }
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }  // 0x00ae09b0, SPGonzago/_at_00ae0000.cpp
struct cTriggerMgr {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    void FUN_00c71560(unsigned int);  // 0x00c71560
};
struct KeyVector {  // defined in SPGonzago/SPStarManager.cpp
    void DoInsertValue(EA::ResourceMan::Key*, EA::ResourceMan::Key const&);  // 0x004e3e10
};
struct cTerrainSphereHelper_s00cf_6dc0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetSpecies(V3_ const&);  // 0x00cf6dc0
};
unsigned int FUN_00d004b0();  // 0x00d004b0
struct VObj;
void* FUN_00b18e00(VObj*);  // 0x00b18e00
class cGameData_s00b2_5c30;
struct cCityHall;
struct cTribeList;
struct CamInfo {  // defined in SPGonzago/_at_00ad79d0.cpp
    void* getPtr();  // 0x00ad7b70
};
struct SimSingleton {  // defined in SPGonzago/_at_00ae4fd0.cpp
    void ShutdownEntries();  // 0x00ae5930
    void RemoveEnabledEntries();  // 0x00ae59a0
};
struct cCity_s00bd_81d0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetVehicleSpecialty();  // 0x00bd81d0
};
struct cCity_s00bd_9b40 {  // defined in SPGonzago/SmallFunctions.cpp
    cCityHall* GetCityHall();  // 0x00bd9b40
};
struct cCivilization_s00be_f6c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();  // 0x00bef6c0
};
struct cTerrainSphere_s00c7_5420 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetIndex();  // 0x00c75420
};
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server* GetServer(); } }  // 0x00883860
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { void* VignetteManager(); }  // 0x00b3d4f0
namespace SP { class cTerrainSphere; }
struct C20Obj {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void clear();  // 0x007b1950
};
struct CE_s00d0_fcc0 {  // defined in SPGonzago/SPCommunityEditor.cpp
    void Deactivate(int, bool);  // 0x00d100b0
};
struct cBigEditorObject_s00e3_dca0 {  // defined in SPGonzago/SPUITimeline.cpp
    void Activate(char, void const*, char);  // 0x00e3e350
};
void operator delete[](void*);  // 0x00f47380
struct IRefLite;
struct cNoun;
struct wstr;
namespace SP {
struct cCivilization_s00be_eb70 {  // defined in SPGonzago/SPCivilization.cpp
    int CountFlags();  // 0x00befab0
    void* GetSpeciesProfile();  // 0x00bef950
    void SpendMoney(float);  // 0x00bef710
    unsigned char GetFlag484(int);  // 0x00bef970
}; }
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    void FUN_00c73310();  // 0x00c73310
    void FUN_00c73330();  // 0x00c73330
    char IsSpeciesScanned(void*);  // 0x00c73f10
    char FUN_00c741a0(void*);  // 0x00c741a0
};
struct cTerrainCameraController_s00b1_0200 {  // defined in SPTerrain/SPTerrainCameraController.cpp
    float* FUN_00b10200();  // 0x00b10200
    void FUN_00b10340(float, float, float);  // 0x00b10340
    void FUN_00b10540(float, float, float);  // 0x00b10540
};
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    void FUN_00b25ee0();  // 0x00b25ee0
    void FUN_00b25fe0();  // 0x00b25fe0
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30
};
struct cColorSet {  // defined in SPGonzago/_at_00b60000.cpp
    void LoadNames(wstr*);  // 0x00b6f380
};
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    void ShowTransitionWarning();  // 0x00bd91e0
};
struct cSimObject {  // defined in SPGonzago/SPCity.cpp
    void EmitCulturalEffect();  // 0x00bdb0b0
};
struct cAgentAction {  // defined in SPGonzago/SPCity.cpp
    void RemoveAgentAndFlag(cNoun*);  // 0x00be34e0
};
struct S {  // defined in SPGonzago/SPCity.cpp
    void FUN_00be4b30(void*);  // 0x00be4b30
};
struct CStub {  // defined in SPGonzago/_at_00bf0000.cpp
    int FUN_00bf0260(int);  // 0x00bf0260
};
struct cCivilization {  // defined in SPGonzago/SPCivilization.cpp
    float FUN_00bf1880(unsigned int key);          // 0x00bf1880
    bool CanUseSuperweapon(int superweapon);  // 0x00bf8a00
    int GetSuperweaponOfTool(unsigned int toolID);  // 0x00bef980
    int FUN_00bf0f40();  // 0x00bf0f40
};
struct CityThing {  // defined in SPGonzago/_at_00bf0000.cpp
    void UpdateDistances();  // 0x00bf59d0
};
struct CityInputStrategy {  // defined in SPGonzago/SPCityInputStrategy.cpp
    void Reset(unsigned int);  // 0x00cf4c00
};
struct cCommunityEditor_s00d0_91c0 {  // defined in SPGonzago/SPCommunityEditor.cpp
    int GetActivePaletteCategoryIndex();  // 0x00d09670
};
struct BehaviorObj {  // defined in SPGonzago/SPVehicleBehaviorTree.cpp
    void RemoveNouns();  // 0x00dcc2c0
};
struct TObj {  // defined in SPGonzago/SPVehicleBehaviorTree.cpp
    void FUN_00dced90();  // 0x00dced90
};
struct cRelationsStrip {  // defined in SPGonzago/SPUIShared.cpp
    void FUN_00e2f270(bool);  // 0x00e2f270
};
namespace SP { class cIModelWorld; }
struct ResourceKey;
bool GetCreatorTypeEx(const ResourceKey*);  // 0x006419f0
namespace SP { namespace W1G2_55 { struct Key; void SummarizeVehiclePart(Key*, unsigned int); } }  // 0x00555f70
namespace mig_s00b99070 { void* FindPlaceholder(unsigned int); }  // 0x00b993c0
namespace G7 { void StageChangeHandler(unsigned int); }  // 0x00ba1c60
namespace Ns00ae6240 { struct cCitySimulator { void PostMsg(); void AttachSubsystems(); }; }  // SPGonzago/_at_00ae0000.cpp
void __fastcall FUN_00bd7e40(char*);  // 0x00bd7e40
void __fastcall FUN_00bd7ea0(char*);  // 0x00bd7ea0
namespace SP { class cPropertyList; bool GetPropertyAsUint32(const cPropertyList*, unsigned int, unsigned int*); }  // 0x004af210
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SPUIHelpers { float GetElapsedSeconds(); }  // 0x00805080
void* FUN_00befc00(void*, void*);  // 0x00befc00
void* FUN_00befbc0(void*, void*);  // 0x00befbc0
void FUN_01002ee0();  // 0x01002ee0
void FUN_00cfeac0();  // 0x00cfeac0
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// unnamed retail callees and globals (address in the comment)
static SP::cICheatManager* CheatManager() { return SP::CheatManager(); }  // 0x0067de20
extern "C" bool   FUN_007cd9c0(void *o);                    // 0x007cd9c0
extern "C" bool   FUN_007cfac0(void *o);                    // 0x007cfac0
extern const float kDefaultTerrainA;   // 0x169ca8c
extern const float kDefaultTerrainB;   // 0x169ca88
extern const float kDefaultTerrainC;   // 0x169ca84

void __fastcall FUN_00e2f270(void *self, void *edx, int v);       // 0x00e2f270

extern "C" void  FUN_00697b20();        // 0x00697b20 cLocalInputState::OnMouseWheel (thiscall)
extern "C" void *AchievementsController();      // 0x00675250
extern "C" void  FUN_00676e90();                // 0x00676e90 Achievements::Controller::AutoTest (thiscall)
extern "C" void  FUN_00676710();                // 0x00676710 Achievements::Controller::AwardAchievement (thiscall)

extern "C" void  FUN_0067caf0();            // 0x0067caf0 (cdecl)
extern "C" void  FUN_0067aaf0();            // 0x0067aaf0 (thiscall)

static void* SP_ConfigManager() { return SP::ConfigManager(); }  // 0x0067dd30
extern "C" void *FUN_0067cac0();         // 0x0067cac0

// ---- items of slice s00cf6df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void   FUN_00bddda0();                               // 0x00bddda0 cCity method (thiscall)
extern "C" float  FUN_00bf2170();                               // 0x00bf2170 cCivilization method (thiscall)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef int            i32;
struct cCivModeStrategy {
    void **m_vtbl;              // +0x00
    u8     m_pad04[0x64];
    SP::cLocalInputState mLocalInputState;  // +0x68
    u8     m_padB0[0x4];
    u32    m_fieldB4;           // +0xb4
    u8     m_padB8[0x58];
    void  *m_dialogue110;       // +0x110
    void  *m_dialogue114;       // +0x114
    u32    m_dialogue118;       // +0x118
    u32    m_dialogue11c;       // +0x11c

    void  ClearDialogue();      // 0x00cf7a30
    bool  IsNotCivEventA();     // 0x00cf7a40
    void  SetDialogueTimed(u32); // 0x00cf7a10
    bool  CanBuildSeaVehicles(); // 0x00cf75d0
    bool  CanBuildAirVehicles(); // 0x00cf7600
    void *AsInterface(u32 iid);  // 0x00cf7490
    bool  IsEitherDialogueIdle(); // 0x00cf7880
    void *FindBuildableVehicle(u32 arg); // 0x00cf7d40
    int   HasCivTutorialOccurred(u32 id); // 0x00cf7830
    void  MarkCivEventAsOccurred(u32 id); // 0x00cf77f0
    void  OnMouseDown(u32 a, float x, float y, u32 b); // 0x00cf7380
    void  OnMouseMove(float x, float y, u32 a);        // 0x00cf73d0
    void  OnMouseUp(u32 a, float x, float y, u32 b);   // 0x00cf7420
    void  DoCVGCompletionAchievements();               // 0x00cf7630
};
struct Vec4Arr {
    void **m_begin;     // +0x00
    void **m_end;       // +0x04
};
struct SubObj {
    void **m_vtbl;      // +0x00
};
struct CivEventReq {
    u32 m_id;       // +0x00
    u32 m_pad04;    // +0x04
    u32 m_hash;     // +0x08 (0xaa9a8ed7)
};
namespace SP { extern cDirectPropertyList* sAppProperties; }     // 0x015fd918
struct Vec3f { u32 x, y, z; };
extern u8   g_serTable[];               // 0x168caf0 .. 0x168cb44 (stride 0x1c)
u32 g_serVersion = 0x250003;               // 0x145f8dc
extern "C" i32   FUN_00bf01f0();                // 0x00bf01f0 count_specialty_cities (thiscall)
struct V3 { float x, y, z; };
extern u32 g_1581b48, g_1581b4c, g_1581b50;
extern u8  g_1581bd0;
extern u32 g_1581bb4, g_1581bb8, g_1581bbc;
extern u32 g_1581bc0, g_1581bc4, g_1581bc8;
extern u8  g_1581bcc;
struct U3 { u32 x, y, z; };
static void MarkCivEventId(u32 id)
{
    CivEventReq req;
    req.m_id = id;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (sphere != 0) {
        ((SP::cPlayer_s00c7_7380*)sphere)->AddToSet((const u32*)&req);
    }
}
// ---- items of slice s00cf6df0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00cf8d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSPUIGlobalUI {
    void ShowOptionWindows(char show);                       // 0x00e042d0
};
}
namespace SP {
struct cCivUIRoot {
    uint32_t        mPad00[0x64 / 4];                        // +0x00 .. +0x63
    cSPUIGlobalUI*  mpGlobalUI;                              // +0x64
};
}
namespace SP {
struct cCivTrackRoot {
    uint32_t mPad00[0x80 / 4];                               // +0x00 .. +0x7f
    void*    mpTracked;                                      // +0x80
};
}
namespace SP {
struct cCivModeStrategy_s00cf_8d70 {
    uint32_t       mPad00[0xe8 / 4];                         // +0x00 .. +0xe7
    cCivTrackRoot* mpTrackRoot;                              // +0xe8
    cCivUIRoot*    mpUIRoot;                                 // +0xec

    void ShowOptionWindows();
    int HasActiveTrack();
};
}
namespace SP {
class __multiple_inheritance cCivNode;
struct cRangeOut {
    void (cCivNode::*mpMethod)();
    cRangeOut(const cRangeOut& other) : mpMethod(other.mpMethod) {}
    void operator()(cCivNode* node) const { (node->*mpMethod)(); }
};
}
namespace SP {
bool __fastcall FUN_00d09660(void* track);                    // 0x00d09660
}
namespace SP {
cRangeOut __cdecl ForEachNode(cCivNode** first, cCivNode** last, cRangeOut action);
}
// ---- items of slice s00cf8d70 end

// ---- items of slice s00cf9ba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline SP::cGameTimeManager* SP_GameTimeManager() { return (SP::cGameTimeManager*)SP::GameTimeManager(); }  // 0x00b3d380
static __forceinline void* SP_EffectsManager() { return SP::EffectsManager(); }  // 0x0067ddd0
static __forceinline void* SP_PropertyManager() { return SP::PropertyManager(); }  // 0x0067de30
static __forceinline void* SP_TerraformingManager() { return SP::TerraformingManager(); }  // 0x00b3d430
static __forceinline void* SP_GetCameraCtl() { return SP::ActiveGameCamera(); }  // 0x00b3d280
static __forceinline void* SP_GameInputManager() { return SP::GameInputManager(); }  // 0x00b3d250
static __forceinline void* SP_00b3d3b0() { return SP::GamePlantManager(); }  // 0x00b3d3b0

extern "C" void* __cdecl TextureManager_0067ddc0() throw(...);                    // 0x0067ddc0
extern "C" void* __cdecl FUN_00c9efc0();                    // 0x00c9efc0
namespace SP { void* GetActivePlanet(); class cEmpire; cEmpire* GetPlayerEmpire(); unsigned int GetActiveStarID(); }
static __forceinline void* SP_01021260() { return SP::GetActivePlanet(); }  // 0x01021260
static __forceinline void* SP_01021300() { return SP::GetPlayerEmpire(); }  // 0x01021300
extern "C" void* __cdecl SP_0067cac0();                    // 0x0067cac0 (0 args)
void* operator new[](unsigned int, const char*, int, unsigned int, const char*, int);  // 0x00f473a0
void operator delete[](void*);
extern "C" char g_13f09b4[];                                    // 0x013f09b4
extern "C" char const kEastlAllocFile[];                        // 0x013ebb38
extern "C" char g_1654c10;                                      // 0x01654c10
struct SimSingleton; extern SimSingleton* g_SimSingleton;       // 0x0167a60c
extern void* g_169d3c8;                                         // 0x0169d3c8
namespace SP { class cCivilization_s00cf_e160; }
struct cCivRefTable {  // SPGonzago/SPCivComm.cpp
    SP::cCivilization_s00cf_e160* SetField0C(SP::cCivilization_s00cf_e160*);  // 0x00cfe780
    SP::cCivilization_s00cf_e160* SetField10(SP::cCivilization_s00cf_e160*);  // 0x00cfe790
};
class cMissionManagerFactory { public: cMissionManagerFactory* Construct(); };  // SPGonzago/_at_00d00000.cpp
struct cCityGameCheatManager { ~cCityGameCheatManager(); };     // SPGonzago/SPCityGameCheatManager.cpp
namespace SP { namespace nCityGameFormulas { void LoadFormulas(); } }  // 0x00ceec60

extern "C" int   __cdecl FUN_00cf6e30();                   // 0x00cf6e30 (no arg)
extern "C" void* __cdecl FUN_00b18e00(void*);              // 0x00b18e00
static __forceinline int SP_01021230() { return (int)SP::GetActiveStarID(); }  // 0x01021230
void RefreshUITooltips();                                  // 0x00b6c280
extern "C" void* __fastcall cEmpireFUN_00c30c80(void* empire) throw(...);                  // 0x00c30c80
extern "C" void  __cdecl FUN_00d1c610(int, int);           // 0x00d1c610 (obj, int)
void HotSpotsShutdown();                                   // 0x00c9a080
extern "C" void* __cdecl CursorManager_0067caf0(float,float,float,void*,int,float,float,float,int,int) throw(...); // 0x0067caf0
extern "C" unsigned char DAT_0169d2bc = 0;                       // 0x0169d2bc
unsigned char DAT_015819b4;                                  // 0x015819b4
extern const cSPVector3 kNoSpawnPoint;                      // 0x0169d2cc
extern "C" unsigned char DAT_01654c04;                       // 0x01654c04 game-mode tag
extern "C" unsigned char DAT_01667bac;                       // 0x01667bac
extern "C" unsigned char DAT_01667bae;                       // 0x01667bae
extern void* g_18c6de8;                                    // 0x018c6de8
extern "C" unsigned char DAT_018c6d19;                       // 0x018c6d19
extern char g_cityNounTypeId[];                            // 0x018c43e8
extern "C" unsigned char DAT_01581b54;                       // 0x01581b54
extern "C" unsigned char DAT_01581b58;                       // 0x01581b58
extern "C" unsigned char DAT_01581b5c;                       // 0x01581b5c
extern "C" unsigned char DAT_01581b78;                       // 0x01581b78
extern "C" unsigned char DAT_01581b7c;                       // 0x01581b7c
extern "C" unsigned char DAT_01581b80;                       // 0x01581b80
extern "C" unsigned char PTR_01581bd0;                       // 0x01581bd0
extern "C" unsigned char PTR_01581bd4;                       // 0x01581bd4

#define VTFN(p, slot)  ((*(void***)(p))[slot])
typedef void  (__thiscall* TFnV)(void*);
typedef void  (__thiscall* TFnVI)(void*, int);
typedef void  (__thiscall* TFnVII)(void*, int, int);
typedef void  (__thiscall* TFnPIV)(void*, int, void*);
typedef void* (__thiscall* TFnPUP)(void*, unsigned, int, void*);
typedef void* (__thiscall* TFnPU)(void*);
struct Civ;
struct Strat {
    __forceinline char HasCivTutorialOccurred(int id);   // 0x00cf7830
    __forceinline void MarkCivEventAsOccurred(int id);   // 0x00cf77f0
    __forceinline int HasOccurred();                     // 0x00cf94b0
    __forceinline void StartTechHint();                  // 0x00cf93b0
    __forceinline int UpdateHintFlags();                 // 0x00cfa120
    void  __thiscall CheckEvents();                    // 0x00cf9ba0
    void  __thiscall DoNext(int id, char rerun);       // 0x00cfa990
    void  __thiscall SignalCivEvent(int, float, float, int); // 0x00cfaab0 (ret 0x14)
    void  __thiscall PreGameModeTransition(int oldMode, int newMode); // 0x00cfa610 (ret 8)

    // Retail object layout (the dev PDB's cCivModeStrategy is the smaller
    // single-player variant, so names are by role).
    char  pad0[0x68];
    int   mCityInput;                                  // +0x68
    char  pad1[0x74];                                  // +0x6c
    int   miState_0xe0;                                // +0xe0
    void* mpEditor_0xe4;                               // +0xe4
    void* mpHintTarget_0xe8;                           // +0xe8
    void* mpSomething_0xec;                            // +0xec
    int   mPad_0xf0;                                   // +0xf0
    void* mpMode_0xf4;                                 // +0xf4 (result slot)
    char  pad2[0x0c];                                  // +0xf8
    void* mpUndo_0x104;                                // +0x104
    void* mpEditable_0x108;                            // +0x108
    void* mpPreloadA_0x10c;                            // +0x10c
    void* mpPreloadB_0x110;                            // +0x110
    char  pad3[0x0e];                                  // +0x114
    char  mbHintC_0x122;                               // +0x122
    char  mbHintB_0x123;                               // +0x123
    char  mbHintA_0x124;                               // +0x124
    char  mbHint0_0x125;                               // +0x125
    char  pad4[0x22];                                  // +0x126
    char  mbFirstCivEvent_0x148;                       // +0x148
};
struct Civ {
    void* __thiscall KeyLookup(int);            // 0x00bef980
    bool  __thiscall DoThing(char flag);        // 0x00bdc4a0

    char  padC[0x40];                           // +0x00
    int   miField_0x40;                         // +0x40 (id copied to empire)
    char  pad0[0x298 - 0x44];
    int   miNumCityLevels_0x298;                // +0x298 (tech-level gate)
    int   mPad_0x29c_cityLevel;                 // +0x29c (copied from city)
    char  pad1[0x1ac];                          // +0x2a0
    void* mpCity_0x44c;                         // +0x44c
    char  pad2[0x6c];                           // +0x450
    int   miHintThreshold_0x4bc;                // +0x4bc
};
struct City {
    char  pad0[0x29c];
    int   miState_0x29c;                        // +0x29c
};
struct Cfg {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
    virtual unsigned int GetFlag(unsigned int);          // slot 0x30
};
struct HintObj {
};
struct Sphere {
    __forceinline char Query(int flag) { return ((cHashTableD*)this)->Contains(flag); }  // 0x00c772c0
};
struct TriggerMgr {
    int  __thiscall PostAction(int id, void* target, int a);           // 0x00ae09b0
    __forceinline void PostTrigger(const char* name, int a, int b, int c, int d, int e) { ((cTriggerMgr*)this)->PostTrigger((int)name, a, b, (unsigned int*)c, d, e); }                  // 0x00ae0930
};
struct ActionTarget {
    ActionTarget(void*);                       // 0x00ad7a30
    ~ActionTarget();                           // 0x00ad7ad0
    int pad0;
    int pad1;
};
struct DayStats {
    char pad0[0xac];
    int  miCountAC;                            // +0xac
    int  miCountB0;                            // +0xb0
    void __thiscall SysGui();                  // 0x00c2e4e0
};
struct Msg5 {
    void*   mpVtbl;                            // +0x00
    int     miRef;                             // +0x04
    int     mPad[10];                          // +0x08
    unsigned int mData2;                       // +0x30
    int     mPad2;
    unsigned int mData3;                       // +0x38
};
struct MsgServer {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual void v04();
    virtual void Post(unsigned, void*, int);
};
struct CamCtl {
    void __thiscall LookAt(void* a, void* b, int c);   // 0x00b12dd0
};
struct SecBase {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
    virtual void SetKey(int, void*);                   // slot 0x18
};
struct Universe {
    void* __thiscall GetPlanet();                      // 0x00c713e0
};
struct PropMgr {
virtual void p00();
virtual void p01();
virtual void p02();
virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void p08();
virtual void p09();
virtual void p10();
    virtual char Test(void* key, unsigned id, void** out);   // slot 0x2c
};
struct StarMgr {
    void* __thiscall Find(void* planet, int zero);      // 0x00bb5990
};
struct BehaviorMgr {
virtual void b00();
virtual void b01();
virtual void b02();
virtual void b03();
virtual void b04();
virtual void b05();
virtual void b06();
virtual void b07();
virtual void b08();
virtual void b09();
virtual void b10();
virtual void b11();
    virtual void Clear();                              // slot 0x30
};
struct CommunityEditor {
    __forceinline char IsActive() { return ((CommunityEditor_s00d0_9660*)this)->IsActive(); }  // 0x00d09660
};
struct C20 {
    __forceinline void Clear() { ((C20Obj*)this)->clear(); }  // 0x007b1950
};
struct EditObj {
    void* __thiscall Active();                         // 0x00c8b370 (0 args; the editor-object key)
};
struct PM {
    void __thiscall SetPlanet(void*, int, int);        // 0x00b8d8a0
};
struct Preload {
    void __thiscall Free();                            // 0x007cfc60
};
struct RTree {
    void* __thiscall Find(unsigned int* key, void** out); // 0x00e5c780
};
struct VehicleTree {
    __forceinline void ClearOrders() { ::ClearOrders((RemoveList*)this); }  // 0x00dc7540
};
struct InputState {
    void __thiscall OnMouseWheel(int, float, float, int); // 0x00697b40
};
struct WStr {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    void __thiscall Append(const unsigned short*);     // 0x005c3d90
};
struct UIHints {
    void __thiscall Apply();                      // 0x0067aaf0
};
struct SubObj_s00cf_9ba0 {
    int  __thiscall Rel(int);                     // 0x00e2f270
};
struct GameInput {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
    virtual void Signal(int, float, float, int);  // slot 0x60
};
static int CivFlag(void* civ, int key) {
    Civ* c = (Civ*)civ;
    return ((SP::cCivilization_s00be_eb70*)c)->GetFlag484((int)(c->KeyLookup(key)));
}
static __forceinline TriggerMgr* GetTriggerMgr_s00cf_9ba0() { return (TriggerMgr*)SP::TribeRelationshipManager(); }  // 0x00b3d4d0
extern "C" DayStats* __cdecl FUN_00b26930();                  // 0x00b26930
// ---- items of slice s00cf9ba0 end

// ---- items of slice s00cfab90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct tVecData {
    int     m00;         // +0x00
    void*   mItems[2];   // +0x04  begin, +0x08  end
};
struct cGameNounManager {
    tVecData* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);  // 0x00b21340
    void*     CreateNoun(void* id);                                            // 0x00b20c60
    void RemoveNounsOfType(int);  // 0x00b22650
};
struct cCivModeStrategy_s00cf_ab90 {
    void* GetNumberedCity(int index);    // 0x00cfb610
};
// ---- items of slice s00cfab90 end

// ---- items of slice s00cfd3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
enum {
    kGameCiv = 0x1654C04,
    kGameCivNoTutorial = 0x1654C05
};
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
struct ISpatialObject {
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
    virtual const Vector3& GetPosition();                       // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
    virtual void* GetModel();                                   // +0xac
};
struct cCityHall {
    uint32_t pad0[13];
    ISpatialObject mSpatial;               // +0x34
};
struct cCity_s00cf_d3a0 {
    void* vftable;
    uint32_t pad04[0x120 / 4 - 1];
    ISpatialObject mSpatial;               // +0x120
    void GetCameraSetup(Vector3& pos, float& distance);   // 0x00bd7f70
};
struct cSpeciesProfile_s00cf_d3a0 {
    uint32_t pad0[0x504 / 4];
    uint32_t mEffectAnchor;                // +0x504
};
struct cTribeList {
    int* mpBegin;
    int* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
};
struct cCivFlagsTarget {
    uint8_t pad0[0x2e0];
    bool mbFlag0;                          // +0x2e0
    bool mbFlag1;                          // +0x2e1
    bool mbFlag2;                          // +0x2e2
    bool mbFlag3;                          // +0x2e3
    bool mbFlag4;                          // +0x2e4
    bool mbFlag5;                          // +0x2e5
    bool mbFlag6;                          // +0x2e6
    void FUN_be88d0(void* civ, int a, int b);   // 0x00be88d0 ChangeCivilization
    __forceinline void FUN_bd7e40() { ::FUN_00bd7e40((char*)this); }  // 0x00bd7e40
    void FUN_bd9060(struct cCivilization_s00cf_d3a0* civ);   // 0x00bd9060
    void FUN_bd9140(struct cCivilization_s00cf_d3a0* civ);   // 0x00bd9140
    __forceinline void FUN_bd7ea0() { ::FUN_00bd7ea0((char*)this); }  // 0x00bd7ea0
};
struct cCivilization_s00cf_d3a0 {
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
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual void* GetFocus();              // +0x4c
    uint32_t pad04[(0x44c - 4) / 4];
    cCivFlagsTarget* mpFlagsTarget;        // +0x44c
    int GetTool(uint32_t id);              // 0x00bef980
    bool HasTool(int tool);                // 0x00bef970
};
struct cGameNounManager_s00cf_d3a0 {
    __forceinline cCity_s00cf_d3a0* GetPlayerCity() { return (cCity_s00cf_d3a0*)((cGameNounManager_s00b2_5c30*)this)->FUN_00b25c30(); }  // 0x00b25c30
};
struct cGonzagoModelWorld {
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
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
    virtual void vb0();
    virtual void SetModelVisible(void* model, int visible);     // +0xb4
    virtual void SetModelLOD(void* model, float distance);      // +0xb8
virtual void vbc();
virtual void vc0();
virtual void vc4();
    virtual void SetModelEffect(void* model, uint32_t id, float* value, int a, int b);   // +0xc8
};
struct cCameraManager_s00cf_d3a0 {
    uint8_t pad0[0x364];
    bool mbLocked;                         // +0x364
};
__forceinline cCameraManager_s00cf_d3a0* CameraManager() { return (cCameraManager_s00cf_d3a0*)SP::ActiveGameCamera(); }  // 0x00b3d280
struct cGameInputManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void SetHandler(void* handler, int a, int b);       // +0x20
    uint8_t pad04[0x110 - 4];
    int mLockCount;                        // +0x110
};


__forceinline void PauseForHint()
{
    SP::cGameTimeManager* timeManager = SP::GameTimeManager();
    timeManager->IncPauseGate(0x4bf38a7);
}
struct cPreloadParams {
    uint32_t mTypeID;
    uint16_t mPriority;
    uint16_t mFlags;
};
struct cResourceManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual bool IsLoaded(const ResourceKey* key);               // +0x18
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual void Preload(const ResourceKey* key, const cPreloadParams* params);   // +0x4c
};
cResourceManager* ResourceManager();       // 0x00401010
struct cKeyVector {                        // eastl::vector<ResourceKey, sp_vector_allocator>
    ResourceKey* mpBegin;
    ResourceKey* mpEnd;
    ResourceKey* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cCameraMessage {
    uint32_t data[8];
    float mDistance;                       // +0x20
    uint32_t pad24[3];
    cCameraMessage(void* target);          // 0x00ad7a30
    cCameraMessage(const Vector3& pos, void* from);   // 0x00ad79d0
    ~cCameraMessage();                     // 0x00ad7ad0
};
extern "C" int __cdecl FUN_00dcd720(float, int);
struct cMessageManager {
    uint32_t GetTransitionID(const char* name);          // 0x00ad7db0
};
struct IMessageServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void Post(uint32_t id, int a, int b);                 // +0x14
    virtual void PostDelayed(uint32_t id, void* msg, int a, int b);   // +0x18
};
static IMessageServer* MessageSrv() { return (IMessageServer*)SP::MessageServer(); }  // 0x0067dcc0

struct cMissionHooks { void FUN_b27170(); };   // 0x00b27170
__forceinline cMissionHooks* MissionHooks() { return (cMissionHooks*)SP::GamePersistenceManager(); }  // 0x00b3d340
struct cCivUIResult {
    uint32_t pad0[3];
    uint8_t* mpData;                       // +0x0c
};
struct cPanelPosition {                    // the position argument: copied member by member
    float x, y, z;
    cPanelPosition(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    cPanelPosition(const cPanelPosition& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cCivUI {
    cCivUIResult* ShowPanel(int id, cPanelPosition pos);   // 0x00ae37c0
    void FUN_ae3b30(int a, int b);         // 0x00ae3b30
    void UpdateMinimapCityIcon(uint32_t a);   // 0x00ae4ec0
};
cCivUI* CivUI();                           // 0x00b26930
struct cHintData;
struct cHintManager {
    void ShowHint(Vector3 pos, cHintData* data, int a, float ox, float oy, float oz, int b, int c);   // 0x0067aaf0
};
namespace SP { extern "C" void* CursorManager_0067caf0() throw(...); }
struct cHintsB { };   // 0x0060d860
extern "C" cHintsB* Pollinator_0067cb30() throw(...);                      // 0x0067cb30
struct cAchievementsController {
    void Trigger(uint32_t id, int a, int b);   // 0x00676ed0
};
extern "C" cAchievementsController* GetController_00675250() throw(...);   // 0x00675250
struct cSimulator {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void SetEnabled(int a, int b);                      // +0x10
};
cSimulator* FUN_00bd83e0();
struct cTerrainCursor {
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
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
    virtual void v60();
    virtual void Refresh();                                     // +0x64
};
__forceinline cTerrainCursor* GetGameTerrainCursor() { return (cTerrainCursor*)SP_GetGameTerrainCursor(); }  // 0x00b30d70
struct cHintGlobal { void FUN_cfa3b0(); }; // 0x00cfa3b0
extern "C" Vector3 kHintPosSea;                // 0x01581b60
extern "C" Vector3 kHintPosA;                  // 0x01581b18
extern "C" Vector3 kHintPosB;                  // 0x01581b24
extern "C" Vector3 kHintPosC;                  // 0x01581b30
extern cHintData kHintDataA;               // 0x01581bcc
extern cHintData kHintDataSea;             // 0x01581bd0
extern cHintData kHintDataC;               // 0x01581bd8
extern cHintGlobal kHintGlobal;            // 0x01581bdc
struct cEditorResult {
virtual void v00();
virtual void v04();
    virtual void Release();                // +0x08
    uint32_t pad04[2];                     // +0x04 (vptr at 0, mEditorID at 0x0c)
    uint32_t mEditorID;                    // +0x0c
    uint32_t pad10;
    uint32_t mExitReason;                  // +0x14
    ResourceKey mSpeciesKey;               // +0x18
    uint32_t pad24[8];
    bool mbCancelled;                      // +0x44
};
struct cEditorResultPtr {                  // AutoRefCount<cEditorResult>
    cEditorResult* mpObject;
    cEditorResultPtr& operator=(cEditorResult* p);   // 0x00572620
};
struct cMessage {
    void* vftable;
    uint32_t pad04;
    union { uint32_t mParam0; float mfParam0; cCity_s00cf_d3a0* mpCity; };   // +0x08
    uint32_t pad0c;
    void* mpParam1;                        // +0x10
    uint32_t pad14;
    float mfParam2;                        // +0x18
    uint32_t pad1c;
    float mfParam3;                        // +0x20
    uint32_t pad24;
    float mfParam4;                        // +0x28
};
struct cCityInputStrategy {
    unsigned int FUN_00cf17b0(void*, void*);  // 0x00cf17b0
    uint32_t pad0;
    uint8_t mHandler[4];                   // +0x04 (input handler subobject)
    void FUN_00cf0ed0();  // 0x00cf0ed0
    void FUN_00cf14d0();  // 0x00cf14d0
    void SetGlobalUIVisibility(unsigned int);  // 0x00cf1500
    u32 FUN_00cf1540();                        // 0x00cf1540
};
Simulator::cCivModeStrategy* gCivModeStrategy;   // 0x0169d2c8 singleton pointer: read by the hint and message code
namespace SP {
class cGonzagoSubsystem_s00cf_d3a0 { public:
    virtual void s00();
    uint32_t pad04[8];
};
}
namespace SP {
struct IMessageListener {
    virtual bool HandleMessage(uint32_t messageID, void* message);
};
}
namespace SP {
class cCivModeStrategy_s00cf_d3a0 : public cGonzagoSubsystem_s00cf_d3a0, public IMessageListener { public:
    bool mbReturningFromEditor;            // +0x28
    uint8_t pad29[3];
    uint32_t pad2c[10];
    cKeyVector mOptionalBakedItems;        // +0x54
    uint32_t pad68[32];
    cCityInputStrategy* mpInputStrategy;   // +0xe8
    Simulator::cCityDisplayStrategy* mpDisplayStrategy;  // +0xec
    uint32_t padf0[4];
    cEditorResultPtr mEditorResult;        // +0x100
    uint32_t pad104[7];
    bool mbTutorialPending;                // +0x120
    bool mbTutorialRequested;              // +0x121
    uint8_t pad122[0x148 - 0x122];
    bool mbIntroPending;                   // +0x148

    __forceinline bool OnEditorResult(cEditorResult* result);   // part of HandleMessage
    virtual bool HandleMessage(uint32_t messageID, void* message);  // 0x00cfd3a0 (SP::cCivModeStrategy::HandleMessage)

    __forceinline void FUN_cfd220(void* p);              // 0x00cfd220
    __forceinline void FinishMaxLoad();                  // 0x00cfb660
    __forceinline char StartTechLevelUpgradeHintIfAppropriate();   // 0x00cfa0c0
    __forceinline bool FUN_cf78d0();                     // 0x00cf78d0
    void FUN_cf7520();                     // 0x00cf7520
    __forceinline void FUN_cfa120();                     // 0x00cfa120
    void ShowIntro();                      // 0x00cf7ad0
};
}
// ---- items of slice s00cfd3a0 end

// ---- items of slice s00cfe160 begin
#pragma warning(disable : 4100)
// ---- items of slice s00cfe160 end

// ---- items of slice s00cf7dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4291)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct MsgSub { uint32_t mPad[(0xe0 - 0x24) / 4]; };
struct SimElem {
    void*    mpObj_0;
    uint32_t mPad0[(0x20 - 4) / 4];
    int      miField_20;
    uint8_t  mbFlag_24;
    uint8_t  mbFlag_25;
    uint16_t mPad1;
    int      miField_28;
    uint32_t mPad2[(0x64 - 0x2c) / 4];
};
struct Strat_s00cf_7dc0;
struct Civ_s00cf_7dc0;
struct Noun_s00cf_7dc0;
struct TriggerMgr_s00cf_7dc0;
struct CamTarget;
struct CivList;
struct CivEntry;
struct City_s00cf_7dc0;
struct Sphere_s00cf_7dc0;
struct Obj;
struct Preload4;
struct App;
struct CProp;
struct PosSub;
struct PosObj;
struct RandomLCG;
static __forceinline TriggerMgr_s00cf_7dc0* GetTriggerMgr_s00cf_7dc0() { return (TriggerMgr_s00cf_7dc0*)SP::TribeRelationshipManager(); }  // 0x00b3d4d0
void* __cdecl SP_MessageServer();            // 0x0067dcc0
void* __cdecl FUN_00e3c7c0(unsigned, void*, void*, void*, int, int, int);  // 0x00e3c7c0
static __forceinline char FUN_006419f0(void* k) { return GetCreatorTypeEx((const ResourceKey*)k); }  // 0x006419f0
static __forceinline void FUN_00555f70(void* k, void* id) { SP::W1G2_55::SummarizeVehiclePart((SP::W1G2_55::Key*)k, (unsigned int)id); }  // 0x00555f70
static __forceinline void* FUN_00b993c0(void* id) { return mig_s00b99070::FindPlaceholder((unsigned int)id); }  // 0x00b993c0
int   __cdecl FUN_00bef920(int);             // 0x00bef920
struct MsgServerSrv {
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
    virtual void m04();
    virtual void Post(unsigned, void*, int);   // slot 5 (0x14)
virtual void m06();
virtual void m07();
    virtual void Reg(void*, unsigned);         // slot 8 (0x20)
};
struct RandomLCG {
    __forceinline float RandomDouble() { return (float)((EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }  // 0x009360d0
};
Strat_s00cf_7dc0*       DAT_0169d2b8;                   // 0x0169d2b8
void*        DAT_015fd918;                   // 0x015fd918 app-properties pointer
float        DAT_0169cc48;                   // 0x0169cc48
float        DAT_0169cc4c;                   // 0x0169cc4c
float        DAT_0169cc50;                   // 0x0169cc50
float        DAT_0169cc54;                   // 0x0169cc54
RandomLCG    g_cRandomGlobal;                // 0x01601760
struct CivList {
    void** mpBegin;                          // +0x00
    void** mpEnd;                            // +0x04
};
struct CivEntry {
};
struct Obj {
virtual void  v0();
virtual void  v1();
virtual void  v2();
    virtual void* Query(int key);            // slot 3 (0x0c)
virtual void  v4();
virtual void  v5();
virtual void  v6();
virtual void  v7();
virtual void  v8();
virtual void  v9();
virtual void  v10();
virtual void  v11();
    virtual void* Get();                     // slot 12 (0x30)
};
struct TriggerMgr_s00cf_7dc0 {
    __forceinline void PostAction(int id, void* target, int a) { ((Ns00ae08b0::cTriggerMgr*)this)->PostAction(id, (int)target, a); }  // 0x00ae09b0
    __forceinline void PostTrigger(const char* name, int a, int b, int c, int d, int e) { ((cTriggerMgr*)this)->PostTrigger((int)name, a, b, (unsigned int*)c, d, e); }                 // 0x00ae0930
};
struct Sphere_s00cf_7dc0 {
    uint32_t mPad0[0x1108 / 4];
    int      miField_1108;                   // +0x1108
};
struct CivPair { int mFirst; int mSecond; };
struct Civ_s00cf_7dc0 {
    float __thiscall FUN_00bf1880(int key);  // 0x00bf1880
    void* __thiscall FUN_00bef950();  // 0x00bef950
    void  __thiscall FUN_00bf9790();         // 0x00bf9790
    uint32_t mPad0[0x40 / 4];
    int      miField_0x40;                   // +0x40
    uint32_t mPad1[(0xb0 - 0x44) / 4];
    CivPair  mPair_0xb0;                     // +0xb0
};
struct Noun_s00cf_7dc0 {
    CivList* __thiscall GetCivilizationList();      // 0x00b25ca0
};
struct City_s00cf_7dc0 {
    void  __thiscall FUN_00bd7f70(void* outVec, void* outFloat); // 0x00bd7f70
};
struct CamTarget {
    CamTarget() {}
    CamTarget(void* target);                 // 0x00ad7a30
    ~CamTarget();                            // 0x00ad7ad0
    void  __thiscall init(void* v, void* p); // 0x00ad79d0
    uint32_t mPad[0x24 / 4];
    float    mfField_0x24;                   // +0x24
};
struct Preload4 {
    uint32_t mField;
    Preload4();                              // 0x007cf5d0
};
struct App {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
    virtual void a8();
    virtual char Lookup(unsigned key, void** out);   // slot 9 (0x24)
};
struct CProp {
    uint16_t mPad0[0x12 / 2];
    uint16_t mType_0x12;                     // +0x12
    __forceinline bool* GetBool() { return ((const EA::Variant*)this)->GetBool(); }  // 0x0041e920
};
struct PosSub {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
    virtual float* GetPos();                 // slot 11 (0x2c)
};
struct PosObj {
    uint32_t mPad0[0x34 / 4];
    PosSub   mPos_0x34;                      // +0x34
};
struct PlanetModel2 {
    V3* __thiscall DirectionToSurfacePosition(V3* a, V3* b);  // 0x00b815a0
};
struct Strat_s00cf_7dc0 {
    Strat_s00cf_7dc0* __thiscall ctor();                            // 0x00cee130
    char   __thiscall Shutdown(int a);                   // 0x00cf7dc0
    void   __thiscall OnTechLevelUpgradeButtonPress();   // 0x00cf8160
    char   __thiscall FUN_00cf84a0();                    // 0x00cf84a0
    void   __thiscall FUN_00cf8560();                    // 0x00cf8560
    void   __thiscall NotifyDataDestroyed(void* p);      // 0x00cf8860
    char   __thiscall HasCivTutorialOccurred(int id);    // 0x00cf7830
    void   __thiscall MarkCivEventAsOccurred(int id);    // 0x00cf77f0

    uint32_t  mPad0[0x24 / 4];
    MsgSub    mSub_0x24;                     // +0x24 (message-handler sub-object)
    uint8_t   mbFlag_0xe0;                   // +0xe0
    uint8_t   mPad1[0x0b];                   // +0xe1..0xeb
    Simulator::cCityDisplayStrategy* mpOther_0xec; // +0xec
    uint32_t  mPad2[0x08 / 4];               // +0xf0..0xf8
    int       miField_0xf8;                  // +0xf8
    uint32_t  mPad3[(0x110 - 0xfc) / 4];
    void*     mpPreload_0x110;               // +0x110
    void*     mpPreload_0x114;               // +0x114
    uint32_t  mPad4[(0x120 - 0x118) / 4];
    uint8_t   mbFlag_0x120;                  // +0x120
    uint8_t   mbFlag_0x121;                  // +0x121
};
struct cVehTicker {                          // 0x58 bytes, ctor 0x00dc7d70 (0x01699ab8)
    uint32_t mData[0x58 / 4];
    cVehTicker* __thiscall ctor();           // 0x00dc7d70
};
cVehTicker* DAT_01699ab8;                    // 0x01699ab8
struct cSimMode200 {                         // 0xc8 bytes, ctor 0x00ae5c30 (0x0167a60c)
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual void Slot1c();                   // slot 7  (0x1c)
    virtual void Slot20();                   // slot 8  (0x20)
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
    virtual void Slot50(void*);              // slot 20 (0x50)
    virtual void Slot54(void*);              // slot 21 (0x54)
    uint32_t  mPad0[0x0c / 4];               // +0x04..0x10
    uint8_t   mbFlag_0x10;                   // +0x10
    uint8_t   mPad1[0x03];                   // +0x11..0x14
    SimElem*  mpBegin_0x14;                  // +0x14
    SimElem*  mpEnd_0x18;                    // +0x18
    void*     mpCap_0x1c;                    // +0x1c
    uint32_t  mPad2[(0xc8 - 0x20) / 4];
    cSimMode200* __thiscall ctor();          // 0x00ae5c30
};
cSimMode200* DAT_0167a60c;                   // 0x0167a60c
struct cSimMode64 {                          // 0x40 bytes, ctor 0x00ae6a70 (0x0167a690)
    virtual void v0();
    uint32_t mData[(0x40 - 4) / 4];
    cSimMode64* __thiscall ctor();           // 0x00ae6a70
    __forceinline void FUN_00ae6570() { ((Ns00ae6240::cCitySimulator*)this)->PostMsg(); }  // 0x00ae6570
    __forceinline void AttachSubsystems() { ((Ns00ae6240::cCitySimulator*)this)->AttachSubsystems(); }  // 0x00ae7350
};
cSimMode64* DAT_0167a690;                    // 0x0167a690
struct cSimTicker {                          // 0x00b3d330
virtual void t00();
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
virtual void t19();
    virtual void Slot50(void* p);            // slot 20 (0x50)
    virtual void Slot54(void* p);            // slot 21 (0x54)
};
static __forceinline cSimTicker* SP_SimTicker() { return (cSimTicker*)SP::SimTicker(); }  // 0x00b3d330
struct cSimModeOwner {                       // the 0x00cf86d0 receiver
    void __thiscall UnregisterSimulators();          // 0x00cf86d0
    uint32_t pad00[0xe0 / 4];
    bool     mbPending;                      // +0xe0
};
// ---- items of slice s00cf7dc0 end

// ---- moved from SPGonzago/_at_00cf0000.obj: these four functions sit between
// the surrounding functions of this object file in the retail program.
extern const float DAT_01471064;      // 0x1471064
extern const float kZero;               // 0x1485378
struct CivRatioT {
    float GetResourceRatio(u32 key) { return ((::cCivilization*)this)->FUN_00bf1880(key); }   // 0x00bf1880
};
extern const float g_01470f1c;       // 0x1470f1c == 2.0f
extern const float kTwoThird;   // 0x140e87c == 0.6666667f
const u32 kResMilitary  = 0x0a35d0f5;
const u32 kResEconomic  = 0x3360727f;
const u32 kResReligious = 0x6aeb96a1;
const u32 kGameTimeCityGate = 0x4bf38a7;

// @ 0x00cf6df0
void FUN_00cf6df0()
{
    void *gtm = SP::GameTimeManager();
    ((SP::cGameTimeManager*)gtm)->DecPauseGate(kGameTimeCityGate);
    while (*(u32 *)((u8 *)SP::VignetteManager() + 0x54) != 0) {
        ((cRelationsStrip*)SP::VignetteManager())->FUN_00e2f270(false);
    }
}

// @ 0x00cf6e70
// Where the player's civilization lies between the three ways of capturing cities, on a circle that runs
// from -1 to 1: all economic is 0, all military 2/3, all religious -2/3, and mixtures lie in between.
float GetPlayerCivResourceHue()
{
    float hue = 0.0f;
    void* civ = SP::NounManager()->GetPlayerCivilization();
    if (civ != 0) {
        float military = ((CivRatioT*)civ)->GetResourceRatio(kResMilitary);
        float religious = ((CivRatioT*)civ)->GetResourceRatio(kResReligious);
        float economic = ((CivRatioT*)civ)->GetResourceRatio(kResEconomic);
        if (military > economic && religious > economic) {
            float mix = g_01470f1c * (religious / (religious + military)) * (1.0f / 3.0f) + kTwoThird;
            if (mix > 1.0f)
                hue = economic / (economic + religious + military) * (1.0f / 3.0f) + (mix - g_01470f1c);
            else
                hue = mix - economic / (economic + religious + military) * (1.0f / 3.0f);
        } else if (military > religious && economic > religious) {
            float mix = g_01470f1c * (military / (economic + military)) * (1.0f / 3.0f);
            if (mix > 1.0f / 3.0f)
                hue = mix + religious / (economic + religious + military) * (1.0f / 3.0f);
            else
                hue = mix - religious / (economic + religious + military) * (1.0f / 3.0f);
        } else if (religious > military && economic > military) {
            float mix = -(g_01470f1c * (religious / (economic + religious)) * (1.0f / 3.0f));
            if (mix < -1.0f / 3.0f)
                hue = mix - military / (economic + religious + military) * (1.0f / 3.0f);
            else
                hue = mix + military / (economic + religious + military) * (1.0f / 3.0f);
        } else if (military > 0.0f)
            hue = 2.0f / 3.0f;
        else if (religious > 0.0f)
            hue = -2.0f / 3.0f;
    }
    return hue;
}

template <typename T>
inline const T& MaxRef(const T& a, const T& b) { return (a < b) ? b : a; }

// @ 0x00cf7090
float FUN_00cf7090()
{
    float result = DAT_01471064;
    void *civ = SP::NounManager()->GetPlayerCivilization();
    if (civ == 0) {
        return result;
    }
    float military = ((CivRatioT*)civ)->GetResourceRatio(kResMilitary);
    float religious = ((CivRatioT*)civ)->GetResourceRatio(kResReligious);
    float economic = ((CivRatioT*)civ)->GetResourceRatio(kResEconomic);
    result = MaxRef(military, religious);
    result = MaxRef(result, economic);
    if (result > kZero) {
        result = result / (economic + religious + military);
    }
    return result;
}

// Byte-exact lifted version of FUN_00cf71d0 (slice match/slices/s00cf71d0/s00cf71d0.cpp).
// Kept machine-shaped so its compiled bytes stay identical to retail.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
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
    virtual void s11();
    virtual int s12(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int, int);
};

extern "C" unsigned char g_00dbdba1[];
extern "C" const float g_13ec4d0;
extern "C" unsigned char g_014788a8[];
extern "C" unsigned char g_014788c8[];
extern const float kCamPitch789;
extern const float kCamPitch77c;
extern const float kCamPitch780;
extern const float kCamPitch784;
extern "C" int __stdcall FUN_0067cab0(unsigned int);
static __forceinline int FUN_0067dd30() { return (int)SP::ConfigManager(); }
struct C_00801bb0 { void FUN_00801bb0(); };
struct C_00b22960 { void FUN_00b22960(); };
struct C_00b316d0 { int FUN_00b316d0(); };
extern "C" int __stdcall FUN_00b3d230(unsigned int);
static __forceinline int FUN_00b3d250() { return (int)SP::GameInputManager(); }
static __forceinline int FUN_00b3d280() { return (int)SP::ActiveGameCamera(); }
static __forceinline int FUN_00b3d300() { return (int)SP::NounManager(); }
extern "C" int __stdcall FUN_00b3d380(float, float, float, float);
struct C_00b5cde0 { void FUN_00b5cde0(); };
struct C_00cea090 { __forceinline void FUN_00cea090() { ((Simulator::cCityDisplayStrategy*)this)->Init(); } };
struct C_00ceb090 { __forceinline int FUN_00ceb090(unsigned int mode) { return (int)((Simulator::cCityDisplayStrategy*)this)->Ctor((Simulator::cCivModeStrategy*)mode); } };
struct C_00cf14d0 { __forceinline void FUN_00cf14d0() { ((cCityInputStrategy*)this)->FUN_00cf14d0(); } };
struct C_00cf1500 { __forceinline void SetGlobalUIVisibility(unsigned int a) { ((cCityInputStrategy*)this)->SetGlobalUIVisibility(a); } };
struct C_00cf28f0 { void FUN_00cf28f0(); };
struct C_00cf4c00 { __forceinline void FUN_00cf4c00(unsigned int a) { ((CityInputStrategy*)this)->Reset(a); } };
struct C_00cf4ca0 { int FUN_00cf4ca0(unsigned int); };
void* operator new[](unsigned int, const char*, int, unsigned int, const char*, int);  // 0x00f473a0
static __forceinline int FUN_00f473a0(unsigned n, unsigned tag, unsigned flags, unsigned debugFlags, unsigned file, unsigned line) { return (int)operator new[](n, (const char*)tag, flags, debugFlags, (const char*)file, line); }

char __fastcall FUN_00cfa0c0(void* self);
bool __fastcall FUN_00cfa120(void* self);
bool IsCityVehicleSpecialtyMismatch();
extern "C" void __fastcall FUN_00cfd220(char* self, int edx_unused, int a4);
// @ 0x00cf71d0
extern "C" void __fastcall FUN_00cf71d0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1012;
    int t1018;
    int t1024;
    int t1026;
    int t1030;
    int t1031;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1048;
    int t1049;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1065;
    int t1071;
    int t1072;
    int t1078;
    int t1079;
    int t1085;
    float t1086;
    int t1089;
    int t1090;
    int t1096;
    int t1097;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 232) == (int)0) {
        t1005 = (int)FUN_00f473a0((unsigned int)((int)328), (unsigned int)((int)g_014788c8), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1005 != (int)0) {
            t1006 = (int)(t1005);
            t1009 = (int)((C_00cf4ca0*)(t1006))->FUN_00cf4ca0((unsigned int)(t1002));
        } else {
            t1009 = (int)((int)0);
        }
        *(int*)((char*)(t1002) + 232) = (int)(t1009);
    }
    t1010 = (int)(*(int*)((char*)(t1002) + 232));
    t1012 = (int)((int)(a4));
    if (t1010 != (int)0) {
        ((il2c_vc0*)(t1010))->s1();
        if (t1012 == (int)g_00dbdba1) {
            t1018 = (int)(*(int*)((char*)(t1002) + 232));
            ((C_00cf14d0*)(t1018))->FUN_00cf14d0();
        }
        t1024 = (int)FUN_0067dd30();
        t1026 = (int)(t1024);
        t1030 = (int)((il2c_vc1*)(t1026))->s12((int)((int)108640371));
        t1031 = (int)(*(int*)((char*)(t1002) + 232));
        ((C_00cf4c00*)(t1031))->FUN_00cf4c00((unsigned int)(t1030));
    }
    t1037 = (int)FUN_00b3d250();
    t1038 = (int)(*(int*)((char*)(t1002) + 232));
    t1041 = (int)(t1038 + (int)4);
    t1042 = (int)(t1037);
    ((il2c_vc2*)(t1042))->s8((int)(t1041), (int)((int)0), (int)((int)0));
    t1048 = (int)FUN_00b3d300();
    t1049 = (int)(t1048);
    ((C_00b22960*)(t1049))->FUN_00b22960();
    if ((int)*(int*)((char*)(t1002) + 236) == (int)0) {
        t1055 = (int)FUN_00f473a0((unsigned int)((int)288), (unsigned int)((int)g_014788a8), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1055 != (int)0) {
            t1056 = (int)(t1055);
            t1059 = (int)((C_00ceb090*)(t1056))->FUN_00ceb090((unsigned int)(t1002));
        } else {
            t1059 = (int)((int)0);
        }
        t1060 = (int)(t1059);
        *(int*)((char*)(t1002) + 236) = (int)(t1059);
        ((C_00cea090*)(t1060))->FUN_00cea090();
    }
    if (t1012 != (int)g_00dbdba1) {
        t1065 = (int)(*(int*)((char*)(t1002) + 232));
        ((C_00cf1500*)(t1065))->SetGlobalUIVisibility((unsigned int)((int)1));
    }
    t1071 = (int)FUN_0067cab0((unsigned int)((int)4098));
    t1072 = (int)(t1071);
    ((C_00801bb0*)(t1072))->FUN_00801bb0();
    t1078 = (int)FUN_00b3d230((unsigned int)((int)(-486181354)));
    t1079 = (int)(t1078);
    ((C_00b5cde0*)(t1079))->FUN_00b5cde0();
    t1085 = (int)FUN_00b3d280();
    t1086 = (float)((float)(g_13ec4d0));
    *(float*)((char*)(t1085) + 896) = (float)(t1086);
    t1089 = (int)FUN_00b3d280();
    *(int*)((char*)(t1089) + 900) = (int)((int)1001);
    t1090 = (int)(*(int*)((char*)(t1002) + 232));
    ((C_00cf28f0*)(t1090))->FUN_00cf28f0();
    t1096 = (int)FUN_00b3d380((float)((float)(kCamPitch789)), (float)((float)(kCamPitch77c)), (float)((float)(kCamPitch780)), (float)((float)(kCamPitch784)));
    t1097 = (int)(t1096);
    ((C_00b316d0*)(t1097))->FUN_00b316d0();
    return;
}

// @ 0x00cf7150
void FUN_00cf7150()
{
    void *city = ((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25c30();
    void *civ = SP::NounManager()->GetPlayerCivilization();
    void *sphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    ((void (__thiscall *)(void *, i32, int, Vec3f, int))FUN_00bddda0)(
        city, ((cCity_s00bd_81d0*)city)->GetVehicleSpecialty(), 0,
        *(Vec3f *)((u8 *)sphere + 0x115c), 0);
    float cost = ((float (__thiscall *)(void *, i32, int))FUN_00bf2170)(civ, ((cCity_s00bd_81d0*)city)->GetVehicleSpecialty(), 0);
    ((SP::cCivilization_s00be_eb70*)civ)->SpendMoney(cost);
}

// @ 0x00cf7360
void ShutdownGonzagoSubsystem()
{
    void *cm = CheatManager();
    void **vtbl = *(void ***)cm;
    typedef void (__thiscall *ExecFn)(void *self, const char *cmd);
    ((ExecFn)vtbl[0x1c / 4])(cm, "globalthermonuclearwar");
}

// @ 0x00cf7380
void cCivModeStrategy::OnMouseDown(u32 a, float x, float y, u32 b)
{
    mLocalInputState.OnMouseDown(a, x, y, b);
    void *gim = SP::GameInputManager();
    typedef void (__thiscall *GimFn)(void *self, u32 a, float x, float y, u32 b);
    ((GimFn)(*(void ***)gim)[0x54 / 4])(gim, a, x, y, b);
}

// @ 0x00cf73d0
void cCivModeStrategy::OnMouseMove(float x, float y, u32 a)
{
    typedef void (__thiscall *LISFn)(void *self, float x, float y, u32 a);
    ((LISFn)FUN_00697b20)((u8 *)this + 0x68, x, y, a);
    void *gim = SP::GameInputManager();
    typedef void (__thiscall *GimFn)(void *self, float x, float y, u32 a);
    ((GimFn)(*(void ***)gim)[0x5c / 4])(gim, x, y, a);
}

// @ 0x00cf7420
void cCivModeStrategy::OnMouseUp(u32 a, float x, float y, u32 b)
{
    mLocalInputState.OnMouseUp(a, x, y, b);
    void *gim = SP::GameInputManager();
    typedef void (__thiscall *GimFn)(void *self, u32 a, float x, float y, u32 b);
    ((GimFn)(*(void ***)gim)[0x58 / 4])(gim, a, x, y, b);
}

// @ 0x00cf7490
void *cCivModeStrategy::AsInterface(u32 iid)
{
    if (iid == 0x0116d389) {
        return this;
    }
    if (iid == 0x2f009dd0 && this != 0) {
        return (u8 *)this + 0x20;
    }
    return 0;
}
namespace SP { void * TribeRelationshipManager(); }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
namespace SP { void * VignetteManager(); }

struct il2c_k3_s00cf7520 { int m0, m1, m2; };
extern "C" unsigned char g_01581bb4[];
extern "C" unsigned char g_01581bb8[];
extern "C" unsigned char g_01581bbc[];
extern "C" unsigned char g_01581bc0[];
extern "C" unsigned char g_01581bc4[];
extern "C" unsigned char g_01581bc8[];
extern "C" unsigned char g_01581bcc[];
extern "C" unsigned char g_01581bd0[];
struct C_0067aaf0_s00cf7520 { int FUN_0067aaf0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, float, unsigned int, unsigned int); int FUN_0067aaf0(il2c_k3_s00cf7520, unsigned int, unsigned int, float, float, float, unsigned int, unsigned int); };
// @ 0x00cf7510
struct M_00cf7510_00cf0eb0 { void FUN_00cf0eb0(SP::cSpatialObject* pObject); };   // 0x00cf0eb0
void Simulator::cCivModeStrategy::FUN_00cf7510(SP::cSpatialObject* pObject) { ((M_00cf7510_00cf0eb0*)mpInputStrategy)->FUN_00cf0eb0(pObject); }

// @ 0x00cf7520
void FUN_00cf7520()
{
    int t1004 = (int)((int(__cdecl*)(...))&FUN_00b3d380)();
    ((SP::cGameTimeManager*)t1004)->IncPauseGate(79640743);
    ((C_0067aaf0_s00cf7520*)((int)((int(__cdecl*)(...))&FUN_0067caf0)()))->FUN_0067aaf0(*(il2c_k3_s00cf7520*)g_01581bb4, (unsigned int)g_01581bcc, 0, -1.0f, -1.0f, (float)0, 0, 0);
    ((C_0067aaf0_s00cf7520*)((int)((int(__cdecl*)(...))&FUN_0067caf0)()))->FUN_0067aaf0(*(il2c_k3_s00cf7520*)g_01581bc0, (unsigned int)g_01581bd0, 0, -1.0f, -1.0f, (float)0, 0, 0);
}

// @ 0x00cf75d0
bool cCivModeStrategy::CanBuildSeaVehicles()
{
    void *civ = SP::NounManager()->GetPlayerCivilization();
    if (civ != 0) {
        return *(i32 *)((u8 *)civ + 0x298) >= 4;
    }
    return false;
}

// @ 0x00cf7600
bool cCivModeStrategy::CanBuildAirVehicles()
{
    void *civ = SP::NounManager()->GetPlayerCivilization();
    if (civ != 0) {
        return *(i32 *)((u8 *)civ + 0x298) >= 3;
    }
    return false;
}

// @ 0x00cf7630
void cCivModeStrategy::DoCVGCompletionAchievements()
{
    void *civ = SP::NounManager()->GetPlayerCivilization();
    void *ctrl = AchievementsController();
    typedef i32  (__thiscall *CountFn)(void *self, int idx, int flag);
    typedef void (__thiscall *AutoTestFn)(void *self, u32 hash, i32 count);
    typedef void (__thiscall *AwardFn)(void *self, u32 hash);
    ((AutoTestFn)FUN_00676e90)(ctrl, 0x256ed7f6, ((CountFn)FUN_00bf01f0)(civ, 0, 0));
    ((AutoTestFn)FUN_00676e90)(ctrl, 0x78d05a36, ((CountFn)FUN_00bf01f0)(civ, 1, 0));
    ((AutoTestFn)FUN_00676e90)(ctrl, 0xc15fda9b, ((CountFn)FUN_00bf01f0)(civ, 2, 0));
    ((AutoTestFn)FUN_00676e90)(ctrl, 0xb2352dc5, 1);
    void *sphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (*(u32 *)((u8 *)sphere + 0x128c) < 0x36ee80) {
        ((AwardFn)FUN_00676710)(ctrl, 0x6a5c80e9);
    }
    u32 kHash = 0x5dd433e;
    if (!((cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->Contains(kHash)) {
        ((AwardFn)FUN_00676710)(ctrl, 0x9d649052);
    }
    void *sphere3 = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (((cTerrainSphere_s00c7_5420*)sphere3)->GetIndex() == 2) {
        ((AwardFn)FUN_00676710)(ctrl, 0xa7b1c920);
    }
}

// The serializer stream and the IO stream it hands out: the slots FUN_00cf7710/7770 call.
struct CivSerBase;
struct CivSerStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual CivSerBase *GetBase();                      // +0x20
};
struct CivSerBase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual EA::IO::IStream *GetStream();                   // +0x18
};
struct CivSerRecord { u8 mData[0x1c]; };
extern "C" CivSerRecord g_168caf0[3];                  // serialized civ-event records

// @ 0x00cf7710
bool __stdcall FUN_00cf7710(void *stream)
{
    CivSerBase* base = static_cast<CivSerStream*>(stream)->GetBase();
    void ** __restrict vt = *(void ***)base;
    u32 version = 3;
    EA::IO::IStream* io = ((EA::IO::IStream* (__thiscall *)(CivSerBase*))vt[0x18 / 4])(base);
    EA::IO::WriteUint32(io, &version, 1, 0);
    for (int i = 0; i < 3; ++i)
        FUN_00befc00(stream, &g_168caf0[i]);
    return true;
}

// @ 0x00cf7770
bool __stdcall FUN_00cf7770(void *stream)
{
    bool result = true;
    if (g_serVersion >= 0x1c0007) {
        int32_t version = 0;
        CivSerStream *s = (CivSerStream *)stream;
        EA::IO::IStream *io = s->GetBase()->GetStream();
        EA::IO::ReadInt32(io, &version, 1, 0);
        if (version == 3) {
            for (int i = 0; i < 3; ++i)
                FUN_00befbc0(stream, &g_168caf0[i]);
        } else {
            result = false;
        }
    }
    return result;
}

// @ 0x00cf77f0
__declspec(noinline) void cCivModeStrategy::MarkCivEventAsOccurred(u32 id)
{
    CivEventReq req;
    req.m_id = id;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (sphere != 0) {
        ((SP::cPlayer_s00c7_7380*)sphere)->AddToSet((const u32*)&req);
    }
}

// @ 0x00cf7830
__declspec(noinline) int cCivModeStrategy::HasCivTutorialOccurred(u32 id)
{
    CivEventReq req;
    req.m_id = id;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (sphere != 0) {
        if (((SP::cPlayer_s00c7_7380*)sphere)->HasEntryInSet((const u32*)&req)) {
            return 1;
        }
    }
    return 0;
}

// @ 0x00cf7880
bool cCivModeStrategy::IsEitherDialogueIdle()
{
    if ((((bool (__thiscall *)(void *))FUN_007cd9c0)(m_dialogue110)
         || ((bool (__thiscall *)(void *))FUN_007cfac0)(m_dialogue110))
        && (((bool (__thiscall *)(void *))FUN_007cd9c0)(m_dialogue114)
         || ((bool (__thiscall *)(void *))FUN_007cfac0)(m_dialogue114))) {
        return true;
    }
    return false;
}

// @ 0x00cf78d0
__declspec(noinline) bool IsCityVehicleSpecialtyMismatch()
{
    void *civ = SP::NounManager()->GetPlayerCivilization();
    void *city = *(void **)((u8 *)civ + 0x44c);
    i32 spec = ((cCity_s00bd_81d0*)city)->GetVehicleSpecialty();
    i32 cur = *(i32 *)((u8 *)city + 0x29c);
    if ((cur == 0 && spec != 0) || (cur == 1 && spec != 1) || (cur == 2 && spec != 2)) {
        ((cCity_s00bd_91e0*)city)->ShowTransitionWarning();
        return true;
    }
    return false;
}


// @ 0x00cf7920
void Simulator::cCivModeStrategy::FUN_00cf7920()
{    CivEventReq req;
    req.m_id = 0x6307841;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (sphere != 0) {
        if (((SP::cPlayer_s00c7_7380*)sphere)->HasEntryInSet((const u32*)&req)) {
            return;
        }
    }
    req.m_id = 0x6307841;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere2 = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (sphere2 != 0) {
        ((SP::cPlayer_s00c7_7380*)sphere2)->AddToSet((const u32*)&req);
    }
    void *cfg = SP_ConfigManager();
    u32 v = ((u32 (__thiscall *)(void *, u32))(*(void ***)cfg)[0x30 / 4])(cfg, 0x4ea96cb);
    if (v <= 0) {
        return;
    }
    {
        SP::cGameTimeManager* tm = SP::GameTimeManager();
        tm->IncPauseGate(0x4bf38a7);
    }
    typedef void (__thiscall *StepFn)(void *self);
    ((StepFn)FUN_0067aaf0)(((void *(__stdcall *)(U3, void *, int, float, float, float, int, int))FUN_0067caf0)(
        *(U3 *)&g_1581b48, &g_1581bd0, 0, -1.0f, -1.0f, 0.0f, 0, 0));
}

// @ 0x00cf7a10
void cCivModeStrategy::SetDialogueTimed(u32 id)
{
    m_dialogue11c = 0xfa;
    m_dialogue118 = id;
}

// @ 0x00cf7a30
void cCivModeStrategy::ClearDialogue()
{
    m_dialogue11c = 0;
    m_dialogue118 = 0;
}

// @ 0x00cf7a40
bool cCivModeStrategy::IsNotCivEventA()
{
    return m_fieldB4 != 10;
}

// @ 0x00cf7a50
float GetTerrainEditModeHeight()
{
    void *sphere = ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    i32 mode = ((cTerrainSphere_s00c7_5420*)sphere)->GetIndex();
    switch (mode) {
    case 0: return kDefaultTerrainC;
    case 1: return kDefaultTerrainB;
    case 2: return kDefaultTerrainA;
    }
    return kDefaultTerrainB;
}

// @ 0x00cf7a90
bool IsCivTriggerActive()
{
    int t1004 = *(int*)((char*)(int)SP::TribeRelationshipManager() + 44);
    int il2c_f1 = 0;
    if (t1004 != 1) {
        if (t1004 != 2) {
            il2c_f1 = 1;
        }
    }
    int il2c_f2 = 0;
    if (il2c_f1 == 0) {
        if (*(int*)((char*)(int)SP::TribeRelationshipManager() + 328) != 1608296354) {
            if (*(int*)((char*)(int)SP::TribeRelationshipManager() + 328) != (-1310034070)) {
                il2c_f2 = 1;
            }
        }
        if (il2c_f2 == 0) {
            return true;
        }
    }
    return false;
}

extern "C" unsigned char g_01478884[];
extern "C" unsigned char g_01478894[];
extern "C" unsigned char g_015fd918[];
struct C_00e2f270_s00cf7ad0 { void FUN_00e2f270(unsigned int); };
struct C_00f67d90_s00cf7ad0 { int FUN_00f67d90(); };
// @ 0x00cf7ad0
void __fastcall FUN_00cf7ad0(void *self, void * /*edx*/)
{
    int t1021;
    int v_l12[3];
    int t48;
    int t1141;
    int t1001 = 0;
    *(unsigned char*)((char*)self + 328) = (unsigned char)((unsigned char)t1001);
    int t1007 = (int)((int(__cdecl*)(...))&FUN_00b3d380)();
    if (((int)((SP::cGameTimeManager*)t1007)->GetPauseGateCount(105638757)) > 0) {
        do {
            int t1014 = (int)((int(__cdecl*)(...))&FUN_00b3d380)();
            ((SP::cGameTimeManager*)t1014)->DecPauseGate(105638757);
            t1021 = (int)((int(__cdecl*)(...))&FUN_00b3d380)();
        } while (((int)((SP::cGameTimeManager*)t1021)->GetPauseGateCount(105638757)) > 0);
    }
    if (*(int*)((char*)(int)SP::VignetteManager() + 84) != t1001) {
        do {
            ((C_00e2f270_s00cf7ad0*)((int)SP::VignetteManager()))->FUN_00e2f270(t1001);
        } while (*(int*)((char*)(int)SP::VignetteManager() + 84) != t1001);
    }
    int t1038 = (-1432711465);
    (v_l12[0]) = 105801318;
    (v_l12[1]) = t1001;
    (v_l12[2]) = t1038;
    int t1043 = (int)((C_00f67d90_s00cf7ad0*)(int)((int(__cdecl*)(...))&FUN_00b3d300)())->FUN_00f67d90();
    if (t1043 != t1001) {
        ((SP::cPlayer_s00c7_7380*)t1043)->AddToSet((const u32*)&v_l12);
    }
    (v_l12[0]) = 105801327;
    (v_l12[1]) = t1001;
    (v_l12[2]) = t1038;
    int t1055 = (int)((C_00f67d90_s00cf7ad0*)(int)((int(__cdecl*)(...))&FUN_00b3d300)())->FUN_00f67d90();
    if (t1055 != t1001) {
        ((SP::cPlayer_s00c7_7380*)t1055)->AddToSet((const u32*)&v_l12);
    }
    (v_l12[0]) = 105801329;
    (v_l12[1]) = t1001;
    (v_l12[2]) = t1038;
    int t1067 = (int)((C_00f67d90_s00cf7ad0*)(int)((int(__cdecl*)(...))&FUN_00b3d300)())->FUN_00f67d90();
    if (t1067 != t1001) {
        ((SP::cPlayer_s00c7_7380*)t1067)->AddToSet((const u32*)&v_l12);
    }
    (v_l12[0]) = 105801331;
    (v_l12[1]) = t1001;
    (v_l12[2]) = t1038;
    int t1079 = (int)((C_00f67d90_s00cf7ad0*)(int)((int(__cdecl*)(...))&FUN_00b3d300)())->FUN_00f67d90();
    if (t1079 != t1001) {
        ((SP::cPlayer_s00c7_7380*)t1079)->AddToSet((const u32*)&v_l12);
    }
    (v_l12[0]) = 105801332;
    (v_l12[1]) = t1001;
    (v_l12[2]) = t1038;
    int t1091 = (int)((C_00f67d90_s00cf7ad0*)(int)((int(__cdecl*)(...))&FUN_00b3d300)())->FUN_00f67d90();
    if (t1091 != t1001) {
        ((SP::cPlayer_s00c7_7380*)t1091)->AddToSet((const u32*)&v_l12);
    }
    (v_l12[0]) = 105801334;
    (v_l12[1]) = t1001;
    (v_l12[2]) = t1038;
    int t1103 = (int)((C_00f67d90_s00cf7ad0*)(int)((int(__cdecl*)(...))&FUN_00b3d300)())->FUN_00f67d90();
    if (t1103 != t1001) {
        ((SP::cPlayer_s00c7_7380*)t1103)->AddToSet((const u32*)&v_l12);
    }
    (v_l12[0]) = 105801336;
    (v_l12[1]) = t1001;
    (v_l12[2]) = t1038;
    int t1115 = (int)((C_00f67d90_s00cf7ad0*)(int)((int(__cdecl*)(...))&FUN_00b3d300)())->FUN_00f67d90();
    if (t1115 != t1001) {
        ((SP::cPlayer_s00c7_7380*)t1115)->AddToSet((const u32*)&v_l12);
    }
    (v_l12[0]) = 105801337;
    (v_l12[1]) = t1001;
    (v_l12[2]) = t1038;
    int t1127 = (int)((C_00f67d90_s00cf7ad0*)(int)((int(__cdecl*)(...))&FUN_00b3d300)())->FUN_00f67d90();
    if (t1127 != t1001) {
        ((SP::cPlayer_s00c7_7380*)t1127)->AddToSet((const u32*)&v_l12);
    }
    if ((unsigned char)((int)((SP::cDirectPropertyList*)(int)(*(int*)g_015fd918))->BoolProp(102459318)) != (unsigned char)0) {
        t48 = (int)g_01478894;
        t1141 = (int)EA::Hash::FNV1_String8((char const *)t48, (unsigned int)(-2128831035), 1);
    } else {
        t48 = (int)g_01478884;
        t1141 = (int)EA::Hash::FNV1_String8((char const *)t48, (unsigned int)(-2128831035), 1);
    }
    ((cUIHints*)((int)((int(__cdecl*)(...))&FUN_0067cac0)()))->UnTriggerHint((unsigned int)t1141, true);
    ((cUIHints*)((int)((int(__cdecl*)(...))&FUN_0067cac0)()))->UnTriggerHint(1593907219, true);
    ((cUIHints*)((int)((int(__cdecl*)(...))&FUN_0067cac0)()))->UnTriggerHint((unsigned int)(-614524582), true);
    ((cUIHints*)((int)((int(__cdecl*)(...))&FUN_0067cac0)()))->UnTriggerHint((unsigned int)(-1875367220), true);
}

// @ 0x00cf7d40
__declspec(noinline) void *cCivModeStrategy::FindBuildableVehicle(u32 arg)
{
    void *civ = SP::NounManager()->GetPlayerCivilization();
    Vec4Arr *vec = (Vec4Arr *)((u8 *)civ + 0xb0);
    u32 count = (u32)(vec->m_end - vec->m_begin);
    u32 i = 0;
    if (count != 0) {
        u8 bl = (u8)arg;
        for (; i < count; i++) {
            void *elem = vec->m_begin[i];
            if (*(u32 *)((u8 *)elem + 0xb1c) != 0) continue;
            if (bl == 0) break;
            SubObj *sub = (SubObj *)((u8 *)elem + 0x34);
            if (((u8 (__thiscall *)(SubObj *))sub->m_vtbl[0x50 / 4])(sub) == 1) break;
        }
    }
    u32 n = (u32)(vec->m_end - vec->m_begin);
    if (i >= n) {
        return 0;
    }
    return vec->m_begin[i];
}

// @ 0x00cf7dc0
char Strat_s00cf_7dc0::Shutdown(int)
{
    Strat_s00cf_7dc0* raw = (Strat_s00cf_7dc0*)operator new(1, "Simulator/cCivModeStrategy", 0, 0, 0, 0);
    DAT_0169d2b8 = raw ? raw->ctor() : 0;

    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x1a0219e);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x164b4eb);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x44f1189);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x56cfe69);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dbc31e);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dfb3c8);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dfb77f);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dfb782);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dfb786);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5f4d02a);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x604bf01);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5668f43);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x30c11c7);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5356bb5);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x53836de);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5badd9f);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5bff9c8);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0xb2699149);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x6270d2f);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x6417958);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x66e0e11);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x670eccd);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x679c40d);

    miField_0xf8 = -1;
    mpPreload_0x110 = new ("Simulator/CivEffectsPreload", 0, 0, 0, 0) Preload4();
    mpPreload_0x114 = new ("Simulator/CivEffectsPreload", 0, 0, 0, 0) Preload4();

    void* app = DAT_015fd918;
    if (app != 0) {
        CProp* prop;
        if (((App*)app)->Lookup(0x64a44a8, (void**)&prop) != 0) {
            if (prop->mType_0x12 == 1)
                mbFlag_0x120 = *prop->GetBool();
        }
    }
    mbFlag_0x121 = 0;
    return 1;
}

// What OnTechLevelUpgradeButtonPress reads of the species and the civilization.
struct UpgradeSpecies {
    uint32_t mPad0[0x504 / 4];
    EA::ResourceMan::Key mKey;               // +0x504
};
struct UpgradeCivBase { uint32_t mPad0[0x3c / 4]; };
struct UpgradeCivIdentity {                  // the identity's fields, behind its vtable
    int mPad0;
    int mColorID;                            // civilization +0x40
    int GetColorID() const { return mColorID; }
};
struct UpgradeCiv : UpgradeCivBase, UpgradeCivIdentity {};
static __forceinline Sphere_s00cf_7dc0* CurrentSphere() { return (Sphere_s00cf_7dc0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere(); }

// The player's civilization goes to space: its civic object follows from the way it took most cities (military, religious
// or economic), the species' creature gets that part, and the camera shows the city.
// @ 0x00cf8160
void Strat_s00cf_7dc0::OnTechLevelUpgradeButtonPress()
{
    typedef EA::ResourceMan::Key Key;
#define PLAYER_CIVILIZATION() SP::NounManager()->GetPlayerCivilization()
#define SPECIES_OF(civilization) ((UpgradeSpecies*)((SP::cCivilization_s00be_eb70*)(civilization))->GetSpeciesProfile())
#define SHOW_UPGRADE_EVENT(id) \
    FUN_00e3c7c0(id, &SPECIES_OF(PLAYER_CIVILIZATION())->mKey, &Key(), &Key(), ((UpgradeCiv*)PLAYER_CIVILIZATION())->GetColorID(), 0, 0)

    Civ_s00cf_7dc0* const civ = (Civ_s00cf_7dc0*)PLAYER_CIVILIZATION();
    if (civ) {
        const float military = civ->FUN_00bf1880(0xa35d0f5);
        const float religious = civ->FUN_00bf1880(0x3360727f);
        const float economic = civ->FUN_00bf1880(0x6aeb96a1);
        if (military > religious && military > economic) {
            CurrentSphere()->miField_1108 = 0xa35d0f5;
            SHOW_UPGRADE_EVENT(0x99f0d1da);
        }
        else if (religious > economic && religious > military) {
            CurrentSphere()->miField_1108 = 0x3360727f;
            SHOW_UPGRADE_EVENT(0xaaf6aaac);
        }
        else {
            CurrentSphere()->miField_1108 = 0x6aeb96a1;
            SHOW_UPGRADE_EVENT(0xdca976d0);
        }

        Key creature = SPECIES_OF(civ)->mKey;
        if (FUN_006419f0(&creature)) {
            const int part = CurrentSphere()->miField_1108;
            if (part != 0)
                FUN_00555f70(&creature, (void*)part);
            ((MsgServerSrv*)SP_MessageServer())->Post(0x73e46f6, &creature, 0);
        }
        civ->FUN_00bf9790();
    }
#undef SHOW_UPGRADE_EVENT
#undef SPECIES_OF
#undef PLAYER_CIVILIZATION

    City_s00cf_7dc0* const city = (City_s00cf_7dc0*)((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25c30();
    if (city) {
        void* const hall = ((cCity_s00bd_9b40*)city)->GetCityHall();
        cCameraMessage target(hall ? (void*)((char*)hall + 0x34) : 0);
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x115fa309, (int)&target, 0);

        V3 position;
        float distance;
        city->FUN_00bd7f70(&position, &distance);
        V3 surface;
        position = *((PlanetModel2*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, &position);

        cCameraMessage locator((const Vector3&)position, ((CamInfo*)&target)->getPtr());
        locator.mDistance = distance;
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0xb3393b83, (int)&locator, 0);
        ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"CVG_UnlockUFO", 1, 0, 0, 0, 0);
    }
}

// @ 0x00cf8560
void Strat_s00cf_7dc0::FUN_00cf8560()
{
    cSimTicker* ticker = SP_SimTicker();

    cVehTicker* veh = DAT_01699ab8;
    if (!veh) {
        veh = (cVehTicker*)operator new(0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        veh = veh ? veh->ctor() : 0;
        DAT_01699ab8 = veh;
    }
    ((TObj*)veh)->FUN_00dced90();
    veh = DAT_01699ab8;
    if (!veh) {
        veh = (cVehTicker*)operator new(0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        veh = veh ? veh->ctor() : 0;
        DAT_01699ab8 = veh;
    }
    ticker->Slot50(veh);

    cSimMode200* m2 = DAT_0167a60c;
    if (!m2) {
        m2 = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        m2 = m2 ? m2->ctor() : 0;
        DAT_0167a60c = m2;
    }
    m2->Slot1c();
    m2 = DAT_0167a60c;
    if (!m2) {
        m2 = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        m2 = m2 ? m2->ctor() : 0;
        DAT_0167a60c = m2;
    }
    ticker->Slot50(m2);

    cSimMode64* m64 = DAT_0167a690;
    if (!m64) {
        m64 = (cSimMode64*)operator new(0x40, "Simulator/SimSingleton", 0, 0, 0, 0);
        m64 = m64 ? m64->ctor() : 0;
        DAT_0167a690 = m64;
    }
    m64->AttachSubsystems();
    m64 = DAT_0167a690;
    if (!m64) {
        m64 = (cSimMode64*)operator new(0x40, "Simulator/SimSingleton", 0, 0, 0, 0);
        m64 = m64 ? m64->ctor() : 0;
        DAT_0167a690 = m64;
    }
    ticker->Slot50(m64);

    mbFlag_0xe0 = 1;
}

// @ 0x00cf86d0
__declspec(noinline) void cSimModeOwner::UnregisterSimulators()
{
    cSimTicker* ticker = SP_SimTicker();
    if (!mbPending)
        return;

    cVehTicker* veh = DAT_01699ab8;
    if (!veh) {
        veh = (cVehTicker*)operator new(0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        veh = veh ? veh->ctor() : 0;
        DAT_01699ab8 = veh;
    }
    ((BehaviorObj*)veh)->RemoveNouns();
    veh = DAT_01699ab8;
    if (!veh) {
        veh = (cVehTicker*)operator new(0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        veh = veh ? veh->ctor() : 0;
        DAT_01699ab8 = veh;
    }
    ticker->Slot54(veh);

    cSimMode200* m2 = DAT_0167a60c;
    if (!m2) {
        m2 = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        m2 = m2 ? m2->ctor() : 0;
        DAT_0167a60c = m2;
    }
    m2->Slot20();
    m2 = DAT_0167a60c;
    if (!m2) {
        m2 = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        m2 = m2 ? m2->ctor() : 0;
        DAT_0167a60c = m2;
    }
    ticker->Slot54(m2);

    cSimMode64* m64 = DAT_0167a690;
    if (!m64) {
        m64 = (cSimMode64*)operator new(0x40, "Simulator/SimSingleton", 0, 0, 0, 0);
        m64 = m64 ? m64->ctor() : 0;
        DAT_0167a690 = m64;
    }
    ticker->Slot54(m64);
    m64 = DAT_0167a690;
    if (!m64) {
        m64 = (cSimMode64*)operator new(0x40, "Simulator/SimSingleton", 0, 0, 0, 0);
        m64 = m64 ? m64->ctor() : 0;
        DAT_0167a690 = m64;
    }
    m64->FUN_00ae6570();

    mbPending = false;
}

// @ 0x00cf8860
void Strat_s00cf_7dc0::NotifyDataDestroyed(void* p)
{
    if (p == 0)
        return;
    Obj* a = (Obj*)((Obj*)p)->Query(0xe9cb8ba);
    if (a != 0) {
        Obj* b = (Obj*)a->Get();
        if (b != 0) {
            Obj* d = (Obj*)b->Query(0xee9b2232);
            if (d != 0)
                ((cAgentAction*)d)->RemoveAgentAndFlag((cNoun*)a);
        }
    } else {
        void* c = ((Obj*)p)->Query(0x137e8e0);
        if (c != 0 && mpOther_0xec != 0)
            mpOther_0xec->CheckVehiclePosse(c);
    }
}

// @ 0x00cf88e0
void Simulator::cCivModeStrategy::UpdateCivDistances()
{
    CivList* list = ((Noun_s00cf_7dc0*)SP::NounManager())->GetCivilizationList();
    int n = (int)(list->mpEnd - list->mpBegin);
    for (int i = 0; i < n; ++i)
        ((CityThing*)list->mpBegin[i])->UpdateDistances();
}

inline cSimMode200* SimMode200_00cf8ba0()
{
    if (!DAT_0167a60c) {
        cSimMode200* s = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        DAT_0167a60c = s ? s->ctor() : 0;
    }
    return DAT_0167a60c;
}

// @ 0x00cf8920
void __stdcall FUN_00cf8920(float* p)
{
    cSimMode200* s = SimMode200_00cf8ba0();
    int n = (int)(s->mpEnd_0x18 - s->mpBegin_0x14);

    int scale = 100;
    int t = ((cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex();
    switch (t) {
    case 0: scale = 100; break;
    case 1: scale = 150; break;
    case 2: scale = 200; break;
    }

    int repeat = 4;
    do {
        int bestIndex = -1;
        int bestScore = 0;
        for (int i = 1; i < n; ++i) {
            SimElem* e = SimMode200_00cf8ba0()->mpBegin_0x14 + i;
            if (e->mbFlag_25 == 0)
                continue;
            int f20 = e->miField_20;
            int countXX = 0, countX = 0, countY = 0;
            for (int j = 0; j < n; ++j) {
                if (i == j)
                    continue;
                SimElem* e2 = SimMode200_00cf8ba0()->mpBegin_0x14 + j;
                if (e2->miField_20 != f20)
                    continue;
                if (e2->mbFlag_25 != 0) {
                    ++countXX;
                } else {
                    ++countX;
                    if (e2->mbFlag_24 != 0)
                        ++countY;
                }
            }
            int score = ((countY * scale / 100 + countXX + 1) * 10000) / (countX + 1);
            if (countX == 0)
                score *= 10;
            PosObj* po = (PosObj*)FUN_00b993c0(e->mpObj_0);
            float* pos = po->mPos_0x34.GetPos();
            float dx = pos[0] - p[0];
            float dy = pos[1] - p[1];
            float dz = pos[2] - p[2];
            float dist = sqrtf(dx * dx + dy * dy + dz * dz);
            int distance = SseTruncToInt(dist);
            score += distance + (int)((EA::Random::RandomLinearCongruential*)&g_cRandomGlobal)->RandomUint32Uniform(100);
            if (score > bestScore) {
                bestIndex = i;
                bestScore = score;
            }
        }
        if (bestIndex != -1)
            SimMode200_00cf8ba0()->mpBegin_0x14[bestIndex].mbFlag_25 = 0;
    } while (--repeat);
}

// @ 0x00cf8ba0
void __stdcall FUN_00cf8ba0(int param)
{
    cSimMode200* s = SimMode200_00cf8ba0();
    int n = (int)((char*)s->mpEnd_0x18 - (char*)s->mpBegin_0x14) / 0x64;

    int iter = 0;
    for (;;) {
        for (int i = 0; i < n; ++i) {
            SimElem* e = SimMode200_00cf8ba0()->mpBegin_0x14 + i;
            if (e->mbFlag_24 != 0)
                continue;
            float f = g_cRandomGlobal.RandomDouble();
            int r;
            if (e->mbFlag_25 == 1) {
                if (f < DAT_0169cc50)      r = 0;
                else if (f < DAT_0169cc54) r = 1;
                else                       r = 2;
            } else {
                if (f < DAT_0169cc48)      r = 0;
                else if (f < DAT_0169cc4c) r = 1;
                else                       r = 2;
            }
            e->miField_28 = FUN_00bef920(r);
        }
        if (++iter >= 30)
            return;
        for (int i = 0; i < n; ++i) {
            SimElem* e = SimMode200_00cf8ba0()->mpBegin_0x14 + i;
            if (e->mbFlag_24 == 0 && e->miField_28 == 0 && e->miField_20 == param)
                return;
        }
    }
}

// ---- moved from SPGonzago/_at_00cf8d70.cpp: cCivModeStrategy camera tracking
#define PV_s00cf_8d70(n) virtual void pv_s00cf_8d70_##n();
namespace SP {

struct Vector3_s00cf_8d70 {
    float x;
    float y;
    float z;
};

struct CameraTrackObj_s00cf_8d70 {
    PV_s00cf_8d70(0)  PV_s00cf_8d70(1)  PV_s00cf_8d70(2)  PV_s00cf_8d70(3)
    PV_s00cf_8d70(4)  PV_s00cf_8d70(5)  PV_s00cf_8d70(6)  PV_s00cf_8d70(7)
    PV_s00cf_8d70(8)  PV_s00cf_8d70(9)  PV_s00cf_8d70(10)

    virtual const Vector3_s00cf_8d70* GetPosition(); // +0x2C

    PV_s00cf_8d70(12) PV_s00cf_8d70(13) PV_s00cf_8d70(14) PV_s00cf_8d70(15)
    PV_s00cf_8d70(16) PV_s00cf_8d70(17) PV_s00cf_8d70(18) PV_s00cf_8d70(19)
    PV_s00cf_8d70(20) PV_s00cf_8d70(21) PV_s00cf_8d70(22) PV_s00cf_8d70(23)
    PV_s00cf_8d70(24) PV_s00cf_8d70(25) PV_s00cf_8d70(26) PV_s00cf_8d70(27)
    PV_s00cf_8d70(28) PV_s00cf_8d70(29) PV_s00cf_8d70(30) PV_s00cf_8d70(31)
    PV_s00cf_8d70(32) PV_s00cf_8d70(33) PV_s00cf_8d70(34) PV_s00cf_8d70(35)
    PV_s00cf_8d70(36) PV_s00cf_8d70(37) PV_s00cf_8d70(38) PV_s00cf_8d70(39)
    PV_s00cf_8d70(40) PV_s00cf_8d70(41) PV_s00cf_8d70(42) PV_s00cf_8d70(43)
    PV_s00cf_8d70(44) PV_s00cf_8d70(45) PV_s00cf_8d70(46)

    virtual void AddRef();  // +0xBC
    virtual void Release(); // +0xC0
};

struct CameraController {
    void SetTargetPosition(const Vector3_s00cf_8d70* position, int a, int b); // 0x00B146A0
};

struct CameraInterface {
    PV_s00cf_8d70(0) PV_s00cf_8d70(1) PV_s00cf_8d70(2)

    virtual CameraController* Query(unsigned int id); // +0x0C
};

struct CameraProvider {
    PV_s00cf_8d70(0)  PV_s00cf_8d70(1)  PV_s00cf_8d70(2)  PV_s00cf_8d70(3)
    PV_s00cf_8d70(4)  PV_s00cf_8d70(5)  PV_s00cf_8d70(6)  PV_s00cf_8d70(7)
    PV_s00cf_8d70(8)  PV_s00cf_8d70(9)  PV_s00cf_8d70(10) PV_s00cf_8d70(11)
    PV_s00cf_8d70(12) PV_s00cf_8d70(13) PV_s00cf_8d70(14) PV_s00cf_8d70(15)

    virtual CameraInterface* GetInterface(unsigned int id); // +0x40
};

struct SporeApp {
    PV_s00cf_8d70(0)  PV_s00cf_8d70(1)  PV_s00cf_8d70(2)  PV_s00cf_8d70(3)
    PV_s00cf_8d70(4)  PV_s00cf_8d70(5)  PV_s00cf_8d70(6)  PV_s00cf_8d70(7)
    PV_s00cf_8d70(8)  PV_s00cf_8d70(9)  PV_s00cf_8d70(10) PV_s00cf_8d70(11)
    PV_s00cf_8d70(12) PV_s00cf_8d70(13) PV_s00cf_8d70(14) PV_s00cf_8d70(15)
    PV_s00cf_8d70(16) PV_s00cf_8d70(17) PV_s00cf_8d70(18) PV_s00cf_8d70(19)

    virtual CameraProvider* GetCameraProvider(); // +0x50
};

struct cCivModeStrategy {
    uint32_t        mPad00[0xe8 / 4];
    cCivTrackRoot*  mpTrackRoot;          // +0xE8
    cCivUIRoot*     mpUIRoot;             // +0xEC
    uint32_t        mPadF0;               // +0xF0
    void*           mpCameraTrackObject;  // +0xF4

    void SetCameraTrackObject(cSpatialObject* object);
};

} // namespace SP
#undef PV_s00cf_8d70

// @ 0x00cf8d70
namespace SP {
void cCivModeStrategy::SetCameraTrackObject(cSpatialObject* object)
{
    CameraTrackObj_s00cf_8d70* tracked = (CameraTrackObj_s00cf_8d70*)object;
    CameraInterface* cameraInterface =
        ((SporeApp*)SP::App())
            ->GetCameraProvider()
            ->GetInterface(0xE3057616);

    if (cameraInterface) {
        CameraController* camera =
            cameraInterface->Query(0x011966ED);

        if (camera && tracked) {
            camera->SetTargetPosition(
                tracked->GetPosition(),
                1,
                1
            );
        }
    }

    CameraTrackObj_s00cf_8d70* previous = (CameraTrackObj_s00cf_8d70*)mpCameraTrackObject;

    if (tracked != previous) {
        if (tracked) {
            tracked->AddRef();
        }

        mpCameraTrackObject = object;

        if (previous) {
            previous->Release();
        }
    }
}
}  // namespace SP

// @ 0x00cf8e00
namespace SP {
void cCivModeStrategy_s00cf_8d70::ShowOptionWindows()
{
    mpUIRoot->mpGlobalUI->ShowOptionWindows(1);
}
}  // namespace SP

// @ 0x00cf94b0
namespace SP {
__declspec(noinline) int cCivModeStrategy_s00cf_8d70::HasActiveTrack()
{
    if (mpTrackRoot && mpTrackRoot->mpTracked) {
        if (FUN_00d09660(mpTrackRoot->mpTracked))
            return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00cf94e0
namespace SP {
cRangeOut __cdecl ForEachNode(cCivNode** first, cCivNode** last, cRangeOut action)
{
    for (; first != last; ++first)
        action(*first);
    return action;
}
}  // namespace SP

// @ 0x00cf9ba0
// The message built on the stack is 0x30 bytes here.
struct ActionTarget_s00cf9ba0 : ActionTarget { __forceinline ActionTarget_s00cf9ba0(void* v) : ActionTarget(v) {} int pad8[10]; };
namespace mig_0067a590 {
struct HintPosition { float x, y, z; };
struct HintObject;
struct HMAdd { void add(HintPosition position, int d, HintObject* p6, float f7, float f8, float f9, int i10, HintObject* p11); };
}
void Strat::CheckEvents()
{
    if (SP::GetCurrentGameMode() == SP::kCivMode) {
        HintObj* obj = (HintObj*)FUN_00d004b0();
        if (obj != 0) {
            if (((Cfg*)SP_ConfigManager())->GetFlag(0x4ea96cb) != 0) {
                if (!(unsigned char)this->HasOccurred()) {
                    if (!this->HasCivTutorialOccurred(0x64e666f)) {
                        if (!this->HasCivTutorialOccurred(0x64e6666)) {
                            this->mbFirstCivEvent_0x148 = 1;
                            this->MarkCivEventAsOccurred(0x64e6666);
                            SP::cGameTimeManager* gtm = SP_GameTimeManager();
                            gtm->IncPauseGate(0x64beb65);
                        }
                        ((cUIHints*)SP_0067cac0())->TriggerHint(FUN_00cf6e30());
                        return;
                    }
                    if (!this->HasCivTutorialOccurred(0x64e6673)) {
                        if (!this->HasCivTutorialOccurred(0x64e6671)) {
                            this->MarkCivEventAsOccurred(0x64e6671);
                            SP::cGameTimeManager* gtm = SP_GameTimeManager();
                            gtm->IncPauseGate(0x64beb65);
                        }
                        ((cUIHints*)SP_0067cac0())->TriggerHint(0x5f011813);
                        return;
                    }
                    if (!this->HasCivTutorialOccurred(0x64e6676)) {
                        if (!this->HasCivTutorialOccurred(0x64e6674)) {
                            this->MarkCivEventAsOccurred(0x64e6674);
                            SP::cGameTimeManager* gtm = SP_GameTimeManager();
                            gtm->IncPauseGate(0x64beb65);
                        }
                        ((cUIHints*)SP_0067cac0())->TriggerHint(0xdb5f195a);
                        return;
                    }
                    if (!this->HasCivTutorialOccurred(0x64e6679)) {
                        if (!this->HasCivTutorialOccurred(0x64e6678)) {
                            this->MarkCivEventAsOccurred(0x64e6678);
                            SP::cGameTimeManager* gtm = SP_GameTimeManager();
                            gtm->IncPauseGate(0x64beb65);
                        }
                        ((cUIHints*)SP_0067cac0())->TriggerHint(0x90382acc);
                        return;
                    }
                    if (!this->HasCivTutorialOccurred(0x65cbcb4)) {
                        this->MarkCivEventAsOccurred(0x65cbcb4);
                        this->mbFirstCivEvent_0x148 = 0;
                        void* marker = ((cCivModeStrategy*)this)->FindBuildableVehicle(0);
                        if (marker == 0)
                            return;
                        ActionTarget_s00cf9ba0 target(FUN_00b18e00(marker));
                        GetTriggerMgr_s00cf_9ba0()->PostAction(0x9e430ff6, &target, 0);
                        ((cTriggerMgr*)GetTriggerMgr_s00cf_9ba0())->PostTrigger((int)"CVG_SendVehicleToCommodity", 1, 0, 0, 0, 0);
                        return;
                    }
                    if (!this->HasCivTutorialOccurred(0x308f4ce8)) {
                        ((MissionMgr*)obj)->AddTutorialMission(0x308f4ce8);
                        if (this->HasCivTutorialOccurred(0x6302c60))
                            return;
                        this->MarkCivEventAsOccurred(0x6302c60);
                        SP::cGameTimeManager* gtm = SP_GameTimeManager();
                            gtm->IncPauseGate(0x4bf38a7);
                        ((mig_0067a590::HMAdd*)SP::CursorManager_0067caf0())->add(*(const mig_0067a590::HintPosition*)&DAT_01581b78, (int)&PTR_01581bd4, 0, -1.0f, -1.0f, 0.0f, 0, 0);
                        return;
                    }
                    if (!this->HasCivTutorialOccurred(0x34646619)) {
                        ((MissionMgr*)obj)->AddTutorialMission(0x34646619);
                        if (!this->HasCivTutorialOccurred(0x654da12)) {
                            this->MarkCivEventAsOccurred(0x654da12);
                            ((Civ*)((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25c30())->DoThing(1);
                        }
                        if (this->HasCivTutorialOccurred(0x65509c9))
                            return;
                        this->MarkCivEventAsOccurred(0x65509c9);
                        SP::cGameTimeManager* gtm = SP_GameTimeManager();
                            gtm->IncPauseGate(0x4bf38a7);
                        ((mig_0067a590::HMAdd*)SP::CursorManager_0067caf0())->add(*(const mig_0067a590::HintPosition*)&DAT_01581b54, (int)&PTR_01581bd0, 0, -1.0f, -1.0f, 0.0f, 0, 0);
                        return;
                    }
                    if (!this->HasCivTutorialOccurred(0xbb7368ed)) {
                        ((MissionMgr*)obj)->AddTutorialMission(0xbb7368ed);
                        return;
                    }
                    if (!this->HasCivTutorialOccurred(0x6d3814ed)) {
                        if (((CStub*)SP::NounManager()->GetPlayerCivilization())->FUN_00bf0260(1) > 0) {
                            ((MissionMgr*)obj)->AddTutorialMission(0x6d3814ed);
                            return;
                        }
                    }
                    if (!this->HasCivTutorialOccurred(0xced8b9d4)) {
                        if (((CStub*)SP::NounManager()->GetPlayerCivilization())->FUN_00bf0260(2) > 0) {
                            ((MissionMgr*)obj)->AddTutorialMission(0xced8b9d4);
                            return;
                        }
                    }
                    int n2 = FUN_00b26930()->miCountAC;
                    n2 -= FUN_00b26930()->miCountB0;
                    switch (((cCivilization*)SP::NounManager()->GetPlayerCivilization())->FUN_00bf0f40()) {
                      case 2:
                        if (!this->HasCivTutorialOccurred(0x9a2cac7f)) {
                            if (n2 <= 1) {
                                break;
                            }
                            ((MissionMgr*)obj)->AddTutorialMission(0x9a2cac7f);
                            return;
                          case 1:
                            if (!this->HasCivTutorialOccurred(0x92a23f21)) {
                                if (n2 <= 1) {
                                    break;
                                }
                                ((MissionMgr*)obj)->AddTutorialMission(0x92a23f21);
                                return;
                              case 0:
                                if (!this->HasCivTutorialOccurred(0xe9b77b0b)) {
                                    if (n2 <= 1) {
                                        break;
                                    }
                                    ((MissionMgr*)obj)->AddTutorialMission(0xe9b77b0b);
                                    return;
                                }
                            }
                        }
                        if (!this->HasCivTutorialOccurred(0x3120767d)) {
                            ((MissionMgr*)obj)->AddTutorialMission(0x3120767d);
                        }
                    }
                }
            }
        }
    }
}

// @ 0x00cfa0c0
__declspec(noinline) char __fastcall FUN_00cfa0c0(void* self)
{
    char result = 0;
    Sphere* terrain = (Sphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    Civ* civ = (Civ*)SP::NounManager()->GetPlayerCivilization();
    bool canUpgrade = false;
    if (civ != 0)
        canUpgrade = civ->miNumCityLevels_0x298 >= 3;
    if (canUpgrade) {
        if (terrain->Query(0x50a2e65) == 0) {
            ((Strat*)self)->StartTechHint();
            result = 1;
        }
    }
    return result;
}

// @ 0x00cfa120
__declspec(noinline) bool __fastcall FUN_00cfa120(void* self)
{
    SP::cGameNounManager* nm = SP::NounManager();
    Civ* civ = (Civ*)nm->GetPlayerCivilization();
    int thr = *(int*)((char*)civ + 0x4bc);
    if (((SP::cCivilization_s00be_eb70*)civ)->CountFlags() > thr) {
        int* local = 0;
        int* eff = (int*)SP_EffectsManager();
        if (local) {
            int* t = local;
            local = 0;
            ((TFnV)VTFN(t, 1))(t);
        }
        (*(TFnPUP)VTFN(eff, 0x2c / 4))(eff, 0x9abfe031, 0, (void*)&local);
        if (local) {
            int* lp = local;
            ((TFnVI)VTFN(lp, 2))(lp, 0);
        }
        bool result = true;
        if (*(int*)((char*)*(void**)((char*)self + 0xec) + 0x64) != 0) {
            if (CivFlag(civ, 0x36213c6a) || CivFlag(civ, 0x81299805) || CivFlag(civ, 0xfc716a94)) {
                *(char*)((char*)self + 0x125) = 1;
            } else if (CivFlag(civ, 0x008226d0) || CivFlag(civ, 0xfd05ab6d) || CivFlag(civ, 0x08a91f1e)) {
                *(char*)((char*)self + 0x124) = 1;
            } else if (CivFlag(civ, 0x2cdbd6a1) || CivFlag(civ, 0x4a78672c) || CivFlag(civ, 0x3221e759)) {
                *(char*)((char*)self + 0x123) = 1;
            } else if (CivFlag(civ, 0x0756d422) || CivFlag(civ, 0x045cdf1a) || CivFlag(civ, 0xc0617b2f)) {
                *(char*)((char*)self + 0x122) = 1;
            }
        }
        if (local) {
            int* lp = local;
            ((TFnV)VTFN(lp, 1))(lp);
        }
        return result;
    }
    return false;
}

// @ 0x00cfa360
void __cdecl FUN_00cfa360()
{
    SP::cGameTimeManager* gtm = SP_GameTimeManager();
    gtm->DecPauseGate(0x4bf38a7);
    Cfg* cfg = (Cfg*)SP_ConfigManager();
    if (cfg->GetFlag(0x4ea96cb) != 0) {
        ((Strat*)gCivModeStrategy)->CheckEvents();
        return;
    }
    ((SubObj_s00cf_9ba0*)SP::VignetteManager())->Rel(0);
}

// @ 0x00cfa3b0
void cHintGlobal::FUN_cfa3b0()
{
    SP::cGameTimeManager* gtm = SP_GameTimeManager();
    gtm->DecPauseGate(0x4bf38a7);
    Civ* civ = (Civ*)SP::NounManager()->GetPlayerCivilization();
    City* city = (City*)civ->mpCity_0x44c;
    int spec = ((cCity_s00bd_81d0*)city)->GetVehicleSpecialty();
    if ((city->miState_0x29c == 0 && spec != 0) ||
        (city->miState_0x29c == 1 && spec != 1) ||
        (city->miState_0x29c == 2 && spec != 2)) {
        ((cCity_s00bd_91e0*)city)->ShowTransitionWarning();
        return;
    }
    ((Strat*)gCivModeStrategy)->UpdateHintFlags();
}

// The property list holder: a counted pointer whose address-of releases what it held.
struct IRefCounted_00cfa410 {
    virtual void AddRef();
    virtual void Release();
};
struct PropListPtr_00cfa410 {
    IRefCounted_00cfa410* mp;
    PropListPtr_00cfa410() : mp(0) {}
    ~PropListPtr_00cfa410() { if (mp) mp->Release(); }
    void** operator&()
    {
        if (mp) {
            IRefCounted_00cfa410* const old = mp;
            mp = 0;
            old->Release();
        }
        return (void**)&mp;
    }
};
// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_00cfa410 {
    unsigned int mData[12];
    MessageData_00cfa410(unsigned int id) { mData[10] = id; }
};
struct AtomicInt_00cfa410 {
    volatile long mnValue;
    AtomicInt_00cfa410(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00cfa410 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00cfa410 mnRefCount;   // +0x04
    MessageInterface_00cfa410() : mnRefCount(0) {}
};
struct SlotMessage_00cfa410 : MessageData_00cfa410, MessageInterface_00cfa410 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00cfa410(unsigned int id) : MessageData_00cfa410(id), mField38(0) {}
    ~SlotMessage_00cfa410();   // 0x00421cf0
    virtual void Slot0();
};

// @ 0x00cfa410
void __cdecl FUN_00cfa410()
{
    void* cam = SP_GetCameraCtl();
    if (cam != 0) {
        ((CamCtl*)cam)->LookAt((void*)&kNoSpawnPoint, &DAT_015819b4, 1);
        ((cTerrainCameraController_s00b1_0200*)cam)->FUN_00b10340(0.0f, 0.0f, 0.0f);
        ((cTerrainCameraController_s00b1_0200*)cam)->FUN_00b10540(0.0f, 0.0f, 0.0f);
    }
    DAT_0169d2bc = 1;
    SP::GetSpeciesManagerInstance();
    EditObj* obj = (EditObj*)SP_01021230();
    PropListPtr_00cfa410 holder;
    if (obj == 0)
        return;
    if (obj->Active() != 0)
    {
        PropMgr* props = (PropMgr*)SP_PropertyManager();
        if (props->Test(obj->Active(), 0xe38475d9, &holder) != 0)
        {
        Universe* uni = (Universe*)SP_01021260();
        ((PM*)SP::PlanetModel())->SetPlanet(uni->GetPlanet(), 1, 1);
        void* marker = 0;
        if (SP::GetPropertyAsUint32((const SP::cPropertyList*)holder.mp, 0xe01c9c03, (uint32_t*)&marker) && marker != 0) {
            FUN_00d1c610((int)marker, 0);
        } else {
            ((::VPlanet*)uni)->FUN_00c71560(-9);
            ((PlanetCls*)uni)->FUN_00c73310();
            ((PlanetCls*)uni)->FUN_00c73330();
            ((StarMgr*)SP::StarManager())->Find(uni, 0);
        }
        void* pm = SP::PlanetModel();
        ((SecBase*)((char*)pm + 4))->SetKey(0x2ccd1d2, (void*)SP::kCivMode);
        void* tfm = SP_TerraformingManager();
        ((TFnPIV)VTFN(tfm, 6))(tfm, 0x2ccd1d2, (void*)SP::kCivMode);
        void* x = SP_00b3d3b0();
        ((TFnPIV)VTFN((char*)x + 4, 6))((char*)x + 4, 0x2ccd1d2, (void*)SP::kCivMode);
        G7::StageChangeHandler((unsigned int)SP::kCivMode);
        ((SP::cGameNounManager*)SP::NounManager())->OnIdle();
        DAT_0169d2bc = 0;
        {
            SlotMessage_00cfa410 msg(0x1c3d2e0);
            ((MsgServer*)EA::Messaging::GetServer())->Post(msg.mData[10], &msg, 0);
        }
        }
    }
}

struct EntryIter { void* mpNode; };                                     // eastl::map iterator
struct EntryMap { EntryIter Find(const unsigned int& key); };           // 0x00e5c780
struct ColorSet_s00cfa610 {                                             // cColorSet
    void* mpVtbl;
    unsigned int mKey;                                                  // +0x04
    EntryMap mNames;                                                    // +0x08
};
struct UIString_s00cfa610 : eastl::basic_string<wchar_t, eastl::allocator> {
    UIString_s00cfa610()
    {
        mpEnd = mpBegin = (wchar_t*)&DAT_01667bac;
        mpCapacity = (wchar_t*)&DAT_01667bae;
    }
    ~UIString_s00cfa610()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

// @ 0x00cfa610
void Strat::PreGameModeTransition(int oldMode, int newMode)
{
    if (((TFnPU)VTFN(this, 0x1c / 4))(this) == (void*)newMode)
        return;
    ((TFnVI)VTFN(this, 0x40 / 4))(this, newMode);

    if (oldMode == SP::kCivMode) {
        void* eff = SP_EffectsManager();
        ((TFnVII)VTFN(eff, 0x98 / 4))(eff, 0xb, 0);
        RefreshUITooltips();
        miState_0xe0 = -1;

        if (newMode == SP::kLoadGameMode) {
            void* p = SP::BundleManager();
            ((TFnV)VTFN(p, 0x5c / 4))(p);
            ((DayStats*)FUN_00b26930())->SysGui();
        }

        if (newMode != SP::kLevelEditMode && newMode != SP::kEditorMode) {
            if (mpEditable_0x108) {
                ((C20*)mpEditable_0x108)->Clear();
                if (mpEditable_0x108) {
                    void* p = mpEditable_0x108;
                    mpEditable_0x108 = 0;
                    ((TFnV)VTFN(p, 1))(p);
                }
            }
            ((Preload*)mpPreloadA_0x10c)->Free();
            ((Preload*)mpPreloadB_0x110)->Free();
            FUN_00cfeac0();
            ((BehaviorMgr*)SP::BehaviorManager())->Clear();
            ((VehicleTree*)FUN_00c9efc0())->ClearOrders();
            ((cSimModeOwner*)((char*)this - 4))->UnregisterSimulators();
        }

        if (newMode == SP::kSpaceMode) {
            void* cur = SP_GetGameTerrainCursor();
            ((TFnVI)VTFN(cur, 0x58 / 4))(cur, 0);
            ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)&g_18c6de8);
            ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)&DAT_018c6d19);
            char* empire = (char*)SP_01021300();
            char* civ = (char*)SP::NounManager()->GetPlayerCivilization();
            ColorSet_s00cfa610* colors = (ColorSet_s00cfa610*)(civ + 0x3c);
            ((ColorSet_s00cfa610*)(empire + 0xc))->mKey = colors->mKey;
            UIString_s00cfa610 name;
            SP::cSpeciesProfile* profile = (SP::cSpeciesProfile*)cEmpireFUN_00c30c80(empire);
            profile->GetUiName(name);
            ((cColorSet*)(empire + 0xc))->LoadNames((wstr*)&name);
            ((WStr*)(empire + 0x3c))->Append(*(const unsigned short**)((char*)((ColorSet_s00cfa610*)(empire + 0xc))->mNames.Find(2).mpNode + 0x14));
        } else if (newMode == SP::kLoadGameMode || newMode == SP::kNoActiveGameMode || newMode == SP::kMainMenuMode) {
            ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)&g_18c6de8);
            ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)&DAT_018c6d19);
            ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)g_cityNounTypeId);
            ((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25ee0();
            HotSpotsShutdown();
            ((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25fe0();
        }

        if (mpEditor_0xe4) {
            if (newMode == SP::kEditorMode) {
                CommunityEditor* ce = *(CommunityEditor**)((char*)mpEditor_0xe4 + 0x80);
                if (ce && ce->IsActive()) {
                    mpMode_0xf4 = (void*)((cCommunityEditor_s00d0_91c0*)ce)->GetActivePaletteCategoryIndex();
                    ((CE_s00d0_fcc0*)ce)->Deactivate(1, 1);
                }
                ((cCityInputStrategy*)mpEditor_0xe4)->FUN_00cf0ed0();
            } else {
                ((TFnV)VTFN(mpEditor_0xe4, 8 / 4))(mpEditor_0xe4);
            }
        }

        ((Simulator::cCityDisplayStrategy*)mpHintTarget_0xe8)->SetVisibility(0);
        if (newMode != SP::kEditorMode) {
            if (mpHintTarget_0xe8) {
                ((Simulator::cCityDisplayStrategy*)mpHintTarget_0xe8)->ShutdownAll();
                if (mpHintTarget_0xe8)
                    ((TFnVI)VTFN(mpHintTarget_0xe8, 0))(mpHintTarget_0xe8, 1);
                mpHintTarget_0xe8 = 0;
            }
            if (mpUndo_0x104) {
                ((TFnV)VTFN(mpUndo_0x104, 0x24 / 4))(mpUndo_0x104);
                if (mpUndo_0x104) {
                    void* u = mpUndo_0x104;
                    mpUndo_0x104 = 0;
                    ((TFnV)VTFN(u, 2))(u);
                }
            }
        }

        void* mgr = TextureManager_0067ddc0();
        if (mgr) {
            ((TFnVI)VTFN(mgr, 0x28 / 4))(mgr, 0);
            ((TFnV)VTFN(mgr, 0x24 / 4))(mgr);
        }
        ((BehaviorMgr*)SP::BehaviorManager())->Clear();
    } else if (newMode == SP::kCivMode && oldMode != SP::kEditorMode) {
        FUN_01002ee0();
    }
    ((TFnV)VTFN(this, 0x48 / 4))(this);
}

// @ 0x00cfa990
void Strat::DoNext(int id, char rerun)
{
    if (SP::GetCurrentGameMode() != SP::kCivMode)
        return;
    Strat* s = this;
    if (s->HasCivTutorialOccurred(id))
        return;
    HintObj* obj = (HintObj*)FUN_00d004b0();
    if (obj == 0)
        return;

    switch (id) {
    case 0x64e666f: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(FUN_00cf6e30(), 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        break;
    }
    case 0x64e6673: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(0x5f011813, 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        break;
    }
    case 0x64e6676: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(0xdb5f195a, 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        break;
    }
    case 0x64e6679: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(0x90382acc, 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        break;
    }
    case 0x64e667d: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(0x178f5417, 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        ((SubObj_s00cf_9ba0*)SP::VignetteManager())->Rel(0);
        break;
    }
    default:
        ((MissionMgr*)obj)->AddTutorialMission(id);
        ((MissionMgr*)obj)->HintClear(id);
        break;
    }
    s->MarkCivEventAsOccurred(id);
    if (rerun)
        this->CheckEvents();
}

// @ 0x00cfaab0
void Strat::SignalCivEvent(int a, float b, float c, int d)
{
    ((InputState*)((char*)this + 0x68))->OnMouseWheel(a, b, c, d);
    void* e = *(void**)((char*)this + 0xe8);
    if (e != 0) {
        if (((CommunityEditor*)*(void**)((char*)e + 0x80))->IsActive() == 0) {
            Strat* s = this;
            if (s->HasCivTutorialOccurred(0x64e6674)) {
                if (SP::GetCurrentGameMode() == SP::kCivMode) {
                    if (!s->HasCivTutorialOccurred(0x64e6676)) {
                        if (FUN_00d004b0() != 0) {
                            ((cUIHints*)SP_0067cac0())->UnTriggerHint(0xdb5f195a, 1);
                            SP::cGameTimeManager* gtm = SP_GameTimeManager();
                            gtm->DecPauseGate(0x64beb65);
                            s->MarkCivEventAsOccurred(0x64e6676);
                            s->CheckEvents();
                        }
                    }
                }
            }
        }
    }
    void* gim = SP_GameInputManager();
    ((GameInput*)gim)->Signal(a, b, c, d);
}

// @ 0x00cfab90
struct IInput_s00cfab90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual int s17(int a, int b); virtual void s18(); virtual bool s19(int a, int b);
};
struct IRecipes_s00cfab90 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(int); };
struct IConfig_s00cfab90 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual int s12(int); };
extern "C" bool __fastcall FUN_00cfab90(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1011;
    int t1013;
    bool t1018;
    int t1020;
    int t1021;
    int t1025;
    int t1028;
    int t1029;
    int t1033;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1053;
    int t1054;
    int t1059;
    int t1060;
    int t1065;
    int t1066;
    int t1071;
    int t1072;
    int t1075;
    int t1078;
    int t1079;
    int t1082;
    int t1088;
    int t1092;
    int t1095;
    int t1099;
    int t1103;
    int t1107;
    int t1108;
    int t1111;
    int t1112;
    int t1117;
    int t1118;
    int t1123;
    int t1124;
    int t1127;
    int t1131;
    int t1132;
    int t1135;
    int t1136;
    int t1141;
    int t1142;
    int t1147;
    int t1148;
    int t1151;
    int t1154;
    int t1155;
    int t1158;
    int t1164;
    int t1168;
    int t1171;
    int t1175;
    int t1179;
    int t1183;
    int t1187;
    bool t1189;
    t1004 = (int)((int)(self));
    t1005 = (int)SP::GameInputManager();
    t1011 = (int)(t1005);
    t1013 = (int)((IInput_s00cfab90*)(t1011))->s17((int)((int)(a4)), (int)((int)(a8)));
    if ((unsigned char)(t1013) != (unsigned char)0) {
        t1018 = true;
        return (bool)(t1018);
    }
    if ((int)(a4) == (int)192 || (int)(a4) == (int)80) {
        t1020 = (int)(*(int*)((char*)(t1004) + 232));
        if (t1020 != (int)0) {
            t1021 = (int)((cCityInputStrategy*)(t1020))->FUN_00cf1540();
            if ((unsigned char)(t1021) != (unsigned char)0) {
                t1018 = true;
                return (bool)(t1018);
            }
        }
    }
    t1025 = (int)SP::GameInputManager();
    t1028 = (int)(t1025);
    if (t1028 != (int)0) {
        t1029 = (int)SP_ConfigManager();
        t1033 = (int)(t1029);
        t1035 = (int)((IConfig_s00cfab90*)(t1033))->s12((int)((int)82482891));
        if (t1035 != (int)0) {
            t1038 = (int)(*(int*)((char*)(t1004) + 232));
            if (t1038 != (int)0) {
                t1039 = (int)(*(int*)((char*)(t1038) + 128));
                t1040 = (int)((CommunityEditor_s00d0_9660*)(t1039))->IsActive();
                if ((unsigned char)(t1040) == (unsigned char)0) {
                    t1043 = (int)(t1004);
                    t1044 = (int)((Strat*)(t1043))->HasCivTutorialOccurred(105801329);
                    if ((unsigned char)(t1044) != (unsigned char)0) {
                        t1047 = (int)(t1004);
                        t1048 = (int)((Strat*)(t1047))->HasCivTutorialOccurred(105801331);
                        if ((unsigned char)(t1048) == (unsigned char)0) {
                            t1053 = (int)(t1028);
                            t1054 = (int)((IRecipes_s00cfab90*)(t1053))->s6((int)((int)1));
                            if ((unsigned char)(t1054) != (unsigned char)0 || (t1059 = (int)(t1028), t1060 = (int)((IRecipes_s00cfab90*)(t1059))->s6((int)((int)2)), !((unsigned char)(t1060) == (unsigned char)0 && (t1065 = (int)(t1028), t1066 = (int)((IRecipes_s00cfab90*)(t1065))->s6((int)((int)3)), ((unsigned char)(t1066) == (unsigned char)0 && (t1071 = (int)(t1028), t1072 = (int)((IRecipes_s00cfab90*)(t1071))->s6((int)((int)4)), (unsigned char)(t1072) == (unsigned char)0)))))) {
                                t1075 = (int)SP::GetCurrentGameMode();
                                if (t1075 == (int)SP::kCivMode) {
                                    t1078 = (int)(t1004);
                                    t1079 = (int)((Strat*)(t1078))->HasCivTutorialOccurred(105801331);
                                    if ((unsigned char)(t1079) == (unsigned char)0) {
                                        t1082 = (int)FUN_00d004b0();
                                        if (t1082 != (int)0) {
                                            ((cUIHints*)SP_0067cac0())->UnTriggerHint(1593907219, 1);
                                            t1092 = (int)SP_GameTimeManager();
                                            t1095 = (int)(t1092);
                                            ((SP::cGameTimeManager*)(t1095))->DecPauseGate(105638757);
                                            t1099 = (int)(t1004);
                                            ((Strat*)(t1099))->MarkCivEventAsOccurred(105801331);
                                            t1103 = (int)(t1004);
                                            ((Strat*)(t1103))->CheckEvents();
                                        }
                                    }
                                }
                            }
                        }
                    }
                    t1107 = (int)(t1004);
                    t1108 = (int)((Strat*)(t1107))->HasCivTutorialOccurred(105801318);
                    if ((unsigned char)(t1108) != (unsigned char)0) {
                        t1111 = (int)(t1004);
                        t1112 = (int)((Strat*)(t1111))->HasCivTutorialOccurred(105801327);
                        if ((unsigned char)(t1112) == (unsigned char)0) {
                            t1117 = (int)(t1028);
                            t1118 = (int)((IRecipes_s00cfab90*)(t1117))->s6((int)((int)17));
                            if ((unsigned char)(t1118) != (unsigned char)0 || (t1123 = (int)(t1028), t1124 = (int)((IRecipes_s00cfab90*)(t1123))->s6((int)((int)18)), (unsigned char)(t1124) != (unsigned char)0)) {
                                t1127 = (int)(t1004);
                                ((Strat*)(t1127))->DoNext(105801327, 1);
                            }
                        }
                    }
                    t1131 = (int)(t1004);
                    t1132 = (int)((Strat*)(t1131))->HasCivTutorialOccurred(105801332);
                    if ((unsigned char)(t1132) != (unsigned char)0) {
                        t1135 = (int)(t1004);
                        t1136 = (int)((Strat*)(t1135))->HasCivTutorialOccurred(105801334);
                        if ((unsigned char)(t1136) == (unsigned char)0) {
                            t1141 = (int)(t1028);
                            t1142 = (int)((IRecipes_s00cfab90*)(t1141))->s6((int)((int)9));
                            if ((unsigned char)(t1142) == (unsigned char)0) {
                                t1147 = (int)(t1028);
                                t1148 = (int)((IRecipes_s00cfab90*)(t1147))->s6((int)((int)16));
                                if ((unsigned char)(t1148) == (unsigned char)0) {
                                    t1183 = (int)SP::GameInputManager();
                                    t1187 = (int)(t1183);
                                    t1189 = (bool)((IInput_s00cfab90*)(t1187))->s19((int)((int)(a4)), (int)((int)(a8)));
                                    return (bool)((unsigned char)(t1189));
                                }
                            }
                            t1151 = (int)SP::GetCurrentGameMode();
                            if (t1151 == (int)SP::kCivMode) {
                                t1154 = (int)(t1004);
                                t1155 = (int)((Strat*)(t1154))->HasCivTutorialOccurred(105801334);
                                if ((unsigned char)(t1155) == (unsigned char)0) {
                                    t1158 = (int)FUN_00d004b0();
                                    if (t1158 != (int)0) {
                                        ((cUIHints*)SP_0067cac0())->UnTriggerHint((-614524582), 1);
                                        t1168 = (int)SP_GameTimeManager();
                                        t1171 = (int)(t1168);
                                        ((SP::cGameTimeManager*)(t1171))->DecPauseGate(105638757);
                                        t1175 = (int)(t1004);
                                        ((Strat*)(t1175))->MarkCivEventAsOccurred(105801334);
                                        t1179 = (int)(t1004);
                                        ((Strat*)(t1179))->CheckEvents();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1183 = (int)SP::GameInputManager();
    t1187 = (int)(t1183);
    t1189 = (bool)((IInput_s00cfab90*)(t1187))->s19((int)((int)(a4)), (int)((int)(a8)));
    return (bool)((unsigned char)(t1189));
}

extern wchar_t gEmptyString16[2];                          // 0x01667bac
// ---- serializer profile tree: the hash_map<uint32_t, ProfileNode*> of every serialized object at 0x0152d69c
struct ProfileString {                                    // eastl::wstring
    wchar_t* mpBegin;                                     // +0x00
    wchar_t* mpEnd;                                       // +0x04
    wchar_t* mpCapacity;                                  // +0x08
    eastl::allocator mAllocator;                          // +0x0c
    ProfileString() { mpBegin = gEmptyString16; mpEnd = mpBegin; mpCapacity = gEmptyString16 + 1; }
    ProfileString(const wchar_t* text) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(text); }
    ~ProfileString()
    {
        if ((int)(((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    ProfileString& operator=(const ProfileString& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline void RangeInitialize(const wchar_t* text) { ((cWString*)this)->RangeInitialize(text); }  // 0x00579a90
    __forceinline ProfileString& assign(const wchar_t* first, const wchar_t* last) { return *(ProfileString*)&((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(first, last); }  // 0x00423650
};
ProfileString operator+(const ProfileString& a, const ProfileString& b);    // 0x00688f00
struct ProfileParentVec {
    ProfileParent** mpBegin;
    ProfileParent** mpEnd;
    ProfileParent** mpCapacity;
    // noalias: the call changes no local but the element it is given, so cl keeps the node in a register (codegen.md 20.6)
    __declspec(noalias) void DoInsertValue(ProfileParent** position, ProfileParent* const& value);   // 0x00690b80
    void push_back(ProfileParent* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) ProfileParent*(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct ProfileNode : ProfileParent {
    uint32_t         mReserved10[2];                      // +0x10
    ProfileParentVec mParents;                            // +0x18
    uint32_t         mReserved24[2];                      // +0x24
    ProfileString    mName;                               // +0x2c
    uint32_t         mReserved3c[14];                     // +0x3c
    ProfileNode(const void* object);                      // 0x00694e60
};
struct ProfileMapPair {
    uint32_t first;
    ProfileNode* second;
    ProfileMapPair(uint32_t key, ProfileNode* node) : first(key), second(node) {}
};
struct ProfileMapIterator {
    ProfileMapPair*  mpNode;
    ProfileMapPair** mpBucket;
    ProfileMapIterator() {}
    ProfileMapIterator(ProfileMapPair* node, ProfileMapPair** bucket) : mpNode(node), mpBucket(bucket) {}
    bool operator==(const ProfileMapIterator& x) const { return mpNode == x.mpNode; }
};
struct ProfileMapInsertResult { ProfileMapIterator mIterator; bool mbInserted; };
struct ProfileUniqueKeys {};                              // eastl::true_type: the map has unique keys
struct ProfileMap {
    uint32_t         mReserved00;
    ProfileMapPair** mpBucketArray;                       // +0x04
    uint32_t         mnBucketCount;                       // +0x08
    ProfileMapIterator end() { return ProfileMapIterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    __declspec(noalias) ProfileMapIterator find(const uint32_t& key);   // 0x00645ed0
    ProfileMapInsertResult DoInsertValue(const ProfileMapPair& value, ProfileUniqueKeys);   // 0x007c3990
    ProfileMapInsertResult insert(const ProfileMapPair& value) { return DoInsertValue(value, ProfileUniqueKeys()); }
};
extern ProfileMap gProfileNodes;                          // 0x0152d69c
extern SP::cCultureSet gSpecialtyCultureSets[3];          // 0x0168caf0
extern "C" unsigned int g_smDataSerializerList_cCultureSet[15];   // 0x0156fa30

struct ProfileTreeNode : ProfileParent {
    void PushChild(ProfileNode* const& node)
    {
        ((ProfileParentVec&)mChildren).push_back(reinterpret_cast<ProfileParent* const&>(node));
    }
    // The node of an object as a child of this one, created and named on first use (ProfileParent::GetOrCreate,
    // 0x00695140, without the tag strings; retail inlines it).
    __forceinline ProfileNode* AddNode(const void* object, const wchar_t* typeName)
    {
        ProfileMapIterator it = gProfileNodes.find((uint32_t)object);
        if (it == gProfileNodes.end()) {
            ProfileNode* node = new ("Simulator", 0, 0, 0, 0) ProfileNode(object);
            ProfileString suffix;
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&suffix)->sprintf(L" @ 0x%08x", object);
            node->mName = ProfileString(typeName) + suffix;
            PushChild(node);
            node->mParents.push_back(this);
            gProfileNodes.insert(ProfileMapPair((uint32_t)object, node));
            return node;
        }
        ProfileNode* node = it.mpNode->second;
        PushChild(it.mpNode->second);
        it.mpNode->second->mParents.push_back(this);
        return node;
    }
};

// @ 0x00cfadf0
// Adds the strategy and the three specialty culture sets to the serializer profile tree.
bool Simulator::cCivModeStrategy::AddToProfile(ProfileParent* parent)
{
    ProfileNode* node = ((ProfileTreeNode*)parent)->AddNode(this, L"cCivModeStrategy");
    if (node) {
        for (int set = (int)gSpecialtyCultureSets; set < (int)(gSpecialtyCultureSets + 3); set += sizeof(SP::cCultureSet))
            node->AddChild(set, g_smDataSerializerList_cCultureSet, L"cCultureSet");
    }
    return true;
}

extern "C" void* __cdecl memmove(void* pDest, const void* pSource, unsigned int nBytes);
struct cCursorByteVec {
    uint8_t* mpBegin;                                   // +0x00
    uint8_t* mpEnd;                                     // +0x04
    uint8_t* mpCapacity;                                // +0x08
    void Insert(uint8_t* pPosition, uint32_t count, const uint8_t& value);   // 0x005151b0
    uint8_t& operator[](unsigned int n) { return mpBegin[n]; }
    uint8_t* erase(uint8_t* first, uint8_t* last)
    {
        memmove(first, last, (unsigned int)(mpEnd - last));
        mpEnd += first - last;
        return first;
    }
    void resize(unsigned int n)
    {
        if ((unsigned int)(mpEnd - mpBegin) < n)
            Insert(mpEnd, n - (unsigned int)(mpEnd - mpBegin), uint8_t());
        else
            erase(mpBegin + n, mpEnd);
    }
};
struct cCursorStateManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void SetCursorState(int cursor, int enabled);        // +0x5c
    virtual bool GetCursorState(int cursor, int enabled);        // +0x60
};
struct cCursorTable {
    bool FindLocal(uint32_t id);                        // 0x00801bb0
};
struct cCursorSaveStrategy {
    void RestoreCursors();
    void SaveCursors();
    uint8_t         pad00[0x2b];
    uint8_t         mbCursorsSaved;                     // +0x2b
    cCursorByteVec  mSavedCursors;                      // +0x2c
};
cCursorStateManager* __cdecl FUN_0067dd50();            // 0x0067dd50
cCursorTable* __cdecl GetCursorTable();                 // 0x0067cab0

// @ 0x00cfb040
// Restores the cursor states saved by FUN_00cfb0b0.
void cCursorSaveStrategy::RestoreCursors()
{
    if (mbCursorsSaved) {
        for (int cursor = 0; cursor <= 0x1b; cursor++) {
            if (mSavedCursors.mpBegin[cursor])
                FUN_0067dd50()->SetCursorState(cursor, 1);
        }
        uint8_t* last = mSavedCursors.mpEnd;
        uint8_t* first = mSavedCursors.mpBegin;
        memcpy(first, last, mSavedCursors.mpEnd - last);
        mSavedCursors.mpEnd += first - last;
        mbCursorsSaved = 0;
        GetCursorTable()->FindLocal(0x1002);
    }
}

// @ 0x00cfb0b0
// Records the state of the 28 cursors and switches to cursor 0x1003.
void cCursorSaveStrategy::SaveCursors()
{
    mSavedCursors.resize(0x1c);
    for (int cursor = 0; cursor <= 0x1b; cursor++)
        mSavedCursors[cursor] = (FUN_0067dd50()->GetCursorState(cursor, 1) & 1) != 0;
    GetCursorTable()->FindLocal(0x1003);
    mbCursorsSaved = 1;
}

extern "C" void FUN_00b1e520();
struct Owner; struct Src; void FUN_00cdb110(Owner*, Src*);  // SPGonzago/MoreSmallFunctions.cpp
extern "C" void FUN_00ae72d0();

// The registered game data of one interface, by the filter that collects it (cGameNounManager::GetGameDataVector).
template <class T>
static __forceinline eastl::vector<T*, eastl::sp_vector_allocator>& GetGameData(void (*collect)(), void (*matches)(), unsigned int id)
{
    typedef SP::cGameNounManager::tGameDataVector GameDataVector;
    SP::cGameNounManager* nounManager = SP::NounManager();
    return (eastl::vector<T*, eastl::sp_vector_allocator>&)nounManager->GetGameDataVector(
        (GameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(GameDataVector*))Fn_00d3d420,
        (void (__cdecl*)(GameDataVector*, SP::cGameData*))collect, (bool (__cdecl*)(SP::cGameData*, unsigned int))matches, id)->mObjects;
}

struct Sim { void FUN_00bd7f70(int* position, float* radius); };   // defined in SPGonzago/_at_00bd70b0_b.cpp, 0x00bd7f70
namespace N_cb6dc0 {   // defined in SPGonzago/SPWeapons.cpp
struct cTarget;
struct cToolProjectile { void SetTarget(cTarget* pTarget); };                  // 0x00cb6dc0
}
struct Vec3_s00cfb140 {
    float x, y, z;
    Vec3_s00cfb140() {}
    Vec3_s00cfb140(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00cfb140(const Vec3_s00cfb140& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00cfb140& operator-=(const Vec3_s00cfb140& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Vec3_s00cfb140& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3_s00cfb140 operator-(const Vec3_s00cfb140& o) const { return Vec3_s00cfb140(*this) -= o; }
    Vec3_s00cfb140 operator*(float s) const { return Vec3_s00cfb140(*this) *= s; }
};
struct cSpatial_s00cfb140 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void SetPosition(const Vec3_s00cfb140& position);                  // +0x38
};
struct cVehicleView_s00cfb140 {
    char pad00[0x34];
    cSpatial_s00cfb140 mSpatial;                                               // +0x34
};
struct cNounView_s00cfb140 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual cVehicleView_s00cfb140* Cast(unsigned int type);                   // +0x0c
};
struct cCities_s00cfb140 {
    cCity_s00bd_9b40** mpBegin;
    cCity_s00bd_9b40* operator[](int i) const { return mpBegin[i]; }
};
struct cStrategy_s00cfb140 {
    void FUN_00cfb140(int);
};

// Spawns a vehicle above the first city for each of the other cities, and sends it to that city's hall.
// @ 0x00cfb140
void cStrategy_s00cfb140::FUN_00cfb140(int)
{
    eastl::vector<SP::cCity*, eastl::sp_vector_allocator>& cities = GetGameData<SP::cCity>(FUN_00acdff0, FUN_00b1e500, 0x18c43e8);
    float radius;
    Vec3_s00cfb140 center;
    ((Sim*)cities[0])->FUN_00bd7f70((int*)&center, &radius);
    const int count = cities.size();
    for (int i = 1; i < count; ++i) {
        SP::cGameNounManager* pManager = SP::NounManager();
        cNounView_s00cfb140* pNoun = (cNounView_s00cfb140*)pManager->CreateNoun((EA::COM::ClassId)0x049cec61);
        cVehicleView_s00cfb140* pVehicle = pNoun ? pNoun->Cast(0x049cec5c) : 0;
        const cSPVector3 position = SP::PlanetModel()->MakeRandomWorldPosition((const cSPVector3&)center, 0.0f, radius);
        const float x = position.x;
        float inverse = 0.0f;
        float square = position.z * position.z;
        square += position.y * position.y;
        square += x * x;
        inverse = 1.0f / (float)sqrt(square + 1.0e-8f);
        const Vec3_s00cfb140 normal(x * inverse, position.y * inverse, position.z * inverse);
        pVehicle->mSpatial.SetPosition((const Vec3_s00cfb140&)position - normal * 2.0f);
        cCityHall* hall = ((const cCities_s00cfb140&)cities)[i]->GetCityHall();
        ((N_cb6dc0::cToolProjectile*)pVehicle)->SetTarget((N_cb6dc0::cTarget*)(hall ? (char*)hall + 0x120 : 0));
    }
}

struct cUpdatedNoun {                                     // interface 0xce9f6639
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void Update(int milliseconds);                // +0x60
    uint8_t mReserved04[0x135 - 0x04];
    bool    mbActive;                                     // +0x135
};
struct GlobalUI { void* FindWindowByID(void*); };  // SPGonzago/SPUIGlobalUI.cpp
enum WindowFlag { kWinFlagVisible = 1 };                  // EA::UTFWin::IWindow::SetFlag
class cSPUIGlobalUI {
public:
    __forceinline EA::UTFWin::IWindow* FindWindowByID(unsigned int id) { return (EA::UTFWin::IWindow*)((GlobalUI*)this)->FindWindowByID((void*)id); }   // 0x00e012b0
};
class Simulator::cSPUIGlobalUICiv : public cSPUIGlobalUI {};

static __forceinline void HideGlobalUIWindow(cSPUIGlobalUI* ui, unsigned int id)
{
    EA::UTFWin::IWindow* window = ui->FindWindowByID(id);
    if (window)
        window->SetFlag(kWinFlagVisible, false);
}
static __forceinline bool CanUseSuperweaponTool(cCivilization* civ, unsigned int toolID)
{
    return civ->CanUseSuperweapon(civ->GetSuperweaponOfTool(toolID));
}
static __forceinline void HighlightSuperweaponButton(cSPUIGlobalUI* ui, unsigned int id, SP::cGonzagoTimer& timer)
{
    EA::UTFWin::IWindow* window = ui->FindWindowByID(id);
    if (window) {
        window->SetFlag(kWinFlagVisible, true);
        timer.Restart();
    }
}

// @ 0x00cfb2c0
// Per-tick update: the minimap, the city distances, the active nouns and the highlights of new superweapons.
void Simulator::cCivModeStrategy::Update(int milliseconds)
{
    if (mpDisplayStrategy)
        mpDisplayStrategy->UpdateMinimap();
    if (mbUpdateCivDistances) {
        mbUpdateCivDistances = false;
        UpdateCivDistances();
    }

    eastl::vector<cUpdatedNoun*, eastl::sp_vector_allocator>& nouns = GetGameData<cUpdatedNoun>((void (*)())FUN_00cdb110, FUN_00b1e520, 0xce9f6639);
    uint32_t count = nouns.size();
    for (uint32_t i = 0; i < count; i++) {
        cUpdatedNoun* noun = nouns[i];
        if (noun && noun->mbActive)
            noun->Update(milliseconds);
    }

    cSPUIGlobalUI* ui = mpDisplayStrategy->mpGlobalCivUI;
    if (!ui)
        return;
    if (mSuperweaponButtonTimer.GetElapsedTime() > 12000) {
        HideGlobalUIWindow(ui, 0x64ed160);
        HideGlobalUIWindow(ui, 0x64ed161);
        HideGlobalUIWindow(ui, 0x64ed162);
        HideGlobalUIWindow(ui, 0x64ed163);
        mSuperweaponButtonTimer.Reset();
        mSuperweaponButtonTimer.Stop();
    }
    cCivilization* civ = (cCivilization*)SP::NounManager()->GetPlayerCivilization();
    if (!civ)
        return;
    if (mbCheckSuperweapons[0]) {
        if (CanUseSuperweaponTool(civ, 0x756d422) || CanUseSuperweaponTool(civ, 0x45cdf1a) || CanUseSuperweaponTool(civ, 0xc0617b2f)) {
            HighlightSuperweaponButton(ui, 0x64ed160, mSuperweaponButtonTimer);
            mbCheckSuperweapons[0] = false;
        }
    }
    if (mbCheckSuperweapons[1]) {
        if (CanUseSuperweaponTool(civ, 0x2cdbd6a1) || CanUseSuperweaponTool(civ, 0x4a78672c) || CanUseSuperweaponTool(civ, 0x3221e759)) {
            HighlightSuperweaponButton(ui, 0x64ed161, mSuperweaponButtonTimer);
            mbCheckSuperweapons[1] = false;
        }
    }
    if (mbCheckSuperweapons[2]) {
        if (CanUseSuperweaponTool(civ, 0x8226d0) || CanUseSuperweaponTool(civ, 0xfd05ab6d) || CanUseSuperweaponTool(civ, 0x8a91f1e)) {
            HighlightSuperweaponButton(ui, 0x64ed162, mSuperweaponButtonTimer);
            mbCheckSuperweapons[2] = false;
        }
    }
    if (mbCheckSuperweapons[3]) {
        if (CanUseSuperweaponTool(civ, 0x36213c6a) || CanUseSuperweaponTool(civ, 0x81299805) || CanUseSuperweaponTool(civ, 0xfc716a94)) {
            HighlightSuperweaponButton(ui, 0x64ed163, mSuperweaponButtonTimer);
            mbCheckSuperweapons[3] = false;
        }
    }
}

// @ 0x00cfb610
void* cCivModeStrategy_s00cf_ab90::GetNumberedCity(int index)
{
    cGameNounManager* nm = (cGameNounManager*)SP::NounManager();
    tVecData* v = nm->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                        (void*)FUN_00acdff0, (void*)FUN_00b1e500,
                                        (void*)0x018c43e8);
    void** items = (void**)&v->mItems[0];
    if (index < (void**)items[1] - (void**)items[0])
        return ((void**)items[0])[index];
    return 0;
}

extern const cSPVector3 kNoSpawnPoint;                    // 0x0169d2cc (0, 0, 0)
const cSPVector3 kNoSpawnPoint;
static __forceinline bool operator!=(const cSPVector3& a, const cSPVector3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }

// @ 0x00cfb660
// Fills every city with buildings and the planet with vehicles (up to 50) for the maximum-load test.
__declspec(noinline) void Simulator::cCivModeStrategy::FinishMaxLoad()
{
    unsigned int buildingTypes[3] = { 0xff10521, 0x1a55e4d, 0xecade42 };
    int nextType = 0;
    eastl::vector<SP::cCity*, eastl::sp_vector_allocator>& cities = GetGameData<SP::cCity>(FUN_00acdff0, FUN_00b1e500, 0x18c43e8);
    struct { SP::cCity** it; SP::cCity** end; } range = { cities.begin(), cities.end() };
    for (; range.it != range.end; ++range.it) {
        SP::cCity* city = *range.it;
        while (city->GetTotalBuildingCount() < city->GetMaxBuildings()) {
            city->CreateBuildingForCity((EA::COM::InterfaceId)buildingTypes[nextType]);
            nextType = (nextType + 1) % 3;
        }
    }

    int vehicleCount = GetGameData<SP::cVehicle>(FUN_00ae72d0, FUN_00b1e500, 0x18c6de8).size();
    const eastl::vector<EA::AutoRefCount<SP::cCivilization>, eastl::sp_vector_allocator>& civs = SP::NounManager()->GetCivilizations();
    int civIndex = 0;
    int civCount = civs.size();
    for (int tries = 0; vehicleCount < 50 && tries < 1000; tries++) {
        SP::cCivilization* civ = civs[civIndex];
        if (!civ->GetCities().empty()) {
            SP::cCity* city = civ->GetCities()[0];
            int purpose = ((EA::Random::RandomLinearCongruential*)&g_cRandomGlobal)->RandomUint32Uniform(3);
            int locomotion = ((EA::Random::RandomLinearCongruential*)&g_cRandomGlobal)->RandomUint32Uniform(3);
            EA::ResourceMan::Key modelKey = civ->GetModelTypeKey((SP::eModelType)SP::cVehicle::GetVehicleResourceTag(purpose, locomotion));
            if (city->GetVehicleSpawnPoint((SP::eVehicleLocomotion)locomotion) != kNoSpawnPoint) {
                SP::cVehicle* vehicle = city->CreateVehicle((SP::eVehiclePurpose)purpose, (SP::eVehicleLocomotion)locomotion, modelKey, false);
                if (vehicle)
                    vehicle->SignalEvent((SP::cVehicle::eVehicleEvent)10);
                vehicleCount++;
            }
        }
        civIndex = (civIndex + 1) % civCount;
    }
}

extern const float g_13eb1bc;   // 0x013eb1bc (-1.0f)

namespace SP {
// The editor closed with a result for this strategy (inlined into HandleMessage).
__forceinline bool cCivModeStrategy_s00cf_d3a0::OnEditorResult(cEditorResult* result)
{
    if (mbReturningFromEditor) {
        if (result->mExitReason == 0x98e03c0d) {
            mEditorResult = result->mbCancelled ? 0 : result;
            if (!result->mbCancelled) {
                ((::cTerrainSphereHelper_s00cf_6dc0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->SetSpecies((*(V3_ const*)(&result->mSpeciesKey)));
                ((cBigEditorObject_s00e3_dca0*)SP::Adjectives())->Activate(1, (void const*)kGameCivNoTutorial, 1);
                if (mbTutorialPending)
                    mbTutorialRequested = true;
            }
        }
        return true;
    }
    mEditorResult = result->mbCancelled ? 0 : result;
    return false;
}

// @ 0x00cfd3a0
bool cCivModeStrategy_s00cf_d3a0::HandleMessage(uint32_t messageID, void* message)
{
    cMessage* msg = (cMessage*)message;
    switch (messageID) {
    case 0x1a0219e: {
        void* p = msg->mpParam1;
        if (p) {
            switch (msg->mParam0) {
            case 1:
                SP::GetCurrentGameMode();
                return false;
            case 3:
                FUN_cfd220(p);
                return false;
            case 4:
                ((Strat_s00cf_7dc0*)this)->NotifyDataDestroyed(p);
                return false;
            }
        }
        break;
    }

    case 0x164b4eb: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        if (civ && ((cCivilization_s00be_f6c0*)civ)->GetTribes()->empty()) {
            if (SP::GetCurrentGameMode() == SP::kSpaceMode)
                break;
            if (msg) {
                MessageSrv()->PostDelayed(0x6130eb9, 0, 0, 0);
                cCity_s00cf_d3a0* city = msg->mpCity;
                cCityHall* hall = ((cCity_s00bd_9b40*)city)->GetCityHall();
                cCameraMessage target(hall ? &hall->mSpatial : 0);
                float distance;
                Vector3 pos;
                city->GetCameraSetup(pos, distance);
                cCameraMessage locator(pos, ((CamInfo*)&target)->getPtr());
                locator.mDistance = distance;
                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x115fa309, (int)&target, 0);
                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x1ad5e415, (int)&locator, 0);
                ((::cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)("CVG_Lose"), 1, 0, 0, 0, 0);
                CivUI()->ShowPanel(9, city->mSpatial.GetPosition());
                ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0x5ab74e7a, (*(EA::ResourceMan::Key const*)(&((cSpeciesProfile_s00cf_d3a0*)((SP::cCivilization_s00be_eb70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile())->mEffectAnchor)));
            }
            GetController_00675250()->Trigger(0xd456d958, 8, 1);
            return false;
        }
        Simulator::cCityDisplayStrategy* display = mpDisplayStrategy;
        if (display) {
            display->RefreshCityObject(msg->mpCity);
            return false;
        }
        break;
    }

    case 0x30c11c7: {
        cEditorResult* result = (cEditorResult*)message;
        if (!result)
            break;
        if (result->mEditorID == 0x66787bb) {
            mEditorResult = result->mbCancelled ? 0 : result;
            return false;
        }
        if (result->mEditorID != 0x116d51d)
            break;
        return OnEditorResult(result);
    }

    case 0x5356bb5: {
        float start = msg->mfParam0;
        if (1.5f > SPUIHelpers::GetElapsedSeconds() - start) {
            MessageSrv()->PostDelayed(0x5356bb5, msg, 0, 0);
            return false;
        }
        FinishMaxLoad();
        return false;
    }

    case 0x44f1189: {
        if (SP::GetCurrentGameMode() != SP::kCivMode)
            break;
        uint32_t id = msg->mParam0;
        if (id == ((cMessageManager*)SP::TribeRelationshipManager())->GetTransitionID("TRG2CVG_CivStart")) {
            if (!((cGameNounManager_s00cf_d3a0*)SP::NounManager())->GetPlayerCity())
                ((SimSingleton*)CivUI())->ShutdownEntries();
            cGonzagoModelWorld* world = (cGonzagoModelWorld*)SP::GonzagoModelWorld();
            cCityHall* hall = ((cCity_s00bd_9b40*)((cGameNounManager_s00cf_d3a0*)SP::NounManager())->GetPlayerCity())->GetCityHall();
            world->SetModelVisible(hall->mSpatial.GetModel(), -1);
            world->SetModelLOD(hall->mSpatial.GetModel(), -1.0f);
            float value = 1.0f;
            world->SetModelEffect(hall->mSpatial.GetModel(), 0x13, &value, 1, 0);
            for (int i = 0; i < mOptionalBakedItems.size(); i++) {
                ResourceKey key = mOptionalBakedItems.mpBegin[i];
                if (key.instanceID != 0 && !::ResourceManager()->IsLoaded(&key)) {
                    cPreloadParams params;
                    params.mTypeID = 0x2ea8fb98;
                    params.mPriority = 0;
                    params.mFlags = 2;
                    ::ResourceManager()->Preload(&key, &params);
                }
            }
            MessageSrv()->PostDelayed(0x6270d2f, 0, 0, 0);
            return true;
        }
        if (id == ((cMessageManager*)SP::TribeRelationshipManager())->GetTransitionID("CVG_SendVehicleToCommodity")) {
            ((Strat*)this)->CheckEvents();
            return false;
        }
        if (id == ((cMessageManager*)SP::TribeRelationshipManager())->GetTransitionID("CVG_PRE_NewCityAppears")) {
            if (((Cfg*)SP_ConfigManager())->GetFlag(0x4ea96cb) > 0) {
                cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
                if (civ->HasTool(civ->GetTool(0x756d422)) || civ->HasTool(civ->GetTool(0x45cdf1a)) ||
                    civ->HasTool(civ->GetTool(0xc0617b2f))) {
                    PauseForHint();
                    ((cHintManager*)SP::CursorManager_0067caf0())->ShowHint(kHintPosSea, &kHintDataSea, 0, g_13eb1bc, g_13eb1bc, 0.0f, 0, 0);
                    return false;
                }
            }
            break;
        }
        if (id == ((cMessageManager*)SP::TribeRelationshipManager())->GetTransitionID("CVG_Capture") ||
            id == ((cMessageManager*)SP::TribeRelationshipManager())->GetTransitionID("CVG_Capture_Nuked")) {
            cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
            cCivFlagsTarget* target = civ->mpFlagsTarget;
            if (target->mbFlag0)
                target->FUN_be88d0(civ->GetFocus(), 0, 0);
            if (StartTechLevelUpgradeHintIfAppropriate() || FUN_cf78d0())
                return true;
            if (((::cCivModeStrategy*)this)->CanBuildSeaVehicles()) {
                ((SP::cCivModeStrategy_s00cf_8d70*)this)->ShowOptionWindows();
                FUN_cf7520();
                return true;
            }
            FUN_cfa120();
            return true;
        }
        const bool unlocked = id == ((cMessageManager*)SP::TribeRelationshipManager())->GetTransitionID("CVG_UnlockSea") ||
                              id == ((cMessageManager*)SP::TribeRelationshipManager())->GetTransitionID("CVG_UnlockAir");
        if (unlocked) {
            PauseForHint();
            kHintGlobal.FUN_cfa3b0();
            return false;
        }
        if (id == ((cMessageManager*)SP::TribeRelationshipManager())->GetTransitionID("CVG_UnlockUFO")) {
            gCivModeStrategy->mpInputStrategy->mbFlag = true;
            PauseForHint();
            ::cGameInputManager* inputManager = (::cGameInputManager*)SP::GameInputManager();
            inputManager->mLockCount++;
            cCameraManager_s00cf_d3a0* camera = CameraManager();
            if (camera)
                camera->mbLocked = false;
            MessageSrv()->Post(0x445f729, 0, 0);
            GetGameTerrainCursor()->Refresh();
            return false;
        }
        if (id == ((cMessageManager*)SP::TribeRelationshipManager())->GetTransitionID("CVG_Lose")) {
            MissionHooks()->FUN_b27170();
            ((::SP::cSPUIEventLog*)SP::EventLog())->clear_events();
            PauseForHint();
            return false;
        }
        break;
    }

    case 0x53836de: {
        uint32_t id = msg->mParam0;
        bool flag = msg->mpParam1 != 0;
        Vector3 pos(msg->mfParam2, msg->mfParam3, msg->mfParam4);
        if (!id) {
            CivUI()->ShowPanel(0xb, pos);
            return false;
        }
        cCivUIResult* panel = CivUI()->ShowPanel(flag ? 0xc : 0xd, pos);
        ((SP::cTelemetryItem*)panel)->SetDataSize(10);
        *(uint32_t*)(panel->mpData + 0x24) = id;
        return false;
    }

    case 0x56cfe69: {
        void* commodity = (void*)((int (__cdecl*)(void*, int))FUN_00dcd720)(((::cCivModeStrategy*)gCivModeStrategy)->FindBuildableVehicle(0), 0);
        if (!commodity)
            break;
        cCameraMessage target(FUN_00b18e00(commodity));
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x9b464f84, (int)&target, 0);
        return false;
    }

    case 0x5668f43:
        CivUI()->FUN_ae3b30(0, 0);
        return false;

    case 0x5badd9f:
        CivUI()->UpdateMinimapCityIcon(msg->mParam0);
        return false;

    case 0x5bff9c8:
        ((::SimSingleton*)CivUI())->RemoveEnabledEntries();
        return false;

    case 0x5dbc31e: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag0) {
            target->FUN_be88d0(civ->GetFocus(), 0, 0);
            return false;
        }
        break;
    }

    case 0x5dfb77f: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag2) {
            ((S*)target)->FUN_00be4b30(civ);
            return false;
        }
        break;
    }

    case 0x5dfb3c8: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag1) {
            target->FUN_bd7e40();
            return false;
        }
        break;
    }

    case 0x5dfb782: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag3) {
            target->FUN_bd9060(civ);
            return false;
        }
        break;
    }

    case 0x5f4d02a: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag5) {
            target->FUN_bd9140(civ);
            return false;
        }
        break;
    }

    case 0x5dfb786: {
        if (SP::GetCurrentGameMode() != SP::kCivMode)
            break;
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag4) {
            target->FUN_bd7ea0();
            return false;
        }
        break;
    }

    case 0x604bf01: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag6) {
            ((cSimObject*)target)->EmitCulturalEffect();
            return false;
        }
        break;
    }

    case 0x66e0e11:
        FUN_00bd83e0()->SetEnabled(1, 0);
        return false;

    case 0x6270d2f:
        if (((Cfg*)SP_ConfigManager())->GetFlag(0x4ea96cb) > 0) {
            PauseForHint();
            ((cHintManager*)SP::CursorManager_0067caf0())->ShowHint(kHintPosA, &kHintDataA, 0, g_13eb1bc, g_13eb1bc, 0.0f, 0, 0);
            ((cHintManager*)SP::CursorManager_0067caf0())->ShowHint(kHintPosB, &kHintDataA, 0, g_13eb1bc, g_13eb1bc, 0.0f, 0, 0);
            ((cHintManager*)SP::CursorManager_0067caf0())->ShowHint(kHintPosC, &kHintDataC, 0, g_13eb1bc, g_13eb1bc, 0.0f, 0, 0);
            ((cRelationsStrip*)SP::VignetteManager())->FUN_00e2f270(1);
            return false;
        }
        break;

    case 0x670eccd:
        if (((Cfg*)SP_ConfigManager())->GetFlag(0x4ea96cb) == 0 && mbIntroPending) {
            ShowIntro();
            return false;
        }
        break;

    case 0x679c40d:
        if (SP::GetCurrentGameMode() == SP::kCivMode) {
            ((CityInputStrategy*)mpInputStrategy)->Reset(((Cfg*)SP_ConfigManager())->GetFlag(0x679b873));
            ((::cGameInputManager*)SP::GameInputManager())->SetHandler(mpInputStrategy->mHandler, 0, 0);
        }
        break;
    }
    return false;
}
}  // namespace SP

class cSPUITCCCursorStrategy {
public:
    void HideRollovers();                                 // 0x00e35350
    void HideCityRollover();                              // 0x00e352c0
};
namespace CivTick {   // the interfaces the per-frame update calls, by slot
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct GameModeManager { char mPad00[0x28]; bool mbInTransition; };                  // +0x28
struct TestSystem { char mPad00[0x70]; eastl::ListNodeBase mTests; };                // +0x70
struct Simulators : Slots<11> {
    virtual void Update(int milliseconds);                                           // +0x2c
    virtual void PostUpdate(int milliseconds);                                       // +0x30
};
struct Player { char mPad0000[0x128c]; unsigned int mGameTime; };
struct Display : Slots<1> { virtual void Show(int show); };                          // +0x04
struct Views : Slots<13> { virtual VObj* GetActiveView(); };                         // +0x34
struct InputHandler : Slots<1> { virtual void OnEvent(unsigned int id, unsigned int value); };   // +0x04
struct InputStrategy { char mPad00[0x3c]; InputHandler mHandler; };
struct Input : Slots<6> { virtual bool IsTriggered(unsigned int control); };         // +0x18
struct Spatial : Slots<11> { virtual cSPVector3* GetPosition(); };                   // +0x2c
struct Viewer { __forceinline void GetTransform(Transform* transform) { ((const SP::cViewer*)this)->GetTransform((cSPTransform*)transform); } };
struct ViewedWindow { char mPad00[0x54]; cSPVector3 mPosition; };
struct Renderer : Slots<7> {
    virtual Viewer* GetViewer();                                                     // +0x1c
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
    virtual void* GetLayout();                                                       // +0x38
    virtual unsigned int GetLayoutID();                                              // +0x3c
};
struct Application : Slots<20> { virtual Renderer* GetRenderer(); };                         // +0x50
struct ViewCamera : Slots<3> {
    virtual void Refresh();                                                          // +0x0c
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void SetTarget(rw::math::fpu::Vector3Template<float, 0>* position);                  // +0x30
    virtual void s34();
    virtual void SetPositionAndDirection(cSPVector3* position, cSPVector3* direction);   // +0x38
    virtual void SetCameraPosition(cSPVector3* position);                            // +0x3c
    virtual void s40(); virtual void s44(); virtual void s48();
    virtual unsigned int GetCameraType();                                            // +0x4c
};
struct Terrain : Slots<4> { virtual cPlanetCenter_s00fe0f40* GetCenter(); };         // +0x10
struct PlanetModel { char mPad00[0x24]; Terrain* mpTerrain; };                       // +0x24
__forceinline void Assign(cSPVector3& to, const cSPVector3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
__forceinline cSPVector3 NormalizedSafe(const cSPVector3& v)
{
    cSPVector3 result;
    SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&result, (const rw::math::fpu::Vector3Template<float, 0>*)&v);
    return result;
}
}
extern CivTick::TestSystem* sTestSystem;                                             // 0x015fd928
extern "C" CivTick::ViewedWindow* FUN_00cd4520(void* layout);                              // 0x00cd4520

// @ 0x00cfe160
// Per-frame update: the loading steps, or the simulators, the interface and the cameras.
void Simulator::cCivModeStrategy::HandleSimulationUpdate(float elapsed, float realElapsed)
{
    using namespace CivTick;
    if (((GameModeManager*)SP::GameModeManager())->mbInTransition)
        return;
    if (mbTutorial && mbTutorialPending) {
        if (!((cSelf_s00e3_6e00*)SP::Adjectives())->FUN_00e36e00())
            return;
        mbTutorialPending = false;
    }

    int milliseconds = SseRoundToInt(realElapsed * 1000.0f);
    SseRoundToInt(elapsed * 1000.0f);

    if (mLoadingState.mState != 10) {
        if (!(((SP::cGameTimeManager*)SP::GameTimeManager())->mCachedPauseState & 1) &&
            (!sTestSystem || sTestSystem->mTests.mpNext == &sTestSystem->mTests)) {
            SP::cGameTimeManager* timeManager = (SP::cGameTimeManager*)SP::GameTimeManager();
            timeManager->IncPauseGate(0x4bf38a7);
        }
        ++mLoadingState.mFrames;
        ContinueLoading(milliseconds);
        return;
    }
    if (DAT_0169d2bc)
        return;

    int gameMilliseconds = ((SP::cGameTimeManager*)SP::GameTimeManager())->CeilScaledTime(milliseconds);
    AdvanceBackgroundSim(gameMilliseconds);
    ((Simulators*)SP::GonzagoSystem())->Update(milliseconds);
    unsigned int gameTime = ((Player*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->mGameTime;
    if (gameTime < 0x7fffffff) {
        gameTime += gameMilliseconds;
        ((Player*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->mGameTime = gameTime;
    }

    if (mpDisplayStrategy) {
        if (mpDisplayStrategy->mpGlobalCivUI)
            ((cSPUIGlobalUICiv_s00e0_6220*)mpDisplayStrategy->mpGlobalCivUI)->Update(milliseconds);
        ((Display*)mpDisplayStrategy)->Show(0);
        mpDisplayStrategy->UpdateUI(milliseconds);
    }
    if (!(((SP::cGameTimeManager*)SP::GameTimeManager())->mCachedPauseState & 1))
        Update(gameMilliseconds);
    else if (mpDisplayStrategy)
        mpDisplayStrategy->UpdateMinimap();

    if (mDialogueTime) {
        mDialogueTime -= milliseconds;
        if (mDialogueTime <= 0) {
            mDialogueTime = 0;
            if (FUN_00cf7d20(((Views*)SP::GameViewManager())->GetActiveView()))
                ((InputStrategy*)gCivModeStrategy->mpInputStrategy)->mHandler.OnEvent(0x5bac952, mDialogueEvent);
        }
    }
    ((::cCityInputStrategy*)mpInputStrategy)->FUN_00cf17b0(0, 0);

    Input* input = (Input*)SP::GameInputManager();
    if (input && (input->IsTriggered(1) || input->IsTriggered(2) || input->IsTriggered(3) || input->IsTriggered(4))) {
        ((SP::cCivModeStrategy*)this)->SetCameraTrackObject(0);
        mpInputStrategy->mpCursorStrategy->HideCityRollover();
    }
    if (mpCameraTrackObject) {
        cTerrainCameraController_b137d0* camera = (cTerrainCameraController_b137d0*)SP::ActiveGameCamera();
        if (camera) {
            cSPVector3* position = ((Spatial*)mpCameraTrackObject)->GetPosition();
            if (SP::Dot3(*(const rw::math::fpu::Vector3Template<float, 0>*)position) > 0.0f)
                camera->FUN_00b14520((const Vec3_b137d0*)position, (const Vec3_b137d0*)((Loco_s00d2_0610*)mpCameraTrackObject)->GetVelocity());
        }
    }
    if (mpInputStrategy->mpCommunityEditor)
        mpInputStrategy->mpCommunityEditor->FUN_00d124e0((void*)milliseconds);

    ViewCamera* camera = (ViewCamera*)TextureManager_0067ddc0();
    if (camera && camera->GetCameraType() == 0x5e51b92) {
        cSPVector3 position;
        void* gameCamera = SP::ActiveGameCamera();
        if (gameCamera) {
            Assign(position, *(const cSPVector3*)((cTerrainCameraController_s00b1_0200*)gameCamera)->FUN_00b10200());
            cSPVector3 direction = NormalizedSafe(position);
            camera->SetPositionAndDirection(&position, &direction);
        } else if (((Application*)SP::App())->GetRenderer()->GetLayoutID() == 0x8916f92d) {
            ViewedWindow* window = FUN_00cd4520(((Application*)SP::App())->GetRenderer()->GetLayout());
            if (window) {
                Assign(position, window->mPosition);
                cSPVector3 direction = NormalizedSafe(position);
                camera->SetPositionAndDirection(&position, &direction);
            }
        }
        Viewer* viewer = ((Application*)SP::App())->GetRenderer()->GetViewer();
        if (viewer) {
            Transform transform;
            viewer->GetTransform(&transform);
            camera->SetCameraPosition(&transform.mTranslation);
        }
        PlanetModel* model = (PlanetModel*)SP::PlanetModel();
        rw::math::fpu::Vector3Template<float, 0> center = model->mpTerrain->GetCenter()->GetPosition();
        camera->SetTarget(&center);
        camera->Refresh();
    }

    ((::cCivModeStrategy*)this)->IsEitherDialogueIdle();
    ((Ns00ae8390::Host*)GetUiCtl())->FUN_00ae8510(milliseconds);
    ((Simulators*)SP::GonzagoSystem())->PostUpdate(milliseconds);
    SP::cTribe::HotSpotsUpdate(elapsed);
    FUN_00b6dbd0(realElapsed);
    ((void (__thiscall*)(void*, int))&UpdateWorldVisibility)(SP::GonzagoSystem(), milliseconds);
}

struct cPlanetModelNodes {                                // SP::cPlanetModel
    void AddResourceNodes();                              // 0x00b8bba0
};
struct cBehaviorAgent {                                   // interface 0x2e19237
    __forceinline void FUN_00dced90() { ((TObj*)this)->FUN_00dced90(); }  // 0x00dced90 drops its nouns and restarts its timer
};
struct cTickedNounInterface {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(unsigned int id);           // +0x0c
};
struct cTickedNoun {
    uint32_t             mReserved00[2];
    cTickedNounInterface mInterface;                      // +0x08
};
struct cSimTickerNouns {                                  // SP::cSPSimTicker
    uint8_t                   mReserved00[0x1c];
    eastl::list<cTickedNoun*> mNouns;                     // +0x1c
};
extern float gEffectsCullDistance;                        // 0x01569648
void FUN_00bebd90();                                      // 0x00bebd90
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(union _LARGE_INTEGER* count);
extern "C" unsigned __int64 __rdtsc();

static __forceinline void RestartStopwatch(EA::Stopwatch& timer)   // EA::Stopwatch::Restart, inlined
{
    if (timer.mnUnits == EA::Stopwatch::kUnitsCPUCycles) {
        timer.mnStartTime = __rdtsc();
    } else {
        unsigned __int64 count;
        QueryPerformanceCounter((union _LARGE_INTEGER*)&count);
        timer.mnStartTime = count;
    }
    timer.mnTotalElapsedTime = 0;
}

// @ 0x00cfe5b0
void Simulator::cCivModeStrategy::PostGameModeTransition(SP::eGameMode oldMode, SP::eGameMode newMode)
{
    if (GetPostModeTransitionState() == newMode)
        return;
    BeginPostGameModeTransition(newMode);
    if (newMode == SP::kCivMode) {
        SP::EffectsManager()->SetAppFlag(11, true);
        mbPlayerTransitionedFromTribe = oldMode == SP::kTribeMode;
        gEffectsCullDistance = 400.0f;
    }
    ((cModeSubsystem*)SP::LivingUniverse())->PostGameModeTransition(oldMode, newMode);
    ((cModeSubsystem*)SP::CastingManager())->PostGameModeTransition(oldMode, newMode);
    if (newMode == SP::kCivMode) {
        if (oldMode == SP::kLoadGameMode) {
            cSimTickerNouns* ticker = (cSimTickerNouns*)SP::SimTicker();
            for (eastl::ListNodeBase* node = ticker->mNouns.mNode.mpNext; node != &ticker->mNouns.mNode; node = node->mpNext) {
                cTickedNoun* noun = ((eastl::ListNode<cTickedNoun*>*)node)->mValue;
                cBehaviorAgent* agent = noun ? (cBehaviorAgent*)noun->mInterface.AsInterface(0x2e19237) : 0;
                if (agent)
                    agent->FUN_00dced90();
            }
            ((cPlanetModelNodes*)SP::PlanetModel())->AddResourceNodes();
            ShowIntro();
        }
        mLoadingState.mState = 0;
        mLoadingState.mPreviousMode = oldMode;
        mLoadingState.mCurrentMode = newMode;
        mLoadingState.mFrames = 0;
        RestartStopwatch(mLoadingTimer);
        mbLoading = true;
        ContinueLoading(false);
    } else if (oldMode == SP::kCivMode && newMode != SP::kEditorMode) {
        FUN_00bebd90();
    }
    if (oldMode == SP::kCivMode)
        gCivModeStrategy->mpInputStrategy->mpCursorStrategy->HideRollovers();
    EndPostGameModeTransition();
}

namespace SP { extern "C" void* CivModeStrategy() throw(...); }

// @ 0x00cf74c0
void* SP::CivModeStrategy()
{
    return gCivModeStrategy;
}

// =====================================================================
// migrated from match/slices (each function kept in its own namespace so
// the slice's stand-in names cannot collide with the file's declarations)

namespace mig_cf_8850 {
// @ 0x00cf8850
const char* __stdcall FUN_00cf8850(int) { return "Simulates a bad end to the Cold War"; }
}

namespace mig_cf_6e30 {
typedef unsigned int u32_s00cf_6e30;
// @ 0x00cf6e30
u32_s00cf_6e30 FUN_00cf6e30()
{
    bool present = SP::sAppProperties->BoolProp(0x61b67b6);
    if (present)
        return EA::Hash::FNV1_String8("CVG-CamRotate-MAC", 0x811c9dc5, 1);
    return EA::Hash::FNV1_String8("CVG-CamRotate", 0x811c9dc5, 1);
}
}

namespace mig_cf_8fd0 {
struct Obj_s00cf_8fd0 {
    virtual void v0(); virtual void AddRef(); virtual void Destroy();
    virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Start();
};
struct Owner_s00cf_8fd0 {
    char mPad[0x108];
    Obj_s00cf_8fd0* mp;
    void FUN_00cf8fd0();
};
// @ 0x00cf8fd0
void Owner_s00cf_8fd0::FUN_00cf8fd0()
{
    void* raw = operator new[](0x74, g_13f09b4, 0, 0, 0, 0);
    Obj_s00cf_8fd0* p = raw ? (Obj_s00cf_8fd0*)((cMissionManagerFactory*)raw)->Construct() : 0;
    Obj_s00cf_8fd0* old = mp;
    if (p != old) {
        if (p) p->AddRef();
        mp = p;
        if (old) old->Destroy();
    }
    mp->Start();
}
}

namespace mig_cf_90a0 {
struct V_s00cf_90a0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int Query(int id); };
struct Manager_s00cf_90a0 { __forceinline int Method(int x) { return (int)((::cCivRefTable*)this)->SetField0C((SP::cCivilization_s00cf_e160*)x); } };  // 0x00cfe780
struct Thing_s00cf_90a0 { int Get(); };                                           // 0x00dd8640
Thing_s00cf_90a0* __stdcall Make_s00cf_90a0(int a, int b, int c, int d, int e, int f); // 0x00b3d3e0
// @ 0x00cf90a0
int __stdcall FUN_00cf90a0(V_s00cf_90a0* a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    Manager_s00cf_90a0* m = (Manager_s00cf_90a0*)g_169d3c8;
    int id = a1 ? a1->Query(0x017f243b) : 0;
    int saved = m->Method(id);
    int result = Make_s00cf_90a0(a2, a3, a4, a5, a6, a7)->Get();
    m->Method(saved);
    return result;
}
}

namespace mig_cf_9110 {
struct CivObject_s00cf_9110 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int Query(unsigned int id); };
struct CivRefTable_s00cf_9110 {   // 0x00cfe780 / 0x00cfe790
    __forceinline int SetField0C(int v) { return (int)((::cCivRefTable*)this)->SetField0C((SP::cCivilization_s00cf_e160*)v); }
    __forceinline int SetField10(int v) { return (int)((::cCivRefTable*)this)->SetField10((SP::cCivilization_s00cf_e160*)v); }
};
struct EventLog_s00cf_9110 { int PostFeedbackEvent(int,int,int,int,int,int); };    // 0x00dd8640
// @ 0x00cf9110
int __stdcall FUN_00cf9110(CivObject_s00cf_9110* object, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    CivRefTable_s00cf_9110* table = (CivRefTable_s00cf_9110*)g_169d3c8;
    int id = object ? object->Query(0x017f243b) : 0;
    int previousCiv = table->SetField0C(id);
    int previousValue = table->SetField10(a2);
    int result = ((EventLog_s00cf_9110*)SP::EventLog())->PostFeedbackEvent(a3, a4, a5, a6, a7, a8);
    table->SetField0C(previousCiv);
    table->SetField10(previousValue);
    return result;
}
}

namespace mig_cf_8e20 {
struct SimSingleton_s00cf_8e20 {
    SimSingleton_s00cf_8e20();
    static void* operator new(unsigned int size,
        const char* tag = "Simulator/SimSingleton", int flags = 0, int debugFlags = 0,
        const char* file = 0, int line = 0)
    { return ::operator new[](size, tag, flags, debugFlags, file, line); }
    unsigned char mPad00[0xac];
    int mCityCountScale;
    unsigned char mPadB0[0xc8 - 0xb0];
};
SimSingleton_s00cf_8e20* gSimSingleton_s00cf_8e20;                                // 0x0167a60c
struct CityVector_s00cf_8e20 { void* mpBegin; void* mpEnd; };
struct ICivilization_s00cf_8e20 { unsigned char mPad00[0x9c]; CityVector_s00cf_8e20* GetCities(); }; // 0x00bef6c0
struct cNounManager_s00cf_8e20 { __forceinline ICivilization_s00cf_8e20* GetPlayerCivilization() { return (ICivilization_s00cf_8e20*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); } };               // 0x00b25fb0
static __forceinline cNounManager_s00cf_8e20* NounManager_s00cf_8e20() { return (cNounManager_s00cf_8e20*)SP::NounManager(); }  // 0x00b3d300
// @ 0x00cf8e20
double PlayerCityCountRatio()
{
    ICivilization_s00cf_8e20* civ = NounManager_s00cf_8e20()->GetPlayerCivilization();
    if (civ) {
        CityVector_s00cf_8e20* cities = civ->GetCities();
        float count = (float)(unsigned int)(((int)((char*)cities->mpEnd - (char*)cities->mpBegin)) >> 2);
        if (!gSimSingleton_s00cf_8e20)
            gSimSingleton_s00cf_8e20 = new SimSingleton_s00cf_8e20();
        float scale = (float)gSimSingleton_s00cf_8e20->mCityCountScale;
        if (scale != 0.0f)
            return (double)count / (double)scale;
    }
    return 0.0;
}
}

namespace mig_cf_9190 {
struct SimSingleton_s00cf_9190 {
    SimSingleton_s00cf_9190();
    static void* operator new(unsigned int size,
        const char* tag = "Simulator/SimSingleton", int flags = 0, int debugFlags = 0,
        const char* file = 0, int line = 0)
    { return ::operator new[](size, tag, flags, debugFlags, file, line); }
    bool GetVehicleAssets(bool current, unsigned int* effectID, unsigned int* modelKey);  // 0x00ae3ed0
    unsigned char mPad00[0xc8];
};
SimSingleton_s00cf_9190* gSimSingleton_s00cf_9190;                                // 0x0167a60c
struct cIDSet_s00cf_9190 { void Add(unsigned int id, int count); };                // 0x007d01d0
struct cStageIDs_s00cf_9190 {
    unsigned char mPad00[0x110];
    cIDSet_s00cf_9190* mpFixedIDs;
    cIDSet_s00cf_9190* mpRuntimeIDs;
    void SeedIDs();
};
// @ 0x00cf9190
void cStageIDs_s00cf_9190::SeedIDs()
{
    mpFixedIDs->Add(0xa19b0182, 0); mpFixedIDs->Add(0xce12fd0a, 0);
    mpFixedIDs->Add(0xce12fd09, 0); mpFixedIDs->Add(0xce12fd08, 0);
    mpFixedIDs->Add(0x243b0adb, 0); mpFixedIDs->Add(0xb25afc86, 0);
    mpFixedIDs->Add(0x00bba461, 0); mpFixedIDs->Add(0x08b23aea, 0);
    mpFixedIDs->Add(0x51538f55, 0); mpFixedIDs->Add(0x495700b5, 0);
    mpFixedIDs->Add(0x5da27201, 0); mpFixedIDs->Add(0xd9f9374b, 0);
    mpFixedIDs->Add(0xddf6a600, 0); mpFixedIDs->Add(0x8f732b53, 0);
    unsigned int assets[4] = { 0, 0, 0, 0 };  // an effect id and a resource key
    if (!gSimSingleton_s00cf_9190)
        gSimSingleton_s00cf_9190 = new SimSingleton_s00cf_9190();
    if (gSimSingleton_s00cf_9190->GetVehicleAssets(true, &assets[0], &assets[1])) {
        mpRuntimeIDs->Add(assets[0], 0);
        mpRuntimeIDs->Add(assets[1], 0);
    }
}
}

namespace mig_cf_9310 {
extern "C" char g_145f924[];                                                      // 0x0145f924
void* operator_new_s00cf_9310(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
struct CivNotification_s00cf_9310 { void Clear(); void Update(int value, int flags); }; // 0x007cfc60 / 0x007d01d0
struct SimSingleton_s00cf_9310 {
    unsigned char pad[0xC8];
    SimSingleton_s00cf_9310();
    bool GetVehicleAssets(bool current, unsigned int* effectID, unsigned int* modelKey);  // 0x00ae3ed0
};
struct cCivModeStrategy_s00cf_9310 {
    unsigned char mPad00[0x114];
    CivNotification_s00cf_9310* mpNotification;
    void FUN_00cf9310();
};
// @ 0x00cf9310
void cCivModeStrategy_s00cf_9310::FUN_00cf9310()
{
    mpNotification->Clear();
    SimSingleton_s00cf_9310* singleton = (SimSingleton_s00cf_9310*)g_SimSingleton;
    unsigned int values[4] = { 0, 0, 0, 0 };  // an effect id and a resource key
    if (singleton == 0) {
        singleton = new ((const char*)g_145f924, 0, 0, 0, 0) SimSingleton_s00cf_9310();
        g_SimSingleton = (::SimSingleton*)singleton;
    }
    if (singleton->GetVehicleAssets(false, &values[0], &values[1])) {
        mpNotification->Update(values[0], 0);
        mpNotification->Update(values[1], 0);
    }
}
}

namespace mig_cf_9a80 {
struct IRefObj_s00cf_9a80 { virtual int AddRef(); virtual int Release(); };
struct RefPtr_s00cf_9a80 {
    IRefObj_s00cf_9a80* mp;
    ~RefPtr_s00cf_9a80() { if (mp) mp->Release(); }
};
struct IUnknownLike_s00cf_9a80 { virtual int QueryInterface(); virtual int AddRef(); virtual int Release(); };
struct ComPtr_s00cf_9a80 {
    IUnknownLike_s00cf_9a80* mp;
    ~ComPtr_s00cf_9a80() { if (mp) mp->Release(); }
};
struct IService_s00cf_9a80;
typedef void (__thiscall* ServiceShutdownFn_s00cf_9a80)(IService_s00cf_9a80*);
struct IService_s00cf_9a80 { void** mpVtbl; };
struct ServicePtr_s00cf_9a80 {
    IService_s00cf_9a80* mp;
    ~ServicePtr_s00cf_9a80() { if (mp) ((ServiceShutdownFn_s00cf_9a80)mp->mpVtbl[0xc0/4])(mp); }
};
struct Resource_s00cf_9a80;
struct ResourceOwner_s00cf_9a80;
typedef void (__thiscall* DestroyResourceFn_s00cf_9a80)(ResourceOwner_s00cf_9a80*, Resource_s00cf_9a80*, bool);
struct ResourceOwner_s00cf_9a80 { void** mpVtbl; };
struct Resource_s00cf_9a80 {
    ResourceOwner_s00cf_9a80* mpOwner;
    unsigned int mFlags : 31;
    unsigned int mbExternal : 1;
    char pad08[0x40 - 8];
    int mRefCount;
};
struct ResourcePtr_s00cf_9a80 {
    Resource_s00cf_9a80* mp;
    ~ResourcePtr_s00cf_9a80() {
        if (mp) {
            int count = mp->mRefCount;
            if (count > 1) mp->mRefCount = count - 1;
            else ((DestroyResourceFn_s00cf_9a80)mp->mpOwner->mpVtbl[0x170/4])(mp->mpOwner, mp, mp->mbExternal != 0);
        }
    }
};
struct Vector_s00cf_9a80 {
    void* mpBegin; void* mpEnd; void* mpCapacity; int mAllocator[2];
    ~Vector_s00cf_9a80() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete(mpBegin); }
};
struct Member128_s00cf_9a80 { char pad00[0x20]; ~Member128_s00cf_9a80(); };
struct BaseA_s00cf_9a80 { virtual ~BaseA_s00cf_9a80() {} };
struct BaseB1_s00cf_9a80 { virtual void v00(); };
struct BaseB2_s00cf_9a80 { virtual void v00(); };
struct BaseB_s00cf_9a80 : BaseB1_s00cf_9a80, BaseB2_s00cf_9a80 {
    char pad0c[0x20 - 0xc];
    ~BaseB_s00cf_9a80();
};
struct BaseC_s00cf_9a80 { virtual ~BaseC_s00cf_9a80() {} };
struct BaseD_s00cf_9a80 { virtual ~BaseD_s00cf_9a80() {} };
struct Manager_s00cf_9a80;
struct Manager_s00cf_9a80 : BaseA_s00cf_9a80, BaseB_s00cf_9a80, BaseC_s00cf_9a80, BaseD_s00cf_9a80 {
    char pad28[4];
    Vector_s00cf_9a80 mVec2c, mVec40, mVec54;
    char pad68[0xf4 - 0x68];
    ServicePtr_s00cf_9a80 mpServicef4;
    char padf8[0x100 - 0xf8];
    ComPtr_s00cf_9a80 mpCom100;
    ResourcePtr_s00cf_9a80 mpResource104;
    ComPtr_s00cf_9a80 mpCom108;
    RefPtr_s00cf_9a80 mpRef10c;
    char pad110[0x128 - 0x110];
    Member128_s00cf_9a80 m128;
    virtual ~Manager_s00cf_9a80();
    virtual void v00();
};
// @ 0x00cf9a80
Manager_s00cf_9a80::~Manager_s00cf_9a80()
{
    gCivModeStrategy = 0;
}
}

namespace mig_cf_84a0 {
// declarations copied verbatim from match/slices/s00cf7dc0/s00cf7dc0.cpp
struct V3_s00cf_84a0 { float x, y, z; };
struct Strat_s00cf_84a0;
struct Civ_s00cf_84a0;
struct Noun_s00cf_84a0;
struct Cfg_s00cf_84a0;
struct GTM_s00cf_84a0;
struct UIHints_s00cf_84a0;
static __forceinline Noun_s00cf_84a0* SP_NounManager() { return (Noun_s00cf_84a0*)SP::NounManager(); }  // 0x00b3d300
static __forceinline Cfg_s00cf_84a0* SP_ConfigManager() { return (Cfg_s00cf_84a0*)SP::ConfigManager(); }  // 0x0067dd30
static __forceinline GTM_s00cf_84a0* SP_GameTimeManager() { return (GTM_s00cf_84a0*)SP::GameTimeManager(); }  // 0x00b3d380
void* __stdcall FUN_0067caf0(V3_s00cf_84a0, void*, int, float, float, float, int, int); // 0x0067caf0
V3_s00cf_84a0 DAT_01581b90;                        // 0x01581b90
void* DAT_01581bd8;                                // 0x01581bd8
float DAT_013eb1bc;                                // 0x013eb1bc
struct Cfg_s00cf_84a0 {
    virtual void c0();  virtual void c1();  virtual void c2();  virtual void c3();
    virtual void c4();  virtual void c5();  virtual void c6();  virtual void c7();
    virtual void c8();  virtual void c9();  virtual void c10(); virtual void c11();
    virtual unsigned GetFlag(unsigned int key);  // slot 12 (0x30)
};
struct GTM_s00cf_84a0 { __forceinline void IncPauseGate(int gate) { ((SP::cGameTimeManager*)this)->IncPauseGate(gate); } };
struct UIHints_s00cf_84a0 { void __thiscall Apply(); };
struct CivPair_s00cf_84a0 { int mFirst; int mSecond; };
struct Civ_s00cf_84a0 {
    float __thiscall FUN_00bf1880(int key);
    void* __thiscall FUN_00bef950();
    void  __thiscall FUN_00bf9790();
    unsigned mPad0[0x40 / 4];
    int      miField_0x40;
    unsigned mPad1[(0xb0 - 0x44) / 4];
    CivPair_s00cf_84a0 mPair_0xb0;
};
struct Noun_s00cf_84a0 {
    __forceinline Civ_s00cf_84a0* GetPlayerCivilization() { return (Civ_s00cf_84a0*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }
    void* __thiscall GetCurrentTerrainSphere();
};
struct Strat_s00cf_84a0 {
    char   __thiscall FUN_00cf84a0();
    char   __thiscall HasCivTutorialOccurred(int id);
    void   __thiscall MarkCivEventAsOccurred(int id);
};
// @ 0x00cf84a0
char Strat_s00cf_84a0::FUN_00cf84a0()
{
    if (((Cfg_s00cf_84a0*)SP_ConfigManager())->GetFlag(0x4ea96cb) > 0) {
        if (!this->HasCivTutorialOccurred(0x627160a)) {
            Civ_s00cf_84a0* civ = ((Noun_s00cf_84a0*)SP_NounManager())->GetPlayerCivilization();
            CivPair_s00cf_84a0* pair = &civ->mPair_0xb0;
            if (pair->mFirst != pair->mSecond) {
                this->MarkCivEventAsOccurred(0x627160a);
                GTM_s00cf_84a0* gtm = SP_GameTimeManager();
                gtm->IncPauseGate(0x4bf38a7);
                ((UIHints_s00cf_84a0*)FUN_0067caf0(DAT_01581b90, &DAT_01581bd8, 0,
                                                DAT_013eb1bc, DAT_013eb1bc, 0.0f, 0, 0))->Apply();
                return 1;
            }
        }
    }
    return 0;
}
}

namespace mig_cf_8ec0 {
typedef unsigned int u32_s00cf_8ec0;
struct Vector3_s00cf_8ec0 {
    float x, y, z;
    Vector3_s00cf_8ec0() {}
    Vector3_s00cf_8ec0(const Vector3_s00cf_8ec0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct ResourceKey_s00cf_8ec0 {
    u32_s00cf_8ec0 mInstance, mType, mGroup;
    ResourceKey_s00cf_8ec0(u32_s00cf_8ec0 instance, u32_s00cf_8ec0 type, u32_s00cf_8ec0 group)
        : mInstance(instance), mType(type), mGroup(group) {}
};
struct cPlayer_s00cf_8ec0 {
    __forceinline int GetDifficultyLevel() { return ((::cTerrainSphere_s00c7_5420*)this)->GetIndex(); }
    __forceinline void AddOneTimeEventFlag(const ResourceKey_s00cf_8ec0& key) { ((SP::cPlayer_s00c7_7380*)this)->AddToSet((const unsigned int*)&key); }
};
struct cCivilization_s00cf_8ec0 { int FUN_00bf0c50(); };
struct cGameNounManager_s00cf_8ec0 {
    cPlayer_s00cf_8ec0* GetPlayer();
    __forceinline cCivilization_s00cf_8ec0* GetPlayerCivilization() { return (cCivilization_s00cf_8ec0*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }
};
static __forceinline cGameNounManager_s00cf_8ec0* SP_NounManager_s00cf_8ec0() { return (cGameNounManager_s00cf_8ec0*)SP::NounManager(); }  // 0x00b3d300
struct cTelemetryItem_s00cf_8ec0 {
    u32_s00cf_8ec0 mUnknown00[3];
    int* mpData;
    __forceinline void SetDataSize(int size) { ((SP::cTelemetryItem*)this)->SetDataSize(size); }
};
void* operator_new_s00cf_8ec0(unsigned size, const char* name, int flags, int debugFlags, const char* file, int line); // 0x00f473a0
struct cSimSingleton_s00cf_8ec0 {
    u32_s00cf_8ec0 mUnknown00[0xc8/4];
    cSimSingleton_s00cf_8ec0();
    cTelemetryItem_s00cf_8ec0* FUN_00ae37c0(int id, Vector3_s00cf_8ec0 position);
    static cSimSingleton_s00cf_8ec0* Get();
};
inline cSimSingleton_s00cf_8ec0* cSimSingleton_s00cf_8ec0::Get()
{
    if (g_SimSingleton == 0)
        g_SimSingleton = (::SimSingleton*)new ("Simulator/SimSingleton", 0, 0, 0, 0) cSimSingleton_s00cf_8ec0;
    return (cSimSingleton_s00cf_8ec0*)g_SimSingleton;
}
struct cSpatialObject_s00cf_8ec0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3_s00cf_8ec0& GetPosition() const;
};
struct cVehicle_s00cf_8ec0 {
    u32_s00cf_8ec0 mUnknown00[0x34/4];
    cSpatialObject_s00cf_8ec0 mSpatial;
    u32_s00cf_8ec0 mUnknown38[(0xb1c - 0x38)/4];
    int mFieldB1c;
    int mFieldB20;
};
struct cCivModeStrategy_s00cf_8ec0 { void OnVehicleCreated(cVehicle_s00cf_8ec0* vehicle); };
// @ 0x00cf8ec0
void cCivModeStrategy_s00cf_8ec0::OnVehicleCreated(cVehicle_s00cf_8ec0* vehicle)
{
    int threshold = 1;
    switch (SP_NounManager_s00cf_8ec0()->GetPlayer()->GetDifficultyLevel()) {
    case 0: threshold = 5; break;
    case 1: threshold = 3; break;
    case 2: threshold = 1; break;
    }
    cPlayer_s00cf_8ec0* player = SP_NounManager_s00cf_8ec0()->GetPlayer();
    if (player != 0 && SP_NounManager_s00cf_8ec0()->GetPlayerCivilization()->FUN_00bf0c50() > threshold)
        player->AddOneTimeEventFlag(ResourceKey_s00cf_8ec0(0x521f703, 0, 0xaa9a8ed7));
    cTelemetryItem_s00cf_8ec0* item = cSimSingleton_s00cf_8ec0::Get()->FUN_00ae37c0(0, vehicle->mSpatial.GetPosition());
    item->SetDataSize(11);
    item->mpData[9] = vehicle->mFieldB20;
    item->mpData[10] = vehicle->mFieldB1c;
}
}

namespace mig_cf_9040 {
class cCivilization_s00cf_9040;
class cSPUIEventLog_s00cf_9040 {
public:
    unsigned int PostFeedbackEvent(unsigned int eventID, unsigned int groupID,
                                   const void* position, const void* color, int mode, int playerID);
};
class cCivRefTable_s00cf_9040 {
public:
    __forceinline cCivilization_s00cf_9040* SetField10(cCivilization_s00cf_9040* civilization) { return (cCivilization_s00cf_9040*)((::cCivRefTable*)this)->SetField10((SP::cCivilization_s00cf_e160*)civilization); }
};
class cCivModeStrategy_s00cf_9040 {
public:
    unsigned int PostFeedbackEvent(cCivilization_s00cf_9040* civilization,
                                   unsigned int eventID, unsigned int groupID,
                                   const void* position, const void* color, int mode, int playerID);
};
// @ 0x00cf9040
unsigned int cCivModeStrategy_s00cf_9040::PostFeedbackEvent(cCivilization_s00cf_9040* civilization,
    unsigned int eventID, unsigned int groupID, const void* position, const void* color, int mode, int playerID)
{
    cCivRefTable_s00cf_9040* table = (cCivRefTable_s00cf_9040*)g_169d3c8;
    cCivilization_s00cf_9040* saved = table->SetField10(civilization);
    unsigned int result = ((cSPUIEventLog_s00cf_9040*)SP::EventLog())->PostFeedbackEvent(eventID, groupID, position, color, mode, playerID);
    table->SetField10(saved);
    return result;
}
}

namespace mig_cf_93b0 {
extern "C" char g_1478984_s00cf_93b0[];
unsigned int uint32_t_s00cf_93b0;
struct Vector3_s00cf_93b0 { float x, y, z; };
struct ISpatialObject_s00cf_93b0 { unsigned int mPad0; };
struct cCameraMessage_s00cf_93b0 {
    unsigned int mData[8];
    float mDistance;
    unsigned int mPad24[3];
    cCameraMessage_s00cf_93b0(void* target);
    cCameraMessage_s00cf_93b0(const Vector3_s00cf_93b0& pos, void* from);
    ~cCameraMessage_s00cf_93b0();
    void* GetTarget();
};
struct cCityHall_s00cf_93b0 { unsigned int mPad0[13]; ISpatialObject_s00cf_93b0 mSpatial; };
struct cCity_s00cf_93b0 {
    __forceinline cCityHall_s00cf_93b0* GetCityHall() { return (cCityHall_s00cf_93b0*)((cCity_s00bd_9b40*)this)->GetCityHall(); }
    void GetCameraSetup(Vector3_s00cf_93b0& pos, float& distance);
};
struct cCivilization_s00cf_93b0 { unsigned int mPad0[0x44c/4]; cCity_s00cf_93b0* mpCity; };
struct cGameNounManager_s00cf_93b0 {
    __forceinline cCivilization_s00cf_93b0* GetPlayerCivilization() { return (cCivilization_s00cf_93b0*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }
    __forceinline void* GetCurrentTerrainSphere() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
};
struct cTerrainSphere_s00cf_93b0 {
    __forceinline char Query(unsigned int flag) { return ((::cHashTableD*)this)->Contains(flag); }
    __forceinline void AddFlag(unsigned int flag) { ((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(flag); }
};
struct Strat_s00cf_93b0 { void __thiscall StartTechHint(); };
// @ 0x00cf93b0
__declspec(noinline) void __thiscall Strat_s00cf_93b0::StartTechHint()
{
    cCivilization_s00cf_93b0* civ = ((cGameNounManager_s00cf_93b0*)SP::NounManager())->GetPlayerCivilization();
    cCity_s00cf_93b0* city = civ->mpCity;
    cCityHall_s00cf_93b0* hall = city->GetCityHall();
    cCameraMessage_s00cf_93b0 target(hall ? (void*)&hall->mSpatial : 0);
    ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x115fa309, (int)&target, 0);
    float distance;
    Vector3_s00cf_93b0 pos;
    city->GetCameraSetup(pos, distance);
    cCameraMessage_s00cf_93b0 locator(pos, target.GetTarget());
    locator.mDistance = distance;
    ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x3f04cafe, (int)&locator, 0);
    cTerrainSphere_s00cf_93b0* terrain =
        (cTerrainSphere_s00cf_93b0*)((cGameNounManager_s00cf_93b0*)SP::NounManager())->GetCurrentTerrainSphere();
    if (!terrain->Query(0x50a2e65)) {
        terrain->AddFlag(0x50a2e65);
        ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)g_1478984_s00cf_93b0, 1, 0, 0, 0, 0);
    }
}
}

namespace mig_cf_9520 {
typedef void (__thiscall* TFnV_s00cf_9520)(void*);
struct MsgServer_s00cf_9520 {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03();
    virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07();
    virtual void Reg(void* handler, unsigned id);
    virtual void m09(); virtual void m10();
    virtual void Unreg(void* handler, unsigned id, int priority);
};
static __forceinline void* SP_MessageServer_s00cf_9520() { return SP::MessageServer(); }  // 0x0067dcc0
struct Cache_s00cf_9520 { __forceinline void Clear() { ((C20Obj*)this)->clear(); } };
struct Preload_s00cf_9520 { void Free(); ~Preload_s00cf_9520(); };
struct ElemA_s00cf_9520 { virtual void Release(int); virtual void v01(); virtual void Fini(); };
struct ElemB_s00cf_9520 { virtual void Release(int); };
struct SimStrategy_s00cf_9520 : ::cCityGameCheatManager {};
SimStrategy_s00cf_9520* DAT_0169d2b8_s00cf_9520;
struct Strat_s00cf_9520 {
    char OnExit();
    __forceinline void UnregisterSimulators() { ((::cSimModeOwner*)this)->UnregisterSimulators(); }
    unsigned int mPad0[0x24/4];
    unsigned char mSub_0x24[0xb0 - 0x24];
    unsigned char mbFlag_0xb0;
    unsigned char mPad1[0xe8 - 0xb1];
    ElemA_s00cf_9520* mpElem_0xe8;
    ElemB_s00cf_9520* mpElem_0xec;
    unsigned char mPad2[0x10c - 0xf0];
    Cache_s00cf_9520* mpCache_0x10c;
    Preload_s00cf_9520* mpPreload_0x110;
    Preload_s00cf_9520* mpPreload_0x114;
};
// @ 0x00cf9520
char Strat_s00cf_9520::OnExit()
{
    if (mpCache_0x10c) {
        mpCache_0x10c->Clear();
        if (mpCache_0x10c) {
            void* p = mpCache_0x10c;
            mpCache_0x10c = 0;
            ((TFnV_s00cf_9520)VTFN(p, 1))(p);
        }
    }
    if (mpPreload_0x110) { mpPreload_0x110->Free(); delete mpPreload_0x110; mpPreload_0x110 = 0; }
    if (mpPreload_0x114) { mpPreload_0x114->Free(); delete mpPreload_0x114; mpPreload_0x114 = 0; }
    this->UnregisterSimulators();
    void* handler = (void*)&this->mSub_0x24;
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x1a0219e, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x164b4eb, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x44f1189, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x56cfe69, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5dbc31e, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5dfb3c8, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5dfb77f, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5dfb782, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5dfb786, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5f4d02a, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x604bf01, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5668f43, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x30c11c7, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5356bb5, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x53836de, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5badd9f, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x5bff9c8, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0xb2699149u, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x6270d2f, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x6417958, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x66e0e11, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x670eccd, -9999);
    ((MsgServer_s00cf_9520*)SP_MessageServer_s00cf_9520())->Unreg(handler, 0x679c40d, -9999);
    if (DAT_0169d2b8_s00cf_9520) { delete DAT_0169d2b8_s00cf_9520; DAT_0169d2b8_s00cf_9520 = 0; }
    if (mpElem_0xe8) { mpElem_0xe8->Fini(); if (mpElem_0xe8) mpElem_0xe8->Release(1); mpElem_0xe8 = 0; }
    if (mpElem_0xec) { mpElem_0xec->Release(1); mpElem_0xec = 0; }
    char result = 1;
    if (mbFlag_0xb0) mbFlag_0xb0 = 0;
    return result;
}
}

namespace mig_cf_9870 {
extern char g_1478994_s00cf_9870[];
extern void* vtbl_01478948_s00cf_9870;
struct cCommandBase_s00cf_9870 { void** mpVtbl; int m4; int m8; cCommandBase_s00cf_9870(); };
struct Cmd_s00cf_9870 : cCommandBase_s00cf_9870 {
    int mC;
    Cmd_s00cf_9870() { mpVtbl = &vtbl_01478948_s00cf_9870; }
};
static __forceinline void* CheatManager_s00cf_9870() { return SP::CheatManager(); }  // 0x0067de20
// @ 0x00cf9870
void FUN_00cf9870()
{
    void* raw = operator new[](0x10, g_1478994_s00cf_9870, 0, 0, 0, 0);
    if (raw) new (raw) Cmd_s00cf_9870();
    (void)CheatManager_s00cf_9870();
    SP::nCityGameFormulas::LoadFormulas();
}
}

namespace mig_cf_98b0 {
typedef unsigned int u32_s00cf_98b0;
typedef unsigned short u16_s00cf_98b0;
typedef unsigned char u8_s00cf_98b0;
extern void* g_vtbl_01477530_s00cf_98b0;
extern void* g_vtbl_014426a0_s00cf_98b0;
extern void* g_vtbl_013eb384_s00cf_98b0;
extern void* g_vtbl_01478a28_s00cf_98b0;
extern void* g_vtbl_014789d8_s00cf_98b0;
extern void* g_vtbl_014789d0_s00cf_98b0;
extern void* g_vtbl_014789b4_s00cf_98b0;
extern void* g_vtbl_014789a4_s00cf_98b0;
struct cCivModeStrategy_s00cf_98b0;
struct cGonzagoSubsystem_s00cf_98b0 { void Construct(); };
struct cLocalInputState_s00cf_98b0 { void Construct(); };
struct EAStopwatch_s00cf_98b0 { void Construct(int units, bool useRdtsc); };
struct cGonzagoTimer_s00cf_98b0 { void Construct(); };
struct cCivModeStrategy_s00cf_98b0 {
    void* mpVtbl0; void* mpVtbl4; void* mpVtbl8;
    u8_s00cf_98b0 mPad00c[0x14];
    void* mpVtbl20; void* mpVtbl24;
    u8_s00cf_98b0 mb28, mb29, mb2a, mb2b;
    void* mpArray2c;
    u32_s00cf_98b0 m30, m34, m38, m3c;
    void* mpArray40;
    u32_s00cf_98b0 m44, m48, m4c, m50;
    void* mpArray54;
    u32_s00cf_98b0 m58, m5c, m60, m64;
    u8_s00cf_98b0 mSub68[0x48];
    u8_s00cf_98b0 mb0b0; u8_s00cf_98b0 mPad0b1[3];
    u32_s00cf_98b0 m0b4, m0b8, m0bc, m0c0;
    u8_s00cf_98b0 mPad0c4[4];
    u8_s00cf_98b0 mStopwatchC8[0x18];
    u8_s00cf_98b0 mb0e0; u8_s00cf_98b0 mPad0e1[3];
    u32_s00cf_98b0 m0e4, m0e8, m0ec;
    u8_s00cf_98b0 mb0f0, mb0f1; u16_s00cf_98b0 mPad0f2;
    u32_s00cf_98b0 m0f4, m0f8;
    u8_s00cf_98b0 mb0fc; u8_s00cf_98b0 mPad0fd[3];
    u32_s00cf_98b0 m100, m104, m108, m10c, m110, m114, m118, m11c;
    u8_s00cf_98b0 m120, m121, mb122, mb123, mb124, mb125;
    u16_s00cf_98b0 mPad126;
    u8_s00cf_98b0 mTimer128[0x20];
    u8_s00cf_98b0 mb148;
    cCivModeStrategy_s00cf_98b0();
};
// @ 0x00cf98b0
cCivModeStrategy_s00cf_98b0::cCivModeStrategy_s00cf_98b0()
{
    mpVtbl0 = &g_vtbl_01477530_s00cf_98b0;
    ((cGonzagoSubsystem_s00cf_98b0*)&mpVtbl4)->Construct();
    mpVtbl20 = &g_vtbl_014426a0_s00cf_98b0;
    mpVtbl24 = &g_vtbl_013eb384_s00cf_98b0;
    _ReadWriteBarrier();
    mpVtbl0 = &g_vtbl_01478a28_s00cf_98b0;
    mpVtbl4 = &g_vtbl_014789d8_s00cf_98b0;
    mpVtbl8 = &g_vtbl_014789d0_s00cf_98b0;
    mpVtbl20 = &g_vtbl_014789b4_s00cf_98b0;
    mpVtbl24 = &g_vtbl_014789a4_s00cf_98b0;
    mb28 = 0; mb29 = 0; mb2a = 0; mb2b = 0;
    mpArray2c = 0; m30 = 0; m34 = 0;
    mpArray40 = 0; m44 = 0; m48 = 0;
    _ReadWriteBarrier();
    mpArray54 = 0; m58 = 0; m5c = 0;
    ((cLocalInputState_s00cf_98b0*)&mSub68)->Construct();
    mb0b0 = 0;
    _ReadWriteBarrier();
    m0b4 = 0; m0b8 = 0xffffffffu; m0bc = 0xffffffffu; m0c0 = 0;
    ((EAStopwatch_s00cf_98b0*)&mStopwatchC8)->Construct(4, false);
    mb0e0 = 0; m0e4 = 0xffffffffu; m0e8 = 0; m0ec = 0;
    mb0f0 = 0; mb0f1 = 0; m0f4 = 0; m0f8 = 0xffffffffu; mb0fc = 0;
    m100 = 0; m104 = 0; m108 = 0; m10c = 0;
    _ReadWriteBarrier();
    m110 = 0; m114 = 0; m118 = 0; m11c = 0;
    mb122 = 0; mb123 = 0; mb124 = 0; mb125 = 0;
    ((cGonzagoTimer_s00cf_98b0*)&mTimer128)->Construct();
    mb148 = 0;
    gCivModeStrategy = (Simulator::cCivModeStrategy*)this;
}
}

namespace mig_cf_b890 {
extern "C" unsigned char g_00accc30_s00cf_b890[];
extern "C" unsigned char g_00b1e500_s00cf_b890[];
struct Triple_s00cf_b890 { unsigned int m0, m4, m8; };
struct TripleVec_s00cf_b890 {
    Triple_s00cf_b890* mBegin; Triple_s00cf_b890* mEnd; Triple_s00cf_b890* mCap;
    void push_back(const Triple_s00cf_b890& v) {
        if (mEnd < mCap) {
            Triple_s00cf_b890* p = mEnd;
            mEnd = p + 1;
            if (p) *p = v;
        } else {
            ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)mEnd, (const EA::ResourceMan::Key&)v);
        }
    }
};
struct ColorTable_s00cf_b890 {
    unsigned char m00[0x1c];
    bool Contains(unsigned int key);
    void Insert(unsigned int key);
    Triple_s00cf_b890* LookupColor(unsigned int key);
};
extern ColorTable_s00cf_b890 g_colorTables_s00cf_b890[3];
extern unsigned int g_specialtyIds_s00cf_b890[12];
unsigned char gUseAllSpecialtyColors;                                             // 0x0169d2be
struct ColorHost_s00cf_b890 { unsigned char mPad[0x504]; Triple_s00cf_b890 mColor; };
struct GameData_s00cf_b890 {
    virtual void AddRef() = 0; virtual void Release() = 0; virtual void v08() = 0;
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0;
    virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0;
    virtual void v24() = 0; virtual void v28() = 0; virtual bool IsHidden() = 0;
    unsigned char mPad[0xa4 - 0x04];
    ColorHost_s00cf_b890* mColorHost;
};
struct GameDataVec_s00cf_b890 { GameData_s00cf_b890** mBegin; GameData_s00cf_b890** mEnd; GameData_s00cf_b890** mCap; };
struct GameDataHolder_s00cf_b890 { unsigned int m00; GameDataVec_s00cf_b890 mVec; };
struct Profile_s00cf_b890 { unsigned char mPad[0x504]; Triple_s00cf_b890 mColor; };
struct TerrainSphere_s00cf_b890 { unsigned char mPad[0x1150]; Triple_s00cf_b890 mColorA; Triple_s00cf_b890 mColorB; };
struct Civilization_s00cf_b890 { void SetupSpecialtyColors(ColorTable_s00cf_b890* table); };
struct NounManager_s00cf_b890 {
    GameDataHolder_s00cf_b890* GetGameDataVector(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e);
    __forceinline TerrainSphere_s00cf_b890* GetCurrentTerrainSphere() { return (TerrainSphere_s00cf_b890*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
};
struct cEditorAvatarColors_s00cf_b890 {
    unsigned char mPad00[0x40];
    TripleVec_s00cf_b890 mPalette;
    unsigned char mPad4c[0x54 - 0x4c];
    TripleVec_s00cf_b890 mPaletteAux;
    void BuildPalettes();
};
// @ 0x00cfb890
void cEditorAvatarColors_s00cf_b890::BuildPalettes()
{
    mPalette.push_back(((Profile_s00cf_b890*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile())->mColor);
    if (gUseAllSpecialtyColors) {
        static const unsigned int kNoSpecialty = 0x99e92f05u;
        for (int i = 0; i < 12; ++i) {
            unsigned int specialty = g_specialtyIds_s00cf_b890[i];
            if (specialty != kNoSpecialty)
                g_colorTables_s00cf_b890[0].Insert(specialty);
        }
        ((Civilization_s00cf_b890*)SP::NounManager()->GetPlayerCivilization())->SetupSpecialtyColors(&g_colorTables_s00cf_b890[0]);
        for (int table = 0; table < 3; ++table)
            for (int i = 0; i < 12; ++i)
                mPalette.push_back(*g_colorTables_s00cf_b890[table].LookupColor(g_specialtyIds_s00cf_b890[i]));
        NounManager_s00cf_b890* nouns = ((NounManager_s00cf_b890*)SP::NounManager());
        GameDataVec_s00cf_b890& vec = nouns->GetGameDataVector(
            (unsigned int)::CreateGameDataVector, (unsigned int)::Fn_00d3d420,
            (unsigned int)g_00accc30_s00cf_b890, (unsigned int)g_00b1e500_s00cf_b890, 0x01be418e)->mVec;
        unsigned int count = (unsigned int)(vec.mEnd - vec.mBegin);
        GameData_s00cf_b890** colors = count != 0
            ? (GameData_s00cf_b890**)::operator new[](count * sizeof(GameData_s00cf_b890*),
                g_13f09b4, 0, 0, kEastlAllocFile, 0xd1)
            : 0;
        GameData_s00cf_b890** end = vec.mEnd;
        GameData_s00cf_b890** dst = colors;
        for (GameData_s00cf_b890** src = vec.mBegin; src != end; ++src, ++dst) {
            if (dst) { *dst = *src; if (*dst) (*dst)->AddRef(); }
        }
        for (GameData_s00cf_b890** it = colors; it != dst; ++it)
            if (!(*it)->IsHidden()) mPalette.push_back((*it)->mColorHost->mColor);
        for (GameData_s00cf_b890** it = colors; it < dst; ++it)
            if (*it) (*it)->Release();
        if (colors && ((int*)colors)[-1] != 0) ::operator delete[](colors);
    } else {
        mPalette.push_back(((NounManager_s00cf_b890*)SP::NounManager())->GetCurrentTerrainSphere()->mColorA);
        mPalette.push_back(((NounManager_s00cf_b890*)SP::NounManager())->GetCurrentTerrainSphere()->mColorB);
        for (int i = 0; i < 12; ++i) {
            unsigned int specialty = g_specialtyIds_s00cf_b890[i];
            if (!g_colorTables_s00cf_b890[1].Contains(specialty)) g_colorTables_s00cf_b890[1].Insert(specialty);
            mPalette.push_back(*g_colorTables_s00cf_b890[1].LookupColor(specialty));
        }
        for (int i = 0; i < 12; ++i) {
            unsigned int specialty = g_specialtyIds_s00cf_b890[i];
            if (!g_colorTables_s00cf_b890[2].Contains(specialty)) g_colorTables_s00cf_b890[2].Insert(specialty);
            mPaletteAux.push_back(*g_colorTables_s00cf_b890[2].LookupColor(specialty));
        }
    }
}
}

// @ 0x00cfbc10  -- SP::cCivModeStrategy::ContinueLoading: the complete /O2 source lives in
// match/slices/s00cfbc10/s00cfbc10.cpp and is recorded there as a c2force-equivalent row.

namespace mig_cf_d220 {
extern "C" void __cdecl FUN_0137e8e0_s00cf_d220(...);
struct il2c_vc0_s00cf_d220 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc1_s00cf_d220 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc2_s00cf_d220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual int s22();
};
struct il2c_vc3_s00cf_d220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual int s38();
};
struct il2c_vc4_s00cf_d220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual int s38();
};
struct il2c_vc5_s00cf_d220 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc6_s00cf_d220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual int s22();
};
struct il2c_vc7_s00cf_d220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual int s38();
};
struct il2c_vc8_s00cf_d220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual int s38();
};
extern "C" char g_1654c10;
extern "C" int __cdecl FUN_00b3d300_s00cf_d220(...);
extern "C" int __cdecl FUN_00b5b800_s00cf_d220(...);
struct C_00ba4520_s00cf_d220 { int FUN_00ba4520(unsigned int); };
struct C_00ba4e60_s00cf_d220 { int FUN_00ba4e60(unsigned int); };
extern "C" int __cdecl FUN_00ba57a0_s00cf_d220(...);
struct C_00ce6950_s00cf_d220 { int FUN_00ce6950(); };
struct C_00ceb430_s00cf_d220 { void FUN_00ceb430(unsigned int); };
// @ 0x00cfd220
__declspec(noinline) extern "C" void __fastcall FUN_00cfd220(char* self, int edx_unused, int a4)
{
    int t1003, t1007, t1008, t1009, t1014, t1015, t1018, t1019;
    int t1023, t1027, t1030, t1033, t1034, t1035, t1040, t1041;
    int t1044, t1045, t1049, t1052, t1055, t1056, t1061, t1065;
    int t1067, t1068, t1069, t1072, t1073, t1081, t1084, t1087;
    int t1088, t1093, t1094, t1097, t1101, t1104, t1107, t1108;
    int t1113, t1117, t1119, t1120, t1121, t1124, t1125;
    t1003 = (int)((int)(a4));
    t1007 = (int)((int)(self));
    t1008 = (int)(t1003);
    t1009 = (int)((il2c_vc0_s00cf_d220*)(t1008))->s3((int)((int)(-291823054)));
    if (t1009 != (int)0) *(unsigned char*)((char*)(t1007) + 252) = (unsigned char)((int)1);
    t1014 = (int)(t1003);
    t1015 = (int)((il2c_vc1_s00cf_d220*)(t1014))->s3((int)((int)&FUN_0137e8e0_s00cf_d220));
    t1018 = (int)(t1015);
    if (t1018 != (int)0) {
        if ((int)(*(int*)((char*)(t1007) + 236)) != (int)0) {
            t1019 = (int)(*(int*)((char*)(t1007) + 236));
            ((C_00ceb430_s00cf_d220*)(t1019))->FUN_00ceb430((unsigned int)(t1018));
        }
    }
    t1023 = (int)FUN_00b5b800_s00cf_d220();
    if (t1023 != (int)&g_1654c10) {
        t1027 = (int)SP::GetActivePlanet();
        t1030 = (int)(t1027);
        if (t1018 != (int)0) {
            t1033 = (int)(t1018 + (int)52);
            t1034 = (int)(t1033);
            t1035 = (int)((il2c_vc2_s00cf_d220*)(t1034))->s22();
            if ((unsigned char)(t1035) != (unsigned char)0) {
                t1040 = (int)(t1033);
                t1041 = (int)((il2c_vc3_s00cf_d220*)(t1040))->s38();
                t1044 = (int)(t1030);
                t1045 = (int)((::PlanetCls*)(t1044))->FUN_00c741a0((void*)(t1041));
                if ((unsigned char)(t1045) == (unsigned char)0) {
                    int v_l4;
                    t1049 = (int)((C_00ce6950_s00cf_d220*)(((int)(*(int*)((char*)(t1030) + 316)))))->FUN_00ce6950();
                    v_l4 = (int)(t1049);
                    t1052 = (int)FUN_00b3d300_s00cf_d220();
                    t1055 = (int)(t1052);
                    t1056 = (int)((SP::cTerrainEditor*)(t1055))->GetCurrentTerrainSphere();
                    t1061 = (int)((C_00ba4e60_s00cf_d220*)(((int)(t1056 + (int)4544))))->FUN_00ba4e60((unsigned int)(((int)((int)&v_l4))));
                    t1065 = (int)(t1061);
                    t1067 = (int)(t1033);
                    t1068 = (int)(t1065 + (int)56);
                    t1069 = (int)((il2c_vc4_s00cf_d220*)(t1067))->s38();
                    t1072 = (int)(t1068);
                    t1073 = (int)((C_00ba4520_s00cf_d220*)(t1072))->FUN_00ba4520((unsigned int)(t1069));
                    *(unsigned char*)((char*)(t1073)) = (unsigned char)((int)1);
                    FUN_00ba57a0_s00cf_d220((unsigned int)(t1018), (unsigned int)((int)1));
                    t1003 = (int)((int)(a4));
                }
            }
        }
        t1081 = (int)(t1003);
        t1023 = (int)((il2c_vc5_s00cf_d220*)(t1081))->s3((int)((int)245151930));
        t1084 = (int)(t1023);
        if (t1084 != (int)0) {
            t1087 = (int)(t1084 + (int)52);
            t1088 = (int)(t1087);
            t1023 = (int)((il2c_vc6_s00cf_d220*)(t1088))->s22();
            if ((unsigned char)(t1023) != (unsigned char)0) {
                t1093 = (int)(t1087);
                t1094 = (int)((il2c_vc7_s00cf_d220*)(t1093))->s38();
                t1097 = (int)(t1030);
                t1023 = (int)((::PlanetCls*)(t1097))->IsSpeciesScanned((void*)(t1094));
                if ((unsigned char)(t1023) == (unsigned char)0) {
                    int x4;
                    t1101 = (int)((C_00ce6950_s00cf_d220*)(((int)(*(int*)((char*)(t1030) + 316)))))->FUN_00ce6950();
                    *(int*)&(x4) = (int)(t1101);
                    t1104 = (int)FUN_00b3d300_s00cf_d220();
                    t1107 = (int)(t1104);
                    t1108 = (int)((SP::cTerrainEditor*)(t1107))->GetCurrentTerrainSphere();
                    t1113 = (int)((C_00ba4e60_s00cf_d220*)(((int)(t1108 + (int)4544))))->FUN_00ba4e60((unsigned int)(((int)((int)&x4))));
                    t1117 = (int)(t1113);
                    t1119 = (int)(t1087);
                    t1120 = (int)(t1117 + (int)32);
                    t1121 = (int)((il2c_vc8_s00cf_d220*)(t1119))->s38();
                    t1124 = (int)(t1120);
                    t1125 = (int)((C_00ba4520_s00cf_d220*)(t1124))->FUN_00ba4520((unsigned int)(t1121));
                    *(unsigned char*)((char*)(t1125)) = (unsigned char)((int)1);
                    t1023 = (int)FUN_00ba57a0_s00cf_d220((unsigned int)(t1084), (unsigned int)((int)1));
                }
            }
        }
    }
    return;
}
}

// ---- stand-in methods, forwarded to their definitions
__forceinline char Strat::HasCivTutorialOccurred(int id) { return (char)((cCivModeStrategy*)this)->HasCivTutorialOccurred(id); }
__forceinline void Strat::MarkCivEventAsOccurred(int id) { ((cCivModeStrategy*)this)->MarkCivEventAsOccurred(id); }
__forceinline int Strat::HasOccurred() { return ((SP::cCivModeStrategy_s00cf_8d70*)this)->HasActiveTrack(); }
__forceinline void Strat::StartTechHint() { ((mig_cf_93b0::Strat_s00cf_93b0*)this)->StartTechHint(); }
__forceinline int Strat::UpdateHintFlags() { return FUN_00cfa120(this); }
__forceinline void SP::cCivModeStrategy_s00cf_d3a0::FUN_cfd220(void* p) { ((void (__thiscall*)(void*, void*))::FUN_00cfd220)(this, p); }
__forceinline void SP::cCivModeStrategy_s00cf_d3a0::FinishMaxLoad() { ((Simulator::cCivModeStrategy*)this)->FinishMaxLoad(); }
__forceinline char SP::cCivModeStrategy_s00cf_d3a0::StartTechLevelUpgradeHintIfAppropriate() { return FUN_00cfa0c0(this); }
__forceinline bool SP::cCivModeStrategy_s00cf_d3a0::FUN_cf78d0() { return ((bool (__thiscall*)(void*))IsCityVehicleSpecialtyMismatch)(this); }
__forceinline void SP::cCivModeStrategy_s00cf_d3a0::FUN_cfa120() { FUN_00cfa120(this); }
