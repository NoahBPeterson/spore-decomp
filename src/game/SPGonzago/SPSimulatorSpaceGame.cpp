// src/game/SPGonzago/SPSimulatorSpaceGame.cpp -- migrated from slice(s) s0100a640, s0100a080, s01009df0, s01009c60, s01009af0, s010021a0, s0100b430, s0100a7c0, s00bf1ba0, s01399700, s01009820, s010077e0, s01006880, s01005800, s01004bb0, s01003230, s00bb9950 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSimulatorSpaceGame.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "sse_helpers.h"
#include "game/types.h"
#include "SP/PlanetRecords.h"
#include "SP/cPlanetRecord.h"
#include "SP/cStarManager.h"
#include <stddef.h>
#include "SP/cCivData.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cPlanet.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cSolarSystem.h"
#include "SP/cStar.h"
#include "SP/cTerrainSphere.h"
#include <math.h>
#include "SP/cSpatialObject.h"
#include <string.h>
#include <new>
#include "SP/cSPMission.h"
#include "SP/cGameNounManager.h"
#include "SP/cEmpire.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "SP/cViewer.h"
#include "SP/cPlayer.h"
#include "SP/cPropertyManager.h"
#include <intrin.h>
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "EA/Swarm/cIEffectsManager.h"
using SP::cSolarSystem;
#include "rw/math/vpu/Quaternion.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/SlotMessage.h"
#include "SP/cObstacleManager.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cCivilization.h"
#include "SP/cTerrainEditor.h"
#include "SP/cVarListSerializer.h"
#include "SP/cGameTimeManager.h"
#include "cSPVector3.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorAccessors.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cTelemetry.h"
#include "Spui/cSPUICursorManager.h"
#include "EA/EAString.h"
#include "Simulator/Serialization.h"
#include "SP/MissionMgr.h"
#include "SP/cSPEditorVerbIcon.h"
#include "SP/cSPTimer.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cCombatant.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/PropertyHelpers.h"
#include "SP/cPlayerViews.h"
#include "EA/AutoRefCount.h"
using SP::cCivilization;
struct cTribeList;
namespace SP { class cIObjectDatabaseOStream; }
struct cPlanet_s00c8_30f0 { void SetNumDefenderUFOs(int); int GetTechLevel(); struct cPlanet_s00c8_30f0* PlanetFlagSet(int, char); };  // defined in SPGonzago/SPPlanet.cpp
namespace SP { struct cSpaceshipUFO { float IncrementEnergy(float); }; }  // defined in SPGonzago/SPGameDataUFO.cpp
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    __forceinline void SetNumDefenderUFOs(int v) { ((cPlanet_s00c8_30f0*)this)->SetNumDefenderUFOs(v); }  // 0x00c70bc0
    __forceinline int FUN_00c70e00() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); }  // 0x00c70e00
};
struct C_00801920 {  // defined in Spui/SPUICursorManager.cpp
    int Get();  // 0x00801920
};
struct cTriggerMgr {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
struct TerrainMgr {  // defined in SPGonzago/_at_00b1d870.cpp
    int Fn2();  // 0x00b1de80
};
struct CColonyEntry_s00bd_9e30 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCity();  // 0x00bd9e30
};
struct cCivilization_s00be_f6c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();  // 0x00bef6c0
};
struct S_00bf01e0 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00bf01e0
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0.cpp
    void* FUN_00c71e30();  // 0x00c71e30
    void* FUN_00c71e70();  // 0x00c71e70
};
struct S_00c8b770 {  // defined in SPGonzago/SmallFunctions.cpp
    int Get();  // 0x00c8b770
};
struct MinimapHost_s0106_7e60 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetPanel();  // 0x01067e60
};

struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct cInvItem;
class cFeedbackEvent;
namespace SP { class cSPEditorPhysicsWorld; }
namespace SP { class cSPPaletteItem; }
namespace SP { class cStarRecord; }
namespace SP { class cTerrainSphere; }
struct Behavior {  // defined in SPGonzago/_at_01030000.cpp
    void FUN_010347e0();  // 0x010347e0
    void FUN_01034810();  // 0x01034810
    void FUN_01034950(int, int);  // 0x01034950
    void FUN_01034b90(void*);  // 0x01034b90
    void FUN_01034840();  // 0x01034840
};
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct VO_s00ac_c140 {  // defined in SPGonzago/_at_00ac0000.cpp
    void FUN_00acc770();  // 0x00acc770
};
struct CCreature {  // defined in SPGonzago/SPCityVisualizer.cpp
    void FUN_00acd790();  // 0x00acd790
};
struct BeamMgr2 {  // defined in SPGonzago/SPPlanet.cpp
    void Init();  // 0x00b0b150
};
struct cPlanetManager {  // defined in SPGonzago/SPPlanet.cpp
    void Unload(bool);  // 0x00b0c190
};
struct SimSelf_s00bb_f630 {  // defined in SPGonzago/_at_00bb0000.cpp
    void FUN_00bbf860();  // 0x00bbf860
};
struct cCivilization_s00bf_1ba0 {  // defined in SPGonzago/_at_00bf0000.cpp
    int FUN_00bf1fd0(int);  // 0x00bf1fd0
};
struct UFOThing {  // defined in SPGonzago/SPGameDataUFO.cpp
    __forceinline float FUN_00c389f0(float d) { return ((::SP::cSpaceshipUFO*)this)->IncrementEnergy(d); }  // 0x00c389f0
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3dae0(float*);  // 0x00c3dae0
};
struct cRaidEvent {  // defined in SPGonzago/SPMissionRaid.cpp
    float GetTravelProgress();                 // 0x00c5b860
    bool CheckDistanceCondition();             // 0x00c5b6c0
    SP::cStarRecord* GetTargetStarRecord();    // 0x00c5b340
};
struct SimPlanet {  // defined in SPGonzago/SPPlanet.cpp
    int GetPlanetType() const;  // 0x00c70880
};
struct cSolarSystem_s00c8_6aa0 {  // defined in SPGonzago/SPSolarSystem.cpp
    void ActivateGraphics(bool);  // 0x00c86c70
};
struct Obj48 {  // defined in SPGonzago/SPStar.cpp
    bool CanHavePlanets() const;  // 0x00c8b800
};
struct cUIMissionCardPanel_s00e1_7c10 {  // defined in SPGonzago/SPUIMissions.cpp
    void RefreshFromMissionList();  // 0x00e184d0
};
namespace SP {
struct cAppModeSpace {  // defined in SPGonzago/SPAppModeSpace.cpp
    void FUN_00fda5e0();  // 0x00fda5e0
}; }
namespace SP {
struct cAppModeSpace_s00fd_eac0 {  // defined in SPGonzago/SPAppModeSpace.cpp
    void OnPlanetRecordReady();  // 0x00fdf5b0
}; }
namespace SP {
struct cSPSimulatorPlayerUFO_s00ff_e130 {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void FUN_00ffe3a0(int);  // 0x00ffe3a0
}; }
namespace SP {
struct cStarMap_s0104_88e0 {  // defined in SPGonzago/SPStarmap.cpp
    void FilterHelperRebuildAll();  // 0x01048ce0
}; }
struct SPUISpace {  // defined in SPGonzago/SPUISpace.cpp
    void ToggleStarmapFilters(int);  // 0x01066200
};
namespace SP { struct cSPUISpace_s0106_6a40 { void FUN_01066d60(); void FUN_01066dd0(); }; }  // defined in SPGonzago/SPUISpace.cpp
struct cTrading { void F1075490(); };                     // 0x01075490, SPGonzago/SPUISpaceTrading.cpp
struct CToolObject; void __fastcall GetUseCost(CToolObject*);  // 0x01050020, SPGonzago/SPToolManager.cpp
extern "C" int __fastcall FUN_0104f250(char*, int);       // 0x0104f250 cSPToolManager::ClearToolEffects
namespace EA { namespace Random { class RandomLinearCongruential; } }
struct cSPUISpace_s0106_a0a0 {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_0106ab20(int);  // 0x0106ab20
};
struct cSPUISpace_s0106_da70 {  // defined in SPGonzago/SPUISpace.cpp
    void OnContextDeactivate();  // 0x0106e270
    void PushToolWindowId(uint32_t id);  // 0x0106dcd0
};
struct cSPUISpace_s0106_ea40 {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_0106f380();  // 0x0106f380
};
struct cSPUISpace_s0107_0290 {  // defined in SPGonzago/SPUISpace.cpp
    void ShowSavedGames();  // 0x01070890
};
void operator delete[](void*);  // 0x00f47380
void* __fastcall FUN_00998820(void*);  // 0x00998820
void FUN_0102b620();  // 0x0102b620
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
void FUN_01002f30();  // 0x01002f30
void FUN_00b6a530();  // 0x00b6a530
namespace SP { bool FUN_01044920(); }  // 0x01044920
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
bool TransitionFromSolarToGalaxy();  // 0x010422e0
bool f53a0();  // 0x010053a0
namespace SP { class cIModelWorld; }
bool FUN_010423d0();  // 0x010423d0
using SP::cSPSimulatorSpaceGame;
#include "EA/Variant.h"
namespace EA { namespace Messaging { class Server; Server* GetServer(); } }  // 0x00883860
#include "Spui/cUIHints.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Allocator/ZoneObject.h"
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } }  // 0x008de1a0
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }  // 0x0067dd40
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
namespace SP { extern "C" void* QuaternionFromFacingAndUp_0069b600(void*, void const*, void const*) throw(...); }  // 0x0069b600
namespace SP { namespace Achievements { extern "C" void* GetController_00675250(); } }  // 0x00675250
namespace SP { class cAchievementsController { public: char AwardAchievement(unsigned int); void AutoTest(unsigned int, int); }; }  // defined in SPEditors/SPAchievements.cpp
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
namespace SP { namespace W1G2_55 {
struct SimpleVectorU32_s555cc0;
void GetPartPropertyVector(unsigned int, SimpleVectorU32_s555cc0*);  // 0x00555e80
unsigned int KeyCombine(int, int, int, int);  // 0x00556440
} }
float* Matrix33ToQuaternion(float*, float const*);  // 0x0046d660
void* SP_GetSaveArea(unsigned int);  // 0x006b1f90
extern "C" void* FUN_00ac86d0(void*) throw(...);
extern "C" int __fastcall FUN_00ac80f0(void*) throw(...);
extern "C" void __fastcall FUN_00addd90(char*, int);
namespace mig_addr { extern "C" void __fastcall FUN_00aea5d0(char*, int, int, int); }
extern "C" void __fastcall FUN_00b21340(void*, int, void*, void*, void*, void*, int);
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }  // defined in SPGonzago/_at_00ae0000.cpp
namespace Ns00ae6240 { struct cCitySimulator { void PostMsg(); void AttachSubsystems(); }; }  // defined in SPGonzago/_at_00ae0000.cpp
namespace s00b2e940 { struct SpaceTool { void FUN_00b2ec80(char); }; }  // defined in SPGonzago/_at_00b20000.cpp
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
// Values in SPGonzago/GlobalConstants.cpp
extern const rw::math::fpu::Vector3Template<float, 0> kZAxis;  // 0x015b64d0
extern const float kUFOOrbitRadiusScale;      // 0x015b6874
extern const float kUFOEscortDistance;        // 0x015b6878
extern const float kUFOOrbitWobble;           // 0x015b687c
extern const float kUFOOrbitPeriodScale;      // 0x015b6880
extern const int   kUFOOrbitPeriodBias;       // 0x015b6884
extern float gfCityInterceptScale;            // 0x015b689c
extern float gfNPCMinChance;                  // 0x015b68a0
extern int   gnMaxNPCUFOs;                    // 0x015b68a4
extern float gfNPCCountScale;                 // 0x015b68a8
extern float gfNPCDivisor;                    // 0x015b68ac
extern float gfUFOAmbushScale;                // 0x015b68b0
extern float gfSolarNPCDivisor;               // 0x015b68b4
extern int   gnAmbushUFOCount;                // 0x015b68b8
extern const float kOrbitSpeed;               // 0x016dc720
struct Quaternion_s0100_77e0 { float x, y, z, w; };
typedef Quaternion_s0100_77e0 Quaternion;
#include "SP/GameMode.h"
#include "SP/cRelationshipManager.h"
#include "SP/cGonzagoTimer.h"
// Definitions in other files that the stand-ins below forward to.
struct VObj;
struct CB;
struct cGameObject;
struct cPaletteGrid;
struct cRelationshipManager;
struct cEmpire;
void NoOp();
struct HavokSystem { void FUN_00b5a390(); };
struct Gm_s00b7daf0 { void FUN_00b7dec0(); };
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int); };
namespace SP { class cSpaceTradeRouteManager; }
struct cStarManager_s00ba_6490 { SP::cSpaceTradeRouteManager* GetTradeInfo(); };
namespace n00bb59b0 { struct cPlanetRecord_s00bb59b0; struct cPlanet; struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0*, cPlanet**); }; }
namespace ns00be2070 { struct BoolArgX { uint8_t b; }; struct C2X { void FUN_00be2070(void*, BoolArgX); }; }
struct Opaque_s00bd_dd10 { void* F_bddd10(); };
struct CSlot38_s00bf_c470 { void DoC470(bool); };
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };
struct SpaceGame_s00c3_7170 { bool testA(); };
struct cPlanet_s00c7_0c00 { bool FUN_00c70c00(); };
struct C_00c71530 { int Get(); };
struct CPlanet;
namespace SP { struct cEmpire_s00c3_2980 { void RebindPropertyKey(); void SetSpecies(void* species); }; }
struct SimCivObject_c7;
void SimCivObject_SetPlanetTechLevel(SimCivObject_c7*, int);
struct cSPUIMinimapWin_s00e0_f050 { bool RemoveIcon(unsigned int, int, int); bool RemoveAllIcons(); };
struct MinimapWin { void Update(); };
namespace SP { class cUIMissionCardPanel { public: void SetCardsVisibility(bool); }; }
namespace SP { struct IQueryable; class cUIBanningContent { public: static bool GetBannability(IQueryable*); static void ShowConfirmationDialog(IQueryable*); }; }
struct cCommunityEditor_s00d0_a160 { void Init(unsigned int const*, unsigned int, struct IWindow*, unsigned char); };
namespace SP { class cCommunity_s00d0_e170; struct cCommunityEditor_s00d0_e170 { void Activate(cCommunity_s00d0_e170*, bool); }; }
struct CE_s00d0_fcc0 { void Deactivate(int, bool); };
namespace SP { extern "C" void* CivModeStrategy() throw(...); void* TribeRelationshipManager(); }
void* FUN_00c37590(VObj*);
void FUN_00e09bf0(cGameObject*);
void __fastcall FUN_00b781d0(void*);
void __fastcall FUN_00c31a00(void*, void*, int);
void __fastcall FUN_00e0ad00(cPaletteGrid*, void*, unsigned int);
unsigned char __fastcall FUN_00d01ff0(cRelationshipManager*, void*, cEmpire*, cEmpire*);
void* __fastcall FUN_00bd6a60(char*);
int __fastcall TerraVectorCount(void*);
int* __fastcall FUN_00b60070(int*);
extern "C" char* __fastcall FUN_00c0bc00(CB*) throw(...);
extern "C" bool __fastcall cEmpireIsHostileToPlayer(cEmpire*) throw(...);
extern "C" void* __fastcall cEmpireFUN_00c30c80(cEmpire*) throw(...);
extern "C" bool __fastcall cEmpireFUN_00c31640(cEmpire*) throw(...);
extern "C" void* __fastcall cEmpireGetHomePlanet(cEmpire*) throw(...);
extern "C" void* __fastcall FUN_00c326b0(void*, void*) throw(...);
extern "C" bool __fastcall FUN_00c370e0(void*, void*) throw(...);
extern "C" void __fastcall SetDesiredModel(void*, void*, unsigned int*, unsigned char) throw(...);
extern "C" bool __fastcall FUN_00c38270(char*, int);
extern "C" unsigned char __fastcall FUN_00d01fb0(void*, void*, void*, void*) throw(...);
extern "C" void* FUN_00c9f060(VObj*) throw(...);
extern "C" void* FUN_00cf7d20(VObj*) throw(...);
extern "C" bool FUN_00e09ad0(void*) throw(...);
extern "C" bool FUN_00bca960(void*, void**) throw(...);
#pragma warning(disable: 4100)

// ---- definitions elsewhere that the callers below name
struct cCachedEventData {
    void SetEvent(int bits, int value);         // 0x00FE5430
    void Shutdown();                           // 0x00FE71C0
    void Init();                               // 0x00fe7160
};
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0* FUN_00e39ab0(unsigned int objectID, void* pOwner, int* pPosition, unsigned int* pRotation,
                                   int planetID, unsigned int terrainKey, unsigned int* pRotation2, int* pPosition2);
void FUN_00ebbb40(float*);
extern "C" void* AppModeSpace() throw(...);
namespace SP { class cAppModeSpace_s00fd_cd40 { public: void TransitionThroughWormhole(); void TransitionFromGalaxyToSolar(); }; }
class cAppModeSpace_s00fd_dba0 { public: void TransitionFromPlanetToSolar(bool bUpdateEmpire); };
extern "C" char f9e80(int a, int* p) throw(...);
void AwardSpaceAchievements();
class cSPMissionManager_s00fe_d430 { public: void InitForGame(); void PostLoad(); };
class C_00fec590_s01012910 { public: C_00fec590_s01012910* FUN_00fecc90(); };
extern "C" void __fastcall FUN_00fef5d0(void* self, int);
extern "C" void __fastcall FUN_00ff3190(void* self, void* edx, void* pMap) throw(...);
struct cSpaceInventory;
void __fastcall FUN_00ff3e80(cSpaceInventory* ecx_this);
struct cSpaceInventory_s00c8_7be0 { cSpaceInventory_s00c8_7be0* ctor(); };
extern "C" void __cdecl FUN_00ff5b50() throw(...);
class cSPSimPlanetHighLOD_s00ff_5d20 { public: void ShowUFOForTransition(); void EndCVG2SPG(); void RevealUFOForUFOCelebration(); void FUN_00ff6290(); };
void FUN_00ff9390();
namespace SP { class cSPSimPlanetHighLOD_s00ff_a2c0 { public: void FUN_00ffa2c0(); }; }
class cSPSimPlanetHighLOD { public: void Init(); };
namespace SP { struct cSPSimulatorPlayerUFO_s00ff_c230; }
void __fastcall FUN_00ffc230(SP::cSPSimulatorPlayerUFO_s00ff_c230* p);
struct tHost_s00ff_c2d0 { int FUN_00ffc2d0(); };
struct cUFOSimulator_s00ff_c320 { void* GetPlayerShip(); };
extern "C" int __fastcall FUN_00ffc5b0(void* p) throw(...);
namespace SP { class cPlanet; }
class cSPSimulatorPlayerUFO_s00ff_d220 { public: void FlyToPlanet(SP::cPlanet* pPlanet); void FUN_00ffd710(int nUid, void* pObj); float CalculateMaxHealth(); float CalculateMaxEnergy(); };
class CReg_s01001700 { public: void FUN_01001700(unsigned int key, unsigned char flag); void FUN_010019a0(); };
class PlayerUFO { public: void* AddPosseMember(int, char); };
class SimUniverse { public: void AdjustAwareness(unsigned int empireID, enum eAwarenessAdjustment adjustment); };
float FUN_01017010(int ctx);
namespace SP {
    class cPlanetRecord;
    class cEmpire;
    unsigned int GetPlayerEmpireID();
    unsigned int GetActiveStarID();
    void* __cdecl GetActivePlanet();
    cPlanetRecord* __cdecl GetActivePlanetRecord();
    cEmpire* GetPlayerEmpire();
    extern "C" void* GetHud() throw(...);
}
void FUN_01021740(int* param);
extern "C" void* SP_CreateUFOForSolarOrGalaxy(int arg1, int arg2) throw(...);
class cSPSpaceGfx { public: void PlanetGfxActivate(void* arg); void FUN_010367e0(char v); void SetEffectEnabled(char enable); void AllianceGraphCreate(); };
unsigned int __cdecl FUN_01041c50(int a, void* obj, int flag);
struct MinimapSource;
int __cdecl FUN_01041d30(MinimapSource* src);
void FUN_01042480(float* pOut, const float* pIn);
bool FUN_01043500(unsigned int uEffectId, int iParam);
struct Key;
class cSPSpaceToolData_s0104_e060;
class cSPToolManager { public: bool CreateToolFromToolID(const Key* pToolKey, cSPSpaceToolData_s0104_e060** ppOut); };
struct SpaceStringEntry;
void* __cdecl FUN_01006280(SpaceStringEntry* first, SpaceStringEntry* last, SpaceStringEntry* dst);

// ---- items of slice s00bb9950 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec {              // eastl::vector, 0x14 bytes (empty allocator tail)
    void*    mpBegin;
    void*    mpEnd;
    void*    mpCapacity;
    uint32_t mAllocator0;
    uint32_t mAllocator1;

    void push_back(void* p);            // inline growth; see 0xaea5d0

    void Dtor();                        // 0xae6970
    void Erase(void* first, void* last);// 0xe25bd0
    void Reserve(int n);                // 0xd01790
    void PushBackGrow(void* p);         // 0xaea5d0
};
struct String16 {         // eastl::basic_string<wchar_t>, 0x10 bytes
    uint32_t mpBegin;
    uint32_t mpEnd;
    uint32_t mpCapacity;
    uint32_t mAllocator;
};
struct Key {              // EA::ResourceMan::Key, 0xc bytes
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
class cStarRecord;
class cStarRecord {
public:
    // vtable slot helpers
    int  AddRef();                                             // 0xc6a960
    int  Release();                                            // 0x7b86e0
    bool Write(void* outStream);                               // 0xbb9a70
    bool Read(void* inStream);                                 // 0xbba570

    cStarRecord();                                             // 0xbba130
    void Dtor();                                               // 0xbba220

    // flag helpers
    void SetFlags(uint32_t mask, bool on);                     // 0xbb9b00
    void SetNoMonolith();                                      // 0xbb9b30  (clear 0x4000, set 0x2000)
    bool HasPlanets();                                         // 0xbb9c90
    void SetBlownUp(bool on);                                  // 0xbb9c40  (bit 0x40)
    bool UpdateSETI();                                         // 0xbb9eb0
    bool HasMonolith();                                        // 0xbb9fb0
    void OnBan();                                              // 0xbba2a0

    void CachePlanetRecords();                                 // 0xbba640
    bool HasActivePlanets(bool checkMission);                  // 0xbba870
    bool HasUndiscoveredPlanets();                             // 0xbba8c0
    bool HasRare();                                            // 0xbba900
    int  GetStarSystemPurchaseValue();                         // 0xbba990
    void* GetPlanetRecord(int index);                          // 0xbbaa60
    bool IsOwned();                                            // 0xbb9b70 (calls flag query)

    // data (retail offsets)
    uint32_t pad_000;      // 0x00 vftable0
    uint32_t pad_004;      // 0x04 vftable1
    uint32_t pad_008;      // 0x08
    uint32_t mLastObservedTime;        // 0x0c
    uint32_t mSavedGameVersionMajor;   // 0x10
    uint32_t mSavedGameVersionMinor;   // 0x14
    uint32_t mSavedGameTimeStamp[9];   // 0x18 (TimeStamp)
    float    mPosition[3];             // 0x3c
    int32_t  mType;                    // 0x48
    int32_t  mTechLevel;               // 0x4c
    uint8_t  field_50;                 // 0x50
    uint8_t  pad_51[3];                // 0x51
    uint32_t mEmpireID;                // 0x54
    uint32_t mStarterWorldID;          // 0x58
    uint32_t mFlags;                   // 0x5c
    String16 mName;                    // 0x60
    uint32_t mKey;                     // 0x70
    Key      mCitizenSpeciesKey;       // 0x74
    cStarRecord* mpSpeciesProfile_80;  // 0x80 (cSpeciesProfile*)
    Vec      mPlanets;                 // 0x84 (vector<cPlanetRecord*>)
    Vec      field_98;                 // 0x98
    uint8_t  mPlanetCount;             // 0xac
    uint8_t  pad_ad[3];                // 0xad
};
// ---- items of slice s00bb9950 end

// ---- items of slice s01003230 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
typedef void  (__thiscall *PFNv)(void*);
typedef void  (__thiscall *PFNvi)(void*, int);
typedef void  (__thiscall *PFNvu)(void*, unsigned);
typedef void  (__thiscall *PFNvp)(void*, void*);
typedef void  (__thiscall *PFNvii)(void*, int, int);
typedef void  (__thiscall *PFNvpi)(void*, void*, int);
typedef void  (__thiscall *PFNv_di)(void*, unsigned, void*, int);
typedef void  (__thiscall *PFNvf)(void*, float);
typedef void* (__thiscall *PFNpv)(void*);
typedef void* (__thiscall *PFNpvu)(void*, unsigned);
typedef char  (__thiscall *PFNcv)(void*);
struct cSPUISpace {
    cSPUISpace();                              // 0x01070ba0
    void Init();                               // 0x01073700
    void OnContextDeactivate();                // 0x0106e270
    void FUN_0106f380();                       // 0x0106f380
    void FUN_01070890();                       // 0x01070890
    char mPad[0x6ac];
};
struct cCitySimulator {
    cCitySimulator();                          // 0x00ae6a70
    void AttachSubsystems() { ((Ns00ae6240::cCitySimulator*)this)->AttachSubsystems(); }   // 0x00ae7350
    void PostMsg() { ((Ns00ae6240::cCitySimulator*)this)->PostMsg(); }   // 0x00ae6570
    char mPad[0x40];
};
struct SimSingleton {
    SimSingleton();                            // 0x00ae5c30
    __forceinline void SetSerializer() { ((void(__thiscall*)(void*))&::NoOp)(this); }                      // 0x00c2e4e0
    char mPad[0xc8];
    void ShutdownEntries();  // 0x00ae5930
};
struct cUIMissionCardPanel {
    void RefreshFromMissionList();             // 0x00e184d0
    __forceinline void SetCardsVisibility(bool show) { ((::SP::cUIMissionCardPanel*)this)->SetCardsVisibility(show); }        // 0x00e14c10
};
class SpVectorF {
public:
    float x, y, z;
    SpVectorF() {}
    SpVectorF(const SpVectorF& o) { x = o.x; y = o.y; z = o.z; }
    SpVectorF(float a, float b, float c) { x = a; y = b; z = c; }
};
struct cCivData {
    SpVectorF* GetCities();                    // 0x005c65e0
};
struct cSPPlayerInventory {
    __forceinline char FUN_00c37170() { return ((SpaceGame_s00c3_7170*)this)->testA(); }                      // 0x00c37170
    void FUN_00ff4540(cInvItem*);  // 0x00ff4540
    cInvItem* GetActiveTool();                 // 0x00ff3f00
};
struct cSPGameDataUFO {
    void SetDestinationFromCities(int cities); // 0x00c3c360
    void PopToDestination();                     // 0x00c37e60
    void SetDestination(const Vector3* pDest);                     // 0x00c37e60
    void SetDestination(struct cPlanet* planet);                   // 0x00c3c190
};
struct cTerrainSphere {
    void FUN_00c77bf0();                       // 0x00c77bf0
};
struct cStarMap {
    void FilterHelperRebuildAll();             // 0x01048ce0
    class VEffect* CreateStarRecordVisual(class cStarRecord*, int, int);  // 0x010458f0
};
struct cSimulatorUniverse {
    __forceinline void AdjustAwareness(void* a, int b) { ((::SimUniverse*)this)->AdjustAwareness((unsigned int)a, (enum eAwarenessAdjustment)b); }  // 0x01014a80
};
struct cDirectPropertyList {
};
struct cPlanet {
    char  _pad00[0x13c];
    void* mpCiv13c;                            // +0x13c
    __forceinline int FUN_00c70e00() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); }                      // 0x00c70e00
    __forceinline void SetNumDefenderUFOs(int a) { ((cPlanet_s00c8_30f0*)this)->SetNumDefenderUFOs(a); }                 // 0x00c70bc0
    __forceinline char FUN_00c70c00() { return ((cPlanet_s00c7_0c00*)this)->FUN_00c70c00(); }                      // 0x00c70c00
    __forceinline void PlanetSimActivate() { ((::CPlanet*)this)->FUN_00c71e70(); }   // 0x00c71e70
    void* FUN_00c71e30();                      // 0x00c71e30
    void  FUN_008414c0();                      // 0x008414c0
};
struct cStar {
    char            _pad00[0x48];
    void*           mpTime48;                  // +0x48
    float* FUN_00c8b360();                     // 0x00c8b360
    cSolarSystem* GetSolarSystem();            // 0x00c8b770
};
struct cSPCameraControllerSolarSystem {
    char  _pad00[0x68];
    float mf68;                                // +0x68
    float mf6c;                                // +0x6c
    float mf70;                                // +0x70
    char  _pad74[0x80 - 0x74];
    float mf80;                                // +0x80
    char  pad84[0xc0 - 0x84];
    float mfC0;                                // +0xc0
    float mfC4;                                // +0xc4
    float mfC8;                                // +0xc8
    float mfCC;                                // +0xcc
    float mfD0;                                // +0xd0
    bool  mbD4;                                // +0xd4
    void  FUN_01017170(float v);               // 0x01017170
    void  PitchRotation(float v);               // 0x010171b0
    float FUN_010175b0(int ctx, float v);      // 0x010175b0
};
struct H00b3d360 { __forceinline void FUN_00b7dec0() { ((Gm_s00b7daf0*)this)->FUN_00b7dec0(); } };                // 0x00b7dec0
struct H00b3d2a0 { void FUN_00bb5990(); };                // 0x00bb5990
struct H00b3d440 { };                // 0x00b0b150
struct H00b3d3c0 { };                // 0x00b79aa0
struct H00b3d480 { };                // 0x00acd790
struct H00b3d430 { void FUN_00bc2070(); void FUN_00bc0180(); }; // 0x00bc2070 / 0x00bc0180
struct H00b3d230 { void FUN_00b5cde0(); };                // 0x00b5cde0
struct H00b3d380 { };            // 0x00b316c0
struct H00b3d240 { float FUN_00b35fa0(); };               // 0x00b35fa0
struct H00b3d300 { };    // 0x00f67d90 (cTerrainEditor)
void  FUN_00cfea20();                                     // 0x00cfea20
namespace SP { extern "C" void* EffectsRenderer() throw(...); } // 0x0067de00
extern "C" void* TextureManager_0067ddc0() throw(...);                                     // 0x0067ddc0
void* ModelManager();                                     // 0x0067dd80
namespace SP { extern "C" void* Renderer_0067dd50() throw(...); } // 0x0067dd50
extern "C" void* Renderer_0067dd50() throw(...);
void* SimTicker();                                        // 0x00b3d330
namespace SP {
// SP::cSPSpaceGfx (no header yet): the members the SpaceGfx() callers in this file use.
class cSPSpaceGfx {
public:
    char              pad00[0x6c];
    void*             mpObj6c;        // +0x6c
    char              pad70[0xac - 0x70];
    void*             mpObjAC;        // +0xac
    void  FUN_01034950(int a, int b);                        // 0x01034950
    void  FUN_01034810();                                    // 0x01034810
    void  FUN_01036940(::SpVectorF v);                         // 0x01036940
    void  FUN_010347e0();                                    // 0x010347e0
    void  FUN_01034b90(void* star);                          // 0x01034b90
    void  SolarContextFinishActivate(float len, bool flag);  // 0x01036c20
};
}
namespace SP { SP::cSPSpaceGfx* SpaceGfx(); }                          // 0x00b3d470 SP::SpaceGfx
H00b3d2a0* __stdcall FUN_00b3d2a0(void* planet, int flag);         // 0x00b3d2a0
H00b3d430* __stdcall TerraformingManager(void* planet, int flag);    // 0x00b3d430
H00b3d300* __stdcall NounManager(unsigned id);                     // 0x00b3d300
void* PlanetModel();                                      // 0x00b3d350
int   GetUniverseContext();                               // 0x01021080
extern "C" void* FUN_01021240() throw(...);                                     // 0x01021240
namespace SP { __forceinline void UpdatePlanetLighting(void* planet) { ::FUN_01021740((int*)planet); } }
void  FUN_01021960(int a);                                // 0x01021960
void  FUN_01034810();                                     // 0x01034810
void  FUN_01034950(int a, int b);                         // 0x01034950
void  FUN_01036940(SpVectorF v);                          // 0x01036940
void  FUN_010347e0();                                     // 0x010347e0
void  FUN_01034b90(void* star);                           // 0x01034b90
void  FUN_0106f380(void* ui);                             // 0x0106f380
void  FUN_01070890(void* ui);                             // 0x01070890
void* FUN_01046fc0();                                     // 0x01046fc0
float FUN_01017030(int ctx);                              // 0x01017030
float FUN_01017070(int ctx);                              // 0x01017070
cSPSimulatorSpaceGame* GetUFOSimulator();                 // 0x00ffbe50
cCitySimulator*        g_167a690;        // 0x0167a690
extern "C" { SimSingleton*          gSimSingleton_167a60c; }        // 0x0167a60c
void*                  g_167ea54;        // 0x0167ea54
cDirectPropertyList*   g_15fd918;        // 0x015fd918
unsigned char          g_15b743e;        // 0x015b743e
cSimulatorUniverse*    g_16dc798;        // 0x016dc798
// ---- items of slice s01003230 end

// ---- items of slice s01004bb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* gSimulatorSpaceGameInstance;                    // cSPSimulatorSpaceGame::sInstance
float gSpaceGamePi = 3.14159274f;
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef unsigned int   uintptr_t;
typedef int            intptr_t;
u32   gWormholeKey;    // key object queried through the tool manager
void* __cdecl FUN_00ffbe50();                        // SP::GetUFOSimulator
void* __cdecl FUN_00b3d2a0();                        // StarManager
namespace SP { void* __cdecl AnimalSpeciesManager(); } // 0x00b3d450
void* __cdecl FUN_00ba70a0();                        // 0x00ba70a0
void* __cdecl FUN_004df550(void*);                   // GetProfile
void* __cdecl FUN_00ac10a0(void*);                   // 0x00ac10a0
void* __cdecl FUN_008414c0(void);                    // 0x008414c0
void* __cdecl FUN_00c74730(void*, void*);            // 0x00c74730
void* __cdecl FUN_00c7ed00(void*, void*);            // 0x00c7ed00
int* __cdecl FUN_00ac0d80(int*, int*, int*);        // eastl::find
extern "C" void* __cdecl OnlineSystem(int, void*) throw(...);              // 0x0067de90
extern "C" void* __cdecl FUN_00b67740(void*);                   // 0x00b67740
extern "C" void* __cdecl FUN_00b18720(void*);                   // interface_cast turret
void* __cdecl FUN_00c8b770();                        // cStar::GetSolarSystem
void  __cdecl FUN_0106ab20(int);                     // 0x0106ab20
namespace SP { void  __cdecl SetPlanetTechLevel(void*, int); }
void  __cdecl FUN_00b22960();                        // cGameNounManager_ProcessPending
void* __cdecl FUN_00ffd710(void*);                   // 0x00ffd710
unsigned __int64 __cdecl FUN_00b316c0();             // returns u64
struct Ext {
    void* FUN_00a1ad60();                    // GetPlayerInventory
    void* FUN_00b22960();                    // 0x00b22960
    __forceinline void FUN_00b8d950(int v) { ((SP::cPlanetRecord*)this)->SetIsBlownUp(v != 0); }                 // 0x00b8d950
    __forceinline void FUN_00e0fb50() { ((cSPUIMinimapWin_s00e0_f050*)this)->RemoveAllIcons(); }                    // RemoveAllIcons
    __forceinline void FUN_00e0ad00(int a) { ((void(__thiscall*)(void*, int))&::FUN_00e0ad00)(this, a); }                 // 0x00e0ad00
    __forceinline void FUN_00e0e1a0() { ((MinimapWin*)this)->Update(); }                    // 0x00e0e1a0
    void  FUN_0106ab20(int);                 // 0x0106ab20
    void* FUN_00b67740(void*);               // 0x00b67740
    void* FUN_00ffd710(void*);               // 0x00ffd710
    void* FUN_00b316c0();                    // 0x00b316c0 -> u64
    void* FUN_00c8b770();                    // GetSolarSystem
};
static inline Ext* E(void* p) { return (Ext*)p; }
static inline void** VTP(void* o) { return *(void***)o; }
struct SimGame {
    u8 raw[0x400];
    void* f4bb0(int key);
    int   f4c00();
    char  f4c30();
    void  f4c80(float* dir);
    char  f52d0(int id);
    void  f5320();
    bool  f53c0(int msg, int* p);
};
void  __stdcall f50d0(int param);
void  f4fc0(int* key);
bool  f53a0();
// ---- items of slice s01004bb0 end

// ---- items of slice s01005800 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float const kOne;    // _HK_REAL_ONE = 1.0f
float kDegreesToRadians = 0.0174532924f;   // not const: cl would fold the value into the code, and retail loads it

typedef          int   s32;
void* __cdecl SP_GetUFOSimulator();            // 0x00ffbe50 SP::GetUFOSimulator()
__forceinline void* SP_GetActivePlanet() { return ::SP::GetActivePlanet(); }
void* __cdecl FUN_00fe68a0(void* self);        // 0x00fe68a0 (sub-object ctor)
void* __cdecl FUN_00b5b6c0(void* self);        // 0x00b5b6c0 cGonzagoSimulator ctor
static void* TC_b5b6c0(void* s){ return ((void*(__thiscall*)(void*))FUN_00b5b6c0)(s); }
__forceinline void TC_b63890(void* s){ ((::SP::cGonzagoTimer*)s)->SP::cGonzagoTimer::cGonzagoTimer(); }  // 0x00b63890
static void  TC_bc30f0(void* s){ ((SP::cSPTimer*)s)->Start(); }
static void* TC_fe68a0(void* s){ return ((void*(__thiscall*)(void*))FUN_00fe68a0)(s); }
static void StrAssign(void* self, void* begin, void* end) {
  ((BasicString*)self)->assign((const char*)begin, (const char*)end);
}
struct cString8 { void RangeInitialize(int); };  // 0x00475ab0, defined in SPGonzago/InteractionAgent.cpp
void* __cdecl memcpy(void* dst, const void* src, u32 n); // 0x011e0744 memcpy
void* __cdecl FUN_0067cab0();                  // 0x0067cab0 singleton
typedef void* (__cdecl* PFNGetController)(u32);            // 0x00675250 Achievements::Controller()
bool  __cdecl FUN_00675e80(void* self, u32 id);// 0x00675e80 Achievement has-check
void  __cdecl FUN_00c75cc0(u32, void*);        // 0x00c75cc0
unsigned char FUN_00685520(int);               // 0x00685520 IsWorldLayoutFlagSet
void  __cdecl FUN_00b7daf0(void* self);        // 0x00b7daf0
void* __cdecl FUN_00b3d390(void* a, void* b);  // 0x00b3d390 vector::erase
struct cAtomicRefObject; struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject*); };  // 0x00576650, defined in SPEditors/SPAppModeEditorBase.cpp
u32 gToolIdKeys[27];  // tool id keys, copied into gToolSlotKeys on first use
u32 gToolSlotKeysInitGuard;      // init guard bit for gToolSlotKeys
u32 gToolSlotKeys[27];  // 9 tool slots * 3 u32 (tool id keys); the retail loop walks 10
bool  __cdecl FUN_0104e340(void* self, u32 id); // 0x0104e340 CreateToolFromToolID
// ---- items of slice s01005800 end

// ---- items of slice s01006880 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl FUN_006fab90(void* a, void* b);        // 0x006fab90 SP::cFragmentDecl::~cFragmentDecl
struct cStarRecordVector_s00ae_6970 { void Destroy(); };  // 0x00ae6970, defined in SPGonzago/SmallFunctions.cpp
void* __cdecl FUN_00fe4fa0(void* self);              // 0x00fe4fa0 cSPBadgeManager ctor
void* __cdecl FUN_00ae6a70(void* self);              // 0x00ae6a70 cCitySimulator ctor
void* __cdecl FUN_010154f0(void* self);              // 0x010154f0 cSimulatorUniverse ctor
void* __cdecl FUN_01000740(void* self);              // 0x01000740 cSPSimulatorPlayerUFO ctor
void* __cdecl FUN_00ffc160(void* a, void* b, void* c);// 0x00ffc160
void* __cdecl FUN_010164d0(void* self);              // 0x010164d0 cSPSimulatorWalkAround ctor
void* __cdecl FUN_01015f50(void* self);              // 0x01015f50
void* __cdecl FUN_00d0d200(void* self);              // 0x00d0d200 Simulator::cCommunityEditor ctor
void* __cdecl FUN_01070ba0(void* self);              // 0x01070ba0 cSPUISpace ctor
void* __cdecl FUN_01073700(void* self);              // 0x01073700 cSPUISpace::Init
void* __cdecl FUN_010762e0(void* self);              // 0x010762e0
void* __cdecl FUN_00b22960(void* self);              // 0x00b22960 cGNM2::ProcessPending
void* __cdecl FUN_00a1ad60(void* self);              // 0x00a1ad60 GetPlayerInventory
namespace SP { void* GetMissionManager(); }
namespace SP { void* __cdecl AddAlliedUFOs(); }
float __cdecl FUN_00c3ae70();                        // 0x00c3ae70
void* __cdecl FUN_0059aed0(void* out, void* a, void* b); // 0x0059aed0
void* __cdecl FUN_00b3d2a0(void* a);                 // 0x00b3d2a0 SP::StarManager
// ---- items of slice s01006880 end

// ---- items of slice s010077e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float   kDist100;         // 0x015b6888  100.0f
extern const float   kDist1000;        // 0x015b688c  1000.0f
extern const float   kDist500;         // 0x015b6890  500.0f
extern const float   kDist5;           // 0x015b6894  5.0f
extern const float   kNearTargetDist;  // 0x015b6898  state-6 approach threshold
extern const float   kNearPosDist;     // 0x01477fc0  300.0f
extern const float   kOrbitSpeed;      // 0x016dc720  per-UFO orbit angle seed scale
extern "C" const Vector3 kYAxis_15b64c4;           // 0x015b64c4  (0,1,0)
extern float g_1495390;                // 0x01495390  orientation tolerance
struct cSPGameDataUFO_s0100_77e0;
struct cCreatureData;
class cSpatialObject {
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
    virtual const Vector3* GetPosition();              // +0x2c
    virtual const Quaternion* GetOrientation();        // +0x30
virtual void v34();
    virtual void SetPosition(const Vector3* pPos);     // +0x38
    virtual void v3c();
    virtual void SetScale(float scale);                            // +0x40  retail vtable entry slot 16
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual void GetPositionOut(Vector3* pOut);        // +0x5c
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
virtual void vA0();
virtual void vA4();
virtual void vA8();
    virtual void* GetTarget();                         // +0xac
};
// The cCombatant part of a UFO.
struct cUFOCombatant {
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
    virtual void SetTarget(cUFOCombatant* target);  // +0x50
};
class cSPGameDataUFO_s0100_77e0 {
public:
    virtual int  AddRef();                // +0x00
    virtual int  Release();               // +0x04
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void v28();
    virtual bool IsDestroyed();           // +0x2c
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual unsigned int GetPoliticalID() const;  // +0x4c

    // non-virtual interface (direct calls in the retail image)
    void SetDestination(const Vector3* pDest);       // 0x00c3bfe0
    void SetDestinationOffset(const Vector3* pOff);  // 0x00c381e0
    float GetScale();                                // 0x00c3ae70
    __forceinline void PopToDestination() { ((::cSPGameDataUFO*)this)->PopToDestination(); }                         // 0x00c37e60
    __forceinline void FlyTowards(const Vector3* pDest) { ((UFO*)this)->func3dae0((float*)pDest); }           // 0x00c3dae0
    void OnContextChange(int context);               // 0x00c3a2b0
    __forceinline bool FUN_00c370e0() { return ((bool(__thiscall*)(void*))&::FUN_00c370e0)(this); }                             // 0x00c370e0  post-flag retask test

    // data: the only virtual storage is the single vptr
    char            mPad04[0x34 - 0x04];
    cSpatialObject  mSpatial;          // +0x34
    char            mPad38[0x508 - 0x38];
    cUFOCombatant   mCombatant;        // +0x508
    char            mPad50c[0x624 - 0x50c];
    bool            mb624;             // +0x624  still under way to its destination
    char            mPad625[0x68c - 0x625];
    cSPGameDataUFO_s0100_77e0* mpCached68c;       // +0x68c  interceptor's cached player
    char            mPad690[0x694 - 0x690];
    Vector3         mDir694;           // +0x694  heading / approach direction
    Vector3         mOffset6a0;        // +0x6a0  place around the leader, as a direction
    char            mPad6ac[0x6b0 - 0x6ac];
    int             mAngleSeed6b0;     // +0x6b0  orbit phase seed
    char            mPad6b4[0x6bc - 0x6b4];
    Vector3         mVec6bc;           // +0x6bc  fallback destination
    char            mPad6c8[0x714 - 0x6c8];
    unsigned int    mState;            // +0x714  chase state (3..9)
    Vector3         mPos718;           // +0x718  current position
    char            mPad724[0x730 - 0x724];
    Quaternion      mOrientation;      // +0x730
    Vector3         mOffset740;        // +0x740
    bool            mb74c;             // +0x74c
    char            mPad74d[0x750 - 0x74d];
    Vector3         mTargetPos750;     // +0x750
    void*           mp75c;             // +0x75c  host object, null <=> "no host"
    char            mPad760[0x76c - 0x760];
    int             mContext76c;       // +0x76c
    char            mPad770[0x77e - 0x770];
    bool            mb77e;             // +0x77e
    char            mPad77f[0x7b0 - 0x77f];
    void*           mp7b0;             // +0x7b0  record whose dword at +0x70 is a handle
};
class cStar_s0100_77e0 {
public:
    cStar_s0100_77e0* GetSolarSystem();        // 0x00c8b770
    float  FUN_00c84d40(int arg);   // 0x00c84d40  returns a float in st(0), ret 4
};
class cStarMap_s0100_77e0 {
public:
    void RemoveVisual(unsigned int handle, unsigned int visualId, int a, int b); // 0x01045ae0
};
class cActivePlanet {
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
    virtual const Vector3* GetPosition();     // +0x2c
};
class cCivData_s0100_77e0 {
public:
    Vector3* GetCities();            // 0x005c65e0  lea eax,[ecx+0x3c]; ret
};
class cSPUIMinimapWin {
public:
    __forceinline void RemoveIcon(cSPGameDataUFO_s0100_77e0* pUfo, int a, int b) { ((cSPUIMinimapWin_s00e0_f050*)this)->RemoveIcon((unsigned int)pUfo, a, b); }   // 0x00e0f9c0  ret 0xc
};
class cSpaceUI {
public:
    __forceinline cSPUIMinimapWin* GetMinimap() { return (cSPUIMinimapWin*)((MinimapHost_s0106_7e60*)this)->GetPanel(); }   // 0x01067e60  returns this->mpMinimap (+0x31c)
};
__forceinline cStar_s0100_77e0* GetBackgroundSim() { return (cStar_s0100_77e0*)::SP::GetActiveStarID(); }
cStarMap_s0100_77e0*      GetStarMap();             // 0x01046fc0
__forceinline cCivData_s0100_77e0* GetCurrentStar() { return (cCivData_s0100_77e0*)::FUN_01021240(); }
__forceinline cActivePlanet* GetActivePlanet() { return (cActivePlanet*)::SP::GetActivePlanet(); }
void  DestroyCreature(cCreatureData* cr, unsigned int flags);            // 0x0102c340
extern "C" void  CreateMinimapIcon(cSPGameDataUFO_s0100_77e0* pUfo, cSPUIMinimapWin* pWin) throw(...);    // 0x01042080
Quaternion* QuaternionFromFacingAndUp(Quaternion* pOut, const Vector3* pFacing, const Vector3* pUp);
Vector3* QuatRotateAxis(Vector3* pOut, const Vector3* pAxis, const float* pQuat); // 0x0059aed0
Vector3* RandomDirection3(Vector3* pOut);                                // 0x00b7e560
class cSPSimulatorSpaceGame_s0100_77e0 {
public:
    __forceinline cSPGameDataUFO_s0100_77e0* GetPlayerInventory() { return (cSPGameDataUFO_s0100_77e0*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }  // 0x00a1ad60
    __forceinline void BeginChase(int mode) { ((::SP::cSPSimulatorPlayerUFO_s00ff_e130*)this)->FUN_00ffe3a0(mode); }                   // 0x00ffe3a0
    void UpdatePosseUFO(cSPGameDataUFO_s0100_77e0* pUfo, unsigned int id,
                        float a, float b, float c);                 // 0x01006a40
    bool UpdateInterceptorUFO(cSPGameDataUFO_s0100_77e0* pUfo, bool flag);     // 0x01003df0

    void ChaseFromGalaxyToSolar();               // 0x010077e0  (this file)
    void ChaseFromSolarToPlanet();               // 0x01007bf0
    void ChaseFromPlanetToSolar();               // 0x01007ed0
    void ChaseFromSolarToGalaxy();               // 0x01008100
    void UpdateChasingUFOs(unsigned int param);  // 0x01008270

    char              mPad00[0x14];
    cSpaceUI*         mpSpaceUI;      // +0x14
    char              mPad18[0x48 - 0x18];
    char              mOrbitSeed48[0x10];  // +0x48  orbit-phase seed (plain 4-byte-aligned storage)
    char              mPad58[0x78 - 0x58];
    cSPGameDataUFO_s0100_77e0**  mUFOsBegin;     // +0x78
    cSPGameDataUFO_s0100_77e0**  mUFOsEnd;       // +0x7c
};
cSPSimulatorSpaceGame_s0100_77e0* GetUFOSimulator_s0100_77e0();        // 0x00ffbe50
struct UFOElem {
    virtual void v00();                // +0x00
    virtual void v04();                // +0x04
    virtual void Destroy(int flags);   // +0x08
    char         mPad0c[0x0c - 0x04];
    void*        mpLink0c;             // +0x0c
    void*        mpLink10;             // +0x10
};
struct UFOArray {
    UFOElem* mpBegin;             // +0x00
    UFOElem* mpEnd;               // +0x04
    UFOElem* mpCap;               // +0x08
    UFOElem* erase(UFOElem* first, UFOElem* last);  // 0x01008850
};
// ---- items of slice s010077e0 end

// ---- items of slice s01009820 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void VT_00_0(void* p) { ((void (__thiscall*)(void*))(*(void***)p)[0])(p); }
static inline void VT_04_0(void* p) { ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
void __cdecl FUN_00aea5d0(void* end, SP::cSPGameDataUFO** value);   // 0x00aea5d0 DoInsertPtr
struct cObjectList {
    u8*   mpBegin;                                 // 0x00
    u8*   mpEnd;                                   // 0x04

    void* EraseFront(u8* p);                       // 0x01009ab0
};
// ---- items of slice s01009820 end

// ---- items of slice s01399700 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct PropDesc {
    const char* name;    // +0x00
    uint        hash;    // +0x04
    uint        offset;  // +0x08
    uint        f0c;     // +0x0c  (uninitialised in the original)
    uint        f10;     // +0x10  (uninitialised in the original)
    uint        f14;     // +0x14  (uninitialised in the original)
    void*       f18;     // +0x18
    void*       f1c;     // +0x1c
    void*       f20;     // +0x20
    void*       f24;     // +0x24
    void*       f28;     // +0x28
    void*       f2c;     // +0x2c
    void*       f30;     // +0x30
    void*       f34;     // +0x34
    void*       f38;     // +0x38
};
extern PropDesc g_props_d420[6];    // 0x15b6618  (stride 0x3c)

extern "C" void FUN_00aca730() throw(...);
extern "C" void FUN_00ae3310_00ae3310() throw(...);

struct IRefLite;
struct ARCObj;
void FUN_00c51440();
namespace Simulator { bool Valid_00b6f550(unsigned int, IRefLite**); bool Valid_00b6f860(unsigned int, ARCObj**); }
extern "C" void FUN_00c6c390() throw(...);
extern "C" void FUN_01002e30() throw(...);
void FUN_01005360();
extern "C" void FUN_010061f0() throw(...);
extern "C" void FUN_01006220() throw(...);
extern "C" void FUN_01006250() throw(...);
void FUN_01006600();
void FUN_01008680();
// ---- items of slice s01399700 end

// ---- items of slice s00bf1ba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char byte;
struct IntVec { int* begin; int* end; int* cap; };
class Noun
{
public:
    void**  mvptr;                         // +0x00
    byte    pad04[0x89 - 0x04];            // +0x04..0x88
    bool    mField89;                      // +0x89
    bool    mField8a;                      // +0x8a
    byte    pad8b[0x98 - 0x8b];            // +0x8b..0x97
    float   mField98;                      // +0x98
    Noun**  mListBegin;                    // +0x9c  (mCities / mMembers)
    Noun**  mListEnd;                      // +0xa0
    uint    mListCap;                      // +0xa4

    int   GetVehicleSpecialty();           // 0x00bd81d0
    int   GetHousingAmount();              // 0x00bd8960
    int   GetMemberCount();                // 0x00c8e810 inline: (mListEnd - mListBegin) >> 2
};
class cSimulatorPlayerUFO
{
public:
    uint  pad00[0xb1c / 4];                // +0x00..0xb1b
    int   mFieldB1c;                       // +0xb1c
    int   mFieldB20;                       // +0xb20
};
class cSPSimulatorSpaceGame_s00bf_1ba0 : public Noun
{
public:
    uint  padA8[(0xb0 - 0xa8) / 4];        // +0xa8..0xaf
    Noun** mNPCUFOBegin;                   // +0xb0
    Noun** mNPCUFOEnd;                     // +0xb4
    uint  padB8[(0x274 - 0xb8) / 4];       // +0xb8..0x273
    void* mpCityMusic;                     // +0x274
    uint  pad278[(0x454 - 0x278) / 4];     // +0x278..0x453
    void* mp454;                           // +0x454
    uint  pad458[(0x4ac - 0x458) / 4];     // +0x458..0x4ab
    float mField4ac;                       // +0x4ac
    float mField4b0;                       // +0x4b0
    int   GetPoliticalID();                // vtable slot 0x4c

    int   SpaceTelemetry_Add(uint species);   // 0x00bf2100
};
// ---- items of slice s00bf1ba0 end

// ---- items of slice s0100a7c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float         g_1495390;     // 0x01495390
float g_16dc100 = 0.0f;     // 0x016dc100
float g_16dc104 = 0.0f;     // 0x016dc104
float g_16dc108 = 0.0f;     // 0x016dc108
extern float         g_1485720;     // 0x01485720
float g_16dc6f0[9];  // 0x016dc6f0
extern "C" const uint8_t g_16dc714[16]; // 0x016dc714
extern wchar_t       gEmptyString16[];     // 0x01667bac (shared empty string)
extern "C" char          g_1667bad;     // 0x01667bad
struct Str3 { char* mpBegin; char* mpEnd; char* mpCapacity; void* mpAllocator; };
struct MissionElem {
    char*   mpBegin;    // +0x00
    char*   mpEnd;      // +0x04
    char*   mpCapacity; // +0x08
    int32_t m0C;        // +0x0c (owned by the string assign)
    int32_t m10;        // +0x10
    float   f14;        // +0x14
    int32_t m18;        // +0x18
    __forceinline void CopyFrom(const MissionElem* src);              // 0x01006630
};
struct EmbElem {
    void*   m00;        // 0x01495400
    void*   m04;        // 0x0149bad8
    int32_t m08;
    int32_t m0C;        // key
    int32_t m10;        // scaled value
};
struct MissionVec {
    MissionElem* mpBegin; MissionElem* mpEnd; MissionElem* mpCapacity;
    __forceinline void PushSlow(MissionElem* end, const MissionElem* value);   // 0x01009af0
};
struct EmbVec {
    EmbElem* mpBegin; EmbElem* mpEnd; EmbElem* mpCapacity;
    __forceinline void PushSlow(EmbElem* end, const EmbElem* value);           // 0x01009c60
};
struct Prop {
    char     pad00[0x12];
    uint16_t m12;
    float*   GetFloat();   // 0x0041ea70
    int32_t* GetInt();     // 0x0041e990
};
struct TriggerMgr {
    char    pad00[0x2c];
    int32_t m2C;
    void    Notify() { ((void (__thiscall*)(void*))FUN_00addd90)(this); }      // 0x00addd90
};
struct NounMgr {
    __forceinline void* GetCurrentTerrainSphere() { return (void*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
};
struct TerrainSphere {
    bool Contains(void* p);            // 0x00c772c0
};
struct ToolMgr {
    void* GetActiveTool();             // 0x00b1de80
};
struct EmbMap {
    void* Find();                      // 0x00ce6950
};
struct Mission {
    char    pad000[0x1f0];
    void*   mp1F0;                     // +0x1f0
    char    pad1F4[0x200 - 0x1f4];
    char    m200;                      // +0x200 (address taken)
    bool    IsActive();                // 0x00c5b6c0
    void*   GetOwner();                // 0x00c5b340
    __forceinline void* GetStarData() { return ((::SP::cSPMission*)this)->GetTargetPlanet(); }  // 0x00970b30
    __forceinline void* GetEmpire() { return ((::SP::cSPMission*)this)->GetOwnerEmpire(); }   // 0x00c451e0
};
struct MissionOwner {
    char  pad000[0x13c];
    void* mp13C;                       // +0x13c
    int32_t GetKind();                 // 0x00c70e00
};
struct EmbHolder {
    char  pad000[0x13c];
    void* mp13C;                       // +0x13c
};
struct Ufo {
    float* GetPosition();              // 0x005c65e0
    __forceinline void SetOwner(void* e) { ((::cSPGameDataUFO*)this)->SetDestinationFromCities((int)e); }          // 0x00c3c360
    __forceinline void Refresh() { ((::cSPGameDataUFO*)this)->PopToDestination(); }                  // 0x00c37e60
    __forceinline void SetModel(void* p, int32_t a) { ((void(__thiscall*)(void*, void*, int32_t))&::SetDesiredModel)(this, p, a); }          // 0x00c37180
    void   SetDestination(const float* p);        // 0x00c3bfe0
};
struct NounListEntry { char pad00[4]; void** mpBegin; void** mpEnd; };
struct NounMgr2 {
    NounListEntry* Query(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e) { return ((NounListEntry* (__thiscall*)(void*, int32_t, int32_t, int32_t, int32_t, int32_t))FUN_00b21340)(this, a, b, c, d, e); }   // 0x00b21340
};
struct StarRec {
    int32_t GetID();                   // 0x00ff0420
    __forceinline void SetEmpire(void* p) { ((void (__thiscall*)(void*, void*))&FUN_00ff3190)(this, p); }  // 0x00ff3190
};
struct StarRecHolder {
    char  pad000[0x13c];
    void* mp13C;                       // +0x13c
};
struct Empire {
    void SetHome(void* p);             // 0x00c35310
};
struct StarMgrObj {
    void* GetEmpireByID();             // 0x00ba9370
};
struct SimSingleton_s0100_a7c0 {
    void* Ctor();                      // 0x00ae5c30
    void  ShutdownEntries();           // 0x00ae5930
    __forceinline void Rebuild() { ((void(__thiscall*)(void*))&::NoOp)(this); }                   // 0x00c2e4e0
};
struct SortObj {
    __forceinline void* SortGroups() { return (void*)((SP::cPlanetRecord*)this)->GetStarRecord(); }                          // 0x00b8de30
    void  SortBanners(int32_t a, int32_t b);     // 0x00bb9b00
};
struct BannerList { int FUN_00ba6dc0(unsigned id); };  // defined in SPGonzago/_at_00ba6750_b.cpp
struct BannerRoot {
    void* GetSort();                   // 0x00ba6dc0
};
struct SpaceTool {
    void* GetData();                   // 0x00ff3f00
};
struct SpaceToolData {
    bool IsValid();                    // 0x0104cc90
};
struct Raw {
    __forceinline void* FB8DEC0(int32_t i) { return (void*)((SP::cPlanetRecord*)this)->GetCiv(i); }          // 0x00b8dec0
    void  F1034840();                  // 0x01034840
    __forceinline void Fb5a390() { ((HavokSystem*)this)->FUN_00b5a390(); }                   // 0x00b5a390
    void  Fbbf860();                   // 0x00bbf860
    void  Fb2ed10();                   // 0x00b2ed10
    void  Fb0c190(int32_t v);          // 0x00b0c190
    __forceinline void Fb781d0() { FUN_00b781d0(this); }                   // 0x00b781d0
    __forceinline void Ffa2c0() { ((::SP::cSPSimPlanetHighLOD_s00ff_a2c0*)this)->FUN_00ffa2c0(); }  // 0x00ffa2c0
    void  Fac4fe0();                   // 0x00ac4fe0
    void  Facc770();                   // 0x00acc770
    void  F106e270();                  // 0x0106e270
    void  F1034950(int32_t a, int32_t b);   // 0x01034950
    void  F421cf0();                   // 0x00421cf0
    void  Fc86c70(int32_t v);          // 0x00c86c70
    __forceinline void Fffc230() { ::FUN_00ffc230((::SP::cSPSimulatorPlayerUFO_s00ff_c230*)this); }  // 0x00ffc230
};
void*       __cdecl FUN_00b3d2a0(int32_t key);                            // 0x00b3d2a0
void*       __cdecl FUN_00b3d390(void);                                   // 0x00b3d390
void        __cdecl FUN_01021960(int32_t v);                              // 0x01021960
void RefreshUITooltips();  // 0x00b6c280
void        __cdecl FUN_00cfeac0();                                       // 0x00cfeac0
extern "C" void*       __cdecl QuaternionFromFacingAndUp_0069b600(void* out, void* facing, void* up) throw(...);      // 0x0069b600
namespace SP { void*       __cdecl QuaternionFromFacingAndUp(void* out, void* facing, void* up); }
namespace SP { extern "C" void*       __cdecl SP_CreateUFOForSolarOrGalaxy(int32_t kind, void* owner) throw(...); } // 0x0102ac50
namespace SP { void        __cdecl DestroyUFO(void* p, int32_t v); }
void        __cdecl FUN_006782c0(void** first, void** last, void** dest); // 0x006782c0
void        __cdecl FUN_00aea5d0(void** end, void** value);               // 0x00aea5d0
static void freeStr(Str3& s)
{
    if (s.mpCapacity - s.mpBegin > 1 && s.mpBegin != 0)
        operator delete[](s.mpBegin);
}
static void freeElemStr(char* begin, char* capacity)
{
    if (capacity - begin > 1 && begin != 0)
        operator delete[](begin);
}
static void* vcall(void* p, int byteOff)
{
    return ((void*(__thiscall*)(void*))(*((char**)*(void**)p + byteOff / 4)))(p);
}
static void vcall0(void* p, int byteOff)
{
    ((void(__thiscall*)(void*))(*((char**)*(void**)p + byteOff / 4)))(p);
}
static void vcall1(void* p, int byteOff, int32_t a)
{
    ((void(__thiscall*)(void*, int32_t))(*((char**)*(void**)p + byteOff / 4)))(p, a);
}
static void vcall2(void* p, int byteOff, int32_t a, int32_t b)
{
    ((void(__thiscall*)(void*, int32_t, int32_t))(*((char**)*(void**)p + byteOff / 4)))(p, a, b);
}
static bool vcallProp(void* p, int byteOff, int32_t id, void** out)
{
    return ((bool(__thiscall*)(void*, int32_t, void**))(*((char**)*(void**)p + byteOff / 4)))(p, id, out);
}
static void vrelease(void* p)
{
    if (p != 0)
        ((void(__thiscall*)(void*))(*((char**)*(void**)p + 1)))(p);
}
static void vaddref(void* p)
{
    if (p != 0)
        ((void(__thiscall*)(void*))(*((char**)*(void**)p + 0)))(p);
}
struct CSporeSim {
    char    pad0000[0x14];
    void*   mp14;                       // +0x14
    char    pad0018[0x54 - 0x18];
    void*   mp54;                       // +0x54
    char    pad0058[0x6c - 0x58];
    uint8_t m6C;                        // +0x6c
    char    pad006D[0x78 - 0x6d];
    char*   mp78;                       // +0x78  vector<void*> begin
    char*   mp7C;                       // +0x7c  vector<void*> end
    char*   mp80;                       // +0x80  vector<void*> capacity
    char    pad0084[0xc8 - 0x84];
    char*   mpC8;                       // +0xc8  vector<MissionElem> begin
    char*   mpCC;                       // +0xcc  vector<MissionElem> end
    char*   mpD0;                       // +0xd0  vector<MissionElem> capacity
    char    pad00D4[0xdc - 0xd4];
    char*   mpDC;                       // +0xdc  vector<EmbElem> begin
    char*   mpE0;                       // +0xe0  vector<EmbElem> end
    char*   mpE4;                       // +0xe4  vector<EmbElem> capacity

    struct ElementVector& Evolving();                                // the list at +0xdc
    void UpdateEvolvingPlanets(int32_t elapsed, int32_t unused);    // 0x0100a160
    bool AddMission(Str3 str, int32_t a5, int32_t a6);   // 0x0100a7c0
    void SyncEmbassy(void* mission);                                // 0x0100aec0
    void UpdateMissions();                                          // 0x0100b0a0
};
// ---- items of slice s0100a7c0 end

// ---- items of slice s0100b430 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gSimulatorUniverse;                                        // 0x015b????
float gUFOBlend = 0.2f;                                                 // 0x015b68c4
float gUFORange = 0.03f;                                                 // 0x015b68c0
float gUFOGlide = 0.01f;                                                 // 0x015b68bc
float gUFOPlaneA = 0.0f;                                                // 0x015b64d0
float gUFOPlaneB = 0.0f;                                                // 0x015b64d4
float gUFOPlaneC = 1.0f;                                                // 0x015b64d8
struct cVector3 {
    float x;                                                            // 0x00
    float y;                                                            // 0x04
    float z;                                                            // 0x08
};
struct cUpdateContext {
    uint32_t mUnk000[0x1a];                                             // 0x00
    void** mpBegin;                                                     // 0x68
    void** mpEnd;                                                       // 0x6c
};
class cSPSimPlanetUFO {
public:
    uint32_t mUnk000[0x1ac];                                            // 0x000
    uint32_t mnListIndex;                                               // 0x6b0
    uint32_t mUnk6b4[0x18];                                             // 0x6b4
    uint32_t mnKind;                                                    // 0x714
    cVector3 mStart;                                                    // 0x718
    uint32_t mUnk724[7];                                                // 0x724
    cVector3 mEnd;                                                      // 0x740
    uint32_t mnActive;                                                  // 0x74c
    cVector3 mCurrent;                                                  // 0x750
    uint32_t mUnk75c[8];                                                // 0x75c
    uint8_t mbUpdateFlag;                                               // 0x77e
    uint8_t mUnk77f[0x31];                                              // 0x77f
    void* mpOwnerRecord;                                                // 0x7b0
};
class cSPSimulatorSpaceGame_s0100_b430;
class cPlayerInventory;
class cSPSimulatorSpaceGame_s0100_b430 {
public:
    uint32_t mUnk000[0xc];                                              // 0x000
    cUpdateContext* mpUpdateContext;                                    // 0x030
    uint32_t mUnk034[0x11];                                             // 0x034
    cSPSimPlanetUFO** mpPlanetBegin;                                    // 0x078
    cSPSimPlanetUFO** mpPlanetEnd;                                      // 0x07c
    cSPSimPlanetUFO** mpPlanetCapacity;                                 // 0x080

public:
    void GalaxyUpdateNPC_UFOs(uint32_t nDeltaTicks);  // 0x0100b430 (cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs)
    cPlayerInventory* GetPlayerInventory();                             // 0x00a1ad60
};
__forceinline SP::cGameNounManager* GetNounManager() { return (SP::cGameNounManager*)::FUN_01021240(); }
void StarManager();                                                     // 0x00b3d2a0
int  StarManager_GetEmpireByID();                                       // 0x00ba9370
int  SimulatorUniverse_IsPaused();                                      // 0x00c31640
float Property_GetFloat();                                              // 0x0041ea70
__forceinline int LivingUniverse_GetPlayerEmpireID() { return (int)::SP::GetPlayerEmpireID(); }
cSPSimulatorSpaceGame_s0100_b430* GetUFOSimulator_s0100_b430();                               // 0x00ffbe50
int  IsAllied(int nEmpireA, int nEmpireB);                              // 0x00d01fb0
void SimUniverse_UpdatePosition(cVector3* pPosition);                   // 0x00c381e0
int  SimUniverse_IsObjectVisible(cSPSimPlanetUFO* pUFO, uint32_t nFlags);  // 0x01003df0
void* StarMap_Find(void* pRecord, uint32_t nFlags, int nArg2, int nArg3);  // 0x01046fc0
void StarMap_RemoveVisual(void* pStarMap, void* pRecord, uint32_t nFlags,
                          int nArg2, int nArg3);                        // 0x01045ae0
int  SimUniverse_CanDestroy();                                          // 0x00c370e0
void PlanetList_CopyOver(cSPSimPlanetUFO** pSrc, cSPSimPlanetUFO** pEnd,
                         cSPSimPlanetUFO** pDst);                       // 0x006782c0
class cCivData_s0100_b430 {
public:
    cVector3* GetCities();                                              // 0x005c65e0
};
class cPlayerInventory {
public:
    uint32_t mUnk000[0xd];                                              // 0x00
    cVector3* mpOrigin;                                                 // 0x34
};
float sqrtf_c(float fValue);                                            // 0x00ce6930
void UpdatePosseUFO(cSPSimulatorSpaceGame_s0100_b430* pGame, cSPSimPlanetUFO* pUFO,
                    uint32_t nDeltaTicks, float fArg1, float fArg2, float fArg3);
inline uint32_t* VTableOf(void* pObject) { return *(uint32_t**)pObject; }
// ---- items of slice s0100b430 end

// ---- items of slice s010021a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13eb428[];
extern "C" SP::cDataSerializerGeneric g_15b6618;
extern "C" void FUN_00c8bc10(uint32_t p);                                          // 0x00c8bc10
namespace SP { extern "C" void FUN_00c8bc10(uint32_t p); }
extern "C" void EA_IO_WriteUint32(void* dst, const void* src, int n, int flag);    // 0x0093aa70
struct Star {
    char pad[0x28];
    int kind;
};
struct StarVec {
    Star** begin;
    Star** end;
    int size() const { return end - begin; }
};
struct Civ {
    int GetAvatar();                   // 0x00b1fdb0
};
struct TerrainSphere_s0100_21a0 {
    void FUN_00c77bf0(uint32_t id);             // 0x00c77bf0
};
struct NounMgr_s0100_21a0 {
    __forceinline TerrainSphere_s0100_21a0* GetCurrentTerrainSphere() { return (TerrainSphere_s0100_21a0*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
};
struct IObj3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Do(int v); };
struct B3d470 {
    char pad[0x34];
    IObj3* f34;
    void FUN_01036940(cSPVector3 v);               // 0x01036940
};
struct IOConnect {                                                                 // reached from a serializable's +0x20
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
    virtual void* GetWriter();                                                     // vtable +0x18
};
struct SerContainer {                                                              // the object handed to Write/Read
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
virtual void c6();
    virtual void Finish();                                                         // vtable +0x1c
    virtual IOConnect* GetConnect();                                               // vtable +0x20
};
struct PRec5 {                                                                     // 0x14-byte record with a vtable
virtual void p0();
virtual void p1();
    virtual void Slot8(int v);                                                     // vtable +0x08
    virtual void p3();
    virtual void Slot10(SerContainer* c);                                          // vtable +0x10
    uint32_t pad14[4];                                                             // +0x04..+0x14
};
struct UISpace {                                                                   // SP::cSPUISpace
    virtual void Ifc0();                                                           // vtable +0x00
    virtual void Release4();                                                       // vtable +0x04
    UISpace* Construct();                                                          // 0x01070ba0 (constructor)
    void FUN_01071570();                                                           // 0x01071570
    void Init();                                                                   // 0x01073700
};
struct SimGame_s0100_21a0 {                                                                   // owner of the UI space at +0x14
    char pad00[0x14];
    UISpace* mUISpace14;                                                           // +0x14
    char pad18[0x54 - 0x18];
    void* mField54;                                                                // +0x54
    char pad58[0x70 - 0x58];
    void* mField70;                                                                // +0x70
    char pad74[0xb4 - 0x74];
    void* mFieldb4; void* mFieldb8; void* mFieldbc; void* mFieldc0;                // +0xb4..+0xc0
};
struct SimTicker_s0100_21a0 {                                                                 // SP::SimTicker
virtual void k0();
virtual void k1();
virtual void k2();
virtual void k3();
virtual void k4();
virtual void k5();
virtual void k6();
virtual void k7();
virtual void k8();
virtual void k9();
virtual void k10();
virtual void k11();
virtual void k12();
virtual void k13();
virtual void k14();
virtual void k15();
virtual void k16();
virtual void k17();
virtual void k18();
virtual void k19();
    virtual void k20();
    virtual void Slot54(void* v);                                                  // vtable +0x54
};
struct MgdObj {                                                                    // object returned by FUN_0067ddc0
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
virtual void m6();
virtual void m7();
virtual void m8();
    virtual void Slot24();                                                         // vtable +0x24
    virtual void Slot28(void* v);                                                  // vtable +0x28
};
struct ResMan {                                                                    // EA::ResourceMan
virtual void r0();
virtual void r1();
virtual void r2();
virtual void r3();
virtual void r4();
virtual void r5();
virtual void r6();
virtual void r7();
virtual void r8();
virtual void r9();
virtual void r10();
virtual void r11();
virtual void r12();
virtual void r13();
virtual void r14();
virtual void r15();
virtual void r16();
virtual void r17();
virtual void r18();
virtual void r19();
virtual void r20();
virtual void r21();
virtual void r22();
virtual void r23();
virtual void r24();
virtual void r25();
virtual void r26();
virtual void r27();
    virtual void Slot70(void* a, void* b);                                         // vtable +0x70
};
struct RefMgr {                                                                    // manager at 0x0167ea54
virtual void f0();
virtual void f1();
virtual void f2();
virtual void f3();
virtual void f4();
virtual void f5();
virtual void f6();
virtual void f7();
virtual void f8();
virtual void f9();
virtual void f10();
virtual void f11();
    virtual void Slot30(void* id);                                                 // vtable +0x30
};
struct CardPanel { void SetCardsVisibility(bool v); };                             // 0x00e14c10
struct SimSpace {                                                                  // ecx receiver of the serializer wrappers
    void OnSolarRollover(uint32_t p);
    bool Write(void* pStream);
    bool Read(void* pStream);
    char GonzagoWrite(void* io);                                                   // 0x00b5b610 cGonzagoSimulator::Write
    char GonzagoRead(void* io);                                                    // 0x00b5b650 cGonzagoSimulator::Read
};

struct InvSub {                                     // sub-object embedded at inventory+0x508
virtual void i0();
virtual void i1();
virtual void i2();
virtual void i3();
virtual void i4();
virtual void i5();
virtual void i6();
virtual void i7();
virtual void i8();
virtual void i9();
virtual void i10();
virtual void i11();
virtual void i12();
virtual void i13();
virtual void i14();
virtual void i15();
virtual void i16();
virtual void i17();
virtual void i18();
virtual void i19();
virtual void i20();
virtual void i21();
    virtual float Slot58();                         // vtable +0x58
};
struct InvView {                                    // SP::cSPSimulatorPlayerInventory (view)
    char pad0[0x508];
    InvSub sub508;                                  // +0x508
    char pad1[0x7f8 - 0x50c];
    float f7f8;                                     // +0x7f8
    float FUN_00c389f0(float v);                    // 0x00c389f0
};
struct UFOSimGame {                                 // cSPSimulatorSpaceGame
    InvView* GetPlayerInventory();                  // 0x00a1ad60
};
extern "C" UFOSimGame* FUN_00ffbe50_s0100_21a0();              // SP::GetUFOSimulator
struct SubC4 {                                      // object at GetUFOThing(...)+0xc4
virtual void s0();
virtual void Release4();
virtual void s2();
virtual void Slot0c(int v);
};
struct B3d470b { char pad[0xc4]; SubC4* fC4; };     // view of FUN_00b3d470() result
struct TriggerMgr_s0100_21a0 {                                 // SP::cTriggerMgr
    void PostTrigger(const char* name, int a, int b, int c, int d, int e);   // 0x00ae0930
};
// ---- items of slice s010021a0 end

// ---- items of slice s01009af0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct EStringX {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    int   mAllocator;   // +0x0c
    void assign(const char* first, const char* last);   // 0x00454cb0

    EStringX& operator=(const EStringX& src)
    {
        if (&src != this)
            ((BasicString*)this)->assign(src.mpBegin, src.mpEnd);
        return *this;
    }
};
struct cControlDrawable {
    EStringX mName;     // +0x00
    int      m10;       // +0x10
    float    m14;       // +0x14
    int      m18;       // +0x18

    cControlDrawable(const cControlDrawable& src);                    // 0x01006630
    cControlDrawable& operator=(const cControlDrawable& src);
};
cControlDrawable& cControlDrawable::operator=(const cControlDrawable& src)
{
    mName = src.mName;
    m10   = src.m10;
    m14   = src.m14;
    m18   = src.m18;
    return *this;
}
cControlDrawable* uninitialized_copy_ptr(const cControlDrawable* first, const cControlDrawable* last,
                                        cControlDrawable* dest);   // 0x010066a0
cControlDrawable* uninitialized_relocate_commit(cControlDrawable* first, cControlDrawable* last,
                                                cControlDrawable* dest);  // 0x006fa9e0
template <class T>
inline T* uninitialized_relocate_ptr(T* first, T* last, T* dest)
{
    T* result = uninitialized_copy_ptr(first, last, dest);
    uninitialized_relocate_commit(first, last, dest);
    return result;
}
SpaceStringEntry* __cdecl FUN_01006320(SpaceStringEntry* first, SpaceStringEntry* last, SpaceStringEntry* dst);
__forceinline cControlDrawable* copy_backward(cControlDrawable* first, cControlDrawable* last,
                               cControlDrawable* destEnd)          // 0x01006320
{
    return (cControlDrawable*)FUN_01006320((SpaceStringEntry*)first, (SpaceStringEntry*)last, (SpaceStringEntry*)destEnd);
}
struct ControlDrawableVector {
    cControlDrawable* mpBegin;      // +0x00
    cControlDrawable* mpEnd;        // +0x04
    cControlDrawable* mpCapacity;   // +0x08
    u32               mAllocator;   // +0x0c  eastl::sp_vector_allocator (stateless)

    static u32 GetNewCapacity(u32 currentCapacity)
    {
        return currentCapacity ? (2 * currentCapacity) : 1;
    }

    cControlDrawable* DoAllocate(u32 n)
    {
        return n ? (cControlDrawable*)operator new[](n * sizeof(cControlDrawable), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                 : 0;
    }

    void DoFree(cControlDrawable* p)
    {
        if (p && ((int*)p)[-1] != 0)
            operator delete[](p);
    }

    void DoInsertValue(cControlDrawable* position, const cControlDrawable& value);
};
// ---- items of slice s01009af0 end

// ---- items of slice s01009c60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13ec458[];
extern "C" char g_1495400[];
extern "C" char g_149bad8[];
struct Element {
    u32 mVftable0;  // +0x00
    u32 mVftable4;  // +0x04
    u32 m08;        // +0x08
    u32 m0C;        // +0x0c
    u32 m10;        // +0x10

    // Inlined copy construction (the class' own constructor is not visible here): the base
    // sub-object vftable, the zeroed dword and the two complete-object vftables, then the
    // copied payload.  Written through character pointers, as the original inlined code is;
    // the base vftable write is volatile so it is not merged into the complete-object one.
    Element()
    {
        m08 = 0;
        mVftable0 = (u32)g_1495400;
        mVftable4 = (u32)g_149bad8;
        m0C = (u32)-1;
        m10 = 1000;
    }
    Element(const Element& src)
    {
        char* d = (char*)this;
        const char* s = (const char*)&src;

        *(u32 volatile*)(d + 0x04) = (u32)g_13ec458;
        *(u32*)(d + 0x08) = 0;
        *(u32*)(d + 0x00) = (u32)g_1495400;
        *(u32*)(d + 0x04) = (u32)g_149bad8;
        *(u32*)(d + 0x0c) = *(const u32*)(s + 0x0c);
        *(u32*)(d + 0x10) = *(const u32*)(s + 0x10);
    }

    Element& operator=(const Element& src)
    {
        m0C = src.m0C;
        m10 = src.m10;
        return *this;
    }
};
struct ContentValidationEntry;
extern "C" ContentValidationEntry* __cdecl FUN_010062d0(ContentValidationEntry* first, ContentValidationEntry* last, ContentValidationEntry* dst) throw(...);
__forceinline Element* uninitialized_copy(Element* first, Element* last, Element* dest)   // 0x010062d0
{
    return (Element*)FUN_010062d0((ContentValidationEntry*)first, (ContentValidationEntry*)last, (ContentValidationEntry*)dest);
}
PRec5* FUN_01002ea0(PRec5* first, PRec5* last, PRec5* out);
__forceinline void uninitialized_relocate_commit(Element* first, Element* last, Element* dest)   // 0x01002ea0
{
    FUN_01002ea0((PRec5*)first, (PRec5*)last, (PRec5*)dest);
}
UFOElem* TCopyBackward(UFOElem* first, UFOElem* last, UFOElem* dst);       // 0x010088e0
template <class T>
inline T* uninitialized_relocate_ptr_s0100_9c60(T* first, T* last, T* dest)
{
    T* result = uninitialized_copy(first, last, dest);
    uninitialized_relocate_commit(first, last, dest);
    return result;
}
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    u32      mAllocator;    // +0x0c  eastl::sp_vector_allocator (stateless)

    Element& operator[](u32 i) { return mpBegin[i]; }
    int32_t size() const { return (int32_t)(mpEnd - mpBegin); }
    void push_back(const Element& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Element(value);
        else
            DoInsertValue(mpEnd, value);
    }

    static u32 GetNewCapacity(u32 currentCapacity)
    {
        return currentCapacity ? (2 * currentCapacity) : 1;
    }

    Element* DoAllocate(u32 n)
    {
        return n ? (Element*)operator new[](n * sizeof(Element), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                 : 0;
    }

    void DoFree(Element* p)
    {
        if (p && ((int*)p)[-1] != 0)
            operator delete[](p);
    }

    void DoInsertValue(Element* position, const Element& value);
};
// ---- items of slice s01009c60 end

// ---- items of slice s01009df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float gfTimeBias = 1.5258789e-05f;                     // 0x01495390
extern "C" float gfSpawnScale = 0.001f;                   // 0x013f9428
typedef int i32;
struct cApp {
    u8 mPad00[0x48];
    u8 mFlags48;                        // +0x48, bit 0 = update disabled
};
struct cModeObject;
struct cModeHolder {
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
    virtual cModeObject* GetCurrentMode();  // +0x50
};
struct cModeObject {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Query(u32 id);        // +0x0c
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
    virtual cModeObject* GetSelf();     // +0x38 (the object looked up below)
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual float GetTime();            // +0x5c
};
struct cModeTag {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Query(u32 id);        // +0x0c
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
    virtual float GetTime();            // +0x5c

    u8 mPad04[0xd5 - 0x04];
    u8 mFlagD5;                         // +0xd5
    u8 mFlagD6;                         // +0xd6
};
struct cPendingHandle {
    virtual void v00();
    virtual void Release();             // +0x04
    virtual void v08();
    virtual void v0c();
    virtual bool IsPending();           // +0x10
};
struct cPendingRef {
    cPendingHandle* mpObject;           // +0x00
};
struct cHandleManager {
    u8 mPad00[0x8c];
    cPendingRef mHandle8c;              // +0x8c
};
struct cSimState {
    u8 mPad00[0x28];
    i32 mKind28;                        // +0x28
    __forceinline i32 GetKind() { return ((::C_00801920*)this)->Get(); }   // 0x00801920
    void Notify();                      // 0x01002f30
};
struct cPlayerInventory_s0100_9df0 {
    u8 mPad00[0x540];
    float mValue540;                    // +0x540
    __forceinline bool IsLocalPlayer() { return ((bool(__thiscall*)(void*))&::FUN_00c38270)(this); }  // 0x00c38270
};
struct cPlayer_s0100_9df0 {
    cPlayerInventory_s0100_9df0* GetPlayerInventory();  // 0x00a1ad60
};
struct cGameUI {
    void ShowNotifyA();                 // 0x00fdf5b0
    void ShowNotifyB();                 // 0x00fdd4f0
    void ShowNotifyC();                 // 0x00fda5e0
};
struct cPropertyEntry {
    u8 mPad00[0x08];
    u32 mId08;                          // +0x08
};
struct cPropertyManager_s0100_9df0 {
    u8 mPad00[0x4c];
    cPropertyEntry* mpEntry4c;          // +0x4c
};
struct cMessageServer {
    void* Find(u32 id, void* unused);   // 0x00dd5d80
    void Post(u32 id, u32 text, void* a, void* b, int flag, void* c);  // 0x00dd8640
};
__forceinline cApp* GetApp() { return (cApp*)SP::GameTimeManager(); }  // 0x00b3d380
__forceinline cHandleManager* GetHandleManager() { return (cHandleManager*)SP::SpaceGfx(); }  // 0x00b3d470
__forceinline cModeHolder* GetModeHolder() { return (cModeHolder*)SP::App(); }  // 0x0067dd10
__forceinline cSimState* GetSimStateA() { return (cSimState*)::SP::GetActivePlanetRecord(); }
cPlayer_s0100_9df0*          __cdecl GetPlayerContext();    // 0x00ffbe50
__forceinline cSimState* GetSimStateB() { return (cSimState*)::FUN_01021240(); }
cPropertyManager_s0100_9df0* __cdecl GetPropertyManager();  // 0x0067cac0
__forceinline cMessageServer* GetMessageServer() { return (cMessageServer*)SP::EventLog(); }  // 0x00b3d3e0
__forceinline float GetThresholdA(int one) { return FUN_01017030(one); }
__forceinline float GetThresholdB(int one) { return FUN_01017070(one); }
template <class T>
static const T& SelectMin(const T& left, const T& right)
{
    return left < right ? left : right;
}
namespace SP {
class cSPSimulatorSpaceGame_s0100_9df0 {
public:
    void UpdateUFOEvents(u32 nDeltaTime);              // 0x01009df0
    void SolarSystemSpawnNPC_UFOs(float fChance);      // 0x010091d0
    void DestroyNPC_UFOs(char bParam2, char bParam3, int nFlags); // 0x01009470
    void UpdateChasingUFOs(u32 nDeltaTime);            // 0x01008270

private:
    u8 mPad00[0x50];                    // +0x000
    union {
        u8 mFlags50;                    // +0x050, byte tests
        u32 mFlags50d;                  // +0x050, word clear
    };
};  // namespace SP
}
// ---- items of slice s01009df0 end

// ---- items of slice s0100a080 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00ad48b0();
extern "C" void FUN_00b1e500();
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();
extern "C" void Fn_00d3d420();
typedef unsigned __int64 u64;
struct cSimEffectTimer {
    u8   mBytes[0x20];
    bool IsValid();                    // 0x00feba90
    u64  Elapsed();                    // 0x00bc3190
    void Reset();                      // 0x00bc3110
};
struct cSpaceEffectState {
    u8   mBytes[0x1c8];
    bool Get();                        // 0x00bfc480
    __forceinline void Set(int value) { ((CSlot38_s00bf_c470*)this)->DoC470(value != 0); }               // 0x00bfc470
};
struct cSpaceNoun {
    u8                 mPad0000[0x508];
    cSpaceEffectState  mState508;      // 0x508
    cSimEffectTimer    mTimer6d0;      // 0x6d0
    cSimEffectTimer    mTimer6f0;      // 0x6f0

    bool FUN_00c38990(int enabled);            // 0x00c38990
    void FUN_00c389c0(int enabled, int arg);   // 0x00c389c0
};
struct cSpaceNounVector {
    cSpaceNoun** mpBegin;              // 0x00
    cSpaceNoun** mpEnd;                // 0x04
};
struct cGameDataVectorOut {
    u32               mType;           // 0x00
    cSpaceNounVector  mVec;            // 0x04
};
struct cSpaceNounManager {
    cGameDataVectorOut* GetGameDataVector(void* a, void* b, void* c, void* d, int e) { return ((cGameDataVectorOut* (__thiscall*)(void*, void*, void*, void*, void*, int))FUN_00b21340)(this, a, b, c, d, e); }  // 0x00b21340
};
cSpaceNounManager* __cdecl NounManager();   // 0x00b3d300
// ---- items of slice s0100a080 end

// ---- items of slice s0100a640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_1495414[];
extern "C" char g_13ec458[];
extern "C" char g_1495400[];
extern "C" char g_149bad8[];
struct EmbVec_s0100_a640 {
    EmbElem* mpBegin;
    EmbElem* mpEnd;
    EmbElem* mpCapacity;

    void Reserve(uint32_t count);                               // 0x01008760
    __forceinline void PushSlow(EmbElem* end, const EmbElem* value);           // 0x01009c60
};
typedef void (__thiscall* EmbElemInitFn)(EmbElem*, void*);
static EmbElemInitFn g_embElemInit = (EmbElemInitFn)(unsigned)g_1495414;
// ---- items of slice s0100a640 end

// @ 0x00bb9c40
__declspec(noinline) void cStarRecord::SetBlownUp(bool on)
{
    mFlags = (mFlags & 0xffffffbf) | ((on ? 0x40u : 0u));
}

// Declarations the functions below use (from _at_00bb0000.cpp).
namespace n00bb4100 {
typedef unsigned int uint32_t;
}

namespace n00bb4100 {
typedef unsigned char uint8_t;
}

namespace n00bb7940 {
namespace EA {
namespace ResourceMan {
class Key { public:
  uint32_t mInstance, mType, mGroup;
};
}}}

namespace n00bb7940 {
using EA::ResourceMan::Key;
}

namespace n00bb9950 {
struct Vec {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    uint32_t mAllocator0; uint32_t mAllocator1;
    void push_back(void* p);
    void Dtor();
    void Erase(void* first, void* last);
    void Reserve(int n);
    void PushBackGrow(void* pPos, void* pValue);
};
}

namespace n00bb9950 {
struct Key { uint32_t instanceID, typeID, groupID; };
}

namespace n00bb9950 {
struct PlanetObjectData {
    uint32_t mObjectType;
    float mObjectPosition[3];
    uint16_t mAmmo;
    uint8_t mArtifactType;
    float mHealth;
    uint32_t mLootDropTimeS;
    Key mKey;
    uint8_t mFlags;
};
}

namespace n00bb9950 {
class cPlanetRecord_s00bb9950;
}

namespace n00bb9950 {
class cPlanetRecord_s00bb9950 : public SP::cPlanetRecord {
public:
    bool HasPlanetObjectFlag_10();
    void SetFlagA();
    bool HasPlanetObjectFlag_09Tech2();
    bool ProtectFromBio();
    int NeedsBioProtect();
};
}

namespace n00bb9950 {
// @ 0x00bb9d90
bool cPlanetRecord_s00bb9950::HasPlanetObjectFlag_09Tech2()
{
    bool found = false;
    int count = (int)((char*)toolObjects.mpEnd - (char*)toolObjects.mpBegin)
              / (int)sizeof(PlanetObjectData);
    int i = 0;
    if (i < count) {
        _ReadWriteBarrier();
        uint8_t* pFlags = &((PlanetObjectData*)toolObjects.mpBegin)->mFlags;
        do {
            if ((*pFlags & 9) != 0 && *(pFlags - (offsetof(PlanetObjectData, mFlags) - offsetof(PlanetObjectData, mArtifactType))) == 2) {
                found = true;
                break;
            }
            pFlags += sizeof(PlanetObjectData);
        } while (++i < count);
    }
    return found;
}
}

// Declarations the functions below use (from _at_00bb0000.cpp).
namespace n00bb9950 {
}

namespace n00bb9950 {
}

namespace n00bb9950 {
struct IPropertyManager {
    virtual void pad00(); virtual void pad04(); virtual void pad08();
    virtual void pad0c(); virtual void pad10(); virtual void pad14();
    virtual void pad18(); virtual void pad1c(); virtual void pad20();
    virtual void pad24(); virtual void pad28();
    virtual bool GetProperty(uint32_t key, uint32_t hash, void* outPtr);
};
}

namespace n00bb9950 {
struct TsPropValue {
    uint8_t pad00[0x12];
    uint16_t mType;
    uint32_t* GetUInt() { return ((const EA::Variant*)this)->GetUint32(); }
};
}

namespace n00bb9950 {
struct TsProp {
    virtual void pad00();
    virtual void Release();
    virtual void pad08(); virtual void pad0c(); virtual void pad10(); virtual void pad14();
    virtual void pad18(); virtual void pad1c(); virtual void pad20();
    virtual bool GetValue(uint32_t hash, TsPropValue** outPtr);
};
}

namespace n00bb9950 {
struct TsPropRef {
    TsProp* mpObject;
    TsPropRef() : mpObject(0) {}
    ~TsPropRef() { if (mpObject) mpObject->Release(); }
    TsProp** AsOutput()
    {
        if (mpObject) { TsProp* const old = mpObject; mpObject = 0; old->Release(); }
        return &mpObject;
    }
    void Reset() { AsOutput(); }
};
}

namespace n00bb9950 {
// @ 0x00bb9e00
uint32_t StarRecord_GetTerrainScript(uint32_t key)
{
    uint32_t script;
    TsPropRef list;
    IPropertyManager* const pm = (IPropertyManager*)SP::PropertyManager();
    list.Reset();
    if (pm->GetProperty(key, 0xe38475d9, &list.mpObject)) {
        const uint32_t hash = EA::Hash::FNV1_String16(L"terrainScript", 0x811c9dc5, 1);
        TsPropValue* prop;
        if (list.mpObject && list.mpObject->GetValue(hash, &prop) && prop->mType == 0xa)
            script = *prop->GetUInt();
    }
    return script;
}
}

// Declarations the functions below use (from _at_00bb0000.cpp).
namespace n00bb9950 {
}

namespace n00bb9950 {
struct RndSource {
    double NextF() { return ((EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }  // 0x009360d0
};
}

namespace n00bb9950 {
} namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; } namespace n00bb9950 {  // 0x01601760
}

extern "C" uint32_t k_seti_01689fe0;  // 0x01689fe0, resource key of the planet property list
namespace n00bb9950 {
__forceinline bool PlayerHasTool(uint32_t toolID)
{
    cHashTableD* player = (cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    return player->Contains(toolID);
}
inline int PlanetObjectCount(const Vec& objects)
{
    return (int)((const PlanetObjectData*)objects.mpEnd - (const PlanetObjectData*)objects.mpBegin);
}
inline PlanetObjectData& PlanetObjectAt(const Vec& objects, int index)
{
    return ((PlanetObjectData*)objects.mpBegin)[index];
}
// 0x00bb9d40, matched in _at_00bb0000.cpp; retail's compiler saw its body here.
__declspec(noinline) inline bool cPlanetRecord_s00bb9950::HasPlanetObjectFlag_10()
{
    const int count = PlanetObjectCount((const Vec&)toolObjects);
    for (int i = 0; i < count; i++) {
        if (PlanetObjectAt((const Vec&)toolObjects, i).mFlags & 0x10)
            return true;
    }
    return false;
}

// @ 0x00bb9ff0
bool cPlanetRecord_s00bb9950::ProtectFromBio()
{
    if ((flags & 0xc000) == 0) {
        EA::AutoRefCount<SP::cPropertyList> propList;
        SP::PropertyManager()->GetPropertyList(k_seti_01689fe0, 0x30608f0b, propList.AsPPTypeParam());
        bool isProtected = false;
        if (propList) {
            if (HasPlanetObjectFlag_10()) {
                float chance = 0.0f;
                SP::GetFloatProperty(propList, 0x5b07982, chance);
                const double roll = SP::sMathRandom.RandomDoubleUniform();
                if (chance > roll) {
                    flags |= 0x8000;
                    isProtected = true;
                }
            } else if (GetStarRecord()->techLevel != SP::kTechLevelSpace
                       && techLevel == SP::kTechLevelCreature && PlayerHasTool(0x4ac800c)) {
                float chance = 0.0f;
                SP::GetFloatProperty(propList, 0x5b0797f, chance);
                const double roll = SP::sMathRandom.RandomDoubleUniform();
                if (chance > roll) {
                    flags |= 0x8000;
                    isProtected = true;
                }
            }
        }
        if (!isProtected)
            flags |= 0x4000;
    }
    return (flags >> 14) & 1;
}
}

#include "SP/cSpeciesProfile.h"
struct CategoryTemplateLookup_s1190 { void* FUN_00ac1190(uint32_t category); };                    // defined in _at_00ac0000.cpp
class ThiscallStub { public: void* FUN_00ac10a0(void* key); };                             // defined in _at_00ac0000.cpp
namespace migrated_bae6f0 { struct StringTool_s00baf5d0 { bool Contains(const void* key); }; }   // defined in _at_00ba0000.cpp
namespace n00bb4f30 { struct cStarManager { void FindStarItem(int arg); }; }                     // defined in _at_00bb0000.cpp

// The keys and names cStarRecord::OnBan works with.
__forceinline void ClearKey(Key& key)
{
    key.typeID = 0;
    key.groupID = 0;
    key.instanceID = 0;
}
inline bool operator==(const Key& a, const Key& b)
{
    return a.instanceID == b.instanceID && a.typeID == b.typeID && a.groupID == b.groupID;
}
struct UiName_s00bba2a0 : public eastl::string16 {
    UiName_s00bba2a0() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ~UiName_s00bba2a0() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
// The species of the empire, or one of the category for a star without an empire.
__forceinline SP::cSpeciesProfile* PickSpecies(void* manager, cEmpire* empire, uint32_t category)
{
    if (empire) {
        const uint32_t id = ((uint32_t*)empire)[0x58 / 4];
        return (SP::cSpeciesProfile*)((CategoryTemplateLookup_s1190*)manager)->FUN_00ac1190(id);
    }
    return (SP::cSpeciesProfile*)((ThiscallStub*)manager)->FUN_00ac10a0((void*)category);
}

// @ 0x00bba2a0
// Gives the star's citizens another species when theirs was banned.
void cStarRecord::OnBan()
{
    cEmpire* empire = 0;
    uint32_t category;
    switch (mTechLevel) {
    case 2:
        category = 0x876201aa;
        break;
    case 4:
        category = 0xefc33700;
        break;
    case 5:
        category = 0xfc5a17bc;
        empire = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(mEmpireID);
        break;
    default:
        ClearKey(mCitizenSpeciesKey);
        mpSpeciesProfile_80 = 0;
        return;
    }

    int tries = 100;
    Key key;
    key.instanceID = 0;
    key.typeID = 0;
    key.groupID = 0;
    SP::cSpeciesProfile* species = 0;
    void* const manager = SP::AnimalSpeciesManager();
    while (key.instanceID == 0 || key == mCitizenSpeciesKey) {
        if (--tries < 0)
            break;
        species = PickSpecies(manager, empire, category);
        if (!species)
            break;
        UiName_s00bba2a0 name;
        species->GetUiName(name);
        if (!((migrated_bae6f0::StringTool_s00baf5d0*)SP::StarManager())->Contains(&name)) {
            ((n00bb4f30::cStarManager*)SP::StarManager())->FindStarItem((int)&name);
            key = (const Key&)species->animatedCreatureKey;
        }
    }

    if (!species) {
        while (key.instanceID == 0 || key == mCitizenSpeciesKey) {
            species = PickSpecies(manager, empire, category);
            if (!species)
                break;
            key = (const Key&)species->animatedCreatureKey;
        }
    }

    if (species) {
        mpSpeciesProfile_80 = (cStarRecord*)species;
        mCitizenSpeciesKey = key;
        if (mTechLevel == 5 && empire)
            ((SP::cEmpire_s00c3_2980*)empire)->SetSpecies(species);
    } else {
        ClearKey(mCitizenSpeciesKey);
        mpSpeciesProfile_80 = 0;
    }
}

template <typename T>
inline const T& max_00bf2100(const T& a, const T& b)
{
    return a < b ? b : a;
}

// @ 0x00bf2100
int cSPSimulatorSpaceGame_s00bf_1ba0::SpaceTelemetry_Add(uint species)
{
    if ((int)((Noun** const volatile&)mNPCUFOEnd - mNPCUFOBegin) >= 36)
        return 0;

    int already = 0;
    for (Noun** p = (Noun** const volatile&)mNPCUFOBegin; p != mNPCUFOEnd; ++p)
    {
        cSimulatorPlayerUFO* ufo = (cSimulatorPlayerUFO*)*p;
        if (ufo->mFieldB20 == (int)species)
            ++already;
    }

    species = (uint)(((cCivilization_s00bf_1ba0*)this)->FUN_00bf1fd0((int)species) - already);
    return max_00bf2100<int>(0, *(int*)&species);
}

// @ 0x01002bf0
void SimSpace::OnSolarRollover(uint32_t solarTime)
{
    SP::FUN_00c8bc10(solarTime);
}

// @ 0x01002c00
const char* __stdcall FUN_01002c00(int) { return "S"; }

// @ 0x01002c30
bool SimSpace::Write(void* pStream)
{
    SerContainer* ctx = (SerContainer*)pStream;
    IOConnect* __restrict pl = ctx->GetConnect();
    uint32_t tag = 0xb03517bc;
    void* writer = pl->GetWriter();
    EA_IO_WriteUint32(writer, &tag, 1, 0);
    char ok = GonzagoWrite(pStream);
    SP::cVarListSerializer ser((char*)this - 8, &g_15b6618, 0x1a80d26);
    if (ok != 0) {
        if (ser.Serialize(*(SP::cIObjectDatabaseOStream*)pStream) != 0)
            return true;
    }
    return false;
}

// @ 0x01002cc0
bool SimSpace::Read(void* pStream)
{
    SerContainer* ctx = (SerContainer*)pStream;
    IOConnect* pl = ctx->GetConnect();
    void* reader = pl->GetWriter();
    char tag[4];
    EA::IO::ReadInt32((EA::IO::IStream*)reader, (int*)tag, 1, 0);
    char ok = GonzagoRead(pStream);
    SP::cVarListSerializer ser((char*)this - 8, &g_15b6618, 0x1a80d26);
    if (ok != 0) {
        if (ser.Serialize(*(SP::cIObjectDatabaseIStream*)pStream) != 0)
            return true;
    }
    return false;
}

// @ 0x01002ea0
PRec5* FUN_01002ea0(PRec5* first, PRec5* last, PRec5* out)
{
    if (first != last) {
        do {
            first->Slot8(0);
            ++first;
            ++out;
        } while (first != last);
    }
    return out;
}

// @ 0x01002ee0
void FUN_01002ee0()
{
    struct Local { void* vftable; uint32_t tag; };
    ResMan* m = (ResMan*)SP::ResourceManager();
    Local a; a.vftable = (void*)g_13eb428; a.tag = 0x1c135da;
    m->Slot70(0, &a);
    Local b; b.vftable = (void*)g_13eb428; b.tag = 0xe6bce5;
    m->Slot70(0, &b);
}
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0 * FUN_00e39ab0(unsigned int, void *, int *, unsigned int *, int, unsigned int, unsigned int *, int *);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cSPSpaceGfx; }
namespace SP { SP::cSPSpaceGfx * SpaceGfx(); }
namespace SP { void * TribeRelationshipManager(); }
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0 * FUN_00e39ab0(unsigned int, void *, int *, unsigned int *, int, unsigned int, unsigned int *, int *);
namespace SP { namespace W1G2_55 { struct SimpleVectorU32_s555cc0; } }
namespace SP { namespace W1G2_55 { void GetPartPropertyVector(unsigned int, SP::W1G2_55::SimpleVectorU32_s555cc0 *); } }
unsigned char FUN_00685520(int);
namespace SP { class cSPToolManager; }
namespace SP { SP::cSPToolManager * ToolManager(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }

struct il2c_vc0_s01002f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_vc1_s01002f30 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2_s01002f30 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_014953d8[];
struct C_00a1ad60_s01002f30 { int FUN_00a1ad60(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c77bf0_s01002f30 { void FUN_00c77bf0(unsigned int); };
extern "C" void __cdecl FUN_00e39ab0(...);
// @ 0x01002f30
void FUN_01002f30(void)
{
    int v_l48[3];
    int v_l36[3];
    int v_l24[3];
    int v_l12[3];
    int t1009 = (int)((cHashTableD*)((int)((SP::cTerrainEditor*)((int)SP::NounManager()))->GetCurrentTerrainSphere()))->Contains(109167246);
    if ((unsigned char)t1009 == (unsigned char)0) {
        ((C_00c77bf0_s01002f30*)((int)((SP::cTerrainEditor*)((int)SP::NounManager()))->GetCurrentTerrainSphere()))->FUN_00c77bf0(109167246);
        int t1029 = (int)((C_00a1ad60_s01002f30*)(int)((int(__cdecl*)(...))&FUN_00ffbe50)())->FUN_00a1ad60();
        int t1033 = 0;
        if (t1029 != t1033) {
            int t1037 = t1029 + 1288;
            ((SP::cCombatant*)t1037)->SetHealthPoints((float)((float)((il2c_vc0_s01002f30*)t1037)->s22()));
            ((::SP::cSpaceshipUFO*)t1029)->IncrementEnergy((float)(*(float*)((char*)t1029 + 2040)));
        }
        int t1051 = (int)&v_l48;
        int t1052 = (int)&v_l36;
        int t1053 = (int)&v_l24;
        int t1054 = (int)&v_l12;
        (v_l48[0]) = t1033;
        (v_l48[1]) = t1033;
        (v_l48[2]) = t1033;
        (v_l36[0]) = t1033;
        (v_l36[1]) = t1033;
        (v_l36[2]) = t1033;
        (v_l24[0]) = t1033;
        (v_l24[1]) = t1033;
        (v_l24[2]) = t1033;
        (v_l12[0]) = t1033;
        (v_l12[1]) = t1033;
        (v_l12[2]) = t1033;
        FUN_00e39ab0(1471872979, (void *)((void *)t1033), (int *)((int *)t1054), (unsigned int *)((unsigned int *)t1053), (int)t1033, (unsigned int)t1033, (unsigned int *)((unsigned int *)t1052), (int *)((int *)t1051));
        int t1061 = (int)SP::SpaceGfx() + 196;
        if (*(int*)t1061 != t1033) {
            int t1065 = (int)SP::SpaceGfx() + 196;
            ((il2c_vc1_s01002f30*)*(int*)t1065)->s3(1);
            int t1077 = (int)SP::SpaceGfx() + 196;
            int t1076 = *(int*)t1077;
            if (t1076 != t1033) {
                *(int*)t1077 = t1033;
                ((il2c_vc2_s01002f30*)t1076)->s1();
            }
        }
        t1009 = (int)((cTriggerMgr*)((int)SP::TribeRelationshipManager()))->PostTrigger((int)g_014953d8, 1, (int)t1033, (unsigned int *)t1033, (int)t1033, (int)t1033);
    }
}

// @ 0x01003070
void __fastcall FUN_01003070(SimGame_s0100_21a0* self)
{
    UISpace* u = self->mUISpace14;
    if (u != 0) {
        u->FUN_01071570();
        UISpace* u2 = self->mUISpace14;
        if (u2 != 0) {
            self->mUISpace14 = 0;
            u2->Release4();
        }
    }
    MgdObj* m = (MgdObj*)TextureManager_0067ddc0();
    if (m != 0) {
        m->Slot28(0);
        m->Slot24();
    }
}

extern "C" char g_13f09b4[];   // 0x013f09b4 "Simulator" allocation tag

// @ 0x010030c0
extern "C" void __fastcall FUN_010030c0(char* self, int edx_unused)
{
    SimGame_s0100_21a0* game = (SimGame_s0100_21a0*)self;
    if (game->mUISpace14 == 0) {
        void* raw = ::operator new[](0x6ac, (const char*)g_13f09b4, 0, 0, 0, 0);
        UISpace* created;
        if (raw != 0)
            created = ((UISpace*)raw)->Construct();
        else
            created = 0;
        UISpace* previous = game->mUISpace14;
        if (created != previous) {
            if (created != 0)
                created->Ifc0();
            game->mUISpace14 = created;
            if (previous != 0)
                previous->Release4();
        }
        UISpace* current = game->mUISpace14;
        current->Init();
        void* host = game->mField54;
        if (host != 0)
            ((void (__thiscall*)(void*))&::FUN_00ff9390)(host);
    }
    MgdObj* mgr = (MgdObj*)TextureManager_0067ddc0();
    if (mgr != 0) {
        if (GetUniverseContext() == 0) {
            mgr->Slot28((void*)1);
            mgr->Slot24();
            return;
        }
    }
    return;
}

// @ 0x01003160
void __fastcall FUN_01003160(SimGame_s0100_21a0* self)
{    SimTicker_s0100_21a0* t = (SimTicker_s0100_21a0*)SP::SimTicker();
    t->Slot54(self);
    t->Slot54(self->mField70);
    t->Slot54(self->mFieldb8);
    t->Slot54(self->mFieldc0);
    t->Slot54(self->mFieldb4);
    t->Slot54(self->mFieldbc);
    UISpace* u = self->mUISpace14;
    if (u != 0) {
        u->FUN_01071570();
        UISpace* u2 = self->mUISpace14;
        if (u2 != 0) {
            self->mUISpace14 = 0;
            u2->Release4();
        }
    }
    if ((CardPanel*)SP::Timeline() != 0)
        ((::SP::cUIMissionCardPanel*)SP::Timeline())->SetCardsVisibility(false);
    RefMgr* mgr = (RefMgr*)g_167ea54;
    uint32_t id = EA::Hash::FNV1_String8("Planet_Space", 0x811c9dc5, 1);
    mgr->Slot30((void*)id);
}

// @ 0x01003230
void cSPSimulatorSpaceGame::FUN_01003230()
{
    void* ticker = SP::SimTicker();                          // 0x00b3d330
    (*(PFNvp*)((char*)*(void**)ticker + 0x50))(ticker, this);
    (*(PFNvp*)((char*)*(void**)ticker + 0x50))(ticker, mpSub70);
    (*(PFNvp*)((char*)*(void**)ticker + 0x50))(ticker, mpSubB8);

    ::cCitySimulator* sim = g_167a690;
    if (sim == 0)
        g_167a690 = new ("Simulator/SimSingleton", 0, 0, 0, 0) ::cCitySimulator();
    g_167a690->AttachSubsystems();                           // 0x00ae7350

    ::cCitySimulator* sim2 = g_167a690;
    if (sim2 == 0)
        g_167a690 = new ("Simulator/SimSingleton", 0, 0, 0, 0) ::cCitySimulator();
    (*(PFNvp*)((char*)*(void**)ticker + 0x50))(ticker, g_167a690);

    (*(PFNvp*)((char*)*(void**)ticker + 0x50))(ticker, mpSubC0);
    (*(PFNvp*)((char*)*(void**)ticker + 0x50))(ticker, mpSubB4);
    (*(PFNvp*)((char*)*(void**)ticker + 0x50))(ticker, mpSubBC);

    if (mpSpaceUI == 0) {
        ::cSPUISpace* ui = new ("Simulator", 0, 0, 0, 0) ::cSPUISpace();
        ::cSPUISpace* old = mpSpaceUI;
        if (ui != old) {
            if (ui != 0)
                (*(PFNv*)((char*)*(void**)ui + 0x00))(ui);
            mpSpaceUI = ui;
            if (old != 0)
                (*(PFNv*)((char*)*(void**)old + 0x04))(old);
        }
        mpSpaceUI->Init();                                   // 0x01073700
        if (mpEditorResult != 0)
            ((void (__fastcall*)(void*))&FUN_00ff9390)(mpEditorResult);                    // 0x00ff9390
    }

    cUIMissionCardPanel* panel = (cUIMissionCardPanel*)SP::Timeline(); // 0x00b3d400
    if (panel != 0) {
        ((cUIMissionCardPanel_s00e1_7c10*)panel)->RefreshFromMissionList();                     // 0x00e184d0
        panel->SetCardsVisibility(true);                     // 0x00e14c10
    }
    void* sys = g_167ea54;
    (*(PFNvu*)((char*)*(void**)sys + 0x30))(sys, 0x74d2735b);
}

extern const float g_1471064; // 0.5f

// @ 0x010033a0
void UpdateSound()
{
    void* app = SP::App();                                       // 0x0067dd10
    void* frame = (*(PFNpv*)((char*)*(void**)app + 0x50))(app);
    void* mode  = (*(PFNpv*)((char*)*(void**)frame + 0x38))(frame);
    if (mode == 0)
        return;
    cSPCameraControllerSolarSystem* cam =
        (cSPCameraControllerSolarSystem*)(*(PFNpvu*)((char*)*(void**)mode + 0x0c))(mode, 0x303154cc);
    if (cam == 0)
        return;

    int ctx = GetUniverseContext();                          // 0x01021080
    float lo = FUN_01017030(ctx);                            // 0x01017030
    float hi = FUN_01017070(ctx);                            // 0x01017070
    float v = SseClamp(cam->mf68, lo, hi);
    float t = (v - lo) / (hi - lo);
    t *= g_1471064;
    t += (float)(ctx - 1) * g_1471064;
    void* msg = SP::MessageServer();                             // 0x0067dcc0
    (*(PFNv_di*)((char*)*(void**)msg + 0x14))(msg, 0x1959007, &t, 0);
}

// @ 0x01003490
void cSPSimulatorSpaceGame::GalaxyContextActivate()
{
    if (mpInv_40 != 0)
        FUN_00ff3e80((cSpaceInventory*)mpInv_40);                            // 0x00ff3e80
    SP::MessageServer()->MessageSend(0x279a680, 0, 0);

    ((::cSPSpaceGfx*)SP::SpaceGfx())->FUN_010367e0(1);                         // 0x010367e0
    ((::cSPSpaceGfx*)SP::SpaceGfx())->SetEffectEnabled(1);                         // 0x01036830
    ((Behavior*)SP::SpaceGfx())->FUN_01034950(3, -1);                     // 0x01034950

    SP::cSPSpaceGfx* sim = SP::SpaceGfx();
    char* slotAC = (char*)sim + offsetof(SP::cSPSpaceGfx, mpObjAC); // +0xac
    void* ac = *(void**)slotAC;
    (*(PFNvi*)((char*)*(void**)ac + 0x0c))(ac, 0);

    FUN_01021960(2);                                         // 0x01021960
    void* o = SP::EffectsRenderer();                                // 0x0067de00
    char* slotE0 = (char*)*(void**)o + 0xe0;
    (*(PFNvi*)slotE0)(o, GetUniverseContext());

    SP::EffectsManager()->SetAppFlag(0x12, true);
    void* d1 = SP::GraphicsSystem();                               // 0x0067dd40
    (*(PFNvi*)((char*)*(void**)d1 + 0x100))(d1, 1);
    void* d2 = SP::GraphicsSystem();
    (*(PFNvi*)((char*)*(void**)d2 + 0x108))(d2, 1);

    ::cCivData* civ = (::cCivData*)FUN_01021240();               // 0x01021240
    ::SpVectorF* p = civ->GetCities();                         // 0x005c65e0
    SP::SpaceGfx()->FUN_01036940(*p);                        // 0x01036940

    cSPSimulatorSpaceGame* ufo = GetUFOSimulator();          // 0x00ffbe50
    ::cSPGameDataUFO* inv = (::cSPGameDataUFO*)ufo->GetPlayerInventory(); // 0x00a1ad60
    inv->SetDestinationFromCities((int)civ);                      // 0x00c3c360
    inv->PopToDestination();                                 // 0x00c37e60

    typedef H00b3d300* (__stdcall *PFN_NounMgr)(unsigned);
    H00b3d300* te = ((PFN_NounMgr)&SP::NounManager)(0x574ac68); // 0x00b3d300
    ::cTerrainSphere* ts = (::cTerrainSphere*)((SP::cTerrainEditor*)te)->GetCurrentTerrainSphere(); // 0x00f67d90
    ts->FUN_00c77bf0();                                      // 0x00c77bf0

    SP::MessageServer()->MessageSend(0x248976a, 0, 0);
    ((cSPUISpace_s0107_0290*)mpSpaceUI)->ShowSavedGames();                               // 0x01070890

    void* sys = g_167ea54;
    (*(PFNvu*)((char*)*(void**)sys + 0x30))(sys, 0x74d2735b);

    ::cStarMap* map = (::cStarMap*)FUN_01046fc0();               // 0x01046fc0
    ((SP::cStarMap_s0104_88e0*)map)->FilterHelperRebuildAll();                           // 0x01048ce0

    void* gm = SP::GonzagoModelWorld();                          // 0x00b3d520
    if (gm != 0)
        (*(PFNvf*)((char*)*(void**)gm + 0x154))(gm, 0.0f);
}

// @ 0x01003620
void cSPSimulatorSpaceGame::FUN_01003620()
{
    SP::EffectsManager()->SetAppFlag(0x12, false);

    ((::cSPSpaceGfx*)SP::SpaceGfx())->SetEffectEnabled(0);                         // 0x01036830
    SP::cSPSpaceGfx* sim = SP::SpaceGfx();
    char* slotAC = (char*)sim + offsetof(SP::cSPSpaceGfx, mpObjAC); // +0xac
    void* ac = *(void**)slotAC;
    (*(PFNvi*)((char*)*(void**)ac + 0x0c))(ac, 2);

    void* fx2 = SP::EffectsManager();
    void* o = (*(PFNpv*)((char*)*(void**)fx2 + 0x5c))(fx2);
    (*(PFNv*)((char*)*(void**)o + 0x38))(o);

    if (mpSpaceUI != 0) {
        ((cSPUISpace_s0106_da70*)mpSpaceUI)->OnContextDeactivate();                    // 0x0106e270
        ((cSPUISpace_s0106_ea40*)mpSpaceUI)->FUN_0106f380();                           // 0x0106f380
    }
}

// @ 0x01003690
void cSPSimulatorSpaceGame::FUN_01003690()
{
    ::cPlanet* planet = (::cPlanet*)SP::GetActivePlanet();              // 0x01021260
    SP::cPlanetRecord* record = (SP::cPlanetRecord*)planet->mpCiv13c;      // +0x13c

    ((Gm_s00b7daf0*)SP::PlanetImpostorManager())->FUN_00b7dec0();             // 0x00b7dec0
    (((H00b3d2a0* (__stdcall*)(void*, int))&SP::StarManager)(planet, 0))->FUN_00bb5990(); // 0x00b3d2a0 / 0x00bb5990

    if (((cPlanet_s00c8_30f0*)planet)->GetTechLevel() < 4)                          // 0x00c70e00
        ((cPlanet_s00c8_30f0*)planet)->SetNumDefenderUFOs(0);                             // 0x00c70bc0

    mImpostorCaptured = 0;
    mIsCapturingImpostor = 0;
    mImpostorSaved = 0;
    mImpostorOrdered = 0;

    void* o = SP::EffectsRenderer();                                // 0x0067de00
    (*(PFNvi*)((char*)*(void**)o + 0xe0))(o, 0);
    SP::EffectsManager()->SetAppFlag(0x14, true);
    void* d1 = SP::GraphicsSystem();                               // 0x0067dd40
    (*(PFNvi*)((char*)*(void**)d1 + 0x100))(d1, 1);
    void* d2 = SP::GraphicsSystem();
    (*(PFNvi*)((char*)*(void**)d2 + 0x108))(d2, 0);

    SP::cSPSpaceGfx* sim = SP::SpaceGfx();             // 0x00b3d470
    if (void* obj6c = sim->mpObj6c) {                        // +0x6c
        if ((*(PFNcv*)((char*)*(void**)obj6c + 0x10))(obj6c) == 0)
            (*(PFNvi*)((char*)*(void**)sim->mpObj6c + 0x08))(sim->mpObj6c, 0);
    }

    FUN_01021960(0);                                         // 0x01021960
    ((Behavior*)SP::SpaceGfx())->FUN_01034810();                          // 0x01034810
    ((Behavior*)SP::SpaceGfx())->FUN_01034950(1, ((SimPlanet*)planet)->GetPlanetType()); // 0x00c70880 / 0x01034950

    ::cStar* star = (::cStar*)SP::GetActiveStarID();                    // 0x01021230
    cSolarSystem* solar = ((cSolarSystem*)((::S_00c8b770*)star)->Get());            // 0x00c8b770
    if (solar != 0)
        solar->ActivateGraphics(1);                          // 0x00c86c70

    (((H00b3d430* (__stdcall*)(void*, int))&SP::TerraformingManager)(planet, 1))->FUN_00bc2070(); // 0x00b3d430 / 0x00bc2070

    ((s00b2e940::SpaceTool*)SP::GamePlantManager())->FUN_00b2ec80(0); // 0x00b3d3b0 / 0x00b2ec80
    ((BeamMgr2*)SP::FruitManager())->Init();                          // 0x00b3d440 / 0x00b0b150
    ((::cObstacleManager*)SP::ObstacleManager())->Destroy();                        // 0x00b3d3c0 / 0x00b79aa0
    ((CCreature*)SP::CastingManager())->FUN_00acd790();                          // 0x00b3d480 / 0x00acd790

    if (((cPlanet_s00c7_0c00*)planet)->FUN_00c70c00() == 0)                         // 0x00c70c00
        planet->PlanetSimActivate();                         // 0x00c71e70
    ((SP::cSPOLDPaletteItemUIDragAndBuy*)planet)->GetPaletteItem();                                  // 0x008414c0
    ((::cSPSpaceGfx*)sim)->PlanetGfxActivate(planet);                               // 0x01036590

    ::cCivData* civ = (::cCivData*)record->GetStarRecord();                 // 0x00b8de30
    ::SpVectorF* p = civ->GetCities();                         // 0x005c65e0
    SP::SpaceGfx()->FUN_01036940(*p);                        // 0x01036940

    SP::UpdatePlanetLighting(planet);                                    // 0x01021740

    void* ticker = SP::SimTicker();                          // 0x00b3d330
    if (gSimSingleton_167a60c == 0)
        gSimSingleton_167a60c = new ("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton();
    (*(PFNvp*)((char*)*(void**)ticker + 0x50))(ticker, gSimSingleton_167a60c);

    if (gSimSingleton_167a60c == 0)
        gSimSingleton_167a60c = new ("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton();
    gSimSingleton_167a60c->SetSerializer();                              // 0x00c2e4e0

    (((H00b3d430* (__stdcall*)(int))&SP::TerraformingManager)(1))->FUN_00bc0180(); // 0x00b3d430 / 0x00bc0180

    void* sys = g_167ea54;
    unsigned hash = EA::Hash::FNV1_String8("Planet_Space", 0x811c9dc5, 1);   // 0x00932e80
    (*(PFNvu*)((char*)*(void**)sys + 0x30))(sys, hash);

    void* gm = SP::GonzagoModelWorld();                          // 0x00b3d520
    if (gm != 0)
        (*(PFNvf*)((char*)*(void**)gm + 0x154))(gm, ((H00b3d240*)SP::GameViewManager())->FUN_00b35fa0()); // 0x00b3d240 / 0x00b35fa0

    void* layout = TextureManager_0067ddc0();                           // 0x0067ddc0
    if (layout != 0) {
        (*(PFNvp*)((char*)*(void**)layout + 0x10))(layout, g_167ea54);
        (*(PFNvpi*)((char*)*(void**)layout + 0x18))(layout, gm, 3);
        void* mdl = ModelManager();                          // 0x0067dd80
        void* m = (*(PFNpvu*)((char*)*(void**)mdl + 0x1c))(mdl, 0x3fbae24);
        if (m != 0)
            (*(PFNvpi*)((char*)*(void**)layout + 0x18))(layout, m, 0);
        (*(PFNvp*)((char*)*(void**)layout + 0x1c))(layout, ((void* (__stdcall*)(unsigned))SP::EffectsRenderer)(0x20007));
        (*(PFNvu*)((char*)*(void**)layout + 0x48))(layout, 0x5e51c01);
        (*(PFNvi*)((char*)*(void**)layout + 0x28))(layout, 1);
    }

    void* aware = ((::CPlanet*)planet)->FUN_00c71e30();                    // 0x00c71e30
    if (aware != 0) {
        void* a = *(void**)((char*)aware + 0x84);
        g_16dc798->AdjustAwareness(a, 1);                    // 0x01014a80
    }

    void* pm = *(void**)((char*)PlanetModel() + 0x24);       // 0x00b3d350
    char* slot8c = (char*)*(void**)pm + 0x8c;
    (*(PFNvp*)slot8c)(pm, SP::Renderer_0067dd50());                   // 0x0067dd50
    FUN_00cfea20();                                          // 0x00cfea20
}

// @ 0x010039c0
void cSPSimulatorSpaceGame::FUN_010039c0(::cStar* star)
{
    SP::EffectsManager()->SetAppFlag(0x13, false);
    void* fx2 = SP::EffectsManager();
    void* o = (*(PFNpv*)((char*)*(void**)fx2 + 0x5c))(fx2);
    (*(PFNv*)((char*)*(void**)o + 0x38))(o);

    if (mpSpaceUI != 0)
        ((cSPUISpace_s0106_da70*)mpSpaceUI)->OnContextDeactivate();                    // 0x0106e270

    cSolarSystem* solar = ((cSolarSystem*)((::S_00c8b770*)star)->Get());            // 0x00c8b770
    if (solar != 0) {
        solar->ActivateGraphics(0);                          // 0x00c86c70
        void* time = star->mpTime48;
        uint64_t t =((SP::cGameTimeManager*)SP::GameTimeManager())->GetTimeAtStartOfFrame();      // 0x00b3d380 / 0x00b316c0
        *(unsigned*)((char*)time + 0xc) = (unsigned)(t / 60000);
    }
    ((Behavior*)SP::SpaceGfx())->FUN_01034950(0, -1);                     // 0x01034950
}

// @ 0x01003a50
void FUN_01003a50()
{
    cStar* star = (cStar*)SP::GetActiveStarID();                    // 0x01021230

    SP::MessageServer()->MessageSend(0x279a67c, 0, 0);
    SP::EffectsManager()->SetAppFlag(0x13, true);
    void* d1 = SP::GraphicsSystem();                               // 0x0067dd40
    (*(PFNvi*)((char*)*(void**)d1 + 0x100))(d1, 1);
    void* d2 = SP::GraphicsSystem();
    (*(PFNvi*)((char*)*(void**)d2 + 0x108))(d2, 1);

    FUN_01021960(1);                                         // 0x01021960
    void* o = SP::EffectsRenderer();                                // 0x0067de00
    (*(PFNvi*)((char*)*(void**)o + 0xe0))(o, 1);

    (((H00b3d230* (__stdcall*)(unsigned))&SP::GonzagoSystem)(0x1103192))->FUN_00b5cde0(); // 0x00b3d230 / 0x00b5cde0

    void* app = SP::App();                                       // 0x0067dd10
    void* frame = (*(PFNpv*)((char*)*(void**)app + 0x50))(app);
    void* g = (*(PFNpv*)((char*)*(void**)frame + 0x38))(frame);
    void* camRoot = (g != 0)
        ? (*(PFNpvu*)((char*)*(void**)g + 0x0c))(g, 0x303154cc)
        : 0;
    (*(PFNv*)((char*)*(void**)camRoot + 0x58))(camRoot);

    float* p = star->FUN_00c8b360();                         // 0x00c8b360
    float x = p[0];
    float y = p[1];
    float z = p[2];
    float len = sqrtf(x * x + (y * y + z * z));

    SP::SpaceGfx()->SolarContextFinishActivate(len, true);    // 0x01036c20
    ((Behavior*)SP::SpaceGfx())->FUN_010347e0();                          // 0x010347e0
    ((Behavior*)SP::SpaceGfx())->FUN_01034950(2, -1);                     // 0x01034950
    SP::SpaceGfx()->FUN_01036940(SpVectorF(x, y, z));         // 0x01036940
    ((cSolarSystem*)((::S_00c8b770*)star)->Get())->ActivateGraphics(1);             // 0x00c8b770 / 0x00c86c70

    void* sys = g_167ea54;
    (*(PFNvu*)((char*)*(void**)sys + 0x30))(sys, 0x74d2735b);

    void* fx3 = SP::EffectsManager();
    (*(PFNv*)((char*)*(void**)fx3 + 0x48))(fx3);

    SP::MessageServer()->MessageSend(0x2489766, 0, 0);
    ((Behavior*)SP::SpaceGfx())->FUN_01034b90(star);                      // 0x01034b90

    if (g_15b743e != 0 || ((SP::cDirectPropertyList*)g_15fd918)->BoolProp(0xffbdc58d) != 0) { // 0x006a25a0
        SP::MessageServer()->MessageSend(0x1cd20f0, (void*)1, 0);
    }

    void* gm = SP::GonzagoModelWorld();                          // 0x00b3d520
    if (gm != 0)
        (*(PFNvf*)((char*)*(void**)gm + 0x154))(gm, 0.0f);
}

// @ 0x01003c60
void cSPSimulatorSpaceGame::ChangeCameraByOffset(float a, float b)
{
    cSPSimulatorSpaceGame* ufo = GetUFOSimulator();          // 0x00ffbe50
    ::cSPPlayerInventory* inv = (::cSPPlayerInventory*)ufo->GetPlayerInventory(); // 0x00a1ad60
    if (inv == 0 || inv->FUN_00c37170() != 0) {              // 0x00c37170
        int ctx = GetUniverseContext();                      // 0x01021080
        switch (ctx) {
        case 1:
        case 2: {
            void* app = SP::App();                               // 0x0067dd10
            void* frame = (*(PFNpv*)((char*)*(void**)app + 0x50))(app);
            void* g = (*(PFNpv*)((char*)*(void**)frame + 0x38))(frame);
            if (g != 0) {
                cSPCameraControllerSolarSystem* cam =
                    (cSPCameraControllerSolarSystem*)(*(PFNpvu*)((char*)*(void**)g + 0x0c))(g, 0x303154cc);
                if (cam != 0) {
                    cam->mf6c = a * 0.005f + cam->mf6c;
                    cam->mf70 = b * 0.005f + cam->mf70;
                    _ReadWriteBarrier();
                    float lim = ((float (__cdecl*)(int, float))&FUN_01017010)(ctx, cam->mf68); // 0x01017010
                    cam->mf70 = SseClamp(cam->mf70, 0.1f, lim);
                    cam->mf80 = cam->mf70 - cam->FUN_010175b0(ctx, cam->mf68);  // 0x010175b0
                }
            }
            break;
        }
        case 0: {
            void* app = SP::App();
            void* frame = (*(PFNpv*)((char*)*(void**)app + 0x50))(app);
            void* g = (*(PFNpv*)((char*)*(void**)frame + 0x38))(frame);
            if (g != 0) {
                cSPCameraControllerSolarSystem* cam =
                    (cSPCameraControllerSolarSystem*)(*(PFNpvu*)((char*)*(void**)g + 0x0c))(g, 0x303154cd);
                if (cam != 0) {
                    cam->FUN_01017170(mfCamOffset_3c * a);   // 0x01017170
                    cam->PitchRotation(mfCamOffset_3c * b);   // 0x010171b0
                }
            }
            break;
        }
        }
    }
}

// ---- helpers for the interceptor-UFO update (slice s01003df0) ----
inline float LengthNeverZero_01003df0(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
// Inline here with its body visible: 0x01003df0 shares stack slots across the call, which cl does only when it can see
// what the callee writes. The matched definition is in SPCastingManager.cpp; precise, so that these stay plain divisions.
#pragma float_control(precise, on, push)
namespace SP { inline __declspec(noinline) cSPVector3 normalized_safe(const Vector3& v)  // 0x00449c20
{
    const float length = LengthNeverZero_01003df0(v);
    cSPVector3 unit;
    unit.x = v.x / length;
    unit.y = v.y / length;
    unit.z = v.z / length;
    return unit;
} }
#pragma float_control(pop)

namespace s01003df0 {
struct Q { float x, y, z, w; };
struct V3Ops {
    static Vector3 sub(const Vector3& a, const Vector3& b) {
        Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
    }
};
__forceinline Vector3* SdfNormalize(Vector3* out, const Vector3* v) { return SP::normalized_safe(out, v); }      // 0x00449c20
__forceinline void SdfQuatFromFacingUp(Q* out, const Vector3* facing, const Vector3* up) { SP::QuaternionFromFacingAndUp_0069b600(out, facing, up); }  // 0x0069b600
template <int N, bool Many = (N >= 16)> struct SymbolNumbers {
    static __forceinline void Reserve()
    {
        int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0;
        int n8 = 0, n9 = 0, n10 = 0, n11 = 0, n12 = 0, n13 = 0, n14 = 0, n15 = 0;
        SymbolNumbers<N - 16>::Reserve();
    }
};
template <int N> struct SymbolNumbers<N, false> {
    static __forceinline void Reserve() { int number = 0; SymbolNumbers<N - 1>::Reserve(); }
};
template <> struct SymbolNumbers<0, false> { static __forceinline void Reserve() {} };
__forceinline cSPVector3 Minus(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
__forceinline cSPVector3 Plus(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
__forceinline cSPVector3 Times(const Vector3& v, float s) { Vector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
__forceinline cSPVector3 Negative(const Vector3& v) { Vector3 r; r.x = -v.x; r.y = -v.y; r.z = -v.z; return r; }
__forceinline cSPVector3 Cross(const Vector3& a, const Vector3& b) { return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
__forceinline cSPVector3 ScaledBy(const Vector3& v, float s) { cSPVector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
__forceinline cSPVector3 Opposite(const Vector3& v) { cSPVector3 r; r.x = -v.x; r.y = -v.y; r.z = -v.z; return r; }
__forceinline void SdfGetFloatProperty(void* propList, uint32_t id, float* value) { SP::GetFloatProperty((const ::SP::cPropertyList*)propList, id, *value); }  // 0x0040cf10
__forceinline float SdfFloatProperty(void* propList, uint32_t id, float value) { SdfGetFloatProperty(propList, id, &value); return value; }
struct SdfUniverse { char pad0[0x10]; void* mpPropList; };                // +0x10
struct SdfStar { char pad0[0x70]; uint32_t mStarID; const Vector3& GetPosition(); }; // 0x005c65e0
struct SdfStarHolder {
    int GetOwnerID();                 // 0x00b1fdb0
    const Vector3& GetPosition();     // 0x005c65e0
};
__forceinline SdfStarHolder* SdfGetCurrentStar() { return (SdfStarHolder*)::FUN_01021240(); }
struct SdfEmpire {
    __forceinline bool IsHostileToPlayer() { return ((bool(__thiscall*)(void*))&::cEmpireIsHostileToPlayer)(this); }         // 0x00c309e0
    __forceinline bool IsAtWarWithPlayer() { return ((bool(__thiscall*)(void*))&::cEmpireFUN_00c31640)(this); }         // 0x00c31640
};
struct SdfStarMgr { __forceinline SdfEmpire* GetEmpireByID(int id) { return (SdfEmpire*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(id); } };                   // 0x00ba9370
struct SdfSphere { __forceinline bool HasModel(uint32_t id) { return ((cHashTableD*)this)->Contains(id); } };                          // 0x00c772c0
struct SdfTerrain { __forceinline SdfSphere* GetCurrentTerrainSphere() { return (SdfSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } };               // 0x00f67d90
struct SdfGameMode { __forceinline bool IsPaused() { return ((bool (__fastcall*)(void*))&FUN_00ac80f0)(this); } };                                    // 0x00ac80f0
__forceinline SdfGameMode* SdfGameModeManager() { return (SdfGameMode*)::SP::TribeRelationshipManager(); }   // 0x00b3d4d0
__forceinline void* SdfGetPlayerEmpire() { return ::SP::GetPlayerEmpire(); }
__forceinline int SdfGetUniverseContext() { return ::GetUniverseContext(); }                                              // 0x01021080
struct SdfStarMap { void RemoveVisual(uint32_t a, uint32_t b, int c, int d); }; // 0x01045ae0
SdfStarMap* SdfStarMapGet();                                                // 0x01046fc0
#pragma pack(push, 4)
struct SdfUFO {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsDestroyed();        // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual int  GetPoliticalID();     // +0x4c
    void SetDestination(const Vector3* p);         // 0x00c3bfe0
    __forceinline void PopToDestination() { ((::cSPGameDataUFO*)this)->PopToDestination(); }                       // 0x00c37e60
    void SetOrientation(const Q* q);               // 0x00c5ae00
    __forceinline void LeaveStar(SdfStar* star) { ((::cSPGameDataUFO*)this)->SetDestinationFromCities((int)star); }                 // 0x00c3c360
    float GetSize();                               // 0x00c3ae70
    char pad04[(0x34 - 0x04)];
    cSpatialObject mSpatial;                       // +0x34
    char pad38[0x508 - 0x34 - sizeof(cSpatialObject)];
    SP::cCombatant mCombatant;                       // +0x508
    char pad5d0[0x648 - 0x508 - sizeof(SP::cCombatant)];
    SP::cSPTimer mOrbitTimer;                          // +0x648
    char pad668[0x694 - 0x648 - sizeof(SP::cSPTimer)];
    Vector3 mOrbitAxis;                            // +0x694
    char pad6a0[(0x6b0 - 0x6a0)];
    int mOrbitPeriod;                              // +0x6b0
    char pad6b4[(0x714 - 0x6b4)];
    int mState;                                    // +0x714
    char pad718[(0x74c - 0x718)];
    bool mbInFlight;                               // +0x74c
    char pad74d[3];
    char pad750[(0x76c - 0x750)];
    int mDamageMode;                               // +0x76c
    char pad770[(0x7b0 - 0x770)];
    SdfStar* mpTargetStar;                         // +0x7b0
};
#pragma pack(pop)

__forceinline SdfUFO* SdfGetPlayerInventory()
{
    return reinterpret_cast<SdfUFO*>(GetUFOSimulator()->GetPlayerInventory());
}
} // namespace s01003df0
using namespace s01003df0;

// @ 0x01003df0
bool cSPSimulatorSpaceGame_s0100_77e0::UpdateInterceptorUFO(cSPGameDataUFO_s0100_77e0* ufoArg, bool abandon)
{
    struct Local {
        static __forceinline bool Not(bool b) { return b ? false : !b; }   // tests b twice, as the register choice needs
        static __forceinline SP::cCombatant* AsTarget(SdfUFO* u) { return u ? &u->mCombatant : 0; }
    };
    SdfUFO* ufo = (SdfUFO*)ufoArg;
    if (ufo->IsDestroyed() || !ufo->mpTargetStar)
        return true;

    SdfGetPlayerEmpire();
    SdfUFO* player = SdfGetPlayerInventory();
    const Vector3& playerPos = *player->mSpatial.GetPosition();
    bool bothInFlight = player->mbInFlight && ufo->mbInFlight;

    SdfEmpire* empire = (SdfEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ufoArg->GetPoliticalID());
    SdfSphere* sphere = ((SdfTerrain*)SP::NounManager())->GetCurrentTerrainSphere();
    bool atWar = sphere->HasModel(0x5f1f0bc) && Local::Not(sphere->HasModel(0x5f1f0ca));
    bool hostile = !empire || empire->IsHostileToPlayer();
    atWar = !empire || empire->IsAtWarWithPlayer() || atWar;

    switch (SdfGetUniverseContext()) {
    case 2: {
        float t = 0.0f;
        SymbolNumbers<130>::Reserve();   // emits no code: orders the operands of the vector products below
        void* const properties = ((SdfUniverse*)::g_16dc798)->mpPropList;
        float range = SdfFloatProperty(properties, 0x55e7dad, 10.0f);
        range *= range;

        bool leave = false;
        if (abandon || player->mCombatant.GetDamageState() == 2 || (!hostile && !atWar)) {
            leave = true;
        } else {
            SdfStarHolder* cur = SdfGetCurrentStar();
            if (cur && cur->GetOwnerID() != -1 && cur->GetOwnerID() != ufo->GetPoliticalID()) {
                const cSPVector3 d = Minus(cur->GetPosition(), playerPos);
                float sum = d.x * d.x;
                sum += d.y * d.y;
                sum += d.z * d.z;
                if (sum < range)
                    leave = true;
            }
            if (!leave) {
                const cSPVector3 d = Minus(playerPos, ufo->mpTargetStar->GetPosition());
                float sum = d.x * d.x;
                sum += d.z * d.z;
                sum += d.y * d.y;
                if (sum > range)
                    leave = true;
            }
        }
        if (leave) {
            ufo->mState = 6;
            ufo->LeaveStar(ufo->mpTargetStar);
            uint32_t starID = ufo->mpTargetStar->mStarID;
            SdfStarMapGet()->RemoveVisual(starID, 0xb7735c3, 0, 0);
            break;
        }

        const Vector3& tp = ufo->mpTargetStar->GetPosition();
        SdfStar* const target = ufo->mpTargetStar;
        SdfStar* const current = (SdfStar*)SdfGetCurrentStar();
        cSPVector3 dir = target == current
            ? (const cSPVector3&)::kYAxis_15b64c4 : target != current ? SP::normalized_safe(Minus(tp, playerPos)) : (const cSPVector3&)::kYAxis_15b64c4;

        if (!bothInFlight || SdfGameModeManager()->IsPaused()) {
            ufo->mOrbitTimer.Reset();
            const cSPVector3 dest = Plus(playerPos, ScaledBy(dir, ::kUFOEscortDistance));
            ufo->SetDestination(&dest);
        } else {
            SP::cSPTimer& timer = ufo->mOrbitTimer;
            if (!timer.IsRunning())
                timer.Restart();
            unsigned __int64 elapsed = timer.GetElapsedTime();
            t = (float)elapsed * 0.001f;
            int period = ufo->mOrbitPeriod + ::kUFOOrbitPeriodBias;

            const cSPVector3 up = fabsf(dir.z) < 0.99998474f
                ? SP::normalized_safe(Minus(::kZAxis, Times(dir, dir.z))) : (const cSPVector3&)::kYAxis_15b64c4;
            float angle = -((::kOrbitSpeed * t) / (period * ::kUFOOrbitPeriodScale));
            const cSPVector3 side = SP::normalized_safe(Cross(Opposite(dir), up));
            float r = sinf(period * angle) * ::kUFOOrbitWobble;
            float ca = cosf(angle) * r;
            float sa = sinf(angle) * r;
            const cSPVector3 around = SP::normalized_safe(Plus(Plus(ScaledBy(up, ca), dir), ScaledBy(side, sa)));
            const cSPVector3 dest = Plus(playerPos, ScaledBy(around, ::kUFOEscortDistance));
            ufo->SetDestination(&dest);
            Q q;
            SdfQuatFromFacingUp(&q, &Negative(around), &up);
            ufo->SetOrientation(&q);
            ufo->PopToDestination();
        }

        SdfUFO* best = 0;
        if (hostile && ufo->mDamageMode != 3) {
            if (player->mDamageMode != 3)
                best = player;
            const cSPVector3 pos = *ufo->mSpatial.GetPosition();
            float bestDist = 3.402823466e+38F;
            for (SdfUFO** it = (SdfUFO**)mUFOsBegin; it != (SdfUFO**)mUFOsEnd; ++it) {
                SdfUFO* other = *it;
                if (other->mState == 3 && other->mDamageMode != 3) {
                    const Vector3* op = other->mSpatial.GetPosition();
                    float dx = pos.x - op->x;
                    float dy = pos.y - op->y;
                    float dz = pos.z - op->z;
                    float d = dz * dz + dy * dy + dx * dx;
                    if (d < bestDist) { bestDist = d; best = other; }
                }
            }
        }
        ufo->mCombatant.FireAtTarget(Local::AsTarget(best));
        break;
    }
    case 1: {
        float radius = (player->GetSize() + 1.0f) * ::kUFOOrbitRadiusScale;
        if (!bothInFlight || SdfGameModeManager()->IsPaused()) {
            ufo->mOrbitTimer.Reset();
            const cSPVector3 dest = Plus(Times(ufo->mOrbitAxis, radius), playerPos);
            ufo->SetDestination(&dest);
        } else {
            SP::cSPTimer& timer = ufo->mOrbitTimer;
            if (!timer.IsRunning())
                timer.Restart();
            unsigned __int64 elapsed = timer.GetElapsedTime();
            float t = (float)elapsed * 0.001f;
            int period = ufo->mOrbitPeriod + ::kUFOOrbitPeriodBias;

            const Vector3& axis = ufo->mOrbitAxis;
            const cSPVector3 up = ufo->mOrbitAxis.x * ::kZAxis.x + ufo->mOrbitAxis.y * ::kZAxis.y + ufo->mOrbitAxis.z * ::kZAxis.z < 0.99998474f
                ? SP::normalized_safe(Minus(::kZAxis, Times(axis, axis.x * ::kZAxis.x + axis.y * ::kZAxis.y + axis.z * ::kZAxis.z))) : (const cSPVector3&)::kYAxis_15b64c4;
            float angle = -((t * ::kOrbitSpeed) / (period * ::kUFOOrbitPeriodScale));
            const cSPVector3 side = SP::normalized_safe(Cross(Opposite(ufo->mOrbitAxis), up));
            float r = sinf(period * angle) * ::kUFOOrbitWobble;
            float ca = cosf(angle) * r;
            float sa = sinf(angle) * r;
            const cSPVector3 around = SP::normalized_safe(Plus(Plus(ScaledBy(up, ca), axis), ScaledBy(side, sa)));
            const cSPVector3 dest = Plus(Times(around, radius), playerPos);
            ufo->SetDestination(&dest);
            Q q;
            SdfQuatFromFacingUp(&q, &Negative(around), &up);
            ufo->SetOrientation(&q);
            ufo->PopToDestination();
        }

        if (hostile) {
            const cSPVector3 pos = *ufo->mSpatial.GetPosition();
            SdfUFO* best = player;
            float bestDist = 3.402823466e+38F;
            for (SdfUFO** it = (SdfUFO**)mUFOsBegin; it != (SdfUFO**)mUFOsEnd; ++it) {
                SdfUFO* other = *it;
                if (other->mState == 3) {
                    const Vector3* op = other->mSpatial.GetPosition();
                    float dx = pos.x - op->x;
                    float dy = pos.y - op->y;
                    float dz = pos.z - op->z;
                    float d = dz * dz + dy * dy + dx * dx;
                    if (d < bestDist) { bestDist = d; best = other; }
                }
            }
            ufo->mCombatant.FireAtTarget(Local::AsTarget(best));
        } else if (!atWar) {
            ufo->mState = 6;
            ufo->SetDestination(&Times(SP::normalized_safe(*ufo->mSpatial.GetPosition()), 3000.0f));
        }
        break;
    }
    }

    return false;
}

// @ 0x01004bb0
struct PosseSlotIface {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual int  GetKey();
};
void* SimGame::f4bb0(int key)
{
    int** it = *(int***)(raw + 0x78);
    if (it != *(int***)(raw + 0x7c)) {
        do {
            int* p = *it;
            int r = ((PosseSlotIface*)p)->GetKey();
            if (r == key && p[0x1c5] == 3)
                return p;
            ++it;
        } while (it != *(int***)(raw + 0x7c));
    }
    return 0;
}

// @ 0x01004c00
int SimGame::f4c00()
{
    int n = 0;
    int** it = *(int***)(raw + 0x78);
    int** end = *(int***)(raw + 0x7c);
    for (; it != end; ++it) {
        if ((*it)[0x1c5] == 8) ++n;
    }
    return n;
}

// @ 0x01004c30
char SimGame::f4c30()
{
    void* sim = FUN_00ffbe50();
    void* inv = ((SP::cSPSimulatorSpaceGame*)E(sim))->GetPlayerInventory();
    int target = *(int*)((char*)inv + 0x544);
    int** it = *(int***)(raw + 0x78);
    if (it != *(int***)(raw + 0x7c)) {
        do {
            int* p = *it;
            if (p[0x1c5] == 8) {
                int r = ((PosseSlotIface*)p)->GetKey();
                if (r == target) return 1;
            }
            ++it;
        } while (it != *(int***)(raw + 0x7c));
    }
    return 0;
}

// @ 0x01004c80
void SimGame::f4c80(float* dir)
{
    cSPSimulatorSpaceGame* game = (cSPSimulatorSpaceGame*)raw;
    void* app = SP::App();
    void* a1 = ((void*(__thiscall*)(void*))VTP(app)[0x50 / 4])(app);
    void* a2 = ((void*(__thiscall*)(void*))VTP(a1)[0x38 / 4])(a1);
    if (!a2) return;
    cSPCameraControllerSolarSystem* esi = (cSPCameraControllerSolarSystem*)((void*(__thiscall*)(void*, u32))VTP(a2)[0x0c / 4])(a2, 0x303154cc);
    if (!esi) return;
    void* sim = FUN_00ffbe50();
    void* inv = ((SP::cSPSimulatorSpaceGame*)E(sim))->GetPlayerInventory();
    float x = dir[0] - *(float*)((char*)inv + 0x718);
    float y = dir[1] - *(float*)((char*)inv + 0x71c);
    float z = dir[2] - *(float*)((char*)inv + 0x720);
    float len2 = x * x + y * y + z * z;
    if (len2 <= 0.0f) return;
    float inv2 = 1.0f / len2;
    x *= inv2; y *= inv2; z *= inv2;
    esi->mfC8 = esi->mf6c;
    esi->mfC0 = esi->mf70;
    int ctx = GetUniverseContext();
    float timer;
    if (ctx == 1) timer = game->mf38;
    else if (ctx == 2) timer = game->mf34;
    else return;
    float f = timer * gSpaceGamePi;
    x = -x; y = -y; z = -z;
    float out[3];
    FUN_01042480(out, &x);
    esi->mfCC = out[2];
    esi->mfC4 = out[1];
    esi->mfC4 = out[1] - f;
    esi->mfD0 = 0.0f;
    esi->mbD4 = 1;
}

struct PlanetList_1004e50 { char pad_00[0x10]; ::cPlanet** mpBegin; ::cPlanet** mpEnd; };
struct StarManager_1004e50 { void* FUN_00ba70a0(); };                                  // 0x00ba70a0
// @ 0x01004e50
namespace SP {
void BlowUpPlanet()
{
    struct Key3 { int x, y, z; Key3() : x(0), y(0), z(0) {} };
    if (GetUniverseContext() != 0)
        return;
    void* record = SP::GetActivePlanetRecord();
    void* planet = SP::GetActivePlanet();
    void* star = (void*)((SP::cPlanetRecord*)record)->GetStarRecord();
    ((SP::cPlanetRecord*)record)->SetIsBlownUp(true);
    SimCivObject_SetPlanetTechLevel((SimCivObject_c7*)record, 0);
    ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AutoTest(0x5c54d48f, 1);
    if (star == (void*)((::SP::cSPEditorVerbIcon*)SP::StarManager())->GetIconData() && record == ((SP::cStarRecord*)star)->GetPlanetRecord(0))
        ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AutoTest(0xc280a311, 1);
    PlanetList_1004e50* solar = (PlanetList_1004e50*)((::S_00c8b770*)SP::GetActiveStarID())->Get();
    if (solar != 0) {
        const int count = solar->mpEnd - solar->mpBegin;
        for (int i = 0; i < count; ++i) {
            ::cPlanet* other = solar->mpBegin[i];
            if ((void*)((C_00c71530*)other)->Get() == planet) {
                void* moon = other->mpCiv13c;
                ((SP::cPlanetRecord*)moon)->SetIsBlownUp(true);
                SimCivObject_SetPlanetTechLevel((SimCivObject_c7*)moon, 0);
            }
        }
    }
    ((::cStarRecord*)star)->SetBlownUp(true);
    Key3 a, b, c, d; FUN_00e39ab0(0x57779cbb, 0, (int*)&d, (unsigned int*)&c, (u32)((::cStarRecordRef_s00ce_6950*)record)->GetCommContext(), 0, (unsigned int*)&b, (int*)&a);
    ((cAppModeSpace_s00fd_dba0*)AppModeSpace())->TransitionFromPlanetToSolar(false);
}
}  // namespace SP



// @ 0x010050d0
void __stdcall f50d0(int param)
{
    void* nouns = SP::NounManager();
    void* civ = ((SP::cGameNounManager*)E(nouns))->GetPlayerCivilization();
    if (!civ) return;
    if ((int)(intptr_t)((::S_00bf01e0*)E(civ))->Count() <= 0) return;
    int* v = (int*)(intptr_t)((::cCivilization_s00be_f6c0*)E(civ))->GetTribes();
    int* it = (int*)v[0];
    int* end = (int*)v[1];
    for (; it != end; ++it) {
        void* z = ((::CColonyEntry_s00bd_9e30*)E((void*)*it))->GetCity();
        if (z) {
            void* obj = (void*)((char*)z + 0x34);
            ((void(__thiscall*)(void*, int))VTP(obj)[0x54 / 4])(obj, param);
        }
    }
}

// @ 0x01005130
void cSPSimulatorSpaceGame::InitMiniMap()
{
    char* s = (char*)this;
    void* m = ((::MinimapHost_s0106_7e60*)E(*(void**)(s + 0x14)))->GetPanel();
    if (m) {
        E(m)->FUN_00e0fb50();
        E(m)->FUN_00e0ad00(4);
        E(m)->FUN_00e0e1a0();
    }
    ((cSPUISpace_s0106_a0a0*)E(*(void**)(s + 0x14)))->FUN_0106ab20(1);
    ((SPUISpace*)E(*(void**)(s + 0x14)))->ToggleStarmapFilters(0);
    void* nouns = SP::NounManager();
    E(nouns)->FUN_00b22960();
}



// @ 0x010052d0
char SimGame::f52d0(int id)
{    struct Elem { int pad[3]; int m0C; int pad2; };
    struct EmbVecV { Elem* volatile mpBegin; Elem* mpEnd; };
    EmbVec* v = (EmbVec*)(raw + 0xdc);
    int i = 0;
    int n = (int)(v->mpEnd - v->mpBegin);
    if (n > 0) {
        int* p = &((EmbVecV*)(raw + 0xdc))->mpBegin->m0C;
        do {
            if (*p == id) return 1;
            p += 5;
            ++i;
        } while (i < n);
    }
    return 0;
}

// @ 0x01005320
void SimGame::f5320()
{
    char* s = (char*)raw;
    char* it = *(char**)(s + 0);
    char* end = *(char**)(s + 4);
    for (; it < end; it += 0x14) {
        ((void(__thiscall*)(void*, int))VTP(it)[8 / 4])(it, 0);
    }
    void* base = *(void**)(s + 0);
    if (base && *(int*)((char*)base - 4) != 0) {
        operator delete[](base);
    }
}

// @ 0x010053a0
bool f53a0()
{
    void* s = gSimulatorSpaceGameInstance;
    void* o = *(void**)((char*)s + 0x40);
    void** vt = *(void***)o;
    char (__thiscall* fn)(void*, u32) = (char (__thiscall*)(void*, u32))vt[0x74 / 4];
    bool found = fn(o, (u32)(uintptr_t)&gWormholeKey) != 0;
    return found;
}

namespace Ns00ae9490 { struct AutoRef { AutoRef* Reset(); }; }   // 0x00ae9790
struct CStub { void* FUN_00befee0(float*, int); };               // 0x00befee0
namespace SP { struct cSPSimulatorPlayerUFO_s00ff_c230 { void SetPlanetDestination(float*, unsigned char, unsigned char, unsigned char, unsigned char); }; }   // 0x00ffc350
// What the space game asks of the objects a click or a menu message is about.
namespace SpaceInput {
struct Position {
    float x, y, z;
    __forceinline Position() {}
    __forceinline Position(const Position& p) : x(p.x), y(p.y), z(p.z) {}
};
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct Unknown : Slots<3> { virtual void* AsInterface(uint32_t id); };    // +0x0c
struct Value {                                                    // EA::Variant
    void*    mpData;
    uint32_t mPad04[3];
    uint8_t  mFlags;
    uint8_t  mPad11;
    uint16_t mType;
    __forceinline void* GetPointer()
    {
        if (mFlags & 0x30)
            return mpData;
        if (mType == 0)
            return 0;
        return this;
    }
};
struct Arguments : Slots<7> { virtual Value* GetArgument(int index); };   // +0x1c
struct SpaceMessage : Slots<4> { virtual Arguments* GetArguments(); };  // +0x10
struct Clock { char mPad00[0x48]; uint32_t mPauseFlags; __forceinline bool IsPaused() const { return (mPauseFlags & 1) != 0; } };
struct SpaceStar { char mPad00[0x48]; uint32_t mID; const Position& GetCities(); __forceinline int Get() { return ((::C_00801920*)this)->Get(); } };   // 0x005c65e0
struct PlanetRecord;
struct SpacePlanet : Slots<11> {
    virtual const Position& GetPosition();                        // +0x2c
    char          mPad04[0x13c - 4];
    PlanetRecord* mpRecord;                                       // +0x13c
};
struct ActivePlanet : Slots<48> { virtual void Release(); };      // +0xc0
struct PlanetRef {                                                // EA::AutoRefCount<SP::cPlanet>
    SpacePlanet* mpObject;
    __forceinline PlanetRef() : mpObject(0) {}
    __forceinline ~PlanetRef() { if (mpObject) ((ActivePlanet*)mpObject)->Release(); }
    __forceinline PlanetRef* Reset() { return (PlanetRef*)((Ns00ae9490::AutoRef*)this)->Reset(); }
    __forceinline SpacePlanet* operator->() const { return mpObject; }
};
struct SpaceCity { char mPad000[0x120]; SpacePlanet mSpatial; };
struct Civilization {
    __forceinline int Count() const { return ((const ::S_00bf01e0*)this)->Count(); }
    __forceinline SpaceCity* FindCity(const Position& position) { return (SpaceCity*)((::CStub*)this)->FUN_00befee0((float*)&position, 0); }
};
struct SpaceView : Slots<14> { virtual Position GetGroundPosition(int kind, Position position); };         // +0x38
struct SolarSystemCamera { char mPad00[0xb4]; float mZoom; char mPadb8[0xd7 - 0xb8]; bool mZooming; };
struct CameraManager : Slots<14> { virtual void* GetActiveController(); };   // +0x38
struct Application : Slots<20> { virtual CameraManager* GetCameraManager(); };   // +0x50
struct ClickedUFO { char mPad000[0x508]; char mTarget[0x714 - 0x508]; int mState; };
struct ClickedShip { char mPad000[0x518]; char mTarget[4]; };
struct ClickedTurret { char mPad000[0x588]; char mTarget[4]; };
struct StarMarker { char mPad00[0x34]; int mHidden; };
struct SpaceGame { char mPad00[0x40]; ::cSPPlayerInventory* mpInventory; __forceinline int GetToolInHand() { return (int)mpInventory->GetActiveTool(); } __forceinline void FaceCameraTowards(const Position& position) { ((::SimGame*)this)->f4c80((float*)&position); } };
__forceinline Clock* GetClock() { return (Clock*)SP::GameTimeManager(); }
}
extern "C" int __fastcall cEmpireFUN_00c30c60(struct cEmpire*) throw(...);   // 0x00c30c60, GetHomeStar

struct BioElemSort_010219b0; void FUN_010219b0(int, BioElemSort_010219b0*);   // 0x010219b0
SpaceInput::SpacePlanet* AsPlanet(SpaceInput::Unknown* object);        // 0x01002df0
SpaceInput::StarMarker* AsStarMarker(SpaceInput::Unknown* object);   // 0x010662d0
SpaceInput::SolarSystemCamera* AsSolarSystemCamera(void* controller);   // 0x00c375b0

// @ 0x010053c0
// Answers the messages of the space game's controls: look at home, fly to a planet, or use the tool in hand on what was clicked.
bool SimGame::f53c0(int message, int* p)
{
    using namespace SpaceInput;
    SpaceGame* const self = (SpaceGame*)this;
    Arguments* const arguments = ((SpaceInput::SpaceMessage*)p)->GetArguments();
    Unknown* const clicked = (Unknown*)arguments->GetArgument(0)->GetPointer();
    Unknown* const object = clicked ? (Unknown*)clicked->AsInterface(0x17f243b) : 0;
    const uint32_t pauseFlags = GetClock()->mPauseFlags;
    if (pauseFlags & 1)
        return true;
    arguments->GetArgument(1);
    const int tool = self->GetToolInHand();

    switch ((uint32_t)message) {
    case 0x2e81d88:
        switch (GetUniverseContext()) {
        case 2: {
            SpaceStar* const home = (SpaceStar*)cEmpireFUN_00c30c60((::cEmpire*)SP::GetPlayerEmpire());
            SpaceStar* const star = (SpaceStar*)SP::GetActiveStarID();
            if (home && star->mID != (uint32_t)home)
                self->FaceCameraTowards(home->GetCities());
            break;
        }
        case 1: {
            ::cEmpire* const empire = (::cEmpire*)SP::GetPlayerEmpire();
            const uint32_t homeStar = (uint32_t)cEmpireFUN_00c30c60(empire);
            PlanetRecord* const homePlanet = (PlanetRecord*)cEmpireGetHomePlanet(empire);
            SpaceStar* const star = (SpaceStar*)SP::GetActiveStarID();
            SpaceInput::SpacePlanet* const planet = (SpaceInput::SpacePlanet*)SP::GetActivePlanet();
            if (homePlanet && star->mID == homeStar && planet->mpRecord != homePlanet) {
                PlanetRef target;
                ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)homePlanet, (n00bb59b0::cPlanet**)target.Reset());
                self->FaceCameraTowards(target->GetPosition());
            } else {
                self->FaceCameraTowards(*(const Position*)&g_16dc100);
            }
            break;
        }
        case 0:
            if (!GetClock()->IsPaused()) {
                Civilization* const civilization = (Civilization*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization();
                if (civilization && civilization->Count() > 0) {
                    const Position ground = ((SpaceView*)SP::GameViewManager())->GetGroundPosition(0, *(const Position*)&g_16dc100);
                    SpaceCity* const city = civilization->FindCity(ground);
                    if (city)
                        ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)GetUFOSimulator())->SetPlanetDestination((float*)&city->mSpatial.GetPosition(), false, true, false, false);
                }
            }
            break;
        }
        break;
    case 0x22d38ee: {
        SpaceInput::SpacePlanet* const planet = AsPlanet(object);
        if (planet && SP::GetActivePlanet() != planet) {
            if (self->mpInventory)
                FUN_00ff3e80((cSpaceInventory*)self->mpInventory);
            ((cSPSimulatorPlayerUFO_s00ff_d220*)GetUFOSimulator())->FlyToPlanet((SP::cPlanet*)planet);
            PlanetRecord* const record = planet->mpRecord;
            FUN_010219b0((int)FUN_01021240(), (BioElemSort_010219b0*)record);
        }
        break;
    }
    case 0x3056566:
        if (GetUniverseContext() == 0) {
            ClickedUFO* const ufo = (ClickedUFO*)FUN_00b67740(object);
            if (ufo && ufo->mState != 0 && ufo->mState != 3)
                ((cSPSimulatorPlayerUFO_s00ff_d220*)GetUFOSimulator())->FUN_00ffd710(tool, ufo->mTarget);
        }
        break;
    case 0x4dd13d1: {
        ClickedTurret* const turret = (ClickedTurret*)FUN_00b18720(object);
        if (turret)
            ((cSPSimulatorPlayerUFO_s00ff_d220*)GetUFOSimulator())->FUN_00ffd710(tool, turret->mTarget);
        break;
    }
    case 0x5417b45:
        if (object)
            object->AsInterface(0x13f94d4);
        break;
    case 0x589c84b: {
        StarMarker* const marker = AsStarMarker(object);
        if (marker && marker->mHidden == 0) {
            const int kind = ((SpaceStar*)FUN_01021240())->Get();
            if (kind == 2) {
                if (!f53a0())
                    break;
            } else if (kind != 1) {
                break;
            }
            SolarSystemCamera* const camera = AsSolarSystemCamera(((Application*)SP::App())->GetCameraManager()->GetActiveController());
            if (camera) {
                camera->mZooming = true;
                camera->mZoom = FUN_01017030(1);
            }
        }
        break;
    }
    case 0x57df7e0:
        if (object) {
            ClickedShip* const ship = (ClickedShip*)object->AsInterface(0x244d3c0);
            if (ship)
                ((cSPSimulatorPlayerUFO_s00ff_d220*)GetUFOSimulator())->FUN_00ffd710(tool, ship->mTarget);
        }
        break;
    case 0x54a7806:
        if (object) {
            ClickedUFO* const ufo = (ClickedUFO*)object->AsInterface(0x137e8e0);
            if (ufo)
                ((cSPSimulatorPlayerUFO_s00ff_d220*)GetUFOSimulator())->FUN_00ffd710(tool, ufo->mTarget);
        }
        break;
    }
    return true;
}

struct R_s01005800 {
    static int __cdecl FUN_00685520(...);
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00b3d390(...);
    static int __cdecl FUN_00ffbe50(...);
};
struct il2c_vc0_s01005800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc1_s01005800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int);
};
struct il2c_vc2_s01005800 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int, int, int);
};
struct il2c_vc3_s01005800 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_016dc648[];
extern "C" unsigned char g_016dc64c[];
extern "C" unsigned char g_016dc650[];
extern "C" unsigned char g_016dc654[];
extern "C" unsigned char g_016dc658[];
extern "C" unsigned char g_016dc65c[];
extern "C" unsigned char g_016dc660[];
extern "C" unsigned char g_016dc664[];
extern "C" unsigned char g_016dc668[];
extern "C" unsigned char g_016dc66c[];
extern "C" unsigned char g_016dc670[];
extern "C" unsigned char g_016dc674[];
extern "C" unsigned char g_016dc678[];
extern "C" unsigned char g_016dc67c[];
extern "C" unsigned char g_016dc680[];
extern "C" unsigned char g_016dc684[];
extern "C" unsigned char g_016dc688[];
extern "C" unsigned char g_016dc68c[];
extern "C" unsigned char g_016dc690[];
extern "C" unsigned char g_016dc694[];
extern "C" unsigned char g_016dc698[];
extern "C" unsigned char g_016dc69c[];
extern "C" unsigned char g_016dc6a0[];
extern "C" unsigned char g_016dc6a4[];
extern "C" unsigned char g_016dc6a8[];
extern "C" unsigned char g_016dc6ac[];
extern "C" unsigned char g_016dc6b0[];
extern "C" unsigned char g_016dc728[];
extern "C" unsigned char g_016dc72c[];
extern "C" unsigned char g_016dc730[];
extern "C" unsigned char g_016dc734[];
extern "C" unsigned char g_016dc738[];
extern "C" unsigned char g_016dc73c[];
extern "C" unsigned char g_016dc740[];
extern "C" unsigned char g_016dc744[];
extern "C" unsigned char g_016dc748[];
extern "C" unsigned char g_016dc74c[];
extern "C" unsigned char g_016dc750[];
extern "C" unsigned char g_016dc754[];
extern "C" unsigned char g_016dc758[];
extern "C" unsigned char g_016dc75c[];
extern "C" unsigned char g_016dc760[];
extern "C" unsigned char g_016dc764[];
extern "C" unsigned char g_016dc768[];
extern "C" unsigned char g_016dc76c[];
extern "C" unsigned char g_016dc770[];
extern "C" unsigned char g_016dc774[];
extern "C" unsigned char g_016dc778[];
extern "C" unsigned char g_016dc77c[];
extern "C" unsigned char g_016dc780[];
extern "C" unsigned char g_016dc784[];
extern "C" unsigned char g_016dc788[];
extern "C" unsigned char g_016dc78c[];
extern "C" unsigned char g_016dc790[];
extern "C" unsigned char g_016dc794[];
extern "C" int __cdecl FUN_00f47380(...);
struct C_00f67d90_s01005800 { int FUN_00f67d90(); };
struct C_0104e340_s01005800 { void FUN_0104e340(unsigned int, unsigned int); };
// @ 0x01005800
void __fastcall FUN_01005800(void* self, void* /*edx*/, void* outVec)
{
    int v_l20[5];
    int t1003 = (-1);
    int t1006 = (int)self;
    (v_l20[0]) = 0;
    (v_l20[1]) = 0;
    (v_l20[2]) = 0;
    if ((unsigned char)((unsigned char)(*(unsigned char*)g_016dc794) & (unsigned char)1) == (unsigned char)0) {
        *(int*)g_016dc794 = (int)((int)(*(int*)g_016dc794) | 1);
        *(int*)g_016dc728 = (int)(*(int*)g_016dc648);
        *(int*)g_016dc72c = (int)(*(int*)g_016dc64c);
        *(int*)g_016dc730 = (int)(*(int*)g_016dc650);
        *(int*)g_016dc734 = (int)(*(int*)g_016dc654);
        *(int*)g_016dc738 = (int)(*(int*)g_016dc658);
        *(int*)g_016dc73c = (int)(*(int*)g_016dc65c);
        *(int*)g_016dc740 = (int)(*(int*)g_016dc660);
        *(int*)g_016dc744 = (int)(*(int*)g_016dc664);
        *(int*)g_016dc748 = (int)(*(int*)g_016dc668);
        *(int*)g_016dc74c = (int)(*(int*)g_016dc66c);
        *(int*)g_016dc750 = (int)(*(int*)g_016dc670);
        *(int*)g_016dc754 = (int)(*(int*)g_016dc674);
        *(int*)g_016dc758 = (int)(*(int*)g_016dc678);
        *(int*)g_016dc75c = (int)(*(int*)g_016dc67c);
        *(int*)g_016dc760 = (int)(*(int*)g_016dc680);
        *(int*)g_016dc764 = (int)(*(int*)g_016dc684);
        *(int*)g_016dc768 = (int)(*(int*)g_016dc688);
        *(int*)g_016dc76c = (int)(*(int*)g_016dc68c);
        *(int*)g_016dc770 = (int)(*(int*)g_016dc690);
        *(int*)g_016dc774 = (int)(*(int*)g_016dc694);
        *(int*)g_016dc778 = (int)(*(int*)g_016dc698);
        *(int*)g_016dc77c = (int)(*(int*)g_016dc69c);
        *(int*)g_016dc780 = (int)(*(int*)g_016dc6a0);
        *(int*)g_016dc784 = (int)(*(int*)g_016dc6a4);
        *(int*)g_016dc788 = (int)(*(int*)g_016dc6a8);
        *(int*)g_016dc78c = (int)(*(int*)g_016dc6ac);
        *(int*)g_016dc790 = (int)(*(int*)g_016dc6b0);
    }
    int t1039 = (int)((SP::cTerrainEditor*)((C_00f67d90_s01005800*)(int)SP::NounManager()))->GetCurrentTerrainSphere();
    SP::W1G2_55::GetPartPropertyVector((unsigned int)((unsigned int)*(int*)((char*)t1039 + 4348)), (SP::W1G2_55::SimpleVectorU32_s555cc0 *)((unsigned int)&v_l20));
    SP::W1G2_55::GetPartPropertyVector((unsigned int)((unsigned int)*(int*)((char*)t1039 + 4352)), (SP::W1G2_55::SimpleVectorU32_s555cc0 *)((unsigned int)&v_l20));
    SP::W1G2_55::GetPartPropertyVector((unsigned int)((unsigned int)*(int*)((char*)t1039 + 4356)), (SP::W1G2_55::SimpleVectorU32_s555cc0 *)((unsigned int)&v_l20));
    SP::W1G2_55::GetPartPropertyVector((unsigned int)((unsigned int)*(int*)((char*)t1039 + 4360)), (SP::W1G2_55::SimpleVectorU32_s555cc0 *)((unsigned int)&v_l20));
    SP::W1G2_55::GetPartPropertyVector((unsigned int)((unsigned int)*(int*)((char*)t1039 + 4364)), (SP::W1G2_55::SimpleVectorU32_s555cc0 *)((unsigned int)&v_l20));
    int t1070 = ((v_l20[1]) - (v_l20[0])) >> 2;
    int t1071 = 0;
    *(int*)((char*)t1006 + 196) = 0;
    if (t1070 > 0) {
        int t1072 = t1071 + 4;
        do {
            int t1074 = *(int*)((char*)(v_l20[0]) + t1071*4);
            if (t1074 <= (-198449872)) {
                if (t1074 != (-198449872)) {
                    if (t1074 <= (-1125864040)) {
                        if (t1074 != (-1125864040)) {
                            if (t1074 <= (-1601353686)) {
                                if (t1074 != (-1601353686)) {
                                    if (t1074 != (-1831792509)) {
                                        if (t1074 == (-1694656063)) {
                                            t1003 = 1;
                                        }
                                    } else {
                                        *(int*)((char*)t1006 + 196) |= 8;
                                    }
                                } else {
                                    *(int*)((char*)t1006 + 196) |= 512;
                                }
                            } else if (t1074 != (-1481384198)) {
                                if (t1074 == (-1300991546)) {
                                    *(int*)((char*)t1006 + 196) |= 64;
                                }
                            } else {
                                *(int*)((char*)t1006 + 196) |= 16;
                            }
                        } else {
                            t1003 = 2;
                        }
                    } else if (t1074 <= (-314008679)) {
                        if (t1074 != (-314008679)) {
                            if (t1074 != (-813729920)) {
                                if (t1074 == (-692926480)) {
                                    *(int*)((char*)t1006 + 196) |= 2;
                                }
                            } else {
                                *(int*)((char*)t1006 + 196) |= 2048;
                            }
                        } else {
                            t1003 = 7;
                        }
                    } else if (t1074 == (-254058439)) {
                        *(int*)((char*)t1006 + 196) |= t1072;
                    }
                } else {
                    *(int*)((char*)t1006 + 196) |= 256;
                }
            } else if (t1074 <= 1231915087) {
                if (t1074 != 1231915087) {
                    if (t1074 <= 226343905) {
                        if (t1074 != 226343905) {
                            if (t1074 != 192649248) {
                                if (t1074 == 197217935) {
                                    *(int*)((char*)t1006 + 196) |= 32;
                                }
                            } else {
                                t1003 = 0;
                            }
                        } else {
                            t1003 = t1072;
                        }
                    } else if (t1074 != 717610783) {
                        if (t1074 == 1185935580) {
                            *(int*)((char*)t1006 + 196) |= 1024;
                        }
                    } else {
                        t1003 = 6;
                    }
                } else {
                    *(int*)((char*)t1006 + 196) |= 128;
                }
            } else if (t1074 <= 1762080098) {
                if (t1074 != 1762080098) {
                    if (t1074 != 1646428404) {
                        if (t1074 == 1654580553) {
                            t1003 = 5;
                        }
                    } else {
                        t1003 = 8;
                    }
                } else {
                    t1003 = 3;
                }
            } else if (t1074 == 1900938120) {
                *(int*)((char*)t1006 + 196) |= 1;
            }
            t1071 = t1071 + 1;
        } while (t1071 < t1070);
    }
    int t1075 = (int)g_016dc728;
    int t1076 = 10;
    do {
        int t1080 = (int)((il2c_vc0_s01005800*)*(int*)((char*)t1006 + 64))->s26(t1075);
        if (t1080 != 0) {
            ((il2c_vc1_s01005800*)*(int*)((char*)t1006 + 64))->s30(t1080);
        }
        t1075 = t1075 + 12;
        t1076 = t1076 - 1;
    } while (t1076 != 0);
    if (t1003 != (-1)) {
        int t1092 = ((t1003 + (t1003 << 1)) << 2) + (int)g_016dc728;
        int v_l24 = t1076;
        ((C_0104e340_s01005800*)((int)SP::ToolManager()))->FUN_0104e340(t1092, (unsigned int)&v_l24);
        if (v_l24 != 0) {
            ((il2c_vc2_s01005800*)*(int*)((char*)t1006 + 64))->s32(v_l24, t1076, 1);
            if (v_l24 != 0) {
                ((il2c_vc3_s01005800*)v_l24)->s2();
            }
        }
    }
    if ((unsigned char)(int)FUN_00685520(2) != 0) {
        ((void (__fastcall*)(void*))&::AwardSpaceAchievements)(AppModeSpace());
    }
    ((cSPSimulatorPlayerUFO_s00ff_d220*)R_s01005800::FUN_00ffbe50())->CalculateMaxEnergy();
    ((cSPSimulatorPlayerUFO_s00ff_d220*)R_s01005800::FUN_00ffbe50())->CalculateMaxHealth();
    int t1140 = (v_l20[0]);
    if (t1140 != 0) {
        if (*(int*)((char*)t1140 - 4) != 0) {
            operator delete[]((void*)t1140);
        }
    }
}

// @ 0x01005c60
float __stdcall FUN_01005c60(u32 selector)
{
  float value;
  {
    EA::AutoRefCount<SP::cPropertyList> propList;
    ((SP::cIPropertyManager*)SP::PropertyManager())
        ->GetPropertyList(0x8da597e4, 0x2ae0c7e, propList.AsPPTypeParam());
    value = kOne;
    switch (selector) {
    case SP::cSPSimulatorSpaceGame::kTraitPrimeSpecimen:
      SdfGetFloatProperty(propList, 0x2f5c9502, &value);
      break;
    case SP::cSPSimulatorSpaceGame::kTraitPowerMonger:
      SdfGetFloatProperty(propList, 0xdc13b0ec, &value);
      break;
    case SP::cSPSimulatorSpaceGame::kTraitSpiceSavant:
      SdfGetFloatProperty(propList, 0x7492aef4, &value);
      break;
    case SP::cSPSimulatorSpaceGame::kTraitSocialSuave:
    case SP::cSPSimulatorSpaceGame::kTraitGentleGeneralist:
    case SP::cSPSimulatorSpaceGame::kTraitArmsDealer:
    case SP::cSPSimulatorSpaceGame::kTraitColonyCraze:
      SdfGetFloatProperty(propList, 0xee6cc96d, &value);
      break;
    case SP::cSPSimulatorSpaceGame::kTraitSpeedDemon:
      SdfGetFloatProperty(propList, 0x97b7d5cb, &value);
      break;
    case SP::cSPSimulatorSpaceGame::kTraitPiratesBGone:
      SdfGetFloatProperty(propList, 0x2da66ec8, &value);
      break;
    case SP::cSPSimulatorSpaceGame::kTraitGreenKeeper:
      SdfGetFloatProperty(propList, 0x7c945213, &value);
      break;
    }
  }
  return value;
}



extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s010060d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s010060d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s010060d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3_s010060d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4_s010060d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc5_s010060d0 {
    virtual void s0();
    virtual int s1();
};
// @ 0x010060d0
extern "C" void __fastcall SP_cSPSimulatorSpaceGame_ConfigUpdated(void* self, void* /*edx*/) throw(...)
{
    int v_l4;
    int v_l8 = 0;
    int t1008 = (int)SP::PropertyManager();
    if (v_l8 != 0) {
        il2c_vc0_s010060d0* __restrict rq1 = (il2c_vc0_s010060d0*)v_l8;
        v_l8 = 0;
        _ReadWriteBarrier();
        rq1->s1();
    }
    int t1018 = (int)((il2c_vc1_s010060d0*)t1008)->s11(1377632628, 44960894, ((int)&v_l8));
    if (v_l8 != 0) {
        t1018 = (int)((il2c_vc2_s010060d0*)v_l8)->s9(92408670, ((int)&v_l4));
        if ((unsigned char)t1018 != (unsigned char)0) {
            if (*(unsigned short*)((char*)v_l4 + 18) == 13) {
                t1018 = (int)((EA::Variant*)v_l4)->GetFloat();
                *(float*)((char*)self + 52) = (float)(*(float*)t1018);
            }
        }
        int t1031 = v_l8;
        if (t1031 != 0) {
            t1018 = (int)((il2c_vc3_s010060d0*)t1031)->s9(92408677, ((int)&v_l4));
            if ((unsigned char)t1018 != (unsigned char)0) {
                if (*(unsigned short*)((char*)v_l4 + 18) == 13) {
                    t1018 = (int)((EA::Variant*)v_l4)->GetFloat();
                    *(float*)((char*)self + 56) = (float)(*(float*)t1018);
                }
            }
            t1031 = v_l8;
        }
        *(float*)((char*)self + 60) = (float)(float)(1.0f);
        if (t1031 != 0) {
            t1018 = (int)((il2c_vc4_s010060d0*)t1031)->s9(26583141, ((int)&v_l4));
            if ((unsigned char)t1018 != (unsigned char)0) {
                if (*(unsigned short*)((char*)v_l4 + 18) == 13) {
                    t1018 = (int)((EA::Variant*)v_l4)->GetFloat();
                    *(float*)((char*)self + 60) = (float)(*(float*)t1018);
                }
            }
            t1031 = v_l8;
        }
        *(float*)((char*)self + 60) = (float)(*(float*)((char*)self + 60) * (float)(0.017453292f));
        if (t1031 != 0) {
            t1018 = (int)((il2c_vc5_s010060d0*)t1031)->s1();
        }
    }
}

struct SpaceStringEntry {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    u32 mAllocator;
    u32 mField10;
    float mField14;
    u32 mField18;

    SpaceStringEntry& operator=(const SpaceStringEntry& other) {
        if (&other != this)
            ((BasicString*)this)->assign(other.mpBegin, other.mpEnd);
        mField10 = other.mField10;
        mField14 = other.mField14;
        mField18 = other.mField18;
        return *this;
    }
};

// @ 0x01006280
void* __cdecl FUN_01006280(SpaceStringEntry* first, SpaceStringEntry* last, SpaceStringEntry* dst)
{
  while (first != last) {
    if (first != dst) {
      StrAssign(dst, first->mpBegin, first->mpEnd);
    }
    dst->mField10 = first->mField10;
    dst->mField14 = first->mField14;
    dst->mField18 = first->mField18;
    ++first;
    ++dst;
  }
  return dst;
}

// @ 0x010062d0
extern "C" char g_13ec458[];   // ??_7ContentValidationSummarizer@@6B@
extern "C" char g_1495400[];
extern "C" char g_149bad8[];
struct ContentValidationEntry {
  void*          mpVtable0;
  void* volatile mpVtable4;
  uint32_t       m8;
  uint32_t       mC;
  uint32_t       m10;
};
extern "C" ContentValidationEntry* __cdecl FUN_010062d0(ContentValidationEntry* first, ContentValidationEntry* last, ContentValidationEntry* dst) throw(...)
{
  while (first != last) {
    if (dst != 0) {
      dst->mpVtable4 = g_13ec458;   // ??_7ContentValidationSummarizer@@6B@
      dst->m8 = 0;
      dst->mpVtable0 = g_1495400;
      dst->mpVtable4 = g_149bad8;
      dst->mC  = first->mC;
      dst->m10 = first->m10;
    }
    ++first;
    ++dst;
  }
  return dst;
}

// @ 0x01006320
SpaceStringEntry* __cdecl FUN_01006320(SpaceStringEntry* first, SpaceStringEntry* last, SpaceStringEntry* dst)
{
    while (last != first) {
        --last;
        --dst;
        *dst = *last;
    }
    return dst;
}

// The order for a picture of the planet that is left behind (its impostor): size 0x2c, built by 0x00b60070.
struct cPlanetCaptureRequest {
    virtual int vf00();
    virtual int AddRef();
    virtual int Release();
    uint32_t mRefCount;                        // +0x04
    float mRadius;                             // +0x08
    int mSize;                                 // +0x0c
    EA::AutoRefCount<struct Poly2_s760c00> mLayers;   // +0x10
    cAtomicRefObject* mTexture;                // +0x14
    eastl::string8 mName;                      // +0x18
    uint32_t mMessageID;                       // +0x28
};
struct CaptureName : public eastl::string8 {                              // eastl::string8 with its inlined destructor
    __forceinline ~CaptureName() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct RefCountedAt8_s760ea0;
struct Poly2_s760c00 {                                                    // the list of layers in the picture
    virtual int AddRef();
    virtual int Release();
    uint32_t mData[7];
    Poly2_s760c00();                                                      // 0x00760c00, defined in SPEngine/SPGraphicsRenderer.cpp
};
struct BObjFns {                                                          // the same object, by its list of layers
    void SetLayer(RefCountedAt8_s760ea0* layer, unsigned int layerNumber, unsigned int flags);   // 0x00760fd0
};
struct sRenderLayerInfo { RefCountedAt8_s760ea0* mpLayer; uint32_t mLayerNumber; uint32_t mFlags; };
struct IRenderLayers {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
    virtual int GetLayerCount();                                          // +0x68
    virtual void v6c();
    virtual const sRenderLayerInfo* GetLayerInfo(int index);              // +0x70
};
struct ICaptureTextures {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual cAtomicRefObject* CreateTexture(uint32_t instanceID, uint32_t groupID, int width, int height, int levels, uint32_t usage,
                                            uint32_t format, uint32_t flags);   // +0x3c
};
namespace SP { void* ThumbnailManager(); }                                // 0x0067ddb0
struct IPlanetCapture {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void CapturePlanet(cPlanetCaptureRequest* request, int size); // +0x34
};
struct IPlanetSphere {
    virtual int AddRef(); virtual int Release(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c();
    virtual bool IsReady();                                               // +0x50
};
struct cPlanetModelView { uint8_t pad00[0x24]; EA::AutoRefCount<IPlanetSphere> mpSphere; };
struct IPlanet_s00b7daf0;
struct cPlanetRegistry_s00b7daf0 { void FUN_00b7daf0(IPlanet_s00b7daf0* planet); };   // 0x00b7daf0, defined in _at_00b70000.cpp

// While the UFO is close to the planet: orders the planet's impostor picture, hands it on when it is there and leaves for
// the solar system after that.  Also keeps the cursor shown during it.
// @ 0x01006370
void SP::cSPSimulatorSpaceGame::OnPreTick()
{
    bool showCursor = false;
    if (SP::FUN_01044920() && ((bool (__thiscall*)(void*))&FUN_00ffc5b0)(SP_GetUFOSimulator())) {
        showCursor = true;
        cPlanetModelView* const model = (cPlanetModelView*)SP::PlanetModel();
        if (model->mpSphere->IsReady()) {
            if (!mImpostorOrdered && !mIsCapturingImpostor && !mImpostorSaved) {
                void* const pMemory = operator new[](0x2c, "Simulator", 0, 0, 0, 0);
                EA::AutoRefCount<cPlanetCaptureRequest> request(pMemory ? (cPlanetCaptureRequest*)FUN_00b60070((int*)pMemory) : 0);
                EA::AutoRefCount<Poly2_s760c00> layers(new (operator new[](0x20, "Simulator", 0, 0, 0, 0)) Poly2_s760c00);
                const int count = ((IRenderLayers*)SP::Renderer_0067dd50())->GetLayerCount();
                for (int i = 0; i < count; ++i) {
                    const sRenderLayerInfo* const info = ((IRenderLayers*)SP::Renderer_0067dd50())->GetLayerInfo(i);
                    if (info->mLayerNumber == 7 || info->mLayerNumber == 8 || info->mLayerNumber == 10)
                        ((BObjFns*)layers.mpObject)->SetLayer(info->mpLayer, info->mLayerNumber, info->mFlags);
                }
                SP::cPlanet* const planet = (SP::cPlanet*)SP::GetActivePlanet();
                *(cAtomicRefPtr*)&mpPlanetImpostor = ((ICaptureTextures*)SP::TextureManager())->CreateTexture(0x05fe9b92, 0x05fe9b97, 0x80, 0x80, 1, 0x208, 0x15, 8);
                {
                    CaptureName name;
                    const eastl::string8& converted = *EA::ConvertToString8((eastl::string8*)&name, planet->GetName());
                    if (&converted != &request->mName)
                        ((BasicString*)&request->mName)->assign(converted.mpBegin, converted.mpEnd);
                }
                request->mRadius = SP::PlanetModel()->GetMinAltitude();
                request->mSize = 0;
                request->mMessageID = 0x05fe8ea0;
                *(cAtomicRefPtr*)&request->mTexture = (cAtomicRefObject*)mpPlanetImpostor;
                request->mLayers = layers;
                ((IPlanetCapture*)SP::ThumbnailManager())->CapturePlanet(request, 0x80);
                mImpostorOrdered = true;
            } else if (!mIsCapturingImpostor && mImpostorSaved) {
                ((cPlanetRegistry_s00b7daf0*)SP::PlanetImpostorManager())->FUN_00b7daf0((IPlanet_s00b7daf0*)SP::GetActivePlanet());
                mImpostorSaved = false;
                mImpostorOrdered = false;
                mIsCapturingImpostor = true;
                mImpostorCaptured = false;
            } else if (mImpostorCaptured) {
                mImpostorCaptured = false;
                mIsCapturingImpostor = false;
                ((cAppModeSpace_s00fd_dba0*)AppModeSpace())->TransitionFromPlanetToSolar(false);
                showCursor = false;
            }
        }
    }
    if (showCursor) {
        if (!mCursorShown) {
            mCursorShown = true;
            ((cSPUICursorManager*)FUN_0067cab0())->Show();
        }
    } else if (mCursorShown) {
        mCursorShown = false;
        ((cSPUICursorManager*)FUN_0067cab0())->Hide();
    }
}

// @ 0x01006600
bool __cdecl FUN_01006600(void* dst, void** src)
{
  u32 v = 0;
  if (*src != 0) {
    void* o = (char*)*src + 8;
    v = ((u32(__thiscall*)(void*, u32))(*(void***)o)[0xc / 4])(o, 0x179c807);
  }
  ((void(__thiscall*)(void*, u32))(*(void***)dst)[0x2c / 4])(dst, v);
  return true;
}

struct EString_01006630 {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int   mAllocator;
  void AllocateSelf(u32 n) {
    ((cString8*)this)->RangeInitialize(n);
  }
  __forceinline EString_01006630(const EString_01006630& src)
    : mpBegin(0), mpEnd(0), mpCapacity(0)
  {
    const char* pBegin = src.mpBegin;
    const char* pEnd   = src.mpEnd;
    u32 n = (u32)(pEnd - pBegin);
    AllocateSelf(n + 1);
    char* dst = mpBegin;
    memcpy(dst, pBegin, (u32)(pEnd - pBegin));
    mpEnd = dst + (pEnd - pBegin);
    *mpEnd = 0;
  }
};

struct Drawable_01006630 {
  EString_01006630 mName;
  u32   m10;
  float m14;
  u32   m18;
  Drawable_01006630(const Drawable_01006630& src);
};
__forceinline void MissionElem::CopyFrom(const MissionElem* src)
{
    ((Drawable_01006630*)this)->Drawable_01006630::Drawable_01006630(*(const Drawable_01006630*)src);
}

// @ 0x01006630
Drawable_01006630::Drawable_01006630(const Drawable_01006630& src)
  : mName(src.mName), m10(src.m10), m14(src.m14), m18(src.m18)
{
}

// @ 0x010066e0
extern char g_149544c[];   // 0x0149544c
extern "C" char vtbl_IHandlerRC[];   // 0x013eb384
extern char g_1495428[];   // 0x01495428
extern char g_1495418[];   // 0x01495418
// The bases and members of SP::cSPSimulatorSpaceGame as its constructor initializes them.  The member names are the
// class header's; its members are plain pointers there, while the constructor needs types that initialize themselves.
struct SpaceGameSimulatorBase {               // SP::cGonzagoSimulator
  void*    mpVtable00;
  uint32_t mField04;
  void*    mpVtable08;
  uint32_t mField0c;
  __forceinline SpaceGameSimulatorBase() { TC_b5b6c0(this); }
};
struct SpaceGameHandlerBase {                 // EA::Messaging::IHandlerRC
  void* mpVtable10;
  __forceinline SpaceGameHandlerBase() { mpVtable10 = vtbl_IHandlerRC; }
};
struct SpaceGameBases : SpaceGameSimulatorBase, SpaceGameHandlerBase {
  __forceinline SpaceGameBases()
  {
    mpVtable00 = g_149544c;
    mpVtable08 = g_1495428;
    mpVtable10 = g_1495418;
  }
};
struct SpaceGameRef {                         // a reference-counted pointer: starts empty
  void* mpObject;
  __forceinline SpaceGameRef() : mpObject(0) {}
};
struct SpaceGameVector {
  void* mpBegin;
  void* mpEnd;
  void* mpCapacity;
  __forceinline SpaceGameVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct SpaceGameTimer {                       // SP::cGonzagoTimer
  uint32_t mData[7];
  __forceinline SpaceGameTimer() { TC_b63890(this); }
};
static __forceinline void* NewSpaceGameObj30()
{
  void* obj = operator new[](0x108, "Simulator", 0, 0, 0, 0);
  if (obj) obj = TC_fe68a0(obj);
  else     obj = 0;
  return obj;
}
struct SpaceGameMembers : SpaceGameBases {
  SpaceGameRef    mpSpaceUI;                  // +0x14
  SpaceGameRef    mpObj18;
  int             mField1c;
  SpaceGameRef    mpObj20;                    // +0x20
  SpaceGameRef    mpObj24;
  SpaceGameRef    mpObj28;
  uint32_t        mField2c;
  void*           mpObj30;                    // +0x30
  float           mf34;
  float           mf38;
  float           mfCamOffset_3c;
  SpaceGameRef    mpInv_40;                   // +0x40
  SpaceGameRef    mpObj44;
  SpaceGameRef    mpShared48;
  bool            mFlag4c;
  bool            mFlag4d;
  bool            mFlag4e;
  bool            mFlag4f;
  SpaceGameRef    mpObj50;                    // +0x50
  SpaceGameRef    mpEditorResult;
  SpaceGameRef    mpMsgHandler58;
  SpaceGameRef    mpMsgArgs[4];               // +0x5c
  bool            mFlag6c;
  SpaceGameRef    mpSub70;                    // +0x70
  bool            mFlag74;
  bool            mFlag75;
  bool            mFlag76;
  bool            mFlag77;
  SpaceGameVector mNPCUFOs;                   // +0x78
  uint32_t        mField84[3];
  SpaceGameTimer  mTimeSinceStartedSpaceGame; // +0x90
  uint32_t        mFieldAC;
  SpaceGameRef    mpObjB0;                    // +0xb0
  SpaceGameRef    mpSubB4;
  SpaceGameRef    mpSubB8;
  SpaceGameRef    mpSubBC;
  SpaceGameRef    mpSubC0;                    // +0xc0
  uint32_t        mTraitBonusFlags;
  SpaceGameVector mFrags;                     // +0xc8
  uint32_t        mFieldD4[2];
  uint32_t        mPlanetsToUplift[3];        // +0xdc
  __forceinline SpaceGameMembers()
    : mField1c(-1), mpObj30(NewSpaceGameObj30()), mf34(0.0f), mf38(0.0f),
      mFlag4c(false), mFlag4d(false), mFlag4e(false), mFlag4f(false), mFlag6c(false),
      mFlag74(false), mFlag75(true), mFlag76(false), mFlag77(false), mTraitBonusFlags(0)
  {
    mPlanetsToUplift[0] = 0;
    mPlanetsToUplift[1] = 0;
    mPlanetsToUplift[2] = 0;
  }
};
void* __fastcall FUN_010066e0(void* thisPtr, void* /*edx*/)
{
  cSPSimulatorSpaceGame* self = (cSPSimulatorSpaceGame*)thisPtr;
  ((SpaceGameMembers*)thisPtr)->SpaceGameMembers::SpaceGameMembers();
  gSimulatorSpaceGameInstance = self;                       // singleton
  {
    void* obj = self->mpObj28;
    if (obj != 0) {
      self->mpObj28 = 0;
      ((void(__thiscall*)(void*))(*(void***)obj)[4 / 4])(obj);
    }
  }
  self->mTraitBonusFlags = 0;
  TC_bc30f0(self->mTimeSinceStartedSpaceGame);   // cSPTimer::Start
  return self;
}

// @ 0x01006880
extern "C" void* g_13eb394[];                    // 0x013eb394
extern "C" char vtbl_cEditorResource[];        // 0x013eb938
extern "C" char g_13ec458[];  // 0x013ec458

void __fastcall FUN_01006880(cSPSimulatorSpaceGame* self, void* /*edx*/)
{
  self->mpVtable00 = g_149544c;
  self->mpVtable08 = g_1495428;
  self->mpVtable10 = g_1495418;
  _ReadWriteBarrier();
  {
    void* a = self->mpObj28;
    if (a != 0) {
      self->mpObj28 = 0;
      (*(void(__thiscall**)(void*))(*(void***)a + 1))(a);
    }
  }
  {
    void* b = self->mpObj30;
    if (b != 0) {
      (*(void(__thiscall**)(void*, int))*(void***)b)(b, 1);
    }
  }
  self->mpObj30 = 0;
  gSimulatorSpaceGameInstance = 0;
  ((SimGame*)self->mPlanetsToUplift)->f5320();
  ((void(__thiscall*)(void*, void*, void*))FUN_006fab90)(
      &self->mpFragBegin, self->mpFragBegin, self->mpFragEnd);
  {
    void* c = self->mpFragBegin;
    if (c != 0 && *(u32*)((char*)c - 4) != 0) {
      operator delete[](c);
    }
  }
  {
    void* d = self->mpSubC0;
    if (d != 0) (*(void(__thiscall**)(void*))(*(void***)d + 2))(d);
  }
  {
    void* e = self->mpSubBC;
    if (e != 0) (*(void(__thiscall**)(void*))(*(void***)e + 2))(e);
  }
  {
    void* f = self->mpSubB8;
    if (f != 0) (*(void(__thiscall**)(void*))(*(void***)f + 2))(f);
  }
  {
    void* g = self->mpSubB4;
    if (g != 0) (*(void(__thiscall**)(void*))(*(void***)g + 2))(g);
  }
  ((SP::cGonzagoTimer*)self->mTimeSinceStartedSpaceGame)->SP::cGonzagoTimer::~cGonzagoTimer();
  ((cStarRecordVector_s00ae_6970*)&self->mNPCUFOs)->Destroy();
  {
    void* h = self->mpSub70;
    if (h != 0) (*(void(__thiscall**)(void*))(*(void***)h + 2))(h);
  }
  {
    void* i = self->mpMsgHandler58;
    if (i != 0) {
      self->mpMsgHandler58 = 0;
      typedef bool (__cdecl *PFN_RemoveHandler)(void*, void*, void*, void*, void*);
      ((PFN_RemoveHandler)&EA::Messaging::RemoveHandler)(i, self->mpMsgArg5c, self->mpMsgArg60,
                                                        self->mpMsgArg64, self->mpMsgArg68);
    }
  }
  {
    void* j = self->mpEditorResult;
    if (j != 0) (*(void(__thiscall**)(void*))(*(void***)j + 2))(j);
  }
  {
    char* k = self->mpPlanetImpostor;
    if (k != 0) {
      volatile long* count = (volatile long*)(k + 8);
      _InterlockedDecrement(count);
      if (_InterlockedExchangeAdd(count, 0) < 1)
        _InterlockedIncrement(count);
      else
        _InterlockedExchangeAdd(count, 0);
    }
  }
  {
    void* l = self->mpObj44;
    if (l != 0) (*(void(__thiscall**)(void*))(*(void***)l + 2))(l);
  }
  {
    void* m = self->mpInv_40;
    if (m != 0) (*(void(__thiscall**)(void*))(*(void***)m + 1))(m);
  }
  {
    void* n = self->mpObj28;
    if (n != 0) (*(void(__thiscall**)(void*))(*(void***)n + 1))(n);
  }
  {
    void* o = self->mpObj24;
    if (o != 0) (*(void(__thiscall**)(void*))(*(void***)o + 2))(o);
  }
  {
    void* q = self->mpObj20;
    if (q != 0) (*(void(__thiscall**)(void*))(*(void***)q + 3))(q);
  }
  {
    void* r = self->mpObj18;
    if (r != 0) (*(void(__thiscall**)(void*))(*(void***)r + 1))(r);
  }
  {
    void* s = self->mpSpaceUI;
    if (s != 0) (*(void(__thiscall**)(void*))(*(void***)s + 1))(s);
  }
  self->mpVtable10 = (char*)g_13eb394;
  self->mpVtable08 = vtbl_cEditorResource;
  self->mpVtable00 = g_13ec458;
}

struct cVec3 { float x, y, z; cVec3() {} };
struct cQuat { float x, y, z, w; };
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
extern "C" cQuat SlerpWrap(const cQuat& from, const cQuat& to, float t) throw(...);              // 0x005b26f0
extern float g_pfo_out[];                                                                        // 0x016dc060, places of the UFOs around their leader

inline void CopyVector(Vector3& to, const Vector3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
inline Vector3 VectorSum(const Vector3& a, const Vector3& b)
{
    Vector3 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}
inline Vector3 VectorTimes(const Vector3& v, float scale)
{
    Vector3 result;
    result.x = v.x * scale;
    result.y = v.y * scale;
    result.z = v.z * scale;
    return result;
}
inline Vector3 VectorCross(const Vector3& a, const Vector3& b)
{
    Vector3 result;
    result.x = a.y * b.z - a.z * b.y;
    result.y = a.z * b.x - a.x * b.z;
    result.z = a.x * b.y - a.y * b.x;
    return result;
}
inline cSPVector3 VectorDifference(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 VectorScaled(const Vector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline float VectorLength(cSPVector3 v) { return sqrtf(v.x * v.x + v.z * v.z + v.y * v.y); }
inline float DistanceSquared(const Vector3& a, const Vector3& b)
{
    const cSPVector3 offset = VectorDifference(a, b);
    float sum = offset.z * offset.z;
    sum += offset.y * offset.y;
    sum += offset.x * offset.x;
    return sum;
}
__forceinline cSPVector3 VectorDirection(const Vector3& v)
{
    const float x = v.x;
    const float xx = x * x;
    const float lengthSq = xx + v.y * v.y + v.z * v.z;
    const float inverse = 1.0f / sqrtf(lengthSq);
    return VectorScaled(v, inverse);
}
// The rotation by an angle about a unit axis.
struct AxisAngleQuat : cQuat {
    AxisAngleQuat(const Vector3& axis, float angle)
    {
        const float half = angle * 0.5f;
        const cSPVector3 imaginary = VectorScaled(axis, sinf(half));
        x = imaginary.x;
        y = imaginary.y;
        z = imaginary.z;
        w = cosf(half);
    }
};
__forceinline void FlyTo(cSPGameDataUFO_s0100_77e0* ufo, const cSPVector3& destination) { ufo->SetDestination(&destination); }
inline const Vector3& GalaxyUp() { return *(const Vector3*)g_16dc714; }

// @ 0x01006a40
void cSPSimulatorSpaceGame_s0100_77e0::UpdatePosseUFO(cSPGameDataUFO_s0100_77e0* ufo, unsigned int ticks, float distance, float minScale, float reach)
{
    if (!ufo->mpCached68c)
        return;
    float scale = ufo->mpCached68c->GetScale();
    if (scale < minScale)
        scale = minScale;

    cSPGameDataUFO_s0100_77e0* leader = ufo->mpCached68c;
    if (!leader->mb74c) {
        // The leader is under way: keep the place in its formation.
        const cSPVector3 offset = VectorTimes(VectorTimes(((const Vector3*)g_pfo_out)[ufo->mAngleSeed6b0], distance), scale);
        FlyTo(ufo, VectorSum((const Vector3&)mig59acb0::port59aed0::Rotate((const cVec3&)offset, (const cQuat&)*leader->mSpatial.GetOrientation()), ufo->mpCached68c->mTargetPos750));
        ufo->mb624 = true;
    } else {
        // The leader has arrived: circle around it.
        CopyVector(ufo->mOffset6a0, (const Vector3&)mig59acb0::port59aed0::Rotate((const cVec3&)ufo->mOffset6a0, AxisAngleQuat(GalaxyUp(), (float)ticks * 0.001f)));
        const cSPVector3 offset = VectorTimes(VectorScaled(ufo->mOffset6a0, distance), scale);
        FlyTo(ufo, VectorSum(*ufo->mpCached68c->mSpatial.GetPosition(), offset));
        if (VectorLength(VectorDifference(*ufo->mSpatial.GetPosition(), ufo->mTargetPos750)) < scale * reach) {
            Quaternion orientation;
            const Vector3& facing = cSPVector3(VectorCross(GalaxyUp(), VectorDirection(offset)));
            ufo->mOrientation = (const Quaternion&)SlerpWrap((const cQuat&)ufo->mOrientation, *(const cQuat*)SP::QuaternionFromFacingAndUp_0069b600(&orientation, &facing, g_16dc714), (float)ticks * 0.002f);
            ufo->mb624 = false;
        } else {
            ufo->mb624 = true;
        }
    }

    // Attack the nearest interceptor of an empire that is hostile to the player.
    cSPGameDataUFO_s0100_77e0* target = 0;
    if (ufo->mContext76c != 3) {
        const Vector3& position = *ufo->mSpatial.GetPosition();
        float nearest = 3.402823466e+38f;
        for (cSPGameDataUFO_s0100_77e0** it = mUFOsBegin; it != mUFOsEnd; ++it) {
            cSPGameDataUFO_s0100_77e0* other = *it;
            if (other->mState == 8 && other->mContext76c != 3) {
                const float distanceSquared = DistanceSquared(position, *other->mSpatial.GetPosition());
                if (distanceSquared < nearest) {
                    cEmpire* empire = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(other->GetPoliticalID());
                    if (!empire || cEmpireIsHostileToPlayer(empire)) {
                        nearest = distanceSquared;
                        target = other;
                    }
                }
            }
        }
    }
    ufo->mCombatant.SetTarget(target ? &target->mCombatant : 0);
}

extern "C" void __fastcall FUN_01005d80(char* self, int edx_unused, int a4, int a8);   // 0x01005d80 (_at_01005d80.cpp)
struct cRefObjSlot1 {
    virtual int AddRef();
    virtual int Release();
};
struct cRefObjSlot2 {
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
};
struct cRefObjSlot3 {
    virtual void v0();
    virtual void v1();
    virtual int AddRef();
    virtual int Release();
};
namespace SP {
struct cSimulatorUniverse_s0101_46c0 : cRefObjSlot2 { void FUN_01015130(); };     // 0x01015130
struct cSPUISpace_s0107_0ba0 : cRefObjSlot1 {
    cSPUISpace_s0107_0ba0();                                                      // 0x01070ba0
    void Shutdown();                                                              // 0x01071570
};
}
struct cSPUISpaceTrading : cRefObjSlot1 {
    void Fn10762D0();                                                             // 0x010762d0
    cSPUISpaceTrading* Fn10762E0();                                               // 0x010762e0
};
extern "C" u32 g_14952a0[0x2f];                                                   // 0x014952a0
extern "C" void* g_16dcd54;                                                       // 0x016dcd54

// The parameters the space game starts with: a flag at +0x00 and the model key of the player's ship at +0x58.
struct SpaceGameStart {
  bool mbNewShip;
  char mPad01[0x57];
  struct ShipKey { u32 mInstance, mType, mGroup; } mShip;
};
static __forceinline void AddToTicker(void* object)
{
  void* ticker = SP::SimTicker();
  (*(void(__thiscall**)(void*, void*))(*(void***)ticker + 0x50 / 4))(ticker, object);
}
static __forceinline ::cCitySimulator* GetCitySimulator()
{
  if (g_167a690 == 0)
    g_167a690 = new ("Simulator/SimSingleton", 0, 0, 0, 0) ::cCitySimulator();
  return g_167a690;
}

// @ 0x01006ef0
void __fastcall FUN_01006ef0(void* self, void* /*edx*/, SpaceGameStart* start)
{
  cSPSimulatorSpaceGame* game = (cSPSimulatorSpaceGame*)self;

  AddToTicker(self);
  if (game->mpSub70 == 0) {
    void* badges = ::operator new[](0xc0, "Simulator", 0, 0, 0, 0);
    *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpSub70 = badges ? (cRefObjSlot2*)((void* (__thiscall*)(void*))&FUN_00fe4fa0)(badges) : 0;
    void* ticker = SP::SimTicker();
    (*(void(__thiscall**)(void*, void*))(*(void***)ticker + 0x50 / 4))(ticker, game->mpSub70);   // the badges are read after the ticker is fetched
  }

  ::cCitySimulator* const city = GetCitySimulator();
  city->AttachSubsystems();
  AddToTicker(city);

  void* universe = ::operator new[](0x1b8, "Simulator", 0, 0, 0, 0);
  *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpSubC0 = universe ? (cRefObjSlot2*)((void* (__thiscall*)(void*))&FUN_010154f0)(universe) : 0;
  ((MissionMgr*)game->mpSubC0)->NotifyTicker();

  void* ufo = ::operator new[](0xe0, "Simulator", 0, 0, 0, 0);
  *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpSubB4 = ufo ? (cRefObjSlot2*)((void* (__thiscall*)(void*))&FUN_01000740)(ufo) : 0;
  ((void (__thiscall*)(void*, SpaceGameStart::ShipKey))&FUN_00ffc160)(game->mpSubB4, start->mShip);

  void* missions = ::operator new[](0x144, "Simulator", 0, 0, 0, 0);
  *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpSubB8 = missions ? (cRefObjSlot2*)((C_00fec590_s01012910*)missions)->FUN_00fecc90() : 0;
  ((cSPMissionManager_s00fe_d430*)game->mpSubB8)->InitForGame();

  void* walkAround = ::operator new[](0x70, "Simulator", 0, 0, 0, 0);
  *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpSubBC = walkAround ? (cRefObjSlot2*)((void* (__thiscall*)(void*))&FUN_010164d0)(walkAround) : 0;
  ((void (__thiscall*)(void*))&FUN_01015f50)(game->mpSubBC);

  cWString wstr;
  wstr.mpBegin = 0;
  wstr.mpEnd = 0;
  wstr.mpCapacity = 0;
  wstr.RangeInitialize(L"CityEditorUI");
  void* editor = ::operator new[](0x2fc, "Simulator/cCommunityEditor", 0, 0, 0, 0);
  *(EA::AutoRefCount<cRefObjSlot3>*)&game->mpObj20 = editor ? (cRefObjSlot3*)((void* (__thiscall*)(void*))&FUN_00d0d200)(editor) : 0;
  ((cCommunityEditor_s00d0_a160*)game->mpObj20)->Init((const unsigned int*)&wstr, 0x54e13add, 0, 1);

  if (game->mpInv_40 == 0) {
    void* inventory = ::operator new[](0x98, "Simulator", 0, 0, 0, 0);
    *(EA::AutoRefCount<cRefObjSlot1>*)&game->mpInv_40 = inventory ? (cRefObjSlot1*)((cSpaceInventory_s00c8_7be0*)inventory)->ctor() : 0;
    (*(void(__thiscall**)(void*))(*(void***)game->mpInv_40 + 0x54 / 4))(game->mpInv_40);
  }

  void* handler = &game->mpVtable10;
  void* srv = EA::Messaging::GetServer();
  game->mpMsgHandler58 = srv;
  game->mpMsgArg5c = handler;
  game->mpMsgArg60 = g_14952a0;
  game->mpMsgArg64 = (void*)0x2f;
  game->mpMsgArg68 = 0;
  if (srv != 0 && handler != 0) {
    for (u32 i = 0; i < 0x2f; ++i) {
      (*(void(__thiscall**)(void*, void*, u32))(*(void***)srv + 0x24 / 4))(srv, handler, g_14952a0[i]);
    }
  }

  if (game->mpSpaceUI == 0) {
    void* ui = ::operator new[](0x6ac, "Simulator", 0, 0, 0, 0);
    *(EA::AutoRefCount<SP::cSPUISpace_s0107_0ba0>*)&game->mpSpaceUI = ui ? new (ui) SP::cSPUISpace_s0107_0ba0() : 0;
    game->mpSpaceUI->Init();
  }
  if (game->mpObj18 == 0) {
    void* trading = ::operator new[](0x128, "Simulator", 0, 0, 0, 0);
    *(EA::AutoRefCount<cSPUISpaceTrading>*)&game->mpObj18 = trading ? ((cSPUISpaceTrading*)trading)->Fn10762E0() : 0;
    ((::cTrading*)game->mpObj18)->F1075490();
  }
  ((SP::cGameNounManager*)SP::NounManager())->OnIdle();

  if (start->mbNewShip && start->mShip.mInstance != 0) {
    void* inventory = ((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
    if (inventory != 0)
      ((void(__thiscall*)(void*, const void*, int))&SetDesiredModel)(inventory, &start->mShip, 1);
  }
  ((cCachedEventData*)game->mpObj30)->Init();
  ((SP::cSPTimer*)((char*)self + 0x90))->Restart();
  ((void (__thiscall*)(void*))&SP_cSPSimulatorSpaceGame_ConfigUpdated)(self);
  ((::cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->ApplyInitialCaptainKey();
  ((void (__thiscall*)(void*, int, int))&FUN_01005d80)(self, 1, 1);
  EA::ResourceMan::GetManager();

  if (game->mpObj44 == 0) {
    void* factory = EA::Allocator::ZoneObject::operator new(0xc, "Simulator", 0, 0, 0, 0);
    *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpObj44 = factory ? (cRefObjSlot2*)FUN_00998820(factory) : 0;
    void* rm = SP::ResourceManager();
    (*(void(__thiscall**)(void*, int, void*, int))(*(void***)rm + 0x44 / 4))(rm, 1, game->mpObj44, 0);
  }
  if ((wstr.mpCapacity - wstr.mpBegin) > 1 && wstr.mpBegin) {
    ::operator delete[](wstr.mpBegin);
  }
}

// @ 0x01007430
void __fastcall FUN_01007430(void* self, void* /*edx*/)
{
  cSPSimulatorSpaceGame* game = (cSPSimulatorSpaceGame*)self;

  void* tick = SP::SimTicker();
  (*(void(__thiscall**)(void*, void*))(*(void***)tick + 0x50 / 4))(tick, self);
  FUN_00b6a530();

  void* handler = (game != 0) ? (void*)&game->mpVtable10 : 0;
  void* srv = EA::Messaging::GetServer();
  game->mpMsgHandler58 = srv;
  game->mpMsgArg5c = handler;
  game->mpMsgArg60 = g_14952a0;
  game->mpMsgArg64 = (void*)0x2f;
  game->mpMsgArg68 = 0;
  if (srv != 0 && handler != 0) {
    for (u32 i = 0; i < 0x2f; ++i) {
      (*(void(__thiscall**)(void*, void*, u32))(*(void***)srv + 0x24 / 4))(srv, handler, g_14952a0[i]);
    }
  }

  if (game->mpEditorResult != 0) {
    ((void (__thiscall*)(void*))&FUN_00ff5b50)(game->mpEditorResult);
  }

  *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpSubB4 = (cRefObjSlot2*)FUN_00ffbe50();
  ((cSPSimPlanetHighLOD*)game->mpSubB4)->Init();

  *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpSubB8 = (cRefObjSlot2*)SP::GetMissionManager();
  ((cSPMissionManager_s00fe_d430*)game->mpSubB8)->PostLoad();

  *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpSubBC = (cRefObjSlot2*)g_16dcd54;
  ((MissionMgr*)game->mpSubBC)->NotifyTicker();

  *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpSubC0 = (cRefObjSlot2*)g_16dc798;
  ((MissionMgr*)game->mpSubC0)->NotifyTicker();

  if (game->mpInv_40 != 0) {
    (*(void(__thiscall**)(void*))(*(void***)game->mpInv_40 + 0x40 / 4))(game->mpInv_40);
  }

  cWString wstr;
  wstr.mpBegin = 0;
  wstr.mpEnd = 0;
  wstr.mpCapacity = 0;
  wstr.RangeInitialize(L"CityEditorUI");
  void* nb5 = ::operator new[](0x2fc, "Simulator/cCommunityEditor", 0, 0, 0, 0);
  *(EA::AutoRefCount<cRefObjSlot3>*)&game->mpObj20 = nb5 ? (cRefObjSlot3*)((void* (__thiscall*)(void*))&FUN_00d0d200)(nb5) : 0;
  ((cCommunityEditor_s00d0_a160*)game->mpObj20)->Init((const unsigned int*)&wstr, 0x54e13add, 0, 1);

  if (game->mpObj44 == 0) {
    void* nb9 = EA::Allocator::ZoneObject::operator new(0xc, "Simulator", 0, 0, 0, 0);
    *(EA::AutoRefCount<cRefObjSlot2>*)&game->mpObj44 = nb9 ? (cRefObjSlot2*)FUN_00998820(nb9) : 0;
    void* rm = SP::ResourceManager();
    (*(void(__thiscall**)(void*, int, void*, int))(*(void***)rm + 0x44 / 4))(rm, 1, game->mpObj44, 0);
  }
  if (game->mpSpaceUI == 0) {
    void* nb7 = ::operator new[](0x6ac, "Simulator", 0, 0, 0, 0);
    *(EA::AutoRefCount<SP::cSPUISpace_s0107_0ba0>*)&game->mpSpaceUI = nb7 ? new (nb7) SP::cSPUISpace_s0107_0ba0() : 0;
    game->mpSpaceUI->Init();
  }
  ((cUIMissionCardPanel_s00e1_7c10*)SP::Timeline())->RefreshFromMissionList();

  if (game->mpObj18 == 0) {
    void* nb8 = ::operator new[](0x128, "Simulator", 0, 0, 0, 0);
    *(EA::AutoRefCount<cSPUISpaceTrading>*)&game->mpObj18 = nb8 ? ((cSPUISpaceTrading*)nb8)->Fn10762E0() : 0;
    ((::cTrading*)game->mpObj18)->F1075490();
  }

  ((cCachedEventData*)game->mpObj30)->Init();
  if (FUN_00685520(2) != 0) {
    ((::cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->ApplyInitialCaptainKey();
    ((SP::cEmpire_s00c3_2980*)SP::GetPlayerEmpire())->RebindPropertyKey();
  }
  ((void (__thiscall*)(void*, int, int))&FUN_01005d80)(self, 0, 0);
  ((void (__thiscall*)(void*))&SP_cSPSimulatorSpaceGame_ConfigUpdated)(self);
  FUN_0102b620();
  if ((wstr.mpCapacity - wstr.mpBegin) > 1 && wstr.mpBegin) {
    ::operator delete[](wstr.mpBegin);
  }
}

struct CopyImpl {  // defined in UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* __cdecl do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
                                                                  const EA::AutoRefCount<EA::COM::IUnknown32>* last,
                                                                  EA::AutoRefCount<EA::COM::IUnknown32>* dest);  // 0x006782c0
};
// eastl::vector::erase of the simulator's list of UFOs.
inline cSPGameDataUFO_s0100_77e0** EraseUFO(cSPSimulatorSpaceGame_s0100_77e0* game, cSPGameDataUFO_s0100_77e0** position)
{
    if (position + 1 < game->mUFOsEnd)
        CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)(position + 1),
                          (const EA::AutoRefCount<EA::COM::IUnknown32>*)game->mUFOsEnd,
                          (EA::AutoRefCount<EA::COM::IUnknown32>*)position);
    --game->mUFOsEnd;
    cSPGameDataUFO_s0100_77e0* last = *game->mUFOsEnd;
    if (last)
        last->Release();
    return position;
}
// Vector helpers of the chase functions.
inline cSPVector3 operator*(const Vector3& v, const float& scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline cSPVector3 operator+(const Vector3& a, const Vector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 Negated(const Vector3& v)
{
    Vector3 result;
    result.x = -v.x;
    result.y = -v.y;
    result.z = -v.z;
    return result;
}
inline cSPVector3 operator-(const Vector3& v) { return Negated(v); }
inline Vector3 UnitVector(const Vector3& v)
{
    float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    Vector3 result;
    result.x = v.x * inverse;
    result.y = v.y * inverse;
    result.z = v.z * inverse;
    return result;
}
inline cSPVector3 Normalized(const Vector3& v) { return UnitVector(v); }
inline Vector3 UnitUpVector(const Vector3& v)
{
    const float zz = v.z * v.z;
    float lengthSq = zz + v.y * v.y + v.x * v.x;
    float inverse = 1.0f / sqrtf(lengthSq);
    Vector3 result;
    result.x = v.x * inverse;
    result.y = v.y * inverse;
    result.z = v.z * inverse;
    return result;
}
inline cSPVector3 UpVector(const Vector3& v) { return UnitUpVector(v); }

// @ 0x01007bf0
void cSPSimulatorSpaceGame_s0100_77e0::ChaseFromSolarToPlanet()
{
    cSPSimulatorSpaceGame_s0100_77e0* simulator = GetUFOSimulator_s0100_77e0();
    simulator->BeginChase(0);
    const Vector3& playerPosition = *simulator->GetPlayerInventory()->mSpatial.GetPosition();
    cSPVector3 up = UpVector(playerPosition);
    cSPUIMinimapWin* minimap = mpSpaceUI->GetMinimap();

    for (cSPGameDataUFO_s0100_77e0** it = mUFOsBegin; it != mUFOsEnd;) {
        cSPGameDataUFO_s0100_77e0* ufo = *it;
        if (ufo->IsDestroyed()) {
            it = EraseUFO(this, it);
        } else {
            ++it;
            if (ufo->mState == 8) {
                Vector3 random;
                ufo->mDir694 = *RandomDirection3(&random);
            }
            cSPVector3 direction = Normalized(ufo->mDir694);
            ufo->FlyTowards(&(Normalized(playerPosition + direction * kDist500) * kDist1000));
            cSPVector3 facing = -direction;
            Quaternion orientation;
            ufo->mOrientation = *(const Quaternion*)SP::QuaternionFromFacingAndUp_0069b600(&orientation, &facing, &up);
            ufo->OnContextChange(0);
            CreateMinimapIcon(ufo, minimap);
        }
    }
}

// ---- helpers for 0x01008100
typedef cSPGameDataUFO_s0100_77e0 UFO_s01008100;
struct UFORef_s01008100 { UFO_s01008100* mpObject; ~UFORef_s01008100() { if (mpObject) mpObject->Release(); } };
struct UFORefVector_s01008100 {
    UFORef_s01008100* mpBegin;
    UFORef_s01008100* mpEnd;
    UFORef_s01008100* erase(UFORef_s01008100* position)
    {
        if (position + 1 < mpEnd)
            CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)(position + 1),
                              (const EA::AutoRefCount<EA::COM::IUnknown32>*)mpEnd, (EA::AutoRefCount<EA::COM::IUnknown32>*)position);
        --mpEnd;
        mpEnd->~UFORef_s01008100();
        return position;
    }
};

// The rotation by an angle about a unit axis.
struct AxisRotation_s01007ed0 : cQuat {
    AxisRotation_s01007ed0(const Vector3& axis, float angle)
    {
        const float half = angle * 0.5f;
        const float sine = sinf(half);
        const cSPVector3 imaginary(sine * axis.x, sine * axis.y, sine * axis.z);
        x = imaginary.x;
        y = imaginary.y;
        z = imaginary.z;
        w = cosf(half);
    }
};
inline UFORef_s01008100* EraseUFO(UFORefVector_s01008100& ufos, UFORef_s01008100* position)
{
    typedef EA::AutoRefCount<EA::COM::IUnknown32> Ref;
    const Ref* const first = (const Ref*)(position + 1);
    const Ref* const last = (const Ref*)ufos.mpEnd;
    Ref* const result = (Ref*)position;
    if (first < last)
        CopyImpl::do_copy(first, last, result);
    --ufos.mpEnd;
    UFORef_s01008100* const removed = ufos.mpEnd;
    removed->~UFORef_s01008100();
    return position;
}

// The rotation of a vector by a quaternion, inlined here (0x0059aed0 out of line).
inline Vector3 Rotated(const cSPVector3& v, cQuat q)
{
    const float w = q.w;
    const float yy = q.y * q.y;
    const float xy = q.x * q.y;
    const float xx = q.x * q.x;
    const float zz = q.z * q.z;
    const float yz = q.z * q.y;
    const float xz = q.z * q.x;
    const float wx = w * q.x;
    const float wy = w * q.y;
    const float wz = q.z * w;
    Vector3 r;
    r.x = 2.0f * ((xz + wy) * v.z + v.y * (xy - wz)) + (1.0f - (yy + zz) * 2.0f) * v.x;
    r.y = 2.0f * ((yz - wx) * v.z + v.x * (xy + wz)) + v.y * (1.0f - (xx + zz) * 2.0f);
    r.z = 2.0f * (v.x * (xz - wy) + v.y * (yz + wx)) + v.z * (1.0f - (yy + xx) * 2.0f);
    return r;
}

// The distance has to be read in a helper that comes after Rotated: it decides the operand order of the sums there.
inline cSPVector3 PointAhead(const Vector3& from, const cSPVector3& direction) { return from + direction * kDist100; }

// @ 0x010077e0
void cSPSimulatorSpaceGame_s0100_77e0::ChaseFromGalaxyToSolar()
{
    cSPSimulatorSpaceGame_s0100_77e0* const simulator = GetUFOSimulator_s0100_77e0();
    simulator->BeginChase(1);
    const Vector3& playerPosition = *simulator->GetPlayerInventory()->mSpatial.GetPosition();

    UFORefVector_s01008100& ufos = *(UFORefVector_s01008100*)&mUFOsBegin;
    for (UFORef_s01008100* it = ufos.mpBegin; it != ufos.mpEnd;) {
        UFO_s01008100* const ufo = it->mpObject;
        bool remove = false;
        if (ufo->IsDestroyed()) {
            remove = true;
        } else {
            if (ufo->mState == 8) {
                SdfStar* const star = (SdfStar*)ufo->mp7b0;
                const unsigned int starID = star->mStarID;
                GetStarMap()->RemoveVisual(starID, 0xb7735c3, 0, 1);
                // Start on the circle, at the angle the UFO was given.
                const Vector3& up = *(const Vector3*)&kZAxis;
                const int seed = ufo->mAngleSeed6b0;
                const float turns = (float)seed * kOrbitSpeed;
                const float angle = turns * 0.41176471f;
                const cSPVector3 start = Rotated(*(const cSPVector3*)&kYAxis_15b64c4, AxisAngleQuat(up, angle));
                ufo->mDir694 = start;
                if (!((Obj48*)GetBackgroundSim())->CanHavePlanets())
                    remove = true;
            }
            cSPVector3 direction = Normalized(ufo->mDir694);
            ufo->SetDestination(&PointAhead(playerPosition, direction));
            ((::cSPGameDataUFO*)ufo)->PopToDestination();
            cSPVector3 facing = -direction;
            Quaternion orientation;
            ufo->mOrientation = *QuaternionFromFacingAndUp(&orientation, &facing, (const Vector3*)&kZAxis);
            ufo->OnContextChange(1);
        }
        if (remove) {
            if (!ufo->IsDestroyed())
                DestroyCreature((cCreatureData*)ufo, 0);
            it = ufos.erase(it);
        } else {
            ++it;
        }
    }
}

// @ 0x01007ed0
void cSPSimulatorSpaceGame_s0100_77e0::ChaseFromPlanetToSolar()
{
    const Vector3* const planetPos = GetActivePlanet()->GetPosition();
    cSPSimulatorSpaceGame_s0100_77e0* const sim = GetUFOSimulator_s0100_77e0();
    sim->BeginChase(1);
    UFO_s01008100* const player = sim->GetPlayerInventory();
    Vector3 playerPos;
    player->mSpatial.GetPositionOut(&playerPos);
    cSPUIMinimapWin* const minimap = mpSpaceUI->GetMinimap();

    UFORefVector_s01008100& ufos = *(UFORefVector_s01008100*)&mUFOsBegin;
    for (UFORef_s01008100* it = ufos.mpBegin; it != ufos.mpEnd;) {
        UFO_s01008100* const ufo = it->mpObject;
        const bool destroyed = ufo->IsDestroyed();
        if (destroyed) {
            it = EraseUFO(ufos, it);
            continue;
        }
        ++it;
        const int state = ufo->mState;
        switch (state) {
        case 3:
            *(EA::AutoRefCount<UFO_s01008100>*)&ufo->mpCached68c = player;
            break;
        case 8: {
            // Start on the circle, at the angle the UFO was given.
            const Vector3& forward = *(const Vector3*)&kYAxis_15b64c4;
            const Vector3& up = *(const Vector3*)&kZAxis;
            const int seed = ufo->mAngleSeed6b0;
            const float turns = (float)seed * kOrbitSpeed;
            const float angle = turns * 0.41176471f;
            ufo->mDir694 = cSPVector3((const Vector3&)mig59acb0::port59aed0::Rotate((const cVec3&)forward, AxisRotation_s01007ed0(up, angle)));
            break;
        }
        }
        ufo->SetDestination(planetPos);
        ufo->PopToDestination();
        Quaternion facing;
        ufo->mOrientation = *QuaternionFromFacingAndUp(&facing, &playerPos, (const Vector3*)&kZAxis);
        ufo->mSpatial.SetScale(1.0f / 65536.0f);
        ufo->OnContextChange(1);
        minimap->RemoveIcon(ufo, 1, 0);
    }
}

static inline Vector3 SumVector_s01008100(const Vector3& a, const Vector3& b)
{
    Vector3 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}
static inline cSPVector3 Sum_s01008100(const Vector3& a, const Vector3& b) { return SumVector_s01008100(a, b); }
// @ 0x01008100
void cSPSimulatorSpaceGame_s0100_77e0::ChaseFromSolarToGalaxy()
{
    const Vector3* const cityPos = GetCurrentStar()->GetCities();
    cSPSimulatorSpaceGame_s0100_77e0* const sim = GetUFOSimulator_s0100_77e0();
    sim->BeginChase(2);
    Vector3 playerPos;
    sim->GetPlayerInventory()->mSpatial.GetPositionOut(&playerPos);

    UFORefVector_s01008100& ufos = *(UFORefVector_s01008100*)&mUFOsBegin;
    for (UFORef_s01008100* it = ufos.mpBegin; it != ufos.mpEnd;) {
        UFO_s01008100* const ufo = it->mpObject;
        if (ufo->IsDestroyed()) {
            it = ufos.erase(it);
            continue;
        }
        ++it;
        ufo->SetDestination(cityPos);
        ufo->PopToDestination();
        ufo->SetDestinationOffset((const Vector3*)&::g_16dc100);
        ufo->SetDestination((const Vector3*)&Sum_s01008100(*cityPos, *(const Vector3*)&kZAxis));
        Quaternion facing;
        ufo->mOrientation = *QuaternionFromFacingAndUp(&facing, &playerPos, (const Vector3*)&kZAxis);
        ufo->mSpatial.SetScale(1.0f / 65536.0f);
        ufo->OnContextChange(2);
    }
}

static const float kPosseRange = 10.0f;

// Unit vector in the direction of v (x is read once, y and z from v).
inline cSPVector3 Direction(const Vector3& v)
{
    const float x = v.x;
    const float xx = x * x;
    const float lengthSq = xx + v.y * v.y + v.z * v.z;
    const float inverse = 1.0f / sqrtf(lengthSq);
    return v * inverse;
}
inline float Length(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline float Distance(cSPVector3 offset) { return sqrtf(offset.x * offset.x + offset.z * offset.z + offset.y * offset.y); }
inline cSPVector3 operator-(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 ScaledVector(const Vector3& v, float scale)
{
    Vector3 result;
    result.x = v.x * scale;
    result.y = v.y * scale;
    result.z = v.z * scale;
    return result;
}
inline cSPVector3 Scaled(const Vector3& v, float scale) { return ScaledVector(v, scale); }

// @ 0x01008270
void cSPSimulatorSpaceGame_s0100_77e0::UpdateChasingUFOs(unsigned int param)
{
    int posseCount = 0;
    int interceptorCount = 0;
    for (cSPGameDataUFO_s0100_77e0** it = mUFOsBegin; it != mUFOsEnd;) {
        cSPGameDataUFO_s0100_77e0* ufo = *it;
        bool remove = false;
        switch (ufo->mState) {
        case 3:
            ufo->mAngleSeed6b0 = posseCount++;
            UpdatePosseUFO(ufo, param, kPosseRange, 0.7f, kPosseRange);
            break;
        case 8:
            ufo->mAngleSeed6b0 = interceptorCount++;
            remove = UpdateInterceptorUFO(ufo, false);
            break;
        case 6:
            if (Distance(ufo->mPos718 - ufo->mTargetPos750) < kNearTargetDist) {
                if (ufo->mp75c) {
                    // Fly on to the far side of the solar system.
                    const cSPVector3 position = Direction(ufo->mPos718);
                    const cSPVector3 heading = Direction(ufo->mVec6bc);
                    cSPVector3 direction = -Direction(heading + position);
                    const float radius =
                        ((cStar_s0100_77e0*)((::S_00c8b770*)::SP::GetActiveStarID())->Get())->FUN_00c84d40(0) + 20.0f;
                    ufo->SetDestination(&Scaled(direction, radius));
                } else if (Length(ufo->mTargetPos750) < kNearPosDist) {
                    ufo->SetDestination(&ufo->mVec6bc);
                } else {
                    remove = true;
                }
            }
            break;
        case 9:
            remove = Length(ufo->mPos718 - ufo->mTargetPos750) < kDist5;
            break;
        }
        if (remove) {
            ufo->mb77e = true;
            if (ufo->FUN_00c370e0()) {
                DestroyCreature((cCreatureData*)ufo, 0);
                it = EraseUFO(this, it);
                continue;
            }
        }
        ++it;
    }
}

// @ 0x01008820
extern "C" UFOElem* TCopyForward(UFOElem* first, UFOElem* last, UFOElem* dst) throw(...)
{    UFOElem* d = dst;
    if (first != last) {
        UFOElem* s = first;
        do {
            d->mpLink0c = s->mpLink0c;
            d->mpLink10 = s->mpLink10;
            ++s;
            ++d;
        } while (s != last);
    }
    return d;}

static inline void UFOAssign_1008850(UFOElem* d, const UFOElem* s)
{
    d->mpLink0c = s->mpLink0c;
    d->mpLink10 = s->mpLink10;
}
// eastl::copy
static inline UFOElem* UFOCopy_1008850(const UFOElem* first, const UFOElem* last, UFOElem* result)
{
    for (; first != last; ++result, ++first)
        UFOAssign_1008850(result, first);
    return result;
}
// eastl::destruct
static inline void UFODestruct_1008850(UFOElem* first, UFOElem* last)
{
    for (; first < last; ++first)
        first->Destroy(0);
}
// @ 0x01008850
UFOElem* UFOArray::erase(UFOElem* first, UFOElem* last)
{
    UFOElem* const position = UFOCopy_1008850(last, mpEnd, first);
    UFODestruct_1008850(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}


// @ 0x010088e0
UFOElem* TCopyBackward(UFOElem* first, UFOElem* last, UFOElem* dst)
{    UFOElem* d = dst;
    if (last != first) {
        UFOElem* s = last;
        do {
            --d;
            --s;
            d->mpLink0c = s->mpLink0c;
            d->mpLink10 = s->mpLink10;
        } while (s != first);
    }
    return d;}

// ---- helpers for the NPC-UFO spawn/destroy block (slice s01008910) ----
namespace s010091d0 {
struct I91Ref { virtual void AddRef(); virtual void Release(); };
struct A91Ref { I91Ref* mpObject; };
struct V91AllocHeader { int mnCapacity; };
struct UFOList91;
struct V91 {
    A91Ref* mpBegin; A91Ref* mpEnd; A91Ref* mpCapacity;
    void DoInsertPtr(A91Ref* pos, const A91Ref& value) { ((void (__thiscall*)(void*, A91Ref*, const A91Ref&))mig_addr::FUN_00aea5d0)(this, pos, value); }   // 0x00aea5d0
    void DestroyListedUFOs(V91* p);                            // 0x01008600
    __declspec(noalias) void DestroyListedUFOs(UFOList91* p);  // 0x01008600
    void Destroy() {
        for (A91Ref* p = mpBegin; p < mpEnd; ++p)
            if (p->mpObject) p->mpObject->Release();
        if (mpBegin && reinterpret_cast<V91AllocHeader*>(mpBegin)[-1].mnCapacity != 0)
            ::operator delete[](mpBegin);
    }
};
struct G91Data {
    char pad00[0x28]; int mnField28; char pad2c[0x70 - 0x2c]; int mnStarId;
    int GetAvatar(); float* GetCities(); bool IsColonizable();  // 0x00b1fdb0 / 0x005c65e0 / 0x00b8d970
};
struct UFOKey91 { uint32_t mnId; uint16_t mnGroup; uint16_t mnType; };
struct Planet91Vtbl {
    virtual void V000(); virtual void V004(); virtual void V008(); virtual void V00c();
    virtual void V010(); virtual void V014(); virtual void V018(); virtual void V01c();
    virtual void V020(); virtual void V024(); virtual void V028(); virtual void V02c();
    virtual void V030(); virtual void V034(); virtual void V038(); virtual void V03c();
    virtual void V040(); virtual void V044(); virtual void V048(); virtual void V04c();
    virtual void V050(); virtual void V054(); virtual void V058(); virtual void V05c();
    virtual void V060(); virtual void V064(); virtual void V068(); virtual void V06c();
    virtual void V070(); virtual void V074(); virtual void V078(); virtual void V07c();
    virtual void V080(); virtual void V084(); virtual void V088(); virtual void V08c();
    virtual void V090(); virtual void V094(); virtual void V098(); virtual void V09c();
    virtual void V0a0(); virtual void V0a4(); virtual void V0a8(); virtual void V0ac();
    virtual void V0b0(); virtual void V0b4(); virtual void V0b8(); virtual void V0bc();
};
struct Planet91 : Planet91Vtbl { virtual void ReleaseObject(); };  // +0xc0
struct Loc91 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void SetScale(float f);    // +0x40
};
struct UFO91 : I91Ref {
    char pad04[0x34 - 0x04];
    Loc91 mLocation;                   // +0x34
    char pad38[0x6bc - 0x38];
    Vector3 mVec6bc;                   // +0x6bc
    char pad6c8[0x714 - 0x6c8];
    int mnState;                       // +0x714
    Vector3 mVec718;                   // +0x718
    char pad724[0x7b0 - 0x724];
    G91Data* mpTarget;                 // +0x7b0
    __forceinline void SetDesiredModel(const UFOKey91& k, int n) { ((void(__thiscall*)(void*, const void*, int))&::SetDesiredModel)(this, &k, n); } // 0x00c37180
    __forceinline void PopToDestination() { ((::cSPGameDataUFO*)this)->PopToDestination(); }           // 0x00c37e60
    void SetDestination(const Vector3*); // 0x00c3bfe0
    void SetDestination(Planet91*);    // 0x00c3c190
    __forceinline void SetLocalPosition(const Vector3* p) { ((UFO*)this)->func3dae0((float*)p); } // 0x00c3dae0
    __forceinline void SetTarget(G91Data* p) { ((::cSPGameDataUFO*)this)->SetDestinationFromCities((int)p); }          // 0x00c3c360
};
struct LocalCivContext91 { char pad00[0x48]; void* mpStar; }; // +0x48
__forceinline LocalCivContext91* GetLocalCivContext91() { return (LocalCivContext91*)::SP::GetActiveStarID(); }
struct UFOFactory91 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18();
    virtual bool HasUFOTypeA(uint32_t, int);                    // +0x1c
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38();
    virtual bool HasUFOTypeB(uint32_t);                         // +0x3c
    virtual void V40(); virtual void V44(); virtual void V48();
    virtual void SetUFOTypeC(uint32_t, UFOKey91*);              // +0x4c
};
struct Universe91 {
    char pad00[0x68]; V91 mVisibleCivs; char pad74[0x7c - 0x74]; V91 mCivs;
};
struct Game91 {
    char pad00[0x30]; Universe91* mpUniverse; char pad34[0x78 - 0x34]; V91 mNPC_UFOs;
};
static int VectorCount91(const V91& v) { return (int)(v.mpEnd - v.mpBegin); }
} // namespace s010091d0
using namespace s010091d0;

// ---- stand-ins and helpers moved from slice s01008910 ----
struct Vec3_s0100_8910 { float x, y, z; };
struct IRefCount_s0100_8910 { virtual void AddRef(); virtual void Release(); };
struct AutoRefCount_s0100_8910 { IRefCount_s0100_8910* mpObject; };
struct VectorAllocHeader_s0100_8910 { int32_t mnCapacity; };
struct SPVector_s0100_8910 {
    AutoRefCount_s0100_8910* mpBegin;
    AutoRefCount_s0100_8910* mpEnd;
    AutoRefCount_s0100_8910* mpCapacity;
    void DoInsertPtr(AutoRefCount_s0100_8910* pos, const AutoRefCount_s0100_8910& value) { ((void (__thiscall*)(void*, AutoRefCount_s0100_8910*, const AutoRefCount_s0100_8910&))mig_addr::FUN_00aea5d0)(this, pos, value); }    // 0x00aea5d0
    void DestroyListedUFOs(SPVector_s0100_8910*);                                 // 0x01008600
    void Destroy() {
        for (AutoRefCount_s0100_8910* p = mpBegin; p < mpEnd; ++p)
            if (p->mpObject) p->mpObject->Release();
        if (mpBegin && reinterpret_cast<VectorAllocHeader_s0100_8910*>(mpBegin)[-1].mnCapacity)
            ::operator delete[](mpBegin);
    }
};
struct ResourceKey_s0100_8910 { uint32_t mnInstanceId; uint16_t mnGroupId; uint16_t mnTypeId; };
struct UFOTypeKey_s0100_8910 { uint32_t mnId; uint16_t mnGroup; uint16_t mnType; };
struct cGameData_s0100_8910 {
    uint8_t mPad00[0x28]; int32_t mnField28; uint8_t mPad2c[0x70 - 0x2c]; int32_t mnStarId;
    int32_t GetAvatar(); float* GetCities(); bool IsColonizable();
};
struct cEmpire_s0100_8910 { __forceinline bool IsAtWarWithPlayer() { return ::cEmpireFUN_00c31640((::cEmpire*)this); } __forceinline uint32_t GetUFOKey() { return (uint32_t)((void*(__thiscall*)(void*))&::FUN_00c326b0)(this); } __forceinline bool HasUFO() { return ((bool(__thiscall*)(void*))&::FUN_00c326b0)(this); } };
struct cStarRecordVisual_s0100_8910 {
    virtual void V00(); virtual void V04(); virtual void SetVisible(bool);
    virtual void V0c(); virtual bool IsVisible(); virtual void V14(); virtual void V18();
    virtual void V1c(); virtual void V20(); virtual void V24(); virtual void V28();
    virtual void V2c(); virtual void V30(); virtual void V34(); virtual void V38();
    virtual void V3c(); virtual void V40();
    virtual void SetParams(int32_t, float*, int32_t);          // +0x44
};
struct cStarMap_s0100_8910 {
    bool HasRecordVisuals(int32_t);                                              // 0x010449e0
    cStarRecordVisual_s0100_8910* GetRecordVisual(int32_t, uint32_t, int32_t);     // 0x01045190
    void RemoveVisual(int32_t, uint32_t, int32_t, bool);                          // 0x01045ae0
    __forceinline void CreateStarRecordVisual(cGameData_s0100_8910* record, uint32_t effect, uint32_t kind) { ((::cStarMap*)this)->CreateStarRecordVisual((cStarRecord*)record, effect, kind); }  // 0x010458f0
};
struct StarRecordFilter_s0100_8910 {
    int32_t mnFlags, mnTypeMask, mnField08, mnField0c, mnField10, mnField14, mnField18;
    float mfMinValue, mfZero, mfScale; int32_t mnField28;
};
struct cPlanetVtblPrefix_s0100_8910 {
    virtual void V000(); virtual void V004(); virtual void V008(); virtual void V00c();
    virtual void V010(); virtual void V014(); virtual void V018(); virtual void V01c();
    virtual void V020(); virtual void V024(); virtual void V028(); virtual void V02c();
    virtual void V030(); virtual void V034(); virtual void V038(); virtual void V03c();
    virtual void V040(); virtual void V044(); virtual void V048(); virtual void V04c();
    virtual void V050(); virtual void V054(); virtual void V058(); virtual void V05c();
    virtual void V060(); virtual void V064(); virtual void V068(); virtual void V06c();
    virtual void V070(); virtual void V074(); virtual void V078(); virtual void V07c();
    virtual void V080(); virtual void V084(); virtual void V088(); virtual void V08c();
    virtual void V090(); virtual void V094(); virtual void V098(); virtual void V09c();
    virtual void V0a0(); virtual void V0a4(); virtual void V0a8(); virtual void V0ac();
    virtual void V0b0(); virtual void V0b4(); virtual void V0b8(); virtual void V0bc();
};
struct cPlanet_s0100_8910 : cPlanetVtblPrefix_s0100_8910 { virtual void ReleaseObject(); };  // +0xc0
struct cStarManager_s0100_8910 {
    __forceinline cEmpire_s0100_8910* GetEmpireByID(int32_t id) { return (cEmpire_s0100_8910*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(id); }                                             // 0x00ba9370
    void GetStarRecords(const float*, StarRecordFilter_s0100_8910&, SPVector_s0100_8910&);  // 0x00bb1080
    void* GetSelectedStar();                                                                // 0x00885c90
    cPlanet_s0100_8910* GetOrActivatePlanet(cGameData_s0100_8910*, cPlanet_s0100_8910**);   // 0x00bb59b0
};
struct cRelationshipManager_s0100_8910 {
    __forceinline bool IsAllied(int32_t a, int32_t b) { return ((bool(__thiscall*)(void*, int32_t, int32_t))&::FUN_00d01fb0)(this, a, b); }                                            // 0x00d01fb0
    __forceinline bool AreAtWar(cEmpire_s0100_8910* a, cEmpire_s0100_8910* b) { return ((bool(__thiscall*)(void*, void*, void*))&::FUN_00d01ff0)(this, a, b); }                    // 0x00d01ff0
};
struct cTerrainSphere_s0100_8910 {
    __forceinline bool IsSpace() { return ((::SP::cPlayer_s00c7_7380*)this)->IsSpace(); }                                                             // 0x00c77410
    __forceinline void FUN_00c79f20(cGameData_s0100_8910* p) { ((::cPlayer*)this)->FUN_00c79f20((::cPlayerInner*)p); }                                   // 0x00c79f20
};
struct cNounManager_s0100_8910 { __forceinline cTerrainSphere_s0100_8910* GetCurrentTerrainSphere() { return (cTerrainSphere_s0100_8910*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } };  // 0x00f67d90
struct cProperty_s0100_8910 { uint8_t mPad00[0x12]; uint16_t mnType; float* GetFloat() { return ((EA::Variant*)this)->GetFloat(); } };  // 0x0041ea70
struct ISimPropertyHost_s0100_8910 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20();
    virtual bool GetProperty(uint32_t, void**);                                 // +0x24
};
struct cSimUniverse_s0100_8910 { uint8_t mPad00[0x10]; ISimPropertyHost_s0100_8910* mpPropertyHost; };
struct cSPLivingUniverse_s0100_8910 { uint8_t mPad00[0x84]; int32_t mnPlayerEmpire; };
struct cInventoryPosition_s0100_8910 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28();
    virtual Vec3_s0100_8910* GetPosition();                                     // +0x2c
};
struct cPlayerInventory_s0100_8910 { uint8_t mPad00[0x34]; cInventoryPosition_s0100_8910 mPosition; };
struct cLocomotiveObject_s0100_8910 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void SetScale(float);                                               // +0x40
};
struct cSPGameDataUFO_s0100_8910 : IRefCount_s0100_8910 {
    uint8_t mPad04[0x34 - 0x04];
    cLocomotiveObject_s0100_8910 mLocation;             // +0x034
    uint8_t mPad38[0x6bc - 0x38];
    Vec3_s0100_8910 mVec6bc;                            // +0x6bc
    uint8_t mPad6c8[0x714 - 0x6c8];
    int32_t mnState;                                    // +0x714
    Vec3_s0100_8910 mVec718;                            // +0x718
    uint8_t mPad724[0x7b0 - 0x724];
    cGameData_s0100_8910* mpTarget;                     // +0x7b0
    __forceinline void SetDesiredModel(const ResourceKey_s0100_8910& k, int32_t n) { ((void(__thiscall*)(void*, const void*, int32_t))&::SetDesiredModel)(this, &k, n); }  // 0x00c37180
    __forceinline void PopToDestination() { ((::cSPGameDataUFO*)this)->PopToDestination(); }                                        // 0x00c37e60
    __forceinline void SetDestination(const Vec3_s0100_8910* p) { ((::cSPGameDataUFO*)this)->SetDestination((const Vector3*)p); }  // 0x00c3bfe0
    void SetDestination(cPlanet_s0100_8910*);                       // 0x00c3c190
    __forceinline void SetLocalPosition(const Vec3_s0100_8910* p) { ((UFO*)this)->func3dae0((float*)p); }                  // 0x00c3dae0
    __forceinline void SetTarget(cGameData_s0100_8910* p) { ((::cSPGameDataUFO*)this)->SetDestinationFromCities((int)p); }                          // 0x00c3c360
};
struct cUFOFactory_s0100_8910 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18();
    virtual bool HasUFOTypeA(uint32_t, int32_t);                    // +0x1c
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38();
    virtual bool HasUFOTypeB(uint32_t);                             // +0x3c
    virtual void V40(); virtual void V44(); virtual void V48();
    virtual void SetUFOTypeC(uint32_t, UFOTypeKey_s0100_8910*);     // +0x4c
};
struct cSpaceTokenTranslator_s0100_8910 { uint8_t mPad00[0x1c]; cEmpire_s0100_8910* mpEmpire; };
struct cCamInfo_s0100_8910 { int32_t mData[24]; void Init(float*, float*); };  // 0x00ad79d0
struct cActionTarget_s0100_8910 { int32_t mData[8]; cActionTarget_s0100_8910* Init(void*); void Destroy(); };
struct cTriggerMgr_s0100_8910 { void PostAction(uint32_t id, void* info, int32_t n) { ((Ns00ae08b0::cTriggerMgr*)this)->PostAction((int)id, (int)info, n); } };  // 0x00ae09b0
struct cSpaceStageUniverse_s0100_8910 {
    uint8_t mPad00[0x68]; SPVector_s0100_8910 mVisibleCivs; uint8_t mPad74[0x7c - 0x74]; SPVector_s0100_8910 mCivs;
};
struct cUFOSim_s0100_8910 { __forceinline cPlayerInventory_s0100_8910* GetPlayerInventory() { return (cPlayerInventory_s0100_8910*)((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); } };  // 0x00a1ad60

__forceinline cNounManager_s0100_8910* NounManager_s0100_8910() { return (cNounManager_s0100_8910*)SP::NounManager(); }  // 0x00b3d300
__forceinline cStarManager_s0100_8910* StarManager_s0100_8910() { return (cStarManager_s0100_8910*)SP::StarManager(); }  // 0x00b3d2a0
__forceinline cRelationshipManager_s0100_8910* RelationshipManager_s0100_8910() { return (cRelationshipManager_s0100_8910*)SP::RelationshipManager(); }  // 0x00b3d2c0
__forceinline cTriggerMgr_s0100_8910* GetTriggerMgr_s0100_8910() { return (cTriggerMgr_s0100_8910*)::SP::TribeRelationshipManager(); }   // 0x00b3d4d0
int GetSetting1();
__forceinline cUFOFactory_s0100_8910* UFOFactory_s0100_8910() { return (cUFOFactory_s0100_8910*)GetSetting1(); }  // 0x00401010
cUFOSim_s0100_8910* __cdecl GetUFOSimulator_s0100_8910();                           // 0x00ffbe50
__forceinline cSPLivingUniverse_s0100_8910* GetLivingUniverse_s0100_8910() { return (cSPLivingUniverse_s0100_8910*)::SP::GetPlayerEmpire(); }
__forceinline cGameData_s0100_8910* GetLocalCiv_s0100_8910() { return (cGameData_s0100_8910*)::FUN_01021240(); }
__forceinline void ShowTutorialText_s0100_8910(const char* name, uint32_t id, int32_t value) { ::FUN_01041c50((int)name, (void*)id, value); }
cStarMap_s0100_8910* __cdecl GetStarMap_s0100_8910();                               // 0x01046fc0
__forceinline cSPGameDataUFO_s0100_8910* CreateUFOForSolarOrGalaxy_s0100_8910(int32_t state, cEmpire_s0100_8910* empire) { return (cSPGameDataUFO_s0100_8910*)::SP_CreateUFOForSolarOrGalaxy(state, (int)empire); }
struct TokenTranslator; extern TokenTranslator* g_pTokenTranslator;                  // 0x016e0d08

struct cSPSimulatorSpaceGame_s0100_8910 {
    void GalaxyTestForIntercept();                       // 0x01008910
    void SpawnNPC_UFOs(float fChance);                   // 0x01008e60
    void StartAmbush();                                  // 0x010095e0
    void StartSetiAmbush();                              // 0x010097f0
    uint8_t mPad00[0x30];
    cSpaceStageUniverse_s0100_8910* mpUniverse;          // +0x30
    uint8_t mPad34[0x78 - 0x34];
    SPVector_s0100_8910 mNPC_UFOs;                       // +0x78
};
static void InsertUFO_s0100_8910(SPVector_s0100_8910& rVector, cSPGameDataUFO_s0100_8910* pUFO)
{
    AutoRefCount_s0100_8910 temp;
    temp.mpObject = pUFO;
    pUFO->AddRef();
    if (rVector.mpEnd < rVector.mpCapacity) {
        if (rVector.mpEnd) { rVector.mpEnd->mpObject = pUFO; pUFO->AddRef(); }
        ++rVector.mpEnd;
    } else {
        rVector.DoInsertPtr(rVector.mpEnd, temp);
    }
    if (temp.mpObject) temp.mpObject->Release();
}
static int32_t VectorCount_s0100_8910(const SPVector_s0100_8910& rVector)
{
    return (int32_t)(rVector.mpEnd - rVector.mpBegin);
}

// The list of the ships in the galaxy.
namespace Ambush {
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char*, int, int, int);   // 0x00aea5d0, a vector's insert
struct Star {                                                      // SP::cStarRecord
    virtual void AddRef();
    virtual void Release();
};
struct Ship {                                                      // SP::cSPGameDataUFO
    virtual void AddRef();
    virtual void Release();
    uint8_t mPad004[0x7b0 - 4];
    Star*   mpHome;
};
struct ShipRef {                                                   // EA::AutoRefCount<SP::cSPGameDataUFO>
    Ship* mpObject;
    __forceinline ShipRef(Ship* ship) : mpObject(ship) { if (mpObject) mpObject->AddRef(); }
    __forceinline ShipRef(const ShipRef& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~ShipRef() { if (mpObject) mpObject->Release(); }
};
struct Ships {
    ShipRef* mpBegin;
    ShipRef* mpEnd;
    ShipRef* mpCapacity;
    __forceinline void Add(const ShipRef& ship)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) ShipRef(ship);
        else
            ((void (__thiscall*)(void*, ShipRef*, const ShipRef&))&Ambush::FUN_00aea5d0)(this, mpEnd, ship);
    }
};
}
extern "C" int __fastcall FUN_00ad79d0(char*, int, int, int);   // SPGonzago/_at_00ad79d0_b.cpp
struct CamInfo { CamInfo* initDefault(void* owner); };            // 0x00ad7a30, SPGonzago/_at_00ad79d0.cpp
struct C_00ad7ad0 { void FUN_00ad7ad0(); };                       // 0x00ad7ad0, SPGonzago/SPEmpireGrowthSim.cpp
struct Orientation_s0100_8910 { float x, y, z, w; };
// What a posted action points at: a place, or an object that has one.
struct ActionTarget_s0100_8910 {
    int32_t mData[12];
    ActionTarget_s0100_8910() {}
    ~ActionTarget_s0100_8910() { ((C_00ad7ad0*)this)->FUN_00ad7ad0(); }
};
typedef void (__thiscall* InitActionTarget_s0100_8910)(ActionTarget_s0100_8910*, const float*, const Orientation_s0100_8910*);
struct UFOKey_s0100_8910 : UFOTypeKey_s0100_8910 {
    UFOKey_s0100_8910(uint32_t id, uint16_t group, uint16_t type) { mnId = id; mnGroup = group; mnType = type; }
};
static inline float DistanceSq_s0100_8910(const Vec3_s0100_8910* a, const Vec3_s0100_8910* b)
{
    float dx = a->x - b->x;
    float dy = a->y - b->y;
    float dz = a->z - b->z;
    return dx * dx + dy * dy + dz * dz;
}
static inline void ReadFloatProperty_s0100_8910(ISimPropertyHost_s0100_8910* list, uint32_t id, float& value)
{
    cProperty_s0100_8910* property;
    if (list && list->GetProperty(id, (void**)&property) && property->mnType == 0xd)
        value = *property->GetFloat();
}
static inline cStarRecordVisual_s0100_8910* FindRecordVisual_s0100_8910(int32_t star, uint32_t kind, int32_t index)
{
    return GetStarMap_s0100_8910()->GetRecordVisual(star, kind, index);
}
static inline bool HasShipFrom_s0100_8910(const Ambush::ShipRef* first, const Ambush::ShipRef* last, const Ambush::Star* star)
{
    for (; first != last; ++first) {
        if (first->mpObject->mpHome == star)
            return true;
    }
    return false;
}

// @ 0x01008910
void cSPSimulatorSpaceGame_s0100_8910::GalaxyTestForIntercept()
{
    bool bNotSpace = !NounManager_s0100_8910()->GetCurrentTerrainSphere()->IsSpace();

    float fRadius = 10.0f;
    ReadFloatProperty_s0100_8910(((cSimUniverse_s0100_8910*)::g_16dc798)->mpPropertyHost, 0x55e7dad, fRadius);
    float fRadiusSq = fRadius * fRadius;

    StarManager_s0100_8910();
    cRelationshipManager_s0100_8910* pRelationships = RelationshipManager_s0100_8910();
    cStarMap_s0100_8910* pStarMap = GetStarMap_s0100_8910();
    cTerrainSphere_s0100_8910* pTerrain = NounManager_s0100_8910()->GetCurrentTerrainSphere();
    Vec3_s0100_8910* pPlayerPos = GetUFOSimulator_s0100_8910()->GetPlayerInventory()->mPosition.GetPosition();
    int32_t nPlayerEmpire = GetLivingUniverse_s0100_8910()->mnPlayerEmpire;

    cGameData_s0100_8910* pLocalCiv = GetLocalCiv_s0100_8910();
    if (pLocalCiv && pLocalCiv->GetAvatar() == nPlayerEmpire) {
        if (DistanceSq_s0100_8910((Vec3_s0100_8910*)pLocalCiv->GetCities(), pPlayerPos) < fRadiusSq)
            return;
    }

    SPVector_s0100_8910& civs = mpUniverse->mVisibleCivs;

    cEmpire_s0100_8910* pLocalEmpire = pLocalCiv ? (cEmpire_s0100_8910*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(pLocalCiv->GetAvatar()) : 0;
    if (!pLocalEmpire || !pLocalEmpire->IsAtWarWithPlayer()) {
        for (AutoRefCount_s0100_8910* it = civs.mpBegin; it != civs.mpEnd; ++it) {
            cGameData_s0100_8910* pCiv = (cGameData_s0100_8910*)it->mpObject;
            int32_t nEmpire = pCiv->GetAvatar();
            if (nEmpire == nPlayerEmpire || pRelationships->IsAllied(nEmpire, nPlayerEmpire)) {
                if (DistanceSq_s0100_8910((Vec3_s0100_8910*)pCiv->GetCities(), pPlayerPos) < ::gfCityInterceptScale * fRadiusSq)
                    return;
            }
        }
    }

    int32_t nSelectedStar = (int32_t)StarManager_s0100_8910()->GetSelectedStar();

    for (AutoRefCount_s0100_8910* it = civs.mpBegin; it != civs.mpEnd; ++it) {
        cGameData_s0100_8910* pCiv = (cGameData_s0100_8910*)it->mpObject;
        int32_t nEmpire = pCiv->GetAvatar();
        if (nEmpire == nPlayerEmpire || (bNotSpace && nEmpire != nSelectedStar))
            continue;
        if (DistanceSq_s0100_8910((Vec3_s0100_8910*)pCiv->GetCities(), pPlayerPos) < fRadiusSq) {
            if (((cEmpire_s0100_8910*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(nEmpire))->IsAtWarWithPlayer()) {
                if (!HasShipFrom_s0100_8910(((Ambush::Ships&)mNPC_UFOs).mpBegin, ((Ambush::Ships&)mNPC_UFOs).mpEnd, (Ambush::Star*)pCiv)) {
                    cEmpire_s0100_8910* pEmpire = (cEmpire_s0100_8910*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(nEmpire);
                    if (!UFOFactory_s0100_8910()->HasUFOTypeA(((uint32_t(__thiscall*)(void*))&::FUN_00c326b0)(pEmpire), 0)) {
                        if (!UFOFactory_s0100_8910()->HasUFOTypeB(((uint32_t(__thiscall*)(void*))&::FUN_00c326b0)(pEmpire))) {
                            UFOFactory_s0100_8910()->SetUFOTypeC(((uint32_t(__thiscall*)(void*))&::FUN_00c326b0)(pEmpire), &UFOKey_s0100_8910(0, 0, 1));
                        }
                    } else {
                        cSPGameDataUFO_s0100_8910* pUFO = CreateUFOForSolarOrGalaxy_s0100_8910(8, pEmpire);
                        pUFO->mpTarget = pCiv;
                        pUFO->SetTarget(pCiv);
                        pUFO->PopToDestination();
                        pUFO->mLocation.SetScale(::gfTimeBias);
                        pUFO->SetDestination(pPlayerPos);
                        ((Ambush::Ships&)mNPC_UFOs).Add(Ambush::ShipRef((Ambush::Ship*)pUFO));

                        if (GetStarMap_s0100_8910()->HasRecordVisuals(2)) {
                            cStarRecordVisual_s0100_8910* pVisual = FindRecordVisual_s0100_8910(pCiv->mnStarId, 0xb7735c3, 0);
                            if (!pVisual) {
                                pStarMap->CreateStarRecordVisual(pCiv, 0x70930c64, 0xb7735c3);
                                pVisual = FindRecordVisual_s0100_8910(pCiv->mnStarId, 0xb7735c3, 0);
                                pVisual->SetParams(1, &fRadius, 1);
                            }
                            if (!pVisual->IsVisible())
                                pVisual->SetVisible(false);
                        }

                        ((cSpaceTokenTranslator_s0100_8910*)::g_pTokenTranslator)->mpEmpire = pEmpire;

                        ActionTarget_s0100_8910 place;
                        Orientation_s0100_8910 orientation;
                        ((InitActionTarget_s0100_8910)&::FUN_00ad79d0)(&place, pCiv->GetCities(), &orientation);
                        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x5f4a3cdb, (int)&place, 0);
                        {
                            ActionTarget_s0100_8910 ship;
                            ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0xc0976a1e, (int)((CamInfo*)&ship)->initDefault(&pUFO->mLocation), 0);
                        }
                        ShowTutorialText_s0100_8910("SPG_FirstEntryEnemyTerritory", 0x5079f9fa, 1);
                    }
                }
                pTerrain->FUN_00c79f20(pCiv);
            }
        }
    }
}

// Support for cSPSimulatorSpaceGame_s0100_8910::SpawnNPC_UFOs (0x01008e60).
int GetSetting1();                                                                    // 0x00401010, the bake manager
struct P;
struct W00e1c7f0 { void FUN_00e1c7f0(const P& value); };                              // a vector's push_back, defined in SPLinkMissingB.cpp
struct UFOTypeKeyOf_s01008e60 : public UFOTypeKey_s0100_8910 {
    __forceinline UFOTypeKeyOf_s01008e60(uint32_t id, uint16_t group, uint16_t type) { mnId = id; mnGroup = group; mnType = type; }
};
// What GetStarRecords is asked for: 0x20 is the only kind of star wanted here.
struct StarCriteria_s01008e60 {
    int32_t mnFlags;
    int32_t mnTypeMask;
    int32_t mnField08;
    float   mfMinDistance;
    float   mfMaxDistance;
    float   mfField14;
    int32_t mnField18;
};
// The stars a search found.
struct StarRefs_s01008e60 {
    EA::AutoRefCount<IRefCount_s0100_8910>* mpBegin;
    EA::AutoRefCount<IRefCount_s0100_8910>* mpEnd;
    EA::AutoRefCount<IRefCount_s0100_8910>* mpCapacity;
    int32_t mAllocator[2];
    __forceinline StarRefs_s01008e60() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~StarRefs_s01008e60() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline void EraseUnordered(uint32_t index)
    {
        mpBegin[index] = mpEnd[-1];
        --mpEnd;
        IRefCount_s0100_8910* const last = mpEnd->mpObject;
        if (last)
            last->Release();
    }
};
// A counted reference to a UFO that was just made.
struct NewUFO_s01008e60 {
    cSPGameDataUFO_s0100_8910* mpObject;
    __forceinline NewUFO_s01008e60(cSPGameDataUFO_s0100_8910* ufo) : mpObject(ufo) { ufo->AddRef(); }
    __forceinline ~NewUFO_s01008e60() { if (mpObject) mpObject->Release(); }
};
template <typename T> __forceinline const T& SmallerOf(const T& a, const T& b) { return a < b ? a : b; }
template <typename T> __forceinline const T& LargerOf(const T& a, const T& b) { return a > b ? a : b; }

// Now and then sends a UFO of a random empire from one of its stars to another star of its own or of an empire it is related to.
// @ 0x01008e60
void cSPSimulatorSpaceGame_s0100_8910::SpawnNPC_UFOs(float seconds)
{
    const double roll = ::SP::sMathRandom.RandomDoubleUniform();
    if (!(roll < 1.0f - expf(seconds / ::gfNPCDivisor * -0.30103f)))
        return;

    ::SP::GetActiveStarID();
    SPVector_s0100_8910& stars = mpUniverse->mCivs;
    const int starCount = VectorCount_s0100_8910(stars);
    if (starCount <= 1)
        return;

    SPVector_s0100_8910& ufos = mNPC_UFOs;
    int travelling = 0;
    for (AutoRefCount_s0100_8910* it = ufos.mpBegin, * const last = mNPC_UFOs.mpEnd; it != last; ++it) {
        if (((cSPGameDataUFO_s0100_8910*)it->mpObject)->mnState == 6)
            ++travelling;
    }
    const int limit = SseRoundToInt((float)starCount * ::gfNPCCountScale);
    if (travelling >= LargerOf(SmallerOf(limit, ::gnMaxNPCUFOs), 1))
        return;

    cGameData_s0100_8910* const star = (cGameData_s0100_8910*)stars.mpBegin[::SP::sMathRandom.RandomUint32Uniform(starCount)].mpObject;
    void* const empire = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(
        (uint32_t)((SP::cGameNounManager*)star)->GetAvatar());
    if (!empire)
        return;

    if (!((cUFOFactory_s0100_8910*)GetSetting1())->HasUFOTypeA(((uint32_t(__thiscall*)(void*))&::FUN_00c326b0)(empire), 0)) {
        if (!((cUFOFactory_s0100_8910*)GetSetting1())->HasUFOTypeB(((uint32_t(__thiscall*)(void*))&::FUN_00c326b0)(empire)))
            ((cUFOFactory_s0100_8910*)GetSetting1())->SetUFOTypeC(((uint32_t(__thiscall*)(void*))&::FUN_00c326b0)(empire), &(UFOTypeKey_s0100_8910&)UFOTypeKeyOf_s01008e60(0, 0, 2));
    } else {
        StarRefs_s01008e60 targets;
        StarCriteria_s01008e60 criteria;
        criteria.mnFlags = 0x1fff;
        criteria.mnField08 = 0;
        criteria.mfField14 = -1.0f;
        criteria.mfMinDistance = 0.0f;
        criteria.mnField18 = 0;
        criteria.mnTypeMask = 0x20;
        criteria.mfMaxDistance = ::gfNPCMinChance;
        ((cStarManager_s0100_8910*)SP::StarManager())->GetStarRecords(star->GetCities(), (StarRecordFilter_s0100_8910&)criteria, (SPVector_s0100_8910&)targets);

        cGameData_s0100_8910* target = 0;
        while (targets.size() > 0) {
            const uint32_t index = ::SP::sMathRandom.RandomUint32Uniform(targets.size());
            cGameData_s0100_8910* const candidate = (cGameData_s0100_8910*)targets.mpBegin[index].mpObject;
            if (candidate != star) {
                if (((SP::cGameNounManager*)candidate)->GetAvatar() == ((SP::cGameNounManager*)star)->GetAvatar()) {
                    target = candidate;
                    break;
                }
                void* const starEmpire = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((uint32_t)((SP::cGameNounManager*)star)->GetAvatar());
                if (((bool(__thiscall*)(void*, void*, void*))&::FUN_00d01ff0)(SP::RelationshipManager(),
                        (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((uint32_t)((SP::cGameNounManager*)candidate)->GetAvatar()),
                        starEmpire)) {
                    target = candidate;
                    break;
                }
            }
            targets.EraseUnordered(index);
        }

        if (target) {
            cSPGameDataUFO_s0100_8910* const ufo = (cSPGameDataUFO_s0100_8910*)::SP_CreateUFOForSolarOrGalaxy(6, (int)empire);
            ((::cSPGameDataUFO*)ufo)->SetDestinationFromCities((int)star);
            ((::cSPGameDataUFO*)ufo)->PopToDestination();
            ufo->mLocation.SetScale(1.0f / 65536.0f);
            ((::cSPGameDataUFO*)ufo)->SetDestinationFromCities((int)target);
            ((W00e1c7f0*)&ufos)->FUN_00e1c7f0((const P&)NewUFO_s01008e60(ufo));
        }
    }
}

extern "C" void Shuffle4(void** first, void** last, EA::Random::RandomLinearCongruential* rng) throw(...);   // 0x00b96130
struct cSlotPool_s0102_f0d0 { bool Take(struct Triple* out); };              // 0x0102f660
// The ships that wait for the player: the stars they come from, and what is asked of the callees.
namespace Ambush {
struct StarRef {                                                   // EA::AutoRefCount<SP::cStarRecord>
    Star* mpObject;
    __forceinline ~StarRef() { if (mpObject) mpObject->Release(); }
};
struct Stars {
    StarRef* mpBegin;
    StarRef* mpEnd;
    StarRef* mpCapacity;
    int      mAllocator[2];
    __forceinline Stars() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~Stars()
    {
        StarRef* const last = mpEnd;
        for (StarRef* star = mpBegin; star < last; ++star)
            star->~StarRef();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct StarFilter {
    int   mStarTypes;
    int   mTechLevels;
    int   mField08;
    float mMinDistance;
    float mMaxDistance;
    float mField14;
    int   mField18;
    __forceinline StarFilter()
    {
        mField08 = 0;
        mField18 = 0;
        mField14 = -1.0f;
        mMinDistance = 0.0f;
        mMaxDistance = -1.0f;
        mTechLevels = 0x1f;
        mStarTypes = 0x1fff;
    }
};
struct Property { uint8_t mPad00[0x12]; uint16_t mType; };         // 13: a float
struct Properties {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20();
    virtual bool GetProperty(uint32_t id, Property*& result);      // +0x24
};
struct Universe { uint8_t mPad00[0x10]; Properties* mpProperties; };
struct ModelKey {
    uint32_t mInstance, mType, mGroup;
    __forceinline ModelKey() : mInstance(0), mType(0), mGroup(0) {}
};
struct AppMode { uint8_t mPad00[0x160]; cSlotPool_s0102_f0d0* mpModels; };
}

// Lets ships wait for the player: the first at the star itself, the others at stars nearby.
// @ 0x010095e0
void cSPSimulatorSpaceGame_s0100_8910::StartAmbush()
{
    using namespace Ambush;
    Ambush::Star* const here = (Ambush::Star*)::FUN_01021240();
    ModelKey model;
    AppMode* const mode = (AppMode*)AppModeSpace();
    mode->mpModels->Take((Triple*)&model);

    float distance = 10.0f;
    Properties* const properties = ((Ambush::Universe*)::g_16dc798)->mpProperties;
    if (properties) {
        Ambush::Property* property;
        if (properties->GetProperty(0x55e7dad, property) && property->mType == 13)
            distance = *((EA::Variant*)property)->GetFloat();
    }

    StarFilter filter;
    filter.mMaxDistance = distance;
    filter.mTechLevels = 0x1f;
    filter.mStarTypes = 0x1ffd;
    Stars stars;
    ((cStarManager_s0100_8910*)SP::StarManager())->GetStarRecords(((cGameData_s0100_8910*)here)->GetCities(), (StarRecordFilter_s0100_8910&)filter, (SPVector_s0100_8910&)stars);
    ::Shuffle4((void**)stars.mpBegin, (void**)stars.mpEnd, (EA::Random::RandomLinearCongruential*)&::SP::sMathRandom);

    for (int i = 0; i < ::gnAmbushUFOCount; ++i) {
        Ambush::Star* from = here;
        if (i > 0) {
            if (stars.mpBegin == stars.mpEnd)
                break;
            from = stars.mpEnd[-1].mpObject;
            --stars.mpEnd;
            stars.mpEnd->~StarRef();
        }
        Ship* const ship = (Ship*)CreateUFOForSolarOrGalaxy_s0100_8910(8, 0);
        ((cSPGameDataUFO_s0100_8910*)ship)->SetDesiredModel((const ResourceKey_s0100_8910&)model, 1);
        ship->mpHome = from;
        ((Ships&)mNPC_UFOs).Add(ShipRef(ship));
    }
}

// @ 0x010097f0
void cSPSimulatorSpaceGame_s0100_8910::StartSetiAmbush()
{
    StartAmbush();
    ((cSPSimulatorSpaceGame_s0100_77e0*)this)->UpdateChasingUFOs(0);
    ((cSPSimulatorSpaceGame_s0100_77e0*)this)->ChaseFromGalaxyToSolar();
}

struct IRefCountPtr { EA::COM::IRefCount* mp; IRefCountPtr(EA::COM::IRefCount* p); }; // 0x00572660, defined in SPTribeDisplayStrategy.cpp

// A counted reference to a new UFO, as the simulator's list takes it.
struct SpawnedUFO : public IRefCountPtr {
    __forceinline SpawnedUFO(UFO91* ufo) : IRefCountPtr((EA::COM::IRefCount*)ufo) {}
    __forceinline ~SpawnedUFO() { if (mp) ((I91Ref*)mp)->Release(); }
};
struct SpawnKey : public UFOKey91 {
    __forceinline SpawnKey(uint32_t id, uint16_t group, uint16_t type) { mnId = id; mnGroup = group; mnType = type; }
};
__forceinline cSPVector3 RandomDirection()
{
    float direction[2];
    ::FUN_00ebbb40(direction);
    return cSPVector3(direction[0], direction[1], 0.0f);
}
__forceinline Vector3 ScaledVector(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
__forceinline void PlaceUFO(UFO91* ufo, const Vector3& offset)
{
    const cSPVector3 position(offset);
    ((UFO*)ufo)->func3dae0((float*)&position);
}
// @ 0x010091d0
// Now and then sends a UFO of a random other empire to one of the planets around the player.
void SP::cSPSimulatorSpaceGame_s0100_9df0::SolarSystemSpawnNPC_UFOs(float seconds)
{
    Game91* const game = (Game91*)this;
    V91& ufos = game->mNPC_UFOs;
    const int ufoCount = VectorCount91(game->mNPC_UFOs);
    for (int i = 0; i < ufoCount; ++i) {
        if (((UFO91*)ufos.mpBegin[i].mpObject)->mnState == 6)
            return;
    }

    const ::SP::PlanetRecords& planets = ((::SP::cStarRecord*)GetLocalCivContext91()->mpStar)->GetPlanetRecords();
    if (planets.empty())
        return;

    const double roll = ::SP::sMathRandom.RandomDoubleUniform();
    if (!(roll < 1.0f - expf(seconds / ::gfSolarNPCDivisor * -0.30103f)))
        return;

    V91& stars = game->mpUniverse->mCivs;
    const int starCount = VectorCount91(stars);
    if (starCount <= 1)
        return;
    G91Data* const star = (G91Data*)stars.mpBegin[::SP::sMathRandom.RandomUint32Uniform(starCount)].mpObject;
    if ((uint32_t)((SP::cGameNounManager*)star)->GetAvatar() == SP::GetPlayerEmpireID())
        return;

    const int planetCount = planets.size();
    ::SP::cPlanetRecord* record;
    int tries = 9;
    do {
        record = planets[::SP::sMathRandom.RandomUint32Uniform(planetCount)];
        if (record->type != ::SP::kSPAsteroidBelt && !record->IsBlownUp())
            break;
        --tries;
    } while (tries > 0);

    if (record->type != ::SP::kSPAsteroidBelt && !record->IsBlownUp()) {
        Planet91* planet = 0;
        ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet(
            (n00bb59b0::cPlanetRecord_s00bb59b0*)record, (n00bb59b0::cPlanet**)&planet);
        void* const empire = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(
            (uint32_t)((SP::cGameNounManager*)star)->GetAvatar());
        if (!((UFOFactory91*)GetSetting1())->HasUFOTypeA(((uint32_t(__thiscall*)(void*))&::FUN_00c326b0)(empire), 0)) {
            if (!((UFOFactory91*)GetSetting1())->HasUFOTypeB(((uint32_t(__thiscall*)(void*))&::FUN_00c326b0)(empire)))
                ((UFOFactory91*)GetSetting1())->SetUFOTypeC(((uint32_t(__thiscall*)(void*))&::FUN_00c326b0)(empire), &(UFOKey91&)SpawnKey(0, 0, 1));
        } else {
            UFO91* const ufo = (UFO91*)::SP_CreateUFOForSolarOrGalaxy(6, (int)empire);
            PlaceUFO(ufo, ScaledVector(RandomDirection(), ::gfUFOAmbushScale));
            ((::cSPGameDataUFO*)ufo)->SetDestination((::cPlanet*)planet);
            ufo->mVec6bc = ufo->mVec718;
            ((W00e1c7f0*)&ufos)->FUN_00e1c7f0((const P&)SpawnedUFO(ufo));
        }
        if (planet)
            planet->ReleaseObject();
    }
}

// The list of UFOs to destroy: eastl::vector<intrusive_ptr<cSPGameDataUFO>> (0x14 bytes, two allocator dwords).
namespace s010091d0 {
struct UFOList91 {
    A91Ref* mpBegin; A91Ref* mpEnd; A91Ref* mpCapacity;
    int mAllocator[2];
    __forceinline UFOList91() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    __forceinline ~UFOList91() {
        for (A91Ref* p = mpBegin; p < mpEnd; ++p)
            if (p->mpObject) p->mpObject->Release();
        if (mpBegin && reinterpret_cast<V91AllocHeader*>(mpBegin)[-1].mnCapacity != 0)
            ::operator delete[](mpBegin);
    }
    __declspec(noalias) void DoInsertPtr(A91Ref* pos, const A91Ref& value);   // 0x00aea5d0
};
static __forceinline void InsertDestroyUFO91(UFOList91& v, UFO91* p) {
    A91Ref temp; temp.mpObject = (I91Ref*)p; p->AddRef();
    if (v.mpEnd < v.mpCapacity) {
        A91Ref* pos = v.mpEnd++;
        if (pos) { pos->mpObject = (I91Ref*)p; p->AddRef(); }
    } else {
        v.DoInsertPtr(v.mpEnd, temp);
    }
    if (temp.mpObject) temp.mpObject->Release();
}
} // namespace s010091d0

// @ 0x01009470
void SP::cSPSimulatorSpaceGame_s0100_9df0::DestroyNPC_UFOs(char bParam2, char bParam3, int nFlags)
{
    Game91* game = (Game91*)this;
    UFOList91 vecDestroy;

    for (A91Ref* pElem = game->mNPC_UFOs.mpBegin; pElem != game->mNPC_UFOs.mpEnd; ++pElem) {
        UFO91* pUFO = (UFO91*)pElem->mpObject;
        switch (pUFO->mnState) {
        case 8:
            if (bParam2) {
                InsertDestroyUFO91(vecDestroy, pUFO);
                continue;
            }
            if (pUFO->mpTarget != 0) {
                int nStarId = pUFO->mpTarget->mnStarId;
                GetStarMap()->RemoveVisual((unsigned int)nStarId, 0xb7735c3, 0, 1);
            }
            break;
        case 3:
            if (bParam3) {
                InsertDestroyUFO91(vecDestroy, pUFO);
                continue;
            }
            break;
        }
        DestroyCreature((cCreatureData*)pUFO, (unsigned int)nFlags);
    }

    game->mNPC_UFOs.DestroyListedUFOs(&vecDestroy);
}

// ---- stand-ins and helpers moved from slice s01009820 (Shutdown) ----
struct cSPMissionManager_s00fe_f140 : cRefObjSlot2 { __forceinline void ShutdownForGame() { ((void (__fastcall*)(void*))&FUN_00fef5d0)(this); } };   // 0x00fef5d0
struct cSPSimulatorWalkAround : cRefObjSlot2 {
    void ShutdownForGame();                    // 0x010168c0
};
struct Class12 : cRefObjSlot3 { void FUN_00d12fc0(); };                          // 0x00d12fc0
struct Fn01001110 : cRefObjSlot2 { void FUN_01001110(); };                       // 0x01001110
struct cSPSimulatorSpaceGame_s0100_9820 {
    void* mpVtable00; char pad04[4]; void* mpVtable08; char pad0c[4]; void* mpVtable10;
    EA::AutoRefCount<SP::cSPUISpace_s0107_0ba0>       mpSpaceUI;      // +0x14
    EA::AutoRefCount<cSPUISpaceTrading>               mpObj18;        // +0x18
    int                                               mField1c;       // +0x1c
    EA::AutoRefCount<Class12>                         mpObj20;        // +0x20
    void*                                             mpObj24;        // +0x24
    EA::AutoRefCount<cRefObjSlot1>                    mpObj28;        // +0x28
    char                                              pad2c[4];
    cCachedEventData*                                 mpObj30;        // +0x30
    char                                              pad34[0x40 - 0x34];
    EA::AutoRefCount<cRefObjSlot1>                    mpInv_40;       // +0x40
    EA::AutoRefCount<cRefObjSlot2>                    mpObj44;        // +0x44
    char                                              pad48[0x54 - 0x48];
    EA::AutoRefCount<cRefObjSlot2>                    mpEditorResult; // +0x54
    void*                                             mpMsgHandler58; // +0x58
    void*                                             mpMsgArg5c;     // +0x5c
    void*                                             mpMsgArg60;     // +0x60
    void*                                             mpMsgArg64;     // +0x64
    void*                                             mpMsgArg68;     // +0x68
    char                                              pad6c[0x70 - 0x6c];
    EA::AutoRefCount<cRefObjSlot2>                    mpSub70;        // +0x70
    char                                              pad74[0xb4 - 0x74];
    EA::AutoRefCount<Fn01001110>                      mpSubB4;        // +0xb4
    EA::AutoRefCount<cSPMissionManager_s00fe_f140>    mpSubB8;        // +0xb8
    EA::AutoRefCount<cSPSimulatorWalkAround>          mpSubBC;        // +0xbc
    EA::AutoRefCount<SP::cSimulatorUniverse_s0101_46c0> mpSubC0;      // +0xc0
    __forceinline void DestroyNPC_UFOs(char a, char b, int flags) { ((SP::cSPSimulatorSpaceGame_s0100_9df0*)this)->DestroyNPC_UFOs(a, b, flags); }  // 0x01009470
};

static inline void TickerCall(void* arg)
{
    void* t = SP::SimTicker();
    ((void (__thiscall*)(void*, void*))(*(void***)t)[0x54 / 4])(t, arg);
}
extern "C" char g_145f924[] = "Simulator/SimSingleton";                                          // 0x0145f924  "Simulator/SimSingleton"

// @ 0x01009820
void __fastcall SimSpaceGame_Shutdown(cSPSimulatorSpaceGame_s0100_9820* self)
{
    TickerCall(self);

    if (self->mpMsgHandler58 != 0) {
        void* h = self->mpMsgHandler58;
        self->mpMsgHandler58 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)self->mpMsgArg5c, (const unsigned int*)self->mpMsgArg60, (unsigned int)self->mpMsgArg64, (int)self->mpMsgArg68);
    }
    self->mpObj28 = 0;
    self->mpInv_40 = 0;
    if (self->mpEditorResult != 0) {
        ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)self->mpEditorResult.get())->FUN_00ffa2c0();
        self->mpEditorResult = 0;
    }
    if (self->mpSubC0 != 0) {
        self->mpSubC0->FUN_01015130();
        self->mpSubC0 = 0;
    }
    if (self->mpSubB8 != 0) {
        self->mpSubB8->ShutdownForGame();
        self->mpSubB8 = 0;
    }
    if (self->mpSubBC != 0) {
        self->mpSubBC->ShutdownForGame();
        self->mpSubBC = 0;
    }
    if (self->mpObj20 != 0) {
        self->mpObj20->FUN_00d12fc0();
        self->mpObj20 = 0;
    }
    self->mpObj30->Shutdown();
    self->DestroyNPC_UFOs(0, 0, 1);
    if (self->mpSubB4 != 0) {
        self->mpSubB4->FUN_01001110();
        self->mpSubB4 = 0;
    }
    if (self->mpSub70 != 0) {
        void* t = SP::SimTicker();
        ((void (__thiscall*)(void*, void*))(*(void***)t)[0x54 / 4])(t, self->mpSub70.get());
        self->mpSub70 = 0;
    }
    if (g_167a690 == 0) {
        g_167a690 = new (g_145f924, 0, 0, 0, 0) cCitySimulator();
    }
    cCitySimulator* sim = g_167a690;
    sim->PostMsg();
    TickerCall(sim);
    if (self->mpObj18 != 0) {
        self->mpObj18->Fn10762D0();
        self->mpObj18 = 0;
    }
    if (self->mpSpaceUI != 0) {
        self->mpSpaceUI->Shutdown();
        self->mpSpaceUI = 0;
    }
    if (self->mpObj44 != 0) {
        self->mpObj44 = 0;
    }
}

struct il2c_vc0_s01009a40 {
    virtual void s0();
};
struct il2c_vc1_s01009a40 {
    virtual void s0();
};
struct il2c_vc2_s01009a40 {
    virtual void s0(); virtual void s1();
};
struct C_00aea5d0_s01009a40 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct il2c_m1_01009a40 {
    __forceinline int f_s01009a40(int& x4, int t1001) {
        int t1011;
        int t1013;
        int t1016;
        int t1020;
        int t1026;
        t1011 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1011) < (unsigned int)*(int*)((char*)this + 8)) {
                t1013 = (int)(t1011 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1013);
                if (t1011 != (int)0) {
                    *(int*)((char*)(t1011)) = (int)(t1001);
                    if (t1001 == (int)0) {
                        break;
                    }
                    t1016 = (int)(t1001);
                    ((il2c_vc1_s01009a40*)(t1016))->s0();
                }
            } else {
                t1020 = (int)((int)&x4);
                ((C_00aea5d0_s01009a40*)((int)this))->FUN_00aea5d0((unsigned int)(t1011), (unsigned int)(t1020));
                t1001 = (int)((int)(x4));
            }
            if (t1001 != (int)0) {
                t1026 = (int)(t1001);
                ((il2c_vc2_s01009a40*)(t1026))->s1();
            }
        } while (0);
        return t1001;
    }
};
// @ 0x01009a40
void cSPSimulatorSpaceGame::AddNPC_UFO(SP::cSPGameDataUFO* p)
{
    int x4;
    int t1001 = (int)p;
    *(int*)&(x4) = t1001;
    if (t1001 != 0) {
        ((il2c_vc0_s01009a40*)t1001)->s0();
    }
    t1001 = ((il2c_m1_01009a40*)((int)((int)this + 120)))->f_s01009a40(x4, t1001);
}

// @ 0x01009ab0
void* cObjectList::EraseFront(u8* p)
{
    if (p + 0x14 < mpEnd)
        TCopyForward((UFOElem*)(p + 0x14), (UFOElem*)mpEnd, (UFOElem*)p);
    mpEnd = mpEnd - 0x14;
    reinterpret_cast<UFOElem*>(mpEnd)->Destroy(0);
    return p;
}

// @ 0x01009af0
void ControlDrawableVector::DoInsertValue(cControlDrawable* position, const cControlDrawable& value)
{
    if (mpEnd != mpCapacity) {
        // Room for one more: value may itself come from the range that is about to move.
        const cControlDrawable* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        if (mpEnd)
            ::new(mpEnd) cControlDrawable(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const u32 nPrevSize = (u32)(mpEnd - mpBegin);
        const u32 nNewSize  = GetNewCapacity(nPrevSize);
        cControlDrawable* const pNewData = nNewSize
            ? (cControlDrawable*)operator new[](nNewSize * sizeof(cControlDrawable), "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
            : 0;
        cControlDrawable* pNewEnd = uninitialized_relocate_ptr(mpBegin, position, pNewData);
        if (pNewEnd)
            ::new(pNewEnd) cControlDrawable(value);
        pNewEnd = uninitialized_relocate_ptr(position, mpEnd, ++pNewEnd);

        DoFree(mpBegin);

        mpBegin    = pNewData;
        mpEnd      = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

__forceinline void MissionVec::PushSlow(MissionElem* end, const MissionElem* value)
{
    ((ControlDrawableVector*)this)->DoInsertValue((cControlDrawable*)end, *(const cControlDrawable*)value);
}
__forceinline void EmbVec::PushSlow(EmbElem* end, const EmbElem* value)
{
    ((ElementVector*)this)->DoInsertValue((Element*)end, *(const Element*)value);
}
__forceinline void EmbVec_s0100_a640::PushSlow(EmbElem* end, const EmbElem* value)
{
    ((ElementVector*)this)->DoInsertValue((Element*)end, *(const Element*)value);
}

// @ 0x01009c60
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        // Room for one more: the value may itself come from the range about to move.
        const Element* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        if (mpEnd)
            ::new ((void*)mpEnd) Element(mpEnd[-1]);
        TCopyBackward((UFOElem*)position, (UFOElem*)(mpEnd - 1), (UFOElem*)mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const u32 nPrevSize = (u32)(mpEnd - mpBegin);
        const u32 nNewSize  = GetNewCapacity(nPrevSize);
        Element* const pNewData = DoAllocate(nNewSize);

        Element* pNewEnd = uninitialized_relocate_ptr_s0100_9c60(mpBegin, position, pNewData);
        if (pNewEnd)
            ::new ((void*)pNewEnd) Element(value);
        pNewEnd = uninitialized_relocate_ptr_s0100_9c60(position, mpEnd, ++pNewEnd);

        DoFree(mpBegin);

        mpBegin    = pNewData;
        mpEnd      = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x01009df0
void SP::cSPSimulatorSpaceGame_s0100_9df0::UpdateUFOEvents(u32 nDeltaTime)
{
    if (GetApp()->mFlags48 & 1)
        return;

    if (mFlags50 & 2)
        return;

    _ReadWriteBarrier();

    if (mFlags50 & 4)
        return;

    cPendingRef* pRef = &GetHandleManager()->mHandle8c;
    cPendingHandle* pPending = pRef->mpObject;
    if (pPending != 0) {
        if (pPending->IsPending())
            return;

        mFlags50d &= ~0x20u;

        cPendingRef* pOwners = &GetHandleManager()->mHandle8c;
        cPendingHandle* pOld = pOwners->mpObject;
        if (pOld != 0) {
            pOwners->mpObject = 0;
            pOld->Release();
        }
    }

    cModeObject* pMode = GetModeHolder()->GetCurrentMode()->GetSelf();
    if (pMode != 0) {
        cModeTag* pTag = (cModeTag*)pMode->Query(0x303154cc);
        if (pTag != 0) {
            cSimState* pState = GetSimStateA();
            cPlayerInventory_s0100_9df0* pInventory = ((cPlayerInventory_s0100_9df0*)((SP::cSPSimulatorSpaceGame*)GetPlayerContext())->GetPlayerInventory());

            float fNow = pTag->GetTime();

            // The first window either notifies (and returns) or leaves the
            // encounter-start work to the else branch below; the flag makes
            // that one shared branch instead of a second copy.
            bool bNotify = false;
            if (pTag->mFlagD5) {
                float fStart = fNow - gfTimeBias;

                if (GetThresholdA(1) >= fStart)
                    bNotify = TransitionFromSolarToGalaxy();
            }

            if (bNotify) {
                pState = GetSimStateB();

                if (pInventory->IsLocalPlayer()) {
                    ((SP::cAppModeSpace_s00fd_eac0*)AppModeSpace())->OnPlanetRecordReady();
                    return;
                }

                if (pState->GetKind() == 2 && f53a0()) {
                    ((SP::cAppModeSpace_s00fd_cd40*)AppModeSpace())->TransitionThroughWormhole();
                    return;
                }

                if (((::C_00801920*)pState)->Get() == 1) {
                    FUN_01002f30();
                    return;
                }
            } else if (pState != 0 && pTag->mFlagD6 && !pInventory->IsLocalPlayer()) {
                if (pState->mKind28 == 1) {
                    cPropertyManager_s0100_9df0* pProperties = GetPropertyManager();
                    cPropertyEntry* pEntry = pProperties->mpEntry4c;

                    if (pEntry == 0 || pEntry->mId08 != 0x9a16d07e)
                        ((cUIHints*)pProperties)->TriggerHint(0x9a16d07e);
                } else if (0.0f >= pInventory->mValue540) {
                    cMessageServer* pMessages = GetMessageServer();

                    if (((SP::cSPUIEventLog*)pMessages)->GetEventInstanceID(0x9d507ccb, 0) == 0)
                        pMessages->Post(0x9d507ccb, 0x131a9f54u, 0, 0, 1, 0);
                }
            }

            if (pTag->mFlagD5) {
                // Retail reloads the stored "now" instead of reusing it from
                // an x87 register (fld [slot]; fadd [bias]); a volatile read is
                // the shape MSVC 2008 /O2 compiles that way.
                float fEnd = *(volatile float*)&fNow + gfTimeBias;

                if (fEnd >= GetThresholdB(1)) {
                    if (FUN_010423d0()) {
                        ((SP::cAppModeSpace*)AppModeSpace())->FUN_00fda5e0();
                        return;
                    }
                }
            }

            const u32& nChance = SelectMin(nDeltaTime, 100u);
            SolarSystemSpawnNPC_UFOs((float)nChance * gfSpawnScale);
        }
    }

    ((cSPSimulatorSpaceGame_s0100_77e0*)this)->UpdateChasingUFOs(nDeltaTime);
}

// @ 0x0100a080
void UpdateUFOStatusEffects()
{
    cSpaceNounManager* manager = (cSpaceNounManager*)SP::NounManager();
    cGameDataVectorOut* out = manager->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ad48b0, (void*)FUN_00b1e500, 0x18ebadc);

    cSpaceNounVector& nouns = out->mVec;
    cSpaceNoun** it = nouns.mpBegin;
    cSpaceNoun** end = nouns.mpEnd;

    for (; it != end; ++it) {
        cSpaceNoun* noun = *it;

        if (noun->FUN_00c38990(1)) {
            if (((SP::cSPTimer*)&noun->mTimer6f0)->IsRunning() && ((SP::cSPTimer*)&noun->mTimer6f0)->GetElapsedTime() > 0x15f90) {
                noun->FUN_00c389c0(1, 0);
                ((SP::cSPTimer*)&noun->mTimer6f0)->Stop();
            }
        }

        if (noun->mState508.Get()) {
            if (((SP::cSPTimer*)&noun->mTimer6d0)->IsRunning() && ((SP::cSPTimer*)&noun->mTimer6d0)->GetElapsedTime() > 0xea60) {
                noun->mState508.Set(0);
                ((SP::cSPTimer*)&noun->mTimer6d0)->Stop();
            }
        }
    }
}

#include "SPGonzago/EmpireCallees.h"
#define SPECIESMANAGERTYPES_NO_GLOBALS   // this file has its own global Key
#include "SP/SpeciesManagerTypes.h"
// Callees of UpdateEvolvingPlanets, declared as their definitions write them.
struct ListArg;
void __cdecl FUN_00c8b5e0_c7(ListArg* star);                                   // 0x00c8b5e0
extern "C" void FUN_00c6feb0(SP::cPlanetRecord* planet) throw(...);            // deletes the planet's tribes
extern "C" void FUN_00c6fea0(SP::cPlanetRecord* planet) throw(...);            // deletes the planet's civilizations
extern "C" void FUN_00b96f40(int planet, int techLevel) throw(...);            // 0x00b96f40
extern "C" int __fastcall FUN_00bb1340(char* self, int edx_unused, int a4);    // 0x00bb1340
struct cCitySummary;
void __fastcall FUN_00ff2d50(cCitySummary* civ, void*, int index, cCitySummary* target);   // 0x00ff2d50
namespace ba5650 { struct PlanetObj { uint AllocID(char b); }; }               // 0x00ba6630
namespace SP {
void __cdecl SetPoliticalIDForPlanetRecord(void* planet, uint32_t id);         // 0x00c737a0
extern "C" bool TryGetUIntProperty(cPropertyList* list, uint32_t propID, uint32_t* pValue) throw(...);   // 0x00410370
struct cSPBadgeManager { void FUN_00fe5430(unsigned int event, int count); };  // 0x00fe5430
struct cPlanetTokens { uint8_t mPad00[0xc]; cPlanetRecord* mpPlanet; cStarRecord* mpStar; };   // what the text tokens name
}
struct cSpaceGameBadges { uint8_t mPad00[0x70]; SP::cSPBadgeManager* mpBadgeManager; };

__forceinline ElementVector& CSporeSim::Evolving() { return *(ElementVector*)&mpDC; }

// Takes one entry out of the list of evolving planets; the second writes out the copy loop, as retail's first erase does.
static __forceinline Element* EraseEvolution(ElementVector& list, Element* position)
{
    if (position + 1 < list.mpEnd)
        TCopyForward((UFOElem*)(position + 1), (UFOElem*)list.mpEnd, (UFOElem*)position);
    --list.mpEnd;
    ((UFOElem*)list.mpEnd)->Destroy(0);
    return position;
}
static __forceinline Element* EraseEvolutionInline(ElementVector& list, Element* position)
{
    if (position + 1 < list.mpEnd) {
        Element* to = position;
        Element* const last = list.mpEnd;
        for (Element* from = position + 1; from != last; ++from, ++to) {
            to->m0C = from->m0C;
            to->m10 = from->m10;
        }
    }
    --list.mpEnd;
    ((UFOElem*)list.mpEnd)->Destroy(0);
    return position;
}
static __forceinline void PostPlanetEvent(uint32_t event, SP::cPlanetRecord* planet)
{
    ((SP::cPlanetTokens*)g_pTokenTranslator)->mpPlanet = planet;
    ((SP::cPlanetTokens*)g_pTokenTranslator)->mpStar = planet->GetStarRecord();
    SP::EventLog()->PostFeedbackEvent(event, 0x131a9f54, 0, 0, 1, 0);
}

// @ 0x0100a160
// Counts down the planets whose life evolves (SyncEmbassy adds them). When the time is up the planet's tech level
// rises by one stage, and a civilized planet becomes the home of a new space empire.
void CSporeSim::UpdateEvolvingPlanets(int32_t elapsed, int32_t)
{
    Element* it = Evolving().mpBegin;
    while (it != Evolving().mpEnd) {
        (int32_t&)it->m10 -= elapsed;
        if ((int32_t)it->m10 <= 0) {
            SP::cPlanetRecord* planet = (SP::cPlanetRecord*)((BannerList*)SP::StarManager())->FUN_00ba6dc0(it->m0C);
            if (!planet) {
                EraseEvolutionInline(Evolving(), it);
                continue;
            }
            if ((int)((SP::cSPEditorVerbIcon*)planet->GetStarRecord())->GetState() != (int)planet->GetTechLevel()) {
                EraseEvolution(Evolving(), it);
                continue;
            }
            if (planet->IsBlownUp()) {
                EraseEvolution(Evolving(), it);
                continue;
            }
            if (planet->animalSpecies.empty()) {
                it = (Element*)((cObjectList*)&Evolving())->EraseFront((u8*)it);
                continue;
            }

            EA::AutoRefCount<SP::cPropertyList> tuning;
            SP::PropertyManager()->GetPropertyList(0x249e8357, 0x2ae0c7e, tuning.AsPPTypeParam());

            switch (planet->GetTechLevel()) {
            case SP::kTechLevelCiv: {
                SP::SetPoliticalIDForPlanetRecord(planet, ((ba5650::PlanetObj*)SP::StarManager())->AllocID(1));
                SimCivObject_SetPlanetTechLevel((SimCivObject_c7*)planet, SP::kTechLevelSpace);
                FUN_00c8b5e0_c7((ListArg*)planet->GetStarRecord());
                cEmpire* empire = ((cEmpire* (__thiscall*)(void*, void*))&FUN_00bb1340)(SP::StarManager(), planet->GetStarRecord());
                if (empire) {
                    empire->FUN_00c309b0(1);
                    ((SP::cEmpire_s00c3_2980*)empire)->SetSpecies(((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(planet->GetDominantSpeciesKey()));
                    ((cEmpire_s00c3_49e0*)empire)->AddPlanet((Obj_s00c3_49e0*)planet);
                    empire->SetHomePlanet((cRewardTierOwner*)planet);
                    const uint32_t empireID = ((SP::cEmpire*)empire)->mPoliticalID;
                    SP::RelationshipManager()->RecordEvent(empireID, SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x55165f5, 1.0f);

                    // the new empire is one civilization: the first that has cities takes the others' cities
                    SP::cCivData* united = 0;
                    int count = planet->civs.size();
                    for (int i = 0; i < count && !united; ++i) {
                        SP::cCivData* civ = planet->GetCiv(i);
                        if (civ->mCities.size() != 0)
                            united = civ;
                    }
                    if (united) {
                        int count = planet->civs.size();
                        for (int i = 0; i < count; ++i) {
                            SP::cCivData* civ = planet->GetCiv(i);
                            if (civ != united) {
                                while (civ->mCities.size() != 0)
                                    ((void (__thiscall*)(void*, int, void*))&FUN_00ff2d50)(civ, 0, united);
                            }
                        }
                        planet->DeleteCivsWithoutCities();
                    }
                    PostPlanetEvent(0x3e2c6d13, planet);
                }
                break;
            }
            case SP::kTechLevelTribe:
                FUN_00c6feb0(planet);
                FUN_00c6fea0(planet);
                SimCivObject_SetPlanetTechLevel((SimCivObject_c7*)planet, SP::kTechLevelCiv);
                planet->SetScenarioDirty(true);
                FUN_00b96f40((int)planet, SP::kTechLevelCiv);
                SP::TryGetUIntProperty(tuning, 0xcf99dc04, &it->m10);
                it->m10 *= 1000;
                PostPlanetEvent(0x381a2313, planet);
                break;
            case SP::kTechLevelCreature:
                FUN_00c6feb0(planet);
                FUN_00c6fea0(planet);
                SimCivObject_SetPlanetTechLevel((SimCivObject_c7*)planet, SP::kTechLevelTribe);
                planet->SetScenarioDirty(true);
                FUN_00b96f40((int)planet, SP::kTechLevelTribe);
                SP::TryGetUIntProperty(tuning, 0x897907de, &it->m10);
                it->m10 *= 1000;
                PostPlanetEvent(0xfe7023e5, planet);
                ((cSpaceGameBadges*)gSimulatorSpaceGameInstance)->mpBadgeManager->FUN_00fe5430(0x14, 1);
                break;
            }

            if (planet->GetTechLevel() == SP::kTechLevelSpace) {
                ((SortObj*)planet->GetStarRecord())->SortBanners(8, 0);
                EraseEvolution(Evolving(), it);
            } else {
                ++it;
            }
        } else {
            ++it;
        }
    }
}

// @ 0x0100a640
void LoadEmbassyList(void* owner, EmbVec_s0100_a640* list)
{
    ((UFOArray*)list)->erase((UFOElem*)list->mpBegin, (UFOElem*)list->mpEnd);

    // owner vtable slot 8: the object's stream accessor
    typedef void* (__thiscall* OwnerStreamFn)(void*);
    OwnerStreamFn getStream = (OwnerStreamFn)(*(void***)owner)[8];

    int32_t count = 0;

    void* stream = getStream(owner);
    void* io     = ((void* (__thiscall*)(void*))(*(void***)stream)[6])(stream);

    EA::IO::ReadInt32((EA::IO::IStream*)io, &count, 1, 0);

    list->Reserve((uint32_t)count);

    uint32_t i = 0;
    while (i < (uint32_t)count) {
        EmbElem elem;
        elem.m08 = 0;
        elem.m00 = (void*)g_1495400;
        elem.m04 = (void*)g_149bad8;
        elem.m0C = -1;
        elem.m10 = 1000;

        g_embElemInit(&elem, owner);

        if (list->mpEnd < list->mpCapacity) {
            EmbElem* slot = list->mpEnd++;
            if (slot != 0) {
                // the inlined copy stamps the intermediate vtable first (it is
                // observable in retail, so keep it a volatile store)
                *(void* volatile*)&slot->m04 = (void*)g_13ec458;
                slot->m08 = 0;
                slot->m00 = (void*)g_1495400;
                slot->m04 = (void*)g_149bad8;
                slot->m0C = elem.m0C;
                slot->m10 = elem.m10;
            }
        } else {
            list->PushSlow(list->mpEnd, &elem);
        }
        ++i;
    }

    return ((void (__thiscall*)(void*))(*(void***)owner)[7])(owner);
}

// @ 0x0100a7c0
bool CSporeSim::AddMission(Str3 str, int32_t a5, int32_t a6)
{
    if (a6 == 0) {
        TriggerMgr* tm = (TriggerMgr*)SP::TribeRelationshipManager();
        if (tm->m2C == 1 || tm->m2C == 2) {
            freeStr(str);
            return false;
        }
    }

    NounMgr* nm = (NounMgr*)SP::NounManager();
    void* sphere = ((SP::cTerrainEditor*)nm)->GetCurrentTerrainSphere();
    if (sphere != 0) {
        if (((::cHashTableD*)sphere)->Contains((unsigned int)((void*)(size_t)a5))) {
            ((TriggerMgr*)SP::TribeRelationshipManager())->Notify();
            freeStr(str);
            return false;
        }
    }

    MissionElem elem;
    elem.mpBegin    = (char*)gEmptyString16;
    elem.mpEnd      = (char*)gEmptyString16;
    elem.mpCapacity = &g_1667bad;
    ((BasicString*)&elem)->assign(str.mpBegin, str.mpEnd);
    elem.m10 = a5;
    elem.m18 = a6;

    void* tool = ((void*)((::TerrainMgr*)SP::GameModeManager())->Fn2());
    bool  got  = false;
    void* prop;
    if (tool != 0)
        got = vcallProp(tool, 0x24, 0x80acc889, &prop);

    float value;
    if (got && ((Prop*)prop)->m12 == 0x0d)
        value = *((EA::Variant*)prop)->GetFloat();
    else
        value = elem.f14;
    elem.f14 = value * 1000.0f;

    MissionVec* v = (MissionVec*)((char*)this + 0xc8);
    if (v->mpEnd < v->mpCapacity) {
        MissionElem* slot = v->mpEnd++;
        if (slot != 0)
            slot->CopyFrom(&elem);
    } else {
        v->PushSlow(v->mpEnd, &elem);
    }

    freeElemStr(elem.mpBegin, elem.mpCapacity);
    freeStr(str);
    return true;
}

extern char gMessageVtable_013eb90c[], gMessageVtable_013eb844[];
template <int N> struct Slots_0100a960 : Slots_0100a960<N - 1> { virtual void Slot(Slots_0100a960<N>*); };
template <> struct Slots_0100a960<0> {};
template <int N> struct Call0_0100a960 : Slots_0100a960<N> { virtual void* Call(); };                              // calls virtual slot N
template <int N> struct Call1_0100a960 : Slots_0100a960<N> { virtual void* Call(const void* a); };
template <int N> struct Call2_0100a960 : Slots_0100a960<N> { virtual void* Call(int a, const void* b); };
__forceinline ::SimSingleton* GetSimSingleton_0100a960()
{
    if (!gSimSingleton_167a60c)
        gSimSingleton_167a60c = new ("Simulator/SimSingleton", 0, 0, 0, 0) ::SimSingleton();
    return gSimSingleton_167a60c;
}
struct cPlanetItems_0100a960 {
    char pad000[0x15c];
    struct Items {
        void** mpBegin;
        void** mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
    } mItems;                                                   // +0x15c
};
struct cPlanetGraphics_0100a960 { char pad00[0x24]; void* mpGraphics; };
struct cPlanetMessage_0100a960 {                                // UI::BehaviorMessage: which planet the player leaves
    const void* mpVtable;                                       // +0x00
    long        mnRefCount;
    const void* mpPlanet;                                       // +0x08
    int         pad0c[9];
    uint32_t    mID;                                            // +0x30
    int         pad34;
    int         mListeners;                                     // +0x38
    int         pad3c;
    __forceinline cPlanetMessage_0100a960()
    {
        mID = 0;
        mpVtable = gMessageVtable_013eb90c;
        _InterlockedExchange(&mnRefCount, 0);
        mpVtable = gMessageVtable_013eb844;
        mListeners = 0;
    }
    __forceinline ~cPlanetMessage_0100a960() { ((SlotMessage*)this)->Destruct(); }
};
struct cPlanetRow_0100a960 {
    float x, y, z;
    __forceinline cPlanetRow_0100a960() {}
    __forceinline cPlanetRow_0100a960(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct cPlanetTransform_0100a960 {                              // a cSPTransform with the module's default place
    uint16_t mFlags, mModificationCount;
    float mTranslation[3];
    float mScale;
    cPlanetRow_0100a960 mRotation[3];
    __forceinline cPlanetTransform_0100a960() : mFlags(0), mModificationCount(0)
    {
        mTranslation[0] = g_16dc100;
        mTranslation[1] = g_16dc104;
        mTranslation[2] = g_16dc108;
        mScale = 1.0f;
        mRotation[0] = cPlanetRow_0100a960(g_16dc6f0[0], g_16dc6f0[1], g_16dc6f0[2]);
        mRotation[1] = cPlanetRow_0100a960(g_16dc6f0[3], g_16dc6f0[4], g_16dc6f0[5]);
        mRotation[2] = cPlanetRow_0100a960(g_16dc6f0[6], g_16dc6f0[7], g_16dc6f0[8]);
    }
};
struct cResult_0100a960 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct cTypeFilter_0100a960 { const void* mpVtable; uint32_t mType; __forceinline cTypeFilter_0100a960(uint32_t type) : mpVtable(g_13eb428), mType(type) {} };
struct cMissionText_0100a960 {                                  // eastl::vector<SpaceStringEntry>
    SpaceStringEntry* mpBegin;
    SpaceStringEntry* mpEnd;
    static __forceinline void Free(SpaceStringEntry* entry)
    {
        if (entry->mpCapacity - entry->mpBegin > 1 && entry->mpBegin)
            operator delete[](entry->mpBegin);
    }
    __forceinline void Erase(SpaceStringEntry* first, SpaceStringEntry* last)
    {
        SpaceStringEntry* const position = (SpaceStringEntry*)FUN_01006280(last, last, first);
        SpaceStringEntry* const end = mpEnd;
        for (SpaceStringEntry* entry = position; entry < end; ++entry)
            Free(entry);
        mpEnd = mpEnd - (last - first);
    }
};

// @ 0x0100a960
// Leaves a planet: drops its effects, models and visitors, tells the listeners and frees what only the planet view needs.
void cSPSimulatorSpaceGame::PlanetContextDeactivate()
{
    GetSimSingleton_0100a960()->ShutdownEntries();
    EmbHolder* const planet = (EmbHolder*)SP::GetActivePlanet();
    ((Call2_0100a960<38>*)SP::EffectsManager())->Call(0x14, 0);
    ((Call0_0100a960<14>*)((Call0_0100a960<23>*)SP::EffectsManager())->Call())->Call();

    cSPPlayerInventory* const inventory = ((cSPSimulatorSpaceGame*)gSimulatorSpaceGameInstance)->mpInv_40;
    if (inventory) {
        SpaceToolData* const tool = (SpaceToolData*)((SpaceTool*)inventory)->GetData();
        if (tool && tool->IsValid())
            inventory->FUN_00ff4540((cInvItem*)tool);
    }

    const cPlanetItems_0100a960* const items = (const cPlanetItems_0100a960*)planet->mp13C;
    for (int i = 0; i < items->mItems.size(); ++i) {
        StarRec* const item = (StarRec*)((Raw*)items)->FB8DEC0(i);
        void* const empire = ((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(item->GetID());
        if (empire) {
            void* const home = (char*)empire + 0x6c;
            item->SetEmpire(home);
            if (item->GetID() & 0x80000000) {
                Empire* const owner = (Empire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(item->GetID());
                owner->SetHome(home);
            }
        }
    }

    {
        cPlanetMessage_0100a960 message;
        message.mpPlanet = SP::GetActivePlanet();
        SP::MessageServer()->MessageSend(0x2489760, &message, 0);
    }

    void* const graphics = ((const cPlanetGraphics_0100a960*)SP::PlanetModel())->mpGraphics;
    if (graphics) {
        ((Call0_0100a960<43>*)graphics)->Call();
        ((Call0_0100a960<33>*)graphics)->Call();
    }
    if (mpSpaceUI)
        ((::cSPUISpace_s0106_da70*)mpSpaceUI)->OnContextDeactivate();
    FUN_01021960(-1);
    const cPlanetTransform_0100a960 place;
    ((Call1_0100a960<55>*)SP::EffectsRenderer())->Call(&place);

    ((Behavior*)SP::SpaceGfx())->FUN_01034840();
    ((Raw*)SP::GonzagoPhysics())->Fb5a390();
    if (mFlag6c && graphics) {
        mFlag6c = false;
        ((Call0_0100a960<33>*)graphics)->Call();
    }
    if (mpEditorResult) {
        ((Raw*)mpEditorResult)->Ffa2c0();
        ((EA::AutoRefCount<cResult_0100a960>*)&mpEditorResult)->Reset();
    }
    void* const star = (void*)SP::GetActiveStarID();
    if (star) {
        void* const system = (void*)((::S_00c8b770*)star)->Get();
        if (system)
            ((cSolarSystem_s00c8_6aa0*)system)->ActivateGraphics(0);
    }

    ((SimSelf_s00bb_f630*)SP::TerraformingManager())->FUN_00bbf860();
    ((Raw*)SP::GamePlantManager())->Fb2ed10();
    ((cPlanetManager*)SP::FruitManager())->Unload(1);
    ((Raw*)SP::ObstacleManager())->Fb781d0();
    ((void(__fastcall*)(void*))&::FUN_0104f250)(SP::ToolManager());
    ((Call0_0100a960<13>*)((Call1_0100a960<21>*)SP::EffectsManager())->Call((const void*)0x3701a5c))->Call();
    ((Raw*)FUN_00ffbe50())->Fffc230();
    ((Behavior*)SP::SpaceGfx())->FUN_01034950(0, -1);

    {
        void* const resources = SP::ResourceManager();
        const cTypeFilter_0100a960 first(0x1c135da);
        ((Call2_0100a960<28>*)resources)->Call(0, &first);
        const cTypeFilter_0100a960 second(0xe6bce5);
        ((Call2_0100a960<28>*)resources)->Call(0, &second);
    }

    ((Raw*)SP::GamePathManager())->Fac4fe0();
    GetSimSingleton_0100a960()->SetSerializer();
    ((Call1_0100a960<21>*)SP::SimTicker())->Call(GetSimSingleton_0100a960());
    ((VO_s00ac_c140*)SP::CastingManager())->FUN_00acc770();
    RefreshUITooltips();
    void* const textures = TextureManager_0067ddc0();
    if (textures) {
        ((Call1_0100a960<10>*)textures)->Call(0);
        ((Call0_0100a960<9>*)textures)->Call();
    }
    FUN_00cfeac0();
    cMissionText_0100a960& texts = *(cMissionText_0100a960*)&mpFragBegin;
    texts.Erase(texts.mpBegin, texts.mpEnd);
    ((void (__thiscall*)(void*))&::FUN_00addd90)(SP::TribeRelationshipManager());
}

static inline void ReadIntProperty(const SP::cPropertyList* list, uint32_t id, const EA::Variant*& property, int32_t& value)
{
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeInt32)
        value = *property->GetInt();
}

// @ 0x0100aec0
void CSporeSim::SyncEmbassy(void* mission)
{
    EmbHolder* planet = (EmbHolder*)mission;
    Element entry;
    entry.m0C = (u32)((::cStarRecordRef_s00ce_6950*)planet->mp13C)->GetCommContext();

    EA::AutoRefCount<SP::cPropertyList> prop;
    SP::PropertyManager()->GetPropertyList(0x249e8357, 0x2ae0c7e, prop.AsPPTypeParam());

    const EA::Variant* property;
    switch (((::VPlanet*)mission)->FUN_00c70e00()) {
    case 4:
        ReadIntProperty(prop, 0xcf99dc04, property, (int32_t&)entry.m10);
        entry.m10 *= 1000;
        break;
    case 2:
        ReadIntProperty(prop, 0x897907de, property, (int32_t&)entry.m10);
        entry.m10 *= 1000;
        break;
    case 1:
        ReadIntProperty(prop, 0xa9856bd1, property, (int32_t&)entry.m10);
        entry.m10 *= 1000;
        break;
    }

    for (int32_t i = 0, count = ((ElementVector*)&mpDC)->size(); i < count; ++i) {
        if ((*(ElementVector*)&mpDC)[i].m0C == entry.m0C)
            return;
    }

    SP::cPlanetRecord* record = (SP::cPlanetRecord*)((BannerList*)SP::StarManager())->FUN_00ba6dc0(entry.m0C);
    if (record) {
        SortObj* star = (SortObj*)record->GetStarRecord();
        if (star)
            star->SortBanners(8, 1);
    }
    ((ElementVector*)&mpDC)->push_back(entry);
}

extern "C" void FUN_0100a740();
// A raid of the galaxy, with the UFO that shows it between the stars.
struct cRaidMission : cRaidEvent {
    char mPad000[0x1f0];
    EA::AutoRefCount<cSPGameDataUFO_s0100_77e0> mpUFO;  // +0x1f0
    char mPad1f4[0x200 - 0x1f4];
    char mUFOModelKey[0xc];                             // +0x200

    SP::cSPMission* AsMission() { return (SP::cSPMission*)this; }
};
struct cRaidPlanet {
    char mPad000[0x13c];
    SP::cPlanetRecord* mpRecord;                        // +0x13c
};
__forceinline A91Ref* FindUFO(A91Ref* first, A91Ref* last, cSPGameDataUFO_s0100_77e0* const& ufo)
{
    while (first != last && first->mpObject != (I91Ref*)ufo)
        ++first;
    return first;
}
inline cSPVector3 Difference(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 AddVectors(const Vector3& a, const Vector3& b)
{
    Vector3 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}
inline cSPVector3 Translated(const Vector3& point, const Vector3& offset) { return AddVectors(point, offset); }

// @ 0x0100b0a0
void CSporeSim::UpdateMissions()
{
    cSPSimulatorSpaceGame_s0100_77e0* const game = (cSPSimulatorSpaceGame_s0100_77e0*)this;
    UFOList91& ufos = (UFOList91&)game->mUFOsBegin;
    cGameDataVectorOut* out = ((cSpaceNounManager*)SP::NounManager())->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_0100a740, (void*)FUN_00b1e500, 0x3960c0e);

    cSpaceNounVector& raids = out->mVec;
    cSpaceNoun** it = raids.mpBegin;
    cSpaceNoun** end = raids.mpEnd;
    for (; it != end; ++it) {
        cRaidMission* raid = (cRaidMission*)*it;
        if (raid->mpUFO && raid->mpUFO->IsDestroyed())
            raid->mpUFO.Reset();

        if (raid->CheckDistanceCondition()) {
            cCivData_s0100_77e0* target = (cCivData_s0100_77e0*)raid->GetTargetStarRecord();
            cRaidPlanet* planet = (cRaidPlanet*)raid->AsMission()->GetTargetPlanet();
            cCivData_s0100_77e0* source = (cCivData_s0100_77e0*)planet->mpRecord->GetStarRecord();
            if (!raid->mpUFO) {
                cSPGameDataUFO_s0100_77e0* ufo =
                    (cSPGameDataUFO_s0100_77e0*)SP_CreateUFOForSolarOrGalaxy(4, (int)raid->AsMission()->GetOwnerEmpire());
                if (!raid->AsMission()->GetOwnerEmpire())
                    ((Ufo*)ufo)->SetModel(raid->mUFOModelKey, 0);
                ((::cSPGameDataUFO*)ufo)->SetDestinationFromCities((int)target);
                ufo->PopToDestination();
                ((UFO91*)ufo)->mLocation.SetScale(g_1495390);
                InsertDestroyUFO91(ufos, (UFO91*)ufo);
                raid->mpUFO = ufo;
            }
            if (raid->mpUFO) {
                cSPVector3 direction = Difference(*source->GetCities(), *target->GetCities());
                const float progress = raid->GetTravelProgress();
                const cSPVector3 position = Translated(*target->GetCities(), direction * progress);
                raid->mpUFO->SetDestination(&position);
                cSPGameDataUFO_s0100_77e0* const ufo = raid->mpUFO;
                const cSPVector3 facing = Normalized(direction);
                Quaternion orientation;
                ufo->mOrientation = *(const Quaternion*)SP::QuaternionFromFacingAndUp_0069b600(&orientation, &facing, g_16dc714);
                raid->mpUFO->PopToDestination();
            }
        } else if (raid->mpUFO) {
            DestroyCreature((cCreatureData*)raid->mpUFO.get(), 0);
            A91Ref* const last = ufos.mpEnd;
            EraseUFO(game, (cSPGameDataUFO_s0100_77e0**)FindUFO(ufos.mpBegin, last, raid->mpUFO.mpObject));
            raid->mpUFO.Reset();
        }
    }
}

// Vector helpers of the galaxy update; they differ from the chase functions' in how the sums are written.
static const float kGalaxyPosseRange = 10.0f;
inline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
inline cSPVector3 VectorFromTo(const Vector3& from, const Vector3& to) { return cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z); }
inline Vector3 Subtracted(const Vector3& a, const Vector3& b)
{
    Vector3 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}
inline Vector3 Multiplied(const Vector3& v, float scale)
{
    Vector3 result;
    result.x = v.x * scale;
    result.y = v.y * scale;
    result.z = v.z * scale;
    return result;
}
inline Vector3 Added(const Vector3& a, const Vector3& b)
{
    Vector3 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}
inline cSPVector3 CrossProduct(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline float SquaredLength(const Vector3& v)
{
    float sum = v.y * v.y;
    sum += v.x * v.x;
    sum += v.z * v.z;
    return sum;
}
inline float PathLength(const Vector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sqrtf(sum);
}
// Unit vector; the small constant keeps a zero vector from dividing by zero.
inline cSPVector3 SafeDirection(const Vector3& v)
{
    const float x = v.x;
    const float xx = x * x;
    const float lengthSq = xx + v.y * v.y + v.z * v.z;
    const float inverse = 1.0f / sqrtf(lengthSq + 1e-8f);
    return v * inverse;
}

// @ 0x0100b430
void cSPSimulatorSpaceGame_s0100_b430::GalaxyUpdateNPC_UFOs(uint32_t nDeltaTicks)
{
    cSPSimulatorSpaceGame_s0100_77e0* const game = (cSPSimulatorSpaceGame_s0100_77e0*)this;
    ((CSporeSim*)this)->UpdateMissions();

    // The player is safe from interceptors near a star of his own or of an ally.
    bool isPlayerSafe = false;
    SP::cGameNounManager* currentStar = (SP::cGameNounManager*)::FUN_01021240();
    cEmpire* empire = 0;
    if (currentStar)
        empire = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((int)currentStar->GetAvatar());
    if (!empire || !cEmpireFUN_00c31640(empire)) {
        float range = 10.0f;
        ISimPropertyHost_s0100_8910* properties = ((cSimUniverse_s0100_8910*)::g_16dc798)->mpPropertyHost;
        if (properties) {
            cProperty_s0100_8910* property;
            if (properties->GetProperty(0x55e7dad, (void**)&property) && property->mnType == 0xd)
                range = *property->GetFloat();
        }
        const float rangeSquared = range * range;

        cRelationshipManager_s0100_8910* relationships = (cRelationshipManager_s0100_8910*)SP::RelationshipManager();
        const int playerEmpire = (int)SP::GetPlayerEmpireID();
        const Vector3* playerPosition = GetUFOSimulator_s0100_77e0()->GetPlayerInventory()->mSpatial.GetPosition();
        SPVector_s0100_8910& stars = ((cSPSimulatorSpaceGame_s0100_8910*)this)->mpUniverse->mVisibleCivs;
        for (AutoRefCount_s0100_8910* it = stars.mpBegin; it != stars.mpEnd; ++it) {
            SP::cGameNounManager* star = (SP::cGameNounManager*)it->mpObject;
            const int owner = (int)star->GetAvatar();
            if (owner == playerEmpire || relationships->IsAllied(owner, playerEmpire)) {
                if (SquaredLength(VectorFromTo(*playerPosition, *((cCivData_s0100_77e0*)star)->GetCities())) < rangeSquared) {
                    isPlayerSafe = true;
                    break;
                }
            }
        }
    }

    int posseCount = 0;
    int interceptorCount = 0;
    for (cSPGameDataUFO_s0100_77e0** it = game->mUFOsBegin; it != game->mUFOsEnd;) {
        cSPGameDataUFO_s0100_77e0* ufo = *it;
        bool remove = false;
        switch (ufo->mState) {
        case 3:
            ufo->mAngleSeed6b0 = posseCount++;
            game->UpdatePosseUFO(ufo, nDeltaTicks, kGalaxyPosseRange, 0.008f, kGalaxyPosseRange);
            break;
        case 4:
            break;
        case 9: {
            // Swing the UFO sideways from its straight path.
            const cSPVector3 path = VectorFromTo(ufo->mPos718, ufo->mTargetPos750);
            const float width = Smaller(gUFORange, PathLength(path) * gUFOBlend);
            const cSPVector3 side = SafeDirection(CrossProduct(path, kZAxis)) * width;
            const float amount = Smaller(1.0f, (float)nDeltaTicks * gUFOGlide);
            const cSPVector3 current = ufo->mOffset740;
            const cSPVector3 offset = Added(Multiplied(Subtracted(side, current), amount), current);
            ufo->SetDestinationOffset(&offset);
            remove = ufo->mb74c;
            break;
        }
        case 8:
            ufo->mAngleSeed6b0 = interceptorCount++;
            remove = game->UpdateInterceptorUFO(ufo, isPlayerSafe);
            if (remove) {
                const unsigned int starID = ((SdfStar*)ufo->mp7b0)->mStarID;
                GetStarMap()->RemoveVisual(starID, 0xb7735c3, 0, 0);
            }
            break;
        default:
            remove = ufo->mb74c;
            break;
        }
        if (remove) {
            ufo->mb77e = true;
            if (ufo->FUN_00c370e0() || ufo->IsDestroyed()) {
                DestroyCreature((cCreatureData*)ufo, 0);
                it = EraseUFO(game, it);
                continue;
            }
        }
        ++it;
    }
}

// ---- items moved from slice s0100b890 (IHandler dispatch) ----
namespace s0100_b890 {
typedef unsigned int size_t;
#define PV(n) virtual void _v##n();

struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
    ResourceKey() : instanceID(0), typeID(0), groupID(0) {}
};

struct Vector3_s0100_b890 { float x, y, z; Vector3_s0100_b890(float ax, float ay, float az) : x(ax), y(ay), z(az) {} };
typedef Vector3_s0100_b890 Vector3;
struct Quaternion_s0100_b890 { float x, y, z, w; };
typedef Quaternion_s0100_b890 Quaternion;
struct Matrix34 { float m[3][4]; };
struct Matrix3 {
    float m[3][3];
    explicit Matrix3(const Matrix34& s)
    {
        m[0][0] = s.m[0][0]; m[0][1] = s.m[0][1]; m[0][2] = s.m[0][2];
        m[1][0] = s.m[1][0]; m[1][1] = s.m[1][1]; m[1][2] = s.m[1][2];
        m[2][0] = s.m[2][0]; m[2][1] = s.m[2][1]; m[2][2] = s.m[2][2];
    }
};
__forceinline Quaternion* MatrixToQuaternion(Quaternion* out, const Matrix3* m) { return (Quaternion*)::Matrix33ToQuaternion((float*)out, (const float*)m); }   // 0x0046D660

struct RefCounted1 {
    virtual int AddRef();
    virtual int Release();
};
struct RefCounted2 {
    PV(0)
    virtual int AddRef();
    virtual int Release();
};

namespace EA {
template <class T> class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T** AsPPTypeParam()
    {
        if (mpObject) { T* const p = mpObject; mpObject = 0; p->Release(); }
        return &mpObject;
    }
};
struct Variant_s0100_b890 {
    uint32_t mData[4];
    uint16_t mFlags;   // +0x10
    uint16_t mType;    // +0x12
    uint16_t m14;
    uint16_t m16;
    Variant_s0100_b890() : mFlags(0), m16(0) {}
    ~Variant_s0100_b890() { if (mFlags & 4) Destruct(0); }
    void Destruct(bool b) { ((::EA::Variant*)this)->Destruct(b); }  // 0x0093DB80
    Variant_s0100_b890& operator=(const uint32_t& v);  // 0x00422EB0
    __forceinline uint32_t GetUInt32() { return (uint32_t)::FUN_00bd6a60((char*)this); }                           // 0x00BD6A60
    RefCounted1* GetObject()
    {
        if (mFlags & 0x30) return *(RefCounted1**)mData;
        if (mType) return (RefCounted1*)this;
        return 0;
    }
};
typedef Variant_s0100_b890 Variant;
}  // namespace EA
using EA::AutoRefCount;
using EA::Variant;

struct IUnknownCast : public RefCounted1 {
    PV(2)
    virtual void* Cast(uint32_t typeID);
};

struct IArgList {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
    virtual Variant* GetAt(int index);
};
struct IResponse {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
    virtual void SetValue(int index, const Variant& v);
};
struct cMessage_s0100_b890 {
    virtual int AddRef();
    virtual int Release();
    PV(2) PV(3)
    virtual IArgList* GetArgs();
    virtual IResponse* GetResponse();
};
typedef cMessage_s0100_b890 cMessage;
struct cParamMessage : public cMessage_s0100_b890 {
    uint32_t m04;
    uint32_t mParam1;
    uint32_t m0c;
    uint32_t mParam2;
    uint32_t m14;
    uint32_t mParam3;
};
struct cEditorResultMsg : public cMessage_s0100_b890 {
    uint32_t m04, m08;
    uint32_t mResultType;
    uint32_t m10;
    uint32_t mEditorID;
    ResourceKey mKey;
    uint32_t pad24[8];
    bool mbSaved;
};

struct cCombatant {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual void SetDamageLevel(int level);
    __forceinline int GetDamageState() { return ((::SP::cCombatant*)this)->GetDamageState(); }  // 0x008E7F80
};
struct cGameData : public RefCounted1 {
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool IsDestroyed();
    virtual cGameData* GetGameDataOwner();
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18)
    virtual uint32_t GetPoliticalID();
};
struct IQuaternionSource {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    virtual const Quaternion& GetOrientation();
};
struct cBuilding_s0100_b890 : public cGameData {
    PV(20) PV(21) PV(22)
    virtual float GetSellValue();
    virtual float GetRepairCost();
    PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32)
    virtual uint32_t GetBuildingID();
    bool IsUnderConstruction();                 // 0x00C3F540
};
typedef cBuilding_s0100_b890 cBuilding;
struct cBuildingWithFrame : public cBuilding_s0100_b890 {
    uint32_t pad04[12];
    IQuaternionSource mOrientation;
    uint32_t pad38[58];
    cCombatant mCombatant;
};
struct cBuildingC : public cBuilding_s0100_b890 {
    uint32_t pad04[71];
    cCombatant mCombatant;
};
struct cVehicle_s0100_b890 : public cGameData {
    uint32_t pad04[353];
    cCombatant mCombatant;
    float GetSellValue();                       // 0x00BD0110
    uint32_t GetVehicleID();                    // 0x00BCE5C0
};
typedef cVehicle_s0100_b890 cVehicle;
struct cCity_s0100_b890 {
    void RemoveBuilding(cBuilding* b);          // 0x00BE33E0
    __forceinline void RemoveVehicle(cVehicle* v, int n) { ns00be2070::BoolArgX a; a.b = (uint8_t)n; ((ns00be2070::C2X*)this)->FUN_00be2070(v, a); }       // 0x00BE2070
    void Update();                              // 0x00BD9E50
    __forceinline int GetBuildingCount() { return ::TerraVectorCount(this); }                     // 0x00BBC840
};
typedef cCity_s0100_b890 cCity;
struct cHomePlanetRecord {
    void* GetStarRecord();                      // 0x00CE6950
};
struct cEmpireVisuals {
    uint32_t pad[0x504 / 4];
    ResourceKey mKey;
};
struct cEmpireIDList { uint32_t* mpBegin; uint32_t* mpEnd; };
struct cEmpire {
    uint32_t pad00[0x50 / 4];
    uint32_t mFlags;
    uint32_t pad54[12];
    uint32_t mPoliticalID;
    __forceinline int GetMoney() { return ((::cEmpire_s00c3_0cb0*)this)->FUN_00c30cb0(); }                             // 0x00C30CB0
    __forceinline void AddMoney(int amount) { ((void(__thiscall*)(void*, int))&::FUN_00c31a00)(this, amount); }                  // 0x00C31A00
    bool IsAlly();                              // 0x00C308B0
    __forceinline cEmpireVisuals* GetVisuals() { return (cEmpireVisuals*)((void*(__thiscall*)(void*))&::cEmpireFUN_00c30c80)(this); }               // 0x00C30C80
    __forceinline cHomePlanetRecord* GetHomePlanet() { return (cHomePlanetRecord*)((void*(__thiscall*)(void*))&::cEmpireGetHomePlanet)(this); }         // 0x00C31730
    cEmpireIDList* GetAllies();                 // 0x0108DB30
};
struct cPlanetRecord_s0100_b890 {
    bool HasFlag(int f);                        // 0x00C71400
    __forceinline void SetFlag(int f, int v) { ((::cPlanet_s00c8_30f0*)this)->PlanetFlagSet(f, (char)v); }                 // 0x00C71430
};
typedef cPlanetRecord_s0100_b890 cPlanetRecord;
struct cTerrainSphere {
    uint32_t pad[0x10e8 / 4];
    RefCounted1* mpTerrainData;
    __forceinline bool HasEvent(uint32_t id) { return ((::cHashTableD*)this)->Contains(id); }                 // 0x00C772C0
    void SetEvent(uint32_t id);                 // 0x00C77BF0
};
struct cSPPlayerInventoryData {
    uint32_t pad[0x6b4 / 4];
    float m6b4;
    float m6b8;
};
struct cSpaceInventoryItem : public RefCounted2 {
    uint32_t pad04[30];
    int m7c;
};
struct cSPPlayerInventory {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24)
    PV(25) PV(26) PV(27) PV(28)
    virtual bool HasTool(const ResourceKey& toolID);
    PV(30) PV(31)
    virtual void AddItem(cSpaceInventoryItem* item, int, int);
    PV(33) PV(34)
    virtual void* GetSpeciesSlot();
    __forceinline void SetActiveTool() { ::FUN_00ff3e80((::cSpaceInventory*)this); }  // 0x00FF3E80
    void* GetActiveTool();                      // 0x00FF3F00
};
struct cSPSpaceToolData_s0100_b890 : public RefCounted2 {
    __forceinline int GetUseCost() { return ((int(__fastcall*)(void*))&::GetUseCost)(this); }                           // 0x01050020
};
typedef cSPSpaceToolData_s0100_b890 cSPSpaceToolData;
struct cSPToolManager {
    __forceinline bool CreateToolFromToolID(const ResourceKey& id, cSpaceInventoryItem** ppTool) { return ((::cSPToolManager*)this)->CreateToolFromToolID((const ::Key*)&id, (::cSPSpaceToolData_s0104_e060**)ppTool); }  // 0x0104E340
};
struct cSPSimPlanetHighLOD {
    __forceinline void OnCelebrationEffectOver() { ((::cSPSimPlanetHighLOD_s00ff_5d20*)this)->FUN_00ff6290(); }             // 0x00FF6290
    bool IsBusy();                              // 0x00FF6360
    __forceinline void OnCVGTransition() { ((::cSPSimPlanetHighLOD_s00ff_5d20*)this)->EndCVG2SPG(); }                     // 0x00FF6190
    __forceinline void MakeUFOVisible() { ((::cSPSimPlanetHighLOD_s00ff_5d20*)this)->RevealUFOForUFOCelebration(); }                      // 0x00FF6200
    __forceinline void ShowUFOForTransition() { ((::cSPSimPlanetHighLOD_s00ff_5d20*)this)->ShowUFOForTransition(); }
};
struct cSPSimulatorPlayerUFO {
    __forceinline int IsBusy0() { return (int)((::Opaque_s00bd_dd10*)this)->F_bddd10(); }                              // 0x00BDDD10
    __forceinline int IsBusy1() { return ((::tHost_s00ff_c2d0*)this)->FUN_00ffc2d0(); }                              // 0x00FFC2D0
    __forceinline int IsBusy2() { return (int)((::cUFOSimulator_s00ff_c320*)this)->GetPlayerShip(); }                              // 0x00FFC320
    __forceinline void CancelAction(int a, int b) { ((::cSPSimulatorPlayerUFO_s00ff_d220*)this)->FUN_00ffd710(a, (void*)b); }                // 0x00FFD710
    void ClearTarget();                         // 0x00FFC330
    __forceinline void RepairUFO() { ((::CReg_s01001700*)this)->FUN_010019a0(); }                           // 0x010019A0
    __forceinline void ContactEmpire(uint32_t politicalID, int flag) { ((::CReg_s01001700*)this)->FUN_01001700(politicalID, (unsigned char)flag); }   // 0x01001700
    bool CanContact(cEmpire* empire);           // 0x00FFF270
    __forceinline void AddPosseMember(uint32_t politicalID, int flag) { ((::PlayerUFO*)this)->AddPosseMember((int)politicalID, (char)flag); }  // 0x010027B0
    __forceinline cSPPlayerInventoryData* GetPlayerInventory() { return (cSPPlayerInventoryData*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }  // 0x00A1AD60
};
struct cGlobal16dc0fc {
    uint32_t pad[0x54 / 4];
    struct cMission { __forceinline void Refresh() { ((::cSPGameDataUFO*)this)->PopToDestination(); } }* m54;
};
struct cTool14 {
    __forceinline void UnlockBadge(uint32_t id) { ((::cSPUISpace_s0106_da70*)this)->PushToolWindowId(id); }              // 0x0106DCD0
    __forceinline void BeginColonyView() { ((::SP::cSPUISpace_s0106_6a40*)this)->FUN_01066d60(); }                     // 0x01066D60
    __forceinline void EndColonyView() { ((::SP::cSPUISpace_s0106_6a40*)this)->FUN_01066dd0(); }                       // 0x01066DD0
};
struct cCommunityEditor {
    __forceinline void Activate(cCity* city, int b) { ((::SP::cCommunityEditor_s00d0_e170*)this)->Activate((::SP::cCommunity_s00d0_e170*)city, b != 0); }            // 0x00D0E170
    __forceinline void Deactivate(int a, int b) { ((::CE_s00d0_fcc0*)this)->Deactivate(a, b != 0); }                  // 0x00D100B0
    bool IsActive();                            // 0x00D0A160
    void SetMode(int);                          // 0x00D09690
};
struct cPlanetImpostor : public RefCounted1 {
    void* GetImage();                           // 0x0046F260
};
struct cImageWriter : public RefCounted1 {
    void* mpImage;
    struct cResource {
        uint32_t vptr, refs;
        ResourceKey mKey;
    } mResource;
    uint32_t pad1c[5];
    cImageWriter();
};
struct cSpeciesProfile_s0100_b890 : public RefCounted1 {
    __forceinline const ResourceKey& GetKey() { return *(const ResourceKey*)((char*(__thiscall*)(void*))&::FUN_00c0bc00)(this); }  // 0x00C0BC00
};
typedef cSpeciesProfile_s0100_b890 cSpeciesProfile;
struct cEditorLaunchData_s0100_b890 : public RefCounted2 {
    uint32_t pad04[2];
    uint32_t mEditorID;
    ResourceKey mSpeciesKey;
    uint32_t pad1c[6];
    bool m34, m35, m36, m37, m38, m39, m3a, m3b, m3c, m3d;
    uint8_t pad3e[0x26];
    bool m64;
    uint8_t pad65[0x2f];
    AutoRefCount<RefCounted1> mpTerrain;
    uint32_t pad98;
    cEditorLaunchData_s0100_b890();
};
typedef cEditorLaunchData_s0100_b890 cEditorLaunchData;
struct cEditorLauncher {
    void Launch(cEditorLaunchData* data);       // 0x00B1DEE0
};
struct cStarRecord : public RefCounted1 {
    void SetVisited(int);                       // 0x00BD83B0
};
struct cStarList {
    cStarRecord** mpBegin;
    cStarRecord** mpEnd;
    uint32_t mpCapacity;
    uint32_t mAllocator;
};
struct cStarVector {
    AutoRefCount<cStarRecord>* mpBegin;
    AutoRefCount<cStarRecord>* mpEnd;
    AutoRefCount<cStarRecord>* mpCapacity;
    uint32_t mAllocator;
    cStarVector(const cStarList& x);            // 0x00BA95A0
    ~cStarVector();                             // 0x00AE6970
    int size() const { return (int)(mpEnd - mpBegin); }
    AutoRefCount<cStarRecord>& operator[](int i) { return mpBegin[i]; }
};
struct cGameNounManager_s0100_b890 {
    void RemoveCity(cCity* c) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)c); }  // 0x00B225D0
    __forceinline cTerrainSphere* GetCurrentTerrainSphere() { return (cTerrainSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }  // 0x00F67D90
    const cStarList& GetStars();                // 0x00ACE2C0
};
typedef cGameNounManager_s0100_b890 cGameNounManager;
struct cSpeciesManager {
    void MakeInventoryItemFromSpecies(cSpaceInventoryItem** ppItem, const ResourceKey& key, int, int);  // 0x00AC0CB0
};
struct cGameModeManager {
    uint32_t GetModeIDByName(const char* name); // 0x00AD7DB0
    bool IsPlanetBusterBlocked() { return ::FUN_00ac80f0(this) != 0; }  // 0x00AC80F0
};
struct cCursorManager {
    void SetLocalCursor(uint32_t id) { ((::cSPUICursorManager*)this)->SetLocalCursor(id); }  // 0x00801BB0
};
struct cMessageServer {
    PV(0) PV(1) PV(2) PV(3) PV(4)
    virtual void PostMSG(uint32_t id, int, int);
    virtual void PostMSG4(uint32_t id, int, int, int);
};
struct cResourceObject : public RefCounted1 {};
struct IResourceManager {
    PV(0) PV(1) PV(2)
    virtual bool GetResource(const ResourceKey& key, cResourceObject** ppDst, int, int, int, int);
    PV(4) PV(5) PV(6) PV(7)
    virtual void WriteResource(cImageWriter::cResource* res, int, uint32_t saveArea, uint32_t, int);
};
struct IImageCache {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    virtual void SetImage(uint32_t instanceID, uint32_t groupID, cPlanetImpostor* impostor, int);
};
struct cThumbnailMarker : public RefCounted1 {};
struct cRelationshipManager {
    __forceinline float RecordEvent(uint32_t idA, uint32_t idB, uint32_t eventID, float scale) { return ((::SP::cRelationshipManager*)this)->RecordEvent(idA, idB, (::SP::eRelationshipEvents)eventID, scale); }  // 0x00D06240
};
struct cSPUIEventLog {
    void PostFeedbackEvent(uint32_t a, uint32_t b, int, int, int, int);  // 0x00DD8640
};
struct cSPSpaceGfx {
    __forceinline void AllianceGraphCreate() { ((::cSPSpaceGfx*)this)->AllianceGraphCreate(); }  // 0x01037700
};
namespace Achievements {
struct Controller {
    void AutoTest(uint32_t id, int n) { ((::SP::cAchievementsController*)this)->AutoTest(id, n); }  // 0x00676E90
    void AwardAchievement(uint32_t id) { ((::SP::cAchievementsController*)this)->AwardAchievement(id); }  // 0x00676710
};
}
struct cAllianceEvent {
    uint32_t pad[3];
    struct { uint32_t pad[7]; int mCount; }* m0c;
    void SetType(int);                          // 0x007EB820
};
struct cColonyLauncher {
    void Update();                              // 0x01016950
    bool IsBusy();                              // 0x00A98020
    int GetState();                             // 0x00985E40
};
struct cTerrainCameraController {
    Vector3 SetOrientation(const Quaternion* q, bool bSnap);
    void ResetInterpolation(Vector3 v);
    Matrix34 GetFrame();
};
struct cSPSpacePlanetCameraController {
    Matrix34 GetFrame();                        // 0x01017200
};
struct cICameraController_s0100_b890;
typedef cICameraController_s0100_b890 cICameraController;
struct ICameraManager {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
    virtual cICameraController* GetActiveCameraController();
};
struct IApp {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    virtual ICameraManager* GetCameraManager();
};
struct cCameraModeManager {
    void SetMode(uint32_t id);                  // 0x00B5CDE0
};
struct cUIThing3f0 { void Hide(); };
struct cUIThing400 { void Show(int); };

__forceinline cMessageServer* MessageServer() { return (cMessageServer*)::SP::MessageServer(); }  // 0x0067DCC0
__forceinline IResourceManager* GetResourceManager() { return (IResourceManager*)::SP::ResourceManager(); }  // 0x0067DCD0
__forceinline IApp* App() { return (IApp*)::SP::App(); }  // 0x0067DD10
__forceinline IImageCache* GetImageCache() { return (IImageCache*)::SP::TextureManager(); }  // 0x0067DD60
__forceinline Achievements::Controller* GetAchievements() { return (Achievements::Controller*)::SP::Achievements::GetController_00675250(); }  // 0x00675250
cCursorManager* CursorManager();                // 0x0067CAB0
__forceinline cGameNounManager* NounManager() { return (cGameNounManager*)::SP::NounManager(); }  // 0x00B3D300
__forceinline cEditorLauncher* EditorLauncher() { return (cEditorLauncher*)::SP::GameModeManager(); }  // 0x00B3D320
__forceinline cSPToolManager* ToolManager() { return (cSPToolManager*)::SP::ToolManager(); }  // 0x00B3D390
__forceinline cSPUIEventLog* EventLog() { return (cSPUIEventLog*)::SP::EventLog(); }  // 0x00B3D3E0
__forceinline cUIThing3f0* UI_b3d3f0() { return (cUIThing3f0*)::SP::MissionUI(); }  // 0x00B3D3F0
__forceinline cUIThing400* UI_b3d400() { return (cUIThing400*)::SP::Timeline(); }  // 0x00B3D400
__forceinline cSpeciesManager* SpeciesManager() { return (cSpeciesManager*)::SP::AnimalSpeciesManager(); }  // 0x00B3D450
__forceinline cSPSpaceGfx* SpaceGfx() { return (cSPSpaceGfx*)::SP::SpaceGfx(); }   // 0x00B3D470
__forceinline cGameModeManager* GameModeManager() { return (cGameModeManager*)::SP::TribeRelationshipManager(); }  // 0x00B3D4D0
__forceinline cRelationshipManager* RelationshipManager() { return (cRelationshipManager*)::SP::RelationshipManager(); }  // 0x00B3D2C0
__forceinline cCameraModeManager* CameraModeManager() { return (cCameraModeManager*)::SP::GonzagoSystem(); }  // 0x00B3D230
struct cPlanetModel { const ResourceKey& GetPlanetKey(); };
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }  // 0x00B3D350
__forceinline void* GetCurrentGameMode() { return (void*)::SP::GetCurrentGameMode(); }  // 0x00B5B800
extern "C" char g_1654c10;                    // 0x01654C10
struct cSPConfig { uint32_t pad[0x88 / 4]; char m88; };
__forceinline cSPConfig* GetSPConfig() { return (cSPConfig*)::AppModeSpace(); }
cSPSimulatorPlayerUFO* GetUFOSimulator();       // 0x00FFBE50
__forceinline cEmpire* GetPlayerEmpire() { return (cEmpire*)::SP::GetPlayerEmpire(); }
__forceinline uint32_t GetPlayerEmpireID() { return ::SP::GetPlayerEmpireID(); }
__forceinline cPlanetRecord* GetActivePlanet() { return (cPlanetRecord*)::SP::GetActivePlanet(); }
__forceinline cColonyLauncher* ColonyLauncher() { return (cColonyLauncher*)::SP::GetHud(); }  // 0x01015DF0
struct cSpaceToolValues { float GetPriceScale(); };
__forceinline cSpaceToolValues* SpaceToolValues() { return (cSpaceToolValues*)::SP::CivModeStrategy(); }  // 0x00CF74C0
__forceinline uint32_t GetSaveArea(uint32_t id) { return (uint32_t)::SP_GetSaveArea(id); }  // 0x006B1F90

__forceinline cGameData* GetGameData(uint32_t id) { return (cGameData*)::FUN_00c9f060((::VObj*)id); }  // 0x00C9F060
extern "C" void* FUN_00b18e00(::VObj* object);
__forceinline void SelectGameData(uint32_t id) { FUN_00b18e00((::VObj*)id); }   // 0x00B18E00
__forceinline cGameData* CastToCityHall(cGameData* p) { return (cGameData*)::FUN_00cf7d20((::VObj*)p); }  // 0x00CF7D20
__forceinline bool CanBanObject(cGameData* p) { return ::SP::cUIBanningContent::GetBannability((::SP::IQueryable*)p); }  // 0x00DD18B0
__forceinline bool CanBanObject2(cGameData* p) { return ::FUN_00e09ad0(p); }  // 0x00E09AD0
__forceinline void ShowConfirmationDialog(void* p) { ::SP::cUIBanningContent::ShowConfirmationDialog((::SP::IQueryable*)p); }  // 0x00DD1AA0
__forceinline void ShowConfirmationDialog2(void* p) { ::FUN_00e09bf0((::cGameObject*)p); }  // 0x00E09BF0
__forceinline cCity* CastToCity(cGameData* p) { return (cCity*)::FUN_00ac86d0(p); }  // 0x00AC86D0
cBuildingC* CastToBuilding(AutoRefCount<cGameData>* p);        // 0x00B67760
cVehicle* CastToVehicle(AutoRefCount<cGameData>* p);           // 0x00B67780
cBuildingWithFrame* CastToBuilding2(AutoRefCount<cGameData>* p); // 0x01002E10
void PostSpaceEvent(uint32_t id, void* p2, const ResourceKey* k3, ResourceKey* k4,
                    void* p5, int p6, ResourceKey* k7, ResourceKey* k8);   // 0x00E39AB0
__forceinline void SetGameFlag(const char* name, uint32_t id, int value) { ::FUN_01041c50((int)name, (void*)id, value); }
__forceinline void ShowSpaceMessage(uint32_t id, int value) { ::FUN_01043500(id, value); }
cThumbnailMarker* CastResource(AutoRefCount<cResourceObject>* p);   // 0x00421F60
cTerrainCameraController* CastToTerrainCamera(cICameraController* c);           // 0x00B5CC20
__forceinline cSPSpacePlanetCameraController* CastToPlanetCamera(cICameraController* c) { return (cSPSpacePlanetCameraController*)::FUN_00c37590((::VObj*)c); }      // 0x00C37590

extern const ResourceKey k_CreatureEdit;        // 0x016DC3C0
extern const ResourceKey k_CreatureCreate;      // 0x016DC3B4
extern const ResourceKey k_placecolony;         // 0x016DC1F8
extern const ResourceKey k_interplanetarydrive; // 0x016DC150

struct cThumbnail : public cThumbnailMarker {
    bool IsReady();                             // 0x00550970
};

namespace EA { namespace Messaging {
class IHandler_s0100_b890 {
public:
    virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
};
typedef IHandler_s0100_b890 IHandler;
} }

namespace SP {
class cGonzagoSimulator_s0100_b890 {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
    virtual bool HandleSimulatorMessage(uint32_t messageID, void* pMessage);
    uint32_t mGonzago[3];
};
typedef cGonzagoSimulator_s0100_b890 cGonzagoSimulator;

class cSPSimulatorSpaceGame_s0100_b890 : public cGonzagoSimulator_s0100_b890, public EA::Messaging::IHandler_s0100_b890 {
public:
    enum {
        kMsgConfigChanged               = 0x00f62def,
        kMessageInputFlyToPlanet        = 0x022d38ee,
        kMessageCelebrationEffectOver   = 0x027c0ae1,
        kMessageInputFaceHome           = 0x02e81d88,
        kMessageInputUFOTarget          = 0x03056566,
        kMessageInputDefaultAction      = 0x03065e0f,
        kMsgEditorResult                = 0x030c11c7,
        kMsgDeselectObject              = 0x03337cbb,
        kMessageInputPreviewFilters     = 0x033b7638,
        kShowCityHallPieMenu            = 0x033cabf0,
        kCancelCityHallPieMenu          = 0x033cabf3,
        kMessageInputFlyToStar          = 0x03582d63,
        kSellBuildingCommand            = 0x035da7e9,
        kSellOutpostCommand             = 0x035eee4d,
        kRepairUFOCommand               = 0x037aac1d,
        kEditCreature                   = 0x03b092aa,
        kCreateCreature                 = 0x03c5dbc7,
        kRepairBuildingCommand          = 0x03e7de8f,
        kDemolishBuildingCommand        = 0x03e7de95,
        kMsgEmpireEvent                 = 0x04249453,
        kMsgAllianceFormed              = 0x04445d43,
        kMsgEmpireContact               = 0x04445d44,
        kBanObjectCommand               = 0x044ebe3f,
        kBanObjectCancel                = 0x044ecd59,
        kMsgGameModeChanged             = 0x044f1189,
        kBanObjectMouseOver             = 0x0456b08c,
        kMessageInputTurretTarget       = 0x04dd13d1,
        kMessageBlowUpPlanet            = 0x04f4d25e,
        kMessageInputCreatureTarget     = 0x05417b45,
        kMessageInputVehicleTarget      = 0x054a7806,
        kMessageInputMissileTarget      = 0x057df7e0,
        kMessageInputCelestialBody      = 0x0589c84b,
        kMessageShowUFOForTransition    = 0x0590cd26,
        kMsgCaptureImpostor             = 0x05fe8ea0,
        kMsgBan2Command                 = 0x062656dd,
        kMsgBan2MouseOver               = 0x062656de,
        kMsgBan2Cancel                  = 0x062656df,
        kMsgTutorialDone                = 0x064e43b9,
        kMsgRevealStars                 = 0x0678a3ef,
        kMsgHideStars                   = 0x0678a3f3,
        kMsgContactObject               = 0x14051500,
        kMsgColonyViewExit              = 0x71d4dfc8,
        kMsgColonyViewEnter             = 0x71d4dfc9,
        kMessageMakeUfoVisible          = 0x915b7724,
        kMessageImpostorCaptureComplete = 0x99eda4cd,
    };

    __forceinline void ConfigUpdated() { ((void (__thiscall*)(void*))&::SP_cSPSimulatorSpaceGame_ConfigUpdated)(this); }  // 0x010060D0
    bool IsInputBlocked();                      // 0x00B18E40
    __forceinline cAllianceEvent* CreateAllianceEvent(int type) { return (cAllianceEvent*)((::SP::cSPSimulatorSpaceGame*)this)->f5180(type); }   // 0x01005180
    void OnEmpireEvent(const uint32_t* params); // 0x01004FC0

    virtual bool HandleMessage(uint32_t messageID, void* pMessage);

    cTool14* mpTool14;
    uint32_t m18, m1c;
    cCommunityEditor* mCommunityEditor;
    AutoRefCount<cEditorResultMsg> mEditorResult;
    AutoRefCount<cGameData> mpSelectedObject;
    uint32_t m2c[5];
    cSPPlayerInventory* mPlayerInventory;
    uint32_t mSaveField44;
    AutoRefCount<cPlanetImpostor> mPlanetImpostor;
    bool mIsCapturingImpostor;
    bool mImpostorCaptured;
    bool m4e;
    bool mImpostorSaved;
    uint32_t m50;
    cSPSimPlanetHighLOD* mHighLODPlanetSim;
    uint32_t m58[6];
    cCachedEventData* mCachedEventData;
    bool mShowDebugCityPlanner;
    bool mColonyEmpty;
    bool mWasEditCreature;
};
typedef cSPSimulatorSpaceGame_s0100_b890 cSPSimulatorSpaceGame;

static __forceinline bool EmpireThumbnailReady(cEmpire* empire)
{
    ResourceKey key = empire->GetVisuals()->mKey;
    key.typeID = 0x30bdee3;
    bool ready = false;
    AutoRefCount<cResourceObject> res;
    if (GetResourceManager()->GetResource(key, res.AsPPTypeParam(), 0, 0, 0, 0)) {
        AutoRefCount<cThumbnail> thumb((cThumbnail*)CastResource(&res));
        ready = thumb->IsReady();
    }
    return ready;
}

// @ 0x0100b890
bool cSPSimulatorSpaceGame::HandleMessage(uint32_t messageID, void* pMessage)
{
    uint32_t result = 0;
    cParamMessage* msg = (cParamMessage*)pMessage;

    switch (messageID) {
    case kMsgConfigChanged:
        if (msg->mParam2 == 0x2ae0c7e && msg->mParam3 == 0x521d0174)
            ConfigUpdated();
        return false;

    case kMessageCelebrationEffectOver:
        if (mHighLODPlanetSim)
            mHighLODPlanetSim->OnCelebrationEffectOver();
        return true;

    case kMessageInputFlyToPlanet:
    case kMessageInputFaceHome:
    case kMessageInputUFOTarget:
    case kMessageInputDefaultAction:
    case kMessageInputPreviewFilters:
    case kMessageInputFlyToStar:
    case kMessageInputTurretTarget:
    case kMessageInputCreatureTarget:
    case kMessageInputVehicleTarget:
    case kMessageInputMissileTarget:
    case kMessageInputCelestialBody:
        if (IsInputBlocked())
            return true;
        return HandleSimulatorMessage(messageID, pMessage);

    case kMsgDeselectObject: {
        uint32_t id = msg->mParam1;
        if (mpSelectedObject && !mpSelectedObject->IsDestroyed()) {
            cBuildingC* building = CastToBuilding(&mpSelectedObject);
            cVehicle* vehicle = CastToVehicle(&mpSelectedObject);
            if ((building && building->GetBuildingID() == id) ||
                (vehicle && vehicle->GetVehicleID() == id))
                mpSelectedObject = 0;
        }
        return false;
    }

    case kMsgEditorResult: {
        cEditorResultMsg* em = (cEditorResultMsg*)pMessage;
        if (em && (em->mResultType == 0x66787bc || em->mResultType == 0x7ce3cb0 ||
                   em->mResultType == 0x7ce1750)) {
            mEditorResult = em;
            return false;
        }
        cSPPlayerInventory* inventory = mPlayerInventory;
        uint32_t editorID = em->mEditorID;
        if (editorID == 0x9ea3031a || editorID == 0x372e2c04 || editorID == 0xccc35c46 ||
            editorID == 0x65672ade || editorID == 0x4178b8e8) {
            AutoRefCount<cSpaceInventoryItem> item;
            if (!em->mbSaved) {
                SpeciesManager()->MakeInventoryItemFromSpecies(item.AsPPTypeParam(), em->mKey, 5, 0);
                inventory->AddItem(item, 0, 1);
            }
            else {
                if (ToolManager()->CreateToolFromToolID(
                        mWasEditCreature ? k_CreatureEdit : k_CreatureCreate, item.AsPPTypeParam())) {
                    item->m7c = 1;
                    mPlayerInventory->AddItem(item, 0, 1);
                }
            }
        }
        if (em->mEditorID == 0x98e03c0d) {
            ResourceKey k1, k2, k3;
            PostSpaceEvent(0x8efe000f, 0, &em->mKey, &k3, 0, 0, &k2, &k1);
        }
        return false;
    }

    case kShowCityHallPieMenu:
        if (!mHighLODPlanetSim->IsBusy() && mPlayerInventory->HasTool(k_interplanetarydrive)) {
            uint32_t id = msg->GetArgs()->GetAt(0)->GetUInt32();
            cGameData* object = GetGameData(id);
            SelectGameData(id);
            mpSelectedObject = CastToCityHall(object);
        }
        break;

    case kCancelCityHallPieMenu: {
        cSPSimulatorPlayerUFO* ufo = GetUFOSimulator();
        if (ufo->IsBusy0() || ufo->IsBusy1() || ufo->IsBusy2()) {
            ufo->CancelAction(0, 0);
            ufo->ClearTarget();
        }
        else if (mPlayerInventory->GetActiveTool()) {
            if (mPlayerInventory)
                mPlayerInventory->SetActiveTool();
        }
        else
            MessageServer()->PostMSG(0x64eb18e, 0, 0);
        break;
    }

    case kSellOutpostCommand:
        if (mpSelectedObject && !mpSelectedObject->IsDestroyed()) {
            cCity* city = CastToCity(mpSelectedObject->GetGameDataOwner());
            NounManager()->RemoveCity(city);
            AutoRefCount<cSPSpaceToolData> tool;
            ToolManager()->CreateToolFromToolID(k_placecolony, (cSpaceInventoryItem**)tool.AsPPTypeParam());
            float scale = SpaceToolValues()->GetPriceScale();
            GetPlayerEmpire()->AddMoney((int)(tool->GetUseCost() * scale));
        }
        mpSelectedObject = 0;
        break;

    case kSellBuildingCommand:
        if (mpSelectedObject && !mpSelectedObject->IsDestroyed()) {
            cBuildingC* building = CastToBuilding(&mpSelectedObject);
            if (building && building->mCombatant.GetDamageState() != 2) {
                float scale = SpaceToolValues()->GetPriceScale();
                GetPlayerEmpire()->AddMoney((int)(building->GetSellValue() * scale));
                cCity* city = CastToCity(mpSelectedObject->GetGameDataOwner());
                if (city) {
                    city->RemoveBuilding(building);
                    city->Update();
                }
            }
            else {
                cVehicle* vehicle = CastToVehicle(&mpSelectedObject);
                if (vehicle && vehicle->mCombatant.GetDamageState() != 2) {
                    float scale = SpaceToolValues()->GetPriceScale();
                    GetPlayerEmpire()->AddMoney((int)(vehicle->GetSellValue() * scale));
                    cCity* city = CastToCity(mpSelectedObject->GetGameDataOwner());
                    if (city) {
                        city->RemoveVehicle(vehicle, 0);
                        city->Update();
                    }
                }
            }
        }
        mpSelectedObject = 0;
        break;

    case kRepairUFOCommand:
        GetUFOSimulator()->RepairUFO();
        break;

    case kCreateCreature:
        if (mPlayerInventory->GetSpeciesSlot()) {
            mWasEditCreature = false;
            if (mPlayerInventory)
                mPlayerInventory->SetActiveTool();
            cTerrainSphere* sphere = NounManager()->GetCurrentTerrainSphere();
            RefCounted1* terrain = 0;
            if (sphere && sphere->mpTerrainData)
                terrain = sphere->mpTerrainData;
            AutoRefCount<cEditorLaunchData> data;
            data = new ("App", 0, 0, 0, 0) cEditorLaunchData();
            data->mEditorID = 0xb7af8ff8;
            data->mpTerrain = terrain;
            data->m34 = false;
            data->m36 = false;
            data->m38 = false;
            data->m37 = false;
            data->m39 = false;
            data->m3c = true;
            data->m3d = true;
            data->m64 = true;
            EditorLauncher()->Launch(data);
        }
        return false;

    case kEditCreature:
        if (mPlayerInventory->GetSpeciesSlot()) {
            mWasEditCreature = true;
            AutoRefCount<cSpeciesProfile> species((cSpeciesProfile*)msg->mParam1);
            if (species) {
                const ResourceKey& key = species->GetKey();
                uint32_t instanceID = key.instanceID;
                uint32_t typeID = key.typeID;
                uint32_t groupID = key.groupID;
                if (mPlayerInventory)
                    mPlayerInventory->SetActiveTool();
                cTerrainSphere* sphere = NounManager()->GetCurrentTerrainSphere();
                RefCounted1* terrain = 0;
                if (sphere && sphere->mpTerrainData)
                    terrain = sphere->mpTerrainData;
                GetAchievements()->AutoTest(0xc287732e, 1);
                AutoRefCount<cEditorLaunchData> data;
                data = new ("App", 0, 0, 0, 0) cEditorLaunchData();
                data->mEditorID = 0xb7af8ff8;
                data->mSpeciesKey.instanceID = instanceID;
                data->mSpeciesKey.typeID = typeID;
                data->mSpeciesKey.groupID = groupID;
                data->mpTerrain = terrain;
                data->m34 = false;
                data->m36 = false;
                data->m38 = false;
                data->m37 = false;
                data->m39 = false;
                data->m3c = true;
                data->m3d = true;
                data->m64 = true;
                EditorLauncher()->Launch(data);
            }
        }
        return false;

    case kRepairBuildingCommand: {
        cEmpire* empire = GetPlayerEmpire();
        if (mpSelectedObject && !mpSelectedObject->IsDestroyed()) {
            cBuildingC* building = CastToBuilding(&mpSelectedObject);
            if (building) {
                cCombatant* combatant = &building->mCombatant;
                if (combatant->GetDamageState() == 2) {
                    float money = (float)empire->GetMoney();
                    if (money > building->GetRepairCost()) {
                        empire->AddMoney((int)-building->GetRepairCost());
                        combatant->SetDamageLevel(0);
                    }
                    else
                        ShowSpaceMessage(0x3e7e341, 0);
                }
            }
        }
        mpSelectedObject = 0;
        break;
    }

    case kDemolishBuildingCommand:
        if (mpSelectedObject && !mpSelectedObject->IsDestroyed()) {
            cBuildingC* building = CastToBuilding(&mpSelectedObject);
            if (building && building->mCombatant.GetDamageState() == 2 &&
                !building->IsUnderConstruction())
                CastToCity(mpSelectedObject->GetGameDataOwner())->RemoveBuilding(building);
        }
        mpSelectedObject = 0;
        break;

    case kMsgEmpireEvent: {
        cColonyLauncher* launcher = ColonyLauncher();
        if (launcher && (launcher->IsBusy() || launcher->GetState() == 2))
            launcher->Update();
        uint32_t params[3];
        params[0] = msg->mParam3;
        params[1] = msg->mParam1;
        params[2] = msg->mParam2;
        OnEmpireEvent(params);
        return false;
    }

    case kMsgAllianceFormed: {
        cEmpire* empireA = (cEmpire*)msg->mParam1;
        cEmpire* empireB = (cEmpire*)msg->mParam2;
        cEmpire* other = 0;
        if (empireA == GetPlayerEmpire())
            other = empireB;
        if (empireB == GetPlayerEmpire())
            other = empireA;
        if (!other)
            return false;

        MessageServer()->PostMSG4(0x43f2585, 0, 0, 0);
        GetUFOSimulator()->AddPosseMember(other->mPoliticalID, 1);
        cCachedEventData* cached = mCachedEventData;
        if (cached) {
            cached->SetEvent(1, 1);
            if (other->IsAlly())
                cached->SetEvent(0x10, 1);
        }
        cEmpireIDList* allies = GetPlayerEmpire()->GetAllies();
        cAllianceEvent* event = CreateAllianceEvent(2);
        event->SetType(8);
        event->m0c->mCount = (int)(allies->mpEnd - allies->mpBegin);
        RelationshipManager()->RecordEvent(other->mPoliticalID, GetPlayerEmpireID(), 0x526e524, 1.0f);

        bool readyA = (empireA->mFlags >> 6) & 1;
        bool readyB = (empireB->mFlags >> 6) & 1;
        if (!readyA)
            readyA = EmpireThumbnailReady(empireA);
        if (!readyB)
            readyB = EmpireThumbnailReady(empireB);
        if (readyA && readyB)
            GetAchievements()->AutoTest(0x4106aa7d, 1);

        ResourceKey k1, k2, k3, k4;
        PostSpaceEvent(0x36d9282b, other, &k3, &k4, other->GetHomePlanet()->GetStarRecord(), 0, &k2, &k1);
        SpaceGfx()->AllianceGraphCreate();
        return false;
    }

    case kMsgEmpireContact: {
        cEmpire* empireA = (cEmpire*)msg->mParam1;
        cEmpire* empireB = (cEmpire*)msg->mParam2;
        cEmpire* other = 0;
        if (empireA == GetPlayerEmpire())
            other = empireB;
        if (empireB == GetPlayerEmpire())
            other = empireA;
        if (other && GetUFOSimulator()->CanContact(other))
            GetUFOSimulator()->ContactEmpire(other->mPoliticalID, 0);
        return false;
    }

    case kBanObjectCommand: {
        RefCounted1* object = msg->GetArgs()->GetAt(0)->GetObject();
        if (object)
            ShowConfirmationDialog(((IUnknownCast*)object)->Cast(0x17f243b));
        else
            ShowConfirmationDialog(0);
        break;
    }

    case kBanObjectCancel:
        MessageServer()->PostMSG(0x452e0ca, 0, 0);
        break;

    case kMsgGameModeChanged: {
        uint32_t modeID = msg->mParam1;
        if (modeID == GameModeManager()->GetModeIDByName("CVG2SPG_short")) {
            GetUFOSimulator()->GetPlayerInventory()->m6b4 = 1.0f;
            GetUFOSimulator()->GetPlayerInventory()->m6b8 = 1.0f;
            ((cGlobal16dc0fc*)::gSimulatorSpaceGameInstance)->m54->Refresh();
            return true;
        }
        if (modeID == GameModeManager()->GetModeIDByName("CVG2SPG")) {
            GetUFOSimulator()->GetPlayerInventory()->m6b4 = 1.0f;
            GetUFOSimulator()->GetPlayerInventory()->m6b8 = 1.0f;
            ((cGlobal16dc0fc*)::gSimulatorSpaceGameInstance)->m54->Refresh();
            if (GetSPConfig()->m88 == 1)
                GetAchievements()->AwardAchievement(0x2b9868da);
            cTerrainSphere* sphere = NounManager()->GetCurrentTerrainSphere();
            if (!sphere)
                return true;
            if (sphere->HasEvent(0x65fee65))
                return true;
            sphere->SetEvent(0x65fee65);
            if (mHighLODPlanetSim)
                mHighLODPlanetSim->OnCVGTransition();
            mpTool14->UnlockBadge(0x53f235af);
            mpTool14->UnlockBadge(0x437dec9f);
            mpTool14->UnlockBadge(0xfed1079);
            return true;
        }
        if (modeID == GameModeManager()->GetModeIDByName("SPG_FlightSchool101Complete"))
            mpTool14->UnlockBadge(0xa9c3987b);
        return true;
    }

    case kBanObjectMouseOver: {
        cGameData* object = GetGameData(msg->GetArgs()->GetAt(0)->GetUInt32());
        if (object && CanBanObject(object)) {
            CursorManager()->SetLocalCursor(0xf212a38b);
            break;
        }
        CursorManager()->SetLocalCursor(0x5ecbdffd);
        break;
    }

    case kMessageBlowUpPlanet:
        if (GameModeManager()->IsPlanetBusterBlocked()) {
            MessageServer()->PostMSG4(messageID, 0, 0, 0);
            return true;
        }
        ::SP::BlowUpPlanet();
        return true;

    case kMessageShowUFOForTransition:
        if (mHighLODPlanetSim)
            mHighLODPlanetSim->ShowUFOForTransition();
        return true;

    case kMsgCaptureImpostor:
        if (mPlanetImpostor) {
            IResourceManager* resourceManager = GetResourceManager();
            uint32_t saveArea = GetSaveArea(0x31389b5);
            void* image = mPlanetImpostor->GetImage();
            const ResourceKey& planetKey = PlanetModel()->GetPlanetKey();
            uint32_t instanceID = planetKey.instanceID;
            uint32_t groupID = planetKey.groupID;
            if (image && resourceManager) {
                AutoRefCount<cImageWriter> writer(new ("Simulator", 0, 0, 0, 0) cImageWriter());
                cImageWriter::cResource* res = writer ? &writer->mResource : 0;
                writer->mpImage = image;
                writer->AddRef();
                res->mKey.instanceID = instanceID;
                res->mKey.typeID = 0x2f7d0004;
                groupID = (groupID & 0xffffff01) | 1;
                res->mKey.groupID = groupID;
                resourceManager->WriteResource(res, 0, saveArea, mSaveField44, 0);
                writer->mpImage = 0;
                writer->AddRef();
                GetImageCache()->SetImage(instanceID, groupID, mPlanetImpostor, 0);
            }
            mPlanetImpostor = 0;
        }
        mImpostorSaved = true;
        return true;

    case kMsgBan2Command: {
        RefCounted1* object = msg->GetArgs()->GetAt(0)->GetObject();
        if (object)
            ShowConfirmationDialog2(((IUnknownCast*)object)->Cast(0x17f243b));
        else
            ShowConfirmationDialog2(0);
        break;
    }

    case kMsgBan2MouseOver: {
        cGameData* object = GetGameData(msg->GetArgs()->GetAt(0)->GetUInt32());
        if (object && CanBanObject2(object)) {
            CursorManager()->SetLocalCursor(0xf6879190);
            break;
        }
        CursorManager()->SetLocalCursor(0x5ecbdffd);
        break;
    }

    case kMsgBan2Cancel:
        MessageServer()->PostMSG(0x620271c, 0, 0);
        break;

    case kMsgTutorialDone:
        if (msg->mParam1 == 0x4dc4aacb)
            SetGameFlag("SPG_FlightSchool101Complete", 0x328bb159, 1);
        return true;

    case kMsgHideStars: {
        cStarVector stars(NounManager()->GetStars());
        int count = stars.size();
        for (int i = 0; i < count; i++)
            stars[i]->SetVisited(0);
        return false;
    }

    case kMsgRevealStars: {
        cStarVector stars(NounManager()->GetStars());
        int count = stars.size();
        for (int i = 0; i < count; i++)
            stars[i]->SetVisited(1);
        return false;
    }

    case kMsgContactObject:
        if (GetCurrentGameMode() != &g_1654c10)
            GetUFOSimulator()->ContactEmpire(((cGameData*)msg->mParam1)->GetPoliticalID(), 0);
        return false;

    case kMsgColonyViewEnter:
        if (msg)
            msg->GetArgs()->GetAt(1);
        result = 2;
        if (mpSelectedObject) {
            cBuildingWithFrame* building = CastToBuilding2(&mpSelectedObject);
            if (building && !building->IsDestroyed() &&
                building->mCombatant.GetDamageState() != 2) {
                cCity* city = CastToCity(building->GetGameDataOwner());
                if (city) {
                    result = 0;
                    mpTool14->BeginColonyView();
                    if (UI_b3d3f0())
                        UI_b3d3f0()->Hide();
                    mColonyEmpty = city->GetBuildingCount() == 1;
                    cSPSpacePlanetCameraController* planetCamera =
                        CastToPlanetCamera(App()->GetCameraManager()->GetActiveCameraController());
                    if (planetCamera) {
                        Matrix34 frame = planetCamera->GetFrame();
                        CameraModeManager()->SetMode(0xebb801);
                        cTerrainCameraController* camera =
                            CastToTerrainCamera(App()->GetCameraManager()->GetActiveCameraController());
                        Matrix3 rotation(frame);
                        Quaternion rotationQuat;
                        camera->SetOrientation(MatrixToQuaternion(&rotationQuat, &rotation), true);
                        camera->SetOrientation(&building->mOrientation.GetOrientation(), false);
                        camera->ResetInterpolation(Vector3(0.0f, 0.0f, 0.0f));
                    }
                    else
                        CameraModeManager()->SetMode(0xebb801);
                    mCommunityEditor->Activate(city, 0);
                    if (!msg)
                        return false;
                    mCommunityEditor->SetMode(0);
                }
            }
        }
        break;

    case kMsgColonyViewExit:
        if (mCommunityEditor->IsActive()) {
            mCommunityEditor->Deactivate(0, 1);
            CastToTerrainCamera(App()->GetCameraManager()->GetActiveCameraController())->GetFrame();
            CameraModeManager()->SetMode(0x1103193);
            CastToPlanetCamera(App()->GetCameraManager()->GetActiveCameraController());
            if (mpSelectedObject) {
                cCity* city = CastToCity(CastToBuilding(&mpSelectedObject)->GetGameDataOwner());
                if (mColonyEmpty && city->GetBuildingCount() > 1) {
                    cPlanetRecord* planet = GetActivePlanet();
                    EventLog()->PostFeedbackEvent(0x7572d123, 0x131a9f54, 0, 0, 1, 0);
                    if (!planet->HasFlag(1))
                        planet->SetFlag(1, 1);
                }
            }
            mpSelectedObject = 0;
            mpTool14->EndColonyView();
            if (UI_b3d400())
                UI_b3d400()->Show(1);
        }
        else
            result = 2;
        break;

    case kMessageMakeUfoVisible:
        if (mHighLODPlanetSim)
            mHighLODPlanetSim->MakeUFOVisible();
        return true;

    case kMessageImpostorCaptureComplete:
        mImpostorCaptured = true;
        return true;
    }

    if (msg) {
        IResponse* response = msg->GetResponse();
        Variant v;
        v = result;
        response->SetValue(0, v);
    }
    return false;
}
} // namespace SP
} // namespace s0100_b890

// ---- items moved from slice s0100d0d0 (per-tick update path) ----
#define PVCAT2_d0d0(a, b) a##b
#define PVCAT_d0d0(a, b) PVCAT2_d0d0(a, b)
#define PV_d0d0 virtual void PVCAT_d0d0(pv_d0d0_, __COUNTER__)();
#define PV2_d0d0 PV_d0d0 PV_d0d0
#define PV4_d0d0 PV2_d0d0 PV2_d0d0
#define PV8_d0d0 PV4_d0d0 PV4_d0d0
#define PV16_d0d0 PV8_d0d0 PV8_d0d0
struct cStreamObj_s0100_d0d0 {
    PV4_d0d0 PV2_d0d0
    virtual cStreamObj_s0100_d0d0* GetStream();        // +0x18
};
struct cOutStream_s0100_d0d0 {
    PV8_d0d0
    virtual cStreamObj_s0100_d0d0* GetStreamObj();     // +0x20
};
struct cAppSystem_s0100_d0d0 {
    PV16_d0d0 PV4_d0d0
    virtual void* GetSubSystem();                      // +0x50
};
struct cSubSystem_s0100_d0d0 {
    PV8_d0d0 PV4_d0d0 PV2_d0d0
    virtual void* GetService();                        // +0x38
};
struct cServiceHost_s0100_d0d0 {
    PV2_d0d0 PV_d0d0
    virtual void* Find(uint32_t id);                   // +0x0c
};
struct cEffectHost_s0100_d0d0 {
    PV16_d0d0 PV4_d0d0 PV2_d0d0 PV_d0d0
    virtual float GetRadius();                         // +0x5c
    uint8_t pad04[0xd1];
    uint8_t mbD5;                                      // +0xd5
};
struct cGameTimeManager_s0100_d0d0 {
    uint8_t pad00[0x48];
    uint8_t mb48;                                      // +0x48
};
struct cPlayerInventory_s0100_d0d0 {
    uint8_t pad000[0x74c];
    uint8_t mb74c;                                     // +0x74c
};
struct cSimObject_s0100_d0d0 { __forceinline void Update() { ((MinimapWin*)this)->Update(); } };                          // 0x00e0e1a0
struct cEditorHelper_s0100_d0d0 { __forceinline cSimObject_s0100_d0d0* GetSimObject() { return (cSimObject_s0100_d0d0*)((::MinimapHost_s0106_7e60*)this)->GetPanel(); } };  // 0x01067e60
struct cSpaceUpdater_s0100_d0d0 {
    PV4_d0d0
    virtual void Update(uint32_t arg0, uint32_t arg1); // +0x10
};
struct cSpaceEvent_s0100_d0d0 {
    void*   mv00;    // +0x00
    void*   mv04;    // +0x04
    void*   mv08;    // +0x08
    uint32_t mu0C;   // +0x0c
    uint32_t mu10;   // +0x10
    float   mf14;    // +0x14
    uint32_t mu18;   // +0x18
};
struct cSpaceTradeRouteManager_s0100_d0d0 { void Update(uint32_t elapsedMS); };  // 0x01038410
struct cStarManager_s0100_d0d0 {
    __forceinline void* GetEmpireByID(void* pNoun) { return (void*)((cStarManager_s00ba_8830*)this)->GetEmpireByID((unsigned int)pNoun); }                               // 0x00ba9370
};
struct cTerrainSphere_s0100_d0d0 {
    float GetValue(uint32_t id);                                    // 0x00c75c30
    __forceinline void UpdateA() { ((::SP::cPlayer*)this)->UpdatePlayerCaptureProgressDecay(); }                                                // 0x00c7ada0
    __forceinline void UpdateB(uint32_t elapsedMS) { ((::SP::cPlayer_s00c7_7380*)this)->UpdateEmbassyEffects(elapsedMS); }                              // 0x00c774b0
};
struct cNounManager_s0100_d0d0 { __forceinline cTerrainSphere_s0100_d0d0* GetCurrentTerrainSphere() { return (cTerrainSphere_s0100_d0d0*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } };  // 0x00f67d90
struct cSpaceTool_s0100_d0d0 { void Advance(uint32_t arg0, uint32_t arg1); };  // 0x00aea8e0
struct cTerraformingManager_s0100_d0d0 { void UpdatePlanetFaceLevelPartitioning(uint32_t arg); };  // 0x00bbd0a0
struct cSPSimulatorSpaceGame_s0100_d0d0 {
    uint8_t pad00[0x14];
    cEditorHelper_s0100_d0d0* mp14;        // +0x14
    uint8_t pad18[0x3c];
    cSpaceUpdater_s0100_d0d0* mp54;        // +0x54
    uint8_t pad58[0x70];
    cSpaceEvent_s0100_d0d0* mpEventsC8;    // +0xc8
    cSpaceEvent_s0100_d0d0* mpEventsCC;    // +0xcc
    uint8_t padD0[0xc8];
    uint8_t mTimer[0x20];                  // +0x198

    void GalaxyUpdate(uint32_t elapsedMS);      // 0x0100d0d0
    void GameUpdate(uint32_t arg);              // 0x0100d230
    void OnTick(uint64_t time);                 // 0x0100d2a0
    __forceinline void AdvanceTimer(float seconds) { ((cSPSimulatorSpaceGame_s0100_8910*)this)->SpawnNPC_UFOs(seconds); }  // 0x01008e60
    __forceinline void OnPreTick() { ((::SP::cSPSimulatorSpaceGame*)this)->OnPreTick(); }  // 0x01006370
    bool IsZoomedOut();                         // 0x00b18e40
    __forceinline void SolarSystemUpdate(uint32_t arg) { ((::SP::cSPSimulatorSpaceGame_s0100_9df0*)this)->UpdateUFOEvents(arg); }  // 0x01009df0
    __forceinline void UpdateUFOStatusEffects() { ((void (__thiscall*)(void*))&::UpdateUFOStatusEffects)(this); }  // 0x0100a080
    __forceinline void GalaxyUpdateNPC_UFOs(uint32_t elapsedMS) { ((cSPSimulatorSpaceGame_s0100_b430*)this)->GalaxyUpdateNPC_UFOs(elapsedMS); }  // 0x0100b430
    __forceinline void GalaxyTestForIntercept() { ((cSPSimulatorSpaceGame_s0100_8910*)this)->GalaxyTestForIntercept(); }  // 0x01008910
    void UpdateEmpireHud(uint32_t a, uint32_t b);  // 0x0100a160
};
template <typename T> static __forceinline const T& MinOf_d0d0(const T& a, const T& b) { return a < b ? a : b; }

// @ 0x0100d0d0
void cSPSimulatorSpaceGame_s0100_d0d0::GalaxyUpdate(uint32_t elapsedMS)
{
    cPlayerInventory_s0100_d0d0* pInventory = (cPlayerInventory_s0100_d0d0*)GetUFOSimulator()->GetPlayerInventory();
    bool bPaused = (((cGameTimeManager_s0100_d0d0*)SP::GameTimeManager())->mb48 & 1) != 0;

    void* pService = ((cSubSystem_s0100_d0d0*)((cAppSystem_s0100_d0d0*)SP::App())->GetSubSystem())->GetService();
    if (!pService)
        return;
    cEffectHost_s0100_d0d0* pEffect = (cEffectHost_s0100_d0d0*)((cServiceHost_s0100_d0d0*)pService)->Find(0x303154cc);
    if (!pEffect || bPaused)
        return;

    float fRadius = pEffect->GetRadius();
    if (!IsZoomedOut() && pEffect->mbD5 != 0 && SP::GetActiveStarID() != 0 &&
        pInventory->mb74c != 0 &&
        fRadius - g_1495390 <= FUN_01017030(2)) {
        ((SP::cAppModeSpace_s00fd_cd40*)AppModeSpace())->TransitionFromGalaxyToSolar();
        return;
    }

    const uint64_t elapsed = elapsedMS;
    AdvanceTimer((float)MinOf_d0d0<uint64_t>(elapsed, 100) * gfSpawnScale);
    GalaxyUpdateNPC_UFOs((uint32_t)elapsed);
    if (pInventory->mb74c == 0)
        GalaxyTestForIntercept();
}

// @ 0x0100d230
void cSPSimulatorSpaceGame_s0100_d0d0::GameUpdate(uint32_t arg)
{
    switch (GetUniverseContext()) {
    case 0:
        ((cTerraformingManager_s0100_d0d0*)SP::TerraformingManager())->UpdatePlanetFaceLevelPartitioning(arg);
        break;
    case 1:
        SolarSystemUpdate(arg);
        UpdateUFOStatusEffects();
        UpdateSound();
        return;
    case 2:
        GalaxyUpdate(arg);
        UpdateUFOStatusEffects();
        UpdateSound();
        return;
    }
    UpdateUFOStatusEffects();
    UpdateSound();
}

// @ 0x0100d2a0
void cSPSimulatorSpaceGame_s0100_d0d0::OnTick(uint64_t time)
{
    if (mp14) {
        cSimObject_s0100_d0d0* pObject = mp14->GetSimObject();
        if (pObject)
            pObject->Update();
    }
    GameUpdate((uint32_t)time);

    if (GetUniverseContext() == 0) {
        OnPreTick();
        if (mp54)
            mp54->Update((uint32_t)time, (uint32_t)(time >> 32));
    }

    ((cSpaceTradeRouteManager_s0100_d0d0*)((cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo())->Update((uint32_t)time);
    cTerrainSphere_s0100_d0d0* pSphere = ((cNounManager_s0100_d0d0*)SP::NounManager())->GetCurrentTerrainSphere();
    pSphere->UpdateA();
    pSphere->UpdateB((uint32_t)time);
    ((cSpaceTool_s0100_d0d0*)SP::GetCommManager())->Advance((uint32_t)time, (uint32_t)(time >> 32));

    cSpaceEvent_s0100_d0d0* pEvent = mpEventsC8;
    if (pEvent != mpEventsCC) {
        float delta = (float)time;
        do {
            pEvent->mf14 = pEvent->mf14 - delta;
            if (pEvent->mf14 <= 0.0f) {
                FUN_01041c50((int)pEvent->mv00, (void*)pEvent->mu10, pEvent->mu18);
                if (pEvent + 1 < mpEventsCC)
                    FUN_01006280((SpaceStringEntry*)(pEvent + 1), (SpaceStringEntry*)mpEventsCC, (SpaceStringEntry*)pEvent);
                mpEventsCC = mpEventsCC - 1;
                cSpaceEvent_s0100_d0d0* pFree = mpEventsCC;
                if ((char*)pFree->mv08 - (char*)pFree->mv00 > 1 && pFree->mv00 != 0)
                    operator delete[](pFree->mv00);
            } else {
                ++pEvent;
            }
        } while (pEvent != mpEventsCC);
    }

    if (GetUniverseContext() == 2)
        UpdateEmpireHud((uint32_t)time, (uint32_t)(time >> 32));
}

// @ 0x0139d420
void PropTableInit_d420()
{
    PropDesc d;
    d.name = "mPlayerInventory"; d.hash = 0x22556eau;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_010061f0;
    d.f28 = (void*)&FUN_00bca960; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&Simulator::Valid_00b6f550;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 0x40u;
    g_props_d420[0] = d;

    d.name = "mHighLODPlanetSim"; d.hash = 0x22556f0u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_01006220;
    d.f28 = (void*)(bool(__cdecl *)(void *, void **))FUN_01006600; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&f9e80;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 0x54u;
    g_props_d420[1] = d;

    d.name = "mBadgeManager"; d.hash = 0x22556f1u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_01006250;
    d.f28 = (void*)(bool(__cdecl *)(void *, void **))FUN_01006600; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&f9e80;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 0x70u;
    g_props_d420[2] = d;

    d.name = "mTimeSinceStartedSpaceGame"; d.hash = 0x57a55b9u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadTimer;
    d.f28 = (void*)&Simulator::WriteTimer; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&FUN_00ae3310_00ae3310;
    d.f38 = (void*)&Simulator::ToXmlObjectPtr;
    d.offset = 0x90u;
    g_props_d420[3] = d;

    d.name = "mNPC_UFOs"; d.hash = 0x53eb2edu;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_01008680;
    d.f28 = (void*)&FUN_00aca730; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&Simulator::Valid_00b6f860;
    d.f38 = (void*)&FUN_00c6c390;
    d.offset = 0x78u;
    g_props_d420[4] = d;

    d.name = "mPlanetsToUplift"; d.hash = 0x670c962u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&LoadEmbassyList;
    d.f28 = (void*)&FUN_01002e30; d.f2c = (void*)&NoOp;
    d.f30 = (void*)&ClearBuffer; d.f34 = (void*)&FUN_01005360;
    d.f38 = (void*)&FUN_00c51440;
    d.offset = 0xdcu;
    g_props_d420[5] = d;
}

namespace SP { extern "C" void* SpaceGameGet() throw(...); }

// @ 0x01002bd0
void* SP::SpaceGameGet() throw(...)
{
    return gSimulatorSpaceGameInstance;
}

// globals this file uses, with the values the game starts with
float g_1495390 = 1.5258789e-05f;  // 0x01495390
PropDesc g_props_d420[6];  // 0x015b6618

#include "eastl/memory.h"

// @ 0x010066a0
template Drawable_01006630* eastl::uninitialized_copy_ptr<Drawable_01006630>(Drawable_01006630*, Drawable_01006630*, Drawable_01006630*);

// filled by startup code in retail
namespace s0100_b890 {
const ResourceKey k_interplanetarydrive;  // 0x016dc150
const ResourceKey k_placecolony;          // 0x016dc1f8
const ResourceKey k_CreatureCreate;       // 0x016dc3b4
const ResourceKey k_CreatureEdit;         // 0x016dc3c0
}

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_15b67c0[];

struct GO_01002d50 {
    void Serialize_01002d50(void* stream);
};

// @ 0x01002d50
void GO_01002d50::Serialize_01002d50(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_15b67c0, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_15b67c0[];

struct GO_01002d90 {
    void Serialize_01002d90(void* stream);
};

// @ 0x01002d90
void GO_01002d90::Serialize_01002d90(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_15b67c0, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
