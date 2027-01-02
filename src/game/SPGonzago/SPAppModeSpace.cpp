// src/game/SPGonzago/SPAppModeSpace.cpp -- migrated from slice(s) s010414c0, s00fe2ab0, s00fe0570, s00fdeac0, s00fddba0, s00fe2ec0, s00fe1a20, s00fdf9f0, s00fdcd40, s00fdbd60, s00fdade0, s00fd9f70, s00fd90c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAppModeSpace.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "SP/eStarType.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/GameMode.h"
#include "SP/cSPTimer.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cGonzagoSubsystem.h"
#include <math.h>
#include "SP/cGameNounManager.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cLocalInputState.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyList.h"
#include "SP/cCombatant.h"
#include "SP/cCommunity.h"
#include "SP/cEmpire.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetRecord.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cRelationshipManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cObstacle.h"
#include "SP/cObstacleManager.h"
#include <string.h>
#include "SP/cIModelWorld.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cCivData.h"
#include "SP/cMWModel.h"
#include "SP/cSolarSystem.h"
#include "SP/cStar.h"
#include "SP/cStarManager.h"
#include "SP/cTribeTool.h"
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cSPGameDataUFO.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/cCity.h"
#include "SP/cPropertyManager.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "Spui/cSPUICursorManager.h"
#include "Spui/cUIHints.h"
using SP::cGameNounManager;
#include "SP/Audio/cCityMusicNoteEditor.h"
typedef SP::Audio::cCityMusicNoteEditor::ResKey ResKey;
#include "SP/cSPUIEventLog.h"
#include "SPGonzago/PlanetRecordFlags.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPSimulatorSpaceGame.h"
#define STANDIN_STARMAP_01044C60
#define STANDIN_TRADE_01037F60
#define STANDIN_STARITEM_00BB5990
#include "SPGonzago/SPToolManager.h"
#include "SPGonzago/StandInCallees.h"
using SP::cSPSimulatorSpaceGame;
#include "SP/cGameTimeManager.h"
#include "cSPVector3.h"
#include "SP/Accessor.h"
#include "EA/Variant.h"
#include "EA/Stopwatch.h"
#include "SP/cViewer.h"
#include "SP/cVarListSerializer.h"
#include "SPPickPriorityList.h"
using SP::cSPUIEventLog;
struct tGameDataVectorT;
tGameDataVectorT* FUN_00b21080();  // 0x00b21080
struct Owner;
struct Src;
extern "C" void FUN_00ae5ea0(Owner*, Src*);  // 0x00ae5ea0
void* FUN_010666a0();  // 0x010666a0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
void* FUN_01021370();  // 0x01021370
void FUN_00bf55d0();  // 0x00bf55d0
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
void FUN_00d08930();  // 0x00d08930
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
struct Planet;
bool FUN_0102aa50(Planet*, Planet*, bool);  // 0x0102aa50
struct VObj;
void* FUN_00c37590(VObj*);  // 0x00c37590
struct Vec3;
class cGameData_s00b2_5c30;
struct IdVector;
struct Obj_s00c3_49e0;
struct PlanetRecord;
struct ResourceKey;
struct Triple;
struct Vec3;
struct cCityHall;
struct cDescNode;
struct cKey3;
struct cSPPlayerInventory;
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPlanet; }
namespace SP { class cTerrainSphere; cTerrainSphere* ActiveTerrainSphere(); }  // 0x00f48aa0
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0* FUN_00e39ab0(uint32_t objectID, void* pOwner, int* pPosition, uint32_t* pRotation, int planetID, uint32_t terrainKey, uint32_t* pRotation2, int* pPosition2);  // 0x00e39ab0
namespace SP { class cSPEditorPhysicsWorld; }
namespace SP { class cSPEditorVerbIconData; }
namespace SP { class cSPGameDataUFO; }
namespace SP { class cTerrainSphere; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
// Definitions the stand-in names below forward to (each is defined in the file named at its address).
extern "C" void* SpaceGameGet() throw(...);                                          // 0x01002bd0
extern wchar_t gEmptyString16[];                                                     // 0x01667bac
extern void* gpGlobalUI;                                                             // 0x016c7aa4
int GetUniverseContext();                                                            // 0x01021080
namespace SP {
class cDirectPropertyList;
extern cDirectPropertyList* sAppProperties;                                          // 0x015fd918
unsigned int GetActiveStarID();                                                      // 0x01021230
void* GetActivePlanet();                                                             // 0x01021260
cPlanetRecord* GetActivePlanetRecord();                                              // 0x010212a0
cEmpire* GetPlayerEmpire();                                                          // 0x01021300
struct cSPCameraControllerSolarSystem_s0101_bd10;
}
struct CReg_s01001700 { void* FUN_01001b60(); };                                     // 0x01001b60
void __fastcall FUN_01002be0(char*);                                                 // 0x01002be0
struct SimGame_s0100_21a0;
void __fastcall FUN_01003160(SimGame_s0100_21a0*);                                   // 0x01003160
void FUN_01003a50();                                                                 // 0x01003a50
enum eAwarenessAdjustment;
class SimUniverse;
struct ISerStream_1017;
float FUN_01017220();                                                                // 0x01017220
struct BioElemSort_010219b0;
void FUN_010219b0(int, BioElemSort_010219b0*);                                       // 0x010219b0
struct cPlanetRange;
extern "C" void SortPlanetsByDistance(cPlanetRange*) throw(...);                     // 0x01022510
void AdvanceBackgroundSim(int);                                                      // 0x01022920
extern "C" void* SP_CreateUFOForSolarOrGalaxy(int, int) throw(...);                  // 0x0102ac50
unsigned int FUN_01041c50(int, void*, int);                                          // 0x01041c50
namespace SP { class cIObjectDatabaseIStream; }
class SimUniverse { public: void AdjustAwareness(unsigned int, eAwarenessAdjustment); };  // 0x01014a80
class cSPSpaceGfx { public:
    void PlanetGfxActivate(void*);                          // 0x01036590
    void UpdateSpaceColor(cSPVector3 position);        // 0x01036940
};
class cPropView { public:
    void Fill_01046f30(SP::cIObjectDatabaseIStream*);  // 0x01046f30
    ~cPropView();
};
struct CPropertyList;
struct CToolObject;
CPropertyList* __fastcall FUN_0104f930(CToolObject*);                                // 0x0104f930
struct cSPToolManager_s0105_0070 { bool UseToolStop(cSPToolManager_s0105_0070*); };  // 0x0104fa90
void* FUN_010666a0();                                                                // 0x010666a0
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    void FUN_00c73310();  // 0x00c73310
    void FUN_00c73330();  // 0x00c73330
    void FUN_00c73b60();  // 0x00c73b60
    void FUN_00c73cf0(int);  // 0x00c73cf0
    void FUN_00c73ff0();  // 0x00c73ff0
    void FUN_00c74280();  // 0x00c74280
    bool Explored();  // 0x00c73250
    void* find(int*);     // 0x0103ac40
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    void SetAvatarProfile(SP::cSpeciesProfile_s004d_f2d0*);  // 0x004df3e0
    void SetAvatarSpecies(EA::ResourceMan::Key const&);  // 0x004df310
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
    __declspec(noinline) SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
struct ICiv;
namespace SP {
struct cSPSimulatorPlayerUFO_s00ff_c230 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void FindInterstellarDrive();  // 0x00ffc6d0
    __declspec(noinline) void SetPlanetDestination(float* dest, unsigned char a, unsigned char b, unsigned char c, unsigned char d);  // 0x00ffc350
    bool CanReachStar(::ICiv* star);  // 0x00ffc8d0
}; }
struct Behavior {  // defined in SPGonzago/_at_01030000.cpp
    void FUN_01034b90(void*);  // 0x01034b90
    void FUN_01034810();  // 0x01034810
    void FUN_01034950(int, int);  // 0x01034950
};
struct ISimTicker_s0080_1400 {  // defined in Spui/SmallFunctions.cpp
    bool SmoothTickToggle();  // 0x00801400
};
struct C_00801920 {  // defined in Spui/SPUICursorManager.cpp
    int Get();  // 0x00801920
};
namespace SP {
struct cSPMission {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cPlanet* GetTargetPlanet() const;  // 0x00970b30
    bool IsActive() const;                  // 0x00c44c80
    unsigned int GetMissionID() const;      // 0x01030e10
}; }
struct TutorialRoot_s0098_5e40 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int GetState();  // 0x00985e40
};
struct hkCylinderShape_s00a0_ab60 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    float getCylinderRadius();  // 0x00a0ab60
};
struct cHud_s00a9_8020 {  // defined in Swarm/SmallFunctions.cpp
    bool IsActive();  // 0x00a98020
};
struct CamInfo {  // defined in SPGonzago/_at_00ad79d0.cpp
    CamInfo* initDefault(void*);  // 0x00ad7a30
};
struct CActTarget_s00ad_7ad0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Dtor();  // 0x00ad7ad0
};
struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ad92d0
};
struct RefHolder {  // defined in SPGonzago/_at_00b1d870.cpp
    void Reset();  // 0x00b1dfc0
};
namespace SP {
struct cSPEditorVerbIcon {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPEditorVerbIconData* GetIconData();  // 0x00ba70a0
    enum eVerbIconState { kVerbIconState0 };
    eVerbIconState GetState();  // 0x00bb9ae0
}; }
struct MC_s00bb_9b80 {  // defined in SPGonzago/SmallFunctions.cpp
    void* f_00bb9b80();  // 0x00bb9b80
};
struct cSelf_s00bb_9bd0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00bb9bd0();  // 0x00bb9bd0
};
struct cCity_s00bd_9b40 {  // defined in SPGonzago/SmallFunctions.cpp
    cCityHall* GetCityHall();  // 0x00bd9b40
};
struct cEmpire_s00c3_0f90 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetCityKey();  // 0x00c30f90
};
struct cSelf_s00c3_1c30 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c31c30(bool);  // 0x00c31c30
};
struct cEmpire_s00c3_1c60 {  // defined in SPGonzago/SmallFunctions.cpp
    bool HasContact();  // 0x00c31c60
};
struct SpaceGame_s00c3_7170 {  // defined in SPGonzago/SmallFunctions.cpp
    bool testA();  // 0x00c37170
};
struct cSelf_fe0160_s00c6_ffa0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c6ffa0();  // 0x00c6ffa0
};
struct cSelf_fe0160_s00c6_ffc0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c6ffc0(bool);  // 0x00c6ffc0
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0.cpp
    void* FUN_00c71e30();  // 0x00c71e30
};
struct cTerrainSphere_s00c7_5770 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetPropertyListKey();  // 0x00c75770
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    __declspec(noinline) void* GetCommContext();  // 0x00ce6950
};
struct CommunityEditor_s00d0_9660 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsActive();  // 0x00d09660
};
struct ISpaceModeManager_s00e3_6fa0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsReady();  // 0x00e36fa0
};
#include "SPGonzago/PlayerInventory.h"
struct cGameNounManager_s0100_3480 {  // defined in SPGonzago/SmallFunctions.cpp
    void Fn3480();  // 0x01003480
};
struct cSPCameraControllerSolarSystem {  // defined in SPGonzago/_at_01016540.cpp
    void Write(void* stream);  // 0x01017290
    void FUN_01017270(char);  // 0x01017270
    unsigned char Read(ISerStream_1017*);  // 0x01017300
};
struct cTutorialManager_s0106_62c0 {  // defined in SPGonzago/SmallFunctions.cpp
    IdVector* GetTargetEmpires();  // 0x010662c0
};
namespace SP {
class cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
public:
    bool BoolProp(unsigned int) const;  // 0x006a25a0
    int GetIntProperty(unsigned int) const;  // 0x006a2660
    void SetBoolProperty(unsigned int, bool);  // 0x006a17e0
}; }
namespace SP {
struct cTerrainCameraController {  // defined in SPTerrain/SPTerrainCameraController.cpp
    void SetFloats5(float, float, float, float, float);  // 0x00b0f720
}; }
struct cTerrainCameraController_s00b1_0200 {  // defined in SPTerrain/SPTerrainCameraController.cpp
    void FUN_00b10540(float, float, float);  // 0x00b10540
    void FUN_00b10340(float, float, float);  // 0x00b10340
};
struct cStateMachineHost {  // defined in SPGonzago/SPCreatureInputStrategy.cpp
    void LoadStateMachine(char const*);  // 0x00b1b410
    void DeclareState(int, char const*);  // 0x00b1c080
};
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30
};
struct PlanetWatcher {  // defined in SPGonzago/_at_00b50000.cpp
    void Update();  // 0x00b515e0
};
namespace SP {
struct cPlanetModel_s00b8_7dc0 {  // defined in SPGonzago/SPPlanetModel.cpp
    void Refresh();  // 0x00b88420
}; }
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    bool FUN_00b8d8a0(unsigned int a, bool refresh, unsigned int c);  // 0x00b8d8a0
    bool FUN_00b8d750(unsigned int, unsigned int);
};
struct SimSelf {  // defined in SPGonzago/_at_00bb0000.cpp
    int FUN_00bbe740(PlanetRecord*);  // 0x00bbe740
};
struct CStub {  // defined in SPGonzago/SPCity.cpp
    void FUN_00bdbf10();  // 0x00bdbf10
};
namespace SP {
struct cCivilization_s00be_eb70 {  // defined in SPGonzago/SPCivilization.cpp
    void* GetSpeciesProfile();  // 0x00bef950
}; }
namespace SP {
struct cEmpire_s00c3_2980 {  // defined in SPGonzago/SPEmpire.cpp
    void SetSpecies(void*);  // 0x00c33690
}; }
struct cEmpire_s00c3_49e0 {  // defined in SPGonzago/SPEmpire.cpp
    void AddPlanet(Obj_s00c3_49e0*);  // 0x00c34e70
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3daa0(float);  // 0x00c3daa0
    void bb90(int, char);   // 0x0101bb90
};
struct cSPMissionBiosphere_s00c4_cb90 {  // defined in SPGonzago/SPMissionBiosphere.cpp
    char FindClosestDiseasedAnimal(void*, rw::math::fpu::Vector3Template<float, 0>*);  // 0x00c4cb90
};
struct SimPlanet {  // defined in SPGonzago/SPPlanet.cpp
    int GetPlanetType() const;  // 0x00c70880
};
struct cHashTableD {  // defined in SPGonzago/SPPlayer.cpp
    bool Contains(unsigned int);  // 0x00c772c0
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool HasFlagOrInsert(unsigned int);  // 0x00c77bf0
}; }
struct cSolarSystem_s00c8_6aa0 {  // defined in SPGonzago/SPSolarSystem.cpp
    void ActivateGraphics(bool);  // 0x00c86c70
};
struct CE_s00d0_fcc0 {  // defined in SPGonzago/SPCommunityEditor.cpp
    void Deactivate(int, bool);  // 0x00d100b0
};
struct cBigEditorObject_s00e3_dca0 {  // defined in SPGonzago/SPUITimeline.cpp
    void Activate(char, void const*, char);  // 0x00e3e350
};
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
struct cSPSimulatorPlayerUFO_s00ff_d220 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void InitForPlanet();  // 0x00ffd390
    bool CalcMaxTravelDistance();  // 0x00ffdbb0
};
struct cSPSimulatorSpaceGame_s0100_77e0 {  // defined in SPGonzago/SPSimulatorSpaceGame.cpp
    void ChaseFromGalaxyToSolar();  // 0x010077e0
    void ChaseFromSolarToPlanet();  // 0x01007bf0
    void ChaseFromPlanetToSolar();  // 0x01007ed0
    void ChaseFromSolarToGalaxy();  // 0x01008100
};
namespace SP {
struct cSPCameraControllerSolarSystem_s0101_bd10 {  // defined in SPGonzago/SPSolarSystemCameraController.cpp
    void snapToHome();  // 0x0101bd10
    void restoreSavedView();  // 0x0101bf40
    void snapToSystem();      // 0x0101be60
}; }
struct cSlotPool_s0102_f0d0 {  // defined in SPGonzago/_at_01020000.cpp
    cSlotPool_s0102_f0d0();  // 0x0102f710
    bool Take(Triple*);  // 0x0102f660
};
namespace SP {
struct cSPSpaceTrading_s0103_eff0 {  // defined in SPGonzago/SPSpaceTrading.cpp
    void FUN_0103fba0(ResourceKey const*, int);  // 0x0103fba0
}; }
struct cSpaceTuning {  // defined in SPGonzago/SPSpaceTuning.cpp
    float FUN_01040820(float);  // 0x01040820
};
struct cTerraformTuning {  // defined in SPGonzago/SPTerraformTuning.cpp
    int GetMaxBuildingsForT3Colony();  // 0x01049ef0
};
struct T5d20 {  // defined in SPGonzago/SPUISpace.cpp
    void f();  // 0x01065d20
    bool isStateSpecial();  // 0x01065e20
};
struct SPUISpace {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_010666b0();  // 0x010666b0
    void ToggleStarmapFilters(int);  // 0x01066200
};
namespace SP {
struct cSPUISpace_s0106_6a40 {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_01066d60();  // 0x01066d60
}; }
struct cSPUISpace_s0106_78e0 {  // defined in SPGonzago/SPUISpace.cpp
    unsigned char FUN_01067b60();  // 0x01067b60
    bool FUN_01068350();  // 0x01068350
};
struct cSPUISpace_s0106_a0a0 {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_0106ab20(int);  // 0x0106ab20
};
#include "EA/ArgScript/cCommandBase.h"
struct cDescTree {  // defined in SPGonzago/SPAppData.cpp
    void Free(cDescNode*);  // 0x00e4b990
};
struct cGrobShockSelection {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    void Reset();  // 0x0100d9f0
};
// the SP:: accessors the retail binary has (SPEngine/SPAccessor.cpp, SPGonzago/SPGonzagoAccessor.cpp)
namespace EA { namespace Swarm { class cIEffectsManager; } namespace UTFWin { class IWindowMgr; } }
namespace SP {
class cGameCameraController;
cGameCameraController* ActiveGameCamera();  // 0x00b3d280
class cICheatManager;
cICheatManager* CheatManager();  // 0x0067de20
::EA::Swarm::cIEffectsManager* EffectsManager();  // 0x0067ddd0
class cGameInputManager;
cGameInputManager* GameInputManager();  // 0x00b3d250
class cGameViewManager;
cGameViewManager* GameViewManager();  // 0x00b3d240
class cGonzagoPhysics;
cGonzagoPhysics* GonzagoPhysics();  // 0x00b3d310
class cGonzagoSystem;
cGonzagoSystem* GonzagoSystem();  // 0x00b3d230
class cGameNounManager;
cGameNounManager* NounManager();  // 0x00b3d300
class cPlanetImpostorManager;
cPlanetImpostorManager* PlanetImpostorManager();  // 0x00b3d360
class cPlanetModel;
cPlanetModel* PlanetModel();  // 0x00b3d350
class cSPSpaceGfx;
cSPSpaceGfx* SpaceGfx();  // 0x00b3d470
class cSPSpaceTrading;
cSPSpaceTrading* SpaceTrading();  // 0x00b3d3d0
class cStarManager;
class cStarManager;
cStarManager* StarManager();  // 0x00b3d2a0
class cSPToolManager;
cSPToolManager* ToolManager();  // 0x00b3d390
class cGameModeManager;
cGameModeManager* GameModeManager();  // 0x00b3d320
class cGameTimeManager;
cGameTimeManager* GameTimeManager();  // 0x00b3d380
class cObstacleManager;
cObstacleManager* ObstacleManager();  // 0x00b3d3c0
class cSPUIEventLog;
cSPUIEventLog* EventLog();  // 0x00b3d3e0
void* MissionUI();  // 0x00b3d3f0
void* Adjectives();  // 0x00b3d410
void* PlantSpeciesManager();  // 0x00b3d420
class cSPLivingUniverse;
cSPLivingUniverse* LivingUniverse();  // 0x00b3d460
void* CastingManager();  // 0x00b3d480
::EA::UTFWin::IWindowMgr* WindowManager();  // 0x0067caa0
}
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
void SetGlobalProperty(int, float);  // 0x005ca880
extern "C" void FUN_00e099d0(signed char) throw(...);  // 0x00e099d0
extern "C" void FUN_00e09a50(signed char) throw(...);  // 0x00e09a50
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cPropertyList;
using EA::ResourceMan::Key;
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s00fd90c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;

namespace s00b2e940 { unsigned char FUN_00b2f740(); }                      // 0x00b2f740
namespace SPUIHelpers { void* __cdecl  IsAppWindowActive(); }
struct IRenderer;
extern "C" IRenderer* Renderer_0067dd50() throw(...);                          // 0x0067dd50
namespace EA { namespace Messaging { class Server; Server* GetServer(); } }  // 0x00883860                       // returns char

int   __stdcall FUN_01021230(int);                   // 0x01021230
__forceinline int FUN_01021230_0() { return (int)SP::GetActiveStarID(); }    // 0x01021230 (no-arg call site)
void  __cdecl  FUN_010213b0(int);                    // 0x010213b0
__forceinline int FUN_01021080() { return GetUniverseContext(); }            // 0x01021080
void* __cdecl  FUN_01021240();                       // SP::cSPMission::IsArchived
void* __cdecl  FUN_010666a0();                       // 0x010666a0
void* __cdecl  FUN_00d06400();                       // 0x00d06400
namespace Ns00ae8390 { struct Host { int FUN_00ae9390(); }; }                     // 0x00ae9390
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v); }  // 0x00449c20
struct Ext {
    void* FUN_00fcd940(int);                  // 0x00fcd940 ctor helper
    void* FUN_00fd9680();                     // 0x00fd9680 ctor
    void* FUN_00fc7dd0(void*);                // 0x00fc7dd0 ctor
    void* FUN_00fc8080();                     // 0x00fc8080 ctor
    void* FUN_00fd95e0();                     // 0x00fd95e0 ctor
    void* FUN_00fcde80();                     // 0x00fcde80 ctor
    void* FUN_00fc7f30();                     // 0x00fc7f30 ctor
    void* FUN_011e64a0(int, void*);           // 0x011e64a0
    void  FUN_011ef880(void*);                // 0x011ef880
    void* FUN_00fd8c40(void*);                // 0x00fd8c40 cMovieCheat ctor
    void* FUN_00576650(void*);                // GetImageResource (0x00576650)
    void* FUN_00ae9390() { return (void*)((Ns00ae8390::Host*)this)->FUN_00ae9390(); }                     // 0x00ae9390 -> char
    void  FUN_00e190c0(int);                  // 0x00e190c0
    void* FUN_00e18c70(void*);                // 0x00e18c70 -> char
    int   FUN_00bb9ae0();                     // 0x00bb9ae0
    void* FUN_00b1fdb0() { return ((SP::cGameNounManager*)this)->GetAvatar(); }                     // GetAvatar
    void  FUN_00d00a10(void*, int);           // returns float
    void* FUN_01040820();                     // returns float
    void* FUN_00c8b770();                     // cStar::GetSolarSystem
    void  FUN_00c86c70();                     // cSolarSystem::ActivateGraphics
    void  FUN_00d06400();                     // 0x00d06400
    char  FUN_00d09660();                     // 0x00d09660 -> char

};
static inline Ext* E(void* p) { return (Ext*)p; }
static inline void** VTP(void* o) { return *(void***)o; }
struct AppMode {
    u8 raw[0x200];
    void f9c90(int a);
    char f9ce0(int a, int b);
    int  f9d00();
    void f9d30();
    void f9d90();
    void f9de0();
    bool f9ea0(int key, int param3);
};
extern "C" char f9e80(int a, int* p) throw(...);   // free callback
// ---- items of slice s00fd90c0 end

// ---- items of slice s00fd9f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
class cSPSpaceGameState;
namespace SP {
class cGonzagoSubsystem_s00fd_9f70 {
public:
    virtual void Shutdown(int immediate);                // +0x00
    virtual void v04();                                  // +0x04
    virtual void Release();                              // +0x08
};
}
namespace SP {
class cAppModeSpace {
public:
    bool OnMouseUp(int button, float x, float y, int flags);
    void Deactivate();
    void ShutdownGonzagoSubsystem();
    void SetPlanetTimeOnFirstEntry();
    int Write(void* stream);
    bool FUN_00fda1f0(float x, float y, int button);
    bool PlanetOnMouseDownOverTerrain(void* v);
    void FUN_00fda480();
    void FUN_00fda5e0();
    __declspec(noinline) void FUN_00fda750();
    void FUN_00fda940();
    __declspec(noinline) void ShutdownContext();
    bool FUN_00fdab40(void* arg);
    __declspec(noinline) void FUN_00fdabf0();
    uint8_t             pad000[0xa8];                    // +0x000 .. +0x0a7
    SP::cSPTimer        mTimerA8;                        // +0x0a8
    SP::cLocalInputState mLocalInput;                    // +0x0c8 .. +0x10f
    uint8_t             pad110[0x130 - 0x110];           // +0x110 .. +0x12f
    bool                mFlag130;                        // +0x130
    uint8_t             pad131[0x158 - 0x131];           // +0x131 .. +0x157
    bool                mFlag158;                        // +0x158
    uint8_t             pad159[0x3];                     // +0x159 .. +0x15b
    cSPSpaceGameState*  mpSpaceState;                    // +0x15c
    void*               mpObj160;                        // +0x160
    uint8_t             pad164[0x8];                     // +0x164 .. +0x16b
    void*               mpObj16c;                        // +0x16c
    uint8_t             pad170[0x180 - 0x170];           // +0x170 .. +0x17f
    cGonzagoSubsystem_s00fd_9f70*  mpGonzagoSubsystem;              // +0x180
    uint8_t             pad184[0x9];                     // +0x184 .. +0x18c
    bool                mFlag18d;                        // +0x18d
};
}
// ---- items of slice s00fd9f70 end

// ---- items of slice s00fdade0 begin (TODO(rewrite): local stubs, replace by canonical classes)

float DAT_01493e38 = 1.5258789e-05f;                 // 0x01493e38
float DAT_015b41fc = 5.0f;                 // 0x015b41fc
float DAT_015b4028 = 0.0f;                 // 0x015b4028
float DAT_015b402c = 1.0f;                 // 0x015b402c
float DAT_015b4030 = 0.0f;                 // 0x015b4030
static const float DAT_01486110 = 5.0f;                 // 0x01486110  (5.0f)
float DAT_0145c464 = 0.41666666f;                 // 0x0145c464  (0.4166666f)
extern float   DAT_01471064;                 // 0x01471064
extern char     DAT_013f09b4[];              // 0x013f09b4  "Simulator"
extern void*   DAT_015fd928;                 // 0x015fd928  (cTestSystem singleton)
extern void*   DAT_015fd918;                 // 0x015fd918  (app property list)
void* DAT_016d9938 = 0;                 // 0x016d9938
char DAT_01493f48[] = "SPG_SetiAmbush";               // 0x01493f48  "SPG_SetiAmbush"
char DAT_01493f2c[] = "SPG_FirstContact_Intercept";               // 0x01493f2c  "SPG_FirstContact_Intercept"
char DAT_0146f110[] = "SPG_FirstAlliancePossible";               // 0x0146f110  "SPG_FirstAlliancePossible"
struct Filter8 { uint32_t id; uint16_t a; uint16_t b; };
struct IVec3 { int x, y, z; };

struct B00 { virtual void a00() {} };
struct B01 : B00 { virtual void a01() {} };
struct B02 : B01 { virtual void a02() {} };
struct B03 : B02 { virtual void a03() {} };
struct B04 : B03 { virtual void a04() {} };
struct B05 : B04 { virtual void a05() {} };
struct B06 : B05 { virtual void a06() {} };
struct B07 : B06 { virtual void a07() {} };
struct B08 : B07 { virtual void a08() {} };
struct B09 : B08 { virtual void a09() {} };
struct B10 : B09 { virtual void a10() {} };
struct B11 : B10 { virtual void a11() {} };
struct B12 : B11 { virtual void a12() {} };
struct B13 : B12 { virtual void a13() {} };
struct B14 : B13 { virtual void a14() {} };
struct B15 : B14 { virtual void a15() {} };
struct B16 : B15 { virtual void a16() {} };
struct B17 : B16 { virtual void a17() {} };
struct B18 : B17 { virtual void a18() {} };
struct B19 : B18 { virtual void a19() {} };
struct B20 : B19 { virtual void a20() {} };
struct B21 : B20 { virtual void a21() {} };
struct B22 : B21 { virtual void a22() {} };
struct B23 : B22 { virtual void a23() {} };
struct B24 : B23 { virtual void a24() {} };
struct B25 : B24 { virtual void a25() {} };
struct B26 : B25 { virtual void a26() {} };
struct B27 : B26 { virtual void a27() {} };
struct B28 : B27 { virtual void a28() {} };
struct B29 : B28 { virtual void a29() {} };
struct B30 : B29 { virtual void a30() {} };
struct B31 : B30 { virtual void a31() {} };
struct B32 : B31 { virtual void a32() {} };
struct B33 : B32 { virtual void a33() {} };
struct B34 : B33 { virtual void a34() {} };
struct B35 : B34 { virtual void a35() {} };
struct B36 : B35 { virtual void a36() {} };
struct B37 : B36 { virtual void a37() {} };
struct B38 : B37 { virtual void a38() {} };
struct B39 : B38 { virtual void a39() {} };
struct B40 : B39 { virtual void a40() {} };
struct B41 : B40 { virtual void a41() {} };
struct B42 : B41 { virtual void a42() {} };
struct B43 : B42 { virtual void a43() {} };
struct B44 : B43 { virtual void a44() {} };
struct B45 : B44 { virtual void a45() {} };
struct B46 : B45 { virtual void a46() {} };
struct B47 : B46 { virtual void a47() {} };
struct B48 : B47 { virtual void a48() {} };
struct B49 : B48 { virtual void a49() {} };
struct B50 : B49 { virtual void a50() {} };
struct B51 : B50 { virtual void a51() {} };
struct B52 : B51 { virtual void a52() {} };
struct B53 : B52 { virtual void a53() {} };
struct B54 : B53 { virtual void a54() {} };
struct B55 : B54 { virtual void a55() {} };
struct B56 : B55 { virtual void a56() {} };
struct B57 : B56 { virtual void a57() {} };
struct B58 : B57 { virtual void a58() {} };
struct B59 : B58 { virtual void a59() {} };
struct B60 : B59 { virtual void a60() {} };
struct B61 : B60 { virtual void a61() {} };
struct B62 : B61 { virtual void a62() {} };
struct B63 : B62 { virtual void a63() {} };
struct B64 : B63 { virtual void a64() {} };
struct B65 : B64 { virtual void a65() {} };
struct B66 : B65 { virtual void a66() {} };
struct B67 : B66 { virtual void a67() {} };
struct B68 : B67 { virtual void a68() {} };
struct B69 : B68 { virtual void a69() {} };
struct B70 : B69 { virtual void a70() {} };
struct B71 : B70 { virtual void a71() {} };
struct B72 : B71 { virtual void a72() {} };
struct B73 : B72 { virtual void a73() {} };
struct B74 : B73 { virtual void a74() {} };
struct B75 : B74 { virtual void a75() {} };
struct B76 : B75 { virtual void a76() {} };
struct B77 : B76 { virtual void a77() {} };
struct B78 : B77 { virtual void a78() {} };
struct B79 : B78 { virtual void a79() {} };
struct B80 : B79 { virtual void a80() {} };
struct B81 : B80 { virtual void a81() {} };
struct B82 : B81 { virtual void a82() {} };
struct B83 : B82 { virtual void a83() {} };
struct B84 : B83 { virtual void a84() {} };
struct B85 : B84 { virtual void a85() {} };
struct B86 : B85 { virtual void a86() {} };
struct B87 : B86 { virtual void a87() {} };
struct B88 : B87 { virtual void a88() {} };
struct B89 : B88 { virtual void a89() {} };
struct B90 : B89 { virtual void a90() {} };
struct V04   : B00 { virtual void Destroy() = 0; };                            // +0x04
struct V08   : B01 { virtual void Unlink() = 0; };                             // +0x08
struct V0c   : B02 { virtual void* Query(int ifaceId) = 0; };                  // +0x0c (1 int)
struct V0cW  : B02 { virtual void* Make(void* a, void* b, int c) = 0; };       // +0x0c (3 args)
struct V10   : B03 { virtual bool  IsDone() = 0; };                            // +0x10
struct V18b  : B05 { virtual bool  Probe(int kind) = 0; };                     // +0x18 (int -> bool)
struct V18pb : B05 { virtual bool  Pick(void* out) = 0; };                     // +0x18 (ptr -> bool)
struct V18p  : B05 { virtual void  Put(void* in) = 0; };                       // +0x18 (ptr)
struct V1c   : B06 { virtual void* Current() = 0; };                           // +0x1c
struct V2cp  : B10 { virtual void* GetPosition() = 0; };                       // +0x2c (position)
struct V2c3  : B10 { virtual bool  SetPortal(void* a, int b, int c) = 0; };    // +0x2c (3 args)
struct V38   : B13 { virtual void* Get14() = 0; };                             // +0x38
struct V40b  : B15 { virtual void  Place(void* a, int b, void* c) = 0; };      // +0x40 (3 args)
struct V4c   : B18 { virtual void  Assign2(void* a, void* b) = 0; };           // +0x4c
struct V50   : B19 { virtual void* GetModeManager() = 0; };                    // +0x50
struct V5c   : B22 { virtual void  SetSlot(void* a, int b) = 0; };             // +0x5c
struct V68   : B25 { virtual void  StopFX() = 0; };                            // +0x68
struct V16c  : B90 { virtual void  Attach(void* a, int b) = 0; };              // +0x16c
struct V3c   : B14 { virtual void  Set3c(Vector3* v) = 0; };                   // +0x3c (Vector3*)
struct cToolObj { uint32_t pad0[80]; void* mpObj; };                            // +0x140 object handle
struct cEmbd34 { uint32_t pad0[13]; uint32_t sub34; };                          // embedded sub-object at +0x34
struct cBC30   { uint32_t pad0[9];  float    m24; };                            // +0x24 float
struct cTestSys { uint32_t pad0[28]; void*   m70; };                            // +0x70 list sentinel
struct cBodyF : public B15 { virtual void SetPose(float) {} };                 // +0x40
struct cBody4 : public B10 { virtual void* GetPosition() { return this; } };  // +0x2c
struct cBodyQ : public B11 { virtual void* GetOrientation() { return 0; } };   // +0x30
extern Vector3 DAT_016d9944;                 // 0x016d9944 -- {0,0,0}; +4/+8 continue the vector
void* FUN_00ffbe50();                                          // 0x00ffbe50  GetUFOSimulator
extern "C" void* SpaceGameGet() throw(...);                                          // 0x01002bd0  GetSimulator (no arg)
__forceinline void* FUN_01021260() { return SP::GetActivePlanet(); }                                          // 0x01021260  GetActivePlanet
__forceinline void* FUN_01021300() { return SP::GetPlayerEmpire(); }                                          // 0x01021300  GetPlayerEmpire




void* FUN_0067cab0();                                          // 0x0067cab0  cheat manager (edit)

__forceinline void* FUN_0102ac50(int kind, void* avatar) { return SP_CreateUFOForSolarOrGalaxy(kind, (int)avatar); }                    // 0x0102ac50  CreateUFOForSolarOrGalaxy
extern "C" void* GetSpaceRelationshipTuning() throw(...);                                          // 0x010407c0  GetSpaceRelationshipTuning
__forceinline int   FUN_01041c50(char* name, int a, int b) { return FUN_01041c50((int)name, (void*)a, b); }                  // 0x01041c50
void* FUN_00401010();                                          // 0x00401010
void* FUN_006985b0(void* a, void* b);                          // 0x006985b0
void* FUN_0069b440(void* a, void* b, void* c);                 // 0x0069b440
// callees of the forwarders below, as src/game defines them
#include "SP/cFlagObject.h"
struct V_00b93c60 { __declspec(noalias) V_00b93c60* init(unsigned int, int); };    // 0x00b93c60
class cStarManager_s00ba_8830 { public: int GetEmpireByID(unsigned int); };        // 0x00ba9370
namespace ba5650 { struct cEmpire; void* FUN_00ba5650(int*, int); void* FUN_00ba5bc0(cEmpire*, int); }  // 0x00ba5650
#include "SP/MissionMgr.h"
struct Gm_s00b7daf0 { void FUN_00b7dec0(); };                                      // 0x00b7dec0
extern "C" char __fastcall FUN_00b5ca60(int*) throw(...);                          // 0x00b5ca60
extern "C" void* Instance() throw(...);                                            // 0x00bc30b0
struct SimListHelper { void FUN_00bbe910(int, int*); };                            // 0x00bbe910
struct V3_;
struct ICivilization_s00be_bdd0 { void Fn_00bebdd0(const V3_&); };                 // 0x00bebdd0
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(void*) throw(...);           // 0x00c308b0
extern "C" void* __fastcall cEmpireFUN_00c30c80(void*) throw(...);                 // 0x00c30c80
extern "C" void* __fastcall cEmpireGetHomePlanet(void*) throw(...);                // 0x00c31730
struct cEmpire;
void __fastcall cEmpireFUN_00c30930(cEmpire*);                                     // 0x00c30930
class cSPToolData;
class cSPToolManager_s0105_0bb0 { public: bool PlayerUseToolStart(cSPToolData*, float*, uint32_t); };  // 0x01050bb0
struct XformMsg { XformMsg(); };                                                  // 0x00434040
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }  // 0x00ae09b0
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930*); };                        // 0x00478db0
extern "C" int __fastcall FUN_00ad79d0(char* self, int edx, int a, int b);        // 0x00ad79d0
class cTerrainCameraController { public: void LoadZoomProgram(void*); };          // 0x00b11870
struct S_004df400 { void* f(); };                                                 // 0x004df400
struct ThiscallStub { void* FUN_00ac10a0(void*); };                               // 0x00ac10a0
namespace eastl {
class allocator_s0057_bfb0;
template <class C, class A> class basic_string_s0057_bfb0 { public: void RangeInitialize(const C*); };  // 0x0057cc10
template <class T> class vector_s005f_2780 { public: void DoDestroyValues(T*, T*); };                      // 0x005f3680
}
namespace SP { class cMWModel_s005f_2780; }
namespace EA { template <class T> class AutoRefCount_s005f_2780; }
typedef EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> ModelRefElement;
typedef eastl::vector_s005f_2780<ModelRefElement> SpaceModelRefVector;
namespace SP {
class cAchievementsController { public: char AwardAchievement(unsigned int); void SetFlags(unsigned int, unsigned int, char); };   // 0x00676710, 0x00676ed0
}
class cCastingManager { public: void FUN_00ac8cd0(int, int); };                   // 0x00ac8cd0
struct cSelf
{
    // ecx = this only
    bool      FUN_00b5ca60();        // 0x00b5ca60
    void      FUN_01050bb0();        // 0x01050bb0
    bool      FUN_01046f30(void* arg);  // 0x01046f30
    bool      FUN_01017300(void* arg); // 0x01017300
    float     FUN_00c3ae70();        // 0x00c3ae70
    int       FUN_00bb9ae0();        // 0x00bb9ae0
    bool      FUN_00bb9fb0();        // 0x00bb9fb0
    void      FUN_00bb9b30();        // 0x00bb9b30
    void* FUN_00b1fdb0() { return ((SP::cGameNounManager*)this)->GetAvatar(); }        // 0x00b1fdb0  GetAvatar
    void* FUN_00a1ad60() { return ((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }        // 0x00a1ad60  GetPlayerInventory
    void*     FUN_00fedd50();        // 0x00fedd50  GetMissionList
    void*     FUN_010097f0();        // 0x010097f0  StartSetiAmbush
    __forceinline void*     FUN_01001b60() { return ((CReg_s01001700*)this)->FUN_01001b60(); }        // 0x01001b60
    void*     FUN_00f67d90();        // 0x00f67d90
    void*     FUN_00c77bf0(uint32_t key);        // 0x00c77bf0
    void      FUN_00c75740(const struct V3_& v);        // 0x00c75740
    void*     FUN_00c75740(void* a);        // 0x00c75740
    void*     FUN_00c75770();        // 0x00c75770
    void*     FUN_00ba9370(void* id);        // 0x00ba9370
    void      FUN_00c37e60();        // 0x00c37e60  PopToDestination
    void FUN_00ae09b0(int a, void* b, int c) { ((Ns00ae08b0::cTriggerMgr*)this)->PostAction(a, (int)b, c); }        // 0x00ae09b0
    bool      FUN_00d01fb0(void* a, void* b);        // 0x00d01fb0
    float     FUN_00d00a10(void* a, void* b, int c);        // 0x00d00a10
    bool      FUN_0104bd50();        // 0x0104bd50
    __forceinline void*     FUN_0104fa90(void* tool) { return (void*)((cSPToolManager_s0105_0070*)this)->UseToolStop((cSPToolManager_s0105_0070*)tool); }        // 0x0104fa90
    __forceinline void*     FUN_0104f930() { return ::FUN_0104f930((CToolObject*)this); }        // 0x0104f930
    long long FUN_0093a5e0() { return ((EA::Stopwatch*)this)->GetElapsedTime(); }        // 0x0093a5e0  GetElapsedTime
    void FUN_00bc30f0() { ((SP::cSPTimer*)this)->Start(); }  // 0x00bc30f0
    void FUN_0083c800() { ((EA::ArgScript::cCommandBase*)this)->EA::ArgScript::cCommandBase::cCommandBase(); }        // 0x0083c800
    void*     FUN_00dd5a10();        // 0x00dd5a10
    void FUN_00b72870() { ((cFlagObject*)this)->SetFlag2(); }  // 0x00b72870
    void* FUN_00c30f90() { return ((cEmpire_s00c3_0f90*)this)->GetCityKey(); }  // 0x00c30f90
    void*     FUN_00b815a0(void* out, void* in);        // 0x00b815a0
    void FUN_00434040() { ((XformMsg*)this)->XformMsg::XformMsg(); }        // 0x00434040
    void*     FUN_01065af0();        // 0x01065af0
    void      FUN_00dd8640(int a, int b, int c, int d, int e, int f);        // 0x00dd8640

    // ecx = this plus pushed arguments
    void  FUN_00fee0a0(int v);                       // 0x00fee0a0  SetFilter
    void  FUN_00c3bfe0(const Vector3* p);            // 0x00c3bfe0  SetDestination
    void  FUN_00ffc350(void* p, int a, int b, int c, int d);                     // 0x00ffc350
    void FUN_00801950(void* p) { ((cSPUICursorManager*)this)->RunCustomCursorProc((int)p); }                     // 0x00801950
    void FUN_00478db0(void* model) { *(RefPtr*)this = (Counted_s0047_8930*)model; }                 // 0x00478db0
    void  FUN_00c37130(int v);                       // 0x00c37130
    void  FUN_00bd7f70(void* a, void* b);            // 0x00bd7f70
    void FUN_00ad79d0(void* a, void* b) { ::FUN_00ad79d0((char*)this, 0, (int)a, (int)b); }            // 0x00ad79d0
    void  FUN_00c3aa40(void* a, void* b);            // 0x00c3aa40
    void  FUN_00bc2f00(float f, void* p);            // 0x00bc2f00 (2 stack args)
    void  FUN_00ff5ee0(void* a, void* b);            // 0x00ff5ee0
    void FUN_00b32250(int id) { ((SP::cGameTimeManager*)this)->DecPauseGate(id); }                      // 0x00b32250
    __forceinline void  FUN_01017270(void* v) { ((cSPCameraControllerSolarSystem*)this)->FUN_01017270((char)(int)v); }                     // 0x01017270
    void  FUN_00c381e0(void* v);                     // 0x00c381e0
    void  FUN_00c50300(void* a, void* b);            // 0x00c50300
};
class cSPTimer_s00fd_ade0                                     // 0x18 bytes
{
public:
    uint32_t lo;                                   // +0x00
    uint32_t hi;                                   // +0x04
    uint32_t lo2;                                  // +0x08
    uint32_t hi2;                                  // +0x0c
    uint32_t pad[2];                               // +0x10
};
class cSPSpaceGameState                           // object at cAppModeSpace +0x15c
{
public:
    void FUN_01009470(int a, void* b, int c);      // 0x01009470
    void FUN_010039c0(void* a);                    // 0x010039c0
    __forceinline void FUN_01002be0() { ::FUN_01002be0((char*)this); }                           // 0x01002be0
    uint32_t pad00[5];                             // +0x00
    void*    mpEffect;                             // +0x14
    uint32_t pad18[(0x50 - 0x18) / 4];
    uint32_t mFlags;                               // +0x50
};
struct cSpaceSim                                 // FUN_00ffbe50() result
{
    uint8_t pad00[0x55];
    uint8_t mFlag55;                               // +0x55
};
class cGPtr9938                                   // object behind DAT_016d9938
{
public:
    uint32_t pad00[0x160 / 4];
    void*    m160;                                 // +0x160
};
struct cListNode
{
    cListNode* pNext;                              // +0x00
    uint32_t   pad04;
    uint8_t    flag08;                             // +0x08
};
struct cVector
{
    void** begin;                                  // +0x00
    void** end;                                    // +0x04
};
class cObj188
{
public:
    uint8_t pad00[0x49];
    uint8_t flag49;                                // +0x49
};
class cPlayerInventory
{
public:
    uint32_t pad00[0x34 / 4];
    cBody4   mBody;                                // +0x34
    uint32_t pad38[(0x508 - 0x38) / 4];
    uint32_t mTool;                                // +0x508
    uint32_t pad50c[(0x718 - 0x50c) / 4];
    uint32_t mDiseaseTargets;                      // +0x718
};
struct cHall
{
    uint32_t pad00[0x34 / 4];
    cBodyQ   mBody;                                // +0x34
};
class cUfo                                         // object returned by FUN_0102ac50
{
public:
    uint32_t pad00[0x34 / 4];
    cBodyF   mBody;                                // +0x34
    uint32_t pad38[(0x694 - 0x38) / 4];
    Vector3  mPose694;                             // +0x694
    uint32_t pad6a0[(0x6b0 - 0x6a0) / 4];
    uint32_t mB6b0;                                // +0x6b0
    uint32_t pad6b4[(0x7b0 - 0x6b4) / 4];
    uint32_t mB7b0;                                // +0x7b0
};
struct cVesselPtr                                  // cAppModeSpace +0x140
{
    void** mpObj;
};
struct cNounMgr
{
    uint32_t pad00[0x12];
    uint8_t  mFlags48;                             // +0x48
};
namespace SP
{

class cAppModeSpace_s00fd_ade0
{
public:
    void FUN_00fdade0();                                  // 0x00fdade0
    bool FUN_00fdb330(int a, float f1, float f2);         // 0x00fdb330
    bool Activate();                                      // 0x00fdb710
    void FUN_00fdb9a0();                                  // 0x00fdb9a0
    __declspec(noinline) void TransitionFromCivToSpace(int a, int b);          // 0x00fdba50
    __declspec(noinline) void CompleteTransitionFromEntryToNewGame();          // 0x00fdbc20

    uint8_t   pad000[0x0a8];
    cSPTimer_s00fd_ade0  mTimerA8;                                   // +0x0a8  (entry timer)
    uint8_t   pad0c0[0x50];
    cSPTimer_s00fd_ade0  mSpaceTimer;                                // +0x110 (leave-space timer)
    float     mViewX;                                     // +0x128
    float     mViewY;                                     // +0x12c
    uint8_t   pad130[0x10];
    cVesselPtr mVessel140;                                // +0x140
    uint8_t   pad144[0x18];
    cSPSpaceGameState* mpSpaceState;                      // +0x15c
    uint8_t   pad160[0x9];
    bool      mFlag169;                                   // +0x169
    uint8_t   pad16a[0x12];
    void*     mpList17c;                                  // +0x17c (list sentinel)
    void*     mpList180;                                  // +0x180
    uint8_t   pad184[0x4];
    cObj188*  mpObj188;                                   // +0x188
    uint8_t   pad18c[0x2];
    bool      mFlag18e;                                   // +0x18e
    bool      mFlag18f;                                   // +0x18f
    bool      mFlag190;                                   // +0x190
    bool      mFlag191;                                   // +0x191
    bool      mFlag192;                                   // +0x192
};

} // namespace SP
using SP::cAppModeSpace_s00fd_ade0;
// ---- items of slice s00fdade0 end

// ---- items of slice s00fdbd60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);     // 0x0c
    virtual void v10();
};
class cLocalInputState {
public:
    void OnMouseDown(int nButton, int nX, int nY, int nFlags);
    uint8_t mPad00[0x60];
};
class cSPUISpace : public IRefCounted {
public:
    __forceinline void ToggleStarmapFilters(bool bShow) { ((SPUISpace*)this)->ToggleStarmapFilters(bShow); }
    public: void HideBakeTimeSplash_01065af0();  // 0x01065af0
    public: void ShowBakeTimeSplash_01065ab0();  // 0x01065ab0
};
class cSPModeStrategy : public IRefCounted {
public:
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();

    uint8_t mPad1c[0x04];               // 0x1c
    cSPUISpace* mpUISpace;              // 0x20
    uint8_t mPad24[0x08];               // 0x24
    void* mpPlanetView;                 // 0x2c
};
class cGonzagoSubsystemPart {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
};
class cGonzagoSubsystem : public cGonzagoSubsystemPart {
public:
    cGonzagoSubsystem();    // 0x00b5b960
    ~cGonzagoSubsystem();
    uint8_t mPad14[0x54];               // 0x14
};
class cIModeStrategy : public IRefCounted {
public:
    uint8_t mPad14[0x04];               // 0x14
};
class cIHandler : public IRefCounted {
public:
    uint8_t mPad14[0x04];               // 0x14
};
class cAppModeSpace_s00fd_bd60 : public cIModeStrategy, public cGonzagoSubsystem, public cIHandler {
public:
    cAppModeSpace_s00fd_bd60* Construct();  // 0x00fdca00, the constructor
    void Destruct();                         // 0x00fdcba0, the destructor

    __declspec(noinline) void InitSpaceGame();  // 0x00fdbd60 (cAppModeSpace::InitSpaceGame)
    void EnterSpaceGame();  // 0x00fdbee0 (cAppModeSpace::EnterSpaceGame)
    __declspec(noinline) void ShutdownSPG();  // 0x00fdc150 (cAppModeSpace::ShutdownSPG)
    void LoadNewGamePlanet();  // 0x00fdc240 (cAppModeSpace::LoadNewGamePlanet)
    void TransitionFromLoadToPlanet();
    void TransitionFromEditorToPlanet();
    void TransitionToEntry();
    void PlanetOnMouseDown();
    void StopEditorPlay();
    bool OnMouseDown(int nButton, int nX, int nY, int nFlags);  // 0x00fdc520 (cAppModeSpace::OnMouseDown)

    void* mpStarMap;                    // 0x68
    void* mpUniverse;                   // 0x6c
    void* mpTerrain;                    // 0x70
    void* mpPlanetKeyData;              // 0x74
    int   mnPlanetContext;              // 0x78
    void* mpGonzagoWorld;               // 0x7c
    void* mpPlanetView;                 // 0x80
    void* mpStrategy;                   // 0x84
    uint8_t mbInitialized;              // 0x88
    uint8_t mPad89[0x03];               // 0x89
    uint8_t mPad8c[0x3c];               // 0x8c
    cLocalInputState mLocalInput;       // 0xc8
    int   mnDragStartX;                 // 0x128
    int   mnDragStartY;                 // 0x12c
    int   mnDragKind;                   // 0x130
    void* mpEmpire;                     // 0x134
    void* mpPlayer;                     // 0x138
    int   mnPlayerId;                   // 0x13c
    void* mpGonzagoAsset;               // 0x140
    uint8_t mPad144[0x14];              // 0x144
    uint8_t mbSpaceGameActive;          // 0x158
    uint8_t mPad159[0x03];              // 0x159
    cSPModeStrategy* mpGameMode;        // 0x15c
    void* mpHandler;                    // 0x160
    void* mpUISpace;                    // 0x164
    int   mnOldGameMode;                // 0x168
    void* mpEditor;                     // 0x16c
    uint8_t mPad170[0x1c];              // 0x170
    uint8_t mbEditorPlaying;            // 0x18c
    uint8_t mbFlag18d;                  // 0x18d
    uint8_t mbFlag18e;                  // 0x18e
    uint8_t mbFlag18f;                  // 0x18f
    uint8_t mbFlag190;                  // 0x190
    uint8_t mbFlag191;                  // 0x191
    uint8_t mbFlag192;                  // 0x192
    uint8_t mPad193;                    // 0x193
    void* mpListHead;                   // 0x194
};
class cSPSimulatorPlayerUFO {
public:
    void* GetStarRecordUnderMouse();
    void InitForPlanet();
};
class cPlanetModel {
public:
    uint32_t GetPlanetKey();
    public: void Shutdown();  // 0x00b8c0f0
};
class cStarMap {
public:
    void Init();
    void SetInitialVisuals();   // 0x01045500
};
class cEffectsManager {
public:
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
};
class cController {
public:
    void AwardAchievement(uint32_t nAchievement) { ((SP::cAchievementsController*)this)->AwardAchievement(nAchievement); }
};
class cInventory {
public:
    virtual void v00();
    virtual void v04();
    virtual bool AddItem(void* pItem);
};
void ResetSpaceEffects();
void* StarMapManager();
void* NounManager();
void* GetTerrainEditor();

void* AppTimer();
void SetGameMode(uint32_t nMode);
void SetTimeScale(uint32_t fScaleBits);
void SetGameSpeed(uint32_t nSpeed);
void SetPaused(bool bPaused);
extern "C" void* SpaceGameGet() throw(...);
void* MissionActive();
void LoadMissionTuning(uint32_t nKey);
void UnloadMissionTuning();
void RefreshSpaceUI();
void* GetPlayerInventory();
float GetMissionScore();
void SetUniverseView(int nView);
void InitializeUniverseContext(void* pContext);
void ResetUIState();
void ClearSelection(int nId);
void SelectModeSlot(int nSlot);
void ApplyNounChanges();
void* GetPlayerEmpire(void** ppEmpire);
void* LivingUniverseEmpire();
bool IsSpaceGameActive();
void GetEmpireItems(void* pEmpire, void** ppItems);
void* AchievementUnlocked(uint32_t nKey);
void* ControllerFromKey(uint32_t nKey);
bool ReadPropertyKey(void* pList, uint32_t nKey, void** ppOut);
void ShowItemPopup(void* pItem);
void ShutdownSpaceGame();
void ReleaseModeStrategy();
void ResetStarMap();
void ClearSpaceUI();
void UnregisterGameHandler();
void SetCursorMode(int nMode);
void ResetGridHighlight();
void UpdateGridCells(void* pCells, int nCount, float fRadius);
void UpdateGridOverlay(float fRadius, int nCount, void* pCells);
void DrawGridRing(int a);
bool HandleMouseDown(int nButton, int nX, int nY, int nFlags);
void RefreshInputState();
bool IsDraggingNoun();
bool IsStarmapDragging();
void SelectStarRecord(void* pRecord);
void* GetPlayerController(void* pAvatar);
void AttachCamera(void* pCamera, void* pController);
bool IsCameraAttached(void* pCamera, void* pController);
void AttachSelection(void* pCamera, void* pController);
void ShowPlanetPanel(void* pRecord);
void SetLoadedPlanet();
void InitPlanetView();
void* GetActivePlanet();
void* CreatePlanetView(int a, int b);
void SetPlanetViewPlanet(void* pView, int a, int b);
void SetPlanetModelView(int nView);
void EnablePlanetFeatures();
void RefreshPlanetUI();
void* CreateTransitionMessage();
void PostMessage(void* pMessage);
void RefreshModeUI();
void ResetTransitionTuning();
void ShowMissionLog();
void EnterPlanetMode();
void SelectSpaceUI();
void InitializePlanetContext();
void InitSelectionState();
extern uint32_t gSpaceModeSlot;
extern uint32_t gEditorModeSlot;
extern cAppModeSpace_s00fd_bd60* gSpaceAppMode;
// ---- items of slice s00fdbd60 end

// ---- items of slice s00fdcd40 begin (TODO(rewrite): local stubs, replace by canonical classes)
__declspec(noinline) void FUN_00fdb0c0(rw::math::fpu::Vector3Template<float, 0>* out);         // 0x00fdb0c0
extern char    DAT_013f09b4[];               // 0x013f09b4  "Simulator"

extern void* DAT_016dc798;                 // 0x016dc798
float DAT_015b4200 = 100.0f;                 // 0x015b4200
extern float DAT_015b4040;                 // 0x015b4040
float DAT_01488874 = 0.1f;                 // 0x01488874
float DAT_0142eae0 = 700.0f;                 // 0x0142eae0
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
struct B91 : B90 { virtual void a91() {} };
struct V0ci  : B02 { virtual void  Reset(int v) = 0; };                        // +0x0c (1 int)
struct V98   : B37 { virtual void  SetFx(int a, int b) = 0; };                 // +0x98
struct V1c2  : B06 { virtual bool  Test1c(void* a, int b) = 0; };              // +0x1c (2 args)
struct V20s  : B07 { virtual void  Add(void* a, int b) = 0; };                 // +0x20 (2 args)
struct V24   : B08 { virtual bool  GetProp(int id, void** out) = 0; };         // +0x24 (id, out)
struct V2cR  : B10 { virtual bool  GetProp3(int a, int b, void** out) = 0; };  // +0x2c (3 args)
struct V38b  : B13 { virtual void* Get38() = 0; };                             // +0x38
struct V3cq  : B14 { virtual bool  Test3c(void* a) = 0; };                     // +0x3c (1 arg)
struct V40p  : B15 { virtual void  X40(void* a) = 0; };                        // +0x40 (1 arg)
struct V48   : B17 { virtual void  OnEvent() = 0; };                           // +0x48
struct V4c2  : B18 { virtual bool  Test4c(void* a, int b) = 0; };              // +0x4c (2 args)
struct V170  : B91 { virtual void  Release2(void* a, int b) = 0; };            // +0x170
struct cPropVal { uint16_t pad0[9]; uint16_t mKind; };                         // +0x12 property tag
struct cRefObj  { void* vftable; uint32_t m04; uint32_t pad08[14]; int mRef40; };  // ref-counted wrapper
struct cCandidate { uint32_t pad0[79]; void* p13c; };                          // +0x13c picked handle
struct cHostHdr { uint32_t pad0[2]; };                                         // object embedding the mode at +0x08
struct cUnitSlot { uint32_t pad00[0x40 / 4]; void* p40; };                     // +0x40 resident entity
struct cHolder { uint32_t pad00[0xc4 / 4]; void* pC4; };                       // +0xc4 resident entity
struct cD0     { uint32_t pad0[52]; uint32_t mD0; };                           // host +0xd0 state
struct c154    { uint32_t pad0[8];  void*    p20; };                           // +0x20 sub-object
struct cSimObj { uint32_t pad0[10]; uint8_t  mObj28; };                        // vtable object at +0x28
struct cSimPtr { uint32_t pad0[10]; void*    p28; };                           // pointer at +0x28
struct cM44    { uint32_t pad0[17]; uint8_t  m44; };                           // +0x44 flag
struct c24     { uint32_t pad0[9];  void* p24; uint32_t pad28[1]; void* p2c; };  // effect roots
struct c28     { uint32_t pad0[33]; void* p84; };                              // +0x84 sub-object
struct Vec3Pad { uint32_t tag; float x, y, z; };                               // 16-byte padded vector
struct IdKey {                                                                 // 12-byte mode key
    uint32_t a, b, c;
    bool operator!=(const IdKey& other) const { return a != other.a || b != other.b || c != other.c; }
};
IdKey DAT_016d9950 = { 0, 0, 0 };                                              // 0x016d9950  the empty key
struct cContainer {                                                            // noun-manager entity container
    uint32_t  pad0[4];                                                         // +0x00
    uint32_t* mBegin;                                                          // +0x10
    uint32_t* mEnd;                                                            // +0x14
    uint32_t  pad18;                                                           // +0x18
    uint32_t* mExtra;                                                          // +0x1c
};
struct cPtrVector {                                                            // 3-pointer vector (begin/end/cap)
    uint32_t* begin;                                                           // +0x00
    uint32_t* end;                                                             // +0x04
    uint32_t* cap;                                                             // +0x08
};
struct V50x   : B19 { virtual void  X50(int a) = 0; };                         // +0x50 (1 arg)
struct V18v4  : B05 { virtual void  Install4(int a, void* b, void* c, int d) = 0; };  // +0x18 (4 args)
union cFloPtr { float f; void* p; };




void* FUN_00b3d230(int id);                                    // 0x00b3d230
namespace SP { namespace Achievements { extern "C" void* GetController_00675250(); } }                       // 0x00675250
__forceinline void* FUN_01021230() { return (void*)SP::GetActiveStarID(); }                                          // 0x01021230  GetNounManager
__forceinline void  FUN_01022510(void* vec) { SortPlanetsByDistance((cPlanetRange*)vec); }                                 // 0x01022510  sort(vector)
// eastl's uninitialised copy of counted planet references: the result comes back through a hidden pointer
struct PlanetRefIterator {
    uint32_t* mpCurrent;
    PlanetRefIterator() {}
    PlanetRefIterator(uint32_t* p) : mpCurrent(p) {}
};
struct CopyTag { CopyTag() {} };
extern "C" PlanetRefIterator FUN_00bdaa40(PlanetRefIterator first, PlanetRefIterator last, PlanetRefIterator dest, CopyTag tag) throw(...);  // 0x00bdaa40
void* FUN_010219b0(void* a, void* b);                          // 0x010219b0
void* __stdcall FUN_01046fc0(int a);                           // 0x01046fc0
void* FUN_01046fc0();                                          // 0x01046fc0 (no-arg cdecl lazy-singleton getter)
struct cSim;
extern "C" bool FUN_00c8bb00(cSim* sim) throw(...);                                   // 0x00c8bb00
extern "C" void* FUN_00ac86d0(int a) throw(...);                                     // 0x00ac86d0
void* FUN_0105c3d0(void* a, void* b, float f);                 // 0x0105c3d0

__forceinline void* FUN_01002bd0ii() { return SpaceGameGet(); }                  // 0x01002bd0  (2 args)
void** FUN_00fdb230(void** out, uint32_t* begin, uint32_t* end, const uint32_t* key);  // 0x00fdb230
void* FUN_00fdd200();                                          // 0x00fdd200
typedef void* (__fastcall* FUN_00fdd200_fastcall_t)(void*);     // 0x00fdd200 mode in ecx
struct cSelf_s00fd_cd40
{
    // ecx = this only
    int       FUN_00bb9ae0();        // 0x00bb9ae0
    bool      FUN_00bb9fb0();        // 0x00bb9fb0
    void      FUN_00bb9b30();        // 0x00bb9b30
    void*     FUN_00fedd50();        // 0x00fedd50  GetMissionList
    void*     FUN_00970b30();        // 0x00970b30  GetTargetPlanet
    void*     FUN_010097f0();        // 0x010097f0  StartSetiAmbush
    __forceinline void*     FUN_01001b60() { return ((CReg_s01001700*)this)->FUN_01001b60(); }        // 0x01001b60
    void*     FUN_00f67d90();        // 0x00f67d90
    bool      FUN_00c772c0(uint32_t key);        // 0x00c772c0
    void*     FUN_00c77bf0(uint32_t key);        // 0x00c77bf0
    void*     FUN_00c75740(void* a);        // 0x00c75740
    void*     FUN_00ba9370(void* id);        // 0x00ba9370
    void      FUN_00c37e60();        // 0x00c37e60  PopToDestination
    void FUN_00ae09b0(int a, void* b, int c) { ((Ns00ae08b0::cTriggerMgr*)this)->PostAction(a, (int)b, c); }        // 0x00ae09b0
    bool      FUN_00d01fb0(void* a, void* b);        // 0x00d01fb0
    float     FUN_00d00a10(void* a, void* b, int c);        // 0x00d00a10
    float     FUN_01040820(float v);        // 0x01040820
    void*     FUN_00ff3f00();        // 0x00ff3f00
    bool      FUN_0104bd50();        // 0x0104bd50
    __forceinline void*     FUN_0104fa90(void* tool) { return (void*)((cSPToolManager_s0105_0070*)this)->UseToolStop((cSPToolManager_s0105_0070*)tool); }        // 0x0104fa90
    __forceinline void*     FUN_0104f930() { return ::FUN_0104f930((CToolObject*)this); }        // 0x0104f930
    long long FUN_0093a5e0() { return ((EA::Stopwatch*)this)->GetElapsedTime(); }        // 0x0093a5e0  GetElapsedTime
    void      FUN_00571e80();        // 0x00571e80  Restart
    void FUN_00bc30f0() { ((SP::cSPTimer*)this)->Start(); }  // 0x00bc30f0
    void      FUN_00ffc030();        // 0x00ffc030
    bool      FUN_00801400();        // 0x00801400
    void FUN_0083c800() { ((EA::ArgScript::cCommandBase*)this)->EA::ArgScript::cCommandBase::cCommandBase(); }        // 0x0083c800
    void*     FUN_00dd5a10();        // 0x00dd5a10
    void FUN_00b72870() { ((cFlagObject*)this)->SetFlag2(); }  // 0x00b72870
    void* FUN_00c30f90() { return ((cEmpire_s00c3_0f90*)this)->GetCityKey(); }  // 0x00c30f90
    void*     FUN_00b25c30();        // 0x00b25c30
    void*     FUN_00b815a0(void* out, void* in);        // 0x00b815a0
    void FUN_00434040() { ((XformMsg*)this)->XformMsg::XformMsg(); }        // 0x00434040
    __forceinline void*     FUN_01065af0() { ((cSPUISpace*)this)->HideBakeTimeSplash_01065af0(); return 0; }        // 0x01065af0
    void      FUN_00ad7ad0();        // 0x00ad7ad0
    void      FUN_00dd8640(int a, int b, int c, int d, int e, int f);        // 0x00dd8640
    void      FUN_01009a40(void* ufo);        // 0x01009a40

    // ecx = this plus pushed arguments
    void  FUN_00fee0a0(int v);                       // 0x00fee0a0  SetFilter
    void  FUN_007c3d30(int, void* loc, int, int);    // 0x007c3d30  GetCameraLocationInfo
    void  FUN_00c3bfe0(const Vector3* p);            // 0x00c3bfe0  SetDestination
    void  FUN_00ad7a30(void* arg);                   // 0x00ad7a30
    void  FUN_00ffc350(void* p, int a, int b, int c, int d);                     // 0x00ffc350
    void  FUN_008013d0(int v);                       // 0x008013d0
    void FUN_00801950(void* p) { ((cSPUICursorManager*)this)->RunCustomCursorProc((int)p); }                     // 0x00801950
    void  FUN_00801980(int v);                       // 0x00801980
    void FUN_00478db0(void* model) { *(RefPtr*)this = (Counted_s0047_8930*)model; }                 // 0x00478db0
    void  FUN_00c37130(int v);                       // 0x00c37130
    void  FUN_00bd7f70(void* a, void* b);            // 0x00bd7f70
    void FUN_00ad79d0(void* a, void* b) { ::FUN_00ad79d0((char*)this, 0, (int)a, (int)b); }            // 0x00ad79d0
    void  FUN_00c3aa40(void* a, void* b);            // 0x00c3aa40
    void  FUN_00c3daa0(float f);                     // 0x00c3daa0
    void  FUN_00bc2f00(float f, void* p);            // 0x00bc2f00 (2 stack args)
    void  FUN_00ff5ee0(void* a, void* b);            // 0x00ff5ee0
    void FUN_00b32250(int id) { ((SP::cGameTimeManager*)this)->DecPauseGate(id); }                      // 0x00b32250
    bool  FUN_006a25a0(int id);                      // 0x006a25a0
    void  FUN_0102f660(Vector3* out);                // 0x0102f660
    void  PlanetOnMouseDownOverTerrain(void* v);                     // 0x00fda2e0
    __forceinline void  FUN_01017270(void* v) { ((cSPCameraControllerSolarSystem*)this)->FUN_01017270((char)(int)v); }                     // 0x01017270
    void  FUN_00c4cb90(void* a, void* b);            // 0x00c4cb90
    void  FUN_00c50300(void* a, void* b);            // 0x00c50300

    // ---- additional callees for the transition helpers (ecx = this only) ----
    void*     FUN_00ba6f20();                        // 0x00ba6f20
    void*     FUN_00c7a160(void* a);                 // 0x00c7a160
    void      FUN_00c7ba90(void* a);                 // 0x00c7ba90
    void      FUN_00c7ad40(void* a);                 // 0x00c7ad40
    void      FUN_00c79fa0(void* a);                 // 0x00c79fa0
    void FUN_00b7dec0() { ((Gm_s00b7daf0*)this)->FUN_00b7dec0(); }  // 0x00b7dec0
    void*     FUN_00c8b770();                        // 0x00c8b770
    int       FUN_00c70e00();                        // 0x00c70e00
    int       FUN_00c70fb0();                        // 0x00c70fb0
    bool      FUN_00c44c80();                        // 0x00c44c80
    __forceinline int       FUN_01030e10() { return ((SP::cSPMission*)this)->GetMissionID(); }                        // 0x01030e10
    int FUN_00970b30i() { return (int)((SP::cSPMission*)this)->GetTargetPlanet(); }                       // 0x00970b30  (integer form)
    void      FUN_00bb5b70(void* a, void* b);                 // 0x00bb5b70
    void FUN_00b11870(int a) { ((::cTerrainCameraController*)this)->LoadZoomProgram((void*)a); }                   // 0x00b11870
    void      FUN_00b12dd0(void* a, void* b, int c);  // 0x00b12dd0
    void FUN_00b10340(float a, float b, float c) { ((cTerrainCameraController_s00b1_0200*)this)->FUN_00b10340(a, b, c); }     // 0x00b10340
    void*     FUN_00c326b0();                        // 0x00c326b0
    void      FUN_00c3c190(void* a);                 // 0x00c3c190
    float     FUN_00c3ae70();                        // 0x00c3ae70
    void      FUN_00c381e0(void* a);                 // 0x00c381e0
    void*     FUN_00b815a0i();                       // 0x00b815a0  (ptr form)
    void*     FUN_0101727f();                        // 0x01017270
    void      FUN_004e0880(int a);                   // 0x004e0880
    void FUN_00bbe910(void* a, void* b) { ((SimListHelper*)this)->FUN_00bbe910((int)a, (int*)b); }  // 0x00bbe910
    void*     FUN_00bb1340(void* a);                        // 0x00bb1340
    bool f(int p);
    void FUN_00b5cde0(int a) { f(a); }                        // 0x00b5cde0
    void      FUN_00b5f950(void* a);                 // 0x00b5f950
    void      FUN_01017270x(void* a);                // 0x01017270
    void*     FUN_0104bd50i();                       // 0x0104bd50
    void FUN_00b93c60(int count, void* extra) { ((V_00b93c60*)this)->init(count, (int)extra); }  // 0x00b93c60  (local vector build)
    void      FUN_01048e00x();                       // 0x01048e00
    __forceinline int       FUN_0103ac40(void* a) { return (int)((PlanetCls*)this)->find((int*)a); }                 // 0x0103ac40
    __forceinline int       FUN_0103fba0(void* a, void* b) { ((SP::cSPSpaceTrading_s0103_eff0*)this)->FUN_0103fba0((ResourceKey const*)a, (int)b); return 0; }        // 0x0103fba0
    void      FUN_00dd8640i(int a, int b, int c, int d, int e, int f);                       // 0x00dd8640

    // ---- callees receiving their object in ecx, reached through a stored pointer ----
    void*     FUN_01003070();                        // 0x01003070
    __forceinline void      FUN_01003160() { ::FUN_01003160((SimGame_s0100_21a0*)this); }                        // 0x01003160
    void      FUN_01003a50();                        // 0x01003a50
    void      FUN_01009470(int a, void* b, int c);   // 0x01009470
    void      FUN_010039c0(void* a);                 // 0x010039c0
    void      FUN_01036620(int a);                   // 0x01036620
    void      FUN_00676e90(int a, int b);                        // 0x00676e90
    __forceinline void      FUN_01014a80i(int a, int b) { ((SimUniverse*)this)->AdjustAwareness(a, (eAwarenessAdjustment)b); }          // 0x01014a80
    void FUN_006a17e0m(int a, int b) { ((SP::cDirectPropertyList*)this)->SetBoolProperty(a, b != 0); }           // 0x006a17e0  (ecx = app property list)
    __forceinline void      FUN_0101be60() { ((SP::cSPCameraControllerSolarSystem_s0101_bd10*)this)->snapToSystem(); }                        // 0x0101be60
    bool      FUN_0100a7c0m();                       // 0x0100a7c0
    void      FUN_00fdc980();                        // 0x00fdc980  (host object)
};
class cSPTimer_s00fd_cd40                                     // 0x18 bytes
{
public:
    uint32_t lo;                                   // +0x00
    uint32_t hi;                                   // +0x04
    uint32_t lo2;                                  // +0x08
    uint32_t hi2;                                  // +0x0c
    uint32_t pad[2];                               // +0x10
};
namespace SP
{

class cAppModeSpace_s00fd_cd40
{
public:
    void FUN_00fdade0();                                  // 0x00fdade0
    bool FUN_00fdb330(int a, float f1, float f2);         // 0x00fdb330
    bool Activate();                                      // 0x00fdb710
    void FUN_00fdb9a0();                                  // 0x00fdb9a0
    __declspec(noinline) void TransitionFromCivToSpace(int a, int b);          // 0x00fdba50
    __declspec(noinline) void CompleteTransitionFromEntryToNewGame();          // 0x00fdbc20
    bool Init(void* arg);                                 // 0x00fdcd40
    void PreGameModeTransition(int a1, void* a2);         // 0x00fdcee0
    __declspec(noinline) void FUN_00fdd320(int a1, void* a2);                  // 0x00fdd320
    void TransitionFromPlanetToSolar(void* a1, int a2);   // 0x00fdd390
    void TransitionThroughWormhole();                     // 0x00fdd4f0
    void TransitionFromGalaxyToSolar();                   // 0x00fdd5a0

    uint8_t   pad000[4];                                  // +0x000
    uint8_t   mSub04[0x80];                               // +0x004 embedded event-target sub-object
    EA::Messaging::Server*   mpHandlerServer;              // +0x084 AutoHandler: server, handler, ids, id count, priority
    EA::Messaging::IHandler* mpHandler;                    // +0x088
    const unsigned int*      mpHandlerIds;                 // +0x08c
    unsigned int             mHandlerIdCount;              // +0x090
    int                      mHandlerPriority;             // +0x094
    uint8_t   pad98[0x10];
    cSPTimer_s00fd_cd40  mTimerA8;                                   // +0x0a8  (entry timer)
    uint8_t   pad0c0[0x50];
    cSPTimer_s00fd_cd40  mSpaceTimer;                                // +0x110 (leave-space timer)
    float     mViewX;                                     // +0x128
    float     mViewY;                                     // +0x12c
    uint8_t   pad130[0x4];
    void*     mpVessel134;                                // +0x134
    union cFloPtr m138;                                   // +0x138
    union cFloPtr m13c;                                   // +0x13c
    cVesselPtr mVessel140;                                // +0x140
    uint8_t   mObj144;                                    // +0x144 (embedded object)
    uint8_t   pad145[0xf];
    void*     mpSpace154;                                 // +0x154
    uint8_t   pad158[0x4];
    cSPSpaceGameState* mpSpaceState;                      // +0x15c
    uint8_t   pad160[0x9];
    bool      mFlag169;                                   // +0x169
    bool      mFlag16a;                                   // +0x16a
    uint8_t   pad16b[0x5];
    void*     mpList170;                                  // +0x170 (list sentinel)
    uint8_t   pad174[0x8];
    void*     mpList17c;                                  // +0x17c (list sentinel)
    void*     mpList180;                                  // +0x180
    uint8_t   pad184[0x4];
    cObj188*  mpObj188;                                   // +0x188
    uint8_t   pad18c[0x2];
    uint8_t   mFlag18e;                                   // +0x18e
    bool      mFlag18f;                                   // +0x18f
    bool      mFlag190;                                   // +0x190
    bool      mFlag191;                                   // +0x191
    bool      mFlag192;                                   // +0x192
};

} // namespace SP
using SP::cAppModeSpace_s00fd_cd40;
// ---- items of slice s00fdcd40 end

// ---- items of slice s00fdf9f0 begin (TODO(rewrite): local stubs, replace by canonical classes)


extern "C" void* FUN_00b3d430();                                               // 0x00b3d430 TerraformingManager
extern "C" void* FUN_00b25fb0();                                               // 0x00b25fb0 GetPlayerCivilization
extern "C" void  FUN_00b515e0();                                               // 0x00b515e0
extern "C" void  FUN_00b87bb0();                                               // 0x00b87bb0
extern "C" void  FUN_00b88420(...);                                            // 0x00b88420
extern "C" void  FUN_00b8d750(...);                                            // 0x00b8d750
extern "C" void  FUN_00b8de30(...);                                            // 0x00b8de30
extern "C" void  FUN_010219b0(...);                                            // 0x010219b0
extern "C" void  FUN_01066d60(...);                                            // 0x01066d60
extern "C" void* FUN_00c713c0();                                               // 0x00c713c0
extern "C" void* FUN_00a1c4e0(void*);                                          // 0x00a1c4e0
extern "C" void  FUN_00ff3540();                                               // 0x00ff3540
extern "C" void  FUN_00ff0940();                                               // 0x00ff0940
extern "C" void  FUN_00ffd390(...);                                            // 0x00ffd390
extern "C" void  FUN_01003690();                                               // 0x01003690
void FUN_00b236c0(Owner*, Src*);                                                      // 0x00b236c0
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();                                          // 0x00cd7d10
struct cLogHolder;
extern "C" void Fn_00d3d420(cLogHolder* p) throw(...);                                        // 0x00d3d420
extern "C" void* FUN_00acdff0();                                               // 0x00acdff0
struct VObj;
extern "C" bool FUN_00b1e500(VObj* o, int id);                                               // 0x00b1e500
extern "C" void  FUN_0102f660_hook(void*);                                     // 0x0102f660
extern "C" void  FUN_00c75770_hook();                                          // 0x00c75770
typedef unsigned int   u32;
typedef int            i32;
typedef float          f32;
struct Vec3_s00fd_f9f0 { f32 x, y, z; };
namespace SP {
 class cAppModeSpace_s00fd_f9f0; 
}
class cTerraformingManager;
class cGameNounManager_s00fd_f9f0;
extern f32  kFloat100;              // 0x013ec4d0  planet-grid scale
extern char g_cityNounTypeId[];        // 0x018c43e8
__forceinline i32 FUN_01021230_s00fd_f9f0() { return (i32)SP::GetActiveStarID(); }      // 0x01021230
extern "C" void  FUN_00fdc340(Vec3_s00fd_f9f0 const* v, f32 scale);                       // 0x00fdc340 UpdateSpaceGrid
extern "C" void* FUN_00fdb280(void* begin, Vec3_s00fd_f9f0 const* v, u32 flags);          // 0x00fdb280
extern "C" void* FUN_00c713e0(u32);                                            // 0x00c713e0
extern "C" void  FUN_00c73b60(u32);                                            // 0x00c73b60
extern "C" void* FUN_00c71030(u32);                                            // 0x00c71030
extern "C" i32   FUN_00c710c0();                                               // 0x00c710c0
extern "C" i32   FUN_00c6ffc0(u32);                                            // 0x00c6ffc0
extern "C" i32   FUN_00c70bf0(u32);                                            // 0x00c70bf0
extern "C" i32   FUN_00c6ffa0();                                               // 0x00c6ffa0
extern "C" i32   FUN_00c73cf0(u32);                                            // 0x00c73cf0
extern "C" i32   FUN_00c73ff0(void*);                                          // 0x00c73ff0
extern "C" i32   FUN_00c74280(void*);                                          // 0x00c74280
extern "C" i32   FUN_00c70e00();                                               // 0x00c70e00
extern "C" i32   FUN_00fda750(void*);                                          // 0x00fda750
extern "C" u32   FUN_00b1e700();                                               // 0x00b1e700
extern "C" void  FUN_00fdba50(SP::cAppModeSpace_s00fd_f9f0*, i32, i32);                   // 0x00fdba50
class cRefObj_s00fd_f9f0 {
public:
    virtual void v00();                  // +0x00
    virtual void v04();                  // +0x04  AddRef
    virtual void v08();                  // +0x08  Release
};
class cResultObj {
public:
    virtual void r00();                  // +0x00
    virtual void r04();                  // +0x04
    u8 mPad[0x30];                       // +0x08
    u8 mTail[0x40];                      // +0x34
};
class cGridQuery {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual Vec3_s00fd_f9f0* s2c();                 // +0x2c  current position
};
class cGridQuery2 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual Vec3_s00fd_f9f0* s2c();                 // +0x2c  current position
};
class cSpaceObj {
public:
    u8         mPad_000[0x120];
    cGridQuery mSub_120;                 // +0x120
};
class cSPSimPlanetHighLOD : public cRefObj_s00fd_f9f0 {
public:
    cSPSimPlanetHighLOD* FUN_00ff8970(); // 0x00ff8970 (build / install vtable)
    void ActivatePlanet(void* planet);   // 0x00ff9800
    public: void FUN_00ffc030();  // 0x00ffc030
};
class cSimGame {
public:
    u8   mPad_000[0x54];
    cSPSimPlanetHighLOD* mp_54;          // +0x54
};
class cGameNounManager_s00fd_f9f0 {
public:
    void* FUN_00b21340(void* a, void* b, void* c, void* d, void* e);  // 0x00b21340 GetGameDataVector
};
struct cDataVec {
    u32    mUnk_00;                      // +0x00
    void** mpBegin;                      // +0x04
    void** mpEnd;                        // +0x08
};
class cPlayerInventory_s00fd_f9f0 {
public:
    u8          mPad_000[0x34];
    cGridQuery2 mSub_34;                 // +0x34
};
class cSPSimulatorSpaceGame_s00fd_f9f0 {
public:
};
class cTerraformingManager {
public:
    void FUN_00bc1450(void* planet);     // 0x00bc1450
};
namespace SP
{
class cAppModeSpace_s00fd_f9f0 {
public:
    void  InitHighLODSim();
    __declspec(noinline) void  HandleMessage();  // 0x00fdfbc0 (cAppModeSpace::HandleMessage)
    void  FUN_00fe0160();

    u8        mPad_000[0x24];
    u8        mb_24;                     // +0x24 transition-data initialised flag
    u8        mPad_025[0x15c - 0x25];
    cSimGame* mp_15c;                    // +0x15c
};
} // namespace SP
using SP::cAppModeSpace_s00fd_f9f0;
// ---- items of slice s00fdf9f0 end

// ---- items of slice s00fe1a20 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline char* EmptyString() { return (char*)gEmptyString16; }     // 0x1667bac
extern bool g_falseConst;    // 0x13ec47c
struct BoolVec {
    char* b;
    char* e;
    char* cap;
    void Construct(const bool* v) { ((eastl::basic_string_s0057_bfb0<char, eastl::allocator_s0057_bfb0>*)this)->RangeInitialize((const char*)v); }   // 0x57cc10
    void Destroy() { if (cap - b > 1 && b) ::operator delete[](b); }
};
void __cdecl BoolVec_DoInsertValue(void* pos, const void* value, int n);  // 0x11e0744 (vector<bool,fixed_vector_allocator>::DoInsertValue)
struct IGameInputManager {
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void SetTriggerConfig(const char* name, int a, int b) = 0;  // +0x10
    virtual void v5() {}
    virtual void v6() {}
    virtual void v7() {}
    virtual void InstallStateMachine(void* sm, int a, int b) = 0;       // +0x20
};
struct ILocale {
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual const void* GetLanguage() = 0;   // +0x14
};
extern "C" ILocale* __cdecl StatusDisplay() throw(...);             // 0x67de40
bool __cdecl LanguageEquals(const void* str, const wchar_t* lit);  // 0x6ab760 (basic_string == wchar_t*)
struct cArgCommandCtor { void* Init(int); };       // 0xb198d0, defined in SPGonzago/_at_00b10000.cpp
namespace eastl { class string_s00b1c8d0; }
class cStateMachineHost_s00b1c8d0 { public:         // defined in SPGonzago/_at_00b10000.cpp
    void AddTransition(int fromState, int eventType, int keyMod, int eventValue, int object, int objectFlags, int messageId,
                       int messageParam, int toState, int longMouseMove, const eastl::string_s00b1c8d0& comment, bool stackOp);  // 0xb1c8d0
};
struct IntVecNode;
struct IntVecMap { void DoNuke(IntVecNode* pNode); };  // 0xb1b830, defined in SPGonzago/_at_00b10000.cpp
struct StateMachineBuilder {
    void Init(void* tree) { ((cArgCommandCtor*)this)->Init((int)tree); }
    void AddStateName(int idx, const char* s) { ((cStateMachineHost*)this)->DeclareState(idx, s); }   // 0xb1c080
    __forceinline void AddTransition(int fromState, int eventType, int keyMod, int eventValue, int object, int objectFlags, int messageId,
                                     int messageParam, int toState, int longMouseMove, const void* comment, bool stackOp) {
        ((cStateMachineHost_s00b1c8d0*)this)->AddTransition(fromState, eventType, keyMod, eventValue, object, objectFlags, messageId,
                                                            messageParam, toState, longMouseMove, *(const eastl::string_s00b1c8d0*)comment, stackOp);
    }
};
struct BuilderCleanup {
    void Destroy(uint32_t x) { ((IntVecMap*)this)->DoNuke((IntVecNode*)x); }
};
// ---- items of slice s00fe1a20 end

// ---- items of slice s00fe2ec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint8_t uint8;
typedef uint16_t uint16;
typedef uint32_t uint32;
typedef uint64_t uint64;
struct Matrix3 { float m[9]; Matrix3() {} };
struct Transform {
    uint16 mnFlags;
    uint16 mnTransformCount;
    cSPVector3 mOffset;
    float mfScale;
    Matrix3 mRotation;
    __forceinline Transform() { ((XformMsg*)this)->XformMsg::XformMsg(); }  // 0x00434040
    void SetOffset(const cSPVector3& v) { mnFlags |= 4; mnTransformCount++; mOffset = v; }
    void SetRotation(const Matrix3& m) { mRotation = m; mnFlags |= 2; mnTransformCount++; }
};
namespace SP {
cSPVector3 normalized_safe(const cSPVector3& v);
}
namespace SP {
cSPVector3 OrthogonalVector(const cSPVector3& v);
}
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& facing, const rw::math::fpu::Vector3Template<float, 0>& up);  // 0x0069b440
__forceinline Matrix3 Matrix3FromFacingAndUp(const cSPVector3& facing, const cSPVector3& up)
{
    Matrix3 m;
    Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)&m, (const rw::math::fpu::Vector3Template<float, 0>&)facing, (const rw::math::fpu::Vector3Template<float, 0>&)up);
    return m;
}
}
struct SpaceMsg {
    uint32 pad0[2];
    uint32 p8;
    uint32 pad1;
    uint32 p10;
    uint32 pad2;
    uint32 p18;
};
struct KeyTriple {
    uint32 a, b, c;
    KeyTriple() {}
    KeyTriple(uint32 x, uint32 y, uint32 z) : a(x), b(y), c(z) {}
};
struct cGameDataVt {
    virtual void v00();
    virtual void v04();
    virtual cGameDataVt* GetSelf();        // +8
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual uint32 GetID();                 // +0x2c
};
struct cCombatantLike : cGameDataVt {};
struct cCombatant_s00fe_2ec0 : cCombatantLike {
    int GetDamageState() { return ((const SP::cCombatant*)this)->GetDamageState(); }                   // 0x8e7f80
};
struct Ivfn58 {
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
    virtual bool IsDestroyed();             // +0x58
};
struct cCommunity_s00fe_2ec0 {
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
    virtual uint32 GetOwnerID();            // +0x4c
    char pad[0x11c];
    Ivfn58 m120;                            // +0x120
};
struct cBuildingLike {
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
    virtual cCommunity_s00fe_2ec0* GetCommunity();     // +0x84
};
struct cCreatureLike {
    __declspec(noinline) cCommunity_s00fe_2ec0* GetCommunity();             // 0xbce5c0
};
struct cEnemyLike {
    char pad[0x714];
    int mState;                             // +0x714
};
struct cInvSub34 {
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
    virtual cSPVector3* GetDestination();      // +0x2c
};
struct cInvBase0 {
    virtual void v00();
    char pad04[0x30];
    cInvSub34 m34;                          // +0x34
    char pad38[0x508 - 0x38];
};
struct cPlayerInventory_s00fe_2ec0 : cInvBase0, cCombatantLike {};
struct cSpaceSim_s00fe_2ec0 {
    __forceinline void SetPlanetDestination(cSPVector3* pos, int a, int b, int c, int d) { ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->SetPlanetDestination((float*)pos, a, b, c, d); } // 0xffc350
};
struct cEmpire_s00fe_2ec0 {
    char pad[0x84];
    uint32 mPoliticalID;                    // +0x84
    bool IsDestroyed();                     // 0xc30910
    void Fn930() { cEmpireFUN_00c30930((cEmpire*)this); }  // 0xc30930
    __declspec(noinline) void Fn9b0(int);                        // 0xc309b0
    bool IsAlly() { return cEmpireIsPlayerCurrentStar(this); }  // 0xc308b0
    struct cPlanetRecord_s00fe_2ec0* GetHomePlanet() { return (struct cPlanetRecord_s00fe_2ec0*)cEmpireGetHomePlanet(this); }  // 0xc31730
};
struct cPlanetRecord_s00fe_2ec0 {
};
struct cPlanet_s00fe_2ec0 {
    char pad[0x13c];
    cPlanetRecord_s00fe_2ec0* mRecord;                 // +0x13c
    __declspec(noinline) void Fn430(int, int);                   // 0xc71430
};
struct cTerrainSphere_s00fe_2ec0 {
};
struct cNounManager {
    __declspec(noinline) cTerrainSphere_s00fe_2ec0* GetCurrentTerrainSphere(); // 0xf67d90
    __declspec(noinline) void* GetFn2c0();                       // 0xace2c0
};
struct cRelationshipManager_s00fe_2ec0 {
    __declspec(noinline) bool IsAtWar(cEmpire_s00fe_2ec0* e, int b);        // 0xd01ff0
    __declspec(noinline) float GetEvent(uint32 a, uint32 b, uint32 ev); // 0xd01b80
    __declspec(noinline) float RecordEvent(uint32 a, uint32 b, uint32 ev, float f); // 0xd06240
};
struct cEventLog {
    __declspec(noinline) void PostFeedbackEvent(uint32 a, uint32 b, int c, int d, int e, int f); // 0xdd8640
};
struct cTribeLike {
};
struct cGameNounManager_s00fe_2ec0 {
    char pad[0x50];
    union {                                 // +0x50
        struct { bool mbFlag0 : 1; bool mbSpaceMission : 1; };
        struct { uint32 mFlags0to3 : 4; uint32 mbTutorialMission : 1; };
    };
};
struct cSpeciesManager {
    void* GetProfile(const KeyTriple& key) { return ((SP::cSPEditorSpeciesManager_s004d_f2d0*)this)->GetProfile((const EA::ResourceMan::Key&)key); } // 0x4df550
};
struct IMessageServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void PostMSG(uint32 id, int a, int b, int c); // +0x18
};
struct IGameInputManager_s00fe_2ec0 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void Reset();                   // +0x1c
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
    virtual void v30();
    virtual int GetMode();                  // +0x34
    virtual void SetMode(int m);            // +0x38
};
struct IPosSource {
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
    virtual void GetPosition(cSPVector3& out, int a, cCombatantLike* who); // +0x40
};
struct IVisualEffect {
    virtual void v00();
    virtual int Release();                  // +4
    virtual void Start(int);                // +8
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void SetTransform(const Transform& t); // +0x18
};
template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T** AsPPTypeParam();                    // 0xa16f40
};
struct IEffectsManager {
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
    virtual bool CreateVisualEffect(uint32 id, int flags, IVisualEffect** out); // +0x2c
};
struct cCameraController {
};
struct ICameraManager {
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
    virtual void* GetActiveCameraController(); // +0x38
};
struct IApp {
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
    virtual ICameraManager* GetCameraManager(); // +0x50
};
struct IConfigManager {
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
    virtual void* GetPropertyList(uint32 id); // +0x30
};
struct cA98 { };            // 0xa98020
struct cDD4 { void Fn(); };                 // 0xadda70
struct cUniverseContext;
struct cWarSystem { };       // 0x100d9f0
extern cWarSystem* g_WarSystem;             // 0x16dc798
namespace SP {
cSpaceSim_s00fe_2ec0* GetUFOSimulator();               // 0xffbe50
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
cGameTimeManager* GameTimeManager();        // 0xb3d380
}
namespace SP {
}
namespace SP {
}
namespace SP {

}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern "C" cA98* GetHud() throw(...);                             // 0x1015df0
}
namespace SP {
__forceinline cPlanet_s00fe_2ec0* GetActivePlanet_s00fe_2ec0() { return (cPlanet_s00fe_2ec0*)SP::GetActivePlanet(); }                 // 0x1021260
}
namespace SP {
}
namespace SP {
}
namespace SP {
uint32 GetPlayerEmpireID();                 // 0x1021090
}
namespace SP {
}
namespace SP {
__forceinline cUniverseContext* GetUniverseContext() { return (cUniverseContext*)::GetUniverseContext(); }     // 0x1021080
}
namespace SP {
extern "C" cCreatureLike* FUN_00bcd430(cCombatant_s00fe_2ec0* c) throw(...);   // 0xbcd430
}
namespace SP {
extern "C" cBuildingLike* FUN_00c5b430(cCombatant_s00fe_2ec0* c) throw(...);   // 0xc5b430
}
namespace SP {
extern "C" cEnemyLike* FUN_00ae3370(cCombatant_s00fe_2ec0* c) throw(...);         // 0xae3370
}
namespace SP {
extern "C" bool IsHostileToAll(cPlanet_s00fe_2ec0* p) throw(...);           // 0x102c600
}
namespace SP {
}
namespace SP {
extern "C" cCommunity_s00fe_2ec0* FUN_00ac9dd0(void* a, uint32 id) throw(...); // 0xac9dd0
}
namespace SP {
extern "C" void SP_DoCommunityReaction(cCommunity_s00fe_2ec0* c, float f, uint32 id) throw(...); // 0xff5270
}
namespace SP {
extern "C" void* FUN_00c032a0(uint32 s) throw(...);    // 0xc032a0
}
namespace SP {
extern "C" void ScanBuilding(void* c) throw(...);                 // 0x1058680
}
namespace SP {
struct cScannable { KeyTriple GetKey(); }; // 0xc3e1e0
}
namespace SP {
extern "C" cScannable* FUN_00fd9e60(uint32 s) throw(...);        // 0xfd9e60
}
namespace SP {
void ScanObject(const KeyTriple& key);               // 0x10534c0
}
namespace SP {
class cUIBanningContent { public: static void ToggleBanningContent(bool); static void EndBanMode(bool); };  // 0x00dd17f0 / 0x00dd1840
}
namespace SP {

}
namespace SP {
}
namespace SP {
}
namespace SP {
__forceinline void CommEvent(uint32 id, cEmpire_s00fe_2ec0* e, const ResKey& a, const ResKey& b, void* ctx, int c, const ResKey& d, const ResKey& f)  // 0xe39ab0
{ ::FUN_00e39ab0(id, e, (int*)&a, (::uint32_t*)&b, (int)ctx, c, (::uint32_t*)&d, (int*)&f); }
}
namespace SP {
}
uint32 SPIDFromName(const char* name);      // 0x571cf0
namespace EA {
class Stopwatch_s00fe_2ec0 { public:
    uint64 mnStartTime;
    uint64 mnTotalElapsedTime;
    uint32 mnUnits;
    float mfCoefficient;
    void Reset() { mnStartTime = 0; mnTotalElapsedTime = 0; }
};
}
struct ListNode { ListNode* mpNext; ListNode* mpPrev; };
struct ListIter {
    ListNode* mpNode;
    ListIter(ListNode* p) : mpNode(p) {}
    ListIter(const ListIter& x) : mpNode(x.mpNode) {}
};
struct KeyList {
    ListNode mNode;
    ListIter begin() { return ListIter(mNode.mpNext); }
    ListIter end() { return ListIter(&mNode); }
    bool empty() const { return mNode.mpNext == &mNode; }
    __declspec(noinline) ListIter erase(ListIter it);            // 0xfdc4b0
};
ListIter FindKey(ListIter first, ListIter last, const KeyTriple& value); // 0xfdb230
struct cIModeStrategy_s00fe_2ec0 { virtual void ms00(); };
struct IHandler_s00fe_2ec0 { virtual bool HandleMessage(uint32 messageID, void* msg); };
namespace SP {
class cAppModeSpace_s00fe_2ec0 : public cIModeStrategy_s00fe_2ec0, public IHandler_s00fe_2ec0 {
public:
    virtual bool HandleMessage(uint32 messageID, void* msg);  // 0x00fdfbc0 (SP::cAppModeSpace::HandleMessage)
    void Fnabf0();                          // 0xfdabf0
    void SetDefaultPickPriority();          // 0xfddba0
    void Fndfa0();                          // 0xfddfa0
    void HandleMessage2();                  // 0xfdfbc0
    void LoadStateMachine(void* props);     // 0xfe1a20

    char pad08[0x110 - 0x8];
    EA::Stopwatch_s00fe_2ec0 mWarpTimer;               // +0x110
    char pad128[0x15c - 0x128];
    cGameNounManager_s00fe_2ec0* mpGameNounManager;    // +0x15c
    char pad160[0x16a - 0x160];
    bool mbMissionsDone;                    // +0x16a
    char pad16b[0x170 - 0x16b];
    KeyList mMissions;                      // +0x170
    char pad178[0x18c - 0x178];
    bool mbPendingPlanet;                   // +0x18c
};
}
// ---- items of slice s00fe2ec0 end

// ---- items of slice s00fddba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool gViewFlagA = false;             // 0x016dd441
// cheat keyword the space game adds and removes with the cheat manager
const char* gRaidCheatName = "raid";
void operator delete[](void* p);                                                                                       // 0x00f47380
#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
#define VIRT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
extern const Vector3 kUpAxisY;      // 0x015b4028 (0, 1, 0)
extern const Vector3 kUpAxisZ;      // 0x015b4034 (0, 0, 1)
extern "C" const Vector3 kFlyOutScale;  // 0x015b4204 (x = 10.0)
class cSpatialObject
{
public:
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
    virtual const Vector3* GetPosition();                  // +0x2c
    virtual const Quaternion* GetOrientation();            // +0x30
};
class cPlanet : public cSpatialObject
{
public:
    uint32_t pad04[(0x13c - 0x04) / 4];
    SP::cPlanetRecord* mpRecord;                                 // +0x13c
};
class cSolarSystem
{
public:
    uint32_t pad00[0x10 / 4];
    cPlanet** mPlanetsBegin;                               // +0x10
    cPlanet** mPlanetsEnd;                                 // +0x14
};
class cStar
{
public:
    cSolarSystem* GetSolarSystem();                        // 0x00c8b770
    virtual int AddRef();
    virtual int Release();
};
class cSPGameDataUFO
{
public:
    void SetDestination(const Vector3* p);                 // 0x00c3bfe0
    void SetDestination(cPlanet* planet);                  // 0x00c3c190
    void PopToDestination();                               // 0x00c37e60

    uint32_t       pad00[0x34 / 4];
    cSpatialObject mSpatial;                               // +0x34
    uint32_t       pad38[(0x730 - 0x38) / 4];
    Quaternion     mOrientation;                           // +0x730
};
class cEffect
{
public:
};
class cSPSpaceGameState_s00fd_dba0                                    // object at cAppModeSpace +0x15c
{
public:
    void Update();                                         // 0x01003a50
    uint32_t pad00[0x14 / 4];
    cEffect* mpActiveEffect;                               // +0x14
    uint32_t pad18[(0x50 - 0x18) / 4];
    uint32_t mFlags;                                       // +0x50
};
class cStarList { public: uint32_t pad00[0x2c / 4]; cStar** mBegin; cStar** mEnd; };   // vector at +0x2c
class cSpaceGame { public: uint32_t pad00[0x30 / 4]; cStarList* mpStars; };            // +0x30
class cSPSimulatorSpaceGame_s00fd_dba0
{
public:
};
__forceinline cStar* GetActiveStar() { return (cStar*)SP::GetActiveStarID(); }                                    // 0x01021230
__forceinline cPlanet* GetActivePlanet_s00fd_dba0() { return (cPlanet*)SP::GetActivePlanet(); }                                // 0x01021260
__forceinline void* GetActivePlanetRecord_s00fd_dba0() { return SP::GetActivePlanetRecord(); }                             // 0x010212a0
cSPSimulatorSpaceGame_s00fd_dba0* GetUFOSimulator_s00fd_dba0();                  // 0x00ffbe50
__forceinline cSpaceGame* SpaceGameGet_s00fd_dba0() { return (cSpaceGame*)SpaceGameGet(); }                                // 0x01002bd0
class cHud
{
public:
    void Show();                                           // 0x01016950
};
__forceinline cHud* GetHud() { return (cHud*)SP::GetHud(); }                                            // 0x01015df0
class cCameraView
{
public:
    char pad00[0xb4];
    Vector3 mTarget;                                       // +0xb4
    char padc0[0x13d - 0xc0];
    bool mbFlag;                                           // +0x13d
};
class cHudCtl
{
public:
    __forceinline void Apply(const Vector3* target, bool flag) { ((UFO*)this)->bb90((int)target, flag); }          // 0x0101bb90 (ret 8)
};
class cModeObject
{
public:
virtual void m0();
virtual void m1();
virtual void m2();
    virtual void* Query(uint32_t typeID);                  // +0xc
};
class cModeManager
{
public:
VIRT4(a) VIRT4(b) VIRT4(c) virtual void c4();
virtual void c5();
    virtual cModeObject* GetCurrentMode();                 // +0x38
};
class cApp
{
public:
    VIRT4(a) VIRT4(b) VIRT4(c) VIRT4(d) VIRT4(e)
    virtual cModeManager* GetModeManager();                // +0x50
};
class cMessageServer
{
public:
VIRT4(a) virtual void v10();
virtual void v14();
    virtual void PostMessage(uint32_t id, int a, int b, int c);   // +0x18
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual void Notify(void* target, uint32_t id, int param);    // +0x2c (ret 0xc)
};
class cPlanetModel_s00fd_dba0
{
public:
};
class cTerrainSphere
{
public:
};
class cNounManager_s00fd_dba0
{
public:
    cTerrainSphere* GetCurrentTerrainSphere();             // 0x00f67d90
};
class cEffectsMgr
{
public:
};
class cPlanetRegistry
{
public:
    void Show(cPlanet* p);                                 // 0x00b7daf0 (ret 4)
};
class cSPTimer
{
public:
};
class cAchievementsController
{
public:
    void AwardAchievement(uint32_t id) { ((SP::cAchievementsController*)this)->AwardAchievement(id); }                    // 0x00676710 (ret 4)
};
struct cTuning
{
};
extern "C" cTuning* GetTerraformTuning() throw(...);                             // 0x01049a10 (returns &global 0x016e0d04)
void GetTurretAndBuildingCounts(struct SimCivObject_c7* star, int* turrets, int* buildings);   // 0x00c70380 (cdecl)
struct cTutorialStep { uint32_t pad00[2]; uint32_t mID; };   // +8
class cTutorial
{
public:
    uint32_t pad00[0x4c / 4];
    cTutorialStep* mpCurrent;                              // +0x4c
};
cTutorial* GetTutorial();                                  // 0x0067cac0
class cPopup
{
public:
    void Refresh();                                        // 0x01065d20
};
__forceinline cPopup* GetPopup() { return (cPopup*)FUN_010666a0(); }                                        // 0x010666a0
struct cEmpire
{
public:
    int GetID() { return (int)cEmpireFUN_00c30c80(this); }  // 0x00c30c80
    void FUN_00c309b0(unsigned int);
    void SetHomePlanet(struct cRewardTierOwner*);
    void* GetUFOKey();                                     // 0x00c326b0
    public: void FUN_00c30fa0(Vec3 const*);  // 0x00c30fa0
};
inline void cEmpire_s00fe_2ec0::Fn9b0(int a) { ((cEmpire*)this)->FUN_00c309b0(a); }
__forceinline cEmpire* GetPlayerEmpire_s00fd_dba0() { return (cEmpire*)SP::GetPlayerEmpire(); }                                // 0x01021300
class cHudEmpire
{
public:
    void Update(int id);                                   // 0x004df3e0 (ret 4)
};
void NotifyActivePlanetRecord(void* record);               // 0x00fde230 (cdecl)
Vector3* RotateByQuaternion(Vector3* out, const Vector3* v, const Quaternion* q);   // 0x0059aed0 (cdecl)
Vector3* OrthogonalVector(Vector3* out, const Vector3* v);                          // 0x006985b0 (cdecl)
extern "C" Quaternion* QuaternionFromFacingAndUp_0069b600(Quaternion* out, const Vector3* facing, const Vector3* up) throw(...);   // 0x0069b600 (cdecl)
class cMWModel;
struct cModelRef { cMWModel* p; };
extern "C" cModelRef* copy_refs_005f4e10(cModelRef* first, cModelRef* last, cModelRef* dest) throw(...);            // 0x005f4e10 (cdecl)
extern "C" cStar*** UninitCopyRefs_00829110(cStar*** out, cStar** first, cStar** last, cStar** dest, int tag) throw(...);   // 0x00829110 (cdecl)
struct ModelVector
{
    cModelRef* mpBegin;                                    // +0x144 in cAppModeSpace
    cModelRef* mpEnd;
    cModelRef* mpCapacity;
    void DoDestroyValues(cModelRef* first, cModelRef* last) { ((SpaceModelRefVector*)this)->DoDestroyValues((ModelRefElement*)first, (ModelRefElement*)last); }   // 0x005f3680 (ret 8)
    cModelRef* erase(cModelRef* first, cModelRef* last)
    {
        cModelRef* itDest = copy_refs_005f4e10(last, mpEnd, first);
        DoDestroyValues(itDest, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
inline Quaternion QuatMul(const Quaternion& a, const Quaternion& b)
{
    float c0 = a.z * b.y - a.y * b.z;
    float c1 = b.z * a.x - a.z * b.x;
    float c2 = a.y * b.x - b.y * a.x;
    Quaternion r;
    r.x = (a.x * b.w + b.x * a.w) + c0;
    r.y = (a.y * b.w + b.y * a.w) + c1;
    r.z = (a.z * b.w + b.z * a.w) + c2;
    r.w = a.w * b.w - ((a.z * b.z + a.y * b.y) + a.x * b.x);
    return r;
}
class cModeBase { public: void* mpVtbl; };                         // interface sub-object at +0x04
class cAppModeSpace_s00fd_dba0
{
public:
    void TransitionFromPlanetToSolar(bool bUpdateEmpire);          // 0x00fde3e0
    bool Shutdown();                                               // 0x00fde180
    __declspec(noinline) void SetDefaultPickPriority();                          // 0x00fddba0

    char pad00[0x04];
    cModeBase mBase;                                               // +0x04 message-server target
    char pad08[0x144 - 0x08];
    ModelVector mModels;                                           // +0x144
    char pad150[0x15c - 0x150];
    cSPSpaceGameState_s00fd_dba0* mpSpaceGame;                                // +0x15c
    static __forceinline cAppModeSpace_s00fd_dba0* Instance() { return (cAppModeSpace_s00fd_dba0*)DAT_016d9938; }// 0x016d9938
};
typedef Simulator::PickPriority PickPriority;
typedef Simulator::PickPriorityList PickPriorityVec;
class cPickPriorityMgr
{
public:
VIRT4(a) VIRT4(b) virtual void v20();
virtual void v24();
virtual void v28();
    virtual void SetList(PickPriorityVec* list, int mode);                 // +0x2c (ret 8)
};
void FUN_00e1dbd0();                                                       // 0x00e1dbd0
class cCheatManager
{
public:
VIRT4(a) virtual void v10();
virtual void v14();
virtual void v18();
    virtual void RemoveCheat(const char* keyword);                         // +0x1c (ret 4)
};
inline cModeBase* GetModeBase(cAppModeSpace_s00fd_dba0* mode)
{
    return (mode != 0) ? &mode->mBase : 0;
}
class cObjectTemplateDB
{
public:
    VIRT4(a) VIRT4(b) VIRT4(c) VIRT4(d) VIRT4(e) VIRT4(f)
    virtual void Unregister(void* entry);                                  // +0x60 (ret 4)
};
extern "C" void* ObjectTemplateDB_0067cb40();                                // 0x0067cb40
class cBioElemSort : public MC_s00bb_9b80
{
public:
    int   Func_bb9ae0();                                                   // 0x00bb9ae0
    int GetAvatar() { return (int)((SP::cGameNounManager*)this)->GetAvatar(); }                                                     // 0x00b1fdb0
};
class cStarManager
{
public:
    cEmpire* GetEmpireByID(int id);                                        // 0x00ba9370 (ret 4)
};
struct PlanetTemplateRef { uint32_t mKey; uint32_t mField04; uint32_t mField08; };
struct PlanetTemplateVec { PlanetTemplateRef* mpBegin; PlanetTemplateRef* mpEnd; };
struct PlanetTemplateVecList
{
    PlanetTemplateVec** mpBegin;
    PlanetTemplateVec** mpEnd;

    static inline PlanetTemplateVec** uninit_copy(PlanetTemplateVec** first, PlanetTemplateVec** last, PlanetTemplateVec** result)
    {
        return (PlanetTemplateVec**)memcpy(result, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
    }

    PlanetTemplateVecList(const PlanetTemplateVecList& x)
    {
        size_t n = (size_t)(x.mpEnd - x.mpBegin);
        mpBegin = n ? (PlanetTemplateVec**)operator new[](n * sizeof(PlanetTemplateVec*), "Simulator", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0;
        mpEnd = uninit_copy(x.mpBegin, x.mpEnd, mpBegin);
    }
    ~PlanetTemplateVecList()
    {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};
// ---- items of slice s00fddba0 end

// ---- items of slice s00fdeac0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t DAT_015b4050 = 0x408a0000;                   // 0x015b4050
extern "C" void* EffectsRenderer() throw(...);                // 0x0067de00
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }   // 0x0067dd40
typedef unsigned int size_t_;
void* operator new[](size_t_ n, const char* pName, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
inline void* operator new(size_t_, void* p) { return p; }
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
    bool operator==(const ResourceKey& b) const
    {
        return instanceID == b.instanceID && typeID == b.typeID && groupID == b.groupID;
    }
    bool operator!=(const ResourceKey& b) const { return !(*this == b); }
};
namespace eastl {
class allocator_s00fd_eac0 { public:
    void* allocate(size_t_ n) { return operator new[](n, "Simulator", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
struct ListNodeBase_s00fd_eac0 {
    ListNodeBase_s00fd_eac0* mpNext;
    ListNodeBase_s00fd_eac0* mpPrev;
    void insert(ListNodeBase_s00fd_eac0* pNext)
    {
        mpNext = pNext;
        mpPrev = pNext->mpPrev;
        pNext->mpPrev->mpNext = this;
        pNext->mpPrev = this;
    }
};
}
namespace eastl {
template <typename T>
struct ListNode_s00fd_eac0 : public ListNodeBase_s00fd_eac0 {
    T mValue;
};
}
namespace eastl {
template <typename T>
struct ListIterator {
    ListNode_s00fd_eac0<T>* mpNode;
    ListIterator(ListNode_s00fd_eac0<T>* p) : mpNode(p) {}
    T& operator*() const { return mpNode->mValue; }
    ListIterator& operator++() { mpNode = (ListNode_s00fd_eac0<T>*)mpNode->mpNext; return *this; }
    bool operator==(const ListIterator& b) const { return mpNode == b.mpNode; }
    bool operator!=(const ListIterator& b) const { return mpNode != b.mpNode; }
};
}
namespace eastl {
template <typename T>
class list_s00fd_eac0 {
public:
    typedef ListNode_s00fd_eac0<T> node_type;
    typedef ListIterator<T> iterator;
    ListNodeBase_s00fd_eac0 mNode;
    allocator_s00fd_eac0 mAllocator;

    iterator begin() { return iterator((node_type*)mNode.mpNext); }
    iterator end() { return iterator((node_type*)&mNode); }

    void push_back(const T& value)
    {
        node_type* const pNode = DoCreateNode(value);
        pNode->insert(&mNode);
    }
    void clear()
    {
        DoClear();
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }

    node_type* DoCreateNode(const T& value)
    {
        node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
        ::new(&pNode->mValue) T(value);
        return pNode;
    }
    void DoClear()
    {
        node_type* p = (node_type*)mNode.mpNext;
        while (p != (node_type*)&mNode) {
            node_type* const pTemp = p;
            p = (node_type*)p->mpNext;
            mAllocator.deallocate(pTemp);
        }
    }
};
}
namespace eastl {
template <typename InputIterator, typename T>
inline InputIterator find(InputIterator first, InputIterator last, const T& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}
}
namespace eastl {
struct rbtree_node_base_s00fd_eac0 {
    rbtree_node_base_s00fd_eac0* mpNodeRight;
    rbtree_node_base_s00fd_eac0* mpNodeLeft;
    rbtree_node_base_s00fd_eac0* mpNodeParent;
    char mColor;
};
}
struct cKeyMap {
    uint32_t mCompare;
    eastl::rbtree_node_base_s00fd_eac0 mAnchor;            // +0x04
    uint32_t mnSize;                            // +0x14
    uint32_t mAllocator;                        // +0x18
    cKeyMap();                                  // 0x00bf2c60
    ~cKeyMap() { DoNukeSubtree(mAnchor.mpNodeParent); }
    void DoNukeSubtree(eastl::rbtree_node_base_s00fd_eac0* pNode)   // out of line at 0x009a9600
    {
        while (pNode) {
            DoNukeSubtree(pNode->mpNodeRight);
            eastl::rbtree_node_base_s00fd_eac0* const pNodeLeft = pNode->mpNodeLeft;
            operator delete[](pNode);
            pNode = pNodeLeft;
        }
    }
    uint32_t Find(uint32_t key);                // 0x00bf9700
    void Insert(uint32_t key, uint32_t value);  // 0x00bf4a60
};
struct cMWModel_s00fd_eac0;
struct IModelWorldOwner {
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
virtual void v094();
virtual void v098();
virtual void v09c();
virtual void v0a0();
virtual void v0a4();
virtual void v0a8();
virtual void v0ac();
virtual void v0b0();
virtual void v0b4();
virtual void v0b8();
virtual void v0bc();
virtual void v0c0();
virtual void v0c4();
virtual void v0c8();
virtual void v0cc();
virtual void v0d0();
virtual void v0d4();
virtual void v0d8();
virtual void v0dc();
virtual void v0e0();
virtual void v0e4();
virtual void v0e8();
virtual void v0ec();
virtual void v0f0();
virtual void v0f4();
virtual void v0f8();
virtual void v0fc();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10c();
virtual void v110();
virtual void v114();
virtual void v118();
virtual void v11c();
virtual void v120();
virtual void v124();
virtual void v128();
virtual void v12c();
virtual void v130();
virtual void v134();
virtual void v138();
virtual void v13c();
virtual void v140();
virtual void v144();
virtual void v148();
virtual void v14c();
virtual void v150();
virtual void v154();
virtual void v158();
virtual void v15c();
virtual void v160();
virtual void v164();
virtual void v168();
    virtual void SetModelVisible(cMWModel_s00fd_eac0* model, bool visible);   // +0x16c
    virtual void DestroyModel(cMWModel_s00fd_eac0* model, bool owned);        // +0x170
};
struct cMWModel_s00fd_eac0 {
    IModelWorldOwner* mpWorld;                  // +0x00
    uint32_t mFlagBits : 31;                    // +0x04
    uint32_t mbOwned : 1;
    uint32_t pad08[14];
    int mnRefCount;                             // +0x40
    void AddRef() { mnRefCount++; }
    void Release()
    {
        if (mnRefCount > 1)
            --mnRefCount;
        else
            mpWorld->DestroyModel(this, mbOwned);
    }
};
template <class T>
struct AutoRefCount_s00fd_eac0 {
    T* mpObject;
    AutoRefCount_s00fd_eac0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s00fd_eac0(const AutoRefCount_s00fd_eac0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s00fd_eac0() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
typedef AutoRefCount_s00fd_eac0<cMWModel_s00fd_eac0> ModelPtr;
struct copy_impl_ModelPtr {
    static ModelPtr* do_copy(ModelPtr* first, ModelPtr* last, ModelPtr* result) { return (ModelPtr*)copy_refs_005f4e10((cModelRef*)first, (cModelRef*)last, (cModelRef*)result); }   // 0x005f4e10
};
struct Counted; struct CountedPtrVector { void DoInsertValue(Counted** pos, Counted** value); };  // defined in SPGonzago/SPSolarSystem.cpp
struct ModelVector_s00fd_eac0 {
    ModelPtr* mpBegin;
    ModelPtr* mpEnd;
    ModelPtr* mpCapacity;
    uint32_t mAllocator;

    void DoDestroyValues(ModelPtr* first, ModelPtr* last) { ((SpaceModelRefVector*)this)->DoDestroyValues((ModelRefElement*)first, (ModelRefElement*)last); }       // 0x005f3680
    __forceinline void DoInsertValue(ModelPtr* position, const ModelPtr& value) { ((CountedPtrVector*)this)->DoInsertValue((Counted**)position, (Counted**)&value); }// 0x00423c40

    ModelPtr* erase(ModelPtr* first, ModelPtr* last)
    {
        ModelPtr* const position = copy_impl_ModelPtr::do_copy(last, mpEnd, first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const ModelPtr& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) ModelPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct IModelWorld {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cMWModel_s00fd_eac0* LoadModel(uint32_t instanceID, uint32_t groupID, int flags);   // +0x0c
};
struct cPlantSpecies {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual const ResourceKey* GetModelKey();   // +0x18
};
struct cPlantSpeciesManager {
    cPlantSpecies* GetSpeciesFromID(const ResourceKey& id);   // 0x00b90410
};
struct BakeParameters {
    uint32_t mTag;
    int16_t mFlag;
    int16_t mPriority;
    BakeParameters(int16_t flag, int16_t priority, uint32_t tag)
    {
        mFlag = flag;
        mPriority = priority;
        mTag = tag;
    }
};
struct IBakeManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual bool IsBaked(const ResourceKey& nameKey, bool param);          // +0x1c
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
    virtual bool Cancel(uint32_t tag);                                      // +0x40
virtual void v44();
virtual void v48();
    virtual bool BakeModel(const ResourceKey& nameKey, const BakeParameters& params);   // +0x4c
};
IBakeManager* BakeManager();                    // 0x00401010
struct cCivData_s00fd_eac0;
// eastl::vector<ResourceKey>, as far as this file reads it.
struct ResourceKeyVector {
    ResourceKey* mpBegin;
    ResourceKey* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    ResourceKey& operator[](uint32_t i) { return *(mpBegin + i); }
};
struct cPlanetRecord_s00fd_eac0 {
    uint32_t pad00[0xbc / 4];
    ResourceKeyVector mPlants;                  // +0xbc
    void* GetTransitionData() { return (void*)((SP::cPlanetRecord*)this)->GetAdventureAsset(); }                  // 0x00b8d9b0
    cCivData_s00fd_eac0* GetOwnerCiv();                    // 0x00b8de30
};
struct ITransitionTarget {
    void Enter(int a, int b);                    // 0x010727e0
};
__forceinline ITransitionTarget* GetTransitionTarget() { return (ITransitionTarget*)FUN_010666a0(); }   // 0x010666a0
struct cBioProtector { };   // 0x00bb9b80
struct cStarRecordRef {
    uint32_t GetCommContext();                  // 0x00ce6950
    cBioProtector* GetBioProtector();           // 0x00b8de30
};
struct cPlanetItem {
    ResourceKeyVector mKeys;                    // +0x00
    int GetOwnerID();                           // 0x00ff0420
    void ApplyKeyMap(const cKeyMap& map);       // 0x00ff3190
    void SetActive(bool active);                // 0x00c37130
    char pad08[0x508 - 0x08];
    void* mpInterface508;                       // +0x508
};
struct PlanetItemVector {
    cPlanetItem** mpBegin;
    cPlanetItem** mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cPlanet_s00fd_eac0 {
    uint32_t pad00[0x13c / 4];
    cStarRecordRef* mpStarRecord;               // +0x13c
    int GetPlanetType();                        // 0x00c70e00
    PlanetItemVector& GetItems();               // 0x00c71000
    cPlanetItem* GetItem(int index);            // 0x00c71030
    const ResourceKey* GetPlanetKey();          // 0x00c713e0
    void SetPlanetKey(const ResourceKey* key);  // 0x00c713c0
};
struct cEmpire_s00fd_eac0;
namespace cSPLivingUniverse {
__forceinline cPlanet_s00fd_eac0* GetActivePlanet_s00fd_eac0() { return (cPlanet_s00fd_eac0*)SP::GetActivePlanet(); }                     // 0x01021260
}
namespace cSPLivingUniverse {
__forceinline cPlanetRecord_s00fd_eac0* GetActivePlanetRecord() { return (cPlanetRecord_s00fd_eac0*)SP::GetActivePlanetRecord(); }         // 0x010212a0
}
namespace cSPLivingUniverse {
__forceinline cEmpire_s00fd_eac0* GetPlayerEmpire() { return (cEmpire_s00fd_eac0*)SP::GetPlayerEmpire(); }                     // 0x01021300
}
__forceinline void UniverseUpdateActive() { SP::GetActiveStarID(); }                    // 0x01021230
struct cMission {
    cPlanetRecord_s00fd_eac0* GetTargetRecord(int which);  // 0x00bbaa60
    int GetState();                             // 0x00bb9ae0
    uint32_t GetEmpireID();                     // 0x00b1fdb0
};
cMission* ActiveMission();                      // 0x01021240
struct cHomePlanet {
};
struct cEmpire_s00fd_eac0 {
    cKeyMap GetKeyMap();                        // 0x00c352f0
    const ResourceKey* GetUFOKey();             // 0x00c326b0
    cHomePlanet* GetHomePlanet() { return (cHomePlanet*)cEmpireGetHomePlanet(this); }  // 0x00c31730
};
struct cStarManager_s00fd_eac0 {
    cEmpire_s00fd_eac0* GetEmpireByID(uint32_t id);        // 0x00ba9370
};
struct cGameNounManager_s00fd_eac0 {
    void* GetGameDataVector(void*, void*, void*, void*, uint32_t);   // 0x00b21340 (ret 0x14)
};   // 0x00b3d300
struct AchievementsCtl { void AutoTest(uint32_t id, int value); };   // 0x00676e90
struct cSPSimulatorSpaceGame_s00fd_eac0 { void FillKeyMap(cKeyMap& map); };   // 0x0102f5a0
struct cSPUISpace_s00fd_eac0 { };   // 0x01065ab0
struct cSpaceUI {
    uint32_t pad00[5];
    cSPUISpace_s00fd_eac0* mpUISpace;                      // +0x14
    uint32_t pad18[14];
    uint32_t mFlags;                            // +0x50
    void DestroyNPC_UFOs(char, char, int);      // 0x01009470
    void FUN_010039c0(void* star);              // 0x010039c0
};
struct cPropertyList_s00fd_eac0 {
    virtual void v00();
    virtual void Release();                     // +0x04
};

extern "C" bool GetPropertyAsKey_006a1250(cPropertyList_s00fd_eac0* list_s00fd_eac0, uint32_t id, ResourceKey* dst) throw(...);   // 0x006a1250
struct PropertyListPtr {
    cPropertyList_s00fd_eac0* mpObject;
    PropertyListPtr() : mpObject(0) {}
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    // COM-style out-parameter access: releases the current object first.
    cPropertyList_s00fd_eac0** operator&()
    {
        if (mpObject) {
            cPropertyList_s00fd_eac0* const p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
    operator cPropertyList_s00fd_eac0*() const { return mpObject; }
};
struct IPropertyManager {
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
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList_s00fd_eac0** dst);   // +0x2c
};
IPropertyManager* PropertyManager();            // 0x0067de30
struct cPlanetModel_s00fd_eac0 {
    uint32_t pad00[9];
    void* mpISphere;                            // +0x24
    void Generate(const ResourceKey* key, int flags) { ((cPlanetModel_s00b8_d190*)this)->FUN_00b8d750((unsigned int)key, (unsigned int)flags); }   // 0x00b8d750
    const ResourceKey* GetPlanetKey();          // 0x00b7e380
};
struct IMessageServer_s00fd_eac0 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void PostMSG(uint32_t id, void* data, void* sender);   // +0x14
};
struct cPlanetVisits {
    __forceinline int GetVisitCount(const ResourceKey* key) { return (int)((PlanetCls*)this)->find((int*)key); }  // 0x0103ac40
};
struct cGameTimeManager_s00fd_eac0 { void IncPauseGate(uint32_t id) { ((SP::cGameTimeManager*)this)->IncPauseGate(id); } };   // 0x00b32220
struct cSPUILayoutCollection { };  // 0x00801360
cSPUILayoutCollection* LayoutCollection();      // 0x0067cab0
struct cGameInputManager { uint32_t pad[0x110 / 4]; int mInputLock; void LockInput() { ++mInputLock; } };   // +0x110
struct cSpaceGameData { };   // 0x00bfc5f0
__forceinline cSpaceGameData* SpaceGameGet_s00fd_eac0() { return (cSpaceGameData*)SpaceGameGet(); }                 // 0x01002bd0
struct cGonzagoTransition { void Begin() { ((Gm_s00b7daf0*)this)->FUN_00b7dec0(); } };    // 0x00b7dec0
struct IRenderer {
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
    virtual int IsLayerEnabled(int layer, bool flag);   // +0x60
};
extern "C" IRenderer* Renderer_0067dd50() throw(...);                          // 0x0067dd50
extern const ResourceKey kDefaultKey;           // 0x016d9950
struct KeyVector {
    // A vector's append: the element is constructed in place.
    __forceinline void AppendInPlace(const ResourceKey& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) ResourceKey(value);
        else
            DoInsertValue(mpEnd, value);
    }
    ResourceKey* mpBegin;                       // +0x00
    ResourceKey* mpEnd;                         // +0x04
    ResourceKey* mpCapacity;                    // +0x08
    void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value);   // 0x004e3e10 (ret 8)
    __forceinline void DoInsertValue(ResourceKey* position, const ResourceKey& value) { DoInsertValue((EA::ResourceMan::Key*)position, (const EA::ResourceMan::Key&)value); }
    void push_back(const ResourceKey& value)
    {
        if (mpEnd < mpCapacity)
            *mpEnd++ = value;
        else
            DoInsertValue(mpEnd, value);
    }
};
struct TransitionParams {
    void*       mpTargetData;                   // +0x00
    uint32_t    mTypeHash;                      // +0x04
    uint32_t    mField08;                       // +0x08
    uint32_t    pad0c[3];                       // +0x0c
    ResourceKey mEmpireKey;                     // +0x18
    uint32_t    mField24;                       // +0x24
    uint32_t    mField28;                       // +0x28
    uint32_t    mField2c;                       // +0x2c
    KeyVector   mKeys;                          // +0x30
};
extern "C" int* FUN_00ef19f0() throw(...);      // 0x00ef19f0
template <class T> struct PtrVec {
    T** mpBegin;
    T** mpEnd;
    T** mpCapacity;
};
template <class T> struct VecOut {
    uint32_t mPad00;
    PtrVec<T> mVec;                             // +0x04
};
struct cSolarSystem_s00fd_eac0 {
};
struct cStar_s00fd_eac0 {
    cSolarSystem_s00fd_eac0* GetSolarSystem();             // 0x00c8b770
};
struct cCivData_s00fd_eac0 {
    const Vector3* GetCities();                 // 0x005c65e0
};
struct RenderMgr {
    char  pad00[0x6c];
    void* mpInterface6c;                        // +0x6c
    __forceinline void PlanetGfxActivate(void* planet) { ((::cSPSpaceGfx*)this)->PlanetGfxActivate(planet); }            // 0x01036590
};
struct IdVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
};
struct cTutorialSystem {
};
__forceinline cStar_s00fd_eac0* FUN_01021230_s00fd_eac0() { return (cStar_s00fd_eac0*)SP::GetActiveStarID(); }                          // 0x01021230 (active star)
namespace SP { void  UpdatePlanetLighting(void* planet); }               // 0x01021740
void  FUN_01021960(int mode);                   // 0x01021960
#define VTP_s00fd_eac0(p)          (*(void***)(p))
#define VCP0(p,off)     (((void*(__thiscall*)(void*))             VTP_s00fd_eac0(p)[(off)/4])((void*)(p)))
#define VCB0(p,off)     (((bool(__thiscall*)(void*))             VTP_s00fd_eac0(p)[(off)/4])((void*)(p)))
#define VC1(p,off,a)    (((int (__thiscall*)(void*,int))          VTP_s00fd_eac0(p)[(off)/4])((void*)(p),(int)(a)))
#define VC2(p,off,a,b)  (((int (__thiscall*)(void*,int,int))      VTP_s00fd_eac0(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
struct PlanetLeaveMessage {
    void*    mpVtbl;                            // +0x00
    long     mRef;                              // +0x04
    void*    mpRecord;                          // +0x08
    uint32_t mField0c;                          // +0x0c
    uint32_t mField10;                          // +0x10
    uint32_t mField14;                          // +0x14
    uint32_t mField18;                          // +0x18
    uint32_t pad1c[5];                          // +0x1c
    uint32_t mField30;                          // +0x30
    uint32_t pad34;                             // +0x34
    uint32_t mField38;                          // +0x38
    uint32_t pad3c;                             // +0x3c
};
struct Editor {
    char     pad00[0x74];
    void*    mpMgr;                             // +0x74
    char     pad78[0xb8 - 0x78];
    uint32_t mFieldB8;                          // +0xb8
    char     padBC[0xc4 - 0xbc];
    uint32_t mFieldC4;                          // +0xc4
    char     padC8[0xd4 - 0xc8];
    void*    mpCtl;                             // +0xd4
};

namespace SP {
class cAppModeSpace_s00fd_eac0 { public:
    uint32_t pad000[0x144 / 4];
    ModelVector_s00fd_eac0 mPlantModels;                   // +0x144
    uint32_t pad154[2];
    cSpaceUI* mpSpaceUI;                        // +0x15c
    cSPSimulatorSpaceGame_s00fd_eac0* mSimulatorSpaceGame; // +0x160
    uint32_t mElapsedBakeTimeForTransitionMS;   // +0x164
    bool mBackgroundMapGenerationEnded;         // +0x168
    bool mBakingForPlanetEntryEnded;            // +0x169
    bool mDisabledRenderLayersForBaking;        // +0x16a
    uint32_t mLastBakedTag;                     // +0x16c
    eastl::list_s00fd_eac0<ResourceKey> mNeedsBakingForTransition;   // +0x170
    eastl::list_s00fd_eac0<bool> mOldRenderLayerStates;    // +0x17c
    char pad188[0x194 - 0x188];
    uint32_t mField194;                         // +0x194

    void TransitionFromSolarToPlanet();  // 0x00fdeac0 (SP::cAppModeSpace::TransitionFromSolarToPlanet)
    void OnPlanetRecordReady();                 // 0x00fdf5b0
    void EnterPlanetTransition();               // 0x00fdf5f0
    void ExitPlanetTransition();                // 0x00fdf8e0
    void AwardSpaceAchievements();              // 0x00fdbf90
};  // namespace SP
}
// ---- items of slice s00fdeac0 end

// ---- items of slice s00fe0570 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gVtbl_13eb90c;                                  // 0x013eb90c
extern void* gVtbl_13eb844;                                  // 0x013eb844
extern char kInterstellarDrive[];                             // 0x016d99a0
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct ResourceKey_s00fe_0570 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
struct ZeroKey : public ResourceKey_s00fe_0570 {
    ZeroKey() { instanceID = 0; typeID = 0; groupID = 0; }
};
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace eastl {
struct ListNodeBase_s00fe_0570 {
    ListNodeBase_s00fe_0570* mpNext;
    ListNodeBase_s00fe_0570* mpPrev;
};
}
namespace eastl {
template <typename T>
struct ListNode_s00fe_0570 : public ListNodeBase_s00fe_0570 {
    T mValue;
};
}
namespace eastl {
template <typename T>
class list_s00fe_0570 { public:
    typedef ListNode_s00fe_0570<T> node_type;
    ListNodeBase_s00fe_0570 mNode;
    uint32_t mAllocator;

    void push_back(const T& value)
    {
        node_type* pNode = (node_type*)(new ("Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209) char[sizeof(node_type)]);
        ::new ((void*)&pNode->mValue) T(value);
        pNode->mpNext = &mNode;
        pNode->mpPrev = mNode.mpPrev;
        mNode.mpPrev->mpNext = pNode;
        mNode.mpPrev = pNode;
    }
};
}
struct KeyNode {
    KeyNode* mpRight;
    KeyNode* mpLeft;
    KeyNode* mpParent;
    uint32_t mColor;
    uint32_t mKey;
    ResourceKey_s00fe_0570 mValue;
};
struct KeyMap {
    uint32_t mCompare;       // +0x00
    KeyNode* mpAnchorRight;  // +0x04
    KeyNode* mpAnchorLeft;   // +0x08
    KeyNode* mpRoot;         // +0x0c
    uint8_t mColor;          // +0x10
    uint32_t mnSize;         // +0x14
    uint32_t mAllocator;     // +0x18

    KeyMap();                                               // 0x00bf2c60
    void Set(uint32_t key, const ResourceKey_s00fe_0570& value);       // 0x00bf4a60  map[key] = value
    void Insert(uint32_t key);                              // 0x00bf9300  default-insert
    ResourceKey_s00fe_0570* Get(uint32_t key);                         // 0x00bf9700  find-or-insert, returns &value

    void DoNukeSubtree(KeyNode* pNode)
    {
        while (pNode) {
            DoNukeSubtree(pNode->mpRight);
            KeyNode* pLeft = pNode->mpLeft;
            operator delete[](pNode);
            pNode = pLeft;
        }
    }
    ~KeyMap() { DoNukeSubtree(mpRoot); }
};
struct cObjectTemplateDB_s00fe_0570 {
    PV8 PV8 PV4 PV2
    virtual void Register(const ResourceKey_s00fe_0570* key, int flag);  // +0x58
};
struct cTerrainSphere_s00fe_0570 {
    uint32_t pad00[0x1150 / 4];
    ResourceKey_s00fe_0570 mKey1150;                                     // +0x1150
    uint32_t pad115c[3];
    ResourceKey_s00fe_0570 mKey1168;                                     // +0x1168
};
struct cGameNounManager_s00fe_0570 {
};
struct cModelEntity {
    void StoreModelKeys(const KeyMap* keys);                  // 0x00ff3190
};
struct cPlanetRecord_s00fe_0570 {
    uint32_t pad00[0x15c / 4];
    eastl::vector<cModelEntity*> mEntities;                      // +0x15c
    uint32_t GetCommContext();                                // 0x00ce6950
    const eastl::vector<cModelEntity*>& GetEntities() const { return mEntities; }
    cModelEntity* GetEntity(int index) { return (cModelEntity*)((SP::cPlanetRecord*)this)->GetCiv(index); }                       // 0x00b8dec0
};
cPlanetRecord_s00fe_0570* GetPlayerHomePlanet_s00fe_0570();                         // 0x01021370
extern "C" void FUN_00b96f40(cPlanetRecord_s00fe_0570* home, int entry) throw(...);      // 0x00b96f40 (cdecl)
struct cEmpire_s00fe_0570 {
    char* GetData() { return (char*)cEmpireFUN_00c30c80(this); }  // 0x00c30c80
};
__forceinline cEmpire_s00fe_0570* GetPlayerEmpire_s00fe_0570() { return (cEmpire_s00fe_0570*)SP::GetPlayerEmpire(); }                                   // 0x01021300
struct IBox {
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV4
    virtual void SetWorldBounds(const Vector3* box, float a, float b);  // +0x150
};
struct BakeParam {
    uint32_t mContext;
    uint16_t mA;
    uint16_t mB;
    BakeParam(uint16_t a, uint16_t b, uint32_t context) { mA = a; mB = b; mContext = context; }
};
struct cPropertyList_s00fe_0570 {
};

struct cPlanetModel_s00fe_0570 {
};
struct cCameraSettings {
};
extern "C" cCameraSettings* GetUFOKinestheticsTuning() throw(...);                            // 0x00c37360
struct cTimeOfDay {
    void GetSunPosition(Vector3* out);                        // 0x00bc2c00
    void FUN_00bc2f00(float, void*);
};
struct cPlayerUFO {
    void PopToDestination();                                  // 0x00c37e60
    float GetFloat();                                         // 0x00c3ae70
    void ApplyKey(const ResourceKey_s00fe_0570* key);                    // 0x00c381e0
};
struct cSimThing {
};
struct cSPUISpace_s00fe_0570 {
};
struct cNamed40 {
    void SetName(const void* name);                           // 0x00ff4840
};
struct cSPSimulatorSpaceGame_s00fe_0570 {
    uint32_t pad00[0x14 / 4];
    cSPUISpace_s00fe_0570* mpUI;                                         // +0x14
    uint32_t pad18[(0x40 - 0x18) / 4];
    cNamed40* mpField40;                                      // +0x40
    uint32_t pad44[(0x50 - 0x44) / 4];
    uint32_t mFlags;                                          // +0x50
    void StepB();                                             // 0x01003a50
};
struct cSPSimulatorPlayerUFO_s00fe_0570 {
    cPlayerUFO* GetPlayerUFO() { return (cPlayerUFO*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }                               // 0x00a1ad60
    __forceinline void SetPlanetDestination(Vector3* pos, bool a, bool b, bool c, bool d) { ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->SetPlanetDestination((float*)pos, a, b, c, d); }  // 0x00ffc350
};
cSPSimulatorPlayerUFO_s00fe_0570* SpaceGame();                           // 0x00ffbe50
struct cPlanet_s00fe_0570 {
};
__forceinline cPlanet_s00fe_0570* GetActivePlanet_s00fe_0570() { return (cPlanet_s00fe_0570*)SP::GetActivePlanet(); }                                   // 0x01021260
struct SlotMessage {
    void* vptr;           // +0x00
    long mRef;            // +0x04
    uint32_t pad08[2];
    uint32_t mTarget;     // +0x10
    uint32_t pad14[7];
    uint32_t mData30;     // +0x30
    uint32_t pad34;
    uint32_t mData38;     // +0x38
    uint32_t pad3c;

    SlotMessage()
    {
        mData30 = 0;
        vptr = &gVtbl_13eb90c;
        _InterlockedExchange(&mRef, 0);
        vptr = &gVtbl_13eb844;
        mData38 = 0;
    }
    void Destruct();                                          // 0x00421cf0
    ~SlotMessage() { Destruct(); }
};
struct IMessageServer_s00fe_0570 {
    PV4 PV
    virtual void Post(uint32_t id, SlotMessage* msg, int flag);  // +0x14
};
struct IInputManager {
    PV8 PV8 PV8
    virtual bool IsControlActive(int control, int flag);      // +0x60
};
struct cGameTimeManager_s00fe_0570 {
    void IncPauseGate(uint32_t id) { ((SP::cGameTimeManager*)this)->IncPauseGate(id); }                           // 0x00b32220
};
int MissionIndexFromFloat(float f);                           // 0x01021240 (cdecl)
extern "C" void FUN_0105c5d0(ResourceKey_s00fe_0570* out, int index) throw(...);           // 0x0105c5d0 (cdecl)
class cAppModeSpace_s00fe_0570 {
public:
    uint32_t pad000[0x7c / 4];
    ResourceKey_s00fe_0570 mUFOKey;                                      // +0x7c
    uint32_t pad88[(0x15c - 0x88) / 4];
    cSPSimulatorSpaceGame_s00fe_0570* mpSimulatorSpaceGame;              // +0x15c
    uint32_t pad160;
    uint32_t mElapsedBakeTimeForTransitionMS;                 // +0x164
    uint8_t pad168;
    bool mbBakeStarted;                                       // +0x169
    bool mBakingForPlanetEntryEnded;                          // +0x16a
    uint8_t pad16b;
    uint32_t mCommContext;                                    // +0x16c
    eastl::list_s00fe_0570<ResourceKey_s00fe_0570> mNeedsBakingForTransition;       // +0x170
    eastl::list_s00fe_0570<bool> mInputFlags;                            // +0x17c
    uint8_t pad188[0x18e - 0x188];
    bool mbTutorial;                                          // +0x18e

    void AddBakeKey(const BakeParam* p, const ResourceKey_s00fe_0570* key);  // 0x00fdd320
    void Func_fda750();                                       // 0x00fda750

    void InitSpaceMode();  // 0x00fe0570 (cAppModeSpace::InitSpaceMode)
};
// ---- items of slice s00fe0570 end

// ---- items of slice s00fe2ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
enum eGameModeTag {
    kModeCiv     = 0x1654c04,   // civilization
    kModeSpace   = 0x1654c05,   // space
    kModeTribe   = 0x1654c06,   // tribe
    kModeColony  = 0x1654c08,   // colony
    kModeEditor  = 0xdbdba1,    // editor
    kModePlanetView = 0x1654c10,  // planet/space view (no pre-entry hook)
    kModeUnknown = 0x2ccd1d2,   // unknown / cancelled transition (-1 shares this arm)
};
enum eRecordType {
    kTypeCreature = 0x66787bc,  // creature/species record
    kTypePlanetA  = 0x7ce1750,  // planet record
    kTypePlanetB  = 0x7ce3cb0,  // planet record (alternate class)
};
struct ISubsystem;                                   // cAppModeSpace +4 (cGonzagoSubsystem)
struct IMessageServer_s00fe_2ab0 {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
    virtual void s10();
    virtual void PostMSG(uint32_t id, int32_t a, int32_t b);                   // +0x14
virtual void s18();
virtual void s1c();
    virtual void s20();
    virtual void AddListener(EA::Messaging::IHandler* handler, uint32_t id);   // +0x24
};
class AutoHandler {
 public:
    __forceinline void AddHandler(IMessageServer_s00fe_2ab0* server, EA::Messaging::IHandler* handler, const uint32_t* ids, uint32_t count)
    {
        mpServer = server;
        mpHandler = handler;
        mpIdArray = ids;
        mnIdArrayCount = count;
        mnPriority = 0;
        if (server && handler) {
            for (uint32_t i = 0; i < count; ++i)
                server->AddListener(handler, ids[i]);
        }
    }

    IMessageServer_s00fe_2ab0* mpServer;          // +0x00
    EA::Messaging::IHandler* mpHandler;  // +0x04
    const uint32_t* mpIdArray;         // +0x08
    uint32_t mnIdArrayCount;           // +0x0c
    int32_t mnPriority;                // +0x10
};
struct ISubsystem {
    virtual int AddRef();                                                      // +0x00
    virtual bool HandleMessage(uint32_t messageID, void* pMsg);                // +0x04
    virtual int Release();                                                     // +0x08
virtual void s0c();
virtual void s10();
virtual void s14();
    virtual void PostGameModeTransition(int32_t oldMode, int32_t newMode);     // +0x18
    void Fn_00ac8cd0(void* p, int32_t a) { ((cCastingManager*)this)->FUN_00ac8cd0((int)p, a); }                                      // 0xac8cd0
};
struct IEffectsManager_s00fe_2ab0 {
virtual void e00();
virtual void e04();
virtual void e08();
virtual void e0c();
virtual void e10();
virtual void e14();
virtual void e18();
virtual void e1c();
virtual void e20();
virtual void e24();
virtual void e28();
virtual void e2c();
virtual void e30();
virtual void e34();
virtual void e38();
virtual void e3c();
virtual void e40();
virtual void e44();
virtual void e48();
virtual void e4c();
virtual void e50();
virtual void e54();
virtual void e58();
virtual void e5c();
virtual void e60();
virtual void e64();
virtual void e68();
virtual void e6c();
virtual void e70();
virtual void e74();
virtual void e78();
virtual void e7c();
virtual void e80();
virtual void e84();
virtual void e88();
virtual void e8c();
virtual void e90();
virtual void e94();
    virtual void Preload(uint32_t id, bool bWarm);                             // +0x98
};
struct IConfigManager_s00fe_2ab0 {
virtual void c00();
virtual void c04();
virtual void c08();
virtual void c0c();
virtual void c10();
virtual void c14();
virtual void c18();
virtual void c1c();
virtual void c20();
virtual void c24();
virtual void c28();
virtual void c2c();
    virtual void* GetPropertyList(uint32_t id);                                // +0x30
};
struct IGameInputManager_s00fe_2ab0 {
virtual void g00();
virtual void g04();
virtual void g08();
virtual void g0c();
virtual void g10();
virtual void g14();
virtual void g18();
virtual void g1c();
virtual void g20();
virtual void g24();
virtual void g28();
virtual void g2c();
virtual void g30();
virtual void g34();
    virtual void SetMode(int32_t mode);                                        // +0x38
};
struct ICurMgr {
};
struct IEventLog {
};
struct ISpaceModeManager {
};
struct IMgr230 {
};
struct IMgr320 {
};
struct cSpaceEffect {
    void Fn_010727e0(int32_t a, int32_t b);                                    // 0x10727e0
};
struct cSpaceUI_s00fe_2ab0 {
    char pad00[0x204];
    int32_t mnState;                           // +0x204
};
struct cSelection {
    virtual void v00();                        // +0x00
    virtual void v04();                        // +0x04
    virtual int Release();                     // +0x08
    char pad04[0x0c - 0x04];
    uint32_t mnType;                           // +0x0c
    char pad10[0x18 - 0x10];
    Key mKey;                                  // +0x18
    char pad24[0x44 - 0x24];
    bool mbHandled;                            // +0x44
};
struct SelectionRef {                       // a counted pointer
    cSelection* mpObject;
    cSelection* operator->() const { return mpObject; }
    operator cSelection*() const { return mpObject; }
    __forceinline void Clear()
    {
        cSelection* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
struct cSpaceGameState {
    char pad00[0x14];
    cSpaceEffect* mpEffect;                    // +0x14
    char pad18[0x20 - 0x18];
    cSpaceUI_s00fe_2ab0* mpUI;                            // +0x20
    SelectionRef mpSelection;               // +0x24
    void Fn_010030c0();                        // 0x10030c0
};
struct PtrVector {
    void** mpBegin;                            // +0x00
    void** mpEnd;                              // +0x04
};
struct ICivilization {
    void Fn_00bebdd0(const Key& key) { ((ICivilization_s00be_bdd0*)this)->Fn_00bebdd0((const V3_&)key); }  // 0xbebdd0
};
struct cGameNounManager_s00fe_2ab0 {
    PtrVector* Fn_00ace2c0();                                                  // 0xace2c0
};
struct IEmpire {
};
namespace SP {
struct cTestSystem {
    struct ListNode { ListNode* mpNext; ListNode* mpPrev; };
    char pad00[0x70];
    ListNode mTests;                           // +0x70
    bool IsTestingInProgress() const { return mTests.mpNext != &mTests; }
};
}
namespace SP {
struct cAppProperties {
    char pad00[0x00];
    void SetBoolProperty(uint32_t id, bool bValue) { ((SP::cDirectPropertyList*)this)->SetBoolProperty(id, bValue); }                            // 0x6a17e0
};
}
namespace SP {
extern cTestSystem* sTestSystem;               // 0x15fd928
}
namespace SP {

}
namespace SP {
extern "C" const uint32_t kHandlerIDs[];           // 0x1494170 20 message ids
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
ICurMgr* __cdecl CurMgr();                     // 0x67cab0
}
namespace SP {
bool __cdecl IsWorldLayoutFlagSet(int32_t flag);          // 0x685520
}
namespace SP {
}
namespace SP {
__forceinline IEmpire* __cdecl GetPlayerEmpire_s00fe_2ab0() { return (IEmpire*)SP::GetPlayerEmpire(); }                     // 0x1021300
}
namespace SP {
}
namespace SP {
}
namespace SP {
__forceinline void __cdecl CommEvent(uint32_t id, void* p, const Key& a, const Key& b,
                                     void* ctx, int32_t c, const Key& d, const Key& f)  // 0xe39ab0
{ ::FUN_00e39ab0(id, p, (int*)&a, (::uint32_t*)&b, (int)ctx, c, (::uint32_t*)&d, (int*)&f); }
}
class cModeTransition {
 public:
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
    virtual void PostGameModeTransition(int32_t oldMode, int32_t newMode);     // +0x18
virtual void t1c();
    virtual int32_t GetPostModeTransitionState();                              // +0x20
virtual void t24();
virtual void t28();
virtual void t2c();
virtual void t30();
virtual void t34();
virtual void t38();
virtual void t3c();
    virtual void t40();
    virtual void BeginPostGameModeTransition(int32_t newMode);                 // +0x44
    virtual void t48();
    virtual void EndPostGameModeTransition();                                  // +0x4c
};
struct IModeStrategy {
    virtual void m00();                        // +0x00
};
class cAppModeSpace_s00fe_2ab0 : public IModeStrategy, public EA::Messaging::IHandler, public cModeTransition {
 public:
    virtual void PostGameModeTransition(int32_t oldMode, int32_t newMode);     // 0xfe2ab0
    void SetDefaultPickPriority();             // 0xfddba0
    void LoadStateMachine(void* pProperties);   // 0xfe1a20

    char pad0c[0x8c - 0x0c];
    AutoHandler mAutoHandler;                  // +0x8c
    char pad_a0[0x131 - 0xa0];
    bool mbFlag131;                            // +0x131
    char pad132[0x15c - 0x132];
    cSpaceGameState* mpSpaceState;             // +0x15c
    char pad160[0x18e - 0x160];
    bool mbFlag18e;                            // +0x18e
    bool mbFlag18f;                            // +0x18f
    bool mbFlag190;                            // +0x190
    bool mbFlag191;                            // +0x191
    bool mbFlag192;                            // +0x192
};
// ---- items of slice s00fe2ab0 end

// ---- items of slice s010414c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* (__thiscall *VfnP)(void*);
void* __cdecl GetUFOSimulator_s0104_14c0();                                                      // 0x00ffbe50
bool  __cdecl FUN_01068350(void* self);                                                // 0x01068350
bool  __cdecl FUN_00ff3bf0(void* self);                                                // 0x00ff3bf0
struct TerrainSphere {
    bool IsInTerrainSphere(void* arg);   // 0x00c772c0 (callee pops the argument)
    bool HasFlagOrInsert(void* arg);     // 0x00c77bf0
};
struct CommScreen {
    bool IsActive();
};
struct GameTimeMgr {
    uint8_t mPad00[0x48];
    uint8_t mFlags48;
};
struct UFOSim {
    void* GetPlayerInventory() { return ((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }
};
struct Inventory {
    uint8_t mPad00[0x74c];
    uint8_t mFlag74C;              // +0x74c
    bool CanEnterPlanetContext();
    bool FUN_00ff3bf0();
};
typedef bool (__thiscall *VfnBUI)(void* self, uint32_t arg);
char gWormholeItemKey[4];  // wormhole item key
inline bool InvHasWormhole(Inventory* inv)
{
    return ((VfnBUI)(*(void***)inv)[0x74 / 4])(inv, (uint32_t)gWormholeItemKey);
}
typedef int (__thiscall *VfnIUI)(void* self, uint32_t arg);
inline bool InTerrainSphere(uint32_t id)
{
    return ((cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())
        ->Contains(id);
}
// ---- items of slice s010414c0 end

// ---- items of slice s00fe0570_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
struct ListNodeBase_s00fe_0570__g7 {
    ListNodeBase_s00fe_0570__g7* mpNext;
    ListNodeBase_s00fe_0570__g7* mpPrev;
};
}
namespace eastl {
template <typename T>
struct ListNode_s00fe_0570__g7 : public ListNodeBase_s00fe_0570__g7 {
    T mValue;
};
}
namespace eastl {
template <typename T>
class list_s00fe_0570__g7 { public:
    typedef ListNode_s00fe_0570__g7<T> node_type;
    ListNodeBase_s00fe_0570__g7 mNode;
    uint32_t mAllocator;

    void clear()
    {
        node_type* pNode = (node_type*)mNode.mpNext;
        while (pNode != (node_type*)&mNode) {
            node_type* pCur = pNode;
            pNode = (node_type*)pNode->mpNext;
            operator delete[](pCur);
        }
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
};
}
struct IMessageServer_s00fe_0570__g7 {
    PV4 PV
    virtual void Post(uint32_t id, SlotMessage* msg, int flag);  // +0x14
    virtual void PostEx(uint32_t id, int a, int b, int c);       // +0x18
};
struct cGameTimeManager_s00fe_0570__g7 {
    void DecPauseGate(uint32_t id) { ((SP::cGameTimeManager*)this)->DecPauseGate(id); }                           // 0x00b32250
};
struct cSolarView {
};
cSolarView* FUN_0067cab0_s00fe_0570__g7();                                   // 0x0067cab0
struct cGameInputManager_s00fe_0570__g7 {
    uint32_t pad00[0x110 / 4];
    int mField110;                                            // +0x110
};
struct IInputManager_s00fe_0570__g7 {
    PV8 PV8 PV4 PV2 PV
    virtual void IsControlActive(int control, int flag);      // +0x5c
};
struct cPropertyList_s00fe_0570__g7 {
    int GetIntProperty(uint32_t id);                          // 0x006a2660
};

struct cSPUISpace_s00fe_0570__g7 {
};
struct cStar;
struct cSPSimulatorSpaceGame_s00fe_0570__g7 {
    uint32_t pad00[0x14 / 4];
    cSPUISpace_s00fe_0570__g7* mpUI;                                         // +0x14
    uint32_t pad18[(0x40 - 0x18) / 4];
    void* mpField40;                                          // +0x40
    uint32_t pad44[(0x50 - 0x44) / 4];
    uint32_t mFlags;                                          // +0x50

    void DestroyNPC_UFOs(char a, char b, int c);              // 0x01009470
    void FUN_010039c0(cStar* star);                           // 0x010039c0
};
struct cSPSimulatorPlayerUFO_s00fe_0570__g7 {
};
cSPSimulatorPlayerUFO_s00fe_0570__g7* GetUFOSimulator_s00fe_0570__g7();                     // 0x00ffbe50
struct cPlanet_s00fe_0570__g7;
__forceinline cPlanet_s00fe_0570__g7* GetActivePlanet_s00fe_0570__g7() { return (cPlanet_s00fe_0570__g7*)SP::GetActivePlanet(); }                                   // 0x01021260
struct cTerrainSphere_s00fe_0570__g7 {
};
struct cGameNounManager_s00fe_0570__g7 {
};
struct cPlanetModel_s00fe_0570__g7 {
    uint32_t pad00[0x24 / 4];
    uint32_t mField24;                                        // +0x24
    void FUN_00b8d750(int value);                             // 0x00b8d750
    int GetPlanetKey();                                       // 0x00b7e380
};
struct cPlanet_s00fe_0570__g7 {
    int FUN_00c713e0(int flag);                               // 0x00c713e0
    void FUN_00c713c0(int key);                               // 0x00c713c0
};
struct cThingB3D360 {
    void FUN_00b7dec0() { ((Gm_s00b7daf0*)this)->FUN_00b7dec0(); }  // 0x00b7dec0
};
struct cThingB3D310 {
};
class cAppModeSpace_s00fe_0570__g7 {
public:
    uint32_t pad000[0x15c / 4];
    cSPSimulatorSpaceGame_s00fe_0570__g7* mpSimulatorSpaceGame;              // +0x15c
    uint32_t pad160;
    uint32_t mElapsedBakeTimeForTransitionMS;                 // +0x164
    uint8_t pad168;
    bool mbBakeStarted;                                       // +0x169
    bool mBakingForPlanetEntryEnded;                          // +0x16a
    uint8_t pad16b;
    uint32_t mCommContext;                                    // +0x16c
    uint8_t pad170[0x17c - 0x170];
    eastl::list_s00fe_0570__g7<bool> mInputFlags;                            // +0x17c


    __declspec(noinline) void CompleteTransitionFromSolarToPlanet();  // 0x00fe0c60 (cAppModeSpace::CompleteTransitionFromSolarToPlanet)
    __declspec(noinline) void LoadPlanet();
};
// ---- items of slice s00fe0570_g7 end

// definitions the forwarders below name (the stand-ins above are this file's views of those classes)
struct cSPMissionManager_s00fe_d430 { void* GetMissionList(); void ForEachActiveSetTargetPlanet(void* planet); };  // 0x00fedd50 / 0x00fee0a0
class cPlayerInner;
class cPlayer { public: void FUN_00c79fa0(cPlayerInner* obj); void FUN_00c7a160(cPlayerInner* obj); };  // 0x00c79fa0 / 0x00c7a160
struct RelBook { float GetRel(uint32_t a, uint32_t b, int flag); float A1b80(uint32_t a, uint32_t b, uint32_t key); };  // 0x00d00a10 / 0x00d01b80
struct cSPSimPlanetHighLOD_s00ff_5d20 { void StartCVG2SPG(u32, u8); };                              // 0x00ff5ee0
struct cSPSimPlanetHighLOD_s00ff_8460;
cSPSimPlanetHighLOD_s00ff_8460* __fastcall cSPSimPlanetHighLOD_ctor(cSPSimPlanetHighLOD_s00ff_8460* self);  // 0x00ff8970
struct cPlanet_s00ff9800;
struct cSPSimPlanetHighLOD_s00ff9800 { void ActivatePlanet(cPlanet_s00ff9800* planet); };           // 0x00ff9800
struct cPanel { void ShowMissionUI(void* p); };                                                     // 0x00e190c0
class cUIMissionCardPanel { public: bool ShouldShow(unsigned int id); };                            // 0x00e18c70
struct S_00c8b770 { int Get(); };                                                                   // 0x00c8b770
namespace SP { struct cRelationshipManager_s00d0_58a0 { void FUN_00d06400(); }; }                   // 0x00d06400
struct cPlanet_s00c8_30f0 { int GetTechLevel(); void FUN_00c70fb0(); int FUN_00c710c0(); void FUN_00c713c0(int a); void FUN_00c713e0(); void FUN_00c71560(unsigned int mask); };    // 0x00c70e00 / 0x00c70fb0 / 0x00c710c0 / 0x00c713c0
struct cPlanet_s00c7_1000 { char* GetItems(); };                                                    // 0x00c71000
struct S_00c70de0 { void m(void* a); };                                                             // 0x00c70de0
namespace s00fe0f40 { struct Vector3_s00fe0f40; }
struct cPlanetCenter_s00fe0f40 { rw::math::fpu::Vector3Template<float, 0> GetPosition(); };                     // 0x00fb8db0
class cUITimedTooltip { public: void ResetState(); };                                               // 0x00e36de0
struct cSelf_s00e3_6dd0 { bool FUN_00e36dd0(); };                                                   // 0x00e36dd0
struct cSelf_s00e3_6e10 { bool FUN_00e36e10(); };                                                   // 0x00e36e10
struct cSPUITimeline_s00e3_a990 { void HidePanels(); };                                             // 0x00e3b1f0
struct cSpaceShip_s00c3_7120 { float GetReach(); };                                                 // 0x00c37120
struct PoliticalIDObj_s00c3_73d0 { float FUN_00c373d0(); };                                         // 0x00c373d0
namespace SP { extern "C" void* GetUFOKinestheticsTuning() throw(...); }                            // 0x00c37360
void OnPlayerEmpireHasNoCities_s00fe0f40();                                                         // 0x00e1dc70
void FUN_00cdb110(Owner* o, Src* s);                                                                // 0x00cdb110
__declspec(noinline) void FUN_00fddfa0();                                                            // 0x00fddfa0
__declspec(noinline) void AwardSpaceAchievements();                                                  // 0x00fdbf90

__forceinline void* cSelf::FUN_01065af0() { ((cSPUISpace*)this)->HideBakeTimeSplash_01065af0(); return 0; }
__forceinline void* cSelf::FUN_00fedd50() { return ((cSPMissionManager_s00fe_d430*)this)->GetMissionList(); }
__forceinline void* cSelf::FUN_00f67d90() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
__forceinline void* cSelf::FUN_00c77bf0(uint32_t key) { return (void*)((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(key); }
__forceinline void cSelf::FUN_00fee0a0(int v) { ((cSPMissionManager_s00fe_d430*)this)->ForEachActiveSetTargetPlanet((void*)v); }
__forceinline void* cSelf_s00fd_cd40::FUN_00fedd50() { return ((cSPMissionManager_s00fe_d430*)this)->GetMissionList(); }
__forceinline void* cSelf_s00fd_cd40::FUN_00f67d90() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
__forceinline void* cSelf_s00fd_cd40::FUN_00c77bf0(uint32_t key) { return (void*)((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(key); }
__forceinline void cSelf_s00fd_cd40::FUN_00fee0a0(int v) { ((cSPMissionManager_s00fe_d430*)this)->ForEachActiveSetTargetPlanet((void*)v); }
__forceinline void cSelf::FUN_00c37e60() { ((::cSPGameDataUFO*)this)->PopToDestination(); }
__forceinline float cSelf::FUN_00d00a10(void* a, void* b, int c) { return ((RelBook*)this)->GetRel((uint32_t)a, (uint32_t)b, c); }
__forceinline void cSelf::FUN_00dd8640(int a, int b, int c, int d, int e, int f) { ((SP::cSPUIEventLog*)this)->PostFeedbackEvent(a, b, (const float*)c, d != 0, e, (void*)f); }
__forceinline void cSelf_s00fd_cd40::FUN_00dd8640i(int a, int b, int c, int d, int e, int f) { ((SP::cSPUIEventLog*)this)->PostFeedbackEvent(a, b, (const float*)c, d != 0, e, (void*)f); }
__forceinline void cSelf::FUN_00ffc350(void* p, int a, int b, int c, int d) { ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->SetPlanetDestination((float*)p, (unsigned char)a, (unsigned char)b, (unsigned char)c, (unsigned char)d); }
__forceinline void cSelf::FUN_00ff5ee0(void* a, void* b) { ((cSPSimPlanetHighLOD_s00ff_5d20*)this)->StartCVG2SPG((u32)a, (u8)(u32)b); }
__forceinline bool cSelf_s00fd_cd40::FUN_00c772c0(uint32_t key) { return ((cHashTableD*)this)->Contains(key); }
__forceinline void* cSelf_s00fd_cd40::FUN_00c7a160(void* a) { ((::cPlayer*)this)->FUN_00c7a160((cPlayerInner*)a); return 0; }
__forceinline void cSelf_s00fd_cd40::FUN_00c79fa0(void* a) { ((::cPlayer*)this)->FUN_00c79fa0((cPlayerInner*)a); }
__forceinline void* cSelf_s00fd_cd40::FUN_00c8b770() { return (void*)((S_00c8b770*)this)->Get(); }
__forceinline int cSelf_s00fd_cd40::FUN_00c70e00() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); }
__forceinline void Ext::FUN_00e190c0(int v) { ((cPanel*)this)->ShowMissionUI((void*)v); }
__forceinline void* Ext::FUN_00e18c70(void* v) { return (void*)((cUIMissionCardPanel*)this)->ShouldShow((unsigned int)v); }
__forceinline void* Ext::FUN_00c8b770() { return (void*)((S_00c8b770*)this)->Get(); }
__forceinline void Ext::FUN_00d06400() { ((SP::cRelationshipManager_s00d0_58a0*)this)->FUN_00d06400(); }
__forceinline char Ext::FUN_00d09660() { return ((CommunityEditor_s00d0_9660*)this)->IsActive(); }
__forceinline cSPSimPlanetHighLOD* cSPSimPlanetHighLOD::FUN_00ff8970() { return (cSPSimPlanetHighLOD*)cSPSimPlanetHighLOD_ctor((cSPSimPlanetHighLOD_s00ff_8460*)this); }
__forceinline void cSPSimPlanetHighLOD::ActivatePlanet(void* planet) { ((cSPSimPlanetHighLOD_s00ff9800*)this)->ActivatePlanet((cPlanet_s00ff9800*)planet); }
__forceinline cTerrainSphere_s00fe_2ec0* cNounManager::GetCurrentTerrainSphere() { return (cTerrainSphere_s00fe_2ec0*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
__forceinline cTerrainSphere* cNounManager_s00fd_dba0::GetCurrentTerrainSphere() { return (cTerrainSphere*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
__forceinline float cRelationshipManager_s00fe_2ec0::GetEvent(uint32 a, uint32 b, uint32 ev) { return ((RelBook*)this)->A1b80(a, b, ev); }
__forceinline float cRelationshipManager_s00fe_2ec0::RecordEvent(uint32 a, uint32 b, uint32 ev, float f) { return ((SP::cRelationshipManager*)this)->RecordEvent(a, b, (SP::eRelationshipEvents)ev, f); }
__forceinline void cEventLog::PostFeedbackEvent(uint32 a, uint32 b, int c, int d, int e, int f) { ((SP::cSPUIEventLog*)this)->PostFeedbackEvent(a, b, (const float*)c, d != 0, e, (void*)f); }
__forceinline void SP::cAppModeSpace_s00fe_2ec0::SetDefaultPickPriority() { ((cAppModeSpace_s00fd_dba0*)this)->SetDefaultPickPriority(); }
__forceinline void cAppModeSpace_s00fe_2ab0::SetDefaultPickPriority() { ((cAppModeSpace_s00fd_dba0*)this)->SetDefaultPickPriority(); }
__forceinline void SP::cAppModeSpace_s00fe_2ec0::HandleMessage2() { ((SP::cAppModeSpace_s00fd_f9f0*)this)->HandleMessage(); }
__forceinline cSolarSystem* cStar::GetSolarSystem() { return (cSolarSystem*)((S_00c8b770*)this)->Get(); }
__forceinline cSolarSystem_s00fd_eac0* cStar_s00fd_eac0::GetSolarSystem() { return (cSolarSystem_s00fd_eac0*)((S_00c8b770*)this)->Get(); }
__forceinline uint32_t cStarRecordRef::GetCommContext() { return (uint32_t)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }
__forceinline uint32_t cPlanetRecord_s00fe_0570::GetCommContext() { return (uint32_t)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }
__forceinline PlanetItemVector& cPlanet_s00fd_eac0::GetItems() { return *(PlanetItemVector*)((cPlanet_s00c7_1000*)this)->GetItems(); }
__forceinline void SP::cAppModeSpace_s00fd_eac0::AwardSpaceAchievements() { ::AwardSpaceAchievements(); }
__forceinline void cPlayerUFO::PopToDestination() { ((::cSPGameDataUFO*)this)->PopToDestination(); }
__forceinline void cAppModeSpace_s00fe_0570::AddBakeKey(const BakeParam* p, const ResourceKey_s00fe_0570* key) { ((SP::cAppModeSpace_s00fd_cd40*)this)->FUN_00fdd320((int)p, (void*)key); }
__forceinline void cPlanet_s00fe_0570__g7::FUN_00c713c0(int key) { ((cPlanet_s00c8_30f0*)this)->FUN_00c713c0(key); }
__forceinline void* cSelf::FUN_00c75770() { return ((cTerrainSphere_s00c7_5770*)this)->GetPropertyListKey(); }

// @ 0x00fd9c90
void AppMode::f9c90(int a)
{
    (void)a;
    char c = (char)(int)s00b2e940::FUN_00b2f740();
    void* wm = SP::WindowManager();
    int iv = ((int(__thiscall*)(void*))VTP(wm)[0x84 / 4])(wm);
    char flag = iv != 0;
    char c2 = (char)(int)SPUIHelpers::IsAppWindowActive();
    if (c2 && !c && !flag) return;
    void* gi = SP::GameInputManager();
    ((void(__thiscall*)(void*, int))VTP(gi)[0x48 / 4])(gi, a);
}

// @ 0x00fd9ce0
char AppMode::f9ce0(int a, int b)
{
    (void)a; (void)b;
    unsigned u = (unsigned)FUN_01021080();
    if (u <= 2u) {
        void* gi = SP::GameInputManager();
        return ((char(__thiscall*)(void*, int, int))VTP(gi)[0x50 / 4])(gi, a, b);
    }
    return 0;
}

// @ 0x00fd9d00
struct GameInputMgr_9d00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual int GetMode();      // +0x34
};
int AppMode::f9d00()
{
    if (((GameInputMgr_9d00*)SP::GameInputManager())->GetMode() == 1 ||
        ((GameInputMgr_9d00*)SP::GameInputManager())->GetMode() == 2)
        return 1;
    return 0;
}

// @ 0x00fd9d30
void AppMode::f9d30()
{
    SP::eGameMode gm = SP::GetCurrentGameMode();
    if (gm != SP::kSpaceMode) return;
    int u = FUN_01021080();
    if (u == 1) {
        void* star = (void*)FUN_01021230(0);
        void* ss = (void*)E(star)->FUN_00c8b770();
        E(ss)->FUN_00c86c70();
        void* rm = SP::RelationshipManager();
        E(rm)->FUN_00d06400();
        return;
    }
    u = FUN_01021080();
    if (u == 2) FUN_010213b0(-1);
    void* rm = SP::RelationshipManager();
    E(rm)->FUN_00d06400();
}

// @ 0x00fd9d90
void AppMode::f9d90()
{
    SP::eGameMode gm = SP::GetCurrentGameMode();
    if (gm != SP::kSpaceMode) return;
    int u = FUN_01021080();
    if (u == 1) {
        void* star = (void*)FUN_01021230(1);
        void* ss = (void*)E(star)->FUN_00c8b770();
        E(ss)->FUN_00c86c70();
        void* x = (void*)FUN_01021230_0();
        ((Behavior*)SP::SpaceGfx())->FUN_01034b90(x);
        _ReadWriteBarrier();
        return;
    }
    u = FUN_01021080();
    if (u == 2) FUN_010213b0(2);
}

// @ 0x00fd9de0
void AppMode::f9de0()
{
    void* mission = FUN_01021240();
    if (((SP::cSPEditorVerbIcon*)mission)->GetState() == 5) {
        if ((int)((SP::cGameNounManager*)mission)->GetAvatar() != (int)SP::GetPlayerEmpireID()) {
            if (((cSpaceTuning*)GetSpaceRelationshipTuning())->FUN_01040820(
                    ((RelBook*)SP::RelationshipManager())->GetRel(
                        (uint32_t)((SP::cGameNounManager*)mission)->GetAvatar(), SP::GetPlayerEmpireID(), 0)) >= 1.0f)
                FUN_01041c50(DAT_0146f110, 0xf317692a, 1);
        }
    }
}

// @ 0x00fd9e80
extern "C" char f9e80(int a, int* p) throw(...)
{
    if (*p != 0) {
        void* q = (void*)*p;
        ((void(__thiscall*)(void*, int))VTP((char*)q + 8)[0x1c / 4])((char*)q + 8, a);
    }
    return 1;
}

struct V44Key { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual int OnKey(int key, int flags); };
struct V4cKey { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual bool OnKey(int key, int flags); };
// @ 0x00fd9ea0
bool AppMode::f9ea0(int key, int param3)
{
    char* s = (char*)this;
    char* space = *(char**)(s + 0x15c);
    void* editor;
    if (space == 0 || (editor = *(void**)(space + 0x20), !(editor != 0 && ((CommunityEditor_s00d0_9660*)editor)->IsActive()))) {
        do {
            if (key != 0x4c) {
                if (key != 0x52) {
                    if (key != 0x59)
                        continue;
                    if (((T5d20*)FUN_010666a0())->isStateSpecial())
                        continue;
                    ((cSPUISpace_s0106_78e0*)FUN_010666a0())->FUN_01067b60();
                    continue;
                }
                if (param3 != 0)
                    continue;
                if ((unsigned char)((Ns00ae8390::Host*)SP::GetCommManager())->FUN_00ae9390())
                    continue;
                ((cPanel*)SP::MissionUI())->ShowMissionUI((void*)-13);
            } else {
                if (param3 != 0)
                    continue;
                if ((unsigned char)((Ns00ae8390::Host*)SP::GetCommManager())->FUN_00ae9390())
                    break;
                ((cPanel*)SP::MissionUI())->ShowMissionUI((void*)-14);
            }
        } while (0);
    }
    if (((cUIMissionCardPanel*)SP::MissionUI())->ShouldShow(0))
        return true;
    if ((unsigned char)((V44Key*)SP::GameInputManager())->OnKey(key, param3))
        return true;
    return ((V4cKey*)SP::GameInputManager())->OnKey(key, param3);
}

struct IRefView_s00fd9f70 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct V18c { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int Query(int); };
struct V10c { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int IsBusy(); };
struct V2cv { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual int Position(); };
struct V58MouseUp : B21 { virtual bool OnMouseUp(int button, float x, float y, int flags) = 0; };
extern "C" void FUN_00804f10(float, float);                                          // 0x00804f10
// @ 0x00fd9f70
namespace SP {
bool __thiscall cAppModeSpace::OnMouseUp(int button, float x, float y, int flags)
{
    mLocalInput.OnMouseUp(button, x, y, flags);
    bool result = ((V58MouseUp*)SP::GameInputManager())->OnMouseUp(button, x, y, flags);
    if (!((cHud_s00a9_8020*)GetHud())->IsActive()) {
        char* space = (char*)mpSpaceState;
        IRefView_s00fd9f70* noTool = 0;
        do {
            if ((int)space != (int)noTool) {
                void* editor = *(void**)(space + 0x20);
                if (editor != (void*)noTool) {
                    if (((CommunityEditor_s00d0_9660*)editor)->IsActive())
                        break;
                }
            }
            int context = FUN_01021080();
            if (context != (int)noTool) {
                --context;
                if ((unsigned int)context <= 1) {
                    do {
                        if (button == 1001) {
                            if (*((unsigned char*)this + 0xee) != 0)
                                return false;
                        } else {
                            if (button != 1002)
                                continue;
                            if (*((unsigned char*)this + 0xed) != 0)
                                break;
                        }
                        FUN_00804f10(*(float*)((char*)this + 0x128), *(float*)((char*)this + 0x12c));
                        ((cSPUICursorManager*)FUN_0067cab0())->SetCursorVisibility(1);
                        ((cSPUICursorManager*)FUN_0067cab0())->SetCustomCursorEnabled((bool)(int)noTool);
                        return false;
                    } while (0);
                }
            } else {
                if ((unsigned char)((V18c*)SP::GameInputManager())->Query(-842150451) == 0) {
                    *((unsigned char*)FUN_00ffbe50() + 0x55) = 0;
                    if (!((ISimTicker_s0080_1400*)FUN_0067cab0())->SmoothTickToggle()) {
                        FUN_00804f10(*(float*)((char*)this + 0x128), *(float*)((char*)this + 0x12c));
                        ((cSPUICursorManager*)FUN_0067cab0())->SetCursorVisibility(1);
                        ((cSPUICursorManager*)FUN_0067cab0())->SetCustomCursorEnabled((bool)(int)noTool);
                    }
                }
                if ((unsigned char)((V18c*)SP::GameInputManager())->Query(-572662307) == 0) {
                    IRefView_s00fd9f70* tool = (IRefView_s00fd9f70*)((SP::cSPSimulatorSpaceGame*)mpSpaceState)->GetPlayerInventory()->GetActiveTool();
                    if (tool != 0) {
                        tool->AddRef();
                        if ((unsigned char)((SP::cSPSpaceToolData_s0104_bcc0*)tool)->IsInUse()) {
                            int owner = *(int*)((char*)tool + 0x140);
                            if (owner == 0 || (unsigned char)((V10c*)owner)->IsBusy() == 0)
                                ((cSPToolManager_s0105_0070*)SP::ToolManager())->UseToolStop((cSPToolManager_s0105_0070*)tool);
                        }
                        tool->Release();
                    }
                    noTool = 0;
                }
                context = ((V18c*)SP::GameInputManager())->Query(-858993460);
                if ((unsigned char)context == 0) {
                    context = (int)SP::GameTimeManager();
                    if ((*(unsigned char*)(context + 0x48) & 1) == 0) {
                        unsigned __int64 elapsed = ((EA::Stopwatch*)((char*)this + 0x110))->GetElapsedTime();
                        context = (int)elapsed;
                        if ((unsigned int)(elapsed >> 32) > (unsigned int)(int)noTool || (unsigned int)context > 250) {
                            ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)FUN_00ffbe50())->SetPlanetDestination(
                                (float*)((V2cv*)((char*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory() + 52))->Position(),
                                1, (unsigned char)(int)noTool, 1, (unsigned char)(int)noTool);
                        }
                    }
                    *(int*)((char*)this + 0x110) = (int)noTool;
                    *(int*)((char*)this + 0x114) = (int)noTool;
                    *(int*)((char*)this + 0x118) = (int)noTool;
                    *(int*)((char*)this + 0x11c) = (int)noTool;
                }
            }
            return false;
        } while (0);
    }
    return result;
}
}  // namespace SP

// @ 0x00fda1f0

struct MouseInputState { void OnMouseDown(float x, float y, int button); };  // 0x00697b20
struct V5cMouse : B22 { virtual bool OnMouseMove(float x, float y, int button) = 0; };
namespace SP {
bool __thiscall cAppModeSpace::FUN_00fda1f0(float x, float y, int button)
{
    float oldX = mLocalInput.mMouseX;
    float oldY = mLocalInput.mMouseY;
    ((MouseInputState*)&mLocalInput)->OnMouseDown(x, y, button);
    bool result = ((V5cMouse*)SP::GameInputManager())->OnMouseMove(x, y, button);

    bool pan;
    int context = FUN_01021080();
    if (context != 0)
        pan = (unsigned int)(context - 1) <= 1 && (mLocalInput.mMouseButtons[1] || mLocalInput.mMouseButtons[2]);
    else
        pan = ((V18b*)SP::GameInputManager())->Probe(0xcdcdcdcd);
    if (pan)
        ((SP::cSPSimulatorSpaceGame*)mpSpaceState)->ChangeCameraByOffset(oldX - x, oldY - y);

    mFlag130 = true;
    return result;
}
}  // namespace SP

// @ 0x00fda2e0

namespace SP {
bool __thiscall cAppModeSpace::PlanetOnMouseDownOverTerrain(void* v)
{
    if (((cSPSpaceGameState*)mpSpaceState)->mpEffect == 0)
        return false;
    if (((cNounMgr*)SP::GameTimeManager())->mFlags48 & 1)
        return false;
    if (FUN_00b5ca60((int*)SP::GonzagoSystem()))
        return true;
    if (!((SpaceGame_s00c3_7170*)((cSelf*)FUN_00ffbe50())->FUN_00a1ad60())->testA())
        return true;

    void* tool = ((cSelf*)mpSpaceState)->FUN_00a1ad60();
    tool = ((::cSPPlayerInventory*)tool)->GetActiveTool();
    if (tool != 0) {
        if (((cSelf*)tool)->FUN_0104f930() != 0) {
            ((uint32_t*)tool)[0x170 / 4] = 0;
            ((cSPToolManager_s0105_0bb0*)SP::ToolManager())->PlayerUseToolStart((cSPToolData*)tool, (float*)v, 1);
            mFlag18d = true;
            ((cSPSpaceGameState*)mpSpaceState)->FUN_01002be0();
        }
    }
    return true;
}
}  // namespace SP

// @ 0x00fda390
namespace SP { void* __cdecl AnimalSpeciesManager(); }                       // 0x00b3d450

void  __fastcall FUN_00b6c280(void* pObject);       // 0x00b6c280
void  __fastcall FUN_00c2e4e0(void* pObject);       // 0x00c2e4e0
// cheat keywords the space game registers; Deactivate removes them
const char* gSpaceCheatName = "space";
const char* gAriCheatName = "ari";
const char* gEgsCheatName = "egs";
const char* gBadgeCheatName = "badge";
const char* gMissionCheatName = "mission";
const char* gForcePlanetCheatName = "forceplanet";
const char* gCommUICheatName = "commui";
extern void* DAT_015b734c;                          // 0x015b734c

struct V1cArg : B06 { virtual void RemoveCheat(const void* keyword) = 0; };   // +0x1c (1 arg)
namespace SP {
void __thiscall cAppModeSpace::Deactivate()
{
    FUN_00b6c280(this);
    FUN_00c2e4e0(SP::AnimalSpeciesManager());

    void** ppA = (void**)((char*)SP::SpaceGfx() + 0xa4);
    ((V0ci*)*ppA)->Reset(2);
    void** ppB = (void**)((char*)SP::SpaceGfx() + 0x94);
    ((V0ci*)*ppB)->Reset(2);

    ((V50x*)::Renderer_0067dd50())->X50(0x17);

    void* pCheat = SP::CheatManager();
    ((V1cArg*)pCheat)->RemoveCheat(gSpaceCheatName);
    ((V1cArg*)pCheat)->RemoveCheat(gBadgeCheatName);
    ((V1cArg*)pCheat)->RemoveCheat(gMissionCheatName);
    ((V1cArg*)pCheat)->RemoveCheat(gForcePlanetCheatName);
    ((V1cArg*)pCheat)->RemoveCheat(gAriCheatName);
    ((V1cArg*)pCheat)->RemoveCheat(gEgsCheatName);
    ((V1cArg*)pCheat)->RemoveCheat(gCommUICheatName);
    ((V1cArg*)pCheat)->RemoveCheat(DAT_015b734c);

    mTimerA8.Stop();
}
}  // namespace SP

// @ 0x00fda480

void* __fastcall FUN_00feacd0(void* pObject);       // 0x00feacd0 (ctor)

namespace SP {
void __thiscall cAppModeSpace::FUN_00fda480()
{
    void* pMem = ::operator new[](0xa28, DAT_013f09b4, 0, 0, 0, 0);
    cGonzagoSubsystem_s00fd_9f70* pNew;
    if (pMem != 0)
        pNew = (cGonzagoSubsystem_s00fd_9f70*)FUN_00feacd0(pMem);
    else
        pNew = 0;
    cGonzagoSubsystem_s00fd_9f70* pOld = mpGonzagoSubsystem;
    if (pNew != pOld) {
        if (pNew != 0)
            pNew->v04();
        mpGonzagoSubsystem = pNew;
        if (pOld != 0)
            pOld->Release();
    }
    ((MissionMgr*)mpGonzagoSubsystem)->NotifyTicker();
    SP::cSolarSystem::InitTuning();
}
}  // namespace SP

// @ 0x00fda4f0
namespace SP {
void __thiscall cAppModeSpace::ShutdownGonzagoSubsystem()
{
    if (mpGonzagoSubsystem)
        mpGonzagoSubsystem->Shutdown(1);
    cGonzagoSubsystem_s00fd_9f70* pSubsystem = mpGonzagoSubsystem;
    if (pSubsystem) {
        mpGonzagoSubsystem = 0;
        pSubsystem->Release();
    }
}
}  // namespace SP

// @ 0x00fda530
extern "C" char g_016dd440 = 0;                              // 0x016dd440
extern "C" char g_016dd3ff = 0;                              // 0x016dd3ff
extern float DAT_01471064;                              // 0x01471064
namespace SP {
void __thiscall cAppModeSpace::SetPlanetTimeOnFirstEntry()
{
    void* modeMgr = ((V38*)((V50*)SP::App())->GetModeManager())->Get14();
    if (modeMgr == 0)
        return;
    void* view = ((V0c*)modeMgr)->Query(0x303154cd);
    if (view == 0)
        return;
    if (!g_016dd440) {
        if (!g_016dd3ff)
            return;
    } else {
        if (!g_016dd3ff && ((PlanetCls*)::cSPLivingUniverse::GetActivePlanet_s00fd_eac0())->Explored())
            return;
    }
    cPlayerInventory* pInv = (cPlayerInventory*)((cSelf*)FUN_00ffbe50())->FUN_00a1ad60();
    __assume(pInv != 0);
    V2cp* pBody = (V2cp*)&pInv->mBody;
    float f = ((cBC30*)Instance())->m24;
    void* pos = pBody->GetPosition();
    ((cTimeOfDay*)Instance())->FUN_00bc2f00(f * 0.5f, pos);
}
}  // namespace SP

// @ 0x00fda5e0
void SP_SomethingAllSaveAreas();  // 0x006b2350
void __cdecl FUN_0105c5d0(Vector3* out, void* tool, float value);
namespace SP {
void __thiscall cAppModeSpace::FUN_00fda5e0()
{
    mpSpaceState->mFlags |= 4;
    SP_SomethingAllSaveAreas();
    ((V40p*)FUN_00401010())->X40(mpObj16c);
    ((V40p*)FUN_00401010())->X40((void*)0x609b763);
    ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)FUN_00ffbe50())->FindInterstellarDrive();
    ((cSPSimulatorPlayerUFO_s00ff_d220*)FUN_00ffbe50())->CalcMaxTravelDistance();
    mpSpaceState->FUN_01009470(1, (void*)1, 0);
    cSPSpaceGameState* state = mpSpaceState;
    state->FUN_010039c0(FUN_01021230());
    ((SP::cSPSimulatorSpaceGame*)mpSpaceState)->GalaxyContextActivate();
    ((cSPSimulatorSpaceGame_s0100_77e0*)mpSpaceState)->ChaseFromSolarToGalaxy();

    void* modeMgr = ((V38*)((V50*)SP::App())->GetModeManager())->Get14();
    if (modeMgr != 0) {
        void* view = ((V0c*)modeMgr)->Query(0x303154cc);
        if (view != 0)
            ((SP::cSPCameraControllerSolarSystem_s0101_bd10*)view)->restoreSavedView();
    }

    void* inventory = ((cSelf*)FUN_00ffbe50())->FUN_00a1ad60();
    Vector3 position;
    FUN_0105c5d0(&position, FUN_01021240(), ((cSelf*)inventory)->FUN_00c3ae70());
    ((cSelf*)inventory)->FUN_00c381e0(&position);

    void* effect = mpSpaceState->mpEffect;
    if (effect != 0)
        ((SPUISpace*)effect)->ToggleStarmapFilters(1);

    cTutorial* tutorial = GetTutorial();
    if (tutorial->mpCurrent != 0 && tutorial->mpCurrent->mID == 0xe43f6bbd) {
        ((cUIHints*)tutorial)->UnTriggerHint(0xe43f6bbd, 1);
        ((T5d20*)FUN_010666a0())->f();
    }
    ((cMessageServer*)SP::MessageServer())->PostMessage(0x5e37a3b, 0, 0, 0);
    mpSpaceState->mFlags &= ~4;
}
}  // namespace SP

void* __fastcall FUN_010066e0(void* self, void* edx);                        // 0x010066e0 (ctor)
void __fastcall FUN_01006ef0(void* self, void* edx, char* params);             // 0x01006ef0
namespace SP { class cSPSpaceTrading { public:
    void RegisterMessages();                                               // 0x01039730
    int GetRareKeyCount(unsigned int set);                                 // 0x01039ff0
    ResourceKey GetRareKey(unsigned int set, unsigned int index);          // 0x01039fb0
}; }
struct VFrame_s00fda750 { int planetKey[3]; int rotation[3]; int position[3]; int rotation2[3]; };
struct V58Template { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void Register(void* listener, int priority); };
struct V08Ref { virtual void v0(); virtual void v1(); virtual void AddRef(); };
struct V0cRef { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Release(); };
struct V04Ref { virtual void v0(); virtual void AddRef(); };
unsigned char FUN_00685520(int index);                                        // 0x00685520
// @ 0x00fda750
namespace SP {
void __thiscall cAppModeSpace::FUN_00fda750()
{
    VFrame_s00fda750 frame;
    mFlag158 = true;
    ((V58Template*)ObjectTemplateDB_0067cb40())->Register((char*)this + 124, 1);
    int zero = 0;
    if ((int)mpObj160 == zero) {
        void* mem = ::operator new[](360, DAT_013f09b4, zero, zero, (const char*)zero, zero);
        int pool = (int)new (mem) ::cSlotPool_s0102_f0d0;
        int old = (int)mpObj160;
        if (pool != old) {
            if (pool != zero)
                ((V08Ref*)pool)->AddRef();
            mpObj160 = (void*)pool;
            if (old != zero)
                ((V0cRef*)old)->Release();
        }
    }
    ((::cStarMap*)FUN_01046fc0())->SetInitialVisuals();
    if ((int)mpSpaceState == zero) {
        void* mem = ::operator new[](240, DAT_013f09b4, zero, zero, (const char*)zero, zero);
        int state;
        if (mem != (void*)zero)
            state = (int)((void* (__thiscall*)(void*))&FUN_010066e0)(mem);
        else
            state = 0;
        int old = (int)mpSpaceState;
        if (state != old) {
            if (state != zero)
                ((V04Ref*)state)->AddRef();
            mpSpaceState = (cSPSpaceGameState*)state;
            if (old != zero)
                ((V08Ref*)old)->AddRef();
        }
        ((void (__thiscall*)(void*, void*))&FUN_01006ef0)(mpSpaceState, (char*)this + 36);
    }
    ((SP::cSPSpaceTrading*)SP::SpaceTrading())->RegisterMessages();
    int* rotation2 = frame.planetKey;
    int* position = frame.rotation;
    int* rotation = frame.position;
    int* owner = frame.rotation2;
    frame.planetKey[0] = zero;
    frame.planetKey[1] = zero;
    frame.planetKey[2] = zero;
    frame.rotation[0] = zero;
    frame.rotation[1] = zero;
    frame.rotation[2] = zero;
    frame.position[0] = zero;
    frame.position[1] = zero;
    frame.position[2] = zero;
    frame.rotation2[0] = zero;
    frame.rotation2[1] = zero;
    frame.rotation2[2] = zero;
    ::FUN_00e39ab0(-1619449012, (void*)zero, owner, (::uint32_t*)rotation, zero, zero, (::uint32_t*)position, rotation2);
    if ((unsigned char)FUN_00685520(2) != 0) {
        int* cityKey = ((cEmpire_s00c3_0f90*)SP::GetPlayerEmpire())->GetCityKey();
        if (*cityKey != zero) {
            ba5650::FUN_00ba5650(cityKey, 8);
            int* owner2 = frame.rotation2;
            int* rotation3 = frame.position;
            int* position3 = frame.rotation;
            frame.rotation2[0] = zero;
            frame.rotation2[1] = zero;
            frame.rotation2[2] = zero;
            frame.position[0] = zero;
            frame.position[1] = zero;
            frame.position[2] = zero;
            frame.rotation[0] = zero;
            frame.rotation[1] = zero;
            frame.rotation[2] = zero;
            ::FUN_00e39ab0(-1144871697, (void*)zero, position3, (::uint32_t*)rotation3, zero, zero, (::uint32_t*)owner2, cityKey);
        }
    }
    ba5650::FUN_00ba5bc0((ba5650::cEmpire*)SP::GetPlayerEmpire(), 7);
    ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->SetFlags(-796760230, 16, 1);
}
}  // namespace SP

// @ 0x00fda940
extern "C" void* __cdecl SpaceGameGet() throw(...);                        // 0x01002bd0
void* __fastcall FUN_0102f710(void* pObject);        // 0x0102f710 (ctor)
struct V0c0 : B02 { virtual void v0c(); };           // +0x0c (no args)
namespace SP {
void __thiscall cAppModeSpace::FUN_00fda940()
{
    mFlag158 = true;

    cSPSpaceGameState* pNew = (cSPSpaceGameState*)SpaceGameGet();
    cSPSpaceGameState* pOld = mpSpaceState;
    if (pNew != pOld) {
        if (pNew != 0)
            ((V04*)pNew)->Destroy();
        mpSpaceState = pNew;
        if (pOld != 0)
            ((V08*)pOld)->Unlink();
    }

    if (mpObj160 == 0) {
        void* pMem = ::operator new[](0x168, DAT_013f09b4, 0, 0, 0, 0);
        void* pNew2;
        if (pMem != 0)
            pNew2 = FUN_0102f710(pMem);
        else
            pNew2 = 0;
        void* pOld2 = mpObj160;
        if (pNew2 != pOld2) {
            if (pNew2 != 0)
                ((V08*)pNew2)->Unlink();
            mpObj160 = pNew2;
            if (pOld2 != 0)
                ((V0c0*)pOld2)->v0c();
        }
    }
}
}  // namespace SP

// @ 0x00fda9f0
namespace SP {
void __thiscall cAppModeSpace::ShutdownContext()
{
    if (mpSpaceState != 0) {
        switch (FUN_01021080()) {
        case -1:
            return;
        case 0:
            ((SP::cSPSimulatorSpaceGame*)mpSpaceState)->PlanetContextDeactivate();
            break;
        case 1:
            ((cSPSpaceGameState*)mpSpaceState)->FUN_01009470(0, 0, 1);
            {
                cSPSpaceGameState* ss = (cSPSpaceGameState*)mpSpaceState;
                ss->FUN_010039c0(FUN_01021230());
            }
            break;
        case 2:
            ((cSPSpaceGameState*)mpSpaceState)->FUN_01009470(0, 0, 1);
            ((SP::cSPSimulatorSpaceGame*)mpSpaceState)->FUN_01003620();
            break;
        }
    }
    FUN_01021960(-1);
    FUN_010219b0(0, 0);
}
}  // namespace SP

struct S4_s00fd_ab40   { uint32_t a; };
struct S8_s00fd_ab40   { S4_s00fd_ab40 a, b; };
struct S10_s00fd_ab40  { S8_s00fd_ab40 a, b; };
struct S20_s00fd_ab40  { S10_s00fd_ab40 a, b; };
struct S40_s00fd_ab40  { S20_s00fd_ab40 a, b; };
struct S80_s00fd_ab40  { S40_s00fd_ab40 a, b; };
struct S100_s00fd_ab40 { S80_s00fd_ab40 a, b; };
struct S200_s00fd_ab40 { S100_s00fd_ab40 a, b; };
struct S400_s00fd_ab40 { S200_s00fd_ab40 a, b; };
struct S800_s00fd_ab40 { S400_s00fd_ab40 a, b; };
struct Sa00_s00fd_ab40 { S800_s00fd_ab40 a; S200_s00fd_ab40 b; };
struct Sa14_s00fd_ab40 { Sa00_s00fd_ab40 a; S10_s00fd_ab40 b; S4_s00fd_ab40 c; };
struct V40q_s00fd_ab40 : B15 { virtual void* Get40(void* a); };  // +0x40 (1 arg -> ptr)
// the field table cAppModeSpace's variable list serializer reads (three entries, filled at startup)
SP::cDataSerializerGeneric gAppModeSpaceSerializerList[3];
class cBigFrame_s00fd_ab40
{
public:
    cBigFrame_s00fd_ab40(void* a, void* b, void* c) { ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(a, (SP::cDataSerializerGeneric*)b, (unsigned)c); }  // 0x00692f90 (ctor)
    bool Test(void* arg) { return ((SP::cVarListSerializer*)this)->Serialize(*(SP::cIObjectDatabaseIStream*)arg); }                             // 0x00693e10
    Sa14_s00fd_ab40 body;
};

// @ 0x00fdaa90
namespace SP {
int __thiscall cAppModeSpace::Write(void* stream)
{
    typedef bool (cStarMap_s0104_4360::*StarMapWrite)(cIOStream*);
    typedef bool (::cSPCameraControllerSolarSystem::*CameraWrite)(void*);
    bool ok = (((cStarMap_s0104_4360*)FUN_01046fc0())->*reinterpret_cast<StarMapWrite>(&cStarMap_s0104_4360::SerializeSlots))((cIOStream*)stream);

    void* modeMgr = ((V50*)SP::App())->GetModeManager();
    void* q = ((V40q_s00fd_ab40*)modeMgr)->Get40((void*)0x1103192);
    if (q != 0) {
        void* camera = ((V0c*)q)->Query(0x303154cc);
        if (camera != 0)
            ok = ok & (((::cSPCameraControllerSolarSystem*)camera)->*reinterpret_cast<CameraWrite>(&::cSPCameraControllerSolarSystem::Write))(stream);
    }

    cBigFrame_s00fd_ab40 frame((char*)this - 8, gAppModeSpaceSerializerList, (void*)0x1a80d26);
    bool written = ((SP::cVarListSerializer*)&frame)->Serialize(*(SP::cIObjectDatabaseOStream*)stream);
    if (written && ok)
        return 1;
    return 0;
}
}  // namespace SP

// @ 0x00fdab40
namespace SP {
bool __thiscall cAppModeSpace::FUN_00fdab40(void* arg)
{
    bool b = ((cSelf*)FUN_01046fc0())->FUN_01046f30(arg);

    void* modeMgr = ((V50*)SP::App())->GetModeManager();
    void* q = ((V40q_s00fd_ab40*)modeMgr)->Get40((void*)0x1103192);
    if (q != 0) {
        void* r = ((V0c*)q)->Query(0x303154cc);
        if (r != 0)
            b = b & ((cSelf*)r)->FUN_01017300(arg);
    }

    cBigFrame_s00fd_ab40 frame((char*)this - 8, gAppModeSpaceSerializerList, (void*)0x1a80d26);
    bool ok = frame.Test(arg);
    if (ok && b)
        return true;
    return false;
}
}  // namespace SP

extern "C" char g_01493f14[];                                                               // 0x01493f14
struct cSPUISpace_s0106_da70 { void PushToolWindowId(unsigned int id); };                   // 0x0106dcd0
// @ 0x00fdabf0
namespace SP {
void __thiscall cAppModeSpace::FUN_00fdabf0()
{
    cHashTableD* player = (cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (player != 0) {
        if (((SP::cSPTimer*)SP::GetMissionManager())->IsRunning()) {
            if (!player->Contains(107262726)) {
                ((SP::cPlayer_s00c7_7380*)player)->HasFlagOrInsert(107262726);
                ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(733479994);
                ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(733479993);
            }
            if (player->Contains(99741884)) {
                if (!player->Contains(108468941)) {
                    ((SP::cPlayer_s00c7_7380*)player)->HasFlagOrInsert(108468941);
                    ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(733479992);
                    ((cStarMap_s0104_88e0*)FUN_01046fc0())->FilterHelper(1, 1);
                    ((cStarMap_s0104_88e0*)FUN_01046fc0())->FilterHelper(2, 1);
                    ((SPUISpace*)FUN_010666a0())->FUN_010666b0();
                }
            }
        } else {
            if (!player->Contains(893836385)) {
                int* list = (int*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList();
                int i = 0;
                int count = (list[1] - list[0]) >> 2;
                if (count > 0) {
                    do {
                        SP::cSPMission* mission = *(SP::cSPMission**)(list[0] + i * 4);
                        if (mission->GetMissionID() == 2077997437) {
                            unsigned int civ = (unsigned int)((::cPlanet*)mission->GetTargetPlanet())->mpRecord->GetStarRecord();
                            if (civ != 0) {
                                int rotation[4];
                                int message[12];
                                ((void (__thiscall*)(void*, int, int*))&FUN_00ad79d0)(message, (int)((cCivData_s00fd_eac0*)civ)->GetCities(), rotation);
                                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(-1981537172, (int)message, 0);
                                FUN_01041c50(g_01493f14, 893836385, 1);
                                ((CActTarget_s00ad_7ad0*)message)->Dtor();
                                break;
                            }
                        }
                        i++;
                    } while (i < count);
                }
            }
        }
        if (((::cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo()->GetPlayerCompletedTradeRouteStar() != 0) {
            if (!player->Contains(107114720)) {
                ((SP::cPlayer_s00c7_7380*)player)->HasFlagOrInsert(107114720);
                ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(1188330405);
            }
        }
    }
}
}  // namespace SP

// @ 0x00fdade0
void cAppModeSpace_s00fd_ade0::FUN_00fdade0()
{
    ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->ForEachActiveSetTargetPlanet((void*)3);

    void* nounMgr = FUN_01021240();
    bool isFive = (((cSelf*)nounMgr)->FUN_00bb9ae0() == 5);
    if (((cSelf*)nounMgr)->FUN_00bb9fb0() && !isFive) {
        int r = FUN_01041c50(DAT_01493f48, 0x5b1a673, 1);
        if (r == 0) {
            SP::EventLog()->PostFeedbackEvent(0x1dbea1b6, 0x131a9f54, 0, false, 1, 0);
        }
        ((cSelf*)SpaceGameGet())->FUN_010097f0();
        ((cSelf*)nounMgr)->FUN_00bb9b30();
    }

    if (((cSelf*)nounMgr)->FUN_00bb9ae0() == 5) {
        void* avatar = ((SP::cGameNounManager*)nounMgr)->GetAvatar();
        if (avatar != (void*)(uintptr_t)SP::GetPlayerEmpireID()) {
            if (!((cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->Contains(0xdab99813)) {
                ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x5f1f0bc);
                mpObj188->flag49 = 0;

                void* nm2 = FUN_01021240();
                void* av2 = ((SP::cGameNounManager*)nm2)->GetAvatar();
                void* id  = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)av2);
                cUfo* ufo = (cUfo*)FUN_0102ac50(8, id);

                float scale = DAT_01493e38;
                ufo->mB7b0 = (uint32_t)(uintptr_t)nm2;
                ufo->mB6b0 = 0;
                ufo->mPose694 = *(const Vector3*)&DAT_015b4028;
                ufo->mBody.SetPose(scale);

                ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->AddNPC_UFO((SP::cSPGameDataUFO*)ufo);

                void* modeMgr = ((V1c*)((V50*)SP::App())->GetModeManager())->Current();

                cSPVector3 loc;
                ((SP::cViewer*)modeMgr)->GetCameraLocationInfo(0, (cSPVector3*)&loc, 0, 0);

                V2cp* planet = (V2cp*)FUN_01021260();
                const cSPVector3 offset(loc.x * DAT_015b41fc, loc.y * DAT_015b41fc, loc.z * DAT_015b41fc);
                const Vector3* pos = (const Vector3*)planet->GetPosition();
                const cSPVector3 sum(pos->x + offset.x, pos->y + offset.y, pos->z + offset.z);
                const cSPVector3 dest(sum.x, sum.y, sum.z);
                ((cSelf*)ufo)->FUN_00c3bfe0(&dest);
                ((cSelf*)ufo)->FUN_00c37e60();

                void* r = ((cSelf*)FUN_00ffbe50())->FUN_01001b60();
                uint32_t str[0x30 / 4];
                ((CamInfo*)str)->initDefault(r ? (void*)&((cEmbd34*)r)->sub34 : 0);
                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0xfbd1dba, (int)str, 0);
                FUN_01041c50(DAT_01493f2c, 0xdab99813, 1);
                ((CActTarget_s00ad_7ad0*)str)->Dtor();
            }
        }
    }

    if (isFive) {
        void* avatar = ((SP::cGameNounManager*)nounMgr)->GetAvatar();
        void* empire = (void*)(uintptr_t)SP::GetPlayerEmpireID();
        if (avatar != empire) {
            if (!((cSelf*)SP::RelationshipManager())->FUN_00d01fb0(avatar, empire)) {
                float f = ((RelBook*)SP::RelationshipManager())->GetRel((uint32_t)avatar, (uint32_t)empire, 0);
                if (((cSpaceTuning*)GetSpaceRelationshipTuning())->FUN_01040820(f) >= 1.0f)
                    FUN_01041c50(DAT_0146f110, 0xf317692a, 1);
            }
        }
    }
}

// @ 0x00fdb0c0
void FUN_00fdb0c0(Vector3* out)
{
    struct H {
        static __forceinline void*& At(cVector* l, int i) { return l->begin[i]; }
        static __forceinline void* Cast(void* const& r, int id) { return r ? ((V0c*)r)->Query(id) : 0; }
    };
    void* planet = SP::GetActivePlanet();
    if (planet != 0) {
        void* eradicator = 0;
        void* other = 0;
        cVector* list = (cVector*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList();
        for (int index = 0, count = (int)(list->end - list->begin); index < count; index++) {
            if (eradicator != 0 || other != 0)
                break;
            void* mission = list->begin[index];
            if (((SP::cSPMission*)mission)->GetTargetPlanet() == planet) {
                eradicator = H::Cast(H::At(list, index), 0x2f9998c);
                other = H::Cast(H::At(list, index), 0x437443d);
            }
        }

        void* inv = ((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
        void* targets = &((cPlayerInventory*)inv)->mDiseaseTargets;
        Vector3 v;
        v.x = DAT_016d9944.x;
        v.y = DAT_016d9944.y;
        v.z = DAT_016d9944.z;
        if (eradicator != 0) {
            ((cSelf*)eradicator)->FUN_00c50300(targets, &v);
            out->x = v.x;
            out->y = v.y;
            out->z = v.z;
            return;
        }
        if (other != 0) {
            ((cSPMissionBiosphere_s00c4_cb90*)other)->FindClosestDiseasedAnimal(targets, (rw::math::fpu::Vector3Template<float, 0>*)(Vec3*)&v);
            out->x = v.x;
            out->y = v.y;
            out->z = v.z;
            return;
        }
    }

    out->x = DAT_016d9944.x;
    out->y = DAT_016d9944.y;
    out->z = DAT_016d9944.z;
}

// @ 0x00fdb230
ListIter FindKey(ListIter first, ListIter last, const KeyTriple& value)
{    while (first.mpNode != last.mpNode) {
        const uint32_t* p = (const uint32_t*)first.mpNode;
        if (p[2] == value.a && p[3] == value.b && p[4] == value.c)
            break;
        first.mpNode = first.mpNode->mpNext;
    }

    return first;
}
namespace SP { class cGameTimeManager; }
namespace SP { SP::cGameTimeManager * GameTimeManager(); }
namespace SP { class cSPToolManager; }
namespace SP { SP::cSPToolManager * ToolManager(); }
struct CPropertyList;
struct CToolObject;
CPropertyList * __fastcall FUN_0104f930(CToolObject *);
namespace SP { class cPlanetModel; }
namespace SP { SP::cPlanetModel * PlanetModel(); }
namespace SP { void * TribeRelationshipManager(); }
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld * GonzagoModelWorld(); }
int GetUniverseContext();
namespace SP { class cSPSpaceTrading; }
namespace SP { SP::cSPSpaceTrading * SpaceTrading(); }
struct cSPSimulatorSpaceGame_s0100_9820;
void __fastcall SimSpaceGame_Shutdown(cSPSimulatorSpaceGame_s0100_9820 *);
namespace SP { class cGameInputManager; }
namespace SP { SP::cGameInputManager * GameInputManager(); }
namespace SP { void * GetCommManager(); }
struct Civ;
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cSPSpaceGfx; }
namespace SP { SP::cSPSpaceGfx * SpaceGfx(); }
namespace SP { class cGonzagoPhysics; }
namespace SP { SP::cGonzagoPhysics * GonzagoPhysics(); }
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace SP { class cPlanetRecord; }
namespace SP { SP::cPlanetRecord * GetActivePlanetRecord(); }
struct cSPSpaceTrading_s0103_d380 { void FUN_0103dd80(); };
struct Cls { void Run(Civ *); };
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace SP { class cGameInputManager; }
namespace SP { SP::cGameInputManager * GameInputManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }
namespace Ns00ae9490 { struct SpaceTool { bool Has(int, int); }; }

struct R_s00fdb330 {
    static int __cdecl FUN_0067cab0(...);
    static int __cdecl FUN_0067ddd0(...);
    static int __cdecl FUN_006985b0(...);
    static int __cdecl FUN_0069b440(...);
    static int __cdecl FUN_00b3d250(...);
    static int __cdecl FUN_00ffbe50(...);
};
struct S1_00fdb330;
struct S2_00fdb330;
struct il2c_so3_s00fdb330 { int m0; int m1; int m2; };
struct il2c_vc0_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int);
};
struct il2c_vc2_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc3_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc5_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int);
};
struct il2c_vc6_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(int, int, int);
};
struct il2c_vc8_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc10_s00fdb330 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc11_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc12_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc15_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int);
};
struct il2c_vc16_s00fdb330 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int);
};
extern "C" float g_016d9944;
extern "C" float g_016d9948;
extern "C" float g_016d994c;
extern "C" void __cdecl FUN_00449c20(...);
extern "C" int __cdecl FUN_00b3d240(...);
struct S1_00fdb330 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5();
    virtual void v6(int);
    S2_00fdb330* FUN_00ff3f00();
    void FUN_01017270(S1_00fdb330*);
};
struct S2_00fdb330 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    bool FUN_0104bd50();
    S2_00fdb330* FUN_0104f930();
    char pad_4[316];
    int f_140;
};
struct B1_00fdb330 {
    int m[14];
};
// @ 0x00fdb330
bool cAppModeSpace_s00fd_ade0::FUN_00fdb330(int a, float f1, float f2)
{
    int t1075;
    int n1;
    float buf1[3];
    int n2 = (int)this;
    if ((unsigned char)((il2c_vc0_s00fdb330*)(int)SP::GameInputManager())->s6(-842150451) != 0) {
        int r1 = (int)((ISimTicker_s0080_1400*)R_s00fdb330::FUN_0067cab0())->SmoothTickToggle();
        int t1022 = 0;
        S1_00fdb330* obj1 = (S1_00fdb330*)(t1022 + 1);
        if ((unsigned char)r1 != 0) {
            *(float*)((char*)n2 + 0x128) = f1;
            *(float*)((char*)n2 + 0x12c) = f2;
            ((cSPUICursorManager*)R_s00fdb330::FUN_0067cab0())->SetCursorVisibility((unsigned char)t1022);
            ((cSPUICursorManager*)R_s00fdb330::FUN_0067cab0())->RunCustomCursorProc(109009972);
            ((cSPUICursorManager*)R_s00fdb330::FUN_0067cab0())->SetCustomCursorEnabled((bool)obj1);
        }
        if ((unsigned char)(*(unsigned char*)((char*)(int)SP::GameTimeManager() + 0x48) & (unsigned char)(int)obj1) == 0) {
            *(unsigned char*)((char*)R_s00fdb330::FUN_00ffbe50() + 0x55) = (int)obj1;
        }
        S2_00fdb330* obj2 = ((S1_00fdb330*)((SP::cSPSimulatorSpaceGame*)*(int*)((char*)n2 + 0x15c))->GetPlayerInventory())->FUN_00ff3f00();
        if ((int)obj2 != t1022) {
            obj2->v1();
            if (obj2->FUN_0104bd50()) {
                int t1072 = obj2->f_140;
                if (t1072 == t1022 || (t1075 = (int)((il2c_vc2_s00fdb330*)t1072)->s4(), (unsigned char)t1075 == (unsigned char)0)) {
                    ((cSPToolManager_s0105_0070*)(int)SP::ToolManager())->UseToolStop((cSPToolManager_s0105_0070 *)obj2);
                }
            }
        }
        if ((unsigned char)(*(unsigned char*)((char*)(int)SP::GameTimeManager() + 0x48) & (unsigned char)(int)obj1) == 0) {
            unsigned __int64 r2 = ((EA::Stopwatch*)(n2 + 272))->GetElapsedTime();
            if ((unsigned int)(r2 >> 32) > (unsigned int)t1022 || (unsigned int)r2 > 250) {
                ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)R_s00fdb330::FUN_00ffbe50())->SetPlanetDestination((float *)(((il2c_vc3_s00fdb330*)((int)((S1_00fdb330*)((SP::cSPSimulatorSpaceGame*)R_s00fdb330::FUN_00ffbe50())->GetPlayerInventory()) + 52))->s11()), (unsigned char)obj1, (unsigned char)t1022, (unsigned char)obj1, (unsigned char)((S1_00fdb330*)t1022));
            }
        }
        *(int*)((char*)n2 + 0x110) = t1022;
        *(int*)((char*)n2 + 0x114) = 0;
        *(int*)((char*)n2 + 0x118) = t1022;
        *(int*)((char*)n2 + 0x11c) = 0;
        if ((int)obj2 != t1022) {
            obj2->v2();
        }
        return (bool)(int)obj1;
    }
    int r3 = ((il2c_vc5_s00fdb330*)(int)SP::GameInputManager())->s6(-858993460);
    int n3 = 1;
    if ((unsigned char)r3 != 0) {
        if (*(unsigned __int64*)((char*)n2 + 0x110) == 0) {
            if ((unsigned char)(*(unsigned char*)((char*)(int)SP::GameTimeManager() + 0x48) & (unsigned char)n3) == 0) {
                n2 += 272;
                ((EA::Stopwatch*)n2)->Restart();
                S1_00fdb330* obj3 = ((S1_00fdb330*)((SP::cSPSimulatorSpaceGame*)R_s00fdb330::FUN_00ffbe50())->GetPlayerInventory());
                S1_00fdb330* obj4 = 0;
                if (obj3 != obj4) {
                    n1 = (int)obj3 + 1288;
                } else {
                    n1 = 0;
                }
                ((il2c_vc6_s00fdb330*)FUN_00b3d240())->s16((int)&buf1, n3, n1);
                ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)R_s00fdb330::FUN_00ffbe50())->SetPlanetDestination((float *)((int)&buf1), (unsigned char)obj4, (unsigned char)n3, (unsigned char)obj4, (unsigned char)obj4);
                ((cSPSimPlanetHighLOD*)R_s00fdb330::FUN_00ffbe50())->FUN_00ffc030();
                int n4 = (int)obj4;
                il2c_vc8_s00fdb330* obj5 = (il2c_vc8_s00fdb330*)(int)SP::EffectsManager();
                S1_00fdb330* obj6 = (S1_00fdb330*)*(volatile int*)&n4;
                il2c_vc8_s00fdb330* obj7 = obj5;
                if (obj6 != obj4) {
                    n4 = (int)obj4;
                    obj6->v1();
                }
                if ((unsigned char)obj7->s11(944657572, (int)obj4, (int)&n4) != 0) {
                    int buf2[9];
                    int buf3[3];
                    int buf4[3];
                    int buf5[3];
                    B1_00fdb330 n5;
                    ((XformMsg*)&n5)->XformMsg::XformMsg();
                    *(unsigned short*)&n5.m[0] = (unsigned short)*&n5.m[0] | 4;
                    *(unsigned short*)((char*)&n5.m + 2) = *(unsigned short*)((char*)&n5.m + 2) + (unsigned short)n3;
                    *(il2c_so3_s00fdb330*)((char*)&n5.m + 4) = *(il2c_so3_s00fdb330*)&buf1;
                    FUN_00449c20(&buf5, &buf1);
                    FUN_00449c20(&buf3, R_s00fdb330::FUN_006985b0(&buf4, &buf5));
                    memcpy((void*)&n5.m[5], (void*)R_s00fdb330::FUN_0069b440(&buf2, &buf3, &buf5), 36);
                    S1_00fdb330* obj8 = (S1_00fdb330*)n4;
                    *(unsigned short*)&n5.m[0] = (unsigned short)*&n5.m[0] | 2;
                    *(unsigned short*)((char*)&n5.m + 2) = *(unsigned short*)((char*)&n5.m + 2) + (unsigned short)n3;
                    obj8->v6((int)&n5.m);
                    ((il2c_vc10_s00fdb330*)n4)->s2((int)obj4);
                }
                S1_00fdb330* obj9 = (S1_00fdb330*)((il2c_vc12_s00fdb330*)((il2c_vc11_s00fdb330*)(int)SP::App())->s20())->s14();
                if (obj9 != obj4) {
                    S1_00fdb330* obj10 = (S1_00fdb330*)obj9->v3(808539341);
                    if (obj10 != obj4) {
                        ((cSPCameraControllerSolarSystem*)obj10)->FUN_01017270((char)obj4);
                    }
                }
                S1_00fdb330* obj11 = (S1_00fdb330*)n4;
                if (obj11 != obj4) {
                    obj11->v1();
                }
                return n3;
            }
        }
    }
    if ((unsigned char)((il2c_vc15_s00fdb330*)(int)SP::GameInputManager())->s6(-572662307) != 0) {
        S2_00fdb330* obj12 = ((S1_00fdb330*)((SP::cSPSimulatorSpaceGame*)*(int*)((char*)n2 + 0x15c))->GetPlayerInventory())->FUN_00ff3f00();
        S2_00fdb330* obj13 = 0;
        if (obj12 == obj13) {
            return n3;
        }
        S2_00fdb330* obj14 = (S2_00fdb330*)FUN_0104f930((CToolObject *)obj12);
        if (obj14 == obj13) {
            return n3;
        }
        float f1 = g_016d9944;
        il2c_vc16_s00fdb330* __restrict rq1 = (il2c_vc16_s00fdb330*)obj14;
        buf1[0] = f1;
        buf1[1] = g_016d9948;
        float f2 = g_016d994c;
        S2_00fdb330* obj15 = obj14;
        buf1[2] = f2;
        rq1->s15((int)&buf1);
        return (bool)(((SP::cAppModeSpace*)n2)->PlanetOnMouseDownOverTerrain((void *)((int)&buf1)));
    }
    return false;
}

// @ 0x00fdb710
namespace s00fdb710 {
extern "C" char g_01493e6c[];
extern "C" char g_01493e84[];
extern "C" char g_01493e9c[];
extern "C" char g_01493eb4[];
extern "C" char g_01493ecc[];
extern "C" char g_01493e3c[];
extern "C" char g_01493ee4[];
extern "C" char g_01493efc[];
extern "C" float DAT_0146138c;
struct cCommand_s00fdb710 { void* vftable; uint8_t pad04[0xc]; uint8_t flag10; };
struct V18v_s00fdb710 : B05 { virtual void Install(int a, void* b, int c); };  // +0x18
}

bool __thiscall cAppModeSpace_s00fd_ade0::Activate()
{
    using namespace s00fdb710;

    ((cSelf*)&mTimerA8)->FUN_00bc30f0();

    void* cheat = SP::CheatManager();
    cCommand_s00fdb710* c1;

    c1 = (cCommand_s00fdb710*)operator new[](0x10, DAT_013f09b4, 0, 0, 0, 0);
    if (c1) { ((cSelf*)c1)->FUN_0083c800(); c1->vftable = (void*)g_01493e6c; }
    c1 = (cCommand_s00fdb710*)operator new[](0x10, DAT_013f09b4, 0, 0, 0, 0);
    if (c1) { ((cSelf*)c1)->FUN_0083c800(); c1->vftable = (void*)g_01493e84; }
    c1 = (cCommand_s00fdb710*)operator new[](0x10, DAT_013f09b4, 0, 0, 0, 0);
    if (c1) { ((cSelf*)c1)->FUN_0083c800(); c1->vftable = (void*)g_01493e9c; }
    c1 = (cCommand_s00fdb710*)operator new[](0x10, DAT_013f09b4, 0, 0, 0, 0);
    if (c1) { ((cSelf*)c1)->FUN_0083c800(); c1->vftable = (void*)g_01493eb4; }
    c1 = (cCommand_s00fdb710*)operator new[](0x10, DAT_013f09b4, 0, 0, 0, 0);
    if (c1) { ((cSelf*)c1)->FUN_0083c800(); c1->vftable = (void*)g_01493ecc; }
    c1 = (cCommand_s00fdb710*)operator new[](0x14, DAT_013f09b4, 0, 0, 0, 0);
    if (c1) { ((cSelf*)c1)->FUN_0083c800(); c1->vftable = (void*)g_01493e3c; c1->flag10 = 1; }
    c1 = (cCommand_s00fdb710*)operator new[](0x10, DAT_013f09b4, 0, 0, 0, 0);
    if (c1) { ((cSelf*)c1)->FUN_0083c800(); c1->vftable = (void*)g_01493ee4; }
    c1 = (cCommand_s00fdb710*)operator new[](0x10, DAT_013f09b4, 0, 0, 0, 0);
    cCommand_s00fdb710* c2;
    if (c1) { ((cSelf*)c1)->FUN_0083c800(); c1->vftable = (void*)g_01493efc; c2 = c1; }
    else c2 = 0;

    ((V18v_s00fdb710*)cheat)->Install((int)DAT_015b734c, c2, 0);

    SP::EventLog()->SetPosition(0.0f, -200.0f);
    ((cSelf*)SP::ObstacleManager())->FUN_00b72870();

    ((V98*)SP::EffectsManager())->SetFx(0x11, 0);
    ((V98*)SP::EffectsManager())->SetFx(0x12, 0);
    ((V98*)SP::EffectsManager())->SetFx(0x14, 1);
    ((V98*)SP::EffectsManager())->SetFx(0x13, 0);

    mFlag18f = 1;
    mFlag190 = 0;
    mFlag191 = 0;
    mFlag192 = 0;

    if (SP::SpaceGfx() != 0) {
        int view = (int)SP::SpaceGfx() + 0xa4;
        if (*(int*)view != 0) {
            view = (int)SP::SpaceGfx() + 0xa4;
            ((V0ci*)*(int*)view)->Reset(0);
        }
    }
    if (SP::SpaceGfx() != 0) {
        int view = (int)SP::SpaceGfx() + 0x94;
        if (*(int*)view != 0) {
            view = (int)SP::SpaceGfx() + 0x94;
            ((V0ci*)*(int*)view)->Reset(0);
        }
    }
    return true;
}

// @ 0x00fdb9a0
void cAppModeSpace_s00fd_ade0::FUN_00fdb9a0()
{
    void* world = SP::GonzagoModelWorld();
    IVec3 v = *(IVec3*)((cSelf*)FUN_01021300())->FUN_00c30f90();

    if (world == 0)
        return;
    if (v.x == 0)
        return;

    void* obj = FUN_00401010();
    Filter8 filter;
    filter.a = 0;
    filter.b = 4;
    filter.id = 0x2ea8fb98;
    ((V4c*)obj)->Assign2(&v, &filter);

    cVesselPtr* slot = &mVessel140;
    void* made = ((V0cW*)world)->Make((void*)(uintptr_t)v.x, (void*)(uintptr_t)v.z, 0);
    ((cSelf*)slot)->FUN_00478db0(made);

    void** p = slot->mpObj;
    if (p != 0)
        ((V16c*)(*p))->Attach(p, 0);
}

struct R_s00fdba50 {
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00b3d350(...);
    static int __cdecl FUN_00ffbe50(...);
};
struct il2c_so3_s00fdba50 { int m0; int m1; int m2; };
struct il2c_vc0_s00fdba50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc1_s00fdba50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
};
struct il2c_vc2_s00fdba50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
extern "C" unsigned char g_015fd928[];
struct C_00b1fdb0_s00fdba50 { int FUN_00b1fdb0(); };
struct C_00b815a0_s00fdba50 { int FUN_00b815a0(unsigned int, unsigned int); };
struct C_00bd7f70_s00fdba50 { void FUN_00bd7f70(unsigned int, unsigned int); };
struct C_00c37130_s00fdba50 { int FUN_00c37130(unsigned int); };
struct C_00c3aa40_s00fdba50 { void FUN_00c3aa40(unsigned int, unsigned int); };
// @ 0x00fdba50
void cAppModeSpace_s00fd_ade0::TransitionFromCivToSpace(int a, int b)
{
    int t1030, t1031;
    int t1004 = (int)this;
    int t1009 = (int)((SP::cSPSimulatorSpaceGame*)R_s00fdba50::FUN_00ffbe50())->GetPlayerInventory();
    if (t1009 != 0) {
        int v_l96[12];
        int v_l108[3];
        int v_l120[3];
        int v_l124;
        int v_l48[12];
        ((C_00c37130_s00fdba50*)t1009)->FUN_00c37130(0);
        int t1022 = (int)((cGameNounManager_s00b2_5c30*)(int)SP::NounManager())->FUN_00b25c30();
        do {
            if (t1022 != 0) {
                t1030 = ((int)((cCity_s00bd_9b40*)t1022)->GetCityHall());
                if (t1030 != 0) {
                    t1031 = t1030 + 52;
                    break;
                }
            } else {
                t1030 = 0;
            }
            t1031 = 0;
        } while (0);
        ((CamInfo*)&v_l48)->initDefault((void *)t1031);
        ((Ns00ae08b0::cTriggerMgr*)((int)SP::TribeRelationshipManager()))->PostAction(1827047986, (int)&v_l48, 0);
        ((C_00bd7f70_s00fdba50*)t1022)->FUN_00bd7f70((unsigned int)(((int)((int)&v_l120))), (unsigned int)(((int)((int)&v_l124))));
        int t1056 = (int)((C_00b815a0_s00fdba50*)((int)SP::PlanetModel()))->FUN_00b815a0((unsigned int)(((int)((int)&v_l108))), (unsigned int)(((int)((int)&v_l120))));
        *(il2c_so3_s00fdba50*)((char*)&v_l120) = *(il2c_so3_s00fdba50*)t1056;
        int t1064 = t1030 + 52;
        ((void (__thiscall*)(void*, int, int))&FUN_00ad79d0)(&v_l96, (int)&v_l120, ((il2c_vc0_s00fdba50*)t1064)->s12());
        (*(float*)&v_l96[8]) = (*(float*)&v_l124);
        ((Ns00ae08b0::cTriggerMgr*)((int)SP::TribeRelationshipManager()))->PostAction(-1288094845, (int)&v_l96, 0);
        ((il2c_vc1_s00fdba50*)t1064)->s26();
        ((C_00c3aa40_s00fdba50*)t1009)->FUN_00c3aa40((unsigned int)(((int)((int)&v_l120))), (unsigned int)(((il2c_vc2_s00fdba50*)t1064)->s12()));
        float t39 = (float)sqrt((double)(((((*(float*)&v_l120[1]) * (*(float*)&v_l120[1])) + ((*(float*)&v_l120[2]) * (*(float*)&v_l120[2]))) + ((*(float*)&v_l120) * (*(float*)&v_l120)))));
        ((UFO*)t1009)->func3daa0(t39 + 5.0f);
        ((CActTarget_s00ad_7ad0*)&v_l96)->Dtor();
        ((CActTarget_s00ad_7ad0*)&v_l48)->Dtor();
    }
    if (((int)((int)(*(int*)g_015fd928))) != 0) {
        int t1114 = ((int)((int)(*(int*)g_015fd928))) + 112;
        if (*(int*)t1114 != t1114) {
            ((C_00c37130_s00fdba50*)t1009)->FUN_00c37130(1);
            return;
        }
    }
    int t1123 = (int)((C_00b1fdb0_s00fdba50*)mpSpaceState)->FUN_00b1fdb0();
    if (t1123 != 0) {
        int t1127 = (int)Instance();
        ((cTimeOfDay*)((int)Instance()))->FUN_00bc2f00(*(float*)((char*)t1127 + 36) * 0.41666666f, (void *)(t1009 + 1816));
        ((cSPSimPlanetHighLOD_s00ff_5d20*)t1123)->StartCVG2SPG((u32)a, (u8)b);
    }
}

struct cListHead_s00fdbc20 {
    cListNode* mpNext;
    cListNode* mpPrev;
    __forceinline void clear()
    {
        cListNode* n = mpNext;
        while (n != (cListNode*)this) {
            cListNode* current = n;
            n = n->pNext;
            ::operator delete[](current);
        }
        mpNext = (cListNode*)this;
        mpPrev = (cListNode*)this;
    }
};
// @ 0x00fdbc20
void cAppModeSpace_s00fd_ade0::CompleteTransitionFromEntryToNewGame()
{
    if (mFlag169) {
        ((cSelf*)SP::GameTimeManager())->FUN_00b32250(0x4bf38a7);

        cListHead_s00fdbc20* list = (cListHead_s00fdbc20*)&mpList17c;
        cListNode* node = list->mpNext;
        int i = 0;
        do {
            if (node->flag08) {
                void* ui = ::Renderer_0067dd50();
                ((V5c*)ui)->SetSlot((void*)(uintptr_t)i, 1);
            }
            node = node->pNext;
            i++;
        } while (i <= 0x1b);
        list->clear();

        mFlag169 = 0;
    }

    bool showSplash = (unsigned char)((SP::cDirectPropertyList*)DAT_015fd918)->BoolProp(0x7ae23adf) != 0;
    int zero;
    do {
        if (showSplash) {
            if (!mFlag18e) {
                void* effect = mpSpaceState->mpEffect;
                zero = 0;
                if (effect == (void*)zero)
                    break;
                ((cSelf*)effect)->FUN_01065af0();
                break;
            }
        }
        zero = 0;
    } while (0);

    int v[3];
    v[0] = zero; v[1] = zero; v[2] = zero;
    ((cSlotPool_s0102_f0d0*)((cGPtr9938*)DAT_016d9938)->m160)->Take((Triple*)v);

    ((cSelf*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c75740(*(const V3_*)v);

    void* obj = FUN_00401010();
    if (!((V18pb*)obj)->Pick(v)) {
        Filter8 filter;
        filter.id = zero;
        filter.a = 0;
        filter.b = 4;
        ((V4c*)FUN_00401010())->Assign2(v, &filter);
    }

    mpSpaceState->mFlags &= 0xffffffef;
}

struct V_e0_bd60 : B55 { virtual void SetContext(int a) = 0; };             // +0xe0
struct R_s00fdbd60 {
    static int __cdecl FUN_00401010(...);
    static int __cdecl FUN_0067ddd0(...);
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_01021080(...);
    static int __cdecl FUN_01046fc0(...);
};
struct il2c_vc0_s00fdbd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(int, int);
};
struct il2c_vc1_s00fdbd60 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83();
    virtual void s84(int, float, float);
};
struct il2c_vc2_s00fdbd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_gm3_s00fdbd60 { void m(unsigned int); };
typedef void (il2c_gm3_s00fdbd60::*il2c_gp3_s00fdbd60)(unsigned int);
struct il2c_vc4_s00fdbd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int);
};
struct il2c_vc5_s00fdbd60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19(int, int);
};
extern "C" unsigned char g_016d9938[];
struct C_00c75740_s00fdbd60 { void FUN_00c75740(unsigned int); };
// @ 0x00fdbd60
void cAppModeSpace_s00fd_bd60::InitSpaceGame()
{
    int v_l24[6];
    int v_l36[3];
    int v_l44[2];
    ((il2c_vc0_s00fdbd60*)(int)SP::EffectsManager())->s38(20, 0);
    ((SP::cAppModeSpace*)this)->FUN_00fda940();
    float t1018 = (float)(-1500.0f);
    (*(float*)&v_l24[0]) = (float)t1018;
    (*(float*)&v_l24[1]) = (float)t1018;
    (*(float*)&v_l24[2]) = (float)(float)(-500.0f);
    float t1020 = (float)(1500.0f);
    (*(float*)&v_l24[3]) = (float)t1020;
    (*(float*)&v_l24[4]) = (float)t1020;
    (*(float*)&v_l24[5]) = (float)(float)(500.0f);
    ((il2c_vc1_s00fdbd60*)(int)SP::GonzagoModelWorld())->s84(((int)&v_l24), (float)((float)0), (float)((float)(10000000000.0f)));
    ((SP::cStarMap_s0104_4360*)R_s00fdbd60::FUN_01046fc0())->Init();
    ((il2c_vc2_s00fdbd60*)(*(int*)&mpGameMode))->s9();
    int t1045 = (int)EffectsRenderer();
    int t1050 = *(int*)t1045 + 224;
    (((il2c_gm3_s00fdbd60*)t1045)->*(*(il2c_gp3_s00fdbd60*)&(*(int*)t1050)))((unsigned int)((int)GetUniverseContext()));
    int t1067 = (int)((cTerrainSphere_s00c7_5770*)((int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere()))->GetPropertyListKey();
    int t1070 = *(int*)t1067;
    (v_l36[0]) = t1070;
    (v_l36[1]) = *(int*)((char*)t1067 + 4);
    (v_l36[2]) = *(int*)((char*)t1067 + 8);
    if (t1070 == 0) {
        ((cSlotPool_s0102_f0d0*)*(int*)((char*)(*(int*)g_016d9938) + 352))->Take((Triple *)((unsigned int)&v_l36));
        ((C_00c75740_s00fdbd60*)((int)((SP::cTerrainEditor*)((int)SP::NounManager()))->GetCurrentTerrainSphere()))->FUN_00c75740((unsigned int)&v_l36);
    }
    int t1098 = (int)((il2c_vc4_s00fdbd60*)R_s00fdbd60::FUN_00401010())->s6(((int)&v_l36));
    if ((unsigned char)t1098 == (unsigned char)0) {
        (v_l44[0]) = 0;
        (*(unsigned short*)&v_l44[1]) = (unsigned short)(0);
        (*(unsigned short*)((char*)&v_l44[0] + 6)) = (unsigned short)(4);
        t1098 = (int)((il2c_vc5_s00fdbd60*)R_s00fdbd60::FUN_00401010())->s19(((int)&v_l36), ((int)&v_l44));
    }
    mbSpaceGameActive = 1;
}

// @ 0x00fdbee0
void cAppModeSpace_s00fd_bd60::EnterSpaceGame()
{
    InitSpaceGame();
    ((::cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0x1103192);
    ((SP::cSPSimulatorSpaceGame*)mpGameMode)->GalaxyContextActivate();

    void* inventory = ((cSelf*)FUN_00ffbe50())->FUN_00a1ad60();
    Vector3 position;
    FUN_0105c5d0(&position, FUN_01021240(), ((cSelf*)inventory)->FUN_00c3ae70());
    ((cSelf*)inventory)->FUN_00c381e0(&position);

    void* effect = ((cSPSpaceGameState*)mpGameMode)->mpEffect;
    if (effect != 0) {
        ((cSPUISpace_s0106_a0a0*)effect)->FUN_0106ab20(0);
        ((SPUISpace*)effect)->ToggleStarmapFilters(1);
    }

    FUN_010213b0(-1);
    FUN_010213b0(2);
    SP::NounManager()->OnIdle();
}

namespace App { class PropertyList_s005b_eaf0; }
namespace Simulator { class cCollectableItems; }
namespace SP { void SplitItemId(unsigned __int64, uint32_t*, uint32_t*); }
int GetEditorPropertyList(const EA::ResourceMan::Key&, App::PropertyList_s005b_eaf0*&);
bool LoadCollectableItems(App::PropertyList_s005b_eaf0*, Simulator::cCollectableItems**);
struct Target_s0059_39a0 { void* GetUnlockedItems(); };
namespace mig_006755c0 {
    struct SortedListOwner;
    bool __fastcall FUN_00675e80(SortedListOwner*, int, unsigned int);
}
struct cFillEntry { uint32_t id, flags, count; };

// @ 0x00fdbf90
__declspec(noinline) void AwardSpaceAchievements()
{
    struct ItemNode {
        ItemNode* next;
        ItemNode* prev;
        unsigned __int64 id;
    };
    App::PropertyList_s005b_eaf0* list = 0;
    if ((unsigned char)GetEditorPropertyList(*(const EA::ResourceMan::Key*)((cEmpire_s00c3_0f90*)SP::GetPlayerEmpire())->GetCityKey(), list)) {
        Simulator::cCollectableItems* items = 0;
        LoadCollectableItems(list, &items);
        if (items) {
            ItemNode* head = (ItemNode*)((Target_s0059_39a0*)items)->GetUnlockedItems();
            for (ItemNode* node = head->next; node != head; node = node->next) {
                uint32_t group = 0, instance = 0;
                SP::SplitItemId(node->id, &group, &instance);
                PropertyListPtr item;
                if (((IPropertyManager*)SP::PropertyManager())->GetPropertyList(instance, group, &item)) {
                    ResourceKey achievement = {0, 0, 0};
                    if (GetPropertyAsKey_006a1250(item, 0xccc6b976, &achievement)) {
                        typedef bool (__thiscall *IsUnlocked)(void*, uint32_t);
                        if (!((IsUnlocked)mig_006755c0::FUN_00675e80)(SP::Achievements::GetController_00675250(), achievement.instanceID))
                            ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AwardAchievement(achievement.instanceID);

                        ResourceKey award = {0, 0, 0};
                        if (GetPropertyAsKey_006a1250(item, 0x6b1e3e7b, &award)) {
                            cFillEntry entry = {award.instanceID, 0, 0};
                            cSPPlayerInventory* inventory = (cSPPlayerInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
                            typedef bool (__thiscall *TryAdd)(cSPPlayerInventory*, cFillEntry*);
                            if (!((TryAdd)(*(void***)inventory)[0x74 / 4])(inventory, &entry))
                                inventory->FUN_00ff45e0(&entry);
                        }
                    }
                }
            }
            if (items) ((cPropertyList_s00fd_eac0*)items)->Release();
        }
    }
    if (list) ((cPropertyList_s00fd_eac0*)list)->Release();
}

struct R_s00fdc150 {
    static int __cdecl FUN_00401010(...);
    static int __cdecl FUN_01046fc0(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00fdc150 {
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
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90(); virtual void s91();
    virtual void s92(int, unsigned char);
};
struct il2c_vc1_s00fdc150 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc2_s00fdc150 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00fdc150 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int);
};
struct il2c_vc4_s00fdc150 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int);
};
extern "C" void __cdecl FUN_00b9a740(...);
// @ 0x00fdc150
void cAppModeSpace_s00fd_bd60::ShutdownSPG()
{
    int t1003 = (int)this;
    if (mbSpaceGameActive != 0) {
        ((SP::cAppModeSpace*)this)->ShutdownContext();
        mbSpaceGameActive = (unsigned char)(0);
        _ReadWriteBarrier();
        int t1008 = *(int*)&mpGonzagoAsset;
        if (t1008 != 0) {
            *(int*)&mpGonzagoAsset = 0;
            _ReadWriteBarrier();
            int t1009 = *(int*)((char*)t1008 + 64);
            if (t1009 > 1) {
                *(int*)((char*)t1008 + 64) = (t1009 - 1);
            } else {
                unsigned char t1016 = (unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1008 + 4) >> 31) & (unsigned char)1);
                ((il2c_vc0_s00fdc150*)*(int*)t1008)->s92(t1008, (unsigned char)t1016);
            }
        }
        FUN_00b9a740();
        ((cPropView*)R_s00fdc150::FUN_01046fc0())->cPropView::~cPropView();
        int t1033 = *(int*)&mpHandler;
        if (t1033 != 0) {
            *(int*)&mpHandler = 0;
            _ReadWriteBarrier();
            ((il2c_vc1_s00fdc150*)t1033)->s3();
        }
        int t1039 = *(int*)&mpGameMode;
        if (t1039 != 0) {
            SimSpaceGame_Shutdown((cSPSimulatorSpaceGame_s0100_9820 *)t1039);
            int t1043 = *(int*)&mpGameMode;
            if (t1043 != 0) {
                *(int*)&mpGameMode = 0;
                _ReadWriteBarrier();
                ((il2c_vc2_s00fdc150*)t1043)->s2();
            }
        }
        ((il2c_vc3_s00fdc150*)R_s00fdc150::FUN_00401010())->s16((*(int*)&mpEditor));
        ((il2c_vc4_s00fdc150*)R_s00fdc150::FUN_00401010())->s16(101300067);
        ((cSPSpaceTrading_s0103_d380*)(int)SP::SpaceTrading())->FUN_0103dd80();
        return;
    }
}

struct EditObj { void Active(); };                                                   // 0x00c8b370
struct IPropList_s00fdc240 { virtual void v0(); virtual void Release(); };
struct V2cMgr_s00fdc240 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual int GetPropertyList(int instance, int group, void** out); };
struct V24List_s00fdc240 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int GetProperty(unsigned int id, void** out); };
extern "C" bool FUN_00d1c610(unsigned int planetID, bool spawn);                    // 0x00d1c610
// @ 0x00fdc240
void cAppModeSpace_s00fd_bd60::LoadNewGamePlanet()
{
    void* props[2];
    unsigned int star = SP::GetActiveStarID();
    cPlanet_s00c8_30f0* planet = (cPlanet_s00c8_30f0*)SP::GetActivePlanet();
    SP::PlanetModel();
    int zero = 0;
    props[0] = (void*)zero;
    V2cMgr_s00fdc240* manager = (V2cMgr_s00fdc240*)SP::PropertyManager();
    int old = *(volatile int*)&props[0];
    if (old != zero) {
        props[0] = (void*)zero;
        ((IPropList_s00fdc240*)old)->Release();
    }
    if ((unsigned char)manager->GetPropertyList((((EditObj*)star)->*reinterpret_cast<int (EditObj::*)()>(&EditObj::Active))(), -477858343, props) != 0) {
        ((cPlanetModel_s00b8_d190*)SP::PlanetModel())->FUN_00b8d8a0((planet->*reinterpret_cast<unsigned int (cPlanet_s00c8_30f0::*)()>(&cPlanet_s00c8_30f0::FUN_00c713e0))(), 1, 1);
        planet->FUN_00c71560((unsigned int)-9);
        ((PlanetCls*)planet)->FUN_00c73310();
        ((PlanetCls*)planet)->FUN_00c73330();
        ((n00bb4f30::cStarManager*)SP::StarManager())->UpdateStarItemTarget((n00bb4f30::cStarItem*)planet, 0);
        int list = (int)props[0];
        if (list != 0) {
            if ((unsigned char)((V24List_s00fdc240*)list)->GetProperty(-1569401205, &props[1]) != 0) {
                EA::Variant* value = (EA::Variant*)props[1];
                if (*(unsigned short*)((char*)value + 18) == 10) {
                    int id = *(int*)value->GetUint32();
                    if (id != 0)
                        FUN_00d1c610(id, 1);
                }
            }
        }
    }
    ((PlanetWatcher*)SP::GonzagoPhysics())->Update();
    if (props[0] != 0)
        ((IPropList_s00fdc240*)props[0])->Release();
}

// The nearby obstacles, filled by SP::cObstacleManager::QueryNear (0x00b7a1d0).
struct ObstacleList {
    ::cObstacle** mpBegin;
    ::cObstacle** mpEnd;
    ::cObstacle** mpCapacity;
    int             mAllocator[2];
    ObstacleList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ObstacleList() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct SpaceGridItem;
struct SpaceGridOwner {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a();
    virtual void Refresh(SpaceGridItem* item, int a);              // +0x16c
};
struct SpaceGridItem {
    SpaceGridOwner* mpOwner;                                       // +0x00
    unsigned int    mFlags;                                        // +0x04
    int             reserved08;
    Vector3         mPosition;                                     // +0x0c
    char            reserved18[0x6c - 0x18];
    float           mRadius;                                       // +0x6c
    char            reserved70[0x90 - 0x70];
    SP::cPropertyList* mpPropertyList;                             // +0x90
};
struct SpaceGridSphere {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03();
    virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07();
    virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b();
    virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f();
    virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13();
    virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17();
    virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b();
    virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f();
    virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27();
    virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b();
    virtual int GetItems(SpaceGridItem*** items);                  // +0xb0
};
static __forceinline Vector3 GridDelta(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline float GridSquare(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
// @ 0x00fdc340
// Refreshes the grid items near `center` that do not opt out of it, then flags the obstacles there.
extern "C" void UpdateSpaceGrid(const Vector3& center, float radius) throw(...)
{
    SpaceGridSphere* const sphere = (SpaceGridSphere*)SP::ActiveTerrainSphere();
    SpaceGridItem** items = 0;
    const int itemCount = sphere->GetItems(&items);
    for (int i = 0; i < itemCount; ++i) {
        SpaceGridItem* const item = items[i];
        const EA::Variant* property;
        if (item->mpPropertyList && item->mpPropertyList->GetProperty(0x3f6d22a, &property) && property->mTypeId == 1
            && *((property->mFlags & 0x30) ? *(const bool* const*)property : (const bool*)property))
            continue;
        const float distance = GridSquare(GridDelta(center, item->mPosition));
        const float reach = item->mRadius + radius;
        if (distance < reach * reach) {
            item->mFlags &= ~1u;
            _ReadWriteBarrier();   // steering: keeps the store before the load of the owner
            item->mpOwner->Refresh(item, 0);
        }
    }

    ObstacleList obstacles;
    SP::ObstacleManager()->QueryNear((ObstaclePoint*)&center, radius, 0x18, (PointerVec*)&obstacles);
    for (int i = 0, obstacleCount = obstacles.size(); i < obstacleCount; ++i)
        obstacles.mpBegin[i]->SetFlag(true);
}

// @ 0x00fdc490
void cAppModeSpace_s00fd_bd60::StopEditorPlay()
{
    if (mbEditorPlaying != 0) {
        mbEditorPlaying = 0;
        RefreshModeUI();
    }
}

// @ 0x00fdc4b0
ListIter KeyList::erase(ListIter it)
{
    it.mpNode = it.mpNode->mpNext;
    ListNode* node = it.mpNode->mpPrev;
    node->mpPrev->mpNext = node->mpNext;
    node->mpNext->mpPrev = node->mpPrev;
    ::operator delete[](node);
    return it;
}

struct il2c_vc0_s00fdc520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual bool s21(int, float, float, int);
};
struct C_008013d0_s00fdc520 { void FUN_008013d0(unsigned int); };
struct C_00801950_s00fdc520 { void FUN_00801950(unsigned int); };
struct C_00801980_s00fdc520 { void FUN_00801980(unsigned int); };
extern "C" void __fastcall FUN_00aecf90(char* self, int, int a4, int a8);   // SPGonzago/_at_00aecf90.cpp
struct C_00b1fdb0_s00fdc520 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00ba9370_s00fdc520 { int FUN_00ba9370(unsigned int); };
struct C_00bb9ae0_s00fdc520 { int FUN_00bb9ae0(); };
// @ 0x00fdc520
bool cAppModeSpace_s00fd_bd60::OnMouseDown(int nButton, int nX, int nY, int nFlags)
{
    int t1008;
    bool t1021;
    int t1029, t1030, t1035, t1046, t1050, t1051, t1055, t1061, t1062, t1066, t1067, t1071, t1072, t1075, t1076, t1080;
    int t1089, t1095, t1096, t1102;
    int t1116, t1123, t1130;
    bool t1137;
    bool t1140, t1150;
    t1008 = (int)this + 200;
    ((SP::cLocalInputState*)t1008)->OnMouseDown((unsigned int)nButton, (float)((float)((*(float*)&nX))), (float)((float)((*(float*)&nY))), (unsigned int)nFlags);
    t1021 = ((il2c_vc0_s00fdc520*)(int)SP::GameInputManager())->s21((int)nButton, (float)((float)((*(float*)&nX))), (float)((float)((*(float*)&nY))), (int)nFlags);
    if ((unsigned char)((int)((cHud_s00a9_8020*)(int)GetHud())->IsActive()) == (unsigned char)0) {
        t1029 = *(int*)&mpGameMode;
        if (t1029 != 0) {
            t1030 = *(int*)((char*)t1029 + 32);
            if (t1030 != 0) {
                if ((unsigned char)((int)((CommunityEditor_s00d0_9660*)t1030)->IsActive()) != (unsigned char)0) {
                    t1150 = t1021;
                    return t1150;
                }
            }
        }
        t1035 = (int)((int(__cdecl*)(...))&FUN_01021080)();
        if (t1035 != 0) {
            do {
                if ((unsigned int)(t1035 - 1) <= 1) {
                    if ((int)nButton == 1000) {
                        if ((int)((int(__cdecl*)(...))&FUN_01021080)() != 2) {
                            t1137 = true;
                            return t1137;
                        }
                        t1046 = (int)((cSPSimulatorPlayerUFO*)(int)((int(__cdecl*)(...))&FUN_00ffbe50)())->GetStarRecordUnderMouse();
                        if (t1046 == 0 || (t1050 = t1046, t1051 = (int)((C_00bb9ae0_s00fdc520*)t1050)->FUN_00bb9ae0(), t1051 != 5)) {
                            break;
                        }
                        t1055 = (int)((C_00b1fdb0_s00fdc520*)t1046)->FUN_00b1fdb0();
                        t1062 = (int)((C_00ba9370_s00fdc520*)(((int)SP::StarManager())))->FUN_00ba9370((unsigned int)t1055);
                        t1066 = *(int*)((char*)t1046 + 112);
                        t1067 = *(int*)((char*)t1062 + 132);
                        t1072 = (int)((Ns00ae9490::SpaceTool*)(((int)SP::GetCommManager())))->Has((int)t1067, (int)t1066);
                        if ((unsigned char)t1072 == (unsigned char)0) {
                            break;
                        }
                        t1075 = *(int*)((char*)t1046 + 112);
                        t1076 = *(int*)((char*)t1062 + 132);
                        ((void (__thiscall*)(void*, int, int))&FUN_00aecf90)(SP::GetCommManager(), t1076, t1075);
                    } else {
                        if ((int)nButton != 1001) {
                            if ((int)nButton != 1002) {
                                t1137 = true;
                                return t1137;
                            }
                        }
                        *(float*)&mnDragStartX = (float)(float)((*(float*)&nX));
                        *(float*)&mnDragStartY = (float)(float)((*(float*)&nY));
                        ((cSPUICursorManager*)((C_008013d0_s00fdc520*)(((int)((int(__cdecl*)(...))&FUN_0067cab0)()))))->SetCursorVisibility((unsigned char)0);
                        ((cSPUICursorManager*)((C_00801950_s00fdc520*)(((int)((int(__cdecl*)(...))&FUN_0067cab0)()))))->RunCustomCursorProc(109009972);
                        ((cSPUICursorManager*)((C_00801980_s00fdc520*)(((int)((int(__cdecl*)(...))&FUN_0067cab0)()))))->SetCustomCursorEnabled(true);
                        t1137 = true;
                        return t1137;
                    }
                }
                return false;
            } while (0);
            t1089 = (int)((int(__cdecl*)(...))&FUN_01021240)();
            if (t1046 == 0) {
                t1137 = true;
                return t1137;
            }
            if (t1089 == t1046) {
                t1137 = true;
                return t1137;
            }
            t1096 = ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)(((int)((int(__cdecl*)(...))&FUN_00ffbe50)())))->CanReachStar((::ICiv*)t1046);
            if ((unsigned char)t1096 == (unsigned char)0) {
                t1137 = true;
                return (bool)t1137;
            }
            ((Cls*)(((int)((int(__cdecl*)(...))&FUN_00ffbe50)())))->Run((Civ *)t1046);
            return (bool)true;
        }
        t1140 = (bool)((SP::cAppModeSpace_s00fd_ade0*)(int)this)->FUN_00fdb330((int)nButton, (float)((float)((*(float*)&nX))), (float)((float)((*(float*)&nY))));
        return (bool)((unsigned char)t1140);
    }
    t1150 = t1021;
    return t1150;
}

struct SlotMessage_00fdc710 {
    void* vptr;           // +0x00
    long mRef;            // +0x04
    uint32_t pad08[2];
    uint32_t mTarget;     // +0x10
    uint32_t pad14[7];
    uint32_t mData30;     // +0x30
    uint32_t pad34;
    uint32_t mData38;     // +0x38
    uint32_t pad3c;

    SlotMessage_00fdc710()
    {
        mData30 = 0;
        vptr = &gVtbl_13eb90c;
        _InterlockedExchange(&mRef, 0);
        vptr = &gVtbl_13eb844;
        mData38 = 0;
    }
};

// @ 0x00fdc710
void cAppModeSpace_s00fd_bd60::TransitionFromLoadToPlanet()
{
    InitSpaceGame();
    cPlanet_s00fe_0570__g7* planet = GetActivePlanet_s00fe_0570__g7();
    FUN_01021230();
    cPlanetModel_s00fe_0570__g7* model = ((cPlanetModel_s00fe_0570__g7*)SP::PlanetModel());
    if (model->mField24 != 0)
        planet->FUN_00c713c0(model->GetPlanetKey());
    ((PlanetWatcher*)SP::GonzagoPhysics())->Update();
    ((SP::cPlanetModel_s00b8_7dc0*)model)->Refresh();
    ((cSPSimulatorPlayerUFO_s00ff_d220*)GetUFOSimulator_s00fe_0570__g7())->InitForPlanet();
    ((IMessageServer_s00fe_0570__g7*)SP::MessageServer())->Post(0x279a5da, 0, 0);
    ((SP::cSPSimulatorSpaceGame*)mpGameMode)->FUN_01003690();

    SlotMessage_00fdc710 msg;
    msg.mTarget = (uint32_t)GetActivePlanet_s00fe_0570__g7();
    ((IMessageServer_s00fe_0570__g7*)SP::MessageServer())->Post(0x248975f, (SlotMessage*)&msg, 0);
    FUN_010213b0(-1);
    SP::NounManager()->OnIdle();
    ((SlotMessage*)&msg)->Destruct();
}

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_00fdc800 {
    unsigned int mData[12];
    MessageData_00fdc800() { mData[10] = 0; }
};
struct AtomicInt_00fdc800 {
    volatile long mnValue;
    AtomicInt_00fdc800(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00fdc800 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00fdc800 mnRefCount;   // +0x04
    MessageInterface_00fdc800() : mnRefCount(0) {}
};
struct SlotMessage_00fdc800 : MessageData_00fdc800, MessageInterface_00fdc800 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00fdc800() : mField38(0) {}
    ~SlotMessage_00fdc800();   // 0x00421cf0
    virtual void Slot0();
};
struct MessageServer_00fdc800 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void Post(unsigned int id, MessageInterface_00fdc800* message, int flags);   // +0x14
};
struct ResourceKey_00fdc800;
struct Planet_00fdc800 {
    const ResourceKey_00fdc800* GetPlanetKey();   // 0x00c713e0
    void SetPlanetKey(const ResourceKey_00fdc800* key) { ((cPlanet_s00c8_30f0*)this)->FUN_00c713c0((int)key); }     // 0x00c713c0
};
struct PlanetModel_00fdc800 {
    uint32_t pad00[9];
    void* mpSphere;                                   // +0x24
    const ResourceKey_00fdc800* GetPlanetKey();             // 0x00b7e380
    void Refresh() { ((SP::cPlanetModel_s00b8_7dc0*)this)->Refresh(); }                                   // 0x00b88420
};
struct SpaceUI_00fdc800 {
    __forceinline void FUN_0106ab20(int state) { ((cSPUISpace_s0106_a0a0*)this)->FUN_0106ab20(state); }                     // 0x0106ab20
    __forceinline void ToggleStarmapFilters(int show) { ((SPUISpace*)this)->ToggleStarmapFilters(show); }              // 0x01066200
};
struct SpaceWorld_00fdc800 {
    uint32_t pad00[0x204 / 4];
    int mState;                                       // +0x204
};
struct SpaceGame_00fdc800 {                                // cSPSimulatorSpaceGame
    uint32_t pad00[5];
    SpaceUI_00fdc800* mpUI;                                 // +0x14
    uint32_t pad18[2];
    SpaceWorld_00fdc800* mpWorld;                           // +0x20
    void FUN_010030c0();                              // 0x010030c0
    __forceinline void FUN_01003690() { ((SP::cSPSimulatorSpaceGame*)this)->FUN_01003690(); }                              // 0x01003690
    void FUN_01003a50();                              // 0x01003a50
    __forceinline void GalaxyContextActivate() { ((SP::cSPSimulatorSpaceGame*)this)->GalaxyContextActivate(); }                     // 0x01003490
};
struct Physics_00fdc800 { void Update() { ((PlanetWatcher*)this)->Update(); } };               // 0x00b515e0
__forceinline int GetUniverseContext_00fdc800() { return GetUniverseContext(); }   // 0x01021080
__forceinline Planet_00fdc800* GetActivePlanet_00fdc800() { return (Planet_00fdc800*)SP::GetActivePlanet(); }                      // 0x01021260
__forceinline uint32_t GetActiveStarID_00fdc800() { return SP::GetActiveStarID(); }                        // 0x01021230

// @ 0x00fdc800
void cAppModeSpace_s00fd_bd60::TransitionFromEditorToPlanet()
{
    ((SpaceGame_00fdc800*)mpGameMode)->FUN_010030c0();
    const int context = GetUniverseContext_00fdc800();
    if (context == 0) {
        Planet_00fdc800* const planet = GetActivePlanet_00fdc800();
        GetActiveStarID_00fdc800();
        PlanetModel_00fdc800* const model = ((PlanetModel_00fdc800*)SP::PlanetModel());
        if (model->mpSphere == 0)
            ((cPlanetModel_s00b8_d190*)model)->FUN_00b8d750((unsigned int)planet->GetPlanetKey(), 1);
        else
            planet->SetPlanetKey(model->GetPlanetKey());
        ((Physics_00fdc800*)SP::GonzagoPhysics())->Update();
        model->Refresh();
        ((MessageServer_00fdc800*)SP::MessageServer())->Post(0x279a5da, 0, 0);
        ((SpaceGame_00fdc800*)mpGameMode)->FUN_01003690();
        SlotMessage_00fdc800 message;
        message.mData[2] = (unsigned int)GetActivePlanet_00fdc800();
        ((MessageServer_00fdc800*)SP::MessageServer())->Post(0x248975f, &message, 0);
        if (((SpaceGame_00fdc800*)mpGameMode)->mpWorld->mState == 1)
            ((::cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0xebb801);
        else
            ((::cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0x1103193);
    } else {
        ((::cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0x1103192);
        ((SpaceGame_00fdc800*)mpGameMode)->mpUI->FUN_0106ab20(0);
        if (context == 1) {
            ((SpaceGame_00fdc800*)mpGameMode)->FUN_01003a50();
        } else if (context == 2) {
            ((SpaceGame_00fdc800*)mpGameMode)->mpUI->ToggleStarmapFilters(1);
            ((SpaceGame_00fdc800*)mpGameMode)->GalaxyContextActivate();
        }
    }
}

// ---- byte-exact lift of 0x00fdc980 (from slice s00fdc980; machine-shaped on purpose) ----
struct il2c_vc0_s00fdc980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual int s21(int);
};
struct il2c_vc1_s00fdc980 { virtual void s0(); };
struct il2c_vc2_s00fdc980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(int);
};
struct il2c_vc3_s00fdc980 { virtual void s0(); virtual void s1(); };

extern "C" unsigned char g_00eb9968[];
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b8c0f0_s00fdc980 { void FUN_00b8c0f0() { ((cPlanetModel*)this)->Shutdown(); } };
struct C_00fda9f0_s00fdc980 { void ShutdownContext() { ((SP::cAppModeSpace*)this)->ShutdownContext(); } };
struct C_00fdc150_s00fdc980 { void FUN_00fdc150() { ((cAppModeSpace_s00fd_bd60*)this)->ShutdownSPG(); } };

// @ 0x00fdc980
extern "C" void __fastcall FUN_00fdc980(char* self, int edx_unused)
{
    int t1002;
    int t1008;
    int t1009;
    int t1013;
    int t1019;
    int t1021;
    int t1025;
    int t1026;
    int t1029;
    int t1035;
    int t1041;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 348) != (int)0) {
        ((C_00fda9f0_s00fdc980*)((int)(self)))->ShutdownContext();
        t1008 = (int)FUN_00b3d350();
        t1009 = (int)(t1008);
        ((C_00b8c0f0_s00fdc980*)(t1009))->FUN_00b8c0f0();
        t1013 = (int)(t1002);
        ((C_00fdc150_s00fdc980*)(t1013))->FUN_00fdc150();
    }
    t1019 = (int)SP::EffectsManager();
    t1021 = (int)(t1019);
    t1025 = (int)((il2c_vc0_s00fdc980*)(t1021))->s21((int)((int)g_00eb9968));
    t1026 = (int)(t1025);
    if (t1026 != (int)0) {
        t1029 = (int)(t1026);
        ((il2c_vc1_s00fdc980*)(t1029))->s0();
        t1035 = (int)(t1026);
        ((il2c_vc2_s00fdc980*)(t1035))->s3((int)((int)5));
        t1041 = (int)(t1026);
        ((il2c_vc3_s00fdc980*)(t1041))->s1();
        return;
    }
    return;
}

// @ 0x00fdc9e0
void cAppModeSpace_s00fd_bd60::PlanetOnMouseDown()
{
    ((SP::cAppModeSpace*)this)->ShutdownContext();
    ((cPlanetModel*)SP::PlanetModel())->Shutdown();
    ShutdownSPG();
}

extern "C" void* __fastcall ZeroLocalInputState(void* state) throw(...);             // 0x00697960
extern "C" char g_01477530[], g_013eb384[], g_01493fc0[], g_01493fb0[], g_01493f60[], g_01493f58[], g_013eb394[], g_013eb938[];
struct IRelease08_s00fdcba0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct IRelease0c_s00fdcba0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Release(); };
struct IRelease04_s00fdcba0 { virtual void v0(); virtual void Release(); };
struct IFree170_s00fdcba0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91();
    virtual void Free(int object, unsigned char fromHeap);
};
// @ 0x00fdca00
cAppModeSpace_s00fd_bd60* cAppModeSpace_s00fd_bd60::Construct()
{
    char* self = (char*)this;
    char* subsystem = self + 8;
    *(void**)self = g_01477530;
    void** vptr1 = (void**)(self + 4);
    *vptr1 = g_013eb384;
    char* base = subsystem;
    ((cGonzagoSubsystem*)base)->cGonzagoSubsystem::cGonzagoSubsystem();
    int zero = 0;
    *(void**)self = g_01493fc0;
    *(void**)(self + 4) = g_01493fb0;
    *(void**)subsystem = g_01493f60;
    *(void**)(self + 12) = g_01493f58;
    *(int*)(self + 104) = zero;
    *(int*)(self + 108) = zero;
    *(int*)(self + 112) = zero;
    *(int*)(self + 124) = zero;
    *(int*)(self + 128) = zero;
    *(int*)(self + 132) = zero;
    *(unsigned char*)(self + 136) = (unsigned char)zero;
    *(int*)(self + 140) = zero;
    *(int*)(self + 144) = zero;
    *(int*)(self + 148) = zero;
    *(int*)(self + 152) = zero;
    *(int*)(self + 156) = zero;
    _ReadWriteBarrier();
    char* timer = self + 168;
    *(int*)(self + 160) = zero;
    ((SP::cGonzagoTimer*)timer)->cGonzagoTimer::cGonzagoTimer();
    ZeroLocalInputState(self + 200);
    ((EA::Stopwatch*)(self + 272))->Stopwatch::Stopwatch(4, zero != 0);
    *(unsigned char*)(self + 305) = (unsigned char)zero;
    *(int*)(self + 308) = zero;
    *(int*)(self + 320) = zero;
    *(int*)(self + 324) = zero;
    *(int*)(self + 328) = zero;
    *(int*)(self + 332) = zero;
    *(unsigned char*)(self + 344) = (unsigned char)zero;
    *(int*)(self + 348) = zero;
    *(int*)(self + 352) = zero;
    *(int*)(self + 356) = zero;
    *(unsigned char*)(self + 361) = (unsigned char)zero;
    *(int*)(self + 364) = zero;
    *(unsigned char*)(self + 362) = 1;
    _ReadWriteBarrier();
    char* list = self + 368;
    *(char**)list = list;
    *(char**)(list + 4) = list;
    _ReadWriteBarrier();
    char* list2 = self + 380;
    *(char**)list2 = list2;
    *(char**)(list2 + 4) = list2;
    *(int*)(self + 392) = zero;
    *(unsigned char*)(self + 396) = (unsigned char)zero;
    *(unsigned char*)(self + 397) = (unsigned char)zero;
    *(unsigned char*)(self + 398) = (unsigned char)zero;
    *(unsigned char*)(self + 399) = (unsigned char)zero;
    *(unsigned char*)(self + 400) = (unsigned char)zero;
    *(unsigned char*)(self + 401) = (unsigned char)zero;
    *(unsigned char*)(self + 402) = (unsigned char)zero;
    *(int*)(self + 404) = zero;
    *(unsigned char*)(self + 36) = (unsigned char)zero;
    *(void**)g_016d9938 = this;
    return this;
}

// @ 0x00fdcba0
void cAppModeSpace_s00fd_bd60::Destruct()
{
    char* self = (char*)this;
    *(void**)self = g_01493fc0;
    *(void**)(self + 4) = g_01493fb0;
    *(void**)(self + 8) = g_01493f60;
    *(void**)(self + 12) = g_01493f58;
    *(int*)g_016d9938 = 0;
    IRelease08_s00fdcba0* editor = *(IRelease08_s00fdcba0**)(self + 392);
    if (editor != 0)
        editor->Release();
    char* list2 = self + 380;
    char* node = *(char**)list2;
    while (node != list2) {
        char* current = node;
        node = *(char**)node;
        ::operator delete[](current);
    }
    char* list = self + 368;
    node = *(char**)(self + 368);
    while (node != list) {
        char* current = node;
        node = *(char**)node;
        ::operator delete[](current);
    }
    IRelease0c_s00fdcba0* strategy = *(IRelease0c_s00fdcba0**)(self + 352);
    if (strategy != 0)
        strategy->Release();
    IRelease08_s00fdcba0* state = *(IRelease08_s00fdcba0**)(self + 348);
    if (state != 0)
        state->Release();
    typedef ModelRefElement ModelRef;
    ModelRef* last = *(ModelRef**)(self + 328);
    ModelRef* first = *(ModelRef**)(self + 324);
    char* models = self + 324;
    ((eastl::vector_s005f_2780<ModelRef>*)models)->DoDestroyValues(first, last);
    char* buffer = *(char**)models;
    if (buffer != 0) {
        if (*(int*)(buffer - 4) != 0)
            ::operator delete[](buffer);
    }
    int* shared = *(int**)(self + 320);
    if (shared != 0) {
        int count = shared[16];
        if (count > 1) {
            shared[16] = count - 1;
        } else {
            int flags = shared[1];
            IFree170_s00fdcba0* owner = (IFree170_s00fdcba0*)shared[0];
            owner->Free((int)shared, (unsigned char)((unsigned char)((unsigned int)flags >> 31) & 1));
        }
    }
    IRelease04_s00fdcba0* asset = *(IRelease04_s00fdcba0**)(self + 308);
    if (asset != 0)
        asset->Release();
    ((SP::cGonzagoTimer*)(self + 168))->SP::cGonzagoTimer::~cGonzagoTimer();
    IRelease04_s00fdcba0* handler = *(IRelease04_s00fdcba0**)(self + 160);
    if (handler != 0)
        handler->Release();
    EA::Messaging::Server* server = *(EA::Messaging::Server**)(self + 140);
    if (server != 0) {
        int priority = *(int*)(self + 156);
        unsigned int count = *(unsigned int*)(self + 152);
        const unsigned int* ids = *(const unsigned int**)(self + 148);
        EA::Messaging::IHandler* listener = *(EA::Messaging::IHandler**)(self + 144);
        *(int*)(self + 140) = 0;
        EA::Messaging::RemoveHandler(server, listener, ids, count, priority);
    }
    char* data = *(char**)(self + 104);
    if (data != 0) {
        if (*(int*)(data - 4) != 0)
            ::operator delete[](data);
    }
    ((cGonzagoSubsystem*)(self + 8))->cGonzagoSubsystem::~cGonzagoSubsystem();
    *(void**)(self + 4) = g_013eb394;
    *(void**)self = g_013eb938;
}

// @ 0x00fdcd40
bool cAppModeSpace_s00fd_cd40::Init(void* arg)
{
    extern void FUN_0101a9a0();
    extern void FUN_0101ae70();
    extern void* vtbl_01493e54[];
        
    void* loc = SP::MessageServer();
    if (loc != 0) {
        ((V20s*)loc)->Add(this ? (void*)mSub04 : 0, 0x1a0219e);
        ((V20s*)loc)->Add(this ? (void*)mSub04 : 0, 0x3795725);
    }

    void* overlay = ((V50*)arg)->GetModeManager();
    ((V20s*)overlay)->Add((void*)0x14a5b6e, (int)&FUN_0101a9a0);
    overlay = ((V50*)arg)->GetModeManager();
    ((V20s*)overlay)->Add((void*)0x1103194, (int)&FUN_0101ae70);

    void* cmd = operator new[](0x10, DAT_013f09b4, 0, 0, 0, 0);
    if (cmd != 0) {
        ((cSelf_s00fd_cd40*)cmd)->FUN_0083c800();
        *(void**)cmd = vtbl_01493e54;
    }
    SP::CheatManager();

    void* props = SP::PropertyManager();

    void** pvessel = &mpVessel134;
    void* old = *pvessel;
    if (old != 0) {
        *pvessel = 0;
        ((V04*)old)->Destroy();
    }
    ((V2cR*)props)->GetProp3(0x272ddeda, 0x2ae0c7e, (void**)pvessel);

    int kind = 0xd;
    if (*pvessel != 0) {
        void* val;
        if (((V24*)*pvessel)->GetProp(0x2e5710a, &val))
            if (((cPropVal*)val)->mKind == kind)
                m138.f = *((EA::Variant*)val)->GetFloat();
    }
    _ReadWriteBarrier();
    if (*pvessel != 0) {
        void* val;
        if (((V24*)*pvessel)->GetProp(0x2e57110, &val))
            if (((cPropVal*)val)->mKind == kind)
                m13c.f = *((EA::Variant*)val)->GetFloat();
    }

    if (DAT_015fd918 != 0) {
        void* val;
        if (((V24*)DAT_015fd918)->GetProp(0x64a44a8, &val))
            if (((cPropVal*)val)->mKind == 1)
                mFlag18e = *((EA::Variant*)val)->GetBool();
    }

    ((cSelf_s00fd_cd40*)&mObj144)->FUN_004e0880(9);
    return true;
}

namespace fdda10ns {
struct cVectorV { void** begin; void** end; };
struct Str16S {                                                // eastl string object, 16 bytes
    uint32_t a, b, c, d;
    __forceinline void RangeInitialize(const char* s) { ((eastl::basic_string_s0057_bfb0<char, eastl::allocator_s0057_bfb0>*)this)->RangeInitialize(s); }// 0x0057cc10
};
struct cDet0D { uint32_t pad0[11]; uint32_t m2c; };            // +0x2c mode state
struct cSelfC
{
    void*     FUN_00f67d90() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                       // 0x00f67d90
    bool      FUN_00c772c0(void* a) { return ((cHashTableD*)this)->Contains((unsigned int)a); }                // 0x00c772c0
    void FUN_00ae09b0(int a, void* b, int c) { ((Ns00ae08b0::cTriggerMgr*)this)->PostAction(a, (int)b, c); }  // 0x00ae09b0
    bool      FUN_00c44c80() { return ((SP::cSPMission*)this)->IsActive(); }                       // 0x00c44c80
    __forceinline int FUN_01030e10() { return ((SP::cSPMission*)this)->GetMissionID(); }                       // 0x01030e10
    int FUN_00970b30i() { return (int)((SP::cSPMission*)this)->GetTargetPlanet(); }                      // 0x00970b30 (integer form)
};
__forceinline void* FUN_01002bd0() { return ::SpaceGameGet(); }
void* FUN_00e98ac0(void* a);

// An eastl string made from a name, as the simulator takes it.
struct TargetNameS
{
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    __forceinline TargetNameS(const char* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((Str16S*)this)->RangeInitialize(text); }
    TargetNameS(const TargetNameS& other);
};
struct TargetSimulatorS { bool FUN_0100a7c0(TargetNameS name, int a, int b); }; // 0x0100a7c0
struct TargetPointS { float x, y, z; };
struct TargetTurnS { float x, y, z, w; };
struct TargetEventS
{
    int mData[12];
    TargetEventS(const TargetPointS& point, const TargetTurnS& turn); // 0x00ad79d0
    __forceinline ~TargetEventS() { ((CActTarget_s00ad_7ad0*)this)->Dtor(); }// 0x00ad7ad0
};
static __forceinline void* AsTarget(void* object) { return object ? ((::V0c*)object)->Query(0x2f9998c) : 0; }
}

// @ 0x00fdda10
__declspec(noinline) void FUN_00fdda10(fdda10ns::cVectorV* list, int id1, int id2, void* arg4, void* arg5)
{
    using namespace fdda10ns;

    const uint32_t mode = ((cDet0D*)SP::TribeRelationshipManager())->m2c;
    if (mode == 1 || mode == 2)
        return;
    if (((cSelfC*)((cSelfC*)SP::NounManager())->FUN_00f67d90())->FUN_00c772c0(arg5))
        return;

    for (void** it = list->begin; it != list->end; ++it)
    {
        void* const object = *it;
        if (((cSelfC*)object)->FUN_01030e10() == id1 && ((cSelfC*)object)->FUN_00970b30i() == id2 && ((cSelfC*)object)->FUN_00c44c80() &&
            ((TargetSimulatorS*)FUN_01002bd0())->FUN_0100a7c0(TargetNameS((const char*)arg4), (int)arg5, 0) &&
            (AsTarget(object) || FUN_00e98ac0(object)))
        {
            TargetPointS point;
            FUN_00fdb0c0((rw::math::fpu::Vector3Template<float, 0>*)&point);
            TargetTurnS turn;
            TargetEventS event(point, turn);
            ((cSelfC*)SP::TribeRelationshipManager())->FUN_00ae09b0(0x9eb74bbc, &event, 0);
        }
    }
}

// What PreGameModeTransition reads of the objects it talks to.
struct HeldModel_s00fd_cee0 {
    IModelWorldOwner* mpWorld;                                 // +0x00
    uint32_t mFlags;                                           // +0x04
    uint32_t mPad08[14];
    int mRefCount;                                             // +0x40
    bool IsOwned() const { return (mFlags >> 31) & 1; }
    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            mpWorld->DestroyModel((cMWModel_s00fd_eac0*)this, IsOwned());
    }
};
struct IPlanetEntity_s00fd_cee0 {                              // what the space graphics hold
    virtual int AddRef();
    virtual int Release();
    virtual void Slot08();
    virtual void Reset(int mode);                              // +0x0c
};
// A counted pointer that lets go of its object.
template <class T> struct HeldRef_s00fd_cee0 {
    T* mpObject;
    __forceinline void Clear()
    {
        T* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
    __forceinline T** AsPPTypeParam() { Clear(); return &mpObject; }
};
struct SpaceGfx_s00fd_cee0 {
    char mPad00[0xc4];
    HeldRef_s00fd_cee0<IPlanetEntity_s00fd_cee0> mpEntity;     // +0xc4
};
struct SpaceGame_s00fd_cee0 {
    char mPad00[0x28];
    HeldRef_s00fd_cee0<void> mpSelection;                      // +0x28
};

// @ 0x00fdcee0
void cAppModeSpace_s00fd_cd40::PreGameModeTransition(int previousMode, void* nextModeID)
{
    const int nextMode = (int)(intptr_t)nextModeID;

    if ((int)(intptr_t)((V1c*)this)->Current() == nextMode)
        return;
    ((V40p*)this)->X40(nextModeID);

    if (previousMode == 0x1654c05) {
        ((V98*)SP::EffectsManager())->SetFx(0xc, 0);
        ((HeldRef_s00fd_cee0<HeldModel_s00fd_cee0>*)&m138)->Clear();
        ((cSelf_s00fd_cd40*)DAT_015fd918)->FUN_006a17e0m(0x28, 0);

        switch (nextMode) {
        case 0x1654c06: {
            ((cSelf_s00fd_cd40*)mpSpace154)->FUN_01003070();
            void* camera = SP::ActiveGameCamera();
            if (camera != 0) {
                ((cSelf_s00fd_cd40*)camera)->FUN_00b11870(0x5c1c6351);
                const float f = DAT_01488874;
                ((SP::cTerrainCameraController*)camera)->SetFloats5(f, f, f, f, f);
                cSPVector3 target(0.0f, 0.0f, 0.0f);
                ((cSelf_s00fd_cd40*)camera)->FUN_00b12dd0(&target, &DAT_015b4040, 1);
                ((cSelf_s00fd_cd40*)camera)->FUN_00b10340(0.0f, 0.0f, DAT_0142eae0);
                ((cTerrainCameraController_s00b1_0200*)camera)->FUN_00b10540(0.0f, 0.0f, DAT_0142eae0);
            }
            break;
        }
        case 0xdbdba1: {
            ((cSelf_s00fd_cd40*)mpSpace154)->FUN_01003070();
            void* editor = ((c154*)mpSpace154)->p20;
            if (editor != 0 && ((CommunityEditor_s00d0_9660*)editor)->IsActive()) {
                HeldRef_s00fd_cee0<void>& selection = ((SpaceGame_s00fd_cee0*)SpaceGameGet())->mpSelection;
                if (selection.mpObject != 0) {
                    void* cityID = ((cUnitSlot*)editor)->p40;
                    if (cityID != 0) {
                        void* city = FUN_00ac86d0((int)(intptr_t)cityID);
                        if (city != 0)
                            ((cSelf_s00fd_cd40*)&((SpaceGame_s00fd_cee0*)SpaceGameGet())->mpSelection)->FUN_00b5f950(((cCity_s00bd_9b40*)city)->GetCityHall());
                    }
                }
                ((CE_s00d0_fcc0*)editor)->Deactivate(1, 1);
            }
            break;
        }
        case -1:
            ((cAppModeSpace_s00fd_bd60*)((cHostHdr*)this - 1))->PlanetOnMouseDown();
            break;
        case 0x1654c08: {
            cHostHdr* const host = (cHostHdr*)this - 1;
            ((SP::cAppModeSpace*)host)->ShutdownContext();
            ((cAppModeSpace_s00fd_bd60*)host)->ShutdownSPG();
            break;
        }
        case 0x2ccd1d2:
            ((cSelf_s00fd_cd40*)((cHostHdr*)this - 1))->FUN_00fdc980();
            break;
        default:
            ((cSelf_s00fd_cd40*)((cHostHdr*)this - 1))->FUN_00fdc980();
            break;
        case 0x1654c10: {
            ((cSelf_s00fd_cd40*)mpSpace154)->FUN_01003160();
            HeldRef_s00fd_cee0<IPlanetEntity_s00fd_cee0>& entity = ((SpaceGfx_s00fd_cee0*)SP::SpaceGfx())->mpEntity;
            if (entity.mpObject != 0) {
                HeldRef_s00fd_cee0<IPlanetEntity_s00fd_cee0>& shown = ((SpaceGfx_s00fd_cee0*)SP::SpaceGfx())->mpEntity;
                shown.mpObject->Reset(1);
                ((SpaceGfx_s00fd_cee0*)SP::SpaceGfx())->mpEntity.Clear();
            }
            break;
        }
        }

        if (mpHandlerServer != 0) {
            EA::Messaging::Server* pServer = mpHandlerServer;
            EA::Messaging::IHandler* pHandler = mpHandler;
            const unsigned int* pIds = mpHandlerIds;
            unsigned int count = mHandlerIdCount;
            int priority = mHandlerPriority;
            mpHandlerServer = 0;
            EA::Messaging::RemoveHandler(pServer, pHandler, pIds, count, priority);
        }

        if (nextMode == -1 || nextMode == 0x2ccd1d2)
            ((cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0xebb801);   // 0x00b5cde0
        ((cSelf_s00fd_cd40*)SP::PlanetImpostorManager())->FUN_00b7dec0();
    } else if (previousMode == 0x1654c10) {
        if (((cD0*)gpGlobalUI)->mD0 == 2 && nextMode == 0x2ccd1d2) {
            ((SP::cSPSimulatorSpaceGame*)mpSpace154)->FUN_01003230();
            ((cSelf_s00fd_cd40*)((cHostHdr*)this - 1))->FUN_00fdc980();
        }
    }
    ((V48*)this)->OnEvent();
}

// eastl::vector<AutoRefCount<cPlanet>>, as far as FUN_00fdd200 needs it
struct PlanetRefVector_00fdd200 {
    uint32_t* mpBegin;                                         // +0x00
    uint32_t* mpEnd;                                           // +0x04
    uint32_t* mpCapacity;                                      // +0x08
    uint32_t  mAllocator[2];                                   // +0x0c
    int size() const { return (int)(mpEnd - mpBegin); }
    PlanetRefVector_00fdd200(const PlanetRefVector_00fdd200& other)
    {
        ((cSelf_s00fd_cd40*)this)->FUN_00b93c60(other.size(), (void*)&other.mAllocator[0]);
        const PlanetRefIterator last = FUN_00bdaa40(PlanetRefIterator(other.mpBegin), PlanetRefIterator(other.mpEnd), PlanetRefIterator(mpBegin), CopyTag());
        mpEnd = last.mpCurrent;
    }
    ~PlanetRefVector_00fdd200() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
};

// @ 0x00fdd200
void* FUN_00fdd200()
{
    void* star = FUN_01021230();
    if (star == 0)
        return 0;

    cCandidate* best = 0;
    cCandidate* chosen = 0;
    PlanetRefVector_00fdd200 planets(*(const PlanetRefVector_00fdd200*)&((cContainer*)((cSelf_s00fd_cd40*)star)->FUN_00c8b770())->mBegin);
    if (planets.mpBegin != planets.mpEnd) {
        FUN_01022510(&planets);
        for (uint32_t* it = planets.mpBegin; it != planets.mpEnd; ++it) {
            cCandidate* planet = (cCandidate*)*it;
            if (((SimPlanet*)planet)->GetPlanetType() != 0 && !((SP::cPlanetRecord*)planet->p13c)->IsBlownUp()) {
                if (((cSelf_s00fd_cd40*)planet)->FUN_00c70e00() == 5 || ((cSelf_s00fd_cd40*)planet)->FUN_00c70e00() == 4 ||
                    ((cSelf_s00fd_cd40*)planet)->FUN_00c70e00() == 2)
                    {
                        chosen = planet;
                        break;
                    }
                if (best == 0 || ((cSelf_s00fd_cd40*)planet)->FUN_00c70fb0() > ((cSelf_s00fd_cd40*)best)->FUN_00c70fb0())
                    best = planet;
            }
        }
    }
    if (chosen == 0)
        chosen = best;
    if (chosen == 0)
        return 0;
    return chosen->p13c;
}

// @ 0x00fdd320
void cAppModeSpace_s00fd_cd40::FUN_00fdd320(int a1, void* a2)
{
    void* obj = FUN_00401010();
    if (((V1c2*)obj)->Test1c(a2, 0))
        return;

    KeyList& missions = *reinterpret_cast<KeyList*>(&mpList170);
    if (FindKey(missions.begin(), missions.end(), *static_cast<const KeyTriple*>(a2)).mpNode != &missions.mNode)
        return;

    ((cSelf_s00fd_cd40*)&mpList170)->FUN_00bbe910(&mpList170, a2);
    mFlag16a = false;

    void* obj2 = FUN_00401010();
    ((V4c2*)obj2)->Test4c(a2, a1);
}

// @ 0x00fdd390
void cAppModeSpace_s00fd_cd40::TransitionFromPlanetToSolar(void* a1, int a2)
{
    ((cSelf_s00fd_cd40*)SP::PlanetImpostorManager())->FUN_00b7dec0();
    void* nm = ((cSelf_s00fd_cd40*)SP::NounManager())->FUN_00f67d90();

    if (FUN_00c8bb00((cSim*)FUN_01021240()))
        ((cSelf_s00fd_cd40*)nm)->FUN_00c7ba90(FUN_01021240());
    if (FUN_00c8bb00((cSim*)a1))
        ((cSelf_s00fd_cd40*)nm)->FUN_00c7ad40(a1);

    ((cM44*)FUN_01021230())->m44 = 1;

    ((cSelf_s00fd_cd40*)mpSpaceState)->FUN_01009470(0, (void*)(intptr_t)a2, 0);
    cSelf_s00fd_cd40* state = (cSelf_s00fd_cd40*)mpSpaceState;
    state->FUN_010039c0(FUN_01021230());
    FUN_010219b0(a1, (void*)0);
    ((cSelf_s00fd_cd40*)FUN_01046fc0((int)(intptr_t)a1))->FUN_01048e00x();

    void* r = ((FUN_00fdd200_fastcall_t)FUN_00fdd200)(this);
    if (r != 0)
        FUN_010219b0(FUN_01021240(), r);

    void* planet = FUN_01021260();
    ((cSelf_s00fd_cd40*)mpSpaceState)->FUN_01003a50();
    ((::cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c79fa0((cPlayerInner*)a1);

    void* e = ((V38b*)((V50*)SP::App())->GetModeManager())->Get38();
    if (e != 0) {
        void* tag = ((V0c*)e)->Query(0x303154cc);
        if (tag != 0)
            ((cSelf_s00fd_cd40*)tag)->FUN_0101be60();
    }

    void* inv = ((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
    if (planet != 0) {
        ((cSelf_s00fd_cd40*)inv)->FUN_00c3c190(planet);
        float f = ((cSelf_s00fd_cd40*)inv)->FUN_00c3ae70();
        Vector3 v;
        void* res = FUN_0105c3d0(&v, planet, f);
        ((cSelf_s00fd_cd40*)inv)->FUN_00c381e0(res);
    }
}

// The effects of cSPSpaceGfx that the changes between galaxy, solar system and planet start and stop.
struct SolarGfx_s00fd_d5a0 {
    char mPad00[0x24];
    HeldRef_s00fd_cee0<EA::Swarm::cIVisualEffect> mpGalaxyScreenEffect;        // +0x24  sg_galaxy_screen
    char mPad28[0x2c - 0x28];
    HeldRef_s00fd_cee0<EA::Swarm::cIVisualEffect> mpGalaxyBackgroundGalaxies;  // +0x2c  sg_galaxy_background_galaxies
    char mPad30[0x8c - 0x30];
    HeldRef_s00fd_cee0<EA::Swarm::cIVisualEffect> mpWormholeEffect;            // +0x8c
};

struct GameObj;
struct BannerList { int FindNext(GameObj* obj); };             // 0x00ba6f20, called on the star manager
// @ 0x00fdd4f0
// From a black hole to the one it leads to.
void cAppModeSpace_s00fd_cd40::TransitionThroughWormhole()
{
    void* star = FUN_01021240();
    int destination = ((BannerList*)SP::StarManager())->FindNext((GameObj*)star);
    if (destination != 0) {
        ((cSPSpaceGameState*)mpSpaceState)->mFlags |= 0x20;
        ::cPlayer* player = (::cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        player->FUN_00c7a160((cPlayerInner*)star);
        TransitionFromPlanetToSolar((void*)destination, 1);

        EA::Swarm::cIEffectsManager* effects = SP::EffectsManager();
        HeldRef_s00fd_cee0<EA::Swarm::cIVisualEffect>& wormhole = ((SolarGfx_s00fd_d5a0*)SP::SpaceGfx())->mpWormholeEffect;
        if (effects->CreateVisualEffect(0xa641232e, 0, wormhole.AsPPTypeParam())) {
            HeldRef_s00fd_cee0<EA::Swarm::cIVisualEffect>& created = ((SolarGfx_s00fd_d5a0*)SP::SpaceGfx())->mpWormholeEffect;
            created.mpObject->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
        }
    }
}

struct SpeciesFilter_s00fd_d5a0 : Filter8 {
    SpeciesFilter_s00fd_d5a0(uint32_t nID, uint16_t nA, uint16_t nB) { id = nID; a = nA; b = nB; }
};
// The vector that 0x00bb5b70 fills for a star.
struct NounVec_s00fd_d5a0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    NounVec_s00fd_d5a0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~NounVec_s00fd_d5a0() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
};
static inline Vector3 Scaled_s00fd_d5a0(const Vector3& v, float scale)
{
    Vector3 r;
    r.x = v.x * scale;
    r.y = v.y * scale;
    r.z = v.z * scale;
    return r;
}

// @ 0x00fdd5a0
void cAppModeSpace_s00fd_cd40::TransitionFromGalaxyToSolar()
{
    void* inv = ((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
    void* anm = FUN_01021240();
    FUN_01021230();

    ((cSPSpaceGameState*)mpSpaceState)->mFlags |= 8u;

    ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x574ac69);

    ((V50x*)::Renderer_0067dd50())->X50(0x17);

    ((SP::cSPSimulatorSpaceGame*)mpSpaceState)->FUN_01003620();
    ((cSelf_s00fd_cd40*)mpSpaceState)->FUN_01003a50();
    ((cSelf_s00fd_cd40*)mpSpaceState)->FUN_01009470(1, (void*)1, 0);
    ((cSPSimulatorSpaceGame_s0100_77e0*)mpSpaceState)->ChaseFromGalaxyToSolar();

    if (((cSelf_s00fd_cd40*)anm)->FUN_00bb9ae0() == 5) {
        void* ship = ((cSelf_s00fd_cd40*)SP::StarManager())->FUN_00bb1340(anm);
        if (ship != 0) {
            ((cSelf_s00c3_1c30*)ship)->FUN_00c31c30(1);
            ((SimUniverse*)DAT_016dc798)->AdjustAwareness((int)(intptr_t)((c28*)ship)->p84, (eAwarenessAdjustment)3);
            if (((SP::cGameNounManager*)anm)->GetAvatar() != (void*)(intptr_t)SP::GetPlayerEmpireID()) {
                void* o = ((cSelf_s00fd_cd40*)ship)->FUN_00c326b0();
                if (!((V1c2*)FUN_00401010())->Test1c(o, 0)) {
                    if (!((V3cq*)FUN_00401010())->Test3c(o)) {
                        ((V4c2*)FUN_00401010())->Test4c(o, (int)(intptr_t)&SpeciesFilter_s00fd_d5a0(0, 0, 1));
                    }
                }
            }
        }
    }

    NounVec_s00fd_d5a0 nouns;
    ((cSelf_s00fd_cd40*)SP::StarManager())->FUN_00bb5b70(anm, &nouns);

    void* planet = FUN_01021260();
    if (planet == 0) {
        void* r = ((FUN_00fdd200_fastcall_t)FUN_00fdd200)(this);
        if (r != 0)
            FUN_010219b0(FUN_01021240(), r);
        planet = FUN_01021260();
    }

    ((cSelf_s00fd_cd40*)inv)->FUN_00c3bfe0(&DAT_016d9944);

    ((cSelf_s00fd_cd40*)inv)->FUN_00c381e0(&cSPVector3(Scaled_s00fd_d5a0((const cSPVector3&)kUpAxisZ, DAT_015b4200)));
    ((::cSPGameDataUFO*)inv)->PopToDestination();

    if (planet != 0)
        ((cSelf_s00fd_cd40*)inv)->FUN_00c3c190(FUN_01021260());

    HeldRef_s00fd_cee0<EA::Swarm::cIVisualEffect>& screen = ((SolarGfx_s00fd_d5a0*)SP::SpaceGfx())->mpGalaxyScreenEffect;
    if (screen.mpObject->IsRunning()) {
        HeldRef_s00fd_cee0<EA::Swarm::cIVisualEffect>& shown = ((SolarGfx_s00fd_d5a0*)SP::SpaceGfx())->mpGalaxyScreenEffect;
        shown.mpObject->Stop((EA::Swarm::cIVisualEffect::tTransitionType)1);
    }
    HeldRef_s00fd_cee0<EA::Swarm::cIVisualEffect>& galaxies = ((SolarGfx_s00fd_d5a0*)SP::SpaceGfx())->mpGalaxyBackgroundGalaxies;
    if (galaxies.mpObject->IsRunning()) {
        HeldRef_s00fd_cee0<EA::Swarm::cIVisualEffect>& shown = ((SolarGfx_s00fd_d5a0*)SP::SpaceGfx())->mpGalaxyBackgroundGalaxies;
        shown.mpObject->Stop((EA::Swarm::cIVisualEffect::tTransitionType)1);
    }

    void* const trading = SP::SpaceTrading();

    // Each kind of star has a visit to count; the other kinds keep the empty key.
    IdKey key = DAT_016d9950;
    bool counted = true;
    switch (((C_00801920*)anm)->Get()) {
    case SP::kTypeGalacticCore: key.a = 0x7658db5c; break;
    case SP::kTypeBlackHole: key.a = 0x7658db5f; break;
    case SP::kTypeProtoplanetary: key.a = 0x7658db5e; break;
    case SP::kTypeBinaryOO: key.a = 0x7658db59; break;
    case SP::kTypeBinaryOG: key.a = 0x7658db58; break;
    case SP::kTypeBinaryOM: key.a = 0x7658db5b; break;
    case SP::kTypeBinaryGG: key.a = 0x7658db5a; break;
    case SP::kTypeBinaryGM: key.a = 0x7658db55; break;
    case SP::kTypeBinaryMM: key.a = 0x7658db54; break;
    default: key = DAT_016d9950; counted = false; break;
    }

    if (counted && key != DAT_016d9950) {
        if (!((cSelf_s00bb_9bd0*)anm)->FUN_00bb9bd0()) {
            ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0x15, 1);
        }
        if ((int)((PlanetCls*)trading)->find((int*)&key) != 1) {
            ((SP::cSPSpaceTrading_s0103_eff0*)trading)->FUN_0103fba0((ResourceKey const*)&key, 1);
            ((SP::cSPUIEventLog*)SP::EventLog())->PostFeedbackEvent(0x8ab22514, 0x131a9f54, 0, false, 1, 0);
        }
    }

    ((::cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c79fa0((cPlayerInner*)anm);

    if (((C_00801920*)anm)->Get() == SP::kTypeGalacticCore) {
        ((AchievementsCtl*)SP::Achievements::GetController_00675250())->AutoTest(0xf88c1342, 1);
    }

    void* fx = ((cSPSpaceGameState*)mpSpaceState)->mpEffect;
    if (fx != 0)
        ((SPUISpace*)fx)->ToggleStarmapFilters(0);

    void* e = ((V38b*)((V50*)SP::App())->GetModeManager())->Get38();
    if (e != 0) {
        void* tag = ((V0c*)e)->Query(0x303154cc);
        if (tag != 0)
            ((SP::cSPCameraControllerSolarSystem_s0101_bd10*)tag)->snapToHome();
    }

    ((cSPSpaceGameState*)mpSpaceState)->mFlags &= ~8u;

    ((V18v4*)SP::MessageServer())->Install4(0x5e37a44, (void*)0, (void*)0, 0);
}

// @ 0x00fddba0
void cAppModeSpace_s00fd_dba0::SetDefaultPickPriority()
{
    PickPriorityVec list;
    list.push_back(PickPriority(0xb033b403, 1, 10));
    list.push_back(PickPriority(0x137e8e0, 1, 10));
    list.push_back(PickPriority(0xb033b403, 2, 20));
    list.push_back(PickPriority(0x137e8e0, 2, 20));
    list.push_back(PickPriority(0xe9cb8ba, 2, 40));
    list.push_back(PickPriority(0x436f315, 0, 30));
    list.push_back(PickPriority(0xe9cb8ba, 0, 30));
    list.push_back(PickPriority(0x175cdc9, 0, 30));
    list.push_back(PickPriority(0xce9f6639, 0, 30));
    list.push_back(PickPriority(0x3275872, 1, 100));
    list.push_back(PickPriority(0x44462a6, 1, 100));
    list.push_back(PickPriority(0x38cfb68, 0, 100));
    list.push_back(PickPriority(0x3275872, 2, 110));
    list.push_back(PickPriority(0x44462a6, 2, 110));
    ((cPickPriorityMgr*)SP::GameViewManager())->SetList(&list, 0);
}

// @ 0x00fddfa0
__declspec(noinline) void FUN_00fddfa0()
{
    PickPriorityVec list;
    list.push_back(PickPriority(0xb033b403, 1, 10));
    list.push_back(PickPriority(0x137e8e0, 1, 10));
    list.push_back(PickPriority(0xb033b403, 2, 20));
    list.push_back(PickPriority(0x137e8e0, 2, 20));
    list.push_back(PickPriority(0xe9cb8ba, 1, 30));
    list.push_back(PickPriority(0xce9f6639, 0, 30));
    ((cPickPriorityMgr*)SP::GameViewManager())->SetList(&list, 0);
}

// @ 0x00fde180
bool cAppModeSpace_s00fd_dba0::Shutdown()
{
    FUN_00e1dbd0();
    mModels.clear();

    cMessageServer* server = ((cMessageServer*)SP::MessageServer());
    if (server != 0)
    {
        server->Notify(GetModeBase(this), 0x1a0219e, 0xffffd8f1);
        server->Notify(GetModeBase(this), 0x3795725, 0xffffd8f1);
    }
    ((cCheatManager*)SP::CheatManager())->RemoveCheat(gRaidCheatName);
    ((cAppModeSpace_s00fd_bd60*)this)->ShutdownSPG();
    return true;
}

// @ 0x00fde230
void NotifyActivePlanetRecord(void* record_)
{
    SP::cPlanetRecord* record = (SP::cPlanetRecord*)record_;

    int count = record->animalSpecies.size();
    for (int i = 0; i < count; i++)
        ((cObjectTemplateDB*)ObjectTemplateDB_0067cb40())->Unregister(&record->animalSpecies[i]);

    cBioElemSort* sort = (cBioElemSort*)record->GetStarRecord();
    if (*(int*)sort->f_00bb9b80() != 0)
    {
        cObjectTemplateDB* __restrict db = (cObjectTemplateDB*)ObjectTemplateDB_0067cb40();
        db->Unregister(sort->f_00bb9b80());
    }

    sort = (cBioElemSort*)record->GetStarRecord();
    if (sort->Func_bb9ae0() == 5)
    {
        cEmpire* empire = ((cStarManager*)SP::StarManager())->GetEmpireByID(sort->GetAvatar());
        if (empire != 0)
        {
            cObjectTemplateDB* __restrict db = (cObjectTemplateDB*)ObjectTemplateDB_0067cb40();
            db->Unregister(empire->GetUFOKey());
        }
    }

    PlanetTemplateVecList civs((const PlanetTemplateVecList&)record->civs);
    for (int i = 0; i < civs.size(); i++)
    {
        PlanetTemplateVec* v = civs.mpBegin[i];
        int m = (int)(v->mpEnd - v->mpBegin);
        for (int j = 0; j < m; j++)
        {
            uint32_t k = v->mpBegin[j].mKey;
            PlanetTemplateRef* e = &v->mpBegin[j];
            if (k != 0 && k != 0xffffffff)
                ((cObjectTemplateDB*)ObjectTemplateDB_0067cb40())->Unregister(e);
        }
    }
}

// @ 0x00fde3e0
void cAppModeSpace_s00fd_dba0::TransitionFromPlanetToSolar(bool bUpdateEmpire)
{
    // The math header's value operations, as 0x007dcb00 (the out-of-line quaternion product) uses them.
    struct Math
    {
        static __forceinline bool GetViewFlags(const cCameraView* view, bool* pFlagA)
        {
            if (view)
                *pFlagA = gViewFlagA;
            else
                *pFlagA = false;
            if (view)
                return view->mbFlag;
            return false;
        }
        static __forceinline cSPVector3 Make(float x, float y, float z) { return cSPVector3(x, y, z); }
        static __forceinline cSPVector3 Value(const Vector3& v) { return cSPVector3(v); }
        static __forceinline cSPVector3 Scale(const Vector3& v, float s) { return Make(v.x * s, v.y * s, v.z * s); }
        static __forceinline cSPVector3 Add(const Vector3& a, const Vector3& b) { return Make(a.x + b.x, a.y + b.y, a.z + b.z); }
        static __forceinline cSPVector3 Norm(const Vector3& v) { const float inv = 1.0f / (float)sqrt(v.y * v.y + v.z * v.z + v.x * v.x); return Scale(v, inv); }
    };

    struct QMath
    {
        static __forceinline Quaternion MakeQ(float x, float y, float z, float w)
        {
            Quaternion r;
            r.x = x; r.y = y; r.z = z; r.w = w;
            return r;
        }
        static __forceinline Quaternion CopyQ(const Quaternion& q) { return MakeQ(q.x, q.y, q.z, q.w); }
        static __forceinline const float& X(const Vector3& v) { return v.x; }
        static __forceinline const float& Y(const Vector3& v) { return v.y; }
        static __forceinline const float& Z(const Vector3& v) { return v.z; }
        static __forceinline float DotProduct(const Vector3& a, const Vector3& b) { return X(a) * X(b) + Y(a) * Y(b) + Z(a) * Z(b); }
        static __forceinline cSPVector3 Sum(const Vector3& a, const Vector3& b) { return cSPVector3(X(a) + X(b), Y(a) + Y(b), Z(a) + Z(b)); }
        static __forceinline cSPVector3 Cross(const Vector3& a, const Vector3& b) { return cSPVector3(Y(a) * Z(b) - Z(a) * Y(b), Z(a) * X(b) - X(a) * Z(b), X(a) * Y(b) - Y(a) * X(b)); }
        static __forceinline cSPVector3 Scale(const Vector3& v, const float& s) { return cSPVector3(X(v) * s, Y(v) * s, Z(v) * s); }
        static __forceinline Quaternion Multiply(const Quaternion& a, const Quaternion& b)
        {
            const cSPVector3 av((const Vector3&)a);
            const cSPVector3 bv((const Vector3&)b);
            const cSPVector3 v = Sum(Sum(Scale(bv, a.w), Scale(av, b.w)), Cross(av, bv));
            Quaternion r;
            r.x = X(v);
            r.y = Y(v);
            r.z = Z(v);
            r.w = a.w * b.w - DotProduct(av, bv);
            return CopyQ(r);
        }
    };

    mpSpaceGame->mFlags |= 1;
    mModels.clear();

    cStar* star = GetActiveStar();
    cPlanet* planet = GetActivePlanet_s00fd_dba0();
    cSPGameDataUFO* ufo = ((cSPGameDataUFO*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator_s00fd_dba0())->GetPlayerInventory());

    cHud* hud = GetHud();
    if (hud && (((cHud_s00a9_8020*)hud)->IsActive() || ((TutorialRoot_s0098_5e40*)hud)->GetState() == 2))
        hud->Show();

    cModeObject* mode = ((cApp*)SP::App())->GetModeManager()->GetCurrentMode();
    cCameraView* view = mode ? (cCameraView*)mode->Query(0x303154cd) : 0;
    bool viewFlagA;
    bool viewFlagB = false;
    viewFlagB |= Math::GetViewFlags(view, &viewFlagA);

    const cSPVector3 camTarget = Math::Value(view ? Math::Value(view->mTarget) : (const cSPVector3&)kUpAxisY);

    {
        const cSPVector3 ufoPos = Math::Value(*ufo->mSpatial.GetPosition());

        ((SP::cSPSimulatorSpaceGame*)mpSpaceGame)->PlanetContextDeactivate();
        ((cPlanetModel*)SP::PlanetModel())->Shutdown();
        ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x574ac66);
        ((::cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0x1103192);

        if (viewFlagA)
        {
            typedef cSPVector3 (__cdecl* RotateFn)(const Vector3& v, const Quaternion& q);
            const cSPVector3 up(((RotateFn)RotateByQuaternion)(ufoPos, *planet->GetOrientation()));
            const cSPVector3 offset = Math::Scale(Math::Value(Math::Norm(up)), kFlyOutScale.x);
            const cSPVector3 dest = Math::Value(Math::Add(*planet->GetPosition(), offset));
            ufo->SetDestination(&dest);
        }
    }
    if (viewFlagA)
    {
        ufo->mOrientation = QMath::Multiply(*ufo->mSpatial.GetOrientation(), *planet->GetOrientation());
        ufo->PopToDestination();
        ufo->SetDestination(planet);
    }
    else
    {
        ufo->SetDestination(planet);
        Vector3 facing;
        Quaternion q;
        Quaternion* r = QuaternionFromFacingAndUp_0069b600(&q, OrthogonalVector(&facing, &kUpAxisZ), &kUpAxisZ);
        ufo->mOrientation = *r;
        ufo->PopToDestination();
    }

    mpSpaceGame->Update();
    ((cSPSimulatorSpaceGame_s0100_77e0*)mpSpaceGame)->ChaseFromPlanetToSolar();

    cModeObject* mode2 = ((cApp*)SP::App())->GetModeManager()->GetCurrentMode();
    if (mode2)
    {
        cHudCtl* ctl = (cHudCtl*)mode2->Query(0x303154cc);
        if (ctl)
            ctl->Apply(&camTarget, viewFlagB);
    }

    if (mpSpaceGame->mpActiveEffect)
        ((cSPUISpace_s0106_a0a0*)mpSpaceGame->mpActiveEffect)->FUN_0106ab20(0);

    cSolarSystem* ss = star->GetSolarSystem();
    if (ss)
    {
        int n = (int)(ss->mPlanetsEnd - ss->mPlanetsBegin);
        for (int i = 0; i < n; i++)
        {
            cPlanet* p = ss->mPlanetsBegin[i];
            int kind = ((SimPlanet*)p)->GetPlanetType();
            if (kind != 0 && kind != 1 && p != GetActivePlanet_s00fd_dba0() && !p->mpRecord->IsBlownUp())
                ((cPlanetRegistry*)SP::PlanetImpostorManager())->Show(p);
        }
    }

    unsigned __int64 elapsed = ((SP::cSPTimer*)((char*)Instance() + 0xa8))->GetElapsedTime();
    if (elapsed > 144000000)
        ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AwardAchievement(0x256184b1);

    // A copy of the game's vector of star references (eastl::vector at +0x2c).
    struct Tag { Tag() {} };
    struct Iterator
    {
        cStar** mIterator;
        Iterator(cStar** const& x) : mIterator(x) {}
        cStar** base() const { return mIterator; }
    };
    typedef cStar*** (__cdecl* CopyFn)(cStar*** out, Iterator first, Iterator last, Iterator dest, Tag tag);
    struct Stars
    {
        cStar** mpBegin;
        cStar** mpEnd;

        Stars(cStar** const* x)
        {
            const int n = (int)(x[1] - x[0]);
            mpBegin = n ? (cStar**)operator new[](n * sizeof(cStar*), "Simulator", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1) : 0;
            cStar** end;
            ((CopyFn)UninitCopyRefs_00829110)(&end, Iterator(x[0]), Iterator(x[1]), Iterator(mpBegin), Tag());
            mpEnd = end;
        }
        ~Stars()
        {
            for (cStar** it = mpBegin; it < mpEnd; ++it)
                if (*it)
                    (*it)->Release();
            if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
        }
        unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    };
    Stars stars(&SpaceGameGet_s00fd_dba0()->mpStars->mBegin);

    if (stars.size() >= 10)
    {
        int full = 0;
        for (cStar** it = stars.mpBegin; it != stars.mpEnd; ++it)
        {
            int turrets = 0, buildings = 0;
            GetTurretAndBuildingCounts((SimCivObject_c7*)*it, &turrets, &buildings);
            if (turrets + buildings >= ((cTerraformTuning*)GetTerraformTuning())->GetMaxBuildingsForT3Colony() * 3)
                full++;
        }
        if (full >= 10)
            ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AwardAchievement(0xfbe4dc0d);
    }

    cTutorial* tut = GetTutorial();
    if (tut->mpCurrent && tut->mpCurrent->mID == 0xf98be0b8)
    {
        ((cUIHints*)tut)->UnTriggerHint(0xf98be0b8, 1);
        GetPopup()->Refresh();
    }

    if (bUpdateEmpire)
        ((cHudEmpire*)SP::GetSpeciesManagerInstance())->Update(GetPlayerEmpire_s00fd_dba0()->GetID());

    NotifyActivePlanetRecord(GetActivePlanetRecord_s00fd_dba0());
    mpSpaceGame->mFlags &= 0xfffffffe;
    ((cMessageServer*)SP::MessageServer())->PostMessage(0x5e37a2c, 0, 0, 0);
}

// @ 0x00fdeac0
namespace SP {
void cAppModeSpace_s00fd_eac0::TransitionFromSolarToPlanet()
{
    cPlanet_s00fd_eac0* planet = ::cSPLivingUniverse::GetActivePlanet_s00fd_eac0();
    cPlanetRecord_s00fd_eac0* record = ::cSPLivingUniverse::GetActivePlanetRecord();
    ((cGonzagoTransition*)SP::PlanetImpostorManager())->Begin();
    mDisabledRenderLayersForBaking = true;
    mBakingForPlanetEntryEnded = false;
    mElapsedBakeTimeForTransitionMS = 0;

    ModelVector_s00fd_eac0& models = mPlantModels;
    models.clear();
    for (uint32_t i = 0; i < record->mPlants.size(); i++) {
        const ResourceKey& plantKey = record->mPlants[i];
        cPlantSpecies* species = ((cPlantSpeciesManager*)SP::PlantSpeciesManager())->GetSpeciesFromID(plantKey);
        IModelWorld* world = ((IModelWorld*)SP::GonzagoModelWorld());
        uint32_t group = (species->GetModelKey()->groupID & 0xffff62ff) | 0x6200;
        cMWModel_s00fd_eac0* model = world->LoadModel(species->GetModelKey()->instanceID, group, 0);
        {
            // eastl::vector<AutoRefCount<cMWModel>>::push_back, written out.
            cMWModel_s00fd_eac0* value = model;
            if (model) {
                model->AddRef();
                if (models.mpEnd < models.mpCapacity) {
                    ModelPtr* slot = models.mpEnd++;
                    if (slot) {
                        slot->mpObject = model;
                        model->AddRef();
                    }
                } else {
                    models.DoInsertValue(models.mpEnd, *(ModelPtr*)&value);
                    model = value;
                }
                model->mpWorld->SetModelVisible(model, false);
                model->Release();
            }
        }
    }

    uint32_t tag = planet->mpStarRecord->GetCommContext();
    if (tag != mLastBakedTag)
        BakeManager()->Cancel(mLastBakedTag);
    BakeManager()->Cancel(0x609b763);
    if (planet->GetPlanetType() > 1) {
        const ResourceKey* key = ((const ResourceKey*)((MC_s00bb_9b80*)planet->mpStarRecord->GetBioProtector())->f_00bb9b80());
        if (!BakeManager()->IsBaked(*key, false)) {
            BakeManager()->BakeModel(*key, BakeParameters(0, 4, tag));
        }
    }
    mLastBakedTag = tag;

    if (ActiveMission() == ((cMission*)((SP::cSPEditorVerbIcon*)SP::StarManager())->GetIconData())) {
        cPlanetRecord_s00fd_eac0* target = ActiveMission()->GetTargetRecord(0);
        cPlanetRecord_s00fd_eac0* current = ::cSPLivingUniverse::GetActivePlanetRecord();
        if (current == target)
            ((AchievementsCtl*)SP::Achievements::GetController_00675250())->AutoTest(0x7d4eb7d3, 1);
    }

    {
    cKeyMap keyMap;
    cPlanet_s00fd_eac0* activePlanet = ::cSPLivingUniverse::GetActivePlanet_s00fd_eac0();
    if (activePlanet && !activePlanet->GetItems().empty()) {
        PlanetItemVector& items = activePlanet->GetItems();
        int count = items.size();
        for (int i = 0; i < count; i++) {
            cPlanetItem* item = activePlanet->GetItem(i);
            int ownerID = item->GetOwnerID();
            if ((ownerID & 0x80000000) && ownerID != SP::NounManager()->GetPlayerPoliticalID())
            {
                cEmpire_s00fd_eac0* owner = (cEmpire_s00fd_eac0*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ownerID);
                item->ApplyKeyMap(owner->GetKeyMap());
            }

            if (item->mKeys[0].instanceID == 0 || item->mKeys[0].instanceID == 0xffffffff) {
                mSimulatorSpaceGame->FillKeyMap(keyMap);
                if (activePlanet->GetPlanetType() == 4) {
                    uint32_t v = keyMap.Find(0x2090a11b);
                    keyMap.Insert(0x441cd3e6, v);
                    keyMap.Insert(0x449c040f, v);
                    keyMap.Insert(0x1a4e0708, v);
                    v = keyMap.Find(0xbc1041e6);
                    keyMap.Insert(0x7d433fad, v);
                    keyMap.Insert(0x9ad7d4aa, v);
                    keyMap.Insert(0xf670aa43, v);
                    v = keyMap.Find(0xc15695da);
                    keyMap.Insert(0x8f963dcb, v);
                    keyMap.Insert(0x1f2a25b6, v);
                    keyMap.Insert(0x2a5147a9, v);
                }
                for (int j = 0; j < count; j++)
                    activePlanet->GetItem(j)->ApplyKeyMap(keyMap);
            }

            BakeParameters params(0, 1, tag);
            if (ActiveMission()->GetState() == 5) {
                const ResourceKey* ufoKey = ((cEmpire_s00fd_eac0*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ActiveMission()->GetEmpireID()))->GetUFOKey();
                if (!BakeManager()->IsBaked(*ufoKey, false)) {
                    mNeedsBakingForTransition.push_back(*ufoKey);
                    BakeManager()->BakeModel(*ufoKey, params);
                }
            }

            params.mPriority = 2;
            int numKeys = item->mKeys.size();
            for (int k = 0; k < numKeys; k++) {
                if (item->mKeys[k].instanceID == 0 || item->mKeys[k].instanceID == 0xffffffff)
                    continue;
                const ResourceKey& key = item->mKeys[k];
                if (!BakeManager()->IsBaked(key, false)) {
                    if (eastl::find(mNeedsBakingForTransition.begin(), mNeedsBakingForTransition.end(), key) ==
                        mNeedsBakingForTransition.end()) {
                        mNeedsBakingForTransition.push_back(key);
                        mDisabledRenderLayersForBaking = false;
                        BakeManager()->BakeModel(key, params);
                    }
                }
            }
        }
    }

    if (!SP::sAppProperties->BoolProp(0x7ae23adf)) {
        mNeedsBakingForTransition.clear();
        mDisabledRenderLayersForBaking = true;
    } else if (!mDisabledRenderLayersForBaking) {
        if (mpSpaceUI->mpUISpace)
            ((cSPUISpace*)mpSpaceUI->mpUISpace)->ShowBakeTimeSplash_01065ab0();
        for (int layer = 0; layer <= 27; layer++)
            mOldRenderLayerStates.push_back(Renderer_0067dd50()->IsLayerEnabled(layer, true) & 1);
        mBakingForPlanetEntryEnded = true;
    }
    }

    cPlanet_s00fd_eac0* targetPlanet = ::cSPLivingUniverse::GetActivePlanet_s00fd_eac0();
    UniverseUpdateActive();
    cPlanetModel_s00fd_eac0* planetModel = ((cPlanetModel_s00fd_eac0*)SP::PlanetModel());
    if (planetModel->mpISphere == 0)
        ((cPlanetModel_s00b8_d190*)planetModel)->FUN_00b8d750((unsigned int)targetPlanet->GetPlanetKey(), 0);
    else
        targetPlanet->SetPlanetKey(planetModel->GetPlanetKey());
    ((IMessageServer_s00fd_eac0*)SP::MessageServer())->PostMSG(0x279a5da, 0, 0);
    mpSpaceUI->mFlags |= 2;

    cPlanetVisits* visits = ((cPlanetVisits*)SP::SpaceTrading());
    ResourceKey visitKey = kDefaultKey;
    PropertyListPtr propList;
    ResourceKey planetType = {0, 0, 0};
    ::PropertyManager()->GetPropertyList(planet->GetPlanetKey()->instanceID, planet->GetPlanetKey()->groupID, &propList);
    if (propList)
        GetPropertyAsKey_006a1250(propList, 0xb2cccb, &planetType);
    switch (planetType.instanceID) {
    case 0x0d019b5b: case 0x5c80e783: case 0xa1867950: case 0xaa61bc5b:
        visitKey.instanceID = 0xae15a0ca; break;
    case 0x1e5569aa: case 0x80f548aa:
        visitKey.instanceID = 0xdb0c25ed; break;
    case 0x34bf26cf: case 0x1c901fcf: case 0x2f88ce28: case 0x332eab13: case 0x4c0e0747:
        visitKey.instanceID = 0xae15a0cc; break;
    case 0x51f60469: case 0x60e56c7a: case 0xf1c64be5: case 0xff0cf57a:
        visitKey.instanceID = 0xae15a0cb; break;
    case 0x06be74d1: case 0xa4e5fdd1:
        visitKey.instanceID = 0xae15a0c7; break;
    case 0x329977f9: case 0x49668fda: case 0x98eeb4f9: case 0xafbbccda:
        visitKey.instanceID = 0xae15a0c8; break;
    case 0x3c5bdade: case 0x73f48a76: case 0xead9ff1a:
        visitKey.instanceID = 0xae15a0cd; break;
    case 0x655cf1e1: case 0xbdf0e303: case 0x7d8bf8e1: case 0xd61fea03:
        visitKey.instanceID = 0xae15a0cf; break;
    case 0x2f860299: case 0xcce62399:
        visitKey.instanceID = 0xae15a0c9; break;
    case 0x532534be: case 0xf08555be: case 0xfbec2af8:
        visitKey.instanceID = 0xae15a0c6; break;
    }
    if (visitKey != kDefaultKey) {
        if (!((PlanetCls*)planet)->Explored())
            ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0x18, 1);
        if (visits->GetVisitCount(&visitKey) != 1) {
            ((SP::cSPSpaceTrading_s0103_eff0*)visits)->FUN_0103fba0(&visitKey, 1);
            ((SP::cSPUIEventLog*)SP::EventLog())->PostFeedbackEvent(0xd7775835, 0x131a9f54, 0, false, 1, 0);
        }
    }

    ((cGameTimeManager_s00fd_eac0*)SP::GameTimeManager())->IncPauseGate(0x4bf38a7);
    ((cSPUICursorManager*)LayoutCollection())->Show();
    ((::cGameInputManager*)SP::GameInputManager())->LockInput();
}
}  // namespace SP

// @ 0x00fdf5b0
namespace SP {
void cAppModeSpace_s00fd_eac0::OnPlanetRecordReady()
{
    ::cSPLivingUniverse::GetActivePlanet_s00fd_eac0();
    cPlanetRecord_s00fd_eac0* record = ::cSPLivingUniverse::GetActivePlanetRecord();
    if (record->GetTransitionData()) {
        GetTransitionTarget()->Enter(0, 0);
    } else {
        TransitionFromSolarToPlanet();
    }
}
}  // namespace SP

struct Owner; struct Src;
void FUN_00ad48b0(Owner*, Src*);                             // 0x00ad48b0, the filter that collects the UFOs

namespace SP {
struct TransitionItemVector : PtrVec<cPlanetItem> {
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    cPlanetItem* operator[](unsigned int i) const { return mpBegin[i]; }
};
struct TransitionTarget {                                   // the first members of TransitionParams
    void* mpTargetData;
    uint32_t mTypeHash;
    uint32_t mField08;
    TransitionTarget(void* data, uint32_t type, uint32_t field08) : mpTargetData(data), mTypeHash(type), mField08(field08) {}
};
__forceinline const uint32_t& IdAt(const IdVector& ids, int i) { return ids.mpBegin[i]; }
}

// @ 0x00fdf5f0
namespace SP {
void cAppModeSpace_s00fd_eac0::EnterPlanetTransition()
{
    cPlanet_s00fd_eac0* planet = ::cSPLivingUniverse::GetActivePlanet_s00fd_eac0();
    cPlanetRecord_s00fd_eac0* record = ::cSPLivingUniverse::GetActivePlanetRecord();
    ((cGonzagoTransition*)SP::PlanetImpostorManager())->Begin();

    void* transitionData = record->GetTransitionData();
    if (transitionData) {
        void* app = SP::App();
        void* appObject = VCP0(app, 0x50);
        VC1(appObject, 0x34, 0);

        TransitionParams* params = (TransitionParams*)FUN_00ef19f0();
        *(TransitionTarget*)params = TransitionTarget(transitionData, 0x366a930d, DAT_015b4050);
        params->mEmpireKey = *((const ResourceKey*)((cEmpire_s00c3_0f90*)::cSPLivingUniverse::GetPlayerEmpire())->GetCityKey());
        params->mField24 = 2;
        params->mField28 = 2;

        IdVector* targets = ((cTutorialManager_s0106_62c0*)FUN_010666a0())->GetTargetEmpires();
        int numTargets = (int)(targets->mpEnd - targets->mpBegin);
        for (int i = 0; i < numTargets; i++) {
            cEmpire_s00fd_eac0* empire = ((cEmpire_s00fd_eac0*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(IdAt(*targets, i)));
            if (empire) {
                cHomePlanet* home = empire->GetHomePlanet();
                if (home)
                    params->mKeys.AppendInPlace(*((const ResourceKey*)&((SP::cPlanetRecord*)home)->GetDominantSpeciesKey()));
            }
        }

        mpSpaceUI->DestroyNPC_UFOs(1, 1, 0);
        cSpaceUI* const spaceUI = mpSpaceUI;
        spaceUI->FUN_010039c0(FUN_01021230_s00fd_eac0());

        cGameNounManager_s00fd_eac0* const nounManager = (cGameNounManager_s00fd_eac0*)SP::NounManager();
        const TransitionItemVector& items = (const TransitionItemVector&)((VecOut<cPlanetItem>*)nounManager->GetGameDataVector(
            (void*)&CreateGameDataVector, (void*)&Fn_00d3d420, (void*)&FUN_00ad48b0, (void*)&FUN_00b1e500, 0x18ebadc))->mVec;
        for (unsigned int i = 0; i < items.size(); i++) {
            cPlanetItem* item = items[i];
            item->SetActive(false);
            VC1(&item->mpInterface508, 0x50, 0);
        }

        void* obj = EffectsRenderer();
        VC1(obj, 0xe0, 0);
        obj = SP::EffectsManager();
        VC2(obj, 0x98, 0x14, 1);
        obj = SP::GraphicsSystem();
        VC1(obj, 0x100, 1);
        obj = SP::GraphicsSystem();
        VC1(obj, 0x108, 0);

        RenderMgr* renderMgr = ((RenderMgr*)SP::SpaceGfx());
        void* const iface = renderMgr->mpInterface6c;
        if (iface && !VCB0(iface, 0x10))
            VC1(renderMgr->mpInterface6c, 0x08, 0);

        FUN_01021960(0);
        ((Behavior*)renderMgr)->FUN_01034810();
        ((Behavior*)renderMgr)->FUN_01034950(1, ((SimPlanet*)planet)->GetPlanetType());

        cSolarSystem_s00fd_eac0* solar = FUN_01021230_s00fd_eac0()->GetSolarSystem();
        if (solar)
            ((cSolarSystem_s00c8_6aa0*)solar)->ActivateGraphics(1);

        renderMgr->PlanetGfxActivate(planet);
        ((::cSPSpaceGfx*)SP::SpaceGfx())->UpdateSpaceColor(*(const cSPVector3*)record->GetOwnerCiv()->GetCities());
        SP::UpdatePlanetLighting(planet);

        mField194 = 0xa;
        ((cBigEditorObject_s00e3_dca0*)SP::Adjectives())->Activate(1, (void const*)0x1654c10, 1);
    } else {
        TransitionFromSolarToPlanet();
    }
}
}  // namespace SP

struct R_s00fdf8e0 {
    static void __cdecl FUN_00b1e500(...);
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_010212a0(...);
};
extern "C" void __cdecl FUN_00ad48b0(...);
extern "C" void __cdecl FUN_018ebadc(...);
struct il2c_vc0_s00fdf8e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};
struct il2c_vc1_s00fdf8e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_016c7aa4[];
struct C_00421cf0_s00fdf8e0 { void FUN_00421cf0(); };
struct C_00b21340_s00fdf8e0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c37130_s00fdf8e0 { void FUN_00c37130(unsigned int); };
struct il2c_m1_00fdf8e0 {
    __forceinline int f_s00fdf8e0(int t1022) {
        int t1061;
        int t1064;
        int t1065;
        int t1071;
        int t1072;
        t1061 = (int)(*(int*)((char*)((int)this)));
        t1064 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - t1061);
        t1065 = (int)(t1064 >> (int)2);
        if ((unsigned int)(t1065) > (unsigned int)0) {
            do {
                ((C_00c37130_s00fdf8e0*)(((int)(*(int*)((char*)(t1061) + (t1022)*4)))))->FUN_00c37130((unsigned int)((int)1));
                t1061 = (int)(*(int*)((char*)((int)this)));
                t1071 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - t1061);
                t1022 = (int)(t1022 + (int)1);
                t1072 = (int)(t1071 >> (int)2);
            } while ((unsigned int)(t1022) < (unsigned int)(t1072));
        }
        return t1022;
    }
};
// @ 0x00fdf8e0
namespace SP {
void cAppModeSpace_s00fd_eac0::ExitPlanetTransition()
{
    ((il2c_vc0_s00fdf8e0*)(int)SP::GonzagoPhysics())->s5((int)g_01654c05);
    ((SP::cSPSimulatorSpaceGame*)mpSpaceUI)->FUN_01003230();
    ((cAppModeSpace_s00fd_dba0*)this)->TransitionFromPlanetToSolar(true);
    int t1021 = (int)(*(int*)g_016c7aa4);
    int t1022 = 0;
    if (t1021 != t1022) {
        int t1024 = t1021 + 184;
        if (t1024 != t1022) {
            int v_l60[15];
            (v_l60[11]) = t1022;
            int v_l64 = (int)g_013eb90c;
            _InterlockedExchange((long volatile*)(((int)((int)&v_l60))), (long)(0));
            v_l64 = (int)g_013eb844;
            (v_l60[13]) = t1022;
            (v_l60[1]) = (int)SP::GetActivePlanetRecord();
            (v_l60[3]) = *(int*)t1024;
            (v_l60[5]) = (int)(unsigned char)((int)(*(int*)((char*)t1024 + 12)) == 5);
            ((il2c_vc1_s00fdf8e0*)(int)EA::Messaging::GetServer())->s5(71247250, (int)(((int)((int)&v_l64))), t1022);
            ((C_00421cf0_s00fdf8e0*)&v_l64)->FUN_00421cf0();
        }
        ((void (__thiscall*)(void*))&::AwardSpaceAchievements)(this);
    }
    int t1056 = (int)SP::NounManager();
    int t1057 = (int)((C_00b21340_s00fdf8e0*)t1056)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)(void (__cdecl*)(Owner*, Src*))&FUN_00ad48b0, (unsigned int)((int)&FUN_00b1e500), (unsigned int)&FUN_018ebadc);
    t1022 = ((il2c_m1_00fdf8e0*)((int)(t1057 + 4)))->f_s00fdf8e0(t1022);
}
}  // namespace SP

// @ 0x00fdf9f0
void cAppModeSpace_s00fd_f9f0::InitHighLODSim()
{
    if (mp_15c->mp_54 == 0) {
        cSPSimPlanetHighLOD* p = (cSPSimPlanetHighLOD*)operator new[](0x1e8, "Simulator", 0, 0, 0, 0);
        cSPSimPlanetHighLOD* np = (p != 0) ? p->FUN_00ff8970() : 0;

        cSPSimPlanetHighLOD** slot = &mp_15c->mp_54;
        cSPSimPlanetHighLOD* old = *slot;
        if (np != old) {
            if (np != 0)
                np->v04();
            *slot = np;
            if (old != 0)
                old->v08();
        }
    }

    void* planet = FUN_01021260();
    ((SP::cSPSimulatorSpaceGame*)mp_15c)->InitMiniMap();
    mp_15c->mp_54->ActivatePlanet(planet);
    ((SimSelf*)FUN_00b3d430())->FUN_00bbe740((PlanetRecord*)planet);
    ((cTerraformingManager*)FUN_00b3d430())->FUN_00bc1450(planet);

    cGameNounManager_s00fd_f9f0* nm = (cGameNounManager_s00fd_f9f0*)SP::NounManager();
    cDataVec* dv = (cDataVec*)nm->FUN_00b21340((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                               (void*)FUN_00acdff0, (void*)FUN_00b1e500, g_cityNounTypeId);
    void*** pB = &dv->mpBegin;
    for (u32 i = 0; i < (u32)(pB[1] - pB[0]); ++i) {
        cSpaceObj* o = (cSpaceObj*)pB[0][i];
        FUN_00fdc340(o->mSub_120.s2c(), kFloat100);
    }
}

// @ 0x00fdfb10
void* FUN_00fdfb10()
{
    cGameNounManager_s00fd_f9f0* nm = (cGameNounManager_s00fd_f9f0*)SP::NounManager();
    void* dvp = nm->FUN_00b21340((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                 (void*)&FUN_00ae5ea0, (void*)FUN_00b1e500, (void*)0x0403df5c);

    cSPSimulatorSpaceGame_s00fd_f9f0* sim = (cSPSimulatorSpaceGame_s00fd_f9f0*)FUN_00ffbe50();
    cPlayerInventory_s00fd_f9f0* inv = ((cPlayerInventory_s00fd_f9f0*)((SP::cSPSimulatorSpaceGame*)sim)->GetPlayerInventory());
    Vec3_s00fd_f9f0* src = inv->mSub_34.s2c();

    Vec3_s00fd_f9f0 v;
    v.x = src->x;
    v.y = src->y;
    v.z = src->z;

    u32 flag;
    *(u8*)&flag = 0;

    cResultObj* r = (cResultObj*)FUN_00fdb280((void*)((char*)dvp + 4), &v, flag);
    void* result;
    if (r != 0) {
        r->r00();
        result = (void*)&r->mTail[0];
        r->r04();
    } else {
        result = 0;
    }
    return result;
}

// ---- types and callees of 0x00fdfbc0 ----
void FUN_00ad4930(Owner*, Src*);                                                                                        // 0x00ad4930
struct AnmT_s00fdfbc0 { void FUN_00c8b5a0(); };                            // 0x00c8b5a0
struct Str3 { char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator; };
struct CSporeSim { bool AddMission(Str3 name, int id, int flag); };        // 0x0100a7c0
struct SimT_s00fdfbc0 { void StartRareAmbush(); };                          // 0x01009810
struct TradeT_s00fdfbc0 { u32 Count(); };                                  // 0x0103a020
struct T760 { unsigned find(int id); };                                    // 0x0103a760
struct cString8 { void RangeInitialize(int n); };                          // 0x00475ab0
extern "C" bool TryGetUIntProperty(void* list, u32 id, u32* value) throw(...);    // 0x00410370
namespace SP { bool FUN_01044360(); }                                      // 0x01044360

namespace s00fdfbc0 {
__forceinline char* CopyText(const char* first, const char* last, char* target)
{
    memcpy(target, first, (size_t)(last - first));
    return target + (last - first);
}
// The name of a mission: an eastl string, passed by value.
struct Name {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline Name(const char* text) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        const u32 length = strlen(text);
        ((cString8*)this)->RangeInitialize(length + 1);
        mpEnd = CopyText(text, text + length, mpBegin);
        *mpEnd = 0;
    }
    // The same with the string's allocation inlined.
    __forceinline Name(const char* text, int) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        const u32 length = strlen(text);
        mpBegin = (char*)operator new[](length + 1, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + length + 1;
        mpEnd = CopyText(text, text + length, mpBegin);
        *mpEnd = 0;
    }
    Name(const Name& other);
    ~Name();
};
typedef bool (CSporeSim::*AddMissionFn)(Name name, u32 id, bool flag);
struct Position { float x, y, z; };
struct Orientation { float x, y, z, w; __forceinline Orientation() {} };
struct Object {
    virtual void v00();
    char  mPad04[0x34 - 4];
};
struct SpatialPart {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Position& GetPosition();                                 // +0x2c
};
struct UFOData : Object, SpatialPart {
    char                       mPad038[0x63c - 0x38];
    cPropertyList_s00fd_eac0*  mpProperties;                               // +0x63c
    char                       mPad640[0x658 - 0x640];
    int                        mToolKind;                                  // +0x658
    __forceinline cPropertyList_s00fd_eac0* GetProperties() const { return mpProperties; }
};
struct DataVector {
    int       mReserved;
    UFOData** mpBegin;                                                     // +0x04
    UFOData** mpEnd;                                                       // +0x08
    __forceinline UFOData** begin() const { return mpBegin; }
    __forceinline UFOData** end() const { return mpEnd; }
};
struct KeyValue { u32 mInstance, mType, mGroup; __forceinline KeyValue() : mInstance(0), mType(0), mGroup(0) {} };
typedef bool (n00bb9950::cPlanetRecord_s00bb9950::*FlagFn)();
typedef int (AnmT_s00fdfbc0::*TypeFn)();
typedef int (cPlanet_s00c8_30f0::*LifeFn)();
struct CreatureEvent {
    int mData[12];
    __forceinline CreatureEvent(void* creature) { ((CamInfo*)this)->initDefault(creature); }
    __forceinline ~CreatureEvent() { ((CActTarget_s00ad_7ad0*)this)->Dtor(); }
};
__forceinline void* GetMissions(cSPMissionManager_s00fe_d430* manager) { return manager->GetMissionList(); }
__forceinline const DataVector* GetUFOs(cGameNounManager_s00fd_f9f0* nouns)
{
    return (const DataVector*)nouns->FUN_00b21340((void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)&FUN_00ad4930,
                                                  (void*)FUN_00b1e500, (void*)0x02dd8c42);
}
}

// Looks at the planet the player has come to: starts the missions that begin here, and tells the event log and the
// triggers what was found.
// @ 0x00fdfbc0
void cAppModeSpace_s00fd_f9f0::HandleMessage()
{
    using namespace s00fdfbc0;
#define PLAYER() ((cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())
#define ADD_MISSION(name, id, flag) \
    (((CSporeSim*)SpaceGameGet())->*reinterpret_cast<AddMissionFn>(&CSporeSim::AddMission))(name, id, flag)
    cHashTableD* const player = PLAYER();
    if (player->Contains(0x5f1f0bc) && !player->Contains(0x5f1f0ca))
        return;

    void* const star = (void*)SP::GetActiveStarID();
    void* const planet = SP::GetActivePlanet();
    n00bb9950::cPlanetRecord_s00bb9950* const record = (n00bb9950::cPlanetRecord_s00bb9950*)SP::GetActivePlanetRecord();
    void* const empire = ((CPlanet*)planet)->FUN_00c71e30();
    SP::TribeRelationshipManager();
    void* const missions = GetMissions((cSPMissionManager_s00fe_d430*)SP::GetMissionManager());
    ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->ForEachActiveSetTargetPlanet((void*)1);

    if (empire && cEmpireIsPlayerCurrentStar(empire) && player && !player->Contains(0x4ac8010)) {
        if (ADD_MISSION("SPG_GrobFirstEncounter", 0x4ac8010, true))
            SP::FUN_01044360();
        ((SP::cSPUIEventLog*)SP::EventLog())->PostFeedbackEvent(0xd6ecc76c, 0x131a9f54, 0, false, 1, 0);
    }

    if ((record->*reinterpret_cast<FlagFn>(&n00bb9950::cPlanetRecord_s00bb9950::NeedsBioProtect))() && !record->HasPlanetObjectFlag_10()) {
        if (!PLAYER()->Contains(0x5b15554))
            ADD_MISSION("SPG_RareAmbush", 0x5b15554, true);
        else
            ((SP::cSPUIEventLog*)SP::EventLog())->PostFeedbackEvent(0x1dbea1b6, 0x131a9f54, 0, false, 1, 0);
        ((SimT_s00fdfbc0*)SpaceGameGet())->StartRareAmbush();
        record->SetFlagA();
    }

    FUN_00fdda10((fdda10ns::cVectorV*)missions, 0x311cc10f, (int)planet, (void*)"SPG_BiosphereCollapse", (void*)0x4922e1b);

    const DataVector* const ufos = GetUFOs((cGameNounManager_s00fd_f9f0*)SP::NounManager());
    for (UFOData** it = ufos->begin(); it != ufos->end(); ++it) {
        UFOData* const ufo = *it;
        if (ufo->mToolKind == 2) {
            if (ADD_MISSION(Name("SPG_TerraformToolClose", 0), 0xe21e2660, false)) {
                fdda10ns::TargetEventS event((const fdda10ns::TargetPointS&)((SpatialPart*)ufo)->GetPosition(),
                                             (const fdda10ns::TargetTurnS&)Orientation());
                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x5dce504a, (int)&event, 0);
            }
        } else if (ufo->mToolKind == 4) {
            KeyValue key;
            GetPropertyAsKey_006a1250(ufo->GetProperties(), 0x34f1a4f, (ResourceKey*)&key);
            if (key.mInstance == 0x7ecbe6f5) {
                if (!player->Contains(0x4ac800c)) {
                    ADD_MISSION("SPG_RareClose", 0x4ac800c, false);
                } else if (!player->Contains(0x4ed1364)) {
                    u32 rareID;
                    TryGetUIntProperty(ufo->GetProperties(), 0x3c72dc6, &rareID);
                    const u32 set = ((T760*)SP::SpaceTrading())->find(rareID);
                    if (set < ((TradeT_s00fdfbc0*)SP::SpaceTrading())->Count()) {
                        const u32 count = ((SP::cSPSpaceTrading*)SP::SpaceTrading())->GetRareKeyCount(set);
                        for (u32 i = 0; i < count; ++i)
                            ((PlanetCls*)SP::SpaceTrading())->find((int*)&((SP::cSPSpaceTrading*)SP::SpaceTrading())->GetRareKey(set, i));
                    }
                }
            }
        }
    }

    if ((((AnmT_s00fdfbc0*)star)->*reinterpret_cast<TypeFn>(&AnmT_s00fdfbc0::FUN_00c8b5a0))() == 1 &&
        ((cPlanet_s00c8_30f0*)planet)->GetTechLevel() == 1) {
        if ((((cPlanet_s00c8_30f0*)planet)->*reinterpret_cast<LifeFn>(&cPlanet_s00c8_30f0::FUN_00c70fb0))() == 0) {
            ADD_MISSION("SPG_FirstBarrenPlanetInEmptySystem", 0x5b18a93, false);
        } else {
            void* const creature = FUN_00fdfb10();
            if (creature && ADD_MISSION("SPG_FirstWildPlanetInEmptySystem", 0x5b18a82, false)) {
                CreatureEvent event(creature);
                ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0xc0002225, (int)&event, 0);
            }
        }
    }
#undef PLAYER
#undef ADD_MISSION
}

// @ 0x00fe0160
struct ResKey12_fe0160 { uint32_t a, b, c; };
struct ResKeyVec_fe0160 {
    ResKey12_fe0160* mpBegin;
    ResKey12_fe0160* mpEnd;
    ResKey12_fe0160* mpCap;
    void DoInsertValue(ResKey12_fe0160* pos, const ResKey12_fe0160* v);   // 0x004e3e10
    void push_back(const ResKey12_fe0160* v)
    {
        if (mpEnd < mpCap) {
            ResKey12_fe0160* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = *v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
PlanetRefIterator __cdecl FUN_00829110(PlanetRefIterator first, PlanetRefIterator last, PlanetRefIterator dest, CopyTag tag);  // 0x00829110
struct GameDataRefVecBase_fe0160 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    uint32_t  mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    GameDataRefVecBase_fe0160(int n, const uint32_t* alloc) {
        ((V_00b93c60*)this)->init(n, (int)alloc);
    }
};
struct GameDataRefVec_fe0160 : public GameDataRefVecBase_fe0160 {
    GameDataRefVec_fe0160(const GameDataRefVec_fe0160& other)
        : GameDataRefVecBase_fe0160(other.size(), &other.mAllocator[0])
    {
        const PlanetRefIterator last = FUN_00829110(PlanetRefIterator(other.mpBegin), PlanetRefIterator(other.mpEnd), PlanetRefIterator(mpBegin), CopyTag());
        mpEnd = last.mpCurrent;
    }
    ~GameDataRefVec_fe0160() {
        uint32_t* const last = mpEnd;
        for (uint32_t* it = mpBegin; it < last; ++it) {
            if (*it)
                ((IRefCounted*)*it)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
};
struct cGameDataVec_fe0160 {
    uint32_t pad00;
    GameDataRefVec_fe0160 mVec;
};
struct cPlanet_fe0160 {                     // active planet (GetActivePlanet)
    uint32_t pad00[0x13c / 4];
    void*    mp13c;                         // +0x13c planet record
    void*    GetRecord() const { return mp13c; }
};
struct V_bc_fe0160 : B46 { virtual void VCall() = 0; };                      // +0xbc AddRef
struct V_c0_fe0160 : B47 { virtual void VCall() = 0; };                      // +0xc0 Release
struct cSelf_fe0160 {
    void  FUN_00eeee40(void* it);           // 0x00eeee40  erase
    void* FUN_00c71030(int i);              // 0x00c71030
    int   FUN_00ff0420();                   // 0x00ff0420
    void  FUN_00ff0940();                   // 0x00ff0940  CopyTerrainKeys
    void  FUN_00ff3540(void* keymap);       // 0x00ff3540
    void  FUN_00c70bf0(int a);              // 0x00c70bf0
    void* FUN_00b8de30();                   // 0x00b8de30
    int   FUN_00c713e0(int a);              // 0x00c713e0
    void  FUN_00b8d750(int a);              // 0x00b8d750
    int   FUN_00b7e380();                   // 0x00b7e380  GetPlanetKey
    void  FUN_00b87bb0();                   // 0x00b87bb0  Reset
    void  FUN_00ad92d0();                   // 0x00ad92d0
    void* FUN_00c75740(void* v);            // 0x00c75740
};
struct PlanetRef_fe0160 {
    cSelf_fe0160* mp;
    PlanetRef_fe0160(cSelf_fe0160* p) : mp(p) { if (mp) ((V_bc_fe0160*)mp)->VCall(); }
    ~PlanetRef_fe0160() { if (mp) ((V_c0_fe0160*)mp)->VCall(); }
    cSelf_fe0160* operator->() const { return mp; }
    operator cSelf_fe0160*() const { return mp; }
};
struct cPlanetModelProbe_fe0160 { uint32_t pad00[9]; uint32_t mField24; };    // +0x24
struct cSimGameUI_fe0160 { uint32_t pad00[5]; void* mpUI; };                  // +0x14
int*  __cdecl FUN_00ac0d80(int* b, int* e, int* key);          // 0x00ac0d80


void cAppModeSpace_s00fd_f9f0::FUN_00fe0160()
{
    PlanetRef_fe0160 planet((cSelf_fe0160*)SP::GetActivePlanet());

    cGameNounManager_s00fd_f9f0* nm = (cGameNounManager_s00fd_f9f0*)SP::NounManager();
    cGameDataVec_fe0160* gv = (cGameDataVec_fe0160*)nm->FUN_00b21340(
        (void*)&FUN_00b21080, (void*)Fn_00d3d420, (void*)&FUN_00b236c0, (void*)FUN_00b1e500, (void*)0x018c816a);

    GameDataRefVec_fe0160 local(gv->mVec);

    cSelf_fe0160* civ = (cSelf_fe0160*)SP::NounManager()->GetPlayerCivilization();
    ((cEmpire_s00c3_49e0*)SP::GetPlayerEmpire())->AddPlanet((Obj_s00c3_49e0*)((cPlanet_fe0160*)(cSelf_fe0160*)planet)->GetRecord());
    ((::cEmpire*)SP::GetPlayerEmpire())->SetHomePlanet((struct cRewardTierOwner*)((cPlanet_fe0160*)(cSelf_fe0160*)planet)->mp13c);
    ((S_00c70de0*)(cSelf_fe0160*)planet)->m((void*)5);
    ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->SetAvatarProfile((SP::cSpeciesProfile_s004d_f2d0*)(((SP::cCivilization_s00be_eb70*)civ)->GetSpeciesProfile()));

    ResKeyVec_fe0160* keys = (ResKeyVec_fe0160*)((char*)((cPlanet_fe0160*)(cSelf_fe0160*)planet)->mp13c + 0xd0);
    ResKey12_fe0160* e = keys->mpEnd;
    ResKey12_fe0160* b = keys->mpBegin;
    void* found = (void*)(intptr_t)FUN_00ac0d80((int*)b, (int*)e, (int*)((S_004df400*)SP::GetSpeciesManagerInstance())->f());
    if (found != (void*)keys->mpEnd) {
        ((cSelf_fe0160*)keys)->FUN_00eeee40(found);
        uint32_t speciesId;
        if (*(uint32_t*)((char*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile() + 0x608) > 0)
            speciesId = 0x5029da65;
        else
            speciesId = 0xef2601ca;
        void* res = ((ThiscallStub*)SP::AnimalSpeciesManager())->FUN_00ac10a0((void*)speciesId);
        if (res != 0)
            keys->push_back((const ResKey12_fe0160*)((char*)res + 0x504));
    }

    ((PlanetCls*)(cSelf_fe0160*)planet)->FUN_00c73b60();
    int i = 0;
    for (int count = ((cPlanet_s00c8_30f0*)(cSelf_fe0160*)planet)->FUN_00c710c0(); i < count; i++) {
        if (((cSelf_fe0160*)planet->FUN_00c71030(i))->FUN_00ff0420() == SP::GetPlayerEmpireID()) {
            ((cSelf_fe0160*)planet->FUN_00c71030(i))->FUN_00ff0940();
            void* playerCiv = SP::NounManager()->GetPlayerCivilization();
            ((cSelf_fe0160*)planet->FUN_00c71030(i))->FUN_00ff3540((char*)playerCiv + 0x6c);
        }
    }
    ((cSelf_fe0160_s00c6_ffc0*)(cSelf_fe0160*)planet)->FUN_00c6ffc0(0);
    planet->FUN_00c70bf0(0);
    ((cSelf_fe0160_s00c6_ffa0*)(cSelf_fe0160*)planet)->FUN_00c6ffa0();

    mb_24 = 1;
    ((cAppModeSpace_s00fe_0570*)this)->Func_fda750();
    FUN_010219b0(((cSelf_fe0160*)((cPlanet_fe0160*)(cSelf_fe0160*)planet)->mp13c)->FUN_00b8de30(), ((cPlanet_fe0160*)(cSelf_fe0160*)planet)->mp13c);

    cSelf_fe0160* planet2 = (cSelf_fe0160*)SP::GetActivePlanet();
    SP::GetActiveStarID();
    cSelf_fe0160* pmodel = (cSelf_fe0160*)SP::PlanetModel();
    if (((cPlanetModelProbe_fe0160*)pmodel)->mField24 == 0)
        pmodel->FUN_00b8d750(planet2->FUN_00c713e0(1));
    else
        ((cPlanet_s00c8_30f0*)planet2)->FUN_00c713c0(pmodel->FUN_00b7e380());

    ((PlanetWatcher*)SP::GonzagoPhysics())->Update();
    ((SP::cPlanetModel_s00b8_7dc0*)pmodel)->Refresh();
    ((cSPSimulatorPlayerUFO_s00ff_d220*)FUN_00ffbe50())->InitForPlanet();
    ((IMessageServer_s00fe_0570__g7*)SP::MessageServer())->Post(0x279a5da, 0, 0);
    ((SP::cSPSimulatorSpaceGame*)mp_15c)->FUN_01003690();
    InitHighLODSim();

    SlotMessage_00fdc710 msg;
    msg.mTarget = (uint32_t)(uintptr_t)(cSelf_fe0160*)planet;
    ((IMessageServer_s00fe_0570__g7*)SP::MessageServer())->Post(0x248975f, (SlotMessage*)&msg, 0);
    SP::NounManager()->OnIdle();
    ((PlanetCls*)(cSelf_fe0160*)planet)->FUN_00c73ff0();
    ((PlanetCls*)(cSelf_fe0160*)planet)->FUN_00c74280();
    ((PlanetCls*)(cSelf_fe0160*)planet)->FUN_00c73cf0(0);
    ((cSelf_fe0160*)SP::PlanetModel())->FUN_00b87bb0();
    ((SP::cSPUISpace_s0106_6a40*)((cSimGameUI_fe0160*)mp_15c)->mpUI)->FUN_01066d60();
    ((cAppModeSpace_s00fd_ade0*)this)->TransitionFromCivToSpace(1, 1);

    Vector3 v = *(Vector3*)((cTerrainSphere_s00c7_5770*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyListKey();
    if (*(uint32_t*)&v.x == 0) {
        ((cSlotPool_s0102_f0d0*)((cGPtr9938*)DAT_016d9938)->m160)->Take((Triple*)&v);
        ((cSelf_fe0160*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c75740(&v);
    }
    if (!((V18pb*)FUN_00401010())->Pick(&v)) {
        Filter8 filter;
        filter.id = 0; filter.a = 0; filter.b = 4;
        ((V4c*)FUN_00401010())->Assign2(&v, &filter);
    }
    ((SlotMessage*)&msg)->Destruct();
}

// @ 0x00fe0570
void cAppModeSpace_s00fe_0570::InitSpaceMode()
{
    cObjectTemplateDB_s00fe_0570* db = ((cObjectTemplateDB_s00fe_0570*)ObjectTemplateDB_0067cb40());
    cTerrainSphere_s00fe_0570* s1 = ((cTerrainSphere_s00fe_0570*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
    db->Register(&s1->mKey1168, 1);
    db = ((cObjectTemplateDB_s00fe_0570*)ObjectTemplateDB_0067cb40());
    cTerrainSphere_s00fe_0570* s2 = ((cTerrainSphere_s00fe_0570*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
    db->Register(&s2->mKey1150, 1);

    cPlanetRecord_s00fe_0570* home = GetPlayerHomePlanet_s00fe_0570();
    mBakingForPlanetEntryEnded = true;
    mbBakeStarted = false;
    mElapsedBakeTimeForTransitionMS = 0;
    uint32_t context = home->GetCommContext();
    mCommContext = context;
    FUN_00b96f40(home, ((SP::cPlanetRecord*)home)->GetTechLevel());

    KeyMap keys;
    keys.Set(0x99e92f05, ((cTerrainSphere_s00fe_0570*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->mKey1150);
    keys.Insert(0x4e3f7777);
    keys.Insert(0x47c10953);
    keys.Insert(0x72c49181);
    keys.Insert(0x2090a11b);
    keys.Insert(0xbc1041e6);
    keys.Insert(0xc15695da);
    keys.Set(0x7d433fad, ZeroKey());
    keys.Set(0xf670aa43, ZeroKey());
    keys.Set(0x9ad7d4aa, ZeroKey());
    keys.Set(0x8f963dcb, ZeroKey());
    keys.Set(0x2a5147a9, ZeroKey());
    keys.Set(0x1f2a25b6, ZeroKey());
    keys.Set(0x441cd3e6, ZeroKey());
    keys.Set(0x1a4e0708, ZeroKey());
    keys.Set(0x449c040f, ZeroKey());

    if (home && !home->GetEntities().empty()) {
        int n = home->GetEntities().size();
        for (int i = 0; i < n; i++) {
            cModelEntity* entity = home->GetEntity(i);
            entity->StoreModelKeys(&keys);
        }
    }

    BakeParam param(0, 2, context);
    AddBakeKey(&param, keys.Get(0x99e92f05));
    AddBakeKey(&param, keys.Get(0x4e3f7777));
    AddBakeKey(&param, keys.Get(0x47c10953));
    AddBakeKey(&param, keys.Get(0x72c49181));
    AddBakeKey(&param, keys.Get(0x2090a11b));
    AddBakeKey(&param, keys.Get(0xbc1041e6));
    AddBakeKey(&param, keys.Get(0xc15695da));
    AddBakeKey(&param, &((cTerrainSphere_s00fe_0570*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->mKey1168);
    SP::LivingUniverse();
    AddBakeKey(&param, (const ResourceKey_s00fe_0570*)(GetPlayerEmpire_s00fe_0570()->GetData() + 0x504));

    Vector3 box[2];
    box[0].x = -1500.0f;
    box[0].y = -1500.0f;
    box[0].z = -500.0f;
    box[1].x = 1500.0f;
    box[1].y = 1500.0f;
    box[1].z = 500.0f;
    ((IBox*)SP::GonzagoModelWorld())->SetWorldBounds(box, 0.0f, 1.0e10f);

    cTerrainSphere_s00fe_0570* sphere = ((cTerrainSphere_s00fe_0570*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
    const ResourceKey_s00fe_0570* ufoKey = &sphere->mKey1168;
    mUFOKey.instanceID = ufoKey->instanceID;
    mUFOKey.typeID = ufoKey->typeID;
    mUFOKey.groupID = ufoKey->groupID;
    Func_fda750();

    int startMode = SP::sAppProperties->GetIntProperty(0x1c29572);
    cPlayerUFO* ufo = SpaceGame()->GetPlayerUFO();
    Vector3 pos;
    switch (startMode) {
    case 0: {
        ((cAppModeSpace_s00fd_bd60*)this)->LoadNewGamePlanet();
        ((IMessageServer_s00fe_0570*)SP::MessageServer())->Post(0x279a5da, 0, 0);
        ((SP::cSPSimulatorSpaceGame*)mpSimulatorSpaceGame)->FUN_01003690();
        cSPSimulatorPlayerUFO_s00fe_0570* game = SpaceGame();
        ((cSPSimulatorPlayerUFO_s00ff_d220*)game)->InitForPlanet();
        ufo = game->GetPlayerUFO();
        float half = ((hkCylinderShape_s00a0_ab60*)GetUFOKinestheticsTuning())->getCylinderRadius() * 0.5f;
        ((UFO*)ufo)->func3daa0(SP::PlanetModel()->GetMinAltitude() + half);
        ((cTimeOfDay*)Instance())->GetSunPosition(&pos);
        game->SetPlanetDestination(&pos, false, true, false, false);
        game->GetPlayerUFO()->PopToDestination();
        ((SP::cAppModeSpace*)this)->SetPlanetTimeOnFirstEntry();
        ((SP::cAppModeSpace_s00fd_f9f0*)this)->InitHighLODSim();
        SlotMessage msg;
        msg.mTarget = (uint32_t)GetActivePlanet_s00fe_0570();
        ((IMessageServer_s00fe_0570*)SP::MessageServer())->Post(0x248975f, &msg, 0);
        break;
    }
    case 1:
        ((::cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0x1103192);
        mpSimulatorSpaceGame->StepB();
        break;
    case 2: {
        mpSimulatorSpaceGame->mpField40->SetName(kInterstellarDrive);
        ((::cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0x1103192);
        ((SP::cSPSimulatorSpaceGame*)mpSimulatorSpaceGame)->GalaxyContextActivate();
        ResourceKey_s00fe_0570 key;
        FUN_0105c5d0(&key, MissionIndexFromFloat(ufo->GetFloat()));
        ufo->ApplyKey(&key);
        break;
    }
    }

    SP::NounManager()->OnIdle();
    cPlanet_s00fe_0570* planet = GetActivePlanet_s00fe_0570();
    ((PlanetCls*)planet)->FUN_00c73ff0();
    ((PlanetCls*)planet)->FUN_00c74280();
    ((PlanetCls*)planet)->FUN_00c73cf0(0);
    ((cSelf_fe0160_s00c6_ffa0*)planet)->FUN_00c6ffa0();

    if (!mBakingForPlanetEntryEnded) {
        if (!mbTutorial && mpSimulatorSpaceGame->mpUI)
            ((cSPUISpace*)mpSimulatorSpaceGame->mpUI)->ShowBakeTimeSplash_01065ab0();
        ((cGameTimeManager_s00fe_0570*)SP::GameTimeManager())->IncPauseGate(0x4bf38a7);
        for (int i = 0; i <= 0x1b; i++) {
            bool value = ((IInputManager*)::Renderer_0067dd50())->IsControlActive(i, 1) & 1;
            mInputFlags.push_back(value);
        }
        mbBakeStarted = true;
    }
    mpSimulatorSpaceGame->mFlags |= 0x10;
}

// @ 0x00fe0c60
void cAppModeSpace_s00fe_0570__g7::CompleteTransitionFromSolarToPlanet()
{
    cGameTimeManager_s00fe_0570__g7* timeMgr = ((cGameTimeManager_s00fe_0570__g7*)SP::GameTimeManager());
    timeMgr->DecPauseGate(0x4bf38a7);
    ((cSPUICursorManager*)FUN_0067cab0_s00fe_0570__g7())->Hide();
    cGameInputManager_s00fe_0570__g7* input = ((cGameInputManager_s00fe_0570__g7*)SP::GameInputManager());
    input->mField110--;

    if (mbBakeStarted) {
        eastl::list_s00fe_0570__g7<bool>::node_type* it = (eastl::list_s00fe_0570__g7<bool>::node_type*)mInputFlags.mNode.mpNext;
        for (int i = 0; i <= 0x1b; ++i) {
            if (it->mValue)
                ((IInputManager_s00fe_0570__g7*)::Renderer_0067dd50())->IsControlActive(i, 1);
            it = (eastl::list_s00fe_0570__g7<bool>::node_type*)it->mpNext;
        }
        mInputFlags.clear();
        mbBakeStarted = false;
    }

    if (SP::sAppProperties->BoolProp(0x7ae23adf)) {
        if (mpSimulatorSpaceGame->mpUI)
            ((cSPUISpace*)mpSimulatorSpaceGame->mpUI)->HideBakeTimeSplash_01065af0();
    }

    mpSimulatorSpaceGame->DestroyNPC_UFOs(1, 1, 0);
    cSPSimulatorSpaceGame_s00fe_0570__g7* sim = mpSimulatorSpaceGame;
    sim->FUN_010039c0((cStar*)FUN_01021230());
    ((SP::cSPSimulatorSpaceGame*)mpSimulatorSpaceGame)->FUN_01003690();
    ((cSPSimulatorPlayerUFO_s00ff_d220*)GetUFOSimulator_s00fe_0570__g7())->InitForPlanet();
    ((SP::cAppModeSpace*)this)->SetPlanetTimeOnFirstEntry();
    ((SP::cAppModeSpace_s00fd_f9f0*)this)->InitHighLODSim();
    ((cSPSimulatorSpaceGame_s0100_77e0*)mpSimulatorSpaceGame)->ChaseFromSolarToPlanet();
    if (cTerrainSphere_s00fe_0570__g7* sphere = ((cTerrainSphere_s00fe_0570__g7*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))
        ((SP::cPlayer_s00c7_7380*)sphere)->HasFlagOrInsert(0x574ac67);
    mpSimulatorSpaceGame->mFlags &= ~2u;

    SlotMessage msg;
    msg.mTarget = (uint32_t)GetActivePlanet_s00fe_0570__g7();
    SP::NounManager()->OnIdle();
    ((IMessageServer_s00fe_0570__g7*)SP::MessageServer())->Post(0x248975f, &msg, 0);
    ((IMessageServer_s00fe_0570__g7*)SP::MessageServer())->PostEx(0x5e37a53, 0, 0, 0);
}

// @ 0x00fe0e10
void cAppModeSpace_s00fe_0570__g7::LoadPlanet()
{
    ((cThingB3D360*)SP::PlanetImpostorManager())->FUN_00b7dec0();
    cPlanet_s00fe_0570__g7* planet = GetActivePlanet_s00fe_0570__g7();
    FUN_01021230();
    cPlanetModel_s00fe_0570__g7* model = ((cPlanetModel_s00fe_0570__g7*)SP::PlanetModel());
    if (model->mField24 == 0)
        model->FUN_00b8d750(planet->FUN_00c713e0(1));
    else
        planet->FUN_00c713c0(model->GetPlanetKey());
    ((PlanetWatcher*)SP::GonzagoPhysics())->Update();
    ((SP::cPlanetModel_s00b8_7dc0*)model)->Refresh();
    ((cSPSimulatorPlayerUFO_s00ff_d220*)GetUFOSimulator_s00fe_0570__g7())->InitForPlanet();
    ((IMessageServer_s00fe_0570__g7*)SP::MessageServer())->Post(0x279a5da, 0, 0);
    ((SP::cSPSimulatorSpaceGame*)mpSimulatorSpaceGame)->FUN_01003690();

    SlotMessage msg;
    msg.mTarget = (uint32_t)GetActivePlanet_s00fe_0570__g7();
    ((SP::cAppModeSpace_s00fd_f9f0*)this)->InitHighLODSim();
    FUN_010213b0(-1);
    SP::NounManager()->OnIdle();
    ((IMessageServer_s00fe_0570__g7*)SP::MessageServer())->Post(0x248975f, &msg, 0);
    ((IMessageServer_s00fe_0570__g7*)SP::MessageServer())->PostEx(0x5e37a53, 0, 0, 0);
}

// ---- items of slice s00fe0f40 begin (self-contained stand-ins kept at their retail vtable slots) ----
namespace s00fe0f40 {

#pragma warning(disable : 4035)

struct Vector2_s00fe0f40 { float x, y; };

struct Vector3_s00fe0f40 {
    float x, y, z;
    Vector3_s00fe0f40() {}
    Vector3_s00fe0f40(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00fe0f40(const Vector3_s00fe0f40& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s00fe0f40& operator=(const Vector3_s00fe0f40& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vector3_s00fe0f40 operator*(float s) const { return Vector3_s00fe0f40(x * s, y * s, z * s); }
};

struct Matrix3_s00fe0f40 { float m[9]; };

struct Transform_s00fe0f40 {
    uint16_t mFlags;
    uint16_t mChangeCount;
    Vector3_s00fe0f40 mOffset;
    float mScale;
    Matrix3_s00fe0f40 mRotation;
    Transform_s00fe0f40();
};

struct ResourceKey_s00fe0f40 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};

struct Rect_s00fe0f40 { int left, top, right, bottom; };

Vector3_s00fe0f40 normalized_safe_s00fe0f40(const Vector3_s00fe0f40& v);  // 0x00449c20

// operator delete[] is the global one (0x00f47380)

namespace eastl_s00fe0f40 {
struct ListNodeBase_s00fe0f40 {
    ListNodeBase_s00fe0f40* mpNext;
    ListNodeBase_s00fe0f40* mpPrev;
};
template <typename T>
struct ListNode_s00fe0f40 : public ListNodeBase_s00fe0f40 {
    T mValue;
};
template <typename T>
class list_s00fe0f40 {
public:
    typedef ListNode_s00fe0f40<T> node_type;
    ListNodeBase_s00fe0f40 mNode;
    uint32_t mAllocator;

    bool empty() const { return mNode.mpNext == &mNode; }
    T& front() { return ((node_type*)mNode.mpNext)->mValue; }
    void pop_front()
    {
        node_type* pNode = (node_type*)mNode.mpNext;
        pNode->mpPrev->mpNext = pNode->mpNext;
        pNode->mpNext->mpPrev = pNode->mpPrev;
        operator delete[](pNode);
    }
};
}  // namespace eastl_s00fe0f40

namespace EA_s00fe0f40 {
class Stopwatch_s00fe0f40 { public:
    uint32_t data[6];
    uint64_t GetElapsedTime() const { return ((const EA::Stopwatch*)this)->GetElapsedTime(); }   // 0x0093a5e0
};
}

#define PVCAT2_s00fe0f40(a, b) a##b
#define PVCAT_s00fe0f40(a, b) PVCAT2_s00fe0f40(a, b)
#define PV_s00fe0f40 virtual void PVCAT_s00fe0f40(pv_s00fe0f40_, __COUNTER__)();
#define PV2_s00fe0f40 PV_s00fe0f40 PV_s00fe0f40
#define PV4_s00fe0f40 PV2_s00fe0f40 PV2_s00fe0f40
#define PV8_s00fe0f40 PV4_s00fe0f40 PV4_s00fe0f40

struct IMessageManager_s00fe0f40 {
    PV8_s00fe0f40 PV2_s00fe0f40
    virtual void PostMSG(uint32_t messageID);   // +0x28
};

struct IBakeManager_s00fe0f40 {
    PV8_s00fe0f40 PV4_s00fe0f40 PV2_s00fe0f40 PV_s00fe0f40
    virtual bool IsBaked(const ResourceKey_s00fe0f40& key);               // +0x3c
};
IBakeManager_s00fe0f40* BakeManager_s00fe0f40();                           // 0x00401010

class cTerrainSphere_s00fe0f40 {
public:
    PV4_s00fe0f40
    virtual struct cPlanetCenter_s00fe0f40* GetCenter();                    // +0x10
    PV8_s00fe0f40 PV4_s00fe0f40 PV2_s00fe0f40 PV_s00fe0f40
    virtual bool IsReady();                                                // +0x50
};
struct cPlanetCenter_s00fe0f40 {
    rw::math::fpu::Vector3Template<float, 0> GetPosition() { return ((::cPlanetCenter_s00fe0f40*)this)->GetPosition(); }                                        // 0x00fb8db0
};

class cPlanetModel_s00fe0f40 {
public:
    cTerrainSphere_s00fe0f40* GetTerrain() const { return mpTerrain; }
    uint32_t pad00[0x24 / 4];
    cTerrainSphere_s00fe0f40* mpTerrain;                                    // +0x24
    void FinishPlanetLoad();                                                // 0x00b84270
    __forceinline void ActivatePlanet() { ((SP::cPlanetModel_s00b8_7dc0*)this)->Refresh(); }// 0x00b88420
    float GetMinAltitude();                                                 // 0x00b7e4d0
};

struct cPlanetRenderer_s00fe0f40 { void OnPlanetEntered() { ((PlanetWatcher*)this)->Update(); } };                // 0x00b515e0

struct cTutorialManager_s00fe0f40 {
    bool IsActive();                                                        // 0x00e36fa0
    void StartIntro() { ((::cUITimedTooltip*)this)->ResetState(); }                                                      // 0x00e36de0
    bool IsIntroDone() { return ((::cSelf_s00e3_6dd0*)this)->FUN_00e36dd0(); }                                                     // 0x00e36dd0
    void StartStep2() { ((::cSPUITimeline_s00e3_a990*)this)->HidePanels(); }                                                      // 0x00e3b1f0
    bool IsStep2Done() { return ((::cSelf_s00e3_6e10*)this)->FUN_00e36e10(); }                                                     // 0x00e36e10
    void Finish(int a, const char* name, int b);                            // 0x00e3e350
};
extern const char g_tutorialFinishName_s00fe0f40[];                         // 0x01654c05

class cTestSystem_s00fe0f40 {
public:
    uint32_t pad00[0x70 / 4];
    eastl_s00fe0f40::ListNodeBase_s00fe0f40 mTests;                         // +0x70
};
extern cTestSystem_s00fe0f40* sTestSystem_s00fe0f40;                        // 0x015fd928

struct cGameState_s00fe0f40 { uint32_t pad00[0x2c / 4]; int mState; };      // +0x2c

class cEmpire_s00fe0f40 { public: int* GetCities(); };                      // 0x00c30f90
class cSPLivingUniverse_s00fe0f40 {
public:
    static __forceinline cEmpire_s00fe0f40* GetPlayerEmpire() { return (cEmpire_s00fe0f40*)SP::GetPlayerEmpire(); }    // 0x01021300
    static __forceinline int GetUniverseContext() { return ::GetUniverseContext(); }    // 0x01021080
};


struct cSimulatorSystem_s00fe0f40 {
    PV8_s00fe0f40 PV2_s00fe0f40 PV_s00fe0f40
    virtual void Update(int deltaMS);                                       // +0x2c
    virtual void PostUpdate(int deltaMS);                                   // +0x30
    void UpdateMessages(int deltaMS);                                       // 0x00b5e9a0
};

class cGameTimeManager_s00fe0f40 {
public:
    uint32_t pad00[0x48 / 4];
    uint8_t mFlags;                                                         // +0x48
};
__forceinline void UpdateGameTime_s00fe0f40(int gameDeltaMS) { AdvanceBackgroundSim(gameDeltaMS); }                             // 0x01022920

class cSPUISpace_s00fe0f40 {
public:
    void UpdateUI(int deltaMS);                                             // 0x010743a0
    __forceinline void FUN_0106ab20(int state) { ((cSPUISpace_s0106_a0a0*)this)->FUN_0106ab20(state); }                                           // 0x0106ab20
};
class cCommunityEditor_s00fe0f40 {
public:
    void HandleSimulationUpdate(int deltaMS);                               // 0x00d124e0
    bool IsOpen() { return ((::CommunityEditor_s00d0_9660*)this)->IsActive(); }                                                          // 0x00d09660
};

class cSpatialObject_s00fe0f40 {
public:
    PV8_s00fe0f40 PV2_s00fe0f40 PV_s00fe0f40
    virtual const Vector3_s00fe0f40& GetPosition();                          // +0x2c
};

class cSPSpaceToolData_s00fe0f40;

struct cSPPlayerUFO_s00fe0f40 {
    uint32_t pad00[0x34 / 4];
    cSpatialObject_s00fe0f40 mSpatial;                                       // +0x34
    uint32_t pad38[(0x604 - 0x38) / 4];
    float mEdgeSpin;                                                        // +0x604
    cSPSpaceToolData_s00fe0f40* GetActiveTool();                            // 0x00ff3f00
    float GetAltitude() { return ((::cSpaceShip_s00c3_7120*)this)->GetReach(); }                                                    // 0x00c37120
};

struct cSpaceGameFlags_s00fe0f40 {
    uint8_t mBits;
    __forceinline bool IsSet(uint8_t flag) const
    {
        const uint8_t* bits = &mBits;
        _ReadWriteBarrier();
        return (*bits & flag) != 0;
    }
};

struct cSPPlayerInventory_s00fe0f40 {
    PV8_s00fe0f40 PV8_s00fe0f40 PV8_s00fe0f40 PV4_s00fe0f40 PV_s00fe0f40
    virtual bool HasTool(const ResourceKey_s00fe0f40& toolID);               // +0x74
};

class cSPSimulatorSpaceGame_s00fe0f40 {
public:
    uint32_t pad00[0x14 / 4];
    cSPUISpace_s00fe0f40* mpUI;                                             // +0x14
    uint32_t pad18[2];
    cCommunityEditor_s00fe0f40* mpCommunityEditor;                          // +0x20
    uint32_t pad24[(0x50 - 0x24) / 4];
    cSpaceGameFlags_s00fe0f40 mFlags;                                       // +0x50
    cSPPlayerUFO_s00fe0f40* GetPlayerUFO() { return (cSPPlayerUFO_s00fe0f40*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }                                 // 0x00a1ad60
    cSPPlayerInventory_s00fe0f40* GetPlayerInventory() { return (cSPPlayerInventory_s00fe0f40*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }                     // 0x00a1ad60
    void FUN_01003a50();                                                    // 0x01003a50
    void UpdateUfoKeys(int deltaMS);                                        // 0x00ffe860
    void UpdateSpaceGame(int gameDeltaMS);                                  // 0x00ffcab0
    void SetPlanetDestinationFromOffset(float x, float y, bool a, bool b, bool c, bool d, bool e);  // 0x00ffe570
};
cSPSimulatorSpaceGame_s00fe0f40* SpaceGame_s00fe0f40();                     // 0x00ffbe50

struct cGameNoun_s00fe0f40 {
    virtual int AddRef();                                                   // +0x00
    virtual int Release();                                                  // +0x04
    PV8_s00fe0f40 PV8_s00fe0f40 PV4_s00fe0f40 PV2_s00fe0f40
    virtual void UpdateGameTime(int gameDeltaMS);                           // +0x60
    uint8_t pad[0x135 - 4];
    bool mbNeedsUpdate;                                                     // +0x135
};
struct cGameNounVector_s00fe0f40 {
    cGameNoun_s00fe0f40** mpBegin;
    cGameNoun_s00fe0f40** mpEnd;
    cGameNoun_s00fe0f40** mpCapacity;
    uint32_t mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cGameNoun_s00fe0f40* const& operator[](uint32_t i) const { return mpBegin[i]; }
};
struct cGameDataVector_s00fe0f40 {
    uint32_t pad00;
    cGameNounVector_s00fe0f40 mData;                                        // +0x04
};
typedef void* (*GameDataFn_s00fe0f40)();



void* GameData_Read_s00fe0f40();                                            // 0x00b1e520
class cGameNounManager_s00fe0f40 {
public:
    cGameDataVector_s00fe0f40* GetGameDataVector(GameDataFn_s00fe0f40 a, GameDataFn_s00fe0f40 b, GameDataFn_s00fe0f40 c, GameDataFn_s00fe0f40 d, uint32_t type);  // 0x00b21340
    void ProcessPending();                                                  // 0x00b22960
};

struct cToolStrategy_s00fe0f40 {
    PV8_s00fe0f40 PV2_s00fe0f40 PV_s00fe0f40
    virtual void Update(cSPSpaceToolData_s00fe0f40* tool, Vector3_s00fe0f40* pos);  // +0x2c
    PV2_s00fe0f40 PV_s00fe0f40
    virtual void GetTargetPosition(Vector3_s00fe0f40* pos);                 // +0x3c
};
class cSPSpaceToolData_s00fe0f40 {
public:
    __forceinline cToolStrategy_s00fe0f40* GetStrategy() { return (cToolStrategy_s00fe0f40*)::FUN_0104f930((CToolObject*)this); }                                 // 0x0104f930
    bool IsContinuous();                                                    // 0x0104bd50
    int GetActiveSlot();                                                    // 0x0104be00
};
class cSPToolManager_s00fe0f40 {
public:
    void UpdateToolEffects();                                               // 0x0104f2a0
    void PlayerUseToolContinuous(cSPSpaceToolData_s00fe0f40* tool, Vector3_s00fe0f40* pos, int deltaMS);  // 0x01051090
    void PlayerUseToolStart(cSPSpaceToolData_s00fe0f40* tool, Vector3_s00fe0f40* pos, bool b);            // 0x01050bb0
};

struct cUpdater470_s00fe0f40 { void Update470(int deltaMS); };               // 0x010377f0
struct cUpdater490_s00fe0f40 { void Update490(int deltaMS); };               // 0x00ae8510
cUpdater490_s00fe0f40* Updater490_s00fe0f40();                              // 0x00b3d490

struct IGameInputManager_s00fe0f40 {
    PV4_s00fe0f40 PV2_s00fe0f40
    virtual bool IsTriggered(uint32_t controlID);                           // +0x18
};

class cViewer_s00fe0f40 {
public:
    Rect_s00fe0f40 GetViewport();                                            // 0x007c4010
    void GetCameraTransform(Transform_s00fe0f40* t) { ((const SP::cViewer*)this)->GetTransform((cSPTransform*)t); }                        // 0x007c40f0
};
struct IWindowLayout_s00fe0f40 {
    PV2_s00fe0f40 PV_s00fe0f40
    virtual struct cUIWindow_s00fe0f40* FindWindowByID(uint32_t id);        // +0x0c
};
struct cUIWindow_s00fe0f40 { __forceinline float GetMaxZoom() { return ((float(__thiscall*)(void*))FUN_01017220)(this); } };                         // 0x01017220
struct IRenderer_s00fe0f40 {
    PV4_s00fe0f40 PV2_s00fe0f40 PV_s00fe0f40
    virtual cViewer_s00fe0f40* GetViewer();                                 // +0x1c
    PV2_s00fe0f40 PV_s00fe0f40
    virtual void Update(int deltaMS);                                       // +0x2c
    PV2_s00fe0f40
    virtual IWindowLayout_s00fe0f40* GetWindowLayout();                     // +0x38
};
struct IApp_s00fe0f40 {
    PV8_s00fe0f40 PV8_s00fe0f40 PV4_s00fe0f40
    virtual IRenderer_s00fe0f40* GetRenderer();                             // +0x50
};

struct MouseState_s00fe0f40 {
    int mWidth;                                                             // +0x00
    int mHeight;                                                            // +0x04
    int mX;                                                                 // +0x08
    int mY;                                                                 // +0x0c
    char mbInWindow;                                                        // +0x10
};
struct IInputManager_s00fe0f40 {
    PV4_s00fe0f40 PV2_s00fe0f40 PV_s00fe0f40
    virtual MouseState_s00fe0f40* GetMouseState();                          // +0x1c
};

struct IConfigManager_s00fe0f40 {
    PV8_s00fe0f40 PV4_s00fe0f40
    virtual int GetBool(uint32_t id);                                       // +0x30
};

struct cCameraSettings_s00fe0f40 {
    float GetMinZoomX();                                                    // 0x00c373b0
    float GetMaxZoomX();                                                    // 0x00c373c0
    float GetMinZoomY() { return ((::PoliticalIDObj_s00c3_73d0*)this)->FUN_00c373d0(); }                                                    // 0x00c373d0
    float GetMaxZoomY();                                                    // 0x00c373e0
};
__forceinline cCameraSettings_s00fe0f40* CameraSettings_s00fe0f40() { return (cCameraSettings_s00fe0f40*)SP::GetUFOKinestheticsTuning(); }  // 0x00c37360

struct ICamera_s00fe0f40 {
    PV2_s00fe0f40 PV_s00fe0f40
    virtual void Refresh();                                                 // +0x0c
    PV8_s00fe0f40
    virtual void SetTarget(Vector3_s00fe0f40* pos);                         // +0x30
    PV_s00fe0f40
    virtual void SetPositionAndDirection(Vector3_s00fe0f40* pos, Vector3_s00fe0f40* dir);  // +0x38
    virtual void SetCameraPosition(Vector3_s00fe0f40* pos);                 // +0x3c
    PV2_s00fe0f40 PV_s00fe0f40
    virtual uint32_t GetCameraType();                                       // +0x4c
};
ICamera_s00fe0f40* ActiveCamera_s00fe0f40();                                // 0x0067ddc0

void Camera_Update_s00fe0f40(float delta);                                  // 0x00b6dbd0
void Cursor_Update_s00fe0f40(float x, float y);                             // 0x00804f10

struct cLocalInputState_s00fe0f40 {
    void OnMouseWheel0x697b20(float x, float y, uint32_t button);           // 0x00697b20
};

extern const Vector3_s00fe0f40 kToolTargetDefault_s00fe0f40;                // 0x016d9944
extern const ResourceKey_s00fe0f40 kSolarTransitionDriveKey;          // 0x016d9994

class cAppModeSpace_s00fe0f40 {
public:
    uint32_t pad000[0xc8 / 4];
    cLocalInputState_s00fe0f40 mLocalInputState;                            // +0xc8
    uint8_t pad0c9[0xe8 - 0xc9];
    uint32_t mRotateButton;                                                 // +0xe8
    uint8_t pad0ec;
    bool mMMBDown;                                                          // +0xed
    bool mRMBDown;                                                          // +0xee
    uint8_t pad0ef[0x110 - 0xef];
    EA_s00fe0f40::Stopwatch_s00fe0f40 mMMBPlanetTimer;                      // +0x110
    Vector2_s00fe0f40 mMousePosition;                                       // +0x128
    bool mbWheelHandled;                                                    // +0x130
    bool mbCheckEmpire;                                                     // +0x131
    uint8_t pad132[0x15c - 0x132];
    cSPSimulatorSpaceGame_s00fe0f40* mpSimulatorSpaceGame;                  // +0x15c
    uint32_t pad160;
    uint32_t mElapsedBakeTimeForTransitionMS;                               // +0x164
    uint8_t pad168[2];
    bool mBakingForPlanetEntryEnded;                                        // +0x16a
    uint8_t pad16b[0x170 - 0x16b];
    eastl_s00fe0f40::list_s00fe0f40<ResourceKey_s00fe0f40> mNeedsBakingForTransition;  // +0x170
    uint8_t pad17c[0x18d - 0x17c];
    bool mbToolBlocked;                                                     // +0x18d
    bool mbTutorial;                                                        // +0x18e
    bool mbTutorialIntro;                                                   // +0x18f
    bool mbTutorialStep2;                                                   // +0x190
    bool mbTutorialStep3;                                                   // +0x191
    bool mbTutorialFinish;                                                  // +0x192
    uint8_t pad193;
    uint32_t mDelayedMessageCounter;                                        // +0x194

    void CompleteTransitionFromSolarToPlanet() { ((::cAppModeSpace_s00fe_0570__g7*)this)->CompleteTransitionFromSolarToPlanet(); }                             // 0x00fe0c60
    void CompleteTransitionFromEntryToNewGame() { ((SP::cAppModeSpace_s00fd_ade0*)this)->CompleteTransitionFromEntryToNewGame(); }                            // 0x00fdbc20
    void TransitionFromCivToSpace(bool a, bool b) { ((SP::cAppModeSpace_s00fd_ade0*)this)->TransitionFromCivToSpace(a, b); }                          // 0x00fdba50
    void InitSpaceGame() { ((::cAppModeSpace_s00fd_bd60*)this)->InitSpaceGame(); }                                                   // 0x00fdbd60
    void LoadPlanet() { ((::cAppModeSpace_s00fe_0570__g7*)this)->LoadPlanet(); }                                                    // 0x00fe0e10
    void TransitionFromLoadToSolar();                                                    // 0x00fe19a0
    void HandleSimulationUpdate(float delta1, float delta2);                // 0x00fe0f40
};

// @ 0x00fe0f40
void cAppModeSpace_s00fe0f40::HandleSimulationUpdate(float delta1, float delta2)
{
    if (mDelayedMessageCounter > 0) {
        if (--mDelayedMessageCounter == 0) {
            ((IMessageManager_s00fe0f40*)SP::StateManager())->PostMSG(0x21851ebe);
        }
        return;
    }

    if (!mNeedsBakingForTransition.empty()) {
        IBakeManager_s00fe0f40* pBakeManager = BakeManager_s00fe0f40();
        while (!pBakeManager->IsBaked(mNeedsBakingForTransition.front())) {
            mNeedsBakingForTransition.pop_front();
            if (mNeedsBakingForTransition.empty()) {
                mBakingForPlanetEntryEnded = true;
                break;
            }
        }
    }

    const uint32_t elapsed = (uint32_t)X87RoundToInt64(delta2 * 1000.0f);
    const uint8_t* bits = &mpSimulatorSpaceGame->mFlags.mBits;
    mElapsedBakeTimeForTransitionMS += elapsed;
    _ReadWriteBarrier();

    if ((*bits & 2) != 0) {
        if (((cPlanetModel_s00fe0f40*)SP::PlanetModel())->GetTerrain()->IsReady() &&
            (mBakingForPlanetEntryEnded || mElapsedBakeTimeForTransitionMS > 15000)) {
            ((cPlanetModel_s00fe0f40*)SP::PlanetModel())->FinishPlanetLoad();
            ((cPlanetRenderer_s00fe0f40*)SP::GonzagoPhysics())->OnPlanetEntered();
            ((cPlanetModel_s00fe0f40*)SP::PlanetModel())->ActivatePlanet();
            CompleteTransitionFromSolarToPlanet();
        }
    }

    int deltaMS = SseRoundToInt(delta2 * 1000.0f);
    SseRoundToInt(delta1 * 1000.0f);

    if (mpSimulatorSpaceGame->mFlags.IsSet(0x10)) {
        if (mBakingForPlanetEntryEnded) {
            CompleteTransitionFromEntryToNewGame();
            TransitionFromCivToSpace(true, true);
        } else {
            ((cSimulatorSystem_s00fe0f40*)SP::GonzagoSystem())->UpdateMessages(deltaMS);
            return;
        }
    }

    if (mbTutorial && ((cTutorialManager_s00fe0f40*)SP::Adjectives())->IsActive() &&
        (!sTestSystem_s00fe0f40 || sTestSystem_s00fe0f40->mTests.mpNext == &sTestSystem_s00fe0f40->mTests)) {
        if (mbTutorialIntro) {
            ((cTutorialManager_s00fe0f40*)SP::Adjectives())->StartIntro();
            mbTutorialIntro = false;
            mbTutorialStep2 = true;
            return;
        }
        if (mbTutorialStep2 && ((cTutorialManager_s00fe0f40*)SP::Adjectives())->IsIntroDone()) {
            ((cTutorialManager_s00fe0f40*)SP::Adjectives())->StartStep2();
            mbTutorialStep2 = false;
            mbTutorialStep3 = true;
            return;
        }
        if (mbTutorialStep3 && ((cTutorialManager_s00fe0f40*)SP::Adjectives())->IsStep2Done()) {
            mbTutorialStep3 = false;
            mbTutorialFinish = true;
            return;
        }
        if (mbTutorialFinish) {
            mbTutorialFinish = false;
            ((cTutorialManager_s00fe0f40*)SP::Adjectives())->Finish(0, g_tutorialFinishName_s00fe0f40, 1);
            return;
        }
        ((cSimulatorSystem_s00fe0f40*)SP::GonzagoSystem())->UpdateMessages(deltaMS);
        return;
    }

    if (mbCheckEmpire) {
        int state = ((cGameState_s00fe0f40*)SP::TribeRelationshipManager())->mState;
        if (state != 1 && state != 2) {
            mbCheckEmpire = false;
            if (*cSPLivingUniverse_s00fe0f40::GetPlayerEmpire()->GetCities() == 0) {
                ::OnPlayerEmpireHasNoCities_s00fe0f40();
            }
        }
    }

    int context = cSPLivingUniverse_s00fe0f40::GetUniverseContext();
    cSimulatorSystem_s00fe0f40* pSimulator = ((cSimulatorSystem_s00fe0f40*)SP::GonzagoSystem());
    int gameDeltaMS = SP::GameTimeManager()->CeilScaledTime(deltaMS);
    UpdateGameTime_s00fe0f40(gameDeltaMS);
    pSimulator->Update(deltaMS);
    bool paused = (((cGameTimeManager_s00fe0f40*)SP::GameTimeManager())->mFlags & 1) != 0;
    SpaceGame_s00fe0f40()->UpdateUfoKeys(deltaMS);
    if (mpSimulatorSpaceGame->mpCommunityEditor) {
        mpSimulatorSpaceGame->mpCommunityEditor->HandleSimulationUpdate(deltaMS);
    }

    if (!paused) {
        cGameNounManager_s00fe0f40* pNounManager = (cGameNounManager_s00fe0f40*)SP::NounManager();
        const cGameNounVector_s00fe0f40& nouns = pNounManager->GetGameDataVector(
            (GameDataFn_s00fe0f40)::CreateGameDataVector, (GameDataFn_s00fe0f40)::Fn_00d3d420,
            (GameDataFn_s00fe0f40)::FUN_00cdb110, (GameDataFn_s00fe0f40)GameData_Read_s00fe0f40,
            0xce9f6639)->mData;
        uint32_t count = nouns.size();
        for (uint32_t i = 0; i < count; i++) {
            cGameNoun_s00fe0f40* pNoun = nouns[i];
            if (pNoun) {
                pNoun->AddRef();
                if (pNoun->mbNeedsUpdate) {
                    pNoun->UpdateGameTime(gameDeltaMS);
                }
                pNoun->Release();
            }
        }
        ((cSPToolManager_s00fe0f40*)SP::ToolManager())->UpdateToolEffects();
    }

    ((cUpdater470_s00fe0f40*)SP::SpaceGfx())->Update470(deltaMS);
    Updater490_s00fe0f40()->Update490(deltaMS);

    if (!paused) {
        cSPSpaceToolData_s00fe0f40* pTool = ((cSPPlayerUFO_s00fe0f40*)((SP::cSPSimulatorSpaceGame*)mpSimulatorSpaceGame)->GetPlayerInventory())->GetActiveTool();
        cToolStrategy_s00fe0f40* pStrategy;
        if (pTool && (pStrategy = pTool->GetStrategy()) != 0) {
            Vector3_s00fe0f40 target = kToolTargetDefault_s00fe0f40;
            pStrategy->GetTargetPosition(&target);
            pStrategy->Update(pTool, &target);
            if (((IGameInputManager_s00fe0f40*)SP::GameInputManager())->IsTriggered(0xdddddddd) &&
                !((IGameInputManager_s00fe0f40*)SP::GameInputManager())->IsTriggered(0xcdcdcdcd)) {
                if (pTool->IsContinuous()) {
                    ((cSPToolManager_s00fe0f40*)SP::ToolManager())->PlayerUseToolContinuous(pTool, &target, deltaMS);
                } else if (pTool->GetActiveSlot() != -1 && !mbToolBlocked) {
                    ((cSPToolManager_s00fe0f40*)SP::ToolManager())->PlayerUseToolStart(pTool, &target, true);
                }
            }
        }

        if (context == 0) {
            IWindowLayout_s00fe0f40* pLayout = ((IApp_s00fe0f40*)SP::App())->GetRenderer()->GetWindowLayout();
            cUIWindow_s00fe0f40* pWindow;
            if (pLayout && (pWindow = pLayout->FindWindowByID(0x303154cd)) != 0) {
                if (((IGameInputManager_s00fe0f40*)SP::GameInputManager())->IsTriggered(0xcccccccc) &&
                    ((EA_s00fe0f40::Stopwatch_s00fe0f40*)&mMMBPlanetTimer)->GetElapsedTime() > 250) {
                    MouseState_s00fe0f40* pMouse = ((IInputManager_s00fe0f40*)::Renderer_0067dd50())->GetMouseState();
                    float mouseX = (float)pMouse->mX;
                    float mouseY = (float)pMouse->mY;
                    cViewer_s00fe0f40* pViewport = ((IApp_s00fe0f40*)SP::App())->GetRenderer()->GetViewer();
                    Rect_s00fe0f40 viewport = pViewport->GetViewport();
                    int centerX = (viewport.left + viewport.right) / 2;
                    int centerY = (viewport.top + viewport.bottom) / 2;
                    cSPPlayerUFO_s00fe0f40* pUFO = SpaceGame_s00fe0f40()->GetPlayerUFO();
                    float minAltitude = ((cPlanetModel_s00fe0f40*)SP::PlanetModel())->GetMinAltitude();
                    float t = (pUFO->GetAltitude() - minAltitude) / (pWindow->GetMaxZoom() - minAltitude);
                    t = SseClamp(t, 0.0f, 1.0f);
                    float s = 1.0f - t;
                    float minX = CameraSettings_s00fe0f40()->GetMinZoomX();
                    float rangeX = (CameraSettings_s00fe0f40()->GetMaxZoomX() - minX) * s;
                    float minY = CameraSettings_s00fe0f40()->GetMinZoomY();
                    float rangeY = (CameraSettings_s00fe0f40()->GetMaxZoomY() - minY) * s;
                    pUFO->mEdgeSpin = 0.0f;
                    SpaceGame_s00fe0f40()->SetPlanetDestinationFromOffset(
                        ((mouseX - (float)centerX) / (float)centerX) * (rangeY + minY),
                        ((mouseY - (float)centerY) / (float)centerY) * (rangeX + minX),
                        false, true, false, false, false);
                } else {
                    MouseState_s00fe0f40* pMouse = ((IInputManager_s00fe0f40*)::Renderer_0067dd50())->GetMouseState();
                    const bool inWindow = pMouse->mbInWindow ? true : false;
                    if (((IConfigManager_s00fe0f40*)SP::ConfigManager())->GetBool(0x636ec26) && inWindow) {
                        float x = (float)pMouse->mX;
                        float width = (float)pMouse->mWidth;
                        if (x >= 0.0f && width > x) {
                            float dist = x;
                            const bool right = x > width * 0.5f;
                            if (right)
                                dist = width - x;
                            if (fabs(dist * 0.25) <= 1.0) {
                                dist = right ? -1.0f : 1.0f;
                                SpaceGame_s00fe0f40()->GetPlayerUFO()->mEdgeSpin = dist;
                            }
                        }
                    }
                }
            }
        }
    }

    if (!mbWheelHandled && mpSimulatorSpaceGame && mpSimulatorSpaceGame->mpCommunityEditor &&
        !mpSimulatorSpaceGame->mpCommunityEditor->IsOpen()) {
        switch (context) {
        case 1:
        case 2:
            if (mMMBDown || mRMBDown) {
                Cursor_Update_s00fe0f40(mMousePosition.x, mMousePosition.y);
                mLocalInputState.OnMouseWheel0x697b20(mMousePosition.x, mMousePosition.y, mRotateButton);
            }
            break;
        case 0:
            if (((IGameInputManager_s00fe0f40*)SP::GameInputManager())->IsTriggered(0xcdcdcdcd)) {
                Cursor_Update_s00fe0f40(mMousePosition.x, mMousePosition.y);
                mLocalInputState.OnMouseWheel0x697b20(mMousePosition.x, mMousePosition.y, mRotateButton);
            }
            break;
        }
    }
    mbWheelHandled = false;

    ((IApp_s00fe0f40*)SP::App())->GetRenderer()->Update(deltaMS);
    SpaceGame_s00fe0f40()->UpdateSpaceGame(gameDeltaMS);
    mpSimulatorSpaceGame->mpUI->UpdateUI(deltaMS);
    Camera_Update_s00fe0f40(delta2);

    if (ActiveCamera_s00fe0f40() && context == 0) {
        if (ActiveCamera_s00fe0f40()->GetCameraType() == 0x5e51c01) {
            cSPPlayerUFO_s00fe0f40* pUFO = SpaceGame_s00fe0f40()->GetPlayerUFO();
            if (pUFO) {
                Vector3_s00fe0f40 dir = normalized_safe_s00fe0f40(pUFO->mSpatial.GetPosition());
                Vector3_s00fe0f40 pos;
                pos = dir * 500.0f;
                ActiveCamera_s00fe0f40()->SetPositionAndDirection(&pos, &dir);
            }
            cViewer_s00fe0f40* pViewer = ((IApp_s00fe0f40*)SP::App())->GetRenderer()->GetViewer();
            if (pViewer) {
                Transform_s00fe0f40 xf;
                pViewer->GetCameraTransform(&xf);
                ActiveCamera_s00fe0f40()->SetCameraPosition(&xf.mOffset);
            }
            if (((cPlanetModel_s00fe0f40*)SP::PlanetModel()) && ((cPlanetModel_s00fe0f40*)SP::PlanetModel())->mpTerrain) {
                rw::math::fpu::Vector3Template<float, 0> center = ((cPlanetModel_s00fe0f40*)SP::PlanetModel())->GetTerrain()->GetCenter()->GetPosition();
                ActiveCamera_s00fe0f40()->SetTarget((Vector3_s00fe0f40*)&center);
                ActiveCamera_s00fe0f40()->Refresh();
            }
        }
    }

    pSimulator->PostUpdate(deltaMS);
    pSimulator->UpdateMessages(deltaMS);
    mbToolBlocked = false;
}

// @ 0x00fe19a0
void cAppModeSpace_s00fe0f40::TransitionFromLoadToSolar()
{
    InitSpaceGame();
    ((::cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0x1103192);
    mpSimulatorSpaceGame->FUN_01003a50();
    if (!mpSimulatorSpaceGame->GetPlayerInventory()->HasTool(kSolarTransitionDriveKey)) {
        LoadPlanet();
        return;
    }
    if (mpSimulatorSpaceGame->mpUI) {
        mpSimulatorSpaceGame->mpUI->FUN_0106ab20(0);
    }
    FUN_010213b0(-1);
    ((cGameNounManager_s00fe0f40*)SP::NounManager())->ProcessPending();
}

}  // namespace s00fe0f40
// ---- items of slice s00fe0f40 end

// @ 0x00fe1a20
void __stdcall cAppModeSpace_LoadStateMachine(int mode)
{
    switch (mode) {
    case 0:
        ((IGameInputManager*)SP::GameInputManager())->SetTriggerConfig("TriggerConfigSpaceGame", 0, 1);
        break;
    case 1:
        ((IGameInputManager*)SP::GameInputManager())->SetTriggerConfig("TriggerConfigSpaceFlight", 0, 1);
        break;
    default:
        ((IGameInputManager*)SP::GameInputManager())->SetTriggerConfig("TriggerConfigSpaceGame", 0, 1);
        break;
    }

    const char* wasd = "TriggerConfigWASD";
    if (LanguageEquals(StatusDisplay()->GetLanguage(), L"fr-fr"))
        wasd = "TriggerConfigWASD_fr-fr";
    ((IGameInputManager*)SP::GameInputManager())->SetTriggerConfig(wasd, 0, 0);

    FUN_00d08930();

    struct Anchor {
        Anchor* right;
        Anchor* left;
        Anchor* parent;
        char color;
    };
    struct Tree {
        uint32_t compare;
        Anchor a;
        uint32_t size;
        uint32_t allocator;
        __forceinline Tree() : size(0) { a = Anchor(); reset(); }
        __forceinline void reset() {
            a.right = &a;
            a.left = &a;
            a.parent = 0;
            a.color = 0;
            size = 0;
        }
    };
    struct SMDesc {
        Tree t1;
        Tree t2;
    };
    struct SMObj {
        uint32_t pad;
        uint32_t head[5];
    };
    // eastl::basic_string<char>, spelled as retail inlined it
    struct String {
        char* mpBegin;
        char* mpEnd;
        char* mpCapacity;

        __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p, p + strlen(p)); }
        __forceinline ~String() { DeallocateSelf(); }

        static __forceinline char* UninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
            memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
            return pDestination + (pSourceEnd - pSource);
        }
        __forceinline void RangeInitialize(const char* pBegin, const char* pEnd) {
            const size_t n = (size_t)(pEnd - pBegin);
            AllocateSelf(n + 1);
            mpEnd = UninitializedCopy(pBegin, pEnd, mpBegin);
            *mpEnd = 0;
        }
        __forceinline void AllocateSelf() {
            mpBegin = EmptyString();
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
        __forceinline void AllocateSelf(size_t n) {
            if (n > 1) {
                mpBegin = (char*)operator new[](n, "Simulator", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
                mpEnd = mpBegin;
                mpCapacity = mpBegin + n;
            } else
                AllocateSelf();
        }
        __forceinline void DeallocateSelf() {
            if ((mpCapacity - mpBegin) > 1 && mpBegin)
                ::operator delete[](mpBegin);
        }
    };
    SMObj smObj;
    SMDesc desc;
    StateMachineBuilder& sm = *(StateMachineBuilder*)&smObj.head[0];
    sm.Init(&desc);
    sm.AddStateName(0, "Space: normal");
    sm.AddStateName(1, "Space: banning content");
    sm.AddStateName(2, "Space: inpsecting content");
    ((cStateMachineHost*)&sm)->LoadStateMachine("UIMachineCommunityEditor");

    { String v(""); sm.AddTransition(0, 1, 0x3ff, 0x3e8, 0x1007ae63, 1, 0x33cabf0, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0x40, 0x1b, -1, 0, 0x33cabf3, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 9, 0x3ff, 0x37ab944, -1, 0, 0x71d4dfc9, 0, 3, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(3, 9, 0x3ff, 0x3e86, -1, 0, 0, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 8, -1, 0, 0x2e81d88, 0x29a, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 1, 9, -1, 0, 0x62b45c3, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 9, -1, 0, 0x62b45bb, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 5, 0, 0x11, -1, 0, 0x62b4605, 1, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x11, -1, 0, 0x62b4605, 2, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0xdb, -1, 0, 0x62bfa72, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0xdd, -1, 0, 0x62bfa41, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x31, -1, 0, 0x6274486, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x32, -1, 0, 0x6274486, 1, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x33, -1, 0, 0x6274486, 2, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x34, -1, 0, 0x6274486, 3, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x35, -1, 0, 0x6274486, 4, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x36, -1, 0, 0x6274486, 5, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x37, -1, 0, 0x6274486, 6, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x38, -1, 0, 0x6274486, 7, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x39, -1, 0, 0x6274486, 8, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x30, -1, 0, 0x6274486, 9, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 4, 0, 0x4f, -1, 0, 0x33b7638, 1, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 5, 0, 0x4f, -1, 0, 0x33b7638, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 1, 0, 0x3e8, 0xb033b403, 0, 0x3056566, 0x29a, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 1, 0, 0x3e8, 0x436f315, 2, 0x4dd13d1, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 1, 0, 0x3e8, 0xd0036e08, 2, 0x5417b45, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 1, 0, 0x3e8, 0x137e8e0, 2, 0x54a7806, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 1, 0, 0x3e8, 0x244d3c0, 0, 0x57df7e0, 0, 0, 0, (BoolVec*)&v, 0); }
    { String v(""); sm.AddTransition(0, 1, 0x3ff, 0x3e8, 0x3275872, 0, 0x22d38ee, 0x29a, 0, 0, (BoolVec*)&v, 0); }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(0, 1, 0x3ff, 0x3ea, 0x3275872, 0, 0x22d38ee, 0x29a, 0, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(0, 1, 0x3ff, 0x3e8, 0x38cfb68, 0, 0x589c84b, 0x29a, 0, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(0, 1, 0x3ff, 0x3ea, 0x38cfb68, 0, 0x589c84b, 0x29a, 0, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(0, 1, 0, 0x3e8, 0, 0, 0x3065e0f, 0x29a, 0, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(1, 1, 0x3ff, 0x3e8, -1, 0, 0x44ebe3f, -1, 1, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(1, 6, 0x3ff, -1, -1, 0, 0x456b08c, -1, 1, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(1, 4, 0x3ff, 0x1b, -1, 0, 0x44ecd59, 0, 0, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(2, 1, 0x3ff, 0x3e8, -1, 0, 0x62656dd, -1, 2, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(2, 6, 0x3ff, -1, -1, 0, 0x62656de, -1, 2, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(2, 4, 0x3ff, 0x1b, -1, 0, 0x62656df, 0, 0, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(0, 6, 0x3ff, -1, 0xce9f6639, 0, 0x534052c, -1, -2, 0, &v, 0);
        v.Destroy();
    }
    {
        BoolVec v; v.b = 0; v.e = 0; v.cap = 0; v.Construct((const bool*)"");
        sm.AddTransition(0, 6, 0x3ff, -1, 0, 0, 0x534052c, -1, -2, 0, &v, 0);
        v.Destroy();
    }

    ((IGameInputManager*)SP::GameInputManager())->InstallStateMachine(&desc, 0, 0);
    ((EA::ArgScript::cCommandBase*)&sm)->EA::ArgScript::cCommandBase::~cCommandBase();
    ((cDescTree*)&desc.t2)->Free((cDescNode*)desc.t2.a.parent);
    ((BuilderCleanup*)&desc.t1)->Destroy((uint32_t)desc.t1.a.parent);
}

// @ 0x00fe2ab0
void cAppModeSpace_s00fe_2ab0::PostGameModeTransition(int32_t oldMode, int32_t newMode)
{
    if (GetPostModeTransitionState() == newMode)
        return;

    BeginPostGameModeTransition(newMode);

    if (!(SP::sTestSystem && SP::sTestSystem->IsTestingInProgress())) {
        if (newMode == kModeSpace && oldMode != kModeEditor && oldMode != kModePlanetView) {
            if (mbFlag18e && ((ISpaceModeManager_s00e3_6fa0*)SP::Adjectives())->IsReady()) {
                mbFlag18f = true;
                mbFlag190 = false;
                mbFlag191 = false;
                mbFlag192 = false;
            } else {
                ((cBigEditorObject_s00e3_dca0*)SP::Adjectives())->Activate(0, (void const*)((void const*)kModeSpace), 1);
            }
        }
    }
    ((ISubsystem*)SP::LivingUniverse())->PostGameModeTransition(oldMode, newMode);
    ((ISubsystem*)SP::CastingManager())->PostGameModeTransition(oldMode, newMode);

    if (newMode == kModeSpace) {
        ((IEffectsManager_s00fe_2ab0*)SP::EffectsManager())->Preload(0xc, true);
        IMessageServer_s00fe_2ab0* const server = (IMessageServer_s00fe_2ab0*)SP::MessageServer();
        mAutoHandler.AddHandler(server, this, SP::kHandlerIDs, 20);
        LoadStateMachine(((IConfigManager_s00fe_2ab0*)SP::ConfigManager())->GetPropertyList(0x679b880));

        switch (oldMode) {
        case kModeTribe:
            ((::cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0x1103193);
            mpSpaceState->Fn_010030c0();
            break;

        case -1:
        case kModeUnknown:
            FUN_00bf55d0();
            break;

        case kModeEditor: {
            ((cAppModeSpace_s00fd_bd60*)this)->TransitionFromEditorToPlanet();
            if (cSelection* const selection = mpSpaceState->mpSelection) {
                switch (selection->mnType) {
                case kTypeCreature:
                    if (!selection->mbHandled) {
                        ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->SetAvatarSpecies(selection->mKey);
                        ICivilization* civ = ((ICivilization*)SP::NounManager()->GetPlayerCivilization());
                        if (civ)
                            civ->Fn_00bebdd0(mpSpaceState->mpSelection->mKey);
                        ((SP::cAppModeSpace_s00fd_ade0*)this)->FUN_00fdb9a0();
                        PtrVector* list = ((cGameNounManager_s00fe_2ab0*)SP::NounManager())->Fn_00ace2c0();
                        for (void **it = list->mpBegin, **end = list->mpEnd; it != end; ++it)
                            ((cCastingManager*)SP::CastingManager())->FUN_00ac8cd0((int)*it, 0);
                        Key key1, key2, key3, key4;
                        SP::CommEvent(0x9fd41912, 0, key4, key3, 0, 0, key2, key1);
                        ba5650::FUN_00ba5bc0((ba5650::cEmpire*)SP::GetPlayerEmpire_s00fe_2ab0(), 7);
                    }
                    break;

                case kTypePlanetA:
                case kTypePlanetB:
                    if (!mpSpaceState->mpSelection->mbHandled) {
                        ((cEmpire*)SP::GetPlayerEmpire_s00fe_2ab0())->FUN_00c30fa0((Vec3 const*)&mpSpaceState->mpSelection->mKey);
                        ba5650::FUN_00ba5650((int*)&mpSpaceState->mpSelection->mKey, 8);
                    }
                    mpSpaceState->mpEffect->Fn_010727e0(1, mpSpaceState->mpSelection->mnType);
                    break;
                }
                mpSpaceState->mpSelection.Clear();
            }
            ((RefHolder*)SP::GameModeManager())->Reset();
            if (mpSpaceState->mpUI->mnState == 1) {
                ((IMessageServer_s00fe_2ab0*)SP::MessageServer())->PostMSG(0x71d4dfc9, 0, 0);
                ((IGameInputManager_s00fe_2ab0*)SP::GameInputManager())->SetMode(3);
            }
            break;
        }

        case kModeColony:
            ((ISubsystem*)SP::StarManager())->PostGameModeTransition(kModeColony, kModeSpace);
            break;
        }

        ((cSPUICursorManager*)SP::CurMgr())->SetLocalCursor(0x1002);
        SP::sAppProperties->SetBoolProperty(0x28, true);
        ((SP::cAppModeSpace_s00fd_ade0*)this)->FUN_00fdb9a0();
        if (oldMode == kModeCiv || oldMode == kModeUnknown)
            ((::SP::cSPUIEventLog*)SP::EventLog())->clear_events();
        SetDefaultPickPriority();
        mbFlag131 = SP::IsWorldLayoutFlagSet(2);
    }

    EndPostGameModeTransition();
}

__forceinline void SP::cAppModeSpace_s00fe_2ec0::Fndfa0() { ((void(__fastcall*)(void*))::FUN_00fddfa0)(this); }  // callers pass the mode in ecx
// @ 0x00fe2ec0
namespace SP {
bool cAppModeSpace_s00fe_2ec0::HandleMessage(uint32 messageID, void* pMsg)
{
    SpaceMsg* msg = (SpaceMsg*)pMsg;
    switch (messageID) {
    case 0x1a0219e:
        switch (msg->p8) {
        case 1: ((AppMode*)this)->f9d30(); break;
        case 6: ((AppMode*)this)->f9d90(); break;
        }
        return false;

    case 0x1622184: {
        cCombatant_s00fe_2ec0* combatant = (cCombatant_s00fe_2ec0*)msg->p8;
        cCombatantLike* attacker = (cCombatantLike*)msg->p10;
        if (combatant->GetDamageState() != 2)
            return true;
        cCreatureLike* creature = FUN_00bcd430(combatant);
        cBuildingLike* building = FUN_00c5b430(combatant);
        if (attacker == ((cPlayerInventory_s00fe_2ec0*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory()) && (creature || building)) {
            cEmpire_s00fe_2ec0* owner = ((cEmpire_s00fe_2ec0*)((CPlanet*)GetActivePlanet_s00fe_2ec0())->FUN_00c71e30());
            if (owner) {
                if (owner == (cEmpire_s00fe_2ec0*)SP::GetPlayerEmpire())
                    ((cEventLog*)SP::EventLog())->PostFeedbackEvent(0xc88d9222, 0x131a9f54, 0, 0, 1, 0);
                else if (((cRelationshipManager_s00fe_2ec0*)SP::RelationshipManager())->IsAtWar(owner, 0))
                    ((cEventLog*)SP::EventLog())->PostFeedbackEvent(0x8c5cb303, 0x131a9f54, 0, 0, 1, 0);
            }
            cCommunity_s00fe_2ec0* community;
            if (building)
                community = building->GetCommunity();
            else if (creature)
                community = creature->GetCommunity();
            else
                return true;
            if (community && !community->m120.IsDestroyed()) {
                ((CStub*)community)->FUN_00bdbf10();
                float f = ((cRelationshipManager_s00fe_2ec0*)SP::RelationshipManager())->RecordEvent(community->GetOwnerID(), GetPlayerEmpireID(), 0x526e53c, 1.0f);
                SP_DoCommunityReaction(community, f, combatant->GetSelf()->GetID());
            }
        } else {
            cEnemyLike* enemy = FUN_00ae3370(combatant);
            if (attacker == ((cPlayerInventory_s00fe_2ec0*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory()) && enemy) {
                if (FUN_0102aa50((Planet*)enemy, (Planet*)(((cPlayerInventory_s00fe_2ec0*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory())), IsHostileToAll(GetActivePlanet_s00fe_2ec0())))
                    SetGlobalProperty(SPIDFromName("spg_war_enemy_death"), 1.0f);
            }
            cPlayerInventory_s00fe_2ec0* inv = ((cPlayerInventory_s00fe_2ec0*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory());
            if (attacker == inv && enemy && enemy->mState == 6) {
                cCommunity_s00fe_2ec0* community = FUN_00ac9dd0(((cNounManager*)SP::NounManager())->GetFn2c0(), inv->GetSelf()->GetID());
                if (community && !community->m120.IsDestroyed())
                    ((CStub*)community)->FUN_00bdbf10();
            }
        }
        return true;
    }

    case 0x3795725: {
        cEmpire_s00fe_2ec0* empire = (cEmpire_s00fe_2ec0*)SP::GetPlayerEmpire();
        SP::eGameMode mode = SP::GetCurrentGameMode();
        if (!empire || mode == 0x1654c10)
            return false;
        ((SP::cEmpire_s00c3_2980*)empire)->SetSpecies(((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((const EA::ResourceMan::Key&)(const KeyTriple&)KeyTriple(msg->p10, msg->p8, msg->p18)));
        ((IMessageServer*)SP::MessageServer())->PostMSG(0x490d429, 0, 0, 0);
        return false;
    }

    case 0x3ac86b5: {
        cEmpire_s00fe_2ec0* empire = (cEmpire_s00fe_2ec0*)msg->p10;
        cEmpire_s00fe_2ec0* player = (cEmpire_s00fe_2ec0*)SP::GetPlayerEmpire();
        uint8* extra = (uint8*)msg->p18;
        if (extra && extra[0x30])
            return false;
        if (empire && !empire->IsDestroyed()) {
            empire->Fn930();
            empire->Fn9b0(0);
            if (empire != player) {
                ((SP::cPlayer_s00c7_7380*)((cNounManager*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x5f1f0cb);
                cRelationshipManager_s00fe_2ec0* rm = (cRelationshipManager_s00fe_2ec0*)SP::RelationshipManager();
                uint32 a = empire->mPoliticalID;
                uint32 b = player->mPoliticalID;
                if (rm->GetEvent(a, b, 0x5b6cf09) == 0.0f && rm->GetEvent(a, b, 0x5f62736) == 0.0f)
                    rm->RecordEvent(a, b, 0x5b6cf09, 1.0f);
                cGameNounManager_s00fe_2ec0* gnm = mpGameNounManager;
                if (gnm) {
                    cTribeLike* tribe = ((cTribeLike*)((SP::cGameNounManager*)gnm)->GetPlayerTribe());
                    if (tribe) {
                        ((SP::cSPBadgeManager*)tribe)->FUN_00fe5430(4, 1);
                        cPlanetRecord_s00fe_2ec0* planet = (cPlanetRecord_s00fe_2ec0*)SP::GetActivePlanetRecord();
                        if (!planet)
                            planet = empire->GetHomePlanet();
                        if (((cEmpire_s00c3_1c60*)empire)->HasContact()) {
                            uint32 id = 0xaff54daa;
                            if (empire->IsAlly())
                                id = 0xf31ed5f3;
                            ::FUN_00e39ab0(id, empire, (int*)&(const KeyTriple&)KeyTriple(0, 0, 0), (::uint32_t*)&(const KeyTriple&)KeyTriple(0, 0, 0), (int)((cStarRecordRef_s00ce_6950*)planet)->GetCommContext(), 0, (::uint32_t*)&(const KeyTriple&)KeyTriple(0, 0, 0), (int*)&(const KeyTriple&)KeyTriple(0, 0, 0));
                        }
                    }
                }
            }
        }
        if (empire == player) {
            cPlanet_s00fe_2ec0* planet = GetActivePlanet_s00fe_2ec0();
            cPlanetRecord_s00fe_2ec0* rec;
            if (planet && (rec = planet->mRecord) != FUN_01021370())
                planet->Fn430(4, 1);
            ((cGrobShockSelection*)g_WarSystem)->Reset();
        }
        cTerrainSphere_s00fe_2ec0* sphere = ((cNounManager*)SP::NounManager())->GetCurrentTerrainSphere();
        if (sphere && ((cHashTableD*)sphere)->Contains(0x4ac8010))
            ((SP::cPlayer_s00c7_7380*)sphere)->HasFlagOrInsert((empire != player) + 0x61f1455);
        return false;
    }

    case 0x3ec1631:
        if (msg) {
            uint32 stim = msg->p8;
            void* creature = FUN_00c032a0(stim);
            if (creature) {
                ScanBuilding(creature);
                return true;
            }
            cScannable* s = FUN_00fd9e60(stim);
            if (s) {
                ScanObject(s->GetKey());
            }
        }
        return true;

    case 0x452e0ca:
        if (SP::GetCurrentGameMode() != SP::kSpaceMode)
            return false;
        if (((cHud_s00a9_8020*)GetHud())->IsActive())
            return false;
        SetDefaultPickPriority();
        ((IGameInputManager_s00fe_2ec0*)SP::GameInputManager())->SetMode(0);
        SP::cUIBanningContent::EndBanMode(true);
        return false;

    case 0x44eaa93: {
        if (SP::GetCurrentGameMode() != SP::kSpaceMode)
            return false;
        if (((cHud_s00a9_8020*)GetHud())->IsActive())
            return false;
        IGameInputManager_s00fe_2ec0* gim = ((IGameInputManager_s00fe_2ec0*)SP::GameInputManager());
        switch (gim->GetMode()) {
        case 0:
            ((cGameNounManager_s0100_3480*)mpGameNounManager)->Fn3480();
            Fndfa0();
            gim->SetMode(1);
            SP::cUIBanningContent::ToggleBanningContent(true);
            break;
        case 1:
            SetDefaultPickPriority();
            gim->SetMode(0);
            SP::cUIBanningContent::EndBanMode(true);
            break;
        }
        return false;
    }

    case 0x5e37a2c:
        ((AppMode*)this)->f9de0();
        return false;

    case 0x5e37a3b:
        Fnabf0();
        return false;

    case 0x5e37a44:
        if (SP::GetActivePlanetRecord())
            mbPendingPlanet = true;
        else
            ((SP::cAppModeSpace_s00fd_ade0*)this)->FUN_00fdade0();
        return false;

    case 0x5e37a53:
        HandleMessage2();
        return false;

    case 0x6148657: {
        if (GameTimeManager()->mCachedPauseState & 1)
            return false;
        if (GetUniverseContext())
            return false;
        ((EA::Stopwatch*)&mWarpTimer)->Restart();
        cSPVector3 pos;
        ((IPosSource*)SP::GameViewManager())->GetPosition(pos, 1, ((cPlayerInventory_s00fe_2ec0*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory()));
        ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)GetUFOSimulator())->SetPlanetDestination((float*)&pos, 0, 1, 0, 0);
        ((cSPSimPlanetHighLOD*)GetUFOSimulator())->FUN_00ffc030();
        AutoRefCount<IVisualEffect> effect;
        if (((IEffectsManager*)SP::EffectsManager())->CreateVisualEffect(0x384e54a4, 0, effect.AsPPTypeParam())) {
            Transform xf;
            xf.SetOffset(pos);
            const cSPVector3& up = normalized_safe(pos);
            const cSPVector3& facing = normalized_safe(OrthogonalVector(up));
            Matrix3 rotation;
            xf.SetRotation(*(const Matrix3*)Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, (const rw::math::fpu::Vector3Template<float, 0>&)facing, (const rw::math::fpu::Vector3Template<float, 0>&)up));
            effect->SetTransform(xf);
            effect->Start(0);
        }
        cCameraController* cam = (cCameraController*)FUN_00c37590((VObj*)(((IApp*)SP::App())->GetCameraManager()->GetActiveCameraController()));
        if (cam)
            ((cSPCameraControllerSolarSystem*)cam)->FUN_01017270(0);
        return false;
    }

    case 0x6148658:
        if (GetUniverseContext())
            return false;
        if (!(GameTimeManager()->mCachedPauseState & 1)) {
            if (((EA::Stopwatch*)&mWarpTimer)->GetElapsedTime() > 250)
                ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)GetUFOSimulator())->SetPlanetDestination((float*)((cPlayerInventory_s00fe_2ec0*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory())->m34.GetDestination(), 1, 0, 1, 0);
        }
        mWarpTimer.Reset();
        return false;

    case 0x620222b: {
        if (SP::GetCurrentGameMode() != SP::kSpaceMode)
            return false;
        if (((cHud_s00a9_8020*)GetHud())->IsActive())
            return false;
        IGameInputManager_s00fe_2ec0* gim = ((IGameInputManager_s00fe_2ec0*)SP::GameInputManager());
        switch (gim->GetMode()) {
        case 0:
            ((cGameNounManager_s0100_3480*)mpGameNounManager)->Fn3480();
            Fndfa0();
            gim->SetMode(2);
            FUN_00e099d0(1);
            break;
        case 2:
            SetDefaultPickPriority();
            gim->SetMode(0);
            FUN_00e09a50(1);
            break;
        }
        return false;
    }

    case 0x620271c:
        if (SP::GetCurrentGameMode() != SP::kSpaceMode)
            return false;
        if (((cHud_s00a9_8020*)GetHud())->IsActive())
            return false;
        SetDefaultPickPriority();
        ((IGameInputManager_s00fe_2ec0*)SP::GameInputManager())->SetMode(0);
        FUN_00e09a50(1);
        return false;

    case 0x667af52:
        ((cDD4*)SP::TribeRelationshipManager())->Fn();
        return false;

    case 0x679c40d:
        if (SP::GetCurrentGameMode() != SP::kSpaceMode)
            return false;
        LoadStateMachine(((IConfigManager*)SP::ConfigManager())->GetPropertyList(0x679b880));
        return false;

    case 0x695e243:
        if (mpGameNounManager->mbSpaceMission || mpGameNounManager->mbTutorialMission) {
            const uint32 instanceID = msg->p8;
            const uint32 groupID = msg->p10;
            const uint32 typeID = msg->p18;
            KeyTriple key(instanceID, typeID, groupID);
            ListIter it = FindKey(mMissions.begin(), mMissions.end(), key);
            if (it.mpNode != &mMissions.mNode)
                mMissions.erase(it);
            if (mMissions.empty())
                mbMissionsDone = true;
        }
        return true;

    case 0x71d4dfc8:
    case 0x71d4dfc9:
        ((IGameInputManager_s00fe_2ec0*)SP::GameInputManager())->Reset();
        return false;
    }
    return false;
}
}  // namespace SP

// @ 0x010422e0
bool __cdecl TransitionFromSolarToGalaxy()
{
    void* app = SP::App();
    void* mode = ((VfnP)(*(void***)app)[0x50 / 4])(app);
    void* obj = ((VfnP)(*(void***)mode)[0x38 / 4])(mode);
    int advanceID = obj != 0 ? ((VfnIUI)(*(void***)obj)[0xc / 4])(obj, 0x303154cc) : 0;

    Inventory* inv = (Inventory*)((UFOSim*)GetUFOSimulator_s0104_14c0())->GetPlayerInventory();
    bool canEnter = (inv->mFlag74C != 0 && inv->CanEnterPlanetContext()) ||
                    (((C_00801920*)FUN_01021240())->Get() == SP::kTypeBlackHole &&
                     InvHasWormhole((Inventory*)((UFOSim*)SpaceGameGet())->GetPlayerInventory())) ||
                    (((C_00801920*)FUN_01021240())->Get() == SP::kTypeGalacticCore && !InTerrainSphere(0x681c28e));

    if (advanceID != 0 && canEnter &&
        !((CommScreen*)SP::GetCommManager())->IsActive() &&
        (((GameTimeMgr*)SP::GameTimeManager())->mFlags48 & 1) == 0 &&
        !((cSPUISpace_s0106_78e0*)FUN_010666a0())->FUN_01068350())
        return true;
    return false;
}

// globals this file uses, with the values the game starts with
bool g_falseConst = false;  // 0x013ec47c
char DAT_013f09b4[] = "Simulator";  // 0x013f09b4
float DAT_015b4040 = 0.0f;  // 0x015b4040
Vector3 DAT_016d9944;  // 0x016d9944
char kInterstellarDrive[4096];  // 0x016d99a0
