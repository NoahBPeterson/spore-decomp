// src/game/SPGonzago/SPToolStrategies.cpp -- migrated from slice(s) s0105aa50, s010593e0, s01056160, s010554c0, s0105b960, s0105a110, s01058b60, s01057d50, s01056f40, s01054110, s010527f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPToolStrategies.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#define STANDIN_CEMPIRE_S00C30CB0
#define STANDIN_CPLANETMODEL_S00B815A0   // SPPlanetModel.cpp stand-in, see StandInCallees.h
#include "game/types.h"
#include "SPGonzago/StandInCallees.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPSpaceInventoryItem.h"
#include "SP/cSPTimer.h"
#include "SP/cDefaultAoEArea.h"
#include "SP/cDefaultBeamProjectile.h"
#include "SP/cGameNounManager.h"
#include <math.h>
#include <string.h>
#include "SP/cSPCreatureBase.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cEmptyBubble.h"
#include "SP/cTribe.h"
#include "SP/cBuilding.h"
#include "SP/cInteraction.h"
#include "SP/cSPMission.h"
#include "SP/cSpatialObject.h"
#include "SP/cEmpire.h"
#include "SP/cStarManager.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cCity.h"
#include "SP/cPlanetRecord.h"
#include "SP/cPlayer.h"
#include "SP/cRelationshipManager.h"
#include "SP/cStarRecord.h"
#include "SP/cTerrainSphere.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cSPPlanetaryArtifact.h"
#include "SP/cCombatant.h"
#include "SP/cCityVisualizer.h"
#include "SP/cSPPieMenu.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Thread/AtomicInt.h"
using SP::cSPMission;
#include "EA/Hash/HashString.h"
#include "EA/Random/RandomLinearCongruential.h"
class SlotMessage;
struct RBNode;
struct VObj;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
void __fastcall FUN_00b78860(void*);  // 0x00b78860
extern "C" void* Pollinator_0067cb30();  // 0x0067cb30
extern "C" void* GetController_00675250();  // 0x00675250
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
struct Obj_s0088_5c90;
struct cOwnerObject_s006e_87e0 { class cSpatialObject* FUN_006e87e0(); };  // defined in SPEngine/SmallFunctions.cpp
struct Any;
struct Any_s00bd_81f0 { Any* Bd81f0(); };  // defined in SPGonzago/SmallFunctions.cpp
struct cCastingManager { void* UpdateVignettes(void*); };  // defined in SPGonzago/SPCityVisualizer.cpp
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }  // defined in SPGonzago/_at_00ae0000.cpp
namespace SP {
class cStarManager; class cPlanetModel; class cSPToolManager; class cGameViewManager; class cGameBehaviorManager;
class cTerraformingManager; class cSPEditorSpeciesManager; class cGamePlantManager; class cObstacleManager;
class cSPUIEventLog; class cGameNounManager;
class cCollectableItems { public: unsigned __int64 GetDefaultItemGroupId(); bool IsKnownItem(unsigned __int64); bool UnlockItem(unsigned __int64, int); };  // SPEditors/_at_00590000.cpp
cStarManager* StarManager();  // 0x00b3d2a0
cPlanetModel* PlanetModel();
cSPToolManager* ToolManager();  // 0x00b3d390
cGameViewManager* GameViewManager();  // 0x00b3d240
cGameBehaviorManager* BehaviorManager();  // 0x00b3d260
cTerraformingManager* TerraformingManager();  // 0x00b3d430
cSPEditorSpeciesManager* GetSpeciesManagerInstance();  // 0x00401090
cObstacleManager* ObstacleManager();  // 0x00b3d3c0
cSPUIEventLog* EventLog();  // 0x00b3d3e0
cGamePlantManager* GamePlantManager();  // 0x00b3d3b0
cGameNounManager* NounManager();  // 0x00b3d300
void* CastingManager();  // 0x00b3d480
void* TribeRelationshipManager();  // 0x00b3d4d0
unsigned __int64 MakeItemId(unsigned int, unsigned int);  // 0x00593980
}
#include "EA/Text/Typesetter.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "SP/DirtyState.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/SlotMessage.h"
#include "SP/cSPUIEventLog.h"
#include "SPGonzago/StandInCallees.h"
#include "SP/cString.h"
class cSpatialObject;
struct DirtyStateKey;
struct Quat;
struct cSPPlayerInventory;
struct RCObject;
struct TradeInfo;
struct Vec3;
namespace SP { class cTerrainSphere; }
struct cSpaceTradeRouteManager {  // defined in SPGonzago/SPSpaceTradeRouteManager.cpp
    bool IsTradeRouteBetween(unsigned int, unsigned int);  // 0x01037d30
    void ResetPlayerProgressOnTradeRoute(unsigned int, unsigned int, float);  // 0x01037eb0
};
struct Obj_s0088_5c90 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int m_885c90();  // 0x00885c90
};
struct cTool_s00a0_2d30 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int GetStackCount();  // 0x00a02d30
};
struct CActTarget_s00ad_7ad0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Dtor();  // 0x00ad7ad0
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int);  // 0x00b7ef70
    ::rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(::rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*);  // 0x00b7f190
};
struct CColonyEntry_s00bd_9e30 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCity();  // 0x00bd9e30
};
struct cSPMission_s00c5_b390 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetEmpire(int);  // 0x00c5b390
};
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    bool FUN_00c70b50();  // 0x00c70b50
    int FUN_00c70e00();  // 0x00c70e00
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0.cpp
    void* FUN_00c71e30();  // 0x00c71e30
};
struct Noun_s00c8_7040 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetItemInstanceID();  // 0x00c87040
};
struct Strategy_s00ce_6940 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetRate();  // 0x00ce6940
};
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
struct SpaceTool_s0104_bdc0 {  // defined in SPGonzago/SmallFunctions.cpp
    float Get0b();  // 0x0104bdc0
};
struct SpaceTool_s0104_bdd0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float Get01();  // 0x0104bdd0
};
struct SpaceTool_s0104_bee0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    float Get09();  // 0x0104bee0
};
struct cSpaceToolData_s0105_54c0__tools_s0104_bf40 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetEffectId();  // 0x0104bf40
};
struct ToolInst_s0104_cbc0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool HasFlag();  // 0x0104cbc0
};
struct cSPPlaceObjectToolStrategy_s0104_cc20 {  // defined in SPGonzago/SmallFunctions.cpp
    bool CanUseCheckA();  // 0x0104cc20
};
struct cSPPlaceObjectToolStrategy_s0104_cc30 {  // defined in SPGonzago/SmallFunctions.cpp
    bool CanUseCheckB();  // 0x0104cc30
};
struct S_0104cd00 {  // defined in SPGonzago/SmallFunctions.cpp
    unsigned char get();  // 0x0104cd00
};
struct SpaceToolData_s0104_cd50 {  // defined in SPGonzago/SmallFunctions.cpp
    bool HasFlag();  // 0x0104cd50
};
struct cEmpire_s0108_db30 {  // defined in Havok/SmallFunctions.cpp
    void* GetShipList();  // 0x0108db30
};
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct SimSelf {  // defined in SPGonzago/_at_00bb0000.cpp
    void FUN_00bbec40(int, float);  // 0x00bbec40
};
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c47180(unsigned int);  // 0x00c47180
}; }
struct cSPMissionManager_s00fe_d430 {  // defined in SPGonzago/SPMissionManager.cpp
    bool DoMissionsPreventHostility(void*, void*);  // 0x00fedea0
};
struct cSPSimPlanetHighLOD_s00ff_5d20 {  // defined in SPGonzago/SPSimulatorPlanet.cpp
    void FUN_00ff6450(Vec3*);  // 0x00ff6450
};
struct cSPSimPlanetHighLOD_s00ff_8460 {  // defined in SPGonzago/SPSimulatorPlanet.cpp
    void AddToList(unsigned int const*, RCObject*);  // 0x00ff88c0
    void SpawnRallyChargeup(const cSPVector3& position, uint32_t raider);  // 0x00ff8e00
};
struct SlotMessage;
namespace eastl { struct rbtree_node_base; }
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool HasFlagOrInsert(unsigned int);  // 0x00c77bf0
}; }
struct cDefaultBeamProjectile {  // defined in SPGonzago/SPWeapons.cpp
    void FUN_00cb5930(float* pos);  // 0x00cb5930
    void FUN_00cb5770(void*, float*);  // 0x00cb5770
};
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
struct Abducted {  // defined in SPGonzago/SPSpaceGameBehaviorAbducted.cpp
    void SetState(int);  // 0x01030dd0
};
namespace SP { class cEmpire; }
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3daa0(float);  // 0x00c3daa0
    void func3dae0(float*);  // 0x00c3dae0
};
namespace SP {
struct cTelemetryItem {  // defined in SPEngine/SPAppTelemetry.cpp
    void SetDataSize(int);  // 0x007eb820
}; }
struct CStub {  // defined in SPGonzago/SPCity.cpp
    void FUN_00bdbf10();  // 0x00bdbf10
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
struct UFOThing {  // defined in SPGonzago/SPGameDataUFO.cpp
    float FUN_00c389f0(float);  // 0x00c389f0
};
struct cSPRaidEvent {  // defined in SPGonzago/SPMissionRaid.cpp
    int GenerateBomberCount();  // 0x00c5b530
};
struct cDepthCounter {  // defined in SPGonzago/SPPlayer.cpp
    void Increment(bool);  // 0x00c755c0
};
struct cDefaultAoEArea {  // defined in SPGonzago/SPWeapons.cpp
    void FUN_00cb5cf0(void*);  // 0x00cb5cf0
    void FUN_00cb6090();  // 0x00cb6090
};
namespace SP {
struct cSPSimulatorSpaceGame {  // defined in SPGonzago/SPSimulatorSpaceGame.cpp
    void* f5180(int);  // 0x01005180
    ::cSPPlayerInventory* GetPlayerInventory();  // 0x00a1ad60
}; }
struct cSPSimulatorWalkAround {  // defined in SPGonzago/SPSimulatorWalkAround.cpp
    void SetHighLODPlant(void*);  // 0x010166c0
};
struct cIface;
namespace SP {
struct cSPSpaceToolData_s0104_bcc0 {  // defined in SPGonzago/SPToolManager.cpp
    unsigned char FUN_0104bff0();  // 0x0104bff0
    unsigned char FUN_0104c010();  // 0x0104c010
    unsigned char FUN_0104cdb0(cIface* target);  // 0x0104cdb0
    double GetMaxRange();  // 0x0104be30
    void FUN_0104cc00(int);  // 0x0104cc00
    bool NeedsCharges();  // 0x0104e320
    bool IsInContext();  // 0x0104cb70
}; }
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, rw::math::fpu::QuaternionTemplate<float, 0> const&); }  // 0x0059c190
namespace SP { rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>&, rw::math::fpu::QuaternionTemplate<float, 0> const&); }  // 0x004a9b40
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
void* FUN_010666a0();  // 0x010666a0
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
extern "C" float __cdecl FUN_00c375d0(float*) throw(...);
namespace SP { __forceinline float GetTerrainHeightForUFO(float* pPosition) { return ::FUN_00c375d0(pPosition); } }  // 0x00c375d0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
extern "C" void ReleaseCreaturePosse(void*) throw(...);  // 0x0102c0c0
namespace SP { class cGameNounManager; class cGamePlantManager; }
namespace SP {
cGamePlantManager* GamePlantManager();  // 0x00b3d3b0
}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
typedef EA::Text::Typesetter::Item Item;

// ---- items of slice s010527f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted {
public:
    virtual void v00();
    virtual void AddRef();          // 0x04
    virtual void Release();         // 0x08
    virtual void SetEnabled(int bEnabled);  // 0x0c
    virtual bool IsAlive();         // 0x10
    virtual IRefCounted* Query(const void* pType);  // 0x14
};
class cSPTimer {
public:
    uint32_t mPad00[4];
};
class cFeedbackEvent;
class cSPUIEventLog {
public:
    void RemoveAllEventsOfSameType(int type);
};
namespace SP { class cSPUIEventLog; cSPUIEventLog* EventLog(); }  // 0x00b3d3e0
void KillSetiEffects();
void PlayUiSound(const char* pSound);
class cPlanetSpecies {
public:
    bool IsSpeciesScanned();
    void SetSpeciesAsScanned();
    bool IsColonyScanned();
    void SetColonyScanned();
    bool IsTribeScanned();
    void SetTribeAsScanned();
    float mPad24;
};
class cPlanet {
public:
    cPlanetSpecies* GetSpecies();   // 0x98
    cPlanetSpecies* GetTribe();     // 0x9c
    Vec3* GetPosition(Vec3* pOut);
    uint8_t mPad00[0x98];
};
class cPlanetModel {
public:
    Vec3* DirectionToSurfacePosition(Vec3* pOut, Vec3* pDirection);
    Vec3* MakeRandomWorldPosition(Vec3* pOut, Vec3* pDirection, float a, float b);
    float GetScale();                                       // 0x00b7e490  the strength of gravity
    uint8_t mPad00[0x20];
};
cPlanetModel* PlanetModel();
cPlanetModel* PlanetModel(Vec3* pOut);
cPlanetModel* PlanetModel(Vec3* pOut, Vec3* pDirection);
cPlanetModel* PlanetModel(Vec3* pOut, Vec3* pDirection, float a, float b);
Vec3* CreatureSurfacePoint(Vec3* pOut, cPlanetModel* pModel);
class cSPSpaceInventoryItem : public IRefCounted {
public:
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    Vec3* GetPosition(Vec3* pOut);       // 0x2c
    Vec3* GetDirection(Vec3* pOut);      // 0x30
};
class cSPShipCargoSlot {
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
    virtual float GetCargoCapacity();   // 0x58
    uint8_t mPad04[0x34];
    float mCargoMax;                    // 0x38
};
class cSPSpaceInventory {
public:
    uint8_t mPad00[0x34];
    cSPSpaceInventoryItem* mpHeldItem;   // 0x34
    uint8_t mPad38[0x4d0];
    cSPShipCargoSlot mShipSlot;          // 0x508
    uint8_t mPad544[0x2b0];
    float mEnergyCurrent;                // 0x7f4
    float mEnergyMax;                    // 0x7f8
};
class cSPSimulatorSpaceGame {
public:
    cSPSpaceInventory* GetPlayerInventory() { return (cSPSpaceInventory*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }
    void* GetPlayerUFO();
    void* GetPlayerEmpire();
    uint8_t mPad00[0x20];
};
extern "C" cSPSimulatorSpaceGame* SpaceGameGet() throw(...);
cSPSimulatorSpaceGame* GetActiveSpaceGame();
struct IVectorItem : public IRefCounted {
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    Vec3* GetPosition(Vec3* pOut);   // 0x2c
};
struct TextView {
    int GetLineCount(void* pTool, void* pObject); // 0x01054350 (ret 8)
};
class cSPToolStrategy_s0105_6160;
struct ToolData;
class cSPToolStrategy {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual bool CanUseToolAt(int nToolId, int nTarget, int bFlag = 0);  // 0x20
    virtual bool IsValidLocation(int nTarget, Vec3* pPosition, int bFlag);  // 0x24
    virtual void v28();
    virtual void v2c();
    virtual void ShowToolEventLog(int nToolId, const void* pData, int nDataLen, int nFlags);  // 0x30
    virtual void v34();
    virtual void v38();
    virtual Vec3* GetMouseWorldPosition(Vec3* pOut);  // 0x3c
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void OnUseResult(int a, int b);  // 0x4c

    // 0x00 vftable
    cPlanet* mpPlanet;                 // 0x34
    uint8_t mPad38[0x48];
    uint8_t mbActive;                  // 0x80
    uint8_t mPad81[0x2f];
    IRefCounted* mpToolEffectA;        // 0xb0
    IRefCounted* mpToolEffectB;        // 0xb4
    uint8_t mPadB8[0x10];
    cSPTimer mTimer;                   // 0xc8
    uint8_t mPadD8[0x3c];
    cSPSpaceInventoryItem* mpTargetItem;  // 0x114
    IRefCounted* mpAreaEffect;          // 0x120
    IRefCounted* mpBeamProjectile;      // 0x124
    IRefCounted* mpEffectRef;           // 0x12c
    uint8_t mPad130[0x10];
    IRefCounted* mpActiveObject;        // 0x140
    uint8_t mPad144[0x2c];
    int mEventType;                     // 0x170

    // 0x00e14a30-style helpers replicated for this cluster.
    bool ActivateTool(struct ToolData* tool);           // 0x010537e0
    char CanUseToolAtLocation(int nToolId, int nTarget, int a3);  // 0x00e53980
    void UpdatePassive();                                // 0x00e53bb0
    bool StopTool();
    bool StopTool(cSPToolStrategy_s0105_6160* pTool);    // 0x01053650
    Vec3* FindTestTerrainLocation(Vec3* pOut, int nTarget);  // 0x00e53be0
    int SetErrorEvent(int nEventType, bool bPost);       // 0x00e527f0
    void AttachToolEffect(const void* pData, int arg2);  // 0x01053d50
};
class cSPDefaultBeamTool : public cSPToolStrategy {
public:
    bool StopTool(void* pTool);       // 0x00e53db0
    bool UpdateBeam(void* pTool, float* pos);     // 0x00e53e00
    bool CreateBeam(struct cStrategyTool* pTool, const rw::math::fpu::Vector3Template<float, 0>& target);  // 0x01054ec0
};
class cSPDefaultAoETool : public cSPToolStrategy {
public:
    bool StopTool();       // 0x00e53ee0
    bool UpdateArea(void* pTool, int a8);     // 0x00e53f20
};
class cSPEnergyRepairToolStrategy : public cSPToolStrategy {
public:
    int AdjustCost(int nBaseCost);   // 0x00e53590
    int AdjustCostPercent(int nBaseCost);  // 0x00e535e0
};
class cSPScanToolStrategy : public cSPToolStrategy {
public:
    bool ActivateTool(int nToolId);           // 0x00e53fb0
    bool UseTool(int nToolId, int nTarget);   // 0x00e54080
    bool StopTool();                          // 0x00e53ff0
};
class cSPGetOutOfUFOToolStrategy : public cSPToolStrategy {
public:
    bool CanUseToolAtLocation(int nToolId, int nTarget, int a3);  // 0x00e540b0
    bool ActivateTool(int nToolId);                       // 0x00e540d0
};
void AppendScanResult(void* pList, int* pOut);              // 0x01052880
void __stdcall GetMouseRay(Vec3* pOut);                     // 0x01052f90
void ShowScanEventLog(int a, int b, int c, int pCallback, int nDuration);
bool ScanSpecies(cPlanet* pPlanet);
bool ScanTribe(cPlanet* pPlanet);
bool ScanColony(cSPSimulatorSpaceGame* pGame);
bool ScanAllSpecies(cPlanet* pPlanet);
void AddToolCharge(int nAmount);
int gSpaceToolFlags[8];
// Retail view: the generated InterfaceId enum only contains -1, 0 and 1,
// but AsInterface accepts full 32-bit IDs. Keep the observed interface contract
// and the canonical base order; construction puts cISerializableObject at +0xc.
namespace RetailCargo {
class cISerializableObject {
public:
    virtual int AddRef();
    virtual int Release();
    virtual ~cISerializableObject();
    virtual void* AsInterface(uint32_t interfaceId);
};
class cSPSpaceInventoryItem : public EA::RefCountVTemplate<int>,
    public EA::Messaging::IHandler, public cISerializableObject {};
}
// The holder stores one item pointer; the serializable interface belongs to the item.
struct IItemHolder {
    RetailCargo::cSPSpaceInventoryItem* mpItem;
};
// ---- items of slice s010527f0 end

// ---- items of slice s01054110 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
 class cDefaultToolProjectile; 
}
extern void*  SP_SpaceGameGet(void);                  // 0x1002bd0
int GetUniverseContext(void);            // 0x1021080
extern "C" void   FUN_00bebb10(void) throw(...);                     // 0xbebb10
extern "C" void*  SP_GetGameTerrainCursor(void) throw(...);          // 0xb30d70
namespace SP { void __cdecl FUN_00bed920(uint32_t prop, uint32_t value); }  // 0xbed920
extern cSPUICursorManager*  FUN_0067cab0(void);                    // 0x67cab0
namespace SP { class cObstacleManager; cObstacleManager* ObstacleManager(void); }  // 0xb3d3c0
typedef unsigned int  u32;
typedef unsigned char u8;
struct Obj;
typedef void          (__thiscall *VfnRaw)();
typedef void          (__thiscall *Vfn0)(void*);
typedef void*         (__thiscall *VfnP)(void*);
typedef void          (__thiscall *VfnI)(void*, int);
typedef void*         (__thiscall *VfnPI)(void*, int);
typedef void          (__thiscall *VfnII)(void*, int, int);
typedef void          (__thiscall *VfnVV)(void*, void*, void*);
typedef void          (__thiscall *VfnV)(void*, void*);
typedef unsigned char (__thiscall *VfnB)(void*);
typedef unsigned char (__thiscall *VfnB3)(void*, void*, void*, int);
enum VSlot {
    kV00 = 0x00 / 4,
    kV04 = 0x04 / 4,
    kV0C = 0x0c / 4,
    kV10 = 0x10 / 4,
    kV18 = 0x18 / 4,
    kV24 = 0x24 / 4,
    kV2C = 0x2c / 4,
    kV38 = 0x38 / 4,
    kV48 = 0x48 / 4,
    kV54 = 0x54 / 4,
    kV5C = 0x5c / 4,
    kV68 = 0x68 / 4,
    kVB8 = 0xb8 / 4,
    kVD0 = 0xd0 / 4,
    kVD4 = 0xd4 / 4
};
struct Vtbl {
    VfnRaw mSlots[0xd8 / 4];    // +0x00 .. +0xd4
};
struct Sub34 {
    Vtbl* mpVtbl;               // +0x00
};
struct Obj {
    Vtbl*         mpVtbl;                  // +0x000
    unsigned char mPad004[0x30];           // +0x004
    Sub34         mSub34;                  // +0x034
    unsigned char mPad038[0xa6 - 0x38];    // +0x038
    u8            mByteA6;                 // +0x0a6
    unsigned char mPad0A7[0x110 - 0xa7];   // +0x0a7
    u8            mByte110;                // +0x110
    unsigned char mPad111[0x114 - 0x111];  // +0x111
    Obj*          mpManager114;            // +0x114  owning tool manager
    unsigned char mPad118[0x120 - 0x118];  // +0x118
    Obj*          mpArea120;               // +0x120  current AoE area noun
    Obj*          mpBeam124;               // +0x124  current beam projectile
    Obj*          mpUnk128;                // +0x128
    unsigned char mPad12c[0x140 - 0x12c];  // +0x12c
    Obj*          mpUnk140;                // +0x140
    float         mF144;                   // +0x144
    float         mF148;                   // +0x148
    float         mF14c;                   // +0x14c  range multiplier
    unsigned char mPad150[0x154 - 0x150];  // +0x150
    Vector3          mVec154;                 // +0x154  previous aim/orientation
    Vector3          mVec160;                 // +0x160  new aim/orientation
    Obj*          mpUnk16c;                // +0x16c  transform receiver
};
struct GameObj {
    void f50d0(int a);                            // 0x10050d0
};
struct NounMgr {
    void* CreateNoun(u32 key) { return (void*)((::SP::cGameNounManager*)this)->CreateNoun((::EA::COM::ClassId)key); }  // 0xb20c60
};
struct C8017f0 {
    char Set(void* a);                            // 0x8017f0
};
struct ObjVec {
    void* erase(void* a);                         // 0xb3d390
};
struct ToolManager {
    void UseToolStop();                           // 0x104fa90
};
struct SpaceTool_s0104_cd10 { bool Get05(); };
struct SpaceTool_s0104_cd30 { bool Get06(); };
struct SpaceTool {
    float Get02(float x);                         // 0x104bdb0
    float Get03() { return (float)((::SP::cSPSpaceToolData_s0104_bcc0*)this)->GetMaxRange(); }                                // 0x104be30
    bool Get05() { return ((::SpaceTool_s0104_cd10*)this)->Get05(); }                                // 0x104cd10
    bool Get06() { return ((::SpaceTool_s0104_cd30*)this)->Get06(); }                                // 0x104cd30
    bool Get07() { return ((::SpaceToolData_s0104_cd50*)this)->HasFlag(); }                                // 0x104cd50
    char  Get08();                                // 0x104cd90
    float Get0a();                                // 0x104be50
};
struct Projectile_s00cb_3d00 { void SetA(bool); };
struct Projectile_s00cb_3ce0 { void SetB(bool); };
struct Projectile {
    void SetA(int a) { ((Projectile_s00cb_3d00*)this)->SetA(a != 0); }                             // 0xcb3d00
    void SetB(int a) { ((Projectile_s00cb_3ce0*)this)->SetB(a != 0); }                             // 0xcb3ce0
};
struct BeamProjectile {
};
struct AoEArea {
};
void __fastcall FUN_00cb3c70(char*);  // 0x00cb3c70
struct Noun2 {
    void Cleanup() { ::FUN_00cb3c70((char*)this); }                               // 0xcb3c70
};
struct SubObj2 {
};
struct Simulator {
    struct tGameDataVectorT;
    void ClearDirty() { ::FUN_00b78860(this); }  // 0xb78860
};
struct XformMsgObj {
    void construct();                             // 0x434040
};
struct XformMsg_s0105_4110 {
    unsigned short mFlags;      // +0x00
    unsigned short mCount;      // +0x02
    unsigned char  mPad04[0x50];
    Vector3           mVec;        // +0x54
    float          mBasis[9];   // +0x60
};
struct PlaceColonyTool {
    char ActivateTool(int a);              // 0x10537e0
    char DeactivateTool(int param_1);      // @ 0x01054110
};
struct ToolStrategy2 {
    void StopTool(void* param_2, void* param_3);   // @ 0x01054350
};
// ---- items of slice s01054110 end

// ---- items of slice s01056f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gProjectileMinDistance2 = 1.5258789e-05f;       // 0x0149af90
extern "C" uint32_t DAT_013f94d4;             // 0x013f94d4
extern uint32_t gMissileHandleName;         // 0x017f243b
struct Matrix3Rows {
    float m[9];
};
// An effect's transform; the constructor's name is the one src/game defines it by.
class XformMsg : public EA::Swarm::cTransform {
public:
    XformMsg();                 // 0x00434040
    void SetTranslation(const Vector3& translation) { mFlags |= 4; ++mModificationCount; mTranslation = translation; }
    void SetRotation(const Matrix33& rotation) { mRotation = rotation; mFlags |= 2; ++mModificationCount; }
    void SetScale(float scale) { mScale = scale; ++mModificationCount; }
};
class IEffect;
class IEffectHandle {
public:
    virtual void* Slot00();                                         // +0x00
    virtual void Release();                                         // +0x04
    virtual bool Create(uint32_t nType, int32_t nFlags, IEffect** ppEffect);   // +0x08
};
class IEffect {
public:
    virtual void* Slot00();                                         // +0x00
    virtual void Release();                                         // +0x04
    virtual void Detach(int32_t nValue);                            // +0x08
    virtual void* Slot0c(void* pOut);                               // +0x0c
    virtual Vector3* Slot10(void* pOut);                            // +0x10
    virtual void* Slot14();                                         // +0x14
    virtual void Send(XformMsg* pMsg);                              // +0x18
    virtual void Slot44(int32_t nType, void* pValue, int32_t nFlags);   // +0x44
};
class cSPNoun {
public:
    virtual void* Slot00();                                         // +0x00
    virtual void Release();                                         // +0x04
    virtual bool Slot08();                                          // +0x08
    virtual void* Slot0c(uint32_t nNounId);                         // +0x0c
    virtual void* Slot10();
    virtual void* Slot14();
    virtual void* Slot18();
    virtual void* Slot1c();
    virtual void* Slot20();
    virtual void* Slot24();
    virtual void* Slot28();
    virtual Vector3* GetPosition();                                 // +0x2c
    virtual Vector3* Slot30(Vector3* pOut);
    virtual void* Slot34();
    virtual void Slot38(void* pOut);                                // +0x38
    virtual void* Slot3c();
    virtual void* Slot40();
    virtual void* Slot44();
    virtual void Slot48(void* pOwner);                              // +0x48
    virtual void* Slot4c();                                         // +0x4c
    virtual void* Slot50();
    virtual void Slot54(void* pOwner);                              // +0x54
    virtual void* Slot58();
    virtual void* Slot5c(uint32_t nConfig);                         // +0x5c
    virtual void* Slot60();
};
class cSPAimObject {
public:
    virtual void* Slot00();                                         // +0x00
    virtual void* Slot04();
    virtual void* Slot08();
    virtual void* Slot0c();
    virtual void* Slot10();
    virtual void* Slot14();
    virtual void* Slot18();
    virtual void* Slot1c();
    virtual void* Slot20();
    virtual void* Slot24();
    virtual void* Slot28();
    virtual Vector3* GetPosition();                                 // +0x2c
    virtual Vector3* GetTransform(Vector3* pOut);                   // +0x30
    virtual float GetScalar();                                      // +0x34
    virtual void* Slot38();
    virtual void* Slot3c();
    virtual void* Slot40();
    virtual void Slot44();
    virtual void* Slot48();
    virtual void* Slot4c();
    virtual void* Slot50();
    virtual void* Slot54();
    virtual void* Slot58();
    virtual void* Slot5c(uint32_t nConfig);                         // +0x5c
    virtual void* Slot60();
    virtual void* Slot64();
    virtual void* Slot68();
    virtual cSPBoundingBox* GetWorldExtents(cSPBoundingBox* pOut);  // +0x6c
    virtual float Slot70();                                         // +0x70
    virtual void* Slot74();
    virtual void* Slot78();
    virtual void* Slot7c();
    virtual void* Slot80();
    virtual void* Slot84();
    virtual void* Slot88();
    virtual void* Slot8c();
    virtual void* Slot90();
    virtual void* Slot94();
    virtual void* Slot98();
    virtual void* Slot9c();
    virtual void* SlotA0();
    virtual void* SlotA4();
    virtual void* SlotA8();
    virtual void* SlotAc();
    virtual void* SlotB0();
    virtual void* SlotB4();
    virtual void* Slotb8(const void* pName);                        // +0xb8
};
class cSPToolStrategy_s0105_6f40 {
public:
    uint8_t mPad000[0x114];     // +0x000
    cSPAimObject* mpAimer;      // +0x114
    cSPAimObject* mpTarget;     // +0x118
    uint8_t mPad11c[0x38];      // +0x11c
    Vector3 mPressedAt;         // +0x154
    Vector3 mReleasedAt;        // +0x160
    IEffect* mpEffect;          // +0x16c
};
class cEffectsManager_s0105_6f40 {
public:
    virtual void* Slot00();                                         // +0x00
    virtual void* Slot04();
    virtual void* Slot08();
    virtual void* Slot0c();
    virtual void* Slot10();
    virtual void* Slot14();
    virtual void* Slot18();
    virtual void* Slot1c();
    virtual void* Slot20();
    virtual void* Slot24();
    virtual void* Slot28();
    virtual bool CreateEffect(void* pConfig, int32_t nFlags);       // +0x2c
    virtual void* Slot30();
    virtual void* Slot34();
    virtual void* Slot38();
    virtual void* Slot3c();
    virtual void* Slot40();
    virtual void* Slot44();
    virtual void* Slot48();
    virtual void* Slot4c();
    virtual void* Slot50();
    virtual IEffectHandle* Acquire(uint32_t nType);                 // +0x54
};
class cGameNounManager {
public:
    cSPNoun* CreateNoun(uint32_t nNounId) { return (cSPNoun*)((::SP::cGameNounManager*)this)->CreateNoun((::EA::COM::ClassId)nNounId); }  // 0x00b20c60
};
class cScanIterator {
public:
    int32_t GetValue();                                             // 0x0104c4f0
};
class cSpaceItem {
public:
};
class cUniverseContext {
public:
    bool IsPlanetUnlocked(void* pPlanet);                           // 0x00c70b20
    cSpaceItem* GetPlayerItem();                                    // 0x00c30c60
    uint8_t mPad000[0x13c];     // +0x000
    void* mpObjectList;         // +0x13c
};
class cPlanetModel;
class cSPPlaceObjectToolStrategy {
public:
    virtual void* Slot00();                                         // +0x00
    virtual void* Slot04();
    virtual void* Slot08();
    virtual void* Slot0c();
    virtual void* Slot10();
    virtual void* Slot14();
    virtual void* Slot18();
    virtual void* Slot1c();                                         // +0x1c
};
bool __stdcall StartTool(cSPToolStrategy_s0105_6f40* pSelf, const Vector3* pTarget,
                         void* pParam);                             // 0x010568b0
void __stdcall LaunchProjectile(cSPToolStrategy_s0105_6f40* pSelf, void* pProjectile,
                                const Vector3* pOrigin,
                                const Vector3* pTarget);            // 0x010543e0
void* __cdecl FUN_0104bf40(IEffect** ppEffect);                     // 0x0104bf40
void __stdcall FUN_00cb5140(void* pObject, void* pOut);             // 0x00cb5140
Matrix3Rows* __stdcall Matrix3FromFacingAndUp(Matrix3Rows* pOut,
                                              const Vector3* pFacing,
                                              const Vector3* pUp);  // 0x0069b440
int32_t __stdcall FUN_0104bd80(void* pSelf);                        // 0x0104bd80
extern "C" char GetCreatureColorProperty(void* pColor, void* pOut) throw(...);  // 0x0102c720
float __cdecl FUN_0104be50();                                       // 0x0104be50
void __stdcall FUN_00cb8760(const Vector3* pDir, void* pTarget);    // 0x00cb8760
void __stdcall FUN_00cb7ba0(const Vector3* pDir, float fSpeed);     // 0x00cb7ba0
float __cdecl FUN_00e21850();                                       // 0x00e21850
float __cdecl FUN_00c41f20();                                       // 0x00c41f20
cPlanetModel* __cdecl PlanetModel(Vector3* pPosition);              // 0x00ba0cc0
float __fastcall GetRadiusAt(cPlanetModel* pModel, void*,
                             const Vector3* pPosition);             // 0x00ba0cc0
namespace SP { ::rw::math::fpu::Vector3Template<float, 0>* FindOrthoVector(::rw::math::fpu::Vector3Template<float, 0>* out, const ::rw::math::fpu::Vector3Template<float, 0>& v); }  // 0x006985b0
int __cdecl FUN_010527f0_s010527f0(int a4, int a8, int a12);             // 0x010527f0 SetErrorEvent
__forceinline int SetErrorEvent(void* pTool, int nEventType, bool bShow)
{ return ((int (__cdecl*)(void*, int, bool))&FUN_010527f0_s010527f0)(pTool, nEventType, bShow); }
void __cdecl AppendScanResult(int32_t nId, int32_t* pOut);          // 0x01052880
cScanIterator* __cdecl EraseScanItem(int32_t nIndex);               // 0x00b3d390
void* __cdecl FUN_01021260();                                       // 0x01021260
extern "C" cSpaceItem* __cdecl FUN_01021240() throw(...);                                 // 0x01021240
namespace SP { class cEmpire; cEmpire* GetPlayerEmpire() throw(); }        // 0x01021300
bool __cdecl FUN_00b8e040(void* pObject, void* pOther);             // 0x00b8e040
// ---- items of slice s01056f40 end

// ---- items of slice s01057d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_16e0d08[];    // 0x16e0d08
typedef int                i32;
struct cSpeciesSubRec {
    u8    mPad000[0x504];
};
struct cSPCreatureBase {
    void** vftable;                     // 0x00
    u8     mPad04[0x0b20 - 0x04];
    void*  mpField0b20;                 // 0x0b20 (active-planet-ish object)

};
struct cSpeciesProfile {
    u8    mPad000[0x504];
    i32   mField504;                    // 0x504
    i32   mField508;                    // 0x508
    i32   mField50c;                    // 0x50c
};
void __cdecl NotifyScannedCreatureSpecies(void* speciesRec, i32 flag);   // 0x01058460
void __cdecl ShowScanEventLog(i32 v3, i32 v1, i32 v2, void* fn, void* text);   // 0x010531b0
static inline u32 VT_0C_0(void* p, void* arg)
{
    void** vt = *(void***)p;
    void* fn = vt[3];
    return ((u32 (__thiscall*)(void*, void*))fn)(p, arg);
}
u8   __cdecl cPlanet_SetSpeciesAsScanned(void* planet, void* sub);         // 0x00c73ea0
void __cdecl cPlanet_ResetSpecies(void* planet, void* sub, i32 a, i32 b);  // 0x00c74690
void* __cdecl Text_GetText(void* strObj);                                  // 0x006b55c0
// ---- items of slice s01057d50 end

// ---- items of slice s01058b60 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gEmptyBubbleFade = 1000.0f;                                      // 0x013ec5b4
extern char g_cityNounTypeId[];                                       // 0x018c43e8
extern "C" const void* DAT_018c6d19;                                // 0x018c6d19
inline void* operator new(unsigned int, void* pWhere) { return pWhere; }
float sqrtf_c(float fValue);
class cGameNounManager_s0105_8b60 {
public:
    void* GetGameDataVector(uint32_t nFilter, uint32_t nTypeA, uint32_t nTypeB,
                            uint32_t nTypeC, const void* pFilterData);   // 0x00b21340
};
struct cGameDataList {
    uint32_t mnUnk00;                                               // 0x00
    void** mpBegin;                                                 // 0x04
    void** mpEnd;                                                   // 0x08
};
struct cVector3 {
    float x;                                                        // 0x00
    float y;                                                        // 0x04
    float z;                                                        // 0x08
};
struct cEmptyBubble {
    cVector3 mPosition;                                             // 0x00
    float mfFade;                                                   // 0x0c
    int mnFlags;                                                    // 0x10

    cEmptyBubble() : mfFade(0.0f), mnFlags(0) {}
};
class cBubbleVector {
public:
    cEmptyBubble* mpBegin;                                          // 0x00
    cEmptyBubble* mpEnd;                                            // 0x04
    cEmptyBubble* mpCapacity;                                       // 0x08

    void push_back()
    {
        if (mpEnd < mpCapacity) {
            cEmptyBubble* pSlot = mpEnd++;
            if (pSlot != 0)
                new (pSlot) cEmptyBubble();
        } else {
            cEmptyBubble value;
            DoInsertValue(mpEnd, &value);
        }
    }

    void DoInsertValue(cEmptyBubble* pEnd,
                       const cEmptyBubble* pValue);                 // 0x00bde910
};
struct cBubbleSource {
    void* mpVtable;                                                 // 0x00
};
class cGameObject {
public:
    uint32_t mUnk000[0x45];                                         // 0x000
    void* mpUnk114;                                                 // 0x114
    uint32_t mUnk118[2];                                            // 0x118
    cBubbleSource mBubbleSource;                                    // 0x120
    uint32_t mUnk124[0x65];                                         // 0x124
    cBubbleVector mBubbles;                                         // 0x2b8
    uint32_t mUnk2c4[2];                                            // 0x2c4
    uint32_t mnUnk2cc;                                              // 0x2cc
    uint32_t mnUnk2d0;                                              // 0x2d0
};
namespace s01058790 { struct cSPSpaceToolData_s01058790; }
class cSPToolStrategy_s0105_8b60 {
public:
    bool ActivateTool(s01058790::cSPSpaceToolData_s01058790* pTool);      // 0x010537e0
    bool StartTool(uint32_t nArg1, uint32_t nArg2, uint32_t* pnResult);   // 0x010568b0
    bool CanUseTool(uint32_t nArg1, uint32_t nArg2, uint32_t* pnResult);  // 0x010568b0
};
namespace SP { unsigned int GetActiveStarID() throw(); }                    // 0x01021230
int  ToolStrategy_GetCount();                                       // 0x00c8b5a0
int  ToolStrategy_GetOwner();                                       // 0x00c8b5b0
int  ToolStrategy_GetLimit();                                       // 0x00bbe470
namespace SP { void* GetActivePlanet(); }                                   // 0x01021260
uint32_t ToolStrategy_MakeResult(uint32_t nReason);                 // 0x0104c4f0
float ToolStrategy_GetRadius();                                     // 0x0104bdc0
int  ToolStrategy_GetTargetId();                                    // 0x0104bd80
float ToolStrategy_GetScore(uint32_t nId);                          // 0x00ce6930
void ToolStrategy_SpawnBubble(float* pPosition, float fScore, uint32_t nId);  // 0x00bdff50
struct Strategy;
class cSPPlaceColonyToolStrategy : public cSPToolStrategy_s0105_8b60 {
public:
    bool CanUseToolAtLocation(Strategy* pTool, const cSPVector3* pTarget, int bShowErrors);   // 0x0105b6a0
    bool ActivateTool(s01058790::cSPSpaceToolData_s01058790* pTool);
    bool CanUseTool(uint32_t nArg1, uint32_t nArg2, uint32_t* pnResult);
    bool StartTool(uint32_t nArg1, uint32_t nArg2, uint32_t* pnResult);
};
// ---- items of slice s01058b60 end

// ---- items of slice s0105a110 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* DAT_016df2f4 = 0;
struct ResourceKey {
    uint32_t mInstanceID;
    uint32_t mTypeID;
    uint32_t mGroupID;
};
class cSpaceToolData;
class cOwnerObject;
class cSpatialObject;
class cInteraction;
class cBuilding;
class cArtifact;
class cArtifactSub;
class cPlanet_s0105_a110;
class cCreature;
class cUFO;
class cSPMission;
class cSPSimulatorSpaceGame_s0105_a110;
class cSPSpaceInventory_s0105_a110;
class cSPSpaceInventoryItem_s0105_a110;
class cMessageServer;
class cTerrainEditor;
class cWalkAround;
class cToolManager;
class cSpatialObject {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Cast(uint32_t typeID);       // +0x0c
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual bool Flag2c();                     // +0x2c
};
class cOwnerObject {
public:
    uint8_t pad00[0x11c];
    uint8_t field11c;                          // +0x11c
    cSpatialObject* FUN_006e87e0();            // 0x006e87e0
};
class cInteraction {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(uint32_t typeID, void* pObject, int flags);  // +0x0c
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void* v20();                       // +0x20
};
class cArtifactSub {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(uint32_t typeID, void* pObject, int flags);  // +0x0c
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void* v20();                       // +0x20
    virtual uint32_t GetID();                  // +0x24
};
class cBuilding {
public:
    uint8_t pad00[0x58];
    cInteraction mInteraction;                 // +0x58
    uint8_t pad5c[0x2b0 - (0x58 + sizeof(cInteraction))];
    uint32_t field2b0;                         // +0x2b0
    uint8_t pad2b4[0xb58 - 0x2b4];
    uint32_t flags_b58;                        // +0xb58
    uint8_t padb5c[0xb67 - 0xb5c];
    uint8_t byte_b67;                          // +0xb67
    void* FUN_00c0bc00(int a, int b);          // 0x00c0bc00
};
class cArtifact {
public:
    uint8_t pad00[0x224];
    uint32_t field224;                         // +0x224
    uint8_t pad228[0x5d0 - 0x228];
    cArtifactSub mSub5d0;                      // +0x5d0
    uint8_t pad5d4[0x5e8 - 0x5d4];
    cArtifactSub mSub5e8;                      // +0x5e8
    uint8_t pad5ec[0x638 - (0x5e8 + sizeof(cArtifactSub))];
    uint32_t field638;                         // +0x638
    uint8_t pad63c[0x658 - 0x63c];
    int field658;                              // +0x658
    uint8_t byte65c;                           // +0x65c
    uint8_t pad65d;
    uint8_t byte65e;                           // +0x65e
    void* FUN_00ad2620(void* pOut);            // 0x00ad2620
    void* FUN_00c3e1e0(void* pOut);            // 0x00c3e1e0
};
class cPlanet_s0105_a110 {
public:
    uint8_t pad00[0x54];
    uint32_t field54;                          // +0x54
    uint8_t pad58[0x7c - 0x58];
    uint8_t speciesData[0x88 - 0x7c];          // +0x7c
    uint32_t field88;                          // +0x88
};
class cCreature {
public:
    uint8_t pad00[0x54];
    uint32_t field54;                          // +0x54
    uint8_t pad58[0x5e8 - 0x58];
    cArtifactSub mSub5e8;                      // +0x5e8
    void* FUN_00c3e1e0(void* pOut);            // 0x00c3e1e0
};
class cUFO {
public:
    uint8_t pad00[0x714];
    int field714;                              // +0x714
};
class cSPSpaceInventoryItem_s0105_a110 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14(void*);
virtual void v18();
virtual void v1c();
    uint8_t pad04[0x10 - 0x04];
    uint32_t field10;                          // +0x10
    uint32_t field14;                          // +0x14
    void Construct();                          // 0x00c87660
};
class cSPSpaceInventory_s0105_a110 {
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
    virtual bool v80(cSPSpaceInventoryItem_s0105_a110* pItem, int a, int b);  // +0x80
};
class cSPSimulatorSpaceGame_s0105_a110 {
public:
    cSPSpaceInventory_s0105_a110* GetPlayerInventory() { return (cSPSpaceInventory_s0105_a110*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }  // 0x00a1ad60
};
class cTerrainEditor {
public:
};
class cWalkAround {
public:
    bool FUN_01016470(void* pPlant);           // 0x01016470
    void* FUN_01015fa0(void* pPlant);          // 0x01015fa0
};
class cToolManager {
public:
    bool CreateToolFromToolID(void* pPropertyList);  // 0x0104e340
};
class cGlobalManager {
public:
    void FUN_00b2c980(void* pObject, int flag);     // 0x00b2c980
};
class cBehaviorManager {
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
    virtual void v38(void* pBehavior);              // +0x38
};
class IAudioSystem {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void* v20();                       // +0x20
};
class ToolHitMessage {
public:
    struct Slot {
        const void* mpData;
        uint32_t mType;
    };
    uint32_t mVtable;                          // +0x00
    uint32_t mRefCount;                        // +0x04
    Slot mData[5];                             // +0x08
    uint32_t mMessageID;                       // +0x30
    uint32_t pad34;
    uint32_t mFlags;                           // +0x38
    uint32_t pad3c;
};
class cMessageServer {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void v10();
    virtual void MessageSend(uint32_t messageID, void* pMessage, int flags);  // +0x14
};
class AutoRefCountIWinText {
public:
    void operator=(void* pText);               // 0x00b5f950
    void* mpText;
};
class cSpaceToolData {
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
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
virtual void vc0();
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
virtual void vf0();
virtual void vf4();
virtual void vf8();
virtual void vfc();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10c();
virtual void v110();
virtual void v114();
virtual void v118();
virtual void v11c();
    virtual void v120();
    uint8_t pad04[0x30 - 0x04];
    void* mpToolProperties;                    // +0x30
    uint8_t pad34[0x114 - 0x34];
    cSpatialObject* mpToolOwner;               // +0x114
    uint8_t pad118[0x124 - 0x118];
    cOwnerObject* mpOwnerObject;               // +0x124
    AutoRefCountIWinText mInteractionRef;      // +0x128
    uint8_t pad12c[0x170 - 0x12c];
    uint32_t mLastErrorID;                     // +0x170
};
class cSPToolStrategy_s0105_a110 {
public:
    virtual bool DoToolAction(cSpaceToolData* pTool, const Vector3& position, int a3, int a4);
    bool CanDoToolAction(cSpaceToolData* pTool, const Vector3& position, int a3, int a4);
};
class cSPScanToolStrategy_s0105_a110 : public cSPToolStrategy_s0105_a110 {
public:
    virtual bool DoToolAction(cSpaceToolData* pTool, const Vector3& position, int a3, int a4);
};
bool __cdecl FUN_01058950(cSpaceToolData* pTool, const Vector3& position, int a3, int a4);  // 0x01058950
namespace SP { void* GetActivePlanet(); } using SP::GetActivePlanet;                                  // 0x01021260
extern "C" void* __cdecl FUN_00c0c380(void* pObject) throw(...);                        // 0x00c0c380
namespace SP { void* __cdecl CastingManager(); }                                     // 0x00b3d480
extern "C" void* __cdecl FUN_00ace2c0() throw(...);                                     // 0x00ace2c0
extern "C" void* FUN_00ac9dd0(void* pList, const Vector3& position) throw(...); // 0x00ac9dd0
void* __cdecl FUN_00acd9d0();                                     // 0x00acd9d0
extern "C" void* __cdecl SP_SetMissionFlagDefault(void* pList, const Vector3& position) throw(...); // 0x00c52f80
struct CObjC8e7e0_s00c8_e7e0 { void* AsReference(); };
void __cdecl FUN_01062e70(void* pTarget, int a, cSpaceToolData* pTool, float f);  // 0x01062e70
extern "C" void* __cdecl FUN_00c9f040(void* pOwner) throw(...);                         // 0x00c9f040
extern "C" void* __cdecl FUN_00b2a390(void* pObject) throw(...);                        // 0x00b2a390
extern "C" void* __cdecl FUN_010536c0(void* pObject) throw(...);                        // 0x010536c0
extern "C" void* __cdecl FUN_01030e40(void* pObject) throw(...);                        // 0x01030e40
extern "C" void* __cdecl FUN_00ae6760(void* pObject) throw(...);                        // 0x00ae6760
extern "C" void* __cdecl FUN_00b67720(void* pObject) throw(...);                        // 0x00b67720
extern "C" void* __cdecl FUN_00b67740(void* pObject) throw(...);                        // 0x00b67740
extern "C" void* __cdecl FUN_00bd8460(void* pObject) throw(...);                        // 0x00bd8460
namespace SP { class cSPToolManager; cSPToolManager* ToolManager(); }  // 0x00b3d390
void* __stdcall FUN_00b3d390(int v);
extern "C" void* __cdecl FUN_01030e60(void* pObject) throw(...);                        // 0x01030e60
namespace SP {
class cGameBehaviorManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(void*);
};
cGameBehaviorManager* BehaviorManager();
}
namespace SP { void* __cdecl PlantSpeciesManager(); }                                     // 0x00b3d420
namespace SP { void* __cdecl AnimalSpeciesManager(); }                                     // 0x00b3d450
void** __fastcall ReleaseRefMember(void** self);
void* __cdecl FUN_00c77bf0(cTerrainEditor* pEditor, uint32_t id); // 0x00c77bf0
extern "C" void* __cdecl CreateMultiDeliveryObject(void* pObject) throw(...);                        // 0x00c878d0
void* __cdecl FUN_00ad2620(cArtifact* pArtifact, void* pOut);     // 0x00ad2620
void __cdecl FUN_00ac0cb0(void* pList, void* pSpecies, int a, int b);  // 0x00ac0cb0
void* __cdecl FUN_00acd2d0(void* pObject, void* pArg);            // 0x00acd2d0
void* __cdecl FUN_00b90410(void* pManager, void* pSpecies);       // 0x00b90410
void* __cdecl FUN_0061df40(void* pList, void* pItem);             // 0x0061df40
void* __cdecl FUN_01015df0();                                     // 0x01015df0
bool __cdecl FUN_01016470(void* pPlant);                          // 0x01016470
void* __cdecl FUN_01015fa0(void* pPlant);                         // 0x01015fa0
void* __cdecl FUN_00c3e1e0(cCreature* pCreature, void* pOut);     // 0x00c3e1e0
extern "C" IAudioSystem* __cdecl GetSystemAT() throw(...);                              // 0x00a206f0
void RecordEvent2(uint32_t a, uint32_t b);                       // 0x00435ed0
extern "C" bool __cdecl ScanBuilding(cSPCreatureBase* pObject);     // 0x01058680
// ---- items of slice s0105a110 end

// ---- items of slice s0105b960 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
float g_radius100 = 100.0f;                        // 0x013ec4d0 = 100.0f
static const float g_radius10 = 10.0f;                         // 0x01473c70 = 10.0f
extern char g_spaceMode;                         // 0x01654c05 (current-game-mode token)
#pragma intrinsic(sqrt)
inline Vector3 operator*(const Vector3& v, float s)
{
    Vector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
inline Vector3 operator-(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline float Length(const Vector3& v)
{
    return (float)sqrt((double)(v.z * v.z + v.y * v.y + v.x * v.x));
}
inline float Distance(const Vector3& a, const Vector3& b)
{
    return Length(a - b);
}
inline bool KeyEquals(const ResourceKey& a, const ResourceKey& b)
{
    return a.mInstanceID == b.mInstanceID && a.mTypeID == b.mTypeID && a.mGroupID == b.mGroupID;
}
struct XformMsg_s0105_b960 {
    uint16_t  mFlags;                            // +0x00
    uint16_t  mCount;                            // +0x02
    Vector3   mPos;                              // +0x04
    float     mScale;                            // +0x10
    Matrix33  mMat;                              // +0x14
    XformMsg_s0105_b960();
    void SetRot(const Matrix33& r)               // inline in the original
    {
        mMat = r;
        mFlags |= 2;
        ++mCount;
    }
};
ResourceKey k_placeuberturret;            // 0x016e1db4 (zero-filled .bss key)
class cGameObject_s0105_b960;
class cSpaceToolData_s0105_b960;
class cLocatable;
class cGameNounManager_s0105_b960;
class cSpaceGame;
class cPlanetModel_s0105_b960;
class cAvatar;
class cEffectsManager;
class cEffectInstance;
class cEffectFactory;
namespace SP { unsigned int GetPlayerEmpireID(); }                        // 0x01021090
inline void* operator new(size_t n, const char* name, int flags, int debugFlags, int file, int line)
{
    return operator new[](n, name, flags, debugFlags, (char const*)file, line);
}
extern "C" void UpdateSpaceGrid(const Vector3& position, float radius) throw(...);             // 0x00fdc340
extern "C" class cSpaceCombatTuning* GetSpaceCombatTuning() throw(...);                     // 0x01029940
extern "C" cGameObject_s0105_b960* FUN_00ac9310(void** begin, const Vector3& position, bool) throw(...);  // 0x00ac9310
namespace SP { void CreateToolObject(void* impact, const Vector3& position, float health) throw(...); }  // 0x00ff8560
namespace SP { void AddHighLODUberTurretUFO(void* impact, const Vector3& position) throw(...); }             // 0x0102b780
class cLocatable {                                // transform sub-object (embedded at +0x34 / +0x120)
public:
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
virtual void v0a();
    virtual const Vector3* GetPosition();                        // +0x2c
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
    virtual bool IsActive();                                     // +0x58
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
    virtual void v1b();
    virtual float GetRadius();                                   // +0x70
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
    virtual cGameObject_s0105_b960* Cast(uint32_t typeID);                  // +0xb8
};
class cGameObject_s0105_b960 {
public:
    virtual void AddRef();                                       // +0x00
    virtual void Release();                                      // +0x04
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual uint32_t GetPoliticalID();                           // +0x4c
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
    virtual cGameObject_s0105_b960* Cast(uint32_t typeID);                  // +0xb8
    uint32_t pad04[(0x34 - 0x04) / 4];                           // +0x04
    cLocatable mLocation;                                        // +0x34
    void FUN_00c389c0(int a, int b);                             // 0x00c389c0
};
struct SpaceTool_s0104_bdb0 { float Get02(); };
class cSpaceToolData_s0105_b960 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual const ResourceKey& GetToolID();                      // +0x18
    virtual void* CreateImpact();                                 // +0x1c (no stack args)
    uint32_t pad20[(0x30 - 0x04) / 4];                            // +0x04
    void* mpToolProperties;                                      // +0x30 (property list)
    uint32_t pad34[(0x114 - 0x34) / 4];                           // +0x34
    cLocatable* mpToolOwner;                                     // +0x114 (owner transform)
    uint32_t pad118[(0x124 - 0x118) / 4];                         // +0x118
    cGameObject_s0105_b960* mpOwnerObject;                                  // +0x124
    uint32_t pad128[(0x170 - 0x128) / 4];                         // +0x128
    uint32_t mLastErrorID;                                       // +0x170
    float Get02() { return ((::SpaceTool_s0104_bdb0*)this)->Get02(); }                                               // 0x0104bdb0
};
class cPlanetModel_s0105_b960 {
public:
    bool FUN_00b7e3e0(const Vector3& position) { return ((::cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)&position); }                   // 0x00b7e3e0
    const Vector3* FUN_00b81630(Vector3* out, const Vector3& position);  // 0x00b81630
};
class cSpaceCombatTuning {
public:
    float GetColonyObjectHealth();                                // 0x0102a7f0
};
class cGameNounManager_s0105_b960 {
public:
    void* GetGameDataVector(void* fn1, void* fn2, void* fn3, void* fn4, void* key);  // 0x00b21340
};
class cGameDataVector {
public:
    void* mpAllocator;                                            // +0x00
    cGameObject_s0105_b960** mpBegin;                                        // +0x04
    cGameObject_s0105_b960** mpEnd;                                          // +0x08
};
class cAvatar {
public:
};
class cSpaceGame {
public:
    uint32_t pad00[(0x54 - 0x00) / 4];                             // +0x00 (space game has no vptr slot used)
    cAvatar* GetAvatar() { return (cAvatar*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0 ([this+0x54])
};
class cEffectInstance {
public:
    virtual void AddRef();                                           // +0x00
    virtual void Release();                                          // +0x04
    virtual void Enable(int flag);                                   // +0x08
virtual void v03();
virtual void v04();
virtual void v05();
    virtual void SetXform(const XformMsg_s0105_b960* msg);                      // +0x18
};
class cEffectFactory {
public:
    virtual void v00();
    virtual void v01();
    virtual bool CreateInstance(void* key, int unused, cEffectInstance** out);  // +0x08
};
class cEffectsManager {
public:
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
virtual void v0a();
    virtual void CreateEffectAt(uint32_t effectID, const Vector3* position,
                                cEffectInstance** out);              // +0x2c
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual void v14();
    virtual cEffectFactory* GetFactory(uint32_t effectID);           // +0x54
};
class cGameTerrainCursor {
public:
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
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
virtual void v2e();
virtual void v2f();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
    virtual void v34();
    virtual cGameObject_s0105_b960* GetHoverObject();                           // +0xd4
};
class cSPToolStrategy_s0105_b960 {
public:
    virtual bool DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4);  // 0x0105a110 (cSPToolStrategy::DoToolAction)
    void StartTool(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3);          // 0x010568b0
    char OnHit(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int hitType, int);    // 0x010593e0
};
class cSPDefaultProjectileWeapon : public cSPToolStrategy_s0105_b960 {
public:
    virtual bool DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4);  // 0x0105b350
};
namespace Simulator_s0105_b960 {
class SimSingleton {
public:
    uint32_t pad00[0x18 / 4];                                    // +0x00
    uint32_t mPlayerEmpireID;                                    // +0x18
    uint32_t pad1c[(0xc8 - 0x1c) / 4];

    SimSingleton();                                              // 0x00ae5c30
    void* AddMarker(void* callback, int empireID, const Vector3* position, int kind,
                    uint32_t typeID, void* info, const Quaternion* orientation, int flag);  // 0x00ae49d0

    static SimSingleton* sInstance;                              // 0x0167a60c
    static __forceinline SimSingleton* Get()
    {
        if (!sInstance)
            sInstance = new ("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton();
        return sInstance;
    }
};
}
using Simulator_s0105_b960::SimSingleton;
class cSPCityMarkerStrategy : public cSPDefaultProjectileWeapon {
public:
    virtual bool DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4);
};
class cSPPlaceObjectStrategy : public cSPDefaultProjectileWeapon {
public:
    virtual bool DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4);
};
class cSpaceCity {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    uint32_t pad04[(0x120 - 0x04) / 4];                           // +0x04
    cLocatable mLocation;                                         // +0x120
};
class cSPPlaceObjectToolStrategy_s0105_b960 : public cSPPlaceObjectStrategy {
public:
    __forceinline char CanUseToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3)  // 0x01053980
    { return ((cSPToolStrategy*)this)->CanUseToolAtLocation((int)pTool, (int)&position, a3); }
    bool CanUseToolAtLocation(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3);  // 0x0105ba00 (cSPPlaceObjectToolStrategy::CanUseToolAtLocation)
};
class cSPArtilleryWeaponStrategy : public cSPToolStrategy_s0105_b960 {
public:
    virtual bool DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4);
};
struct tErasedCityRecord {                         // 0x14-byte element of the list at +0x2b8
    Vector3 mPosition;                             // +0x00
    float   mEffectHeight;                         // +0x0c
    uint32_t mPad10;                               // +0x10
};
struct BubbleVec {
    tErasedCityRecord* mpBegin;                    // +0x00
    tErasedCityRecord* mpEnd;                      // +0x04
    tErasedCityRecord* mpCapacity;                 // +0x08
    void push_back();                              // 0x00bdf3e0 (append a default element)
};
class cErasedCityObject {
public:
    uint32_t pad00[0x2b8 / 4];
    BubbleVec mRecords;                      // +0x2b8
};
class cSPMindEraseToolStrategy : public cSPToolStrategy_s0105_b960 {
public:
    // the position pointer arrives in a float-typed slot, which the body reuses for the effect height
    virtual bool DoToolAction(cSpaceToolData_s0105_b960* pTool, float positionSlot, int a3, int a4);
};
class cSPGenesisDeviceToolStrategy : public cSPDefaultProjectileWeapon {
public:
    virtual bool DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4);
};
class cCropCirclesToolStrategy : public cSPDefaultProjectileWeapon {
public:
    virtual bool DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4);
};
// ---- items of slice s0105b960 end

// ---- items of slice s010554c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Simulator_s0105_54c0 {
struct cSimRegistrationBase {
    cSimRegistrationBase(int);                // 0x00692f60
    virtual ~cSimRegistrationBase();
    bool IsRegistered();                      // 0x00ab30c0
    void Register();                          // 0x00692850
    uint32_t mData[4];
};
}
namespace Simulator_s0105_54c0 {
template <int N>
struct cSimRegistration : cSimRegistrationBase {
    cSimRegistration() : cSimRegistrationBase(0) {}
    virtual ~cSimRegistration();
};
}
namespace Simulator_s0105_54c0 {
#define STATIC_REGISTRATION(N) \
    static cSimRegistration<N> sRegistration##N; \
    if (!sRegistration##N.IsRegistered()) sRegistration##N.Register();
}
// ---- items of slice s010554c0 end

// ---- items of slice s01056160 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_16e2090 = 0;
extern char g_13f94d4;
void* g_16e1f94 = 0;
void* g_16e1f98 = 0;
void* g_16e1f9c = 0;
void* g_16e1ce8 = 0;
void* g_16e1cec = 0;
void* g_16e1cf0 = 0;
void* g_16e1e2c = 0;
void* g_16e1e30 = 0;
void* g_16e1e34 = 0;
void* g_16e1d18 = 0;
void* g_16e1d90 = 0;
class IRefCounted_s0105_6160 {
public:
    virtual void v00();
    virtual void AddRef();                        // 0x04
    virtual void Release();                       // 0x08
    virtual void SetEnabled(int bEnabled);        // 0x0c
    virtual bool IsAlive();                       // 0x10
    virtual void* Query(const void* pType);       // 0x14
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v2c();
    virtual Vec3* GetPosition(Vec3* pOut);        // 0x30
    virtual Vec3* GetDirection(Vec3* pOut);       // 0x30
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual float v58();                          // 0x58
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
    virtual void vb4();
    virtual void* vb8(const void* pType);         // 0xb8  cached interface lookup
};
class cSPSpaceInventoryItem_s0105_6160 : public IRefCounted_s0105_6160 {
public:
    uint8_t mPad04[0x34];        // 0x04..0x38
    float mValue38;              // 0x38  comparison value (scan/repair progress)
    uint8_t mPad3c[0x6d8];       // 0x3c..0x714
    uint32_t mFlags714;          // 0x714
    uint8_t mPad718[0xdc];       // 0x718..0x7f4
    float mEnergyMax;            // 0x7f4
    float mEnergyCurrent;        // 0x7f8
};
class cSPInteractableObject {
public:
    uint8_t mPad00[0x14];        // 0x00..0x14
    int mObjectType;             // 0x14  eInteractableObjectType
};
class cSPSimulatorSpaceGame_s0105_6160 {
public:
    void* GetPlayerInventory() { return (void*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }  // 0x00a1ad60 (cSPSimulatorSpaceGame::GetPlayerInventory)
    void* GetPlayerUFO();
    void* GetPlayerEmpire();
    uint8_t mPad00[0x20];
};
void* GetUFOSimulator();                 // 0x00ffbe50
int GetUniverseContext();               // 0x01021080
int   GetPlayerEmpire();                 // cSPLivingUniverse::GetPlayerEmpire
struct cGameData;
struct GameDataBig { int CountList(cGameData* pGameData); };  // 0x00b20470
class cSPToolStrategy_s0105_6160 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void* GetToolKey();   // 0x18  returns pointer to a 3-dword resource Key
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30(int a, int b, int c, int d);   // 0x30  ShowToolEventLog
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48(int a, int b);   // 0x48
    virtual void v4c();

    // 0x00 vftable
    uint8_t mPad04[0x30];
    void* mpPlanet;                           // 0x34
    uint8_t mPad38[0x28];
    void* mpChargeObject;                     // 0x60
    uint8_t mPad64[0x1c];
    uint8_t mbActive;                         // 0x80
    uint8_t mPad81[0x2f];
    IRefCounted_s0105_6160* mpToolEffectA;               // 0xb0
    IRefCounted_s0105_6160* mpToolEffectB;               // 0xb4
    uint8_t mPadB8[0x10];
    cSPTimer mTimer;                          // 0xc8
    uint8_t mPadD8[0x3c];
    cSPSpaceInventoryItem_s0105_6160* mpTargetItem;      // 0x114
    uint32_t mStrategyClassID;                // 0x118
    uint8_t mPad11c[0x4];
    IRefCounted_s0105_6160* mpAreaEffect;                // 0x120
    uint8_t mPad124[0x8];
    IRefCounted_s0105_6160* mpEffectRef;                 // 0x12c
    uint8_t mPad130[0x10];
    IRefCounted_s0105_6160* mpActiveObject;              // 0x140
    uint8_t mPad144[0x2c];
    int mEventType;                           // 0x170
};
class cSPDefaultAoETool_s0105_6160 : public cSPToolStrategy_s0105_6160 {
public:
    bool StartTool(int nToolId, int nTarget, int nFlags);   // 0x01056b50
};
class cSPRepairAOEToolStrategy : public cSPToolStrategy_s0105_6160 {
public:
    bool StartTool(int nToolId, int nTarget, int nFlags);   // 0x01056c70
};
bool __stdcall CanUseTool_56160(cSPToolStrategy_s0105_6160* self, int nTarget, int* pOut);
bool __stdcall StartTool_568b0(cSPToolStrategy_s0105_6160* self, int nTarget, int nFlags);
__forceinline bool BaseCanUseTool(cSPPlaceObjectToolStrategy* pSelf, bool bArg, int32_t* pOut)  // 0x01056160
{ return ((bool (__stdcall*)(cSPPlaceObjectToolStrategy*, bool, int32_t*))&CanUseTool_56160)(pSelf, bArg, pOut); }
int __stdcall SetErrorEvent_527f0(cSPToolStrategy_s0105_6160* self, int nEventType, int bPost);
void __stdcall AppendScanResult_52880(void* pList, int* pOut);
int __fastcall GetTextAt_4c4f0(void* node);
struct cSpaceTool;
struct cSpaceToolView_s00ff_3f10 { cSpaceTool* GetOtherTool(); };
extern "C" void __fastcall FUN_00b3d510(void* self) throw(...);
void __fastcall FUN_00c389c0(void* self, int a, int b);
void* __fastcall FUN_01050640(void* self);
struct C_00c75630 { void FUN_00c75630(); };  // SPGonzago/MoreSmallFunctions.cpp
void __fastcall FUN_00c73cf0(void* self, int a);
float fun_sqrt(float x);
extern "C" void* GetUFOKinestheticsTuning() throw(...);
struct cBiomeSub_s00fb_7ba0 { float GetA(); };
bool __fastcall FUN_00b7e3e0(void* self);
Vec3* __fastcall FUN_00b81630(void* self, Vec3* pOut);
void* __fastcall FUN_00b894a0(void* self, Vec3* pOut);
bool __fastcall FUN_00bd9c00(void* self, Vec3* pOut);
int __fastcall FUN_0104c4f0(void* node);
class CSlot38_s00bf_c470 { public: void DoC470(bool b); };  // SPGonzago/SmallFunctions.cpp
extern "C" void __fastcall Fn_00b71fb0(void* a, int b) throw(...);
void* __fastcall MessageServer_s0105_6160();
void __fastcall SlotMessageConstruct(void* self, int id);
void __fastcall SlotMessageDestruct(void* self);
uint8_t g_15b743d = 1;
void* __fastcall AppSystem();
// ---- items of slice s01056160 end

// ---- items of slice s010593e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
float gMaxRelationshipToolRadius = 30.0f;                            // 0x014853bc (30.0)
extern "C" long __cdecl _InterlockedExchange(volatile long* target, long value);
#pragma intrinsic(fabs)
#pragma intrinsic(_InterlockedExchange)
struct Vector3_s0105_93e0 {
    float x, y, z;
    Vector3_s0105_93e0() {}
    Vector3_s0105_93e0(const Vector3_s0105_93e0& v) : x(v.x), y(v.y), z(v.z) {}
    float SquaredLength() const { return z * z + y * y + x * x; }
};
inline Vector3_s0105_93e0 operator-(const Vector3_s0105_93e0& a, const Vector3_s0105_93e0& b) {
    Vector3_s0105_93e0 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline float fabsf_(float x) { return (float)fabs(x); }
inline bool KeyMatches(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b) {
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}
bool operator==(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b);       // 0x004eb930 (out of line, /Od module)
EA::ResourceMan::Key kToolCashInfusion;                               // 0x016e1f64
EA::ResourceMan::Key kToolPlanetConversion;                           // 0x016e1fd0
EA::ResourceMan::Key kToolCallForBackup;                              // 0x016e1fa0
EA::ResourceMan::Key kToolRaiderRally;                                // 0x016e1fc4
template<typename T> inline const T& min_alt(const T& a, const T& b) { return (b < a) ? b : a; }
class BehaviorMessage {
public:
    BehaviorMessage() {}
    virtual void v0();
    EA::Thread::AtomicInt<long> mRefCount;                                            // +0x04
};
struct ToolHitMessageData_s0105_93e0 {                              // non-polymorphic first base: built first, laid out after BehaviorMessage
    struct Slot { const void* mpData; uint32_t mType; };
    Slot mData[5];                                                  // +0x08
    uint32_t mMessageID;                                            // +0x30
    ToolHitMessageData_s0105_93e0() : mMessageID(0) {}
};
class ToolHitMessage_s0105_93e0 : public ToolHitMessageData_s0105_93e0, public BehaviorMessage {
public:
    ToolHitMessage_s0105_93e0() : mFlags(0) {}
    ~ToolHitMessage_s0105_93e0();                                              // 0x00421cf0
    virtual void v0();
    uint32_t pad34;
    uint32_t mFlags;                                                // +0x38
    uint32_t pad3c;
};
class IMessageServer {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
    virtual void MessageSend(uint32_t messageID, void* pMessage, int flags);   // +0x14
};
class cPlanet_s0105_93e0;
class cPlanetRecord_s0105_93e0;
class cStarRecord_s0105_93e0;
class cBeamProjectile;
class cSpaceToolData_s0105_93e0 {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
    virtual const EA::ResourceMan::Key& GetToolID();                         // +0x18
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
    virtual EA::ResourceMan::Key GetStrategyKey();                           // +0x38

    uint32_t pad04[(0x30 - 0x04) / 4];
    int mbEnabled;                                                  // +0x30
    uint32_t pad34[(0x114 - 0x34) / 4];
    class cGameObject_s0105_93e0* mpToolOwner;                                 // +0x114
    uint32_t pad118[(0x124 - 0x118) / 4];
    cBeamProjectile* mpBeamProjectile;                              // +0x124

    bool HasFlag10();                                               // 0x0104cd50
    float GetHitAirAtmosphereVelocity();                            // 0x0104c0d0
    float Get02();                                                  // 0x0104bdb0
    float Get0b();                                                  // 0x0104bdc0
    float GetRelationshipDelta();                                   // 0x0104beb0
    float GetGalacticRelationshipDelta();                           // 0x0104bec0
    float GetGalacticRelationshipRadius();                          // 0x0104bed0
    int GetTerrainColorIndex();                                     // 0x0104bf70
    int GetWaterColorIndex();                                       // 0x0104bf80
    int GetAtmosphereColorIndex();                                  // 0x0104bf90
    float GetExtra();                                               // 0x0104c040
    float GetHitGroundWaterVelocity();                              // 0x0104c050
    float GetHitGroundTemperatureVelocity();                        // 0x0104c060
    float GetHitWaterAtmosphereVelocity();                          // 0x0104c070
    float GetHitWaterWaterVelocity();                               // 0x0104c080
    float GetHitWaterTemperatureVelocity();                         // 0x0104c090
    float GetHitCombatantAtmosphereVelocity();                      // 0x0104c0a0
    float GetHitCombatantWaterVelocity();                           // 0x0104c0b0
    float GetHitCombatantTemperatureVelocity();                     // 0x0104c0c0
    float GetHitAirWaterVelocity();                                 // 0x0104c0e0
    float GetHitAirTemperatureVelocity();                           // 0x0104c0f0
    bool HasFlag8();                                                // 0x0104cd40
    float GetDamageRadius();                                        // 0x00ce6930
};
class cBeamProjectile {
public:
    uint32_t pad00[0x16c / 4];
    uint8_t mb16c;                                                  // +0x16c
    uint8_t mb16d;                                                  // +0x16d
    bool IsHittingCombatant();                                      // 0x00cb5ba0
    void GetEndPoints(Vector3_s0105_93e0* start, Vector3_s0105_93e0* end);                // 0x00cb8ba0
};
class cSpaceShip {                                                  // owner cast target 0xb033b403
public:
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
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual uint32_t GetPoliticalID();                              // +0x4c
    uint32_t pad04[(0x714 - 0x04) / 4];
    int mnDisabled;                                                 // +0x714
};
class cGameObject_s0105_93e0 {
public:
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
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
virtual void v1c();
virtual void v1d();
virtual void v1e();
virtual void v1f();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v2a();
virtual void v2b();
virtual void v2c();
virtual void v2d();
    virtual cSpaceShip* Cast(uint32_t typeID);                      // +0xb8
};
class cLocatable_s0105_93e0 {                                                  // embedded at +0x120
public:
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
virtual void v0a();
    virtual const Vector3_s0105_93e0& GetPosition();                           // +0x2c
};
class cCity_s0105_93e0 {                                                       // the city/colony hit by the tool
public:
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
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
virtual void v10();
virtual void v11();
virtual void v12();
    virtual uint32_t GetPoliticalID();                              // +0x4c
    uint32_t pad04[(0x120 - 0x04) / 4];
    cLocatable_s0105_93e0 mLocation;                                           // +0x120
    bool ContainsPoint(const Vector3_s0105_93e0* point);                       // 0x00bd9c00
};
class cTribe_s0105_93e0 {
public:
    uint32_t pad00[0x120 / 4];
    cLocatable_s0105_93e0 mLocation;                                           // +0x120
};
class cNounManager {
public:
    void* GetCityList();                                            // 0x00ace2c0
    void* GetTribeList();                                           // 0x00acd9d0
};
cCity_s0105_93e0* FindCityAt(void* cities, const Vector3_s0105_93e0& position);           // 0x00ac9dd0
cTribe_s0105_93e0* FindTribeAt(void* tribes, const Vector3_s0105_93e0& position);         // 0x00c52f80
class cTerraformingManager {
public:
    void AddAtmosphere(cPlanet_s0105_93e0* planet, float amount);              // 0x00bbc340
    void AddWater(cPlanet_s0105_93e0* planet, float amount);                   // 0x00bbc370
    void AddTemperature(cPlanet_s0105_93e0* planet, float amount);             // 0x00bbc3c0
};
class cPlanetPainter {
public:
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
virtual void v0a();
virtual void v0b();
virtual void v0c();
virtual void v0d();
virtual void v0e();
virtual void v0f();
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
virtual void v1a();
virtual void v1b();
    virtual void v1c();
    virtual void SetColorIndices(int terrain, int atmosphere, int water);       // +0x74
    virtual void GetColorIndices(int* terrain, int* atmosphere, int* water);    // +0x78
};
cPlanetPainter* PlanetPainter();                                    // 0x00f48aa0
class cRelationshipManager_s0105_93e0 {
public:
    float RecordEvent(uint32_t empireA, uint32_t empireB, uint32_t eventID, float scale);  // 0x00d06240
};
void DoCommunityReaction(cCity_s0105_93e0* city, float delta, const Vector3_s0105_93e0& position);   // 0x00ff5270
void DoCommunityReaction(cTribe_s0105_93e0* tribe, float delta, const Vector3_s0105_93e0& position);  // 0x00ff5270
class cMissionManager {
public:
    void* CreateMissionFromID(uint32_t missionID, cPlanetRecord_s0105_93e0* planet, int a, int b);   // 0x00fec590
};
cMissionManager* GetMissionManager();                               // 0x00feb9f0
class cEmpire_s0105_93e0;
class cPlayerEmpireHolder {
public:
    uint32_t pad00[0x70 / 4];
    uint32_t mHomeStarID;                                           // +0x70
    cStarRecord_s0105_93e0* GetHomeStar();                                     // 0x005c65e0
};
cPlayerEmpireHolder* GetPlayerEmpire_s0105_93e0();                             // 0x01021240
cPlanetRecord_s0105_93e0* GetActivePlanetRecord();                             // 0x010212a0
int GetUniverseContext_s0105_93e0();                                           // 0x01021080
int GetUniverseContext();                                              // 0x01021080
IMessageServer* MessageServer_s0105_93e0();                                    // 0x0067dcc0
class cEmpireOwner {
public:
};
class cPlanetRecord_s0105_93e0 {
public:
    unsigned int FUN_00b8d8f0();  // 0x00b8d8f0
};
class cTradeRouteManager {
public:
    bool IsTradeRouteBetween(unsigned int, unsigned int);  // 0x01037d30
    void ResetPlayerProgressOnTradeRoute(unsigned int, unsigned int, float);  // 0x01037eb0
};
namespace eastl {
struct rbtree_node_base_s0105_93e0 {
    rbtree_node_base_s0105_93e0* mpNodeRight;
    rbtree_node_base_s0105_93e0* mpNodeLeft;
    rbtree_node_base_s0105_93e0* mpNodeParent;
    char mColor;
};
}
namespace eastl {
}
namespace eastl {
struct rbtree_node_s0105_93e0 : public rbtree_node_base_s0105_93e0 { uint32_t mValue; };
}
namespace eastl {
struct insert_result { rbtree_node_base_s0105_93e0* mpNode; bool mbInserted; };
}
namespace eastl {
struct uint_set {
    uint32_t mCompare;
    rbtree_node_base_s0105_93e0 mAnchor;
    size_t mnSize;
    uint32_t mAllocator;
    __forceinline uint_set() : mAnchor(), mnSize(0) {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~uint_set() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)((rbtree_node_s0105_93e0*)mAnchor.mpNodeParent)); }
    insert_result insert(const uint32_t& value);                    // 0x00a18440
};
}
namespace eastl {
struct star_vector {
    cStarRecord_s0105_93e0** mpBegin;
    cStarRecord_s0105_93e0** mpEnd;
    cStarRecord_s0105_93e0** mpCapacity;
    uint32_t mAllocator[2];
    star_vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~star_vector();                                                 // 0x00ae6970
};
}
class cStarRecord_s0105_93e0 {
public:
};
struct tStarSearchCriteria_s0105_93e0 {
    uint32_t mStarTypes;
    uint32_t mTechLevels;                                           // +0x04
    uint32_t mFlags;
    float mMinDistance;                                             // +0x0c
    float mMaxDistance;                                             // +0x10
    float field_14;
    uint32_t field_18;
    tStarSearchCriteria_s0105_93e0();                                          // 0x00ba6880
};
struct TradeInfo;
class cStarManager_s00ba_6490 { public: TradeInfo* GetTradeInfo(); };  // SPGonzago/SmallFunctions.cpp
class cStarManager_s00ba_8830 { public: int GetEmpireByID(unsigned int id); };  // SPGonzago/_at_00ba0000.cpp
class cStarManager_s0105_93e0 {
public:
    cTradeRouteManager* GetTradeInfo() { return (cTradeRouteManager*)((::cStarManager_s00ba_6490*)this)->GetTradeInfo(); }                                                                   // 0x00ba6490
    cEmpire_s0105_93e0* GetEmpireByID(unsigned int id);                                                    // 0x00ba9370
    void GetStarRecords(cStarRecord_s0105_93e0* center, const tStarSearchCriteria_s0105_93e0& criteria, eastl::star_vector& results);  // 0x00bb1080
};
void CreateCommEvent(uint32_t commID, cEmpire_s0105_93e0* empire, const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b,
                     uint32_t starID, int flags, const EA::ResourceMan::Key& c, const EA::ResourceMan::Key& d);   // 0x00e39ab0
extern "C" void ChangeStarEmpireOwnership(cPlayerEmpireHolder* holder, uint32_t empireID) throw(...);        // 0x00c35240
class cTerrainSphere_s0105_93e0 {
public:
    uint32_t pad00[0x124c / 4];
    uint32_t mnMaxPosseSize;                                        // +0x124c
};
class cNounManager2 {
public:
};
struct PosseList { PosseList* mpNext; PosseList* mpPrev; };
class cPosseMember {
public:
    void SetTargetPosition(const Vector3_s0105_93e0& position);                // 0x00c3be70
};
class cUFOSimulator {
public:
    cPosseMember* AddPosseMember(uint32_t empireID, int count);     // 0x010027b0
};
cUFOSimulator* GetUFOSimulator_s0105_93e0();                                   // 0x00ffbe50
class cRaidEvent {
public:
    uint32_t pad00[0x21c / 4];
    uint8_t pad21c[2];
    bool mbPlayerOwned;                                             // +0x21e
    void SetTargetEmpire(SP::cEmpire*);                                // 0x00c5b370
    void SetIsRallied(int flag);                                    // 0x00c5b360
    void SetRallyPoint(Vector3_s0105_93e0 position);                           // 0x00c5b3a0
};
extern "C" cRaidEvent* FUN_00b67700(void* mission) throw(...);                         // 0x00b67700
class cGameDataOwner {
public:
};
class cSpaceGame_s0105_93e0 {
public:
};
class cPlayer_s0105_93e0 {
public:
};
cSpaceGame_s0105_93e0* SpaceGameGet_s0105_93e0();                                         // 0x01002bd0
namespace SP {
class cBeamTarget {
public:
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool IsValid();                                         // +0x2c
    uint8_t pad04[0x154 - 0x04];
    uint8_t mb154;                                                  // +0x154
};
}
namespace SP {
template<class T>
class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    __forceinline AutoRefCount& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* pOld = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    __forceinline operator T*() const { return mpObject; }
    __forceinline T* operator->() const { return mpObject; }
};
}
namespace SP {
class IRefCounted_s0105_93e0 {
public:
    virtual void v00();
    virtual void AddRef();                                          // +0x04
    virtual void Release();                                         // +0x08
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
    virtual void vb4();
    virtual void* vb8(const void* pType);                           // +0xb8
};
}
namespace SP {
class cSPToolStrategy_s0105_93e0 {
public:
    bool OnHit(cSpaceToolData_s0105_93e0* pTool, const Vector3_s0105_93e0& position, int hitType, int);
    uint32_t pad00[0x114 / 4];
    IRefCounted_s0105_93e0* mpTargetItem;                                      // +0x114
    uint32_t pad118[(0x124 - 0x118) / 4];
    cBeamTarget* mBeamTarget;                                       // +0x124
};
}
__forceinline char cSPToolStrategy_s0105_b960::OnHit(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int hitType, int zero)
{ return ((SP::cSPToolStrategy_s0105_93e0*)this)->OnHit((cSpaceToolData_s0105_93e0*)pTool, (const Vector3_s0105_93e0&)position, hitType, zero); }
namespace SP {
class cSPDefaultBeamTool_s0105_93e0 {
public:
    bool DoToolAction(cSpaceToolData_s0105_93e0* pTool, const Vector3_s0105_93e0& position, int hitType, int);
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
    virtual void v48(cSPToolStrategy_s0105_93e0* self, const Vector3_s0105_93e0* position);   // +0x48
    bool StartTool(cSPToolStrategy_s0105_93e0* self, const Vector3_s0105_93e0& position, int flags);
};
}
namespace SP {
__forceinline bool StartTool_568b0(cSPToolStrategy_s0105_93e0* self, const Vector3_s0105_93e0& position, int flags)  // 0x010568b0
{ return ((bool (__stdcall*)(cSPToolStrategy_s0105_93e0*, const Vector3_s0105_93e0&, int))&::StartTool_568b0)(self, position, flags); }
}
namespace SP {
void __cdecl CreatePanicBubbleForTool(cSPToolStrategy_s0105_93e0* self, Vector3_s0105_93e0 position);           // 0x01059170
}
namespace SP {
}
namespace SP {
class cSPDefaultAoETool_s0105_93e0 : public cSPToolStrategy_s0105_93e0 {
public:
    bool DoToolAction(cSpaceToolData_s0105_93e0* pTool, const Vector3_s0105_93e0& position, int hitType, int);  // 0x0105a100 (SP::cSPDefaultAoETool::DoToolAction)
};
}
namespace SP {
__forceinline bool IsWithinToolRadius(cSpaceToolData_s0105_93e0* pTool, cLocatable_s0105_93e0& target, const Vector3_s0105_93e0& position) {
    Vector3_s0105_93e0 diff = target.GetPosition() - position;
    float radius = pTool->GetDamageRadius();
    return diff.SquaredLength() < radius * radius;
}
}
// ---- items of slice s010593e0 end

// ---- items of slice s0105aa50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float DAT_01485720;                                                   // 0x01485720
#define P(n) virtual void pad##n();
#define P4(a) P(a##0) P(a##1) P(a##2) P(a##3)
#define P8(a) P4(a##x) P4(a##y)
struct Unk {
    virtual void p0();
    virtual void p1();
    virtual void Release();
};
struct cSpaceInventory;
void __fastcall FUN_00ff3e80(cSpaceInventory*);  // 0x00ff3e80
struct Inv {
    P4(a) P4(b) P4(c) P4(d) P4(e) P4(f)
    P(g0)
    virtual int Find(int type, int n);                        // +0x64 (slot 25)
    P(h0) P(h1) P(h2) P(h3) P(h4)
    virtual bool Take(int handle, void** out, int count);     // +0x7c (slot 31)
    Item* Current();                                          // 0x00ff3f10
    void Refresh() { ::FUN_00ff3e80((cSpaceInventory*)this); }                                           // 0x00ff3e80
};
struct ArtSub {
    P8(a) P4(b) P(c0) P(c1)
    virtual void SetPos(Vector3* p);                                         // +0x38 (slot 14)
};
struct Artifact {
    char pad0[0x34];
    ArtSub sub;                                                           // +0x34
    char pad1[0x638 - 0x34 - 4];
    int f638;
    void Init1();                                                         // 0x00c69090
    void Set(int type, int n, int f10, int one);                          // 0x00c74d30
    int Dir(Vector3* out);                                                   // 0x00ad2620
};
struct GameDataVec;
struct Nm {
    Artifact* Get();                                                      // 0x0103a080
    GameDataVec* GetGameDataVector(int a, int b, int c, int d, void* e);  // 0x00b21340
};
struct Empire;
struct Planet {
    char pad[0x13c];
    int f13c;
    bool Fb7e3e0(Vector3* p) { return ((::cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)p); }                                               // 0x00b7e3e0
    Empire* F00c71e30() { return (Empire*)((::CPlanet*)this)->FUN_00c71e30(); }                                                 // 0x00c71e30
};
struct Empire { char pad[0x84]; int f84; };
struct Game {
    Inv* GetPlayerInventory() { return (Inv*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }  // 0x00a1ad60
    void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    void* F1003480();                         // 0x01003480
};
struct ItemBase {
    P8(a) P8(b) P8(c) P8(d) P8(e) P4(f) P(g0) P(g1)
    virtual void* FindPlugin(int key);                                // +0xb8 (slot 46)
};
struct Strategy {
    P(a0)
    virtual void Slot1();                                             // +0x04
    P(a2) P(a3) P(a4) P(a5)
    virtual void* GetKey();                                           // +0x18 action key (int[3])
    P8(b) P8(c) P(d0) P(d1)
    virtual bool Slot64(void* z);                                     // +0x64
    P8(e) P8(f) P4(g)
    char pad0[0x14 - 4];
    int f14;                                                          // +0x14
    char pad1[0x114 - 0x18];
    ItemBase* item;                                                   // +0x114 held item sub-object
};
struct RepairObj {
    char pad0[0x714];
    int f714;                                                         // +0x714
    char pad1[0x7f4 - 0x718];
    float f7f4;                                                       // +0x7f4
    float f7f8;                                                       // +0x7f8
};
struct Combatant {
    P8(a) P8(b) P4(c) P(d0) P(d1)
    virtual float Slot58();                                           // +0x58
    char pad0[0x38 - 4];
    float f38;                                                        // +0x38
};
struct FVec8 {
    char pad[0xc];
    float* mData;                                                     // +0x0c element array
};
struct WalkAround { void GetOutOfUFO(); };                            // 0x01016070
struct WM {
    P(b0)
    virtual void* Slot1();                                            // +0x04
    P8(c) P8(d) P(e0)
    virtual void Slot4c(int a, void* b);                              // +0x4c (slot 19)
};
struct GDSub {
    P8(a) P(b0) P(b1) P(b2)
    virtual void* Slot2c();                                           // +0x2c (slot 11)
};
struct GDElem {
    P8(a) P(b0) P(b1) P(b2)
    virtual void* Slot2c();                                           // +0x2c of the element itself
    char pad[0x34 - 4];
    GDSub sub;                                                        // +0x34
};
struct ColonySub {
    P8(a) P(b0) P(b1) P(b2)
    virtual void* Position();                                         // +0x2c (slot 11)
    P(c0) P(c1)
    virtual void SetPosition(Vector3* p);                                // +0x38 (slot 14)
    P8(d) P4(e) P(f0)
    virtual float Radius();                                           // +0x70 (slot 28)
};
struct ColonyObj {
    virtual void Slot0();                                             // +0x00
    virtual void Slot1();                                             // +0x04
    P8(a) P8(b) P8(c) P8(d) P8(e) P4(f)
    virtual void* SlotB8(int key);                                    // +0xb8 (slot 46)
    char pad[0x34 - 4];
    ColonySub sub;                                                    // +0x34
};
struct Cursor {
    P8(a) P8(b) P8(c) P8(d) P8(e) P8(f) P(g0) P(g1) P(g2) P(g3) P(g4)
    virtual void* SlotD4();                                           // +0xd4 (slot 53)
};
struct GameDataVec { char pad[4]; void** mBegin; void** mEnd; };
bool __stdcall OnHit(void* self, void* a2, int a3, int zero);          // cSPToolStrategy::OnHit, 0x010593e0
struct cSPToolStrategy_0105b0f0 {
    __forceinline bool OnHit(Strategy* self, void* a2, int a3, int zero)   // 0x010593e0
    { return ((SP::cSPToolStrategy_s0105_93e0*)this)->OnHit((cSpaceToolData_s0105_93e0*)self, *(const Vector3_s0105_93e0*)a2, a3, zero); }
};
struct cSPEnergyRepairToolStrategy_0105b0f0 : cSPToolStrategy_0105b0f0 {
    bool DoToolAction(Strategy* self, void* a2, int a3, void* a4);     // 0x0105b0f0
};
bool __stdcall CanUseToolBase(void* self, Vector3* pos, int a3);          // 0x01053980 cSPToolStrategy::CanUseToolAtLocation
extern "C" WalkAround* GetHud() throw(...);                                                // 0x01015df0
// ---- items of slice s0105aa50 end

// ---- items of slice s010554c0_tools begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix3Rows_s0105_54c0__tools {
    float m[9];
};
Vector3 gZeroVector;
extern cSPVector3 g_effectPosition;            // 0x016e20fc
extern Matrix3Rows_s0105_54c0__tools gDefaultBasis;             // 0x016e20d8
class XformMsg_s0105_54c0__tools {
public:
    __forceinline XformMsg_s0105_54c0__tools()
    {
        mFlags = 0;
        mCount = 0;
        mPosition.x = g_effectPosition.x;
        mPosition.y = g_effectPosition.y;
        mPosition.z = g_effectPosition.z;
        mScale = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mBasis)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(&gDefaultBasis)));
    }

    uint16_t mFlags;      // +0x00
    uint16_t mCount;      // +0x02
    Vector3 mPosition;    // +0x04
    float mScale;         // +0x10
    Matrix3Rows_s0105_54c0__tools mBasis;   // +0x14
};
class cSPNoun_s0105_54c0__tools;
class cSPAimObject_s0105_54c0__tools;
class IEffect_s0105_54c0__tools;
class cEffectsManager_s0105_54c0__tools;
class IEffect_s0105_54c0__tools {
public:
    virtual void* Slot00();                                      // +0x00
    virtual void Release();                                      // +0x04
    virtual void Detach(int32_t nValue);                         // +0x08
    virtual void* Slot0c(void* pOut);                            // +0x0c
    virtual void* Slot10(void* pOut);
    virtual void* Slot14();
    virtual void Send(XformMsg_s0105_54c0__tools* pMsg);                           // +0x18
};
class cSPAimObject_s0105_54c0__tools {
public:
    virtual void* Slot00();                                      // +0x00
    virtual void* Slot04();
    virtual void* Slot08();
    virtual void* Slot0c();
    virtual void* Slot10();
    virtual void* Slot14();
    virtual void* Slot18();
    virtual void* Slot1c();
    virtual void* Slot20();
    virtual void* Slot24();
    virtual void* Slot28();
    virtual Vector3* GetPosition();                              // +0x2c
};
class cSPNoun_s0105_54c0__tools {
public:
    virtual void* Slot00();                                      // +0x00
    virtual void Release();                                      // +0x04
    virtual bool Slot08();                                       // +0x08
    virtual void* Slot0c(uint32_t nNounId);                      // +0x0c
};
class cEffectsManager_s0105_54c0__tools {
public:
    virtual void* Slot00();                                      // +0x00
    virtual void* Slot04();
    virtual void* Slot08();
    virtual void* Slot0c();
    virtual void* Slot10();
    virtual void* Slot14();
    virtual void* Slot18();
    virtual void* Slot1c();
    virtual void* Slot20();
    virtual void* Slot24();
    virtual void* Slot28();
    virtual bool CreateEffect(uint64_t nEffectId,
                              IEffect_s0105_54c0__tools** ppEffect);               // +0x2c
};
class cGameNounManager_s0105_54c0__tools {
public:
    cSPNoun_s0105_54c0__tools* CreateNoun(uint32_t nNounId) { return (cSPNoun_s0105_54c0__tools*)((::SP::cGameNounManager*)this)->CreateNoun((::EA::COM::ClassId)nNounId); }  // 0x00b20c60
};
class cSpaceToolData_s0105_54c0__tools {
public:

    uint8_t mPad000[0x114];       // +0x000
    cSPAimObject_s0105_54c0__tools* mpToolOwner;    // +0x114
    uint8_t mPad118[0x3c];        // +0x118
    Vector3 mPressedAt;           // +0x154
    Vector3 mReleasedAt;          // +0x160
    IEffect_s0105_54c0__tools* mpEffect;            // +0x16c
    uint8_t mPad170[0xbc];        // +0x170
    int32_t mEffectId;            // +0x22c
};
class cSPDragInputProjectileToolStrategy {
public:
    bool OnMouseUp(cSpaceToolData_s0105_54c0__tools* pTool);
};
class cSPDeepSpaceProjectileToolStrategy {
public:
    bool StartTool(cSpaceToolData_s0105_54c0__tools* pTool, const Vector3* pDirection,
                   void* pParam);
};
void __cdecl LaunchProjectile(cSpaceToolData_s0105_54c0__tools* pTool, void* pProjectile,
                              const Vector3* pOrigin,
                              const Vector3* pDirection);        // 0x010543e0
Matrix3Rows_s0105_54c0__tools* __cdecl Matrix3FromFacingAndUp_s0105_54c0__tools(Matrix3Rows_s0105_54c0__tools* pOut,
                                            const Vector3* pFacing,
                                            const Vector3* pUp);  // 0x0069b440
// ---- items of slice s010554c0_tools end

// 0x010527f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s010527f0/s010527f0_lifted.cpp
int cSPToolStrategy::SetErrorEvent(int nEventType, bool bPost)
{
    int nResult = 0;
    if (bPost && mEventType != nEventType) {
        mEventType = nEventType;
        cSPUIEventLog* pLog = (cSPUIEventLog*)SP::EventLog();
        pLog->RemoveAllEventsOfSameType(nEventType);
        nResult = ((SP::cSPUIEventLog*)SP::EventLog())->PostFeedbackEvent(nEventType, 0x131a9f54, 0, 0, 1, 0);
        PlayUiSound("Ui_spg_target_error");
        KillSetiEffects();
    }
    return nResult;
}

// 0x01052880: not byte-exact; the byte-exact version is the lifted one in match/slices/s01052880/s01052880.cpp
struct ScanResultList {
    void* Erase(void* pItem);   // 0x00b3d390
};
struct ScanResultInfo {
    int GetSize();              // 0x00b3d3a0
};
void AppendScanResult(void* pList, int* pOut)
{
    if (pOut == nullptr)
        return;
    ScanResultList* pResults = (ScanResultList*)pList;
    void* pItem = pOut;
    (*pOut) = ((ScanResultInfo*)pResults->Erase(pItem))->GetSize();
}

// lifted byte-exact source from match/slices/s010527f0/s010527f0_lifted.cpp
struct il2c_vc0_s010527f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
extern "C" unsigned char g_0149af94_s010527f0[];
struct C_00b3d3e0_s010527f0 { int FUN_00b3d3e0(unsigned int, unsigned int, unsigned int); };
extern "C" int __stdcall FUN_00b3d3e0_s010527f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
struct C_00dd7620_s010527f0 { void FUN_00dd7620(); };
struct C_00dd8640_s010527f0 { int FUN_00dd8640(); };

// @ 0x010527f0
__declspec(noinline) int __cdecl FUN_010527f0_s010527f0(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1003;
    int t1004;
    int t1007;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1023;
    int t1025;
    t1000 = (int)(0);
    if ((unsigned char)(a12) != (unsigned char)(t1000)) {
        t1001 = (int)((a4));
        t1003 = (int)((a8));
        if ((int)*(int*)((char*)(t1001) + 368) != t1003) {
            *(int*)((char*)(t1001) + 368) = (int)(t1003);
            t1004 = (int)((C_00b3d3e0_s010527f0*)(t1001))->FUN_00b3d3e0((unsigned int)(t1003), (unsigned int)(t1000), (unsigned int)(t1000));
            t1007 = (int)(t1004);
            ((C_00dd7620_s010527f0*)(t1007))->FUN_00dd7620();
            t1011 = (int)FUN_00b3d3e0_s010527f0((unsigned int)(t1003), (unsigned int)((int)320511828), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
            t1014 = (int)(t1011);
            t1015 = (int)((C_00dd8640_s010527f0*)(t1014))->FUN_00dd8640();
            t1018 = (int)(t1015);
            t1019 = (int)::GetSystemAT();
            if (t1019 != (int)0) {
                t1023 = (int)(t1019);
                t1025 = (int)((il2c_vc0_s010527f0*)(t1023))->s8();
            } else {
                t1025 = (int)(0);
            }
            ::RecordEvent2((unsigned int)((int)::EA::Hash::FNV1_String8((const char*)g_0149af94_s010527f0, 0x811c9dc5u, 1)), (unsigned int)(t1025));
            t1000 = (int)(t1018);
        }
    }
    return (int)(t1000);
}

// lifted byte-exact source from match/slices/s01052880/s01052880.cpp
struct C_0104c4f0_s01052880 { int FUN_0104c4f0(); };

// @ 0x01052880
__declspec(noinline) void __cdecl AppendScanResult(int a4, int* a8)
{
    int t1001;
    int t1002;
    int t1006;
    int t1007;
    int t1010;
    t1001 = (int)((a8));
    if (t1001 != (int)0) {
        t1002 = (int)((a4));
        t1006 = (int)FUN_00b3d390((unsigned int)(t1002));
        t1007 = (int)(t1006);
        t1010 = (int)((C_0104c4f0_s01052880*)(t1007))->FUN_0104c4f0();
        *(int*)((char*)(t1001)) = (int)(t1010);
    }
    return;
}

// ---- lifted byte-exact sources from match/slices 010528e0 .. 01052ef0 ----

// @ 0x010528e0
const char* __stdcall FUN_010528e0(int) { return "cToolStrategy"; }

// @ 0x01052910
const char* __stdcall FUN_01052910(int) { return "cAbductToolStrategy"; }

// @ 0x01052940
const char* __stdcall FUN_01052940(int) { return "cScanToolStrategy"; }

// @ 0x01052970
const char* __stdcall FUN_01052970(int) { return "cDropCargoToolStrategy"; }

// @ 0x010529a0
const char* __stdcall FUN_010529a0(int) { return "cPlaceColonyToolStrategy"; }

// @ 0x010529d0
const char* __stdcall FUN_010529d0(int) { return "cRepairToolStrategy"; }

// @ 0x01052a00
const char* __stdcall FUN_01052a00(int) { return "cEnergyRepairToolStrategy"; }

// @ 0x01052a30
const char* __stdcall FUN_01052a30(int) { return "cGetOutOfUFOToolStrategy"; }

// @ 0x01052a60
const char* __stdcall FUN_01052a60(int) { return "cDefaultProjectileWeapon"; }

// @ 0x01052a90
const char* __stdcall FUN_01052a90(int) { return "cTurretDefenseMissileWeapon"; }

// @ 0x01052ac0
const char* __stdcall FUN_01052ac0(int) { return "cTurretFlakWeapon"; }

// @ 0x01052af0
const char* __stdcall FUN_01052af0(int) { return "cDragInputProjectileToolStrategy"; }

// @ 0x01052b20
const char* __stdcall FUN_01052b20(int) { return "cDeepSpaceProjectileToolStrategy"; }

// @ 0x01052b50
const char* __stdcall FUN_01052b50(int) { return "cDefaultBeamTool"; }

// @ 0x01052b80
const char* __stdcall FUN_01052b80(int) { return "cDefaultAoETool"; }

// @ 0x01052bb0
const char* __stdcall FUN_01052bb0(int) { return "cRepairAOEToolStrategy"; }

// @ 0x01052be0
const char* __stdcall FUN_01052be0(int) { return "cArtilleryWeaponStrategy"; }

// @ 0x01052c10
const char* __stdcall FUN_01052c10(int) { return "cPlaceObjectToolStrategy"; }

// @ 0x01052c40
const char* __stdcall FUN_01052c40(int) { return "cMindEraseToolStrategy"; }

// @ 0x01052c70
const char* __stdcall FUN_01052c70(int) { return "cGlobalMindEraseToolStrategy"; }

// @ 0x01052ca0
const char* __stdcall FUN_01052ca0(int) { return "cCropCirclesToolStrategy"; }

// @ 0x01052cd0
const char* __stdcall FUN_01052cd0(int) { return "cGenesisDeviceToolStrategy"; }

// @ 0x01052d40
const char* __stdcall FUN_01052d40(int) { return "cSpaceInventoryItem"; }

// @ 0x01052db0
const char* __stdcall FUN_01052db0(int) { return "cAnimalCargoInfo"; }

// @ 0x01052e20
const char* __stdcall FUN_01052e20(int) { return "cPlantCargoInfo"; }

// @ 0x01052e90
const char* __stdcall FUN_01052e90(int) { return "cSpaceToolData"; }

// @ 0x01052ec0
const char* __stdcall FUN_01052ec0(int) { return "cRallyCallToolStrategy"; }

// @ 0x01052ef0
const char* __stdcall FUN_01052ef0(int) { return "cToggleToolStrategy"; }

// ---- lifted byte-exact source from match/slices/s01052f00/s01052f00.cpp ----
struct il2c_vc0_s01052f00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual int s16(int, int, int);
};
extern "C" int __cdecl FUN_00b3d240(...);
extern "C" int __cdecl FUN_00ffbe50(...);

// @ 0x01052f00
extern "C" int __stdcall FUN_01052f00(int a4)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int v_l12[3];
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    t1004 = (int)FUN_00ffbe50();
    t1005 = (int)(t1004);
    t1008 = (int)((::SP::cSPSimulatorSpaceGame*)(t1005))->GetPlayerInventory();
    if (t1008 != (int)0) {
        t1009 = (int)(t1008 + (int)1288);
    } else {
        t1009 = (int)((int)0);
    }
    t1012 = (int)FUN_00b3d240();
    t1015 = (int)((int)&v_l12);
    t1016 = (int)(t1012);
    t1019 = (int)((il2c_vc0_s01052f00*)(t1016))->s16((int)(t1015), (int)((int)0), (int)(t1009));
    t1020 = (int)(*(int*)((char*)(t1019)));
    t1021 = (int)((int)(a4));
    *(int*)((char*)(t1021)) = (int)(t1020);
    t1022 = (int)(*(int*)((char*)(t1019) + 4));
    *(int*)((char*)(t1021) + 4) = (int)(t1022);
    t1023 = (int)(*(int*)((char*)(t1019) + 8));
    *(int*)((char*)(t1021) + 8) = (int)(t1023);
    return (int)(t1023);
}

// 0x01052f00: not byte-exact; the byte-exact version is the lifted one in match/slices/s01052f00/s01052f00.cpp
Vec3* cSPToolStrategy::GetMouseWorldPosition(Vec3* pOut)
{
    cSPSimulatorSpaceGame* pGame = GetActiveSpaceGame();
    cSPSpaceInventory* pInventory = pGame->GetPlayerInventory();
    cSPSpaceInventoryItem* pItem = nullptr;
    if (pInventory != nullptr)
        pItem = pInventory->mpHeldItem;

    IVectorItem* pRay = (IVectorItem*)::SP::NounManager();
    Vec3* pResult = pRay->GetPosition(pOut);
    pOut->mX = pResult->mX;
    pOut->mY = pResult->mY;
    pOut->mZ = pResult->mZ;
    return pOut;
}

struct cModelManagerView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual Vec3* GetMousePosition(Vec3* pOut, int flags);   // +0x3c
};

// @ 0x01052f90
void __stdcall GetMouseRay(Vec3* pOut)
{
    Vec3 local;
    *pOut = *((cModelManagerView*)::SP::GameViewManager())->GetMousePosition(&local, 0);
}

// @ 0x010531b0
void ShowScanEventLog(int pData, int a, int b, int pCallback, int nTextId)
{
    (void)a;
    (void)b;
    if (pData == 0)
        return;

    int nEventId = (int)((SP::cSPUIEventLog*)SP::EventLog())->GetEventInstanceID(0x6e000a7a, pData);
    if (nEventId != 0) {
        ((::SP::cSPUIEventLog*)SP::EventLog())->RestartTimer(nEventId);
        return;
    }

    nEventId = ((SP::cSPUIEventLog*)SP::EventLog())->PostFeedbackEvent(0x6e000a7a, 0x131a9f54, 0, 0, 1, 0);
    ((::SP::cSPUIEventLog*)SP::EventLog())->ModifyEventText(nEventId, (wchar_t const*)nTextId);
    ((SP::cSPUIEventLog*)SP::EventLog())->ModifyData(nEventId, *(volatile int*)&pData);
    if (pCallback != 0)
        ((::SP::cSPUIEventLog*)SP::EventLog())->RegisterCloseCallback(nEventId, (int)((void*)pCallback));
}
struct cSPVector3;
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { void FUN_00bed920(unsigned int, unsigned int); }
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld * GonzagoModelWorld(); }
namespace SP { class cObstacleManager; }
namespace SP { SP::cObstacleManager * ObstacleManager(); }
void __fastcall FUN_00cb3c70(char *);
namespace SP { struct cPlanetModel_s00b8_15a0__match { cSPVector3 * DirectionToSurfacePosition(cSPVector3 *, cSPVector3 const *) const; }; }

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_01053030(...);
extern "C" void __cdecl FUN_01053090(...);
extern "C" void __cdecl FUN_010530f0(...);
extern "C" void __cdecl FUN_01053150(...);
struct il2c_gm0_s01053240 { int m(); };
typedef int (il2c_gm0_s01053240::*il2c_gp0_s01053240)();
struct il2c_bv12_s01053240 { int d[3]; };
extern "C" unsigned char g_016e0d08[];
namespace SP { void* GetActivePlanet(); }                                               // 0x01021260
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    char SetSpeciesAsScanned(void* key);                     // 0x00c73ea0
    char IsSpeciesScanned(void* key);                        // 0x00c73f10
    void FUN_00c73f80(void* key);
    char FUN_00c741a0(void* key);
    void FUN_00c74210(void* key);
    char FUN_00c74400(void* key);
    void FUN_00c74470(void* key);
    void FUN_00c74690(void* key, char b2, char b3);
};
// ShowScanEventLog as its callers pass it: the species key by value.
typedef void (__cdecl* ShowScanLogByKeyFn)(il2c_bv12_s01053240, unsigned int, unsigned int);
#define SHOW_SCAN_LOG ((ShowScanLogByKeyFn)(void (*)(int, int, int, int, int))&ShowScanEventLog)
// @ 0x01053240
__declspec(noinline) bool ScanSpecies(cPlanet* pPlanet)
{
    int v_l20[5];
    char* __restrict rp_a4 = (char*)pPlanet;
    PlanetCls* record = (PlanetCls*)SP::GetActivePlanet();
    *(int*)((char*)(*(int*)g_016e0d08) + 40) = (int)pPlanet;
    _ReadWriteBarrier();
    int key = (((il2c_gm0_s01053240*)((int)pPlanet + 52))->*(*(il2c_gp0_s01053240*)&(*(int*)((char*)(*(int*)(rp_a4 + 52)) + 152))))();
    if ((unsigned char)record->IsSpeciesScanned((void*)key) == 0) {
        record->FUN_00c73f80((void*)key);
        ((SP::cString*)&v_l20)->SP::cString::cString(*(SP::cString const*)((int)FUN_010666a0() + 108));
        ((SP::cString*)&v_l20)->c_str();
        int text = (int)((SP::cString*)((int)FUN_010666a0() + 108))->c_str();
        SHOW_SCAN_LOG(*(il2c_bv12_s01053240*)key, (unsigned int)&FUN_01053030, text);
        ((SP::cString*)&v_l20)->SP::cString::~cString();
        return true;
    }
    int knownText = (int)((SP::cString*)((int)FUN_010666a0() - (-128)))->c_str();
    SHOW_SCAN_LOG(*(il2c_bv12_s01053240*)key, (unsigned int)&FUN_01053030, knownText);
    return false;
}

// @ 0x01053590
int cSPEnergyRepairToolStrategy::AdjustCost(int nBaseCost)
{
    cSPSpaceInventory* pInventory = GetActiveSpaceGame()->GetPlayerInventory();
    float fCurrent = pInventory->mEnergyCurrent;
    pInventory = GetActiveSpaceGame()->GetPlayerInventory();
    return (int)(((pInventory->mEnergyMax - fCurrent) / pInventory->mEnergyMax) * (float)nBaseCost);
}

// @ 0x010535e0
int cSPEnergyRepairToolStrategy::AdjustCostPercent(int nBaseCost)
{
    cSPSpaceInventory* pInventory = GetActiveSpaceGame()->GetPlayerInventory();
    cSPShipCargoSlot* pSlot = &pInventory->mShipSlot;
    float fCargo = pSlot->mCargoMax;
    pInventory = GetActiveSpaceGame()->GetPlayerInventory();
    float fMax = pInventory->mShipSlot.GetCargoCapacity();
    return (int)(((fMax - fCargo) / fMax) * (float)nBaseCost);
}

// @ 0x01053650
// The strategy's StopTool works on the tool passed in (ret 4), not on `this`.
bool cSPToolStrategy::StopTool(cSPToolStrategy_s0105_6160* pTool)
{
    pTool->mbActive = 0;
    ((SP::cSPTimer*)&pTool->mTimer)->Stop();
    return true;
}

// @ 0x010536e0
__declspec(noinline) void* CastToAnimalCargoInfo(IItemHolder* pHolder)
{
    RetailCargo::cSPSpaceInventoryItem* item = pHolder->mpItem;
    if (item) {
        return static_cast<RetailCargo::cISerializableObject*>(item)->AsInterface(0x30fc270b);
    }
    return nullptr;
}

// @ 0x01053700
__declspec(noinline) void* CastToPlantCargoInfo(IItemHolder* pHolder)
{
    RetailCargo::cSPSpaceInventoryItem* item = pHolder->mpItem;
    if (item) {
        return static_cast<RetailCargo::cISerializableObject*>(item)->AsInterface(0x70a2863c);
    }
    return nullptr;
}

struct cVec3 { float x, y, z; cVec3() {} cVec3(float a, float b, float c) { x = a; y = b; z = c; } cVec3(const cVec3& v) { x = v.x; y = v.y; z = v.z; } };
struct cQuat { float x, y, z, w; };
struct cInvItem_s0104_ccd0 { bool FUN_0104ccd0(); };               // 0x0104ccd0
namespace mig59acb0 { namespace port59aed0 { __declspec(noalias) cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
extern "C" const cVec3 g_15b8c88;                                  // 0x015b8c88: the forward axis
// What ActivateTool uses of a tool: its running effect and the object that carries it.
struct ToolEffect {
    virtual int AddRef();                                          // +0x00
    virtual int Release();                                         // +0x04
    virtual void e08(); virtual void e0c();
    virtual bool IsRunning();                                      // +0x10
};
struct ToolCarrier {
    virtual void c00(); virtual void c04(); virtual void c08(); virtual void c0c();
    virtual void c10(); virtual void c14(); virtual void c18(); virtual void c1c();
    virtual void c20(); virtual void c24(); virtual void c28();
    virtual const cVec3* GetPosition();                            // +0x2c
    virtual const cQuat* GetOrientation();                         // +0x30
};
struct ToolData {
    char         reserved00[0x114];
    ToolCarrier* mpCarrier;                                        // +0x114
    char         reserved118[0x140 - 0x118];
    ToolEffect*  mpEffect;                                         // +0x140
    bool FUN_0104cd90();                                           // 0x0104cd90
};
struct ToolSurface { __declspec(noalias) cVec3 FUN_00b81630(const cVec3& position); };  // 0x00b81630
class cSPSpaceToolData_s0104_e060;
class cSPToolData;
class cSPToolManager_s0105_0bb0 { public: unsigned int __thiscall PlayerUseToolStart(cSPToolData* pTool, float* pPos, unsigned int p3); };   // 0x01050bb0
class cSPToolManager { public: void TryDeselectAfterUse(cSPSpaceToolData_s0104_e060* pTool); };   // 0x0104e260
struct ToolManagerView {
    void CreateGenericToolEffect(ToolData* tool);                  // 0x01050640
};
static inline cVec3 operator*(const cVec3& v, float s) { cVec3 r(v); r.x *= s; r.y *= s; r.z *= s; return r; }
static inline cVec3 operator+(const cVec3& a, const cVec3& b) { cVec3 r(a); r.x += b.x; r.y += b.y; r.z += b.z; return r; }

// @ 0x010537e0
// Uses the tool: ten units ahead of its carrier for a tool that is aimed, else where the carrier is.
bool cSPToolStrategy::ActivateTool(ToolData* tool)
{
    if (tool->mpEffect && !tool->mpEffect->IsRunning()) {
        ToolEffect* const effect = tool->mpEffect;
        if (effect) {
            tool->mpEffect = 0;
            effect->Release();
        }
    }
    if (((cInvItem_s0104_ccd0*)tool)->FUN_0104ccd0() && CanUseToolAt((int)tool, 1, 0)) {
        ToolCarrier* const carrier = tool->mpCarrier;
        cVec3 position;
        if (tool->FUN_0104cd90())
            position = ((ToolSurface*)SP::PlanetModel())->FUN_00b81630(*carrier->GetPosition() + mig59acb0::port59aed0::Rotate(g_15b8c88, *carrier->GetOrientation()) * 10.0f);
        else
            position = ((ToolSurface*)SP::PlanetModel())->FUN_00b81630(*tool->mpCarrier->GetPosition());
        ((ToolManagerView*)SP::ToolManager())->CreateGenericToolEffect(tool);
        ((::cSPToolManager_s0105_0bb0*)SP::ToolManager())->PlayerUseToolStart((cSPToolData*)tool, (float*)&position, 1);
        ((::cSPToolManager*)SP::ToolManager())->TryDeselectAfterUse((cSPSpaceToolData_s0104_e060*)tool);
    }
    return true;
}

struct ToolTargetView_s01053980 { int QueryTarget(); };
struct ToolVtbl2_s01053980 { virtual void s0(); virtual void s1(); virtual int s2(); };
struct SlotVtbl11_s01053980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11();
};
struct SlotVtbl13_s01053980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual int s13();
};
struct StrategyVtbl_s01053980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual int v8(int, int, int); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(int);
};
struct Point_s01053980 { float x, y, z; };
struct tHost_s00ff_c2d0 { int FUN_00ffc2d0(); };                // 0x00ffc2d0
struct C_0104c030_s01053980 { int FUN_0104c030(); };
struct S_0104cce0 { unsigned char get(); };                   // 0x0104cce0
extern "C" unsigned char g_01654c05[];
extern "C" int __cdecl FUN_00ffbe50(...);
extern "C" void* FUN_00c9f060(VObj* p) throw(...);
struct DistObj;
bool FUN_0102aec0(DistObj* self, Vec3* a, Vec3* b);
typedef float (SP::cSPSpaceToolData_s0104_bcc0::*RangeFn_s01053980)();
typedef int (SP::cSPSpaceToolData_s0104_bcc0::*FlagFn_s01053980)();
typedef int (SP::cSPSpaceToolData_s0104_bcc0::*TargetFn_s01053980)(int);
// @ 0x01053980
__declspec(noinline) char cSPToolStrategy::CanUseToolAtLocation(int nToolId, int nTarget, int a3)
{
    int result;
    int tool = nToolId;
    int range;
    int hasTarget;
    unsigned char canUse = ((StrategyVtbl_s01053980*)this)->v8(tool, a3, 0);
    *(unsigned char*)&result = canUse;
    if ((int)SP::GetCurrentGameMode() != (int)g_01654c05) {
        return canUse;
    }
    if (canUse != 0) {
        int inventory = (int)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
        if (*(int*)((char*)tool + 0x114) == (inventory != 0 ? inventory + 52 : 0)) {
            int ufo = (int)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
            if ((unsigned char)((S_0104cce0*)tool)->get() != 0) {
                hasTarget = ((tHost_s00ff_c2d0*)FUN_00ffbe50())->FUN_00ffc2d0();
            } else {
                hasTarget = ((cEmpire_s00c3_0cb0*)FUN_00ffbe50())->FUN_00c30cb0();
            }
            int target = hasTarget;
            int ready = ((S_0104cce0*)tool)->get();
            if ((!((unsigned char)ready == 0 || target == 0) || (range = tool, (unsigned char)((SpaceTool_s0104_cd30*)range)->Get06() != 0)) && target != 0) {
                if (!((((SP::cSPSpaceToolData_s0104_bcc0*)tool)->*reinterpret_cast<RangeFn_s01053980>(&SP::cSPSpaceToolData_s0104_bcc0::GetMaxRange))() == -1.0f)) {
                    SlotVtbl11_s01053980* obj1 = (SlotVtbl11_s01053980*)((ToolVtbl2_s01053980*)target)->s2();
                    Point_s01053980* obj2 = (Point_s01053980*)((SlotVtbl11_s01053980*)(ufo + 52))->s11();
                    Point_s01053980* obj3 = (Point_s01053980*)obj1->s11();
                    float dx = obj3->x - obj2->x;
                    float dy = obj3->y - obj2->y;
                    float dz = obj3->z - obj2->z;
                    if ((float)sqrt((double)(dx * dx + (dy * dy + dz * dz))) > (((SP::cSPSpaceToolData_s0104_bcc0*)tool)->*reinterpret_cast<RangeFn_s01053980>(&SP::cSPSpaceToolData_s0104_bcc0::GetMaxRange))()) {
                        *(unsigned char*)&result = 0;
                        FUN_010527f0_s010527f0(tool, -47424246, a3);
                    }
                }
            } else {
                int buffer[3];
                ((StrategyVtbl_s01053980*)this)->v15((int)&buffer);
                if ((unsigned char)FUN_0102aec0((DistObj*)tool, (Vec3*)((SlotVtbl11_s01053980*)(ufo + 52))->s11(), (Vec3*)&buffer) != 0) {
                    int inRange = (((SP::cSPSpaceToolData_s0104_bcc0*)tool)->*reinterpret_cast<FlagFn_s01053980>(&SP::cSPSpaceToolData_s0104_bcc0::FUN_0104bff0))();
                    if ((unsigned char)inRange == 0) {
                        *(unsigned char*)&result = inRange;
                        FUN_010527f0_s010527f0(tool, -47424246, a3);
                    }
                } else {
                    int object = (int)FUN_00c9f060((VObj*)((SlotVtbl13_s01053980*)SP::GameViewManager())->s13());
                    int allowed;
                    if (object != 0) {
                        allowed = (((SP::cSPSpaceToolData_s0104_bcc0*)tool)->*reinterpret_cast<TargetFn_s01053980>(&SP::cSPSpaceToolData_s0104_bcc0::FUN_0104cdb0))(object);
                    } else {
                        allowed = (((SP::cSPSpaceToolData_s0104_bcc0*)tool)->*reinterpret_cast<FlagFn_s01053980>(&SP::cSPSpaceToolData_s0104_bcc0::FUN_0104c010))();
                    }
                    *(unsigned char*)&result = allowed;
                    if ((unsigned char)allowed == 0) {
                        int eventId = FUN_010527f0_s010527f0(tool, -47424246, a3);
                        if (eventId != 0) {
                            ((SP::cSPUIEventLog*)SP::EventLog())->ModifyEventText(eventId, (const wchar_t*)((C_0104c030_s01053980*)tool)->FUN_0104c030());
                        }
                    }
                }
            }
        }
    }
    return result;
}

// 0x01053bb0: not byte-exact; the byte-exact version is the lifted one in match/slices/s01053bb0/s01053bb0.cpp
void cSPToolStrategy::UpdatePassive()
{
    if (mpActiveObject != nullptr && !mpActiveObject->IsAlive())
        ((ToolStrategy2*)::SP::NounManager())->StopTool(this, mpActiveObject);
}

// ---- lifted byte-exact source from match/slices/s01053bb0/s01053bb0.cpp ----
struct il2c_vc0_s01053bb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct C_0104fa90_s01053bb0 { int FUN_0104fa90(); };

// @ 0x01053bb0
extern "C" void __stdcall FUN_01053bb0(int a4, int a8)
{
    int t1001;
    int t1002;
    int t1007;
    int t1010;
    int t1011;
    t1001 = (int)((a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 320));
    if (t1002 != (int)0) {
        t1007 = (int)((il2c_vc0_s01053bb0*)(t1002))->s4();
        if ((unsigned char)(t1007) == (unsigned char)0) {
            t1010 = (int)FUN_00b3d390((unsigned int)(t1001));
            t1011 = (int)(t1010);
            t1007 = (int)((C_0104fa90_s01053bb0*)(t1011))->FUN_0104fa90();
        }
    }
    return;
}

struct il2c_vc0_s01053be0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s01053be0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int, int);
};
struct il2c_vc2_s01053be0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int, int);
};
extern "C" int __cdecl FUN_00b3d350(...);
typedef int (cPlanetModel_s00b8_15a0::*PlanetPositionFn_s01053be0)(unsigned int);
struct C_00b81780_s01053be0 { int FUN_00b81780(unsigned int, unsigned int, float, float); };
// @ 0x01053be0
Vec3* cSPToolStrategy::FindTestTerrainLocation(Vec3* pOut, int nTarget)
{
    int v_l24[3];
    int v_l12[3];
    int t1010 = (int)((SP::cSPSimulatorSpaceGame*)((int(__cdecl*)(...))&FUN_00ffbe50)())->GetPlayerInventory();
    *(float*)(char*)pOut = (float)(float)0;
    *(float*)((char*)pOut + 4) = (float)(float)0;
    *(float*)((char*)pOut + 8) = (float)(float)0;
    if (t1010 != 0) {
        int t1020 = (int)((il2c_vc0_s01053be0*)(t1010 + 52))->s11();
        (*(float*)&v_l24[0]) = *(float*)t1020;
        (*(float*)&v_l24[1]) = *(float*)((char*)t1020 + 4);
        (*(float*)&v_l24[2]) = *(float*)((char*)t1020 + 8);
        if ((int)FUN_00b3d350() != 0) {
            int t1035 = (int)((SP::cPlanetModel_s00b8_15a0__match*)((int)FUN_00b3d350()))->DirectionToSurfacePosition((cSPVector3 *)((unsigned int)&v_l12), (cSPVector3 const *)((unsigned int)&v_l24));
            *(int*)(char*)pOut = *(int*)t1035;
            *(int*)((char*)pOut + 4) = *(int*)((char*)t1035 + 4);
            *(int*)((char*)pOut + 8) = *(int*)((char*)t1035 + 8);
        }
    } else {
        if ((int)FUN_00b3d350() != 0) {
            int t1049 = (((cPlanetModel_s00b8_15a0*)FUN_00b3d350())->*reinterpret_cast<PlanetPositionFn_s01053be0>(&cPlanetModel_s00b8_15a0::FUN_00b81720))((unsigned int)&v_l12);
            *(int*)(char*)pOut = *(int*)t1049;
            *(int*)((char*)pOut + 4) = *(int*)((char*)t1049 + 4);
            *(int*)((char*)pOut + 8) = *(int*)((char*)t1049 + 8);
        }
    }
    int t1056 = 0;
    for (;;) {
        t1056 = t1056 + 1;
        if ((unsigned char)((int)((il2c_vc1_s01053be0*)(int)this)->s9((int)nTarget, (int)pOut, 1)) == (unsigned char)0) {
            int t1063 = (int)&v_l12;
            int t1068 = (int)((C_00b81780_s01053be0*)((int)FUN_00b3d350()))->FUN_00b81780((unsigned int)t1063, (unsigned int)pOut, (float)((float)(50.0f)), (float)((float)(200.0f)));
            *(int*)(char*)pOut = *(int*)t1068;
            *(int*)((char*)pOut + 4) = *(int*)((char*)t1068 + 4);
            *(int*)((char*)pOut + 8) = *(int*)((char*)t1068 + 8);
            if (t1056 < 1000) {
                continue;
            }
            t1056 = t1056 + 1;
        }
        break;
    }
    if (t1056 > 1000) {
        int t1074 = 0;
        for (;;) {
            t1074 = t1074 + 1;
            if ((unsigned char)((int)((il2c_vc2_s01053be0*)(int)this)->s9((int)nTarget, (int)pOut, 1)) == (unsigned char)0) {
                int t1086 = (((cPlanetModel_s00b8_15a0*)FUN_00b3d350())->*reinterpret_cast<PlanetPositionFn_s01053be0>(&cPlanetModel_s00b8_15a0::FUN_00b81720))((unsigned int)&v_l12);
                *(int*)(char*)pOut = *(int*)t1086;
                *(int*)((char*)pOut + 4) = *(int*)((char*)t1086 + 4);
                *(int*)((char*)pOut + 8) = *(int*)((char*)t1086 + 8);
                if (t1074 < 1000) {
                    continue;
                }
            }
            break;
        }
    }
    return (Vec3*)pOut;
}

// @ 0x01053d50
struct ToolEffectA { int m00, m04, m08, m0c; };
struct ToolEffectB {
    int m00, m04; int mPad08[10];
    void Init(int arg2, ToolEffectA* pA);   // 0x00ad79d0
};
struct ToolEffectObj { void Apply(); };    // 0x00ae09b0
void* __stdcall FUN_00b3d4d0(int key, void* pValue, int flag);          // 0x00b3d4d0

void cSPToolStrategy::AttachToolEffect(const void* pData, int arg2)
{
    ToolEffectA a;
    ToolEffectB b;
    b.Init(arg2, &a);
    void* pEffect = FUN_00b3d4d0(0x5dce504a, &b, 0);
    ((ToolEffectObj*)pEffect)->Apply();
    OnUseResult((int)pData, arg2);
    ((::CActTarget_s00ad_7ad0*)&b)->Dtor();
}

struct IProjectileRef_s01053db0 { virtual void s0(); virtual void s1(); };
namespace SP { class cObstacleManager; cObstacleManager* ObstacleManager(); }
// @ 0x01053db0
bool cSPDefaultBeamTool::StopTool(void* pTool)
{
    int beam = *(int*)((char*)pTool + 292);
    if (beam != 0) {
        FUN_00cb3c70((char*)beam);
        int old = *(int*)((char*)pTool + 292);
        if (old != 0) {
            *(int*)((char*)pTool + 292) = 0;
            ((IProjectileRef_s01053db0*)old)->s1();
        }
    }
    if (((SpaceToolData_s0104_cd50*)pTool)->HasFlag()) {
        FUN_00b78860(SP::ObstacleManager());
    }
    return true;
}

struct BeamTarget_s01053e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11();
};
struct ProjectileRef_s01053e00 { virtual void s0(); virtual void s1(); };
struct SlotQuery_s01053e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual int s46(int);
};
struct VectorHolder_s01053e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12(int);
};
struct PositionSink_s01053e00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(int);
};
extern "C" unsigned char g_013f94d4[];
// @ 0x01053e00
bool cSPDefaultBeamTool::UpdateBeam(void* pTool, float* pos)
{
    int beam = *(int*)((char*)pTool + 292);
    if (beam != 0) {
        if ((unsigned char)((BeamTarget_s01053e00*)beam)->s11() != 0) {
            int old = *(int*)((char*)pTool + 292);
            if (old != 0) {
                *(int*)((char*)pTool + 292) = 0;
                ((ProjectileRef_s01053e00*)old)->s1();
            }
        }
    }
    if (*(int*)((char*)pTool + 292) != 0) {
        int item = *(int*)((char*)pTool + 276);
        int result;
        int buffer[3];
        float target[3];
        do {
            if (item != 0) {
                int query = (int)((SlotQuery_s01053e00*)item)->s46((int)g_013f94d4);
                if (query != 0) {
                    result = ((VectorHolder_s01053e00*)query)->s12((int)&buffer);
                    break;
                }
            }
            result = ((BeamTarget_s01053e00*)*(int*)((char*)pTool + 276))->s11();
        } while (0);
        target[0] = *(float*)result;
        target[1] = *(float*)((char*)result + 4);
        target[2] = *(float*)((char*)result + 8);
        ((PositionSink_s01053e00*)(*(int*)((char*)pTool + 292) + 52))->s14((int)&target);
        ((cDefaultBeamProjectile*)*(int*)((char*)pTool + 292))->FUN_00cb5930(pos);
        return true;
    }
    return false;
}

// ---- lifted byte-exact source from match/slices/s01053ee0/s01053ee0.cpp ----
struct il2c_vc0_s01053ee0 {
    virtual void s0();
    virtual int s1();
};
struct C_00cb61d0_s01053ee0 { int FUN_00cb61d0(); };

// @ 0x01053ee0
extern "C" bool __stdcall FUN_01053ee0(int a4)
{
    int t1001;
    int t1002;
    int t1006;
    bool t1011;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 288));
    if (t1002 != (int)0) {
        ((C_00cb61d0_s01053ee0*)(t1002))->FUN_00cb61d0();
        t1006 = (int)(*(int*)((char*)(t1001) + 288));
        if (t1006 != (int)0) {
            *(int*)((char*)(t1001) + 288) = (int)((int)0);
            ((il2c_vc0_s01053ee0*)(t1006))->s1();
        }
    }
    t1011 = true;
    return (bool)(t1011);
}

struct PositionSink_s01053f20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(int);
};
struct DirectionSource_s01053f20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12();
};
struct DirectionSink_s01053f20 { void m(unsigned int); };
typedef void (DirectionSink_s01053f20::*DirectionSinkFn_s01053f20)(unsigned int);
// @ 0x01053f20
bool cSPDefaultAoETool::UpdateArea(void* pTool, int a8)
{
    if (*(int*)((char*)pTool + 288) != 0) {
        int item = *(int*)((char*)pTool + 276);
        int buffer[3];
        int position;
        do {
            if (item != 0) {
                int query = (int)((SlotQuery_s01053e00*)item)->s46((int)g_013f94d4);
                if (query != 0) {
                    position = ((VectorHolder_s01053e00*)query)->s12((int)&buffer);
                    break;
                }
            }
            int fallback = *(int*)((char*)pTool + 276);
            position = ((BeamTarget_s01053e00*)fallback)->s11();
        } while (0);
        int area = *(int*)((char*)pTool + 288);
        ((PositionSink_s01053f20*)(area + 52))->s14(position);
        int source = *(int*)((char*)pTool + 276);
        int area2 = *(int*)((char*)pTool + 288);
        int slot = *(int*)(area2 + 52) + 60;
        int direction = ((DirectionSource_s01053f20*)source)->s12();
        int sink = area2 + 52;
        (((DirectionSink_s01053f20*)sink)->**(DirectionSinkFn_s01053f20*)&(*(int*)slot))((unsigned int)direction);
    }
    return true;
}

extern "C" int __cdecl FUN_00b3d300(...);
struct C_010537e0_s01053fb0 { bool FUN_010537e0(unsigned int); };
// @ 0x01053fb0
bool cSPScanToolStrategy::ActivateTool(int nToolId)
{
    bool t1006 = ((C_010537e0_s01053fb0*)this)->FUN_010537e0(nToolId);
    if (((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()) != 0) {
        ((SP::cPlayer_s00c7_7380*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->HasFlagOrInsert(91035763);
    }
    return t1006;
}

// ---- lifted byte-exact source from match/slices/s01053ff0/s01053ff0.cpp ----
struct il2c_vc0_s01053ff0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s01053ff0 {
    virtual void s0();
    virtual int s1();
};
void __fastcall FUN_00cb3c70(char*);  // 0x00cb3c70
struct C_00b78860_s01053ff0 { int FUN_00b78860(); };
struct C_01003480_s01053ff0 { void FUN_01003480(); };

// @ 0x01053ff0
extern "C" bool __stdcall FUN_01053ff0(int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    int t1020;
    int t1021;
    int t1027;
    int t1031;
    int t1037;
    int t1040;
    int t1044;
    int t1045;
    bool t1048;
    t1003 = (int)SpaceGameGet();
    t1004 = (int)(t1003);
    t1007 = (int)((::SP::cSPSimulatorSpaceGame*)(t1004))->GetPlayerInventory();
    t1008 = (int)(t1007);
    t1011 = (int)((cSpaceToolView_s00ff_3f10*)(t1008))->GetOtherTool();
    if (t1011 == (int)0) {
        t1014 = (int)SpaceGameGet();
        t1015 = (int)(t1014);
        ((C_01003480_s01053ff0*)(t1015))->FUN_01003480();
    }
    t1020 = (int)((int)(a4));
    t1021 = (int)(*(int*)((char*)(t1020) + 300));
    *(int*)((char*)(t1020) + 300) = (int)((int)0);
    if (t1021 != (int)0) {
        ((il2c_vc0_s01053ff0*)(t1021))->s1();
    }
    t1027 = (int)(*(int*)((char*)(t1020) + 292));
    if (t1027 != (int)0) {
        ::FUN_00cb3c70((char*)(t1027));
        t1031 = (int)(*(int*)((char*)(t1020) + 292));
        if (t1031 != (int)0) {
            *(int*)((char*)(t1020) + 292) = (int)((int)0);
            ((il2c_vc1_s01053ff0*)(t1031))->s1();
        }
    }
    t1037 = (int)(t1020);
    t1040 = (int)((::SpaceToolData_s0104_cd50*)(t1037))->HasFlag();
    if ((unsigned char)(t1040) != (unsigned char)0) {
        t1044 = (int)::SP::ObstacleManager();
        t1045 = (int)(t1044);
        t1040 = (int)((C_00b78860_s01053ff0*)(t1045))->FUN_00b78860();
    }
    t1048 = true;
    return (bool)(t1048);
}

// The scan strategy's UseTool works on the tool passed in and forwards `this` (ecx)
// untouched to the base CanUseToolAtLocation (0x01053980).
struct cSPScanToolCheck_s0105_4080 {
    __forceinline char CanUseToolAtLocation(cSPToolStrategy_s0105_6160* pTool, int nToolId, int nTarget)  // 0x01053980
    { return ((cSPToolStrategy*)this)->CanUseToolAtLocation((int)pTool, nToolId, nTarget); }
    bool UseTool(cSPToolStrategy_s0105_6160* pTool, int nToolId, int nTarget);               // 0x01054080
};

// @ 0x01054080
bool cSPScanToolCheck_s0105_4080::UseTool(cSPToolStrategy_s0105_6160* pTool, int nToolId, int nTarget)
{
    if (pTool->mpEffectRef != nullptr)
        return true;
    return (bool)CanUseToolAtLocation(pTool, nToolId, nTarget);
}

// @ 0x010540b0
bool cSPGetOutOfUFOToolStrategy::CanUseToolAtLocation(int nToolId, int nTarget, int a3)
{
    return cSPToolStrategy::CanUseToolAtLocation(nToolId, nTarget, a3);
}


// @ 0x010540d0
bool cSPGetOutOfUFOToolStrategy::ActivateTool(int nToolId)
{
    if (cSPToolStrategy::ActivateTool((ToolData*)(nToolId))) {
        ShowToolEventLog(nToolId, (const void*)&gZeroVector, 3, 0);
        return true;
    }
    return false;
}

struct il2c_vc0_s01054110 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s01054110 {
    virtual void s0();
};
struct il2c_vc2_s01054110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
struct il2c_vc3_s01054110 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
};
struct il2c_vc4_s01054110 {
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
    virtual void s50(); virtual void s51();
    virtual void s52(int);
};
struct il2c_vc5_s01054110 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_00b30d70(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bebb10_s01054110 { void FUN_00bebb10(); };
extern "C" void __cdecl FUN_00bed920(...);
extern "C" int __cdecl FUN_01002bd0(...);
struct C_010050d0_s01054110 { void FUN_010050d0(unsigned int); };
extern "C" int __cdecl FUN_01021080(...);
struct C_010537e0_s01054110 { int FUN_010537e0(unsigned int); };
// @ 0x01054110
char PlaceColonyTool::DeactivateTool(int param_1)
{
    int t1030;
    if ((unsigned char)((int)((C_010537e0_s01054110*)(int)this)->FUN_010537e0(param_1)) != (unsigned char)0) {
        int t1006 = (int)FUN_01002bd0();
        if (t1006 != 0) {
            if ((int)FUN_01021080() == 0) {
                ((C_010050d0_s01054110*)t1006)->FUN_010050d0(1);
                int t1021 = (int)((SP::cGameNounManager*)((int)SP::NounManager()))->CreateNoun((EA::COM::ClassId)38075144);
                if (t1021 != 0) {
                    t1030 = ((int)((il2c_vc0_s01054110*)t1021)->s3(38076451));
                } else {
                    t1030 = 0;
                }
                if (t1030 != 0) {
                    ((il2c_vc1_s01054110*)t1030)->s0();
                }
                int t1038 = t1030 + 52;
                *(unsigned char*)((char*)t1030 + 166) = 1;
                ((il2c_vc2_s01054110*)t1038)->s21(1);
                ((il2c_vc3_s01054110*)t1030)->s26();
                *(unsigned char*)((char*)t1030 + 272) = 1;
                ((C_00bebb10_s01054110*)t1030)->FUN_00bebb10();
                ((il2c_vc4_s01054110*)(int)SP_GetGameTerrainCursor())->s52(t1038);
                SP::FUN_00bed920((unsigned int)(-42983569), 5);
                ((il2c_vc5_s01054110*)t1030)->s1();
                return true;
            }
        }
    }
    return false;
}

// @ 0x010541f0
char __stdcall FUN_010541f0(int param_1)
{
    (void)param_1;
    Obj* world = (Obj*)SP::GonzagoModelWorld();
    ((VfnII)world->mpVtbl->mSlots[kV18])(world, 0, 5);

    Obj* game = (Obj*)SP_SpaceGameGet();
    if (game) {
        FUN_0067cab0()->SetCursorAttachment(0);
        ((GameObj*)game)->f50d0(0);

        Obj* cursor = (Obj*)SP_GetGameTerrainCursor();
        Obj* t = (Obj*)((VfnP)cursor->mpVtbl->mSlots[kVD4])(cursor);
        Obj* obj;
        if (t) {
            obj = (Obj*)((VfnPI)t->mpVtbl->mSlots[kVB8])(t, 0x2450023);
        } else {
            obj = 0;
        }
        if (obj) {
            ((Vfn0)obj->mpVtbl->mSlots[kV00])(obj);
            ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)obj);
        }
        ((VfnV)cursor->mpVtbl->mSlots[kVD0])(cursor, 0);
        if (obj)
            ((Vfn0)obj->mpVtbl->mSlots[kV04])(obj);
        return 1;
    }
    return 0;
}

struct il2c_vc0_s010542a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc1_s010542a0 {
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
    virtual void s50(); virtual void s51(); virtual void s52();
    virtual int s53();
};
struct il2c_vc2_s010542a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc3_s010542a0 {
    virtual void s0();
};
struct il2c_vc4_s010542a0 {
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
    virtual void s50(); virtual void s51();
    virtual void s52(int);
};
struct il2c_vc5_s010542a0 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_00b30d70(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021080(...);
// @ 0x010542a0
char __stdcall FUN_010542a0(int param_1)
{
    int t1041;
    ((il2c_vc0_s010542a0*)(int)SP::GonzagoModelWorld())->s6(0, 4);
    if ((int)FUN_01002bd0() != 0) {
        int t1013 = (int)FUN_01021080();
        if (t1013 == 0) {
            ((cSPUICursorManager*)((int)((int(__cdecl*)(...))&FUN_0067cab0)()))->SetCursorAttachment((cISPUICursorAttachment *)t1013);
            int t1025 = (int)SP_GetGameTerrainCursor();
            int t1032 = (int)((il2c_vc1_s010542a0*)t1025)->s53();
            if (t1032 != 0) {
                t1041 = ((int)((il2c_vc2_s010542a0*)t1032)->s46(38076451));
            } else {
                t1041 = 0;
            }
            if (t1041 != 0) {
                ((il2c_vc3_s010542a0*)t1041)->s0();
                ((SP::cGameNounManager*)((int)SP::NounManager()))->RemoveNoun((SP::cGameData *)t1041);
            }
            ((il2c_vc4_s010542a0*)t1025)->s52(0);
            if (t1041 != 0) {
                ((il2c_vc5_s010542a0*)t1041)->s1();
            }
            return true;
        }
    }
    return false;
}

struct il2c_vc0_s01054350 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s01054350 {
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
    virtual void s50(); virtual void s51(); virtual void s52();
    virtual int s53();
};
struct il2c_vc2_s01054350 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc3_s01054350 {
    virtual void s0();
};
struct il2c_vc4_s01054350 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int, int);
};
struct il2c_gm5_s01054350 { void m(unsigned int); };
typedef void (il2c_gm5_s01054350::*il2c_gp5_s01054350)(unsigned int);
struct il2c_vc6_s01054350 {
    virtual void s0();
    virtual int s1();
};
extern "C" int __cdecl FUN_00b30d70(...);
struct C_0104fa90_s01054350 { void FUN_0104fa90(unsigned int); };
// @ 0x01054350
__declspec(noinline) void ToolStrategy2::StopTool(void* param_2, void* param_3)
{
    int t1005 = *(int*)((char*)param_2 + 320);
    if (t1005 != 0) {
        if ((unsigned char)((int)((il2c_vc0_s01054350*)t1005)->s4()) == (unsigned char)0) {
            ((C_0104fa90_s01054350*)((int)((int(__cdecl*)(...))&FUN_00b3d390)()))->FUN_0104fa90((unsigned int)param_2);
        }
    }
    int t1024 = (int)((il2c_vc1_s01054350*)(int)SP_GetGameTerrainCursor())->s53();
    if (t1024 != 0) {
        t1024 = (int)((il2c_vc2_s01054350*)t1024)->s46(38076451);
        if (t1024 != 0) {
            ((il2c_vc3_s01054350*)t1024)->s0();
            int t1046 = ((int)(*(int*)t1024)) + 92;
            int t1047 = (int)((il2c_vc4_s01054350*)this)->s9((int)param_2, (int)param_3, 0);
            (((il2c_gm5_s01054350*)t1024)->*(*(il2c_gp5_s01054350*)&(*(int*)t1046)))((unsigned int)(((int)((unsigned char)t1047))));
            t1024 = (int)((il2c_vc6_s01054350*)t1024)->s1();
        }
    }
}

// The space tool as its strategies use it. SP::cSPSpaceToolData has these members, 8 bytes and more too low.
struct cStrategyTool {
    uint8_t mPad000[0x114];
    SP::cSpatialObject* mpToolOwner;                // +0x114
    SP::cSpatialObject* mpToolTarget;               // +0x118
    uint8_t mPad11c[0x124 - 0x11c];
    EA::AutoRefCount<class cToolBeam> mpBeam;       // +0x124
    uint8_t mPad128[0x144 - 0x128];
    float mDamageMultiplier;                        // +0x144
    float mRangeMultiplier;                         // +0x148
    float mProjectileScale;                         // +0x14c
    uint8_t mPad150[0x154 - 0x150];
    Vector3 mDragOrigin;                            // +0x154
    Vector3 mDragEnd;                               // +0x160
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mDragEffect;  // +0x16c
};

// A projectile as the tools launch it.
class cLaunchedProjectile : public SP::cGameData, public SP::cSpatialObject {
public:
    virtual void Init(cStrategyTool* pTool, int nMinDamage, int nMaxDamage, float fDamageArea, int nDamageType, float fScale);  // slot 21
};
struct FlakProjectile {                                                 // defined in SPGonzago/SPWeapons.cpp
    void SetVerticalRocket(const uint32_t* pVelocity, float height);    // 0x00cb7ba0
    void SetStraightLine(const uint32_t* pVelocity, char bLobbed);      // 0x00cb7c20
};
namespace N_cc0870 {                                                    // defined in SPGonzago/SPWeapons.cpp
struct cSpatialObject;
struct V3;
class cToolProjectile {
public:
    void SetupPathFollowing(float fSpeed, cSpatialObject* pTarget, const V3& position);  // 0x00cc0870
};
}
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };           // 0x00ce6950, folded with the tool's damage type getter
struct Ctx_s0104_be50 { float GetSpeed(); };                            // 0x0104be50

// Vector helpers of LaunchProjectile.
static inline void Assign_s0105_43e0(Vector3& destination, const Vector3& source)
{
    destination.x = source.x;
    destination.y = source.y;
    destination.z = source.z;
}
static inline Vector3 Scaled_s0105_43e0(const Vector3& v, float scale)
{
    Vector3 scaled;
    scaled.x = v.x * scale;
    scaled.y = v.y * scale;
    scaled.z = v.z * scale;
    return scaled;
}
static inline float Dot_s0105_43e0(const Vector3& a, const Vector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline float Length_s0105_43e0(const Vector3& v)
{
    return sqrtf(Dot_s0105_43e0(v, v));
}
static inline cSPVector3 Normalized_s0105_43e0(const Vector3& v)
{
    return Scaled_s0105_43e0(v, 1.0f / Length_s0105_43e0(v));
}
static inline void Normalize_s0105_43e0(cSPVector3& v)
{
    const float zz = v.z * v.z;
    const float yy = v.y * v.y;
    const float lengthSquared = zz + yy + v.x * v.x;
    Assign_s0105_43e0(v, Scaled_s0105_43e0(v, 1.0f / sqrtf(lengthSquared)));
}
static inline cSPVector3 Difference_s0105_43e0(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static inline cSPVector3 Cross_s0105_43e0(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static inline void SetRotationAbout_s0105_43e0(Quaternion& rotation, const Vector3& axis, const float& angle)
{
    const float half = angle * 0.5f;
    const float sine = sinf(half);
    const Vector3 v = Scaled_s0105_43e0(axis, sine);
    rotation.x = v.x;
    rotation.y = v.y;
    rotation.z = v.z;
    rotation.w = cosf(half);
}
static inline cSPVector3 Rotated_s0105_43e0(const Vector3& v, const Matrix33& m)
{
    cSPVector3 rotated;
    rotated.x = v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x;
    rotated.y = v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y;
    rotated.z = v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z;
    return rotated;
}
static inline float GrownBy_s0105_43e0(float growth, float amount)
{
    float scale = amount;
    scale *= growth;
    scale += 1.0f;
    return scale;
}

// @ 0x010543e0
namespace SP {
void LaunchProjectile(cSPSpaceToolData* pToolData, cDefaultToolProjectile* pDefaultProjectile, cSPVector3 const& origin, cSPVector3 const& target)
{
    cStrategyTool* pTool = (cStrategyTool*)pToolData;
    cLaunchedProjectile* pProjectile = (cLaunchedProjectile*)pDefaultProjectile;

    int nDamageType;
    switch ((int)((cStarRecordRef_s00ce_6950*)pTool)->GetCommContext()) {
    case 0xcb738c11: nDamageType = 10; break;
    case 0x87fbadc9: nDamageType = 13; break;
    case 0xfd1ed941: nDamageType = 11; break;
    case 0x188b10a2: nDamageType = 15; break;
    case 0x1d128dd5: nDamageType = 4; break;
    default: nDamageType = 0; break;
    case 0x732ed233: nDamageType = 16; break;
    case 0x543f8e29: nDamageType = 12; break;
    case 0x229300a9: nDamageType = 14; break;
    }

    const float fScale = GrownBy_s0105_43e0(((::SpaceTool_s0104_bdd0*)pTool)->Get01() - 1.0f, pTool->mProjectileScale);
    pProjectile->Init(pTool, (int)(((Strategy_s00ce_6940*)pTool)->GetRate() * pTool->mDamageMultiplier),
                      (int)(((::SpaceTool_s0104_bdc0*)pTool)->Get0b() * pTool->mDamageMultiplier),
                      ((::SpaceTool_s0104_bdb0*)pTool)->Get02(), nDamageType, fScale);
    pProjectile->SetPosition(origin);
    cSPVector3 direction = Difference_s0105_43e0(target, origin);
    Normalize_s0105_43e0(direction);

    // These three motions follow a path to the target, and so does any homing tool that has one.
    const bool bFollowsPath = pToolData->GetProjectileMotion() == cSPSpaceToolData::kMotionICBM
        || pToolData->GetProjectileMotion() == cSPSpaceToolData::kMotionCruise
        || pToolData->GetProjectileMotion() == cSPSpaceToolData::kMotionStrikeDown;
    if ((((::SpaceTool_s0104_cd30*)pTool)->Get06() && pTool->mpToolTarget) || bFollowsPath) {
        SP::cSpatialObject* const pTarget = pTool->mpToolTarget;
        ((N_cc0870::cToolProjectile*)pProjectile)->SetupPathFollowing(((Ctx_s0104_be50*)pTool)->GetSpeed(), (N_cc0870::cSpatialObject*)pTarget, (const N_cc0870::V3&)target);
        return;
    }
    if (((SpaceTool*)pTool)->Get08()) {
        // Lobbed: the launch direction is turned upwards by the tool's angle, about the axis across the shot.
        const float fAngle = ((::SpaceTool_s0104_bee0*)pTool)->Get09();
        Normalize_s0105_43e0(direction);
        const cSPVector3 axis = Normalized_s0105_43e0(Cross_s0105_43e0(Normalized_s0105_43e0(origin), direction));
        cSPVector3 forward;
        Matrix33 matrix;
        {
            Quaternion rotation;
            SetRotationAbout_s0105_43e0(rotation, axis, fAngle * 0.017453292f);
            Assign_s0105_43e0(forward, Normalized_s0105_43e0(Cross_s0105_43e0(axis, Normalized_s0105_43e0(origin))));
            Matrix3FromQuaternion(&matrix, rotation);
        }
        const float fSpeed = ((Ctx_s0104_be50*)pTool)->GetSpeed();
        const cSPVector3 velocity = Scaled_s0105_43e0(Rotated_s0105_43e0(forward, matrix), fSpeed);
        ((FlakProjectile*)pProjectile)->SetStraightLine((const uint32_t*)&velocity, 1);
    } else {
        const float fSpeed = ((Ctx_s0104_be50*)pTool)->GetSpeed();
        const cSPVector3 velocity = Scaled_s0105_43e0(direction, fSpeed);
        ((FlakProjectile*)pProjectile)->SetStraightLine((const uint32_t*)&velocity, 0);
    }
}
}  // namespace SP

// The beam noun (SP::cDefaultBeamProjectile) with retail's base classes.
class cToolBeam : public SP::cGameData, public SP::cSpatialObject {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void* AsInterface(EA::COM::InterfaceId);
    virtual void Init(cStrategyTool* pTool, int nDamage, float fDamageArea, float fScale);        // slot 21

    uint8_t mPad0b8[0x158 - 0x0b8];
    float mMaxBeamLength;                           // +0x158
};

typedef void (Projectile_s00cb_3d00::*SetBeamFlagFn)(unsigned char);

// @ 0x01054ec0
bool cSPDefaultBeamTool::CreateBeam(cStrategyTool* pTool, const Vector3& target)
{
    SP::cSpatialObject* pOwner = pTool->mpToolOwner;
    SP::cCombatant* pSource = pOwner ? (SP::cCombatant*)pOwner->AsInterface((EA::COM::InterfaceId)0x13f94d4) : 0;
    if (pSource) {
        SP::cGameNounManager* pNounManager = SP::NounManager();
        SP::cGameData* pNoun = pNounManager->CreateNoun((EA::COM::ClassId)0x24630d7);
        EA::AutoRefCount<cToolBeam> pBeam(pNoun ? (cToolBeam*)pNoun->AsInterface((EA::COM::InterfaceId)0x24630ce) : 0);

        const float fMaxScale = ((SpaceTool_s0104_bdd0*)pTool)->Get01();
        const float fAddedScale = (fMaxScale - 1.0f) * pTool->mProjectileScale;
        pBeam->Init(pTool, (int)(((Strategy_s00ce_6940*)pTool)->GetRate() * pTool->mDamageMultiplier),
                    ((SpaceTool_s0104_bdb0*)pTool)->Get02(),
                    fAddedScale + 1.0f);
        (((Projectile_s00cb_3d00*)pBeam.get())->*(SetBeamFlagFn)&Projectile_s00cb_3d00::SetA)(((S_0104cd00*)pTool)->get());
        ((Projectile_s00cb_3ce0*)pBeam.get())->SetB(((SpaceTool_s0104_cd10*)pTool)->Get05());
        pBeam->mMaxBeamLength = (float)((SP::cSPSpaceToolData_s0104_bcc0*)pTool)->GetMaxRange();
        pBeam->SetPosition(pTool->mpToolOwner->GetPosition());
        pBeam->SetPoliticalID(pSource->GetOwner());
        ((cDefaultBeamProjectile*)pBeam.get())->FUN_00cb5770(pSource, (float*)&target);
        pTool->mpBeam = pBeam;
        return true;
    }
    return false;
}

struct il2c_vc0_s01055040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s01055040 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s01055040 {
    virtual void s0();
};
struct il2c_vc3_s01055040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_gm4_s01055040 { void m(unsigned int); };
typedef void (il2c_gm4_s01055040::*il2c_gp4_s01055040)(unsigned int);
struct il2c_vc5_s01055040 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_gm6_s01055040 { void m(unsigned int); };
typedef void (il2c_gm6_s01055040::*il2c_gp6_s01055040)(unsigned int);
struct il2c_vc7_s01055040 {
    virtual void s0();
};
struct il2c_vc8_s01055040 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s01055040 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013f94d4[];
struct C_00b20c60_s01055040 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
// @ 0x01055040
char __stdcall FUN_01055040(void* param_1, void* param_2)
{
    int t1023, t1054;
    if ((int)(*(int*)((char*)param_1 + 276)) != 0) {
        int t1049 = (int)((il2c_vc0_s01055040*)*(int*)((char*)param_1 + 276))->s46((int)g_013f94d4);
        if (t1049 != 0) {
            int t1013 = (int)SP::NounManager();
            int t1014 = (int)((SP::cGameNounManager*)((C_00b20c60_s01055040*)t1013))->CreateNoun((EA::COM::ClassId)68579718);
            if (t1014 != 0) {
                t1023 = ((int)((il2c_vc1_s01055040*)t1014)->s3(68579732));
            } else {
                t1023 = 0;
            }
            if (t1023 != 0) {
                ((il2c_vc2_s01055040*)t1023)->s0();
            }
            ((cDefaultAoEArea*)t1023)->FUN_00cb5cf0((void *)param_1);
            int t1040 = *(int*)((char*)t1023 + 52) + 56;
            int t1041 = (int)((il2c_vc3_s01055040*)(((int)(*(int*)((char*)param_1 + 276)))))->s11();
            int t1045 = (t1023 + 52);
            (((il2c_gm4_s01055040*)(t1045))->*(*(il2c_gp4_s01055040*)&(*(int*)t1040)))((unsigned int)(t1041));
            int t1053 = *(int*)t1023 + 72;
            (((il2c_gm6_s01055040*)t1023)->*(*(il2c_gp6_s01055040*)&(*(int*)t1053)))((unsigned int)(((int)((il2c_vc5_s01055040*)t1049)->s4())));
            ((cDefaultAoEArea*)t1023)->FUN_00cb6090();
            int t1066 = *(int*)((char*)param_1 + 288);
            if (t1023 != t1066) {
                ((il2c_vc7_s01055040*)t1023)->s0();
                *(int*)((char*)param_1 + 288) = t1023;
                if (t1066 != 0) {
                    ((il2c_vc8_s01055040*)t1066)->s1();
                }
            }
            ((il2c_vc9_s01055040*)t1023)->s1();
            return true;
        }
    }
    return false;
}

struct il2c_vc0_s01055130 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s01055130 {
    virtual void s0(); virtual void s1();
};
struct C_00b78860_s01055130 { void FUN_00b78860(); };
// @ 0x01055130
char __stdcall FUN_01055130(void* param_1)
{
    if (*(int*)((char*)param_1 + 296) != 0) {
        int t1002 = *(volatile int*)((char*)param_1 + 296);
        if (t1002 != 0) {
            int t1005 = (int)((il2c_vc0_s01055130*)t1002)->s3(289555174);
            if (t1005 != 0) {
                ((Abducted*)t1005)->SetState(2);
            }
        }
    }
    int t1012 = *(int*)((char*)param_1 + 292);
    if (t1012 != 0) {
        FUN_00cb3c70((char *)t1012);
        int t1016 = *(int*)((char*)param_1 + 292);
        if (t1016 != 0) {
            *(int*)((char*)param_1 + 292) = 0;
            ((il2c_vc1_s01055130*)t1016)->s1();
        }
    }
    if ((unsigned char)((int)((SpaceToolData_s0104_cd50*)(int)param_1)->HasFlag()) != (unsigned char)0) {
        ((C_00b78860_s01055130*)(int)SP::ObstacleManager())->FUN_00b78860();
    }
    return true;
}

static __forceinline cSPVector3 Normalized_s0105_54c0(cSPVector3 v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    return v;
}

// @ 0x010554c0
bool cSPDragInputProjectileToolStrategy::OnMouseUp(cSpaceToolData_s0105_54c0__tools* pTool)
{
    bool bResult = false;

    if (pTool->mpEffect != 0) {
        pTool->mpEffect->Slot0c(0);
        if (pTool->mpEffect != 0) {
            IEffect_s0105_54c0__tools* pOld = pTool->mpEffect;
            pTool->mpEffect = 0;
            pOld->Release();
        }
    }

    Vector3* pressedAt = &pTool->mPressedAt;
    if (pressedAt->x != gZeroVector.x
        || pressedAt->y != gZeroVector.y
        || pressedAt->z != gZeroVector.z) {
        cGameNounManager_s0105_54c0__tools* pNounManager = ((cGameNounManager_s0105_54c0__tools*)::SP::NounManager());
        cSPNoun_s0105_54c0__tools* pNoun = pNounManager->CreateNoun(0x24270c5);
        void* pProjectile = (pNoun != 0) ? pNoun->Slot0c(0x24270c4) : 0;

        Vector3* pOwnerPosition = pTool->mpToolOwner->GetPosition();
        Vector3 origin;
        origin.x = pOwnerPosition->x;
        origin.y = pOwnerPosition->y;
        origin.z = pOwnerPosition->z;
        LaunchProjectile(pTool, pProjectile, &origin, &pTool->mPressedAt);

        EA::AutoRefCount<IEffect_s0105_54c0__tools> pEffect;
        if (((cEffectsManager_s0105_54c0__tools*)SP::EffectsManager())->CreateEffect((uint32_t)((::cSpaceToolData_s0105_54c0__tools_s0104_bf40*)pTool)->GetEffectId(), pEffect.AsPPTypeParam())) {
            cSPVector3 delta(pressedAt->x - origin.x, pressedAt->y - origin.y, pressedAt->z - origin.z);
            cSPVector3 facing = Normalized_s0105_54c0(delta);

            XformMsg_s0105_54c0__tools msg;
            msg.mFlags |= 4;
            msg.mCount += 1;
            msg.mPosition = origin;
            Matrix3Rows_s0105_54c0__tools basis;
            msg.mBasis = *Matrix3FromFacingAndUp_s0105_54c0__tools(&basis, &facing, &origin);
            msg.mFlags |= 2;
            msg.mCount += 1;

            pEffect->Send(&msg);
            pEffect->Detach(0);
        }
        bResult = true;
    }

    *pressedAt = gZeroVector;
    pTool->mReleasedAt = gZeroVector;
    return bResult;
}

// @ 0x01055790
bool cSPDeepSpaceProjectileToolStrategy::StartTool(cSpaceToolData_s0105_54c0__tools* pTool, const Vector3* pDirection, void* pParam)
{
    bool bResult = false;
    if (pDirection->x != gZeroVector.x || pDirection->y != gZeroVector.y
        || pDirection->z != gZeroVector.z) {
        cGameNounManager_s0105_54c0__tools* pNounManager = ((cGameNounManager_s0105_54c0__tools*)::SP::NounManager());
        cSPNoun_s0105_54c0__tools* pNoun = pNounManager->CreateNoun(0x24270c7);
        void* pProjectile = (pNoun != 0) ? pNoun->Slot0c(0x24270c6) : 0;

        float fInv = 1.0f / sqrtf(pDirection->y * pDirection->y
                                  + (pDirection->x * pDirection->x
                                     + pDirection->z * pDirection->z));
        Vector3 velocity;
        velocity.x = pDirection->x * fInv;
        velocity.y = pDirection->y * fInv;
        velocity.z = pDirection->z * fInv;
        velocity.x *= 2000.0f;
        velocity.y *= 2000.0f;
        velocity.z *= 2000.0f;

        LaunchProjectile(pTool, pProjectile, &velocity, pDirection);
        bResult = true;
    }
    return bResult;
}

// @ 0x01055890
namespace Simulator_s0105_54c0 {
void RegisterStaticRegistrations()
{
    STATIC_REGISTRATION(0)
    STATIC_REGISTRATION(1)
    STATIC_REGISTRATION(2)
    STATIC_REGISTRATION(3)
    STATIC_REGISTRATION(4)
    STATIC_REGISTRATION(5)
    STATIC_REGISTRATION(6)
    STATIC_REGISTRATION(7)
    STATIC_REGISTRATION(8)
    STATIC_REGISTRATION(9)
    STATIC_REGISTRATION(10)
    STATIC_REGISTRATION(11)
    STATIC_REGISTRATION(12)
    STATIC_REGISTRATION(13)
    STATIC_REGISTRATION(14)
    STATIC_REGISTRATION(15)
    STATIC_REGISTRATION(16)
    STATIC_REGISTRATION(17)
    STATIC_REGISTRATION(18)
    STATIC_REGISTRATION(19)
    STATIC_REGISTRATION(20)
    STATIC_REGISTRATION(21)
    STATIC_REGISTRATION(22)
    STATIC_REGISTRATION(23)
    STATIC_REGISTRATION(24)
    STATIC_REGISTRATION(25)
    STATIC_REGISTRATION(26)
    STATIC_REGISTRATION(27)
}
}  // namespace Simulator_s0105_54c0

struct S1_010568b0;
struct S2_010568b0;
struct S3_010568b0;
struct il2c_vc10_s010568b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
extern "C" int g_016e1ce8;
extern "C" int g_016e1cec;
extern "C" int g_016e1cf0;
extern "C" unsigned char g_016e1d18[];
extern "C" unsigned char g_016e1d90[];
extern "C" int g_016e1e2c;
extern "C" int g_016e1e30;
extern "C" int g_016e1e34;
extern "C" int g_016e1f94;
extern "C" int g_016e1f98;
extern "C" int g_016e1f9c;
extern "C" unsigned char g_016e2090[];
extern "C" int __cdecl FUN_004eb930(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c389c0_s010568b0 { void FUN_00c389c0(unsigned int, unsigned int); };
struct C_00c73cf0_s010568b0 { void FUN_00c73cf0(unsigned int); };
struct C_01050640_s010568b0 { S2_010568b0* FUN_01050640(S3_010568b0*); };
struct S1_010568b0 {
    void FUN_00c75630();
};
struct S2_010568b0 {
    virtual void v0();
    virtual void v1();
};
struct S6_010568b0 {
    int f_0;
};
struct S3_010568b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6();
    char pad_4[272];
    S6_010568b0 f_114;
    char pad_118[40];
    S2_010568b0* f_140;
};
struct S4_010568b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual int v46(int);
};
struct S5_010568b0 {
    void FUN_00c389c0(unsigned int, unsigned int);
};
struct S8_010568b0 {
    int f_0;
    int f_4;
    int f_8;
};
struct S9_010568b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
};
struct B1_010568b0 {
    void FUN_00421c80(unsigned int);
    void FUN_00421cf0();
    int m[16];
};
class cFeedbackEvent;
cFeedbackEvent* __fastcall Fn_00b71fb0(char* self, int edx, cFeedbackEvent* pSource, uint32_t arg);   // 0x00b71fb0
struct FeedbackQueue_s010568b0 {};
union FeedbackCast_s010568b0 {
    cFeedbackEvent* (__fastcall* f)(char*, int, cFeedbackEvent*, uint32_t);
    void (FeedbackQueue_s010568b0::*m)(unsigned int, unsigned int);
};

// @ 0x010568b0
__declspec(noinline) bool __stdcall StartTool_568b0(cSPToolStrategy_s0105_6160* self, int nTarget, int nFlags)
{
    B1_010568b0 n1;
    S6_010568b0* obj1 = &(*(S3_010568b0**)&self)->f_114;
    S4_010568b0* obj2 = (S4_010568b0*)obj1->f_0;
    if (obj2 != 0) {
        S5_010568b0* obj3 = (S5_010568b0*)obj2->v46(-1338788861);
        if (obj3 != 0) {
            obj3->FUN_00c389c0(1, 0);
            ((SP::cSPTimer*)((int)obj3 + 1776))->Stop();
        }
    }
    if ((*(S3_010568b0**)&self) != 0) {
        C_00c73cf0_s010568b0* obj4 = (C_00c73cf0_s010568b0*)((int(__cdecl*)(...))&FUN_01021260)();
        S9_010568b0* obj5 = (S9_010568b0*)(*(S3_010568b0**)&self)->f_140;
        if (obj5 != 0) {
            obj5->v3(0);
            S2_010568b0* obj6 = (*(S3_010568b0**)&self)->f_140;
            if (obj6 != 0) {
                (*(S3_010568b0**)&self)->f_140 = 0;
                obj6->v1();
            }
        }
        if ((*(S3_010568b0**)&self)->f_140 == 0) {
            S2_010568b0* obj7 = ((C_01050640_s010568b0*)((int(__cdecl*)(...))&FUN_00b3d390)())->FUN_01050640((*(S3_010568b0**)&self));
            S2_010568b0* obj8 = (*(S3_010568b0**)&self)->f_140;
            S2_010568b0* obj9 = obj7;
            if (obj9 != obj8) {
                if (obj9 != 0) {
                    obj9->v0();
                }
                (*(S3_010568b0**)&self)->f_140 = obj9;
                if (obj8 != 0) {
                    obj8->v1();
                }
            }
        }
        S8_010568b0* obj10 = (S8_010568b0*)(*(S3_010568b0**)&self)->v6();
        if (obj10->f_0 == g_016e1f94) {
            if (obj10->f_4 == g_016e1f98) {
                if (obj10->f_8 == g_016e1f9c) {
                    ((C_00c75630*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c75630();
                    return true;
                }
            }
        }
        S8_010568b0* obj11 = (S8_010568b0*)(*(S3_010568b0**)&self)->v6();
        if (obj11->f_0 == g_016e1ce8) {
            if (obj11->f_4 == g_016e1cec) {
                if (obj11->f_8 == g_016e1cf0) {
                    if (obj4 == 0) {
                        return true;
                    }
                    obj4->FUN_00c73cf0(1);
                    return true;
                }
            }
        }
        S8_010568b0* obj12 = (S8_010568b0*)(*(S3_010568b0**)&self)->v6();
        if (obj12->f_0 == g_016e1e2c) {
            if (obj12->f_4 == g_016e1e30) {
                if (obj12->f_8 == g_016e1e34) {
                    int r1 = ((int(__cdecl*)(...))&FUN_00c9f040)(obj1);
                    if (r1 == 0) {
                        return true;
                    }
                    ((C_00c389c0_s010568b0*)r1)->FUN_00c389c0(1, 1);
                    ((SP::cSPTimer*)(r1 + 1776))->Restart();
                    return true;
                }
            }
        }
        if ((unsigned char)FUN_004eb930((*(S3_010568b0**)&self)->v6(), g_016e1d18) != 0) {
            int r2 = ((int(__cdecl*)(...))&FUN_00c9f040)(obj1);
            if (r2 != 0) {
                ((CSlot38_s00bf_c470*)(r2 + 1288))->DoC470(true);
                ((SP::cSPTimer*)(r2 + 1744))->Restart();
                return true;
            }
        } else {
            if ((unsigned char)FUN_004eb930((*(S3_010568b0**)&self)->v6(), g_016e1d90) != 0) {
                ((SlotMessage*)&n1)->Construct(63298503);
                ((il2c_vc10_s010568b0*)FUN_0067dcc0())->s5(*&n1.m[12], (int)&n1.m, 0);
                n1.FUN_00421cf0();
                return true;
            }
            if ((unsigned char)FUN_004eb930((*(S3_010568b0**)&self)->v6(), g_016e2090) != 0) {
                {
                    FeedbackCast_s010568b0 post = { &Fn_00b71fb0 };
                    (((FeedbackQueue_s010568b0*)((int(__cdecl*)(...))&FUN_00b3d510)())->*post.m)(obj1->f_0, 0);
                }
            }
        }
    }
    return true;
}

// @ 0x01056b50
bool cSPDefaultAoETool_s0105_6160::StartTool(int nToolId, int nTarget, int nFlags)
{
    cSPToolStrategy_s0105_6160* other = (cSPToolStrategy_s0105_6160*)nToolId;
    if (StartTool_568b0(other, nTarget, nFlags)) {
        cSPSpaceInventoryItem_s0105_6160* mi = other->mpTargetItem;
        if (mi != nullptr) {
            int r = (int)mi->vb8((const void*)&g_13f94d4);
            if (r != 0 && other->mpAreaEffect == nullptr) {
                v48(nToolId, nTarget);
            }
        }
    }
    return true;
}

// The strategy's CanUseTool overrides are __thiscall members that work on the tool passed in;
// this one forwards `this` (ecx) untouched to the base check at 0x01056160.
struct cSPToolStrategyCheck_s0105_6bb0 {
    bool CanUseTool_56160(cSPToolStrategy_s0105_6160* self, int nTarget, int* pOut);  // 0x01056160
    bool CanUseTool_56bb0(cSPToolStrategy_s0105_6160* self, int nTarget, int* pOut);  // 0x01056bb0
};

// @ 0x01056bb0
bool cSPToolStrategyCheck_s0105_6bb0::CanUseTool_56bb0(cSPToolStrategy_s0105_6160* self, int nTarget, int* pOut)
{
    if (CanUseTool_56160(self, nTarget, pOut)) {
        cSPSimulatorSpaceGame_s0105_6160* game = (cSPSimulatorSpaceGame_s0105_6160*)SpaceGameGet();
        void* inv = game->GetPlayerInventory();
        int item = (int)((cSpaceToolView_s00ff_3f10*)inv)->GetOtherTool();
        if (item != 0) {
            cSPInteractableObject* obj = (cSPInteractableObject*)item;
            if (obj->mObjectType != 3)
                return true;
        }
    }
    return false;
}

// @ 0x01056bf0
bool __stdcall CanUseTool_56bf0(cSPToolStrategy_s0105_6160* self, int nTarget, int* pOut)
{
    if (CanUseTool_56160(self, nTarget, pOut)) {
        cSPSpaceInventoryItem_s0105_6160* item = self->mpTargetItem;
        if (item != nullptr) {
            cSPSpaceInventoryItem_s0105_6160* obj = (cSPSpaceInventoryItem_s0105_6160*)item->vb8((const void*)0xb033b403);
            if (obj != nullptr && obj->mFlags714 == 0) {
                if (obj->mEnergyCurrent > obj->mEnergyMax)
                    return true;
                if (pOut != nullptr)
                    *pOut = GetTextAt_4c4f0(FUN_00b3d390(0x13));
            }
        }
    }
    return false;
}

// @ 0x01056c70
bool cSPRepairAOEToolStrategy::StartTool(int nToolId, int nTarget, int nFlags)
{
    if (StartTool_568b0((cSPToolStrategy_s0105_6160*)nToolId, nTarget, nFlags)) {
        v30(nToolId, nTarget, 3, 0);
        return true;
    }
    return false;
}

// @ 0x01056cb0
bool __stdcall CanUseTool_56cb0(cSPToolStrategy_s0105_6160* self, int nTarget, int* pOut)
{
    if (CanUseTool_56160(self, nTarget, pOut)) {
        cSPSpaceInventoryItem_s0105_6160* item = self->mpTargetItem;
        if (item != nullptr) {
            cSPSpaceInventoryItem_s0105_6160* obj = (cSPSpaceInventoryItem_s0105_6160*)item->vb8((const void*)&g_13f94d4);
            if (obj != nullptr) {
                float stored = obj->mValue38;
                float other = obj->v58();
                if (stored < other)
                    return true;
                if (pOut != nullptr)
                    *pOut = GetTextAt_4c4f0(FUN_00b3d390(0x14));
            }
        }
    }
    return false;
}

// The player's UFO, a noun with a place in the world.
struct cToolUFO {
    SP::cGameData mNoun;
    SP::cSpatialObject mSpatial;                    // +0x34
};

struct cAppSystemFlags {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10();
    virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24();
    virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual void Slot38();
    virtual void Slot3c(); virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c();
    virtual bool IsRestricted();                                        // +0x50
};
struct cScanValues_1057bd0 {
    int32_t GetValue(int32_t nIndex);                                   // 0x0104c4f0
};
struct cCellGrid { int32_t CellFromDirection(float* dir); };            // 0x00b894a0, SPGonzago/SPPlanetModel.cpp

__forceinline bool BaseCanUseTool(cSPToolStrategy_s0105_6160* pTool, bool bShowErrors, int* pnReason)   // 0x01056160
{ return ((bool (__stdcall*)(cSPToolStrategy_s0105_6160*, bool, int*))&CanUseTool_56160)(pTool, bShowErrors, pnReason); }
static __forceinline cToolUFO* GetToolUFO()
{ return (cToolUFO*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory(); }

// @ 0x01056d30
bool __stdcall CanUseTool_56d30(cSPToolStrategy_s0105_6160* pTool, bool bShowErrors, int* pnReason)
{
    if (BaseCanUseTool(pTool, bShowErrors, pnReason)) {
        const int nContext = GetUniverseContext();
        SP::GetActivePlanet();
        if (nContext == 0) {
            cToolUFO* pUFO = GetToolUFO();
            const float fGround = SP::GetTerrainHeightForUFO((float*)&pUFO->mSpatial.GetPosition());
            const cSPVector3& ufoPosition = pUFO->mSpatial.GetPosition();
            const float fAltitude = sqrtf(ufoPosition.x * ufoPosition.x + ufoPosition.y * ufoPosition.y + ufoPosition.z * ufoPosition.z) - fGround;
            const float fMaxAltitude = ((cBiomeSub_s00fb_7ba0*)GetUFOKinestheticsTuning())->GetA();

            if (((GameDataBig*)SP::NounManager())->CountList((cGameData*)0x24270c5) == 0) {
                cSPVector3 landing = GetToolUFO()->mSpatial.GetPosition();
                if (((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0(&landing.x)) {
                    SetErrorEvent(pTool, 0x85af2a11, bShowErrors);
                    if (pnReason)
                        *pnReason = ((cScanValues_1057bd0*)SP::ToolManager())->GetValue(0x15);
                    return false;
                }

                landing = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(landing);
                cCity_s00bd_91e0* pCity = (cCity_s00bd_91e0*)((cCellGrid*)SP::PlanetModel())->CellFromDirection(&landing.x);
                if (pCity && pCity->ContainsPoint(&landing)) {
                    SetErrorEvent(pTool, 0xadb2f40, bShowErrors);
                    AppendScanResult(0x16, pnReason);
                    return false;
                }
                if (fAltitude > fMaxAltitude + 70.0f) {
                    SetErrorEvent(pTool, 0xe8ee796f, bShowErrors);
                    AppendScanResult(0x17, pnReason);
                    return false;
                }
                if (!((cAppSystemFlags*)SP::AppSystem())->IsRestricted() || g_15b743d)
                    return true;
            }
        }
    }
    return false;
}

namespace N_cb5140 {                                    // SPGonzago/SPWeapons.cpp
struct V3 : public Vector3 {
    V3(const V3& v) { x = v.x; y = v.y; z = v.z; }
};
struct cPathProjectile { V3 GetDirection(); };          // 0x00cb5140
}
namespace SP { Matrix33* Matrix3FromFacingAndUp(Matrix33* out, const Vector3& facing, const Vector3& up); }  // 0x0069b440

struct cGameModeState_s0104_bd80 { int Get17c(); };      // 0x0104bd80, the projectile type

// @ 0x01056f40
bool __stdcall DefaultProjectile_StartTool(cStrategyTool* pTool, const Vector3* pTarget, void* pParam)
{
    bool bResult = false;
    if (StartTool((cSPToolStrategy_s0105_6f40*)pTool, pTarget, pParam)
        && (pTarget->x != gZeroVector.x || pTarget->y != gZeroVector.y || pTarget->z != gZeroVector.z)) {
        SP::cSpatialObject* pOwner = pTool->mpToolOwner;
        cSPVector3 origin(pOwner->GetPosition());
        SP::cCombatant* pCombatant = (SP::cCombatant*)pOwner->AsInterface((EA::COM::InterfaceId)0x13f94d4);
        if (pCombatant)
            origin = pCombatant->GetWeaponPosition();

        const float fX = pTarget->x - origin.x;
        const float fY = pTarget->y - origin.y;
        const float fZ = pTarget->z - origin.z;
        if (fX * fX + fY * fY + fZ * fZ < 1.5258789e-05f)
            return false;

        SP::cGameNounManager* pNounManager = SP::NounManager();
        SP::cGameData* pNoun = pNounManager->CreateNoun((EA::COM::ClassId)0x24270c5);
        void* pProjectile = pNoun ? pNoun->AsInterface((EA::COM::InterfaceId)0x24270c4) : 0;
        LaunchProjectile((cSpaceToolData_s0105_54c0__tools*)pTool, pProjectile, &origin, pTarget);

        EA::AutoRefCount<EA::Swarm::cIVisualEffect> pEffect;
        if (((cEffectsManager_s0105_54c0__tools*)SP::EffectsManager())->CreateEffect(
                (uint32_t)((cSpaceToolData_s0105_54c0__tools_s0104_bf40*)pTool)->GetEffectId(),
                (IEffect_s0105_54c0__tools**)pEffect.AsPPTypeParam())) {
            const Vector3& direction = ((N_cb5140::cPathProjectile*)pProjectile)->GetDirection();

            XformMsg transform;
            transform.SetTranslation(origin);
            Matrix33 basis;
            transform.SetRotation(*SP::Matrix3FromFacingAndUp(&basis, direction, origin));
            if (GetUniverseContext() != 0)
                transform.SetScale(pOwner->GetScale());
            pEffect->SetSourceTransform(transform);

            if (((cGameModeState_s0104_bd80*)pTool)->Get17c() == (int)0xe810d505 && pCombatant) {
                float color[3];
                if (GetCreatureColorProperty(pCombatant->AsGameData(), color))
                    pEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamColor, color, 3);
            }
            pEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
        }
        bResult = true;
    }
    return bResult;
}

// The defence missile as this file sees it; its members are defined in SPGonzago/SPWeapons.cpp.
class IVtblObject;
class cSpaceDefenseMissile : public SP::cGameData, public SP::cSpatialObject {
public:
    virtual void Initialize(void* pTool);                              // slot 21
    void FUN_00cb8760(const Vector3* pDirection, IVtblObject* pTarget); // 0x00cb8760, sets direction and target
};

// Vector helpers of the turret tools.
static __forceinline cSPVector3 Normalized_s0105_7210(const Vector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
static __forceinline cSPVector3 Scaled_s0105_7210(const Vector3& v, float scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
static __forceinline Vector3 Sum_s0105_7210(const Vector3& a, const Vector3& b)
{
    Vector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}

// @ 0x01057210
bool __stdcall TurretDefenseMissile_StartTool(cSPToolStrategy_s0105_6f40* pSelf, const Vector3* pTarget, void* pParam)
{
    bool bResult = false;
    if (StartTool(pSelf, pTarget, pParam)
        && (pTarget->x != gZeroVector.x || pTarget->y != gZeroVector.y || pTarget->z != gZeroVector.z)) {
        cSPAimObject* pOwner = pSelf->mpAimer;
        SP::cGameData* pSource = pOwner != 0 ? (SP::cGameData*)pOwner->Slotb8((const void*)0x017f243b) : 0;
        cSPAimObject* pAimedAt = pSelf->mpTarget;
        IVtblObject* pTargetObject = pAimedAt != 0 ? (IVtblObject*)pAimedAt->Slotb8((const void*)0x013f94d4) : 0;

        // The missile starts just below the top of the turret, along the planet's normal.
        const float fOffset = pOwner->Slot70() * 0.9f;
        Vector3 offset = Scaled_s0105_7210(Normalized_s0105_7210(*pOwner->GetPosition()), fOffset);
        const cSPVector3 position = Sum_s0105_7210(*pOwner->GetPosition(), offset);

        SP::cGameNounManager* pNounManager = SP::NounManager();
        SP::cGameData* pNoun = pNounManager->CreateNoun((EA::COM::ClassId)0x244d3c8);
        cSpaceDefenseMissile* pMissile = pNoun != 0 ? (cSpaceDefenseMissile*)pNoun->AsInterface((EA::COM::InterfaceId)0x244d3c0) : 0;
        pMissile->Initialize(pSelf);
        pMissile->SetPosition(position);

        const float fSpeed = ((Ctx_s0104_be50*)pSelf)->GetSpeed();
        pMissile->FUN_00cb8760(&Scaled_s0105_7210(Normalized_s0105_7210(position), fSpeed), pTargetObject);
        pMissile->SetPoliticalID(pSource->GetPoliticalID());
        bResult = true;
    }
    return bResult;
}

#include "sse_helpers.h"
// The flak shell as this file sees it; its members are defined in SPGonzago/SPWeapons.cpp.
class cFlakProjectile : public SP::cGameData, public SP::cSpatialObject {
public:
    virtual void Initialize(void* pTool);                                // slot 21
};
class C_00e21850 { public: float Get(); };                              // 0x00e21850, lowest shell height above ground
struct C_00c41f20 { float Get(); };                                     // 0x00c41f20, highest shell height above ground
struct cUfo { uint8_t mPad000[0x74c]; bool mbHasAimPoint; cSPVector3 mAimPoint; };

static __forceinline Vector3 Difference_s0105_7460(const Vector3& a, const Vector3& b)
{
    Vector3 difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}
static __forceinline Vector3 Velocity_s0105_7460(const Vector3& direction, float speed)
{
    Vector3 velocity;
    velocity.x = direction.x * speed;
    velocity.y = direction.y * speed;
    velocity.z = direction.z * speed;
    return velocity;
}
static __forceinline void Assign_s0105_7460(Vector3& to, const Vector3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
static __forceinline float LengthSquared_s0105_7460(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float Length_s0105_7460(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline float Dot_s0105_7460(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// The distance of a point from the plane through the origin with this normal.
static __forceinline float PlaneDistance_s0105_7460(const Vector3& point, const Vector3& normal)
{
    float distance = point.z * normal.z;
    distance += point.y * normal.y;
    distance += point.x * normal.x;
    return distance;
}

// @ 0x01057460
bool __stdcall TurretFlak_StartTool(cSPToolStrategy_s0105_6f40* pSelf, const Vector3* pTarget, void* pParam)
{
    bool bResult = false;
    if (StartTool(pSelf, pTarget, pParam)
        && (pTarget->x != gZeroVector.x || pTarget->y != gZeroVector.y || pTarget->z != gZeroVector.z)) {
        cSPAimObject* pOwner = pSelf->mpAimer;
        SP::cCombatant* pSource = pOwner != 0 ? (SP::cCombatant*)pOwner->Slotb8(&DAT_013f94d4) : 0;
        cSPAimObject* pAimedAt = pSelf->mpTarget;
        SP::cCombatant* pTargetObject = pAimedAt != 0 ? (SP::cCombatant*)pAimedAt->Slotb8(&DAT_013f94d4) : 0;
        cUfo* pUfo = pTargetObject != 0 ? (cUfo*)pTargetObject->AsInterface((EA::COM::InterfaceId)0xb033b403) : 0;

        // The shell starts just below the top of the turret, along the planet's normal.
        const float fOffset = pOwner->Slot70() * 0.9f;
        Vector3 offset = Scaled_s0105_7210(Normalized_s0105_7210(*pOwner->GetPosition()), fOffset);
        const cSPVector3 origin = Sum_s0105_7210(*pOwner->GetPosition(), offset);
        cSPVector3 direction = Difference_s0105_7460(*pTarget, origin);
        direction = Normalized_s0105_7210(direction);

        cSPVector3 point = pTargetObject->AsSpatialObject()->GetPosition();
        if (pUfo != 0 && pUfo->mbHasAimPoint)
            point = pUfo->mAimPoint;

        // It bursts where its path meets the horizontal plane at the target's height, kept inside the flak's limits.
        const cSPVector3 up = Normalized_s0105_7210(point);
        const float fLengthSquared = LengthSquared_s0105_7460(point);
        const float fRadius = ((::cPlanetModel_s00b7_ea80*)SP::PlanetModel())->GetRadiusAt((unsigned int)&point);
        const float fHeight = SseClamp((float)sqrt((double)fLengthSquared),
            fRadius + ((C_00e21850*)pSelf)->Get(), fRadius + ((C_00c41f20*)pSelf)->Get());
        Assign_s0105_7460(point, Scaled_s0105_7210(up, fHeight));
        const cSPVector3 toPoint = Difference_s0105_7460(point, origin);
        const float t = PlaneDistance_s0105_7460(toPoint, up) / Dot_s0105_7460(direction, up);
        const cSPVector3 travel = Scaled_s0105_7210(direction, t);
        const cSPVector3 hit = Sum_s0105_7210(travel, origin);

        // Its speed makes it arrive when a shell flying straight to the target would.
        const float fTravel = Length_s0105_7460(travel);
        const float fDistance = Length_s0105_7460(toPoint);
        const float fSpeed = fTravel / (fDistance / ((Ctx_s0104_be50*)pSelf)->GetSpeed());
        const cSPVector3 velocity = Velocity_s0105_7460(direction, fSpeed);
        const float fHitHeight = Length_s0105_7460(hit);

        SP::cGameNounManager* pNounManager = SP::NounManager();
        SP::cGameData* pNoun = pNounManager->CreateNoun((EA::COM::ClassId)0x240e3bf);
        cFlakProjectile* pShell = pNoun != 0 ? (cFlakProjectile*)pNoun->AsInterface((EA::COM::InterfaceId)0x240e3b7) : 0;
        pShell->Initialize(pSelf);
        pShell->SetPosition(origin);
        pShell->SetPoliticalID(pSource->GetOwner());
        ((FlakProjectile*)pShell)->SetVerticalRocket((const uint32_t*)&velocity, fHitHeight);
        bResult = true;
    }
    return bResult;
}

static inline cSPVector3 Cross_01057990(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// A unit vector's side: at right angles to it and to some vector orthogonal to it.
static inline cSPVector3 SideOf_01057990(const Vector3& up)
{
    Vector3 forward;
    {
        Vector3 ortho;
        SP::normalized_safe(&forward, SP::FindOrthoVector(&ortho, up));
    }
    return Cross_01057990(forward, up);
}

// @ 0x01057990
bool __stdcall DragInputProjectile_StartTool(cStrategyTool* pTool, const Vector3* pTarget, void* pParam)
{
    bool bResult = true;
    if (StartTool((cSPToolStrategy_s0105_6f40*)pTool, pTarget, pParam)) {
        if (!pTool->mDragEffect) {
            pTool->mDragOrigin = *pTarget;
            pTool->mDragEnd = *pTarget;

            EA::Swarm::cIEffectsWorld* pWorld = SP::EffectsManager()->World(0x3701a5c);
            if (pWorld->CreateVisualEffect((unsigned __int64)0x23c4ca24, pTool->mDragEffect.AsPPTypeParam())) {
                XformMsg transform;
                transform.SetTranslation(*pTarget);

                Vector3 up;
                SP::normalized_safe(&up, pTarget);
                const cSPVector3 side = SideOf_01057990(up);
                const cSPVector3 forward = Cross_01057990(up, side);

                Matrix33 basis;
                basis.xAxis = side;
                basis.yAxis = forward;
                basis.zAxis = up;
                transform.SetRotation(basis);

                pTool->mDragEffect->SetSourceTransform(transform);
                pTool->mDragEffect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
            }
        }
    }
    return bResult;
}

static inline bool IsSamePoint(const Vector3& a, const Vector3& b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
static inline float DragLength(const Vector3& a, const Vector3& b)
{
    float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}
static inline cSPVector3 Difference(const Vector3& a, const Vector3& b)
{
    cSPVector3 r(a);
    r.x -= b.x;
    r.y -= b.y;
    r.z -= b.z;
    return r;
}
// Moves the end of the drag and turns the drag effect to point from its origin to there.
// @ 0x010551b0
void __stdcall DragInputProjectile_UpdateDrag(cStrategyTool* pTool, const Vector3* pTarget)
{
    pTool->mDragEnd = *pTarget;
    if (pTool->mDragEffect) {
        if (IsSamePoint(pTool->mDragOrigin, gZeroVector) || IsSamePoint(pTool->mDragEnd, gZeroVector) || IsSamePoint(pTool->mDragOrigin, pTool->mDragEnd))
            return;

        XformMsg transform;
        transform.SetTranslation(pTool->mDragOrigin);

        Vector3 up;
        SP::normalized_safe(&up, &pTool->mDragOrigin);
        Vector3 facing;
        if (DragLength(pTool->mDragEnd, pTool->mDragOrigin) > gProjectileMinDistance2) {
            Vector3 unit;
            facing = *SP::normalized_safe(&unit, &Difference(pTool->mDragEnd, pTool->mDragOrigin));
        } else {
            Vector3 ortho, unit;
            facing = *SP::normalized_safe(&unit, SP::FindOrthoVector(&ortho, up));
        }
        const cSPVector3 side = Cross_01057990(facing, up);
        const cSPVector3 forward = Cross_01057990(up, side);

        Matrix33 basis;
        basis.xAxis = side;
        basis.yAxis = forward;
        basis.zAxis = up;
        transform.SetRotation(basis);

        pTool->mDragEffect->SetSourceTransform(transform);
    }
}

// 0x01021300 SP::GetPlayerEmpire() and 0x00b3d390 take no arguments: the value pushed before each
// belongs to the method called on the result.
struct cEmpire_1057bd0 {
    void* GetHomeItem();                                                // 0x00c30c60
};
struct cPlanetContext_1057bd0 {
    bool IsUnlockedFor(cEmpire_1057bd0* pEmpire, int32_t nFlag);        // 0x00c70b20
    cEmpire_1057bd0* GetOwnerEmpire();                                  // 0x00c71e30
    int32_t GetTechLevel();                                             // 0x00c70e00
    uint8_t mPad000[0x13c];
    struct cObjectList_1057bd0* mpObjectList;                           // +0x13c
};
struct cObjectList_1057bd0 {
    bool Contains(void* pObject);                                       // 0x00b8e040
};
struct cItem_1057bd0 {
    uint32_t GetFlags() { return ((Noun_s00c8_7040*)this)->GetItemInstanceID(); }                                                // 0x00c87040
};
namespace SP { class cEmpire; cEmpire* GetPlayerEmpire(); }        // 0x01021300

// @ 0x01057bd0
bool __stdcall PlaceObject_CanUseTool(cSPPlaceObjectToolStrategy* pSelf, bool bArg, int32_t* pOut)
{
    if (BaseCanUseTool(pSelf, bArg, pOut)) {
        cPlanetContext_1057bd0* pContext = (cPlanetContext_1057bd0*)FUN_01021260();
        if (((::cSPPlaceObjectToolStrategy_s0104_cc20*)pSelf)->CanUseCheckA()) {
            if (!pContext->IsUnlockedFor(((cEmpire_1057bd0*)SP::GetPlayerEmpire()), 0)) {
                SetErrorEvent(pSelf, 0xb6cb3e94, bArg);
                if (pOut != nullptr)
                    *pOut = ((cScanValues_1057bd0*)::SP::ToolManager())->GetValue(6);
                return false;
            }
        }

        if (((::cSPPlaceObjectToolStrategy_s0104_cc30*)pSelf)->CanUseCheckB()) {
            if ((((cItem_1057bd0*)FUN_01021240())->GetFlags() & 2) != 0 &&
                FUN_01021240() != ((cEmpire_1057bd0*)SP::GetPlayerEmpire())->GetHomeItem()) {
                SetErrorEvent(pSelf, 0x15589a01, bArg);
                AppendScanResult(5, pOut);
                return false;
            }
            if (pContext->GetOwnerEmpire() == ((cEmpire_1057bd0*)SP::GetPlayerEmpire())) {
                SetErrorEvent(pSelf, 0x15589a01, bArg);
                if (pOut != nullptr)
                    *pOut = ((cScanValues_1057bd0*)::SP::ToolManager())->GetValue(5);
                return false;
            }
            if (pContext->GetTechLevel() != 5) {
                SetErrorEvent(pSelf, 0x15589a01, bArg);
                AppendScanResult(5, pOut);
                return false;
            }
        }

        cObjectList_1057bd0* pList = ((cPlanetContext_1057bd0*)FUN_01021260())->mpObjectList;
        if (pList->Contains(pSelf->Slot1c())) {
            SetErrorEvent(pSelf, 0x14a144d8, bArg);
            if (pOut != nullptr)
                *pOut = ((cScanValues_1057bd0*)::SP::ToolManager())->GetValue(7);
            return false;
        }
        return true;
    }
    return false;
}

#include "SP/cCivilization.h"
#include "SP/cCivilizationViews.h"
struct V_cb46f0 {                                       // as in SPGonzago/SPWeapons.cpp
    float x, y, z;
    V_cb46f0(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    V_cb46f0(const V_cb46f0& v) : x(v.x), y(v.y), z(v.z) {}
    V_cb46f0() {}
};
bool __cdecl CalculateFiringVelocity_cb46f0(V_cb46f0 from, V_cb46f0 to, float speed, V_cb46f0& velocity, V_cb46f0 targetVelocity);  // 0x00cb46f0
struct GameObject { void SetBallistic(const uint32_t* velocity); };      // 0x00cb7040
// The projectile noun (SP::cArtilleryProjectile) with retail's base classes.
class cArtilleryShell : public SP::cGameData, public SP::cSpatialObject {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void* AsInterface(EA::COM::InterfaceId);
    virtual void Explode();                                                                                          // slot 21
    virtual void Init(cStrategyTool* pTool, int nMinDamage, int nMaxDamage, int nDamageType, SP::cCombatant* pOwner);  // slot 22
};
struct CToolObject;
void __fastcall GetUseCost(CToolObject* pTool);                          // 0x01050020, leaves the cost in eax

static __forceinline int StrategyId_s0105_7d50(cStrategyTool* pTool)
{
    return (int)((cStarRecordRef_s00ce_6950*)pTool)->GetCommContext();
}
static __forceinline int UseCost_s0105_7d50(cStrategyTool* pTool)
{
    return ((int (__fastcall*)(cStrategyTool*))&GetUseCost)(pTool);
}
static __forceinline cSPVector3 CenterOf_s0105_7d50(const cSPBoundingBox& box)
{
    return Scaled_s0105_7210(Sum_s0105_7210(box.mMin, box.mMax), 0.5f);
}

// @ 0x01057d50
bool __stdcall ArtilleryWeapon_StartTool(cStrategyTool* pTool, const Vector3* pTarget, void* pParam)
{
    if (StartTool((cSPToolStrategy_s0105_6f40*)pTool, pTarget, pParam)) {
        SP::cSpatialObject* pOwner = pTool->mpToolOwner;
        SP::cCombatant* pCombatant = pOwner ? (SP::cCombatant*)pOwner->AsInterface((EA::COM::InterfaceId)0x13f94d4) : 0;
        if (!pCombatant)
            return false;

        const int strategy = StrategyId_s0105_7d50(pTool);
        if (strategy == (int)0x8a8b6f35 || strategy == (int)0x94e412ed || strategy == 0x1d128dd5) {
            // a weapon with a cost is paid by the owner's civilization
            if (UseCost_s0105_7d50(pTool) != 0 && pCombatant->GetOwner() != -1) {
                SP::cCivilization* pCivilization = SP::NounManager()->GetCivilizationById(pCombatant->GetOwner());
                if (pCivilization) {
                    const float money = pCivilization->mWealth;
                    if (!(money >= (float)UseCost_s0105_7d50(pTool)))
                        return true;
                    ((SP::cCivilization_s00be_eb70*)pCivilization)->SpendMoney((float)UseCost_s0105_7d50(pTool));
                }
            }

            cSPBoundingBox extents;
            const cSPVector3& origin = CenterOf_s0105_7d50(*((cSPAimObject*)pCombatant->AsSpatialObject())->GetWorldExtents(&extents));
            cSPVector3 target(*pTarget);
            const float gravity = ((::cPlanetModel*)SP::PlanetModel())->GetScale();
            const float speed = (float)sqrt(-(((SP::cSPSpaceToolData_s0104_bcc0*)pTool)->GetMaxRange() * gravity));
            V_cb46f0 velocity;
            if (CalculateFiringVelocity_cb46f0(origin, target, speed, velocity, gZeroVector)) {
                SP::cGameNounManager* pNounManager = SP::NounManager();
                SP::cGameData* pNoun = pNounManager->CreateNoun((EA::COM::ClassId)0x18c9380);
                cArtilleryShell* pProjectile = pNoun ? (cArtilleryShell*)pNoun->AsInterface((EA::COM::InterfaceId)0x1428a48) : 0;

                const int damageType = StrategyId_s0105_7d50(pTool) == (int)0x8a8b6f35 ? 0
                                     : StrategyId_s0105_7d50(pTool) == (int)0x94e412ed ? 3 : 4;
                pProjectile->Init(pTool, (int)((Strategy_s00ce_6940*)pTool)->GetRate(),
                                  (int)((SpaceTool_s0104_bdc0*)pTool)->Get0b(), damageType, pCombatant);
                pProjectile->SetPosition(origin);
                pProjectile->SetPoliticalID(pCombatant->GetOwner());
                ((GameObject*)pProjectile)->SetBallistic((const uint32_t*)&velocity);
            }
        }
    }
    return true;
}

// lifted byte-exact source from match/slices/s01058460/s01058460.cpp
typedef unsigned __int64 u64_s01058460;
namespace SP { class cTerrainSphere; }
struct Items_s0105_8460 {
    unsigned int GetDefaultGroup() { return (unsigned int)((::SP::cCollectableItems*)this)->GetDefaultItemGroupId(); }  // 0x005939c0
    bool IsKnownItem(u64_s01058460 key) { return ((::SP::cCollectableItems*)this)->IsKnownItem(key); }  // 0x005951f0
    bool IsItemUnlocked(u64_s01058460 key);                         // 0x00595110
    void Unlock(u64_s01058460 key, int flag) { ((::SP::cCollectableItems*)this)->UnlockItem(key, flag); }                       // 0x00596da0
    void GetUnlockable(void* outVec, unsigned int tag);             // 0x00596fc0
};
struct Ref_s0105_8460 { virtual void AddRef(); virtual void Release(); };
struct Entry_s0105_8460 { char pad[0x84]; unsigned int group; unsigned int inst; };   // size 0x8c
struct Resolved_s0105_8460 : Ref_s0105_8460 {
    char pad[0x94];
    char* mpBegin;     // 0x98
    char* mpEnd;       // 0x9c
};
extern char __cdecl FUN_004bafc0_s01058460(void* key, Resolved_s0105_8460** out);   // 0x004bafc0
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct ItemsPtr_s0105_8460 {
    Items_s0105_8460* mp;
    ItemsPtr_s0105_8460() : mp(0) {}
    ~ItemsPtr_s0105_8460() { if (mp) ((Ref_s0105_8460*)mp)->Release(); }
};
struct ResPtr_s0105_8460 {
    Resolved_s0105_8460* mp;
    ResPtr_s0105_8460() : mp(0) {}
    ~ResPtr_s0105_8460() { if (mp) mp->Release(); }
};
struct Sphere_s0105_8460 { char pad[0x10e8]; ItemsPtr_s0105_8460 mItems; };
struct U64Vec_s0105_8460 {
    u64_s01058460* mpBegin; u64_s01058460* mpEnd; u64_s01058460* mpCapacity;
    unsigned int mAllocName; unsigned int mAllocFlags;
    U64Vec_s0105_8460() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~U64Vec_s0105_8460() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
class VecBits { public: void reserve(unsigned int n); };  // SPGonzago/_at_00470000.cpp
struct U64FixedVec_s0105_8460 {
    u64_s01058460* mpBegin; u64_s01058460* mpEnd; u64_s01058460* mpCapacity;
    unsigned int mAllocName; unsigned int mAllocFlags; unsigned int mCookie;
    __declspec(align(8)) u64_s01058460 mBuffer[128];
    U64FixedVec_s0105_8460() : mCookie(0) { mpEnd = mpBegin = mBuffer; mpCapacity = mBuffer + 128; }
    ~U64FixedVec_s0105_8460() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    void reserve(unsigned int n) { ((::VecBits*)this)->reserve(n); }                                   // 0x004756f0
};

// @ 0x01058460
__declspec(noinline) void __cdecl NotifyScannedCreatureSpecies(void* key, i32 flag)
{
    Sphere_s0105_8460* sphere = (Sphere_s0105_8460*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
    Items_s0105_8460* items = (sphere ? sphere->mItems : ItemsPtr_s0105_8460()).mp;
    if (!items)
        return;
    ResPtr_s0105_8460 res;
    if (FUN_004bafc0_s01058460(key, &res.mp)) {
        int count = (int)(res.mp->mpEnd - res.mp->mpBegin) / 0x8c;
        unsigned int defGroup = sphere->mItems.mp->GetDefaultGroup();
        U64FixedVec_s0105_8460 tmp;
        tmp.reserve(count);
        for (int i = 0; i < count; ++i) {
            Entry_s0105_8460* e = (Entry_s0105_8460*)(res.mp->mpBegin + i * 0x8c);
            unsigned int inst = e->inst;
            unsigned int group = e->group;
            if (group == (unsigned int)-1 || group == 0)
                group = defGroup;
            u64_s01058460 k = ::SP::MakeItemId(group, inst);
            if (sphere->mItems.mp->IsKnownItem(k) && !sphere->mItems.mp->IsItemUnlocked(k))
                items->Unlock(k, 0);
        }
        U64Vec_s0105_8460 list;
        items->GetUnlockable(&list, 0xa0325a4f);
        if (list.mpBegin != list.mpEnd) {
            unsigned int r = SP::sMathRandom.RandomUint32Uniform(list.mpEnd - list.mpBegin);
            items->Unlock(list.mpBegin[r], 0);
        }
    }
}

#include "SPGonzago/RepairToolCallees.h"

// A ship as the repair tool sees it: SP::cSPGameDataUFO with retail's offsets.
class cRepairableShip : public SP::cGameData, public SP::cSpatialObject {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void* AsInterface(EA::COM::InterfaceId);
    SP::cCombatant* AsCombatant() { return (SP::cCombatant*)&mCombatant; }
    void SetFlag(unsigned int flag, bool value) { ((mig_s00c37a90::cSPGameDataUFO_s00c37a90*)this)->SetFlag(flag, value); }   // 0x00c389c0

    uint8_t mPadShip[0x508 - 0x34 - sizeof(SP::cSpatialObject)];
    void* mCombatant;                                                       // +0x508  the SP::cCombatant base
};
struct cSpatialObjects {                                                    // eastl::vector<EA::AutoRefCount<SP::cSpatialObject> >
    SP::cSpatialObject** mpBegin;
    SP::cSpatialObject** mpEnd;
    SP::cSpatialObject** mpCapacity;
    unsigned int mAllocName, mAllocFlags;
    cSpatialObjects() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cSpatialObjects()
    {
        SP::cSpatialObject** const pEnd = mpEnd;
        for (SP::cSpatialObject** p = mpBegin; p < pEnd; ++p) {
            if (*p)
                (*p)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    SP::cSpatialObject* operator[](int i) const { return mpBegin[i]; }
};
struct cNearbyObjects {                                                     // the game view manager
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual bool FindNearbyObjects(const cSPVector3& center, float radius, cSpatialObjects* found, int unused,
                                   bool (*filter)(void*, void*), void* self);   // +0x48
};
enum { kRepairDamageType = 10 };

// A random amount from the least to the most.
static inline double RandomBetween(double least, double most)
{
    const double r = SP::sMathRandom.RandomDoubleUniform() * (most - least) + least;
    return r >= most ? most : (least > r ? least : r);
}
typedef bool (__thiscall* IsAlliedFn)(SP::cRelationshipManager*, unsigned int, unsigned int);
// What an empire says when the player repairs its ship.
static __forceinline void ThankForRepair(SP::cEmpire* pEmpire)
{
    uint32_t event = 0;
    switch (pEmpire->mArchetype) {
        case 0: event = 0x4f837058; break;
        case 1: event = 0x45534a7b; break;
        case 2: event = 0xbda4a060; break;
        case 3: event = 0x826551e1; break;
        case 4: event = 0x81411ef3; break;
        case 5: event = 0x4f56cf50; break;
        case 6: event = 0x677e3a03; break;
        case 7: event = 0xc45964f3; break;
        case 8: event = 0xcabe7750; break;
        default:
            if (pEmpire == SP::GetPlayerEmpire())
                event = 0xd8349db6;
            break;
    }
    IAudioSystem* const pAudio = GetSystemAT();
    RecordEvent2(event, pAudio ? (uint32_t)pAudio->v20() : 0);
}

class cRepairAOEToolStrategy {                                              // SP::cSPRepairAOEToolStrategy
public:
    bool StartTool(cStrategyTool* pTool, const Vector3* pTarget, void* pParam);
};
typedef bool (__thiscall* StartToolFn)(cRepairAOEToolStrategy*, cStrategyTool*, const Vector3*, void*);

// Repairs the player's ship and everything of the player's or an ally's within the tool's range.
// @ 0x01058020
bool cRepairAOEToolStrategy::StartTool(cStrategyTool* pTool, const Vector3* pTarget, void* pParam)
{
    ((StartToolFn)&StartTool_568b0)(this, pTool, pTarget, pParam);   // cSPToolStrategy::StartTool
    const unsigned int playerID = SP::GetPlayerEmpireID();
    const float amount = (float)RandomBetween(((Strategy_s00ce_6940*)pTool)->GetRate(), ((SpaceTool_s0104_bdc0*)pTool)->Get0b());

    SP::cSpatialObject* pOwner = pTool->mpToolOwner;
    cRepairableShip* pShip = pOwner ? (cRepairableShip*)pOwner->AsInterface((EA::COM::InterfaceId)0xb033b403) : 0;
    if (pShip) {
        pShip->AsCombatant()->TakeHit(amount, playerID, (SP::cCombatant::eDamageType)kRepairDamageType, (const cSPVector3&)gZeroVector, 0);
        pShip->SetFlag(2, true);
    }

    cSpatialObjects found;
    ((cNearbyObjects*)SP::GameViewManager())->FindNearbyObjects(pShip->GetPosition(), (float)((SP::cSPSpaceToolData_s0104_bcc0*)pTool)->GetMaxRange(), &found, 0, 0, 0);
    for (int i = 0, count = found.size(); i < count; ++i) {
        SP::cSpatialObject* pObject = found[i];
        if (pObject == pTool->mpToolOwner || !pObject)
            continue;
        cRepairableShip* pOther = (cRepairableShip*)pObject->AsInterface((EA::COM::InterfaceId)0xb033b403);
        if (pOther) {
            SP::cEmpire* pEmpire = (SP::cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(pOther->GetPoliticalID());
            if (pEmpire == SP::GetPlayerEmpire() || ((IsAlliedFn)&FUN_00d01fb0)(SP::RelationshipManager(), pOther->GetPoliticalID(), playerID)) {
                pOther->AsCombatant()->TakeHit(amount, playerID, (SP::cCombatant::eDamageType)kRepairDamageType, (const cSPVector3&)gZeroVector, 0);
                pOther->SetFlag(2, true);
                if (pEmpire)
                    ThankForRepair(pEmpire);
            }
        } else {
            SP::cCombatant* pCombatant = (SP::cCombatant*)pObject->AsInterface((EA::COM::InterfaceId)0x13f94d4);
            if (pCombatant) {
                const unsigned int owner = pCombatant->GetOwner();
                if (owner == playerID || ((IsAlliedFn)&FUN_00d01fb0)(SP::RelationshipManager(), owner, playerID)) {
                    pCombatant->TakeHit(amount, playerID, (SP::cCombatant::eDamageType)kRepairDamageType, (const cSPVector3&)gZeroVector, 0);
                    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
                    SP::EffectsManager()->CreateVisualEffect(0x58451561, 0, effect.AsPPTypeParam());
                    if (effect) {
                        XformMsg_s0105_54c0__tools transform;
                        transform.mPosition = pObject->GetPosition();
                        transform.mFlags |= 4;
                        ++transform.mCount;
                        effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
                        effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
                    }
                }
            }
        }
    }
    return true;
}

// @ 0x01058660
void __cdecl ScanBuildingSpecies(void* obj, i32 flag)
{
    NotifyScannedCreatureSpecies((char*)*(void**)((char*)obj + 0x0b20) + 0x504, flag);
}

// types the creature scan needs
typedef EA::ResourceMan::Key SpeciesKey_s01058680;                     // by-value key argument of the event log
struct SpeciesProfile_s01058680 {
    u8 mPad000[0x504];
    SpeciesKey_s01058680 mKey;                                         // +0x504
};
struct Creature_s01058680 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* Cast(u32 id);                                        // +0x0c
    u8 mPad004[0x0b20 - 0x04];
    SpeciesProfile_s01058680* mpSpeciesProfile;                        // +0xb20
};
struct Planet_s01058680 {
    char SetSpeciesAsScanned(const SpeciesKey_s01058680& key) { return ((::PlanetCls*)this)->SetSpeciesAsScanned((void*)&key); }         // 0x00c73ea0
    void ResetSpecies(const SpeciesKey_s01058680& key, bool a, bool b) { ((::PlanetCls*)this)->FUN_00c74690((void*)&key, a, b); }  // 0x00c74690
};
struct String_s01058680 {
    const wchar_t* GetText();                                          // 0x006b55c0
    u8 mPad[0x14];
};
struct ScanStrings_s01058680 {
    u8 mPad00[0x44];
    String_s01058680 mNewSpecies;                                      // +0x44
    String_s01058680 mKnownSpecies;                                    // +0x58
};
struct TokenTranslator_s01058680 {
    u8 mPad00[0x14];
    int mField14;                                                      // +0x14
    u8 mPad18[0x24 - 0x18];
    SpeciesProfile_s01058680* mpSpecies;                               // +0x24
};
inline void SetToken_s01058680(TokenTranslator_s01058680* tok, SpeciesProfile_s01058680* p) { tok->mField14 = 0; tok->mpSpecies = p; }
void FUN_01052fd0();                                                   // 0x01052fd0 (event-log callback)
typedef void (__cdecl* ShowScanEventLogByKey_s01058680)(SpeciesKey_s01058680, void (*)(), const wchar_t*);  // 0x010531b0

// @ 0x01058680
extern "C" __declspec(noinline) bool __cdecl ScanBuilding(cSPCreatureBase* pObject)
{
    Creature_s01058680* creature = (Creature_s01058680*)pObject;
    void* pCast = creature ? creature->Cast(0xd0036e08) : 0;
    if (pCast) {
        Planet_s01058680* planet = (Planet_s01058680*)GetActivePlanet();
        SpeciesProfile_s01058680* species = (SpeciesProfile_s01058680*)((SP::cSPCreatureBase*)creature)->GetSpeciesProfile();
        SpeciesKey_s01058680 key = species->mKey;
        SetToken_s01058680(*(TokenTranslator_s01058680**)g_16e0d08, species);
        if (!planet->SetSpeciesAsScanned(species->mKey)) {
            planet->ResetSpecies(species->mKey, true, true);
            ((ShowScanEventLogByKey_s01058680)(void (*)(int, int, int, int, int))&ShowScanEventLog)(key, FUN_01052fd0, ((ScanStrings_s01058680*)FUN_010666a0())->mNewSpecies.GetText());
            ScanBuildingSpecies(creature, 1);
            return true;
        }
        ((ShowScanEventLogByKey_s01058680)(void (*)(int, int, int, int, int))&ShowScanEventLog)(key, 0, ((ScanStrings_s01058680*)FUN_010666a0())->mKnownSpecies.GetText());
    }
    return false;
}

extern "C" char vtbl_SlotMessage[];
int gAbductBehaviorId;                                                // 0x016df2f4
extern "C" char vtbl_UI_BehaviorMessage[];
namespace EA { namespace Messaging { class Server; Server* GetServer(); } }  // 0x00883860
struct S_00cb5bb0 { void f(); };  // SPGonzago/SmallFunctions.cpp

// ---- items of slice s01058790 begin: types the place-colony activation needs
namespace s01058790 {
#define V(n) virtual void v##n();

struct IRefCounted_s01058790 {
    virtual int AddRef();                                  // +0x00
    virtual int Release();                                 // +0x04
};
template <class T> class AutoRefCount_s01058790 {
public:
    T* mpObject;
    AutoRefCount_s01058790() : mpObject(0) {}
    AutoRefCount_s01058790(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s01058790() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T** put() { if (mpObject) { T* p = mpObject; mpObject = 0; p->Release(); } return &mpObject; }
};

struct ResourceKey_s01058790 {
    uint32_t instance, type, group;
    ResourceKey_s01058790(uint32_t i) : instance(i), type(0), group(0) {}
};

struct Variant_s01058790 {
    uint32_t mData[4];
    uint16_t mFlags;                                       // +0x10
    uint16_t mType;                                        // +0x12
    Variant_s01058790() : mFlags(0), mType(0) {}
    ~Variant_s01058790() { if (mFlags & 4) Destruct(0); }
    bool Construct(unsigned short type, unsigned short flags, const void* src, unsigned width, unsigned count); // 0x0093dd80
    void Destruct(bool bFree);                             // 0x0093db80
};
struct cPropertyList_s01058790 : IRefCounted_s01058790 {
    uint32_t mFields[13];
    cPropertyList_s01058790();                                       // 0x006a1c40
    ~cPropertyList_s01058790();                                      // 0x00686320
    void SetProperty(uint32_t id, const Variant_s01058790& value);   // 0x006a2e20
};

struct cPropertyManager_s01058790 {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10)
    virtual bool GetPropertyList(uint32_t key, uint32_t id, cPropertyList_s01058790** pOut);  // +0x2c
};

struct cSpatialObject_s01058790 {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20)
    virtual void SetVisible(int b);                        // +0x54
};
struct cNoun_s01058790 {
    V(0) V(1) V(2)
    virtual void* Cast(uint32_t id);                       // +0x0c
};
struct cCityTerritory_s01058790 {
    virtual int AddRef();
    virtual int Release();
    V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23)
    virtual void SetRadius(float r);                       // +0x60
    uint8_t        mPad04[0x34 - 4];
    cSpatialObject_s01058790 mSpatial;                               // +0x34
    uint8_t        mPad38[0xa6 - 0x38];
    bool           mbA6;                                   // +0xa6
    void FUN_00bebb10();                                   // 0x00bebb10
};
struct cGameNounManager_s01058790 { cNoun_s01058790* CreateNoun(uint32_t id); };   // 0x00b20c60


struct cTerrainCursor_s01058790 {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51)
    virtual void SetObject(cSpatialObject_s01058790* p);             // +0xd0
};

struct cIModelWorld_s01058790 {
    V(0) V(1) V(2) V(3) V(4) V(5)
    virtual void Apply(cPropertyList_s01058790* pList, int value);   // +0x18
};

struct cSPSpaceToolData_s01058790 {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6)
    virtual uint32_t GetToolID();                          // +0x1c
};
#undef V
}  // namespace s01058790
// ---- items of slice s01058790 end

// @ 0x01058790
bool cSPPlaceColonyToolStrategy::ActivateTool(s01058790::cSPSpaceToolData_s01058790* pTool)
{
    using namespace s01058790;
    if (cSPToolStrategy_s0105_8b60::ActivateTool(pTool) && ::SpaceGameGet() != 0 && ::GetUniverseContext() == 0) {
        cNoun_s01058790* pNoun = (cNoun_s01058790*)::SP::NounManager()->CreateNoun((::EA::COM::ClassId)0x244fb08);
        AutoRefCount_s01058790<cCityTerritory_s01058790> territory(pNoun ? (cCityTerritory_s01058790*)pNoun->Cast(0x2450023) : 0);
        territory->mbA6 = true;
        territory->mSpatial.SetVisible(1);
        territory->SetRadius(10.0f);
        territory->FUN_00bebb10();
        ((cTerrainCursor_s01058790*)::SP_GetGameTerrainCursor())->SetObject(&territory->mSpatial);

        AutoRefCount_s01058790<cPropertyList_s01058790> pProps;
        ((cPropertyManager_s01058790*)::SP::PropertyManager())->GetPropertyList(pTool->GetToolID(), 0x30608f0b, pProps.put());
        uint32_t effect = 0;
        ::SP::GetPropertyAsKeyInstance((const ::SP::cPropertyList*)pProps.mpObject, 0x4e3eca1, &effect);
        if (effect != 0) {
            ResourceKey_s01058790 key(effect);
            cPropertyList_s01058790 list;
            Variant_s01058790 value;
            value.Construct(0x20, 0x98, &key, sizeof(key), 1);
            list.SetProperty(0x49b48ee, value);
            ((cIModelWorld_s01058790*)::SP::GonzagoModelWorld())->Apply(&list, 4);
        }
        return true;
    }
    return false;
}

// The pieces the repair tool needs: a position getter in the spatial part of a game object, the cities the noun
// manager lists, a reference to the nearest one, and the "under attack" message sent to it.
struct SpatialPart_01058950 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3& GetPosition() const;   // +0x2c
};
struct City_01058950 {
    virtual int AddRef();                         // +0x00
    virtual int Release();                        // +0x04
    uint8_t pad04[0x120 - 0x04];
    SpatialPart_01058950 mSpatial;                // +0x120
};
struct CityList_01058950 {
    City_01058950** mpBegin;                 // +0x00
    City_01058950** mpEnd;                   // +0x04
    int size() const { return (int)(mpEnd - mpBegin); }
};
typedef const CityList_01058950* (__thiscall* GetCityListFn_01058950)(void* nounManager);
struct MessageSlot_01058950 {
    union { const void* mpData; uint32_t mValue; int mInt; };
    uint32_t mUnused;
};
struct MessageData_01058950 {
    MessageSlot_01058950 mData[5];
    uint32_t mMessageID;                          // +0x30
    uint32_t mUnused34;
    MessageData_01058950(uint32_t id) : mMessageID(id) {}
};
struct AtomicInt_01058950 {
    volatile long mnValue;
    AtomicInt_01058950(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_01058950 {
    virtual void v00();
    virtual int AddRef();
    virtual int Release();
    AtomicInt_01058950 mnRefCount;                // +0x04
    MessageInterface_01058950() : mnRefCount(0) {}
};
struct Message_01058950 : MessageData_01058950, MessageInterface_01058950 {
    uint32_t mField38;                            // +0x38
    uint32_t mField3c;                            // +0x3c
    Message_01058950() : MessageData_01058950(0), mField38(0) {}
    __forceinline Message_01058950(uint32_t id) : MessageData_01058950(id), mField38(0) {}
    ~Message_01058950();                          // 0x00421cf0
    virtual void v00();
};
inline float Distance_01058950(const Vector3& a, const Vector3& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

// @ 0x01058950
bool __cdecl FUN_01058950(cSpaceToolData* pTool, const Vector3& position, int a3, int a4)
{
    cSpatialObject* const target = pTool->mpOwnerObject->FUN_006e87e0();
    if (target) {
        cArtifact* const artifact = (cArtifact*)target->Cast(0x2dd8c33);
        if (artifact && artifact->byte65e && artifact->mSub5d0.GetID() != 0x114242e6
            && (artifact->field658 == 4 || artifact->field658 == 7)) {
            // Beam the artifact up.
            SP::BehaviorManager()->v38(&artifact->mSub5d0);
            artifact->field224 = 4;
            artifact->mSub5d0.v0c(gAbductBehaviorId, pTool->mpOwnerObject ? &pTool->mpOwnerObject->field11c : 0, 0);
            pTool->mInteractionRef = artifact->mSub5d0.v20();

            // The nearest community takes it as an attack.
            float nearestDistance = 3.402823466e+38f;   // FLT_MAX
            EA::AutoRefCount<City_01058950> nearest;
            const CityList_01058950& communities = *((GetCityListFn_01058950)FUN_00ace2c0)(SP::NounManager());
            const int count = communities.size();
            for (int i = 0; i < count; ++i) {
                City_01058950* const community = communities.mpBegin[i];
                const Vector3& artifactPosition = ((SpatialPart_01058950*)((uint8_t*)artifact + 0x34))->GetPosition();
                const float distance = Distance_01058950(community->mSpatial.GetPosition(), artifactPosition);
                if (nearestDistance > distance) {
                    nearestDistance = distance;
                    nearest = community;
                }
            }
            if (nearest.get()) {
                Message_01058950 message;
                message.mMessageID = 0x30aa01b;   // SP::cCommunity::kUnderAttack
                message.mData[0].mpData = nearest.get();
                message.mData[1].mValue = 0xffff0000;
                message.mData[2].mValue = 0;
                message.mData[3].mInt = -1;
                ((cMessageServer*)::EA::Messaging::GetServer())->MessageSend(message.mMessageID, (MessageInterface_01058950*)&message, 0);
            }
        }
    }
    if (pTool->mpOwnerObject)
        ((S_00cb5bb0*)pTool->mpOwnerObject)->f();
    return true;
}

extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl Fn_00d3d420(...);
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();    // 0x00cd7d10
struct AnmT_s00fdfbc0 { void FUN_00c8b5a0(); };                 // 0x00c8b5a0
struct C_00c8b5b0 { void FUN_00c8b5b0(); };                     // 0x00c8b5b0
typedef int (AnmT_s00fdfbc0::*CountFn_s01058b60)();
typedef int (C_00c8b5b0::*OwnerFn_s01058b60)();
namespace SP { class cScanValues_1057bd0 { public: void GetTextAt(unsigned int index); }; }   // 0x0104c4f0
typedef int (SP::cScanValues_1057bd0::*TextFn_s01058b60)(unsigned int);
struct TerraformingManager {
    int unlocked_count(int index);          // 0x00bbe470
    int PlanetTerraformDist(void* record);  // 0x00bbc670
};
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }   // 0x010212a0
extern "C" unsigned char g_016e0d08[];
// @ 0x01058b60
bool cSPPlaceColonyToolStrategy::CanUseTool(uint32_t nArg1, uint32_t nArg2, uint32_t* pnResult)
{
    if (CanUseTool_56160((cSPToolStrategy_s0105_6160*)nArg1, (int)nArg2, (int*)pnResult)) {
    int star = (int)SP::GetActiveStarID();
    int count;
    if (!(star == 0 || (count = (((AnmT_s00fdfbc0*)star)->*reinterpret_cast<CountFn_s01058b60>(&AnmT_s00fdfbc0::FUN_00c8b5a0))(), count <= 1))) {
        int empire = (int)SP::GetPlayerEmpire();
        int empireID = *(int*)((char*)empire + 132);
        int owner = (((C_00c8b5b0*)star)->*reinterpret_cast<OwnerFn_s01058b60>(&C_00c8b5b0::FUN_00c8b5b0))();
        if (owner != empireID) {
            int flags = *(int*)g_016e0d08;
            int ownerID = *(int*)((char*)star + 72);
            int previous = *(int*)((char*)flags + 16);
            *(int*)((char*)flags + 16) = ownerID;
            FUN_010527f0_s010527f0((int)nArg1, 708586284, (int)nArg2);
            if (pnResult != 0) {
                *(int*)pnResult = (((SP::cScanValues_1057bd0*)SP::ToolManager())->*reinterpret_cast<TextFn_s01058b60>(&SP::cScanValues_1057bd0::GetTextAt))(24);
            }
            *(int*)((char*)*(int*)g_016e0d08 + 16) = previous;
            return false;
        }
    }
    SP::cGameNounManager* manager = SP::NounManager();
    int cities = (int)manager->GetGameDataVector(
            (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
            (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&Fn_00d3d420,
            (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00acdff0,
            (bool (__cdecl*)(SP::cGameData*, unsigned int))&FUN_00b1e500,
            (unsigned int)g_cityNounTypeId);
    int begin = cities + 4;
    int size = *(int*)((char*)begin + 4) - *(int*)begin;
    int cityCount = size >> 2;
    int limit = ((TerraformingManager*)SP::TerraformingManager())->unlocked_count(0);
    if (cityCount > 0) {
        if (cityCount >= limit) {
            FUN_010527f0_s010527f0((int)nArg1, -995589417, (int)nArg2);
            if (pnResult == 0)
                return false;
            *(int*)pnResult = (((SP::cScanValues_1057bd0*)SP::ToolManager())->*reinterpret_cast<TextFn_s01058b60>(&SP::cScanValues_1057bd0::GetTextAt))(25);
            return false;
        }
    }
    int planet = (int)SP::GetActivePlanetRecord();
    int planetFlags;
    if (planet != 0 && (planetFlags = *(int*)((char*)planet + 44) & 2048, planetFlags != 0))
        return false;
    return true;
    }
    return false;
}

// ---- placing a colony (0x01058c90) ----
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl Fn_00d3d420(...);
class cRewardTierOwner; extern cRewardTierOwner* gSimUniverse;       // 0x016dc798
int gToolKeyPlaceColony[3];                                           // 0x016e1bd4
enum eAwarenessAdjustment;
struct SimUniverse { void AdjustAwareness(unsigned int, eAwarenessAdjustment); };   // 0x01014a80, SPGonzago/SPSimulatorUniverse.cpp
struct C_005c65e0 { int FUN_005c65e0(); };
struct Obj48 { void sub_b5c0(void*); };                               // 0x00c8b5c0, SPGonzago/SPStar.cpp
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0* FUN_00e39ab0(unsigned int, void*, int*, unsigned int*, int, unsigned int, unsigned int*, int*);   // 0x00e39ab0, SPGonzago/SPUITimeline.cpp
void* __stdcall FUN_00ff9100(void*, void*);                           // 0x00ff9100, SPGonzago/SPSimulatorPlanet.cpp
void __stdcall f50d0(int);                                            // 0x010050d0, SPGonzago/SPSimulatorSpaceGame.cpp
struct ToolSet;
int __fastcall FUN_00ff3bb0(ToolSet*, void*, void*);                  // 0x00ff3bb0, SPGonzago/SPPlayerInventory.cpp
struct MinimapSource; struct cSPUIMinimapWin_s00e0_f050;
void FUN_01041d50(MinimapSource*, cSPUIMinimapWin_s00e0_f050*);       // 0x01041d50, SPGonzago/_at_01040000.cpp
struct MinimapHost_s0106_7e60 { void* GetPanel(); };                  // 0x01067e60, SPGonzago/SmallFunctions.cpp

namespace s01058c90 { struct Node { Node* mpRight; Node* mpLeft; Node* mpParent; char mColor; uint32_t mValue; uint32_t mSecond; }; }
struct EntryIter {                                                    // rbtree iterator
    RBNode* p;
    EntryIter(RBNode* q) : p(q) {}
    s01058c90::Node* operator->() const { return (s01058c90::Node*)p; }
};
struct EntryMap { EntryIter Find(const unsigned int& key); };         // 0x00e5c780, SPCreatureAnim/SPCreatureAnimManager.cpp

namespace s01058c90 {
typedef ::EntryIter NodeIterator;
struct AnchorNode { AnchorNode* mpRight; AnchorNode* mpLeft; AnchorNode* mpParent; char mColor; };
struct UniqueKeys {};
struct InsertResult { Node* mpNode; bool mbInserted; };
struct C_00a17a70 { InsertResult DoInsertValue(const uint32_t& value, UniqueKeys); };   // 0x00a17a70
struct IDSet {                                                        // eastl::set<uint32_t>
    char mCompare;
    AnchorNode mAnchor;
    uint32_t mnSize;
    char mAllocator;
    __forceinline IDSet() : mAnchor()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    __forceinline ~IDSet()
    {
        Node* pNode = (Node*)mAnchor.mpParent;
        while (pNode) {
            ((::WorldMapStorage*)this)->DoNukeSubtree((::eastl::rbtree_node_base*)pNode->mpRight);
            Node* const pLeft = pNode->mpLeft;
            operator delete[](pNode);
            pNode = pLeft;
        }
    }
    NodeIterator begin() { return NodeIterator((RBNode*)mAnchor.mpLeft); }
    NodeIterator end() { return NodeIterator((RBNode*)&mAnchor); }
    void insert(const uint32_t& value) { ((C_00a17a70*)this)->DoInsertValue(value, UniqueKeys()); }
};
struct Point { float x, y, z; };
struct NameMap {                                                      // a map from a name's number to its id
    char mPad00[8];
    ::EntryMap mNames;                                                // +0x08
    uint32_t Get(uint32_t key) { return mNames.Find(key)->mSecond; }
};
struct Empire { char mPad00[0xc]; NameMap mNames; };                  // +0x0c
struct NameHolder { virtual void Assign(uint32_t id); };
struct Colony {
    char mPad000[0x34];
    NameHolder mName;                                                 // +0x034
    char mPad038[0x2e8 - 0x38];
    uint32_t m2e8;                                                    // +0x2e8
};
struct ColonyModel {
    char mPad00[0xbc];
    uint32_t mbc, mc0;                                                // +0xbc
    void Set(uint32_t a, uint32_t b) { mbc = a; mc0 = b; }
};
struct Ownable {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40(); virtual void Slot44();
    virtual void SetOwner(uint32_t empireID);                         // +0x48
};
struct Planet { char mPad00[0xd4]; Ownable mOwnable; };               // +0xd4
struct ToolHit {
    int mPad00;
    float mPosition[3];                                               // +0x04
    char mPad10[0x20 - 0x10];
    float mOrientation[6];                                            // +0x20
    uint32_t m38;                                                     // +0x38
};
struct EmpireVector { SP::cGameNounManager** mpBegin; SP::cGameNounManager** mpEnd; };
struct EmpireOwner { char mPad00[0x68]; EmpireVector mEmpires; };     // +0x68
struct SpaceGame { char mPad00[0x30]; EmpireOwner* mpOwner; };        // +0x30
struct Universe { char mPad000[0x150]; float mOtherRadius; char mPad154[0x174 - 0x154]; float mEmpireRadius; };   // +0x150, +0x174
struct GameDataVector { int mPad00; struct { void** mpBegin; void** mpEnd; uint32_t size() const { return mpEnd - mpBegin; } } mData; };

struct ZeroPoint {                                                    // a point, passed by address
    int x, y, z;
    ZeroPoint() : x(0), y(0), z(0) {}
    operator int*() { return &x; }
    operator unsigned int*() { return (unsigned int*)&x; }
};
static __forceinline float Distance(const Point& a, const Point& b)
{
    Point d;
    d.x = b.x - a.x;
    d.y = b.y - a.y;
    d.z = b.z - a.z;
    return (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
}
static __forceinline const Point& PositionOf(void* p) { return *(const Point*)((C_005c65e0*)p)->FUN_005c65e0(); }
}

// Founds a colony of the player's empire where the tool hit; the first one also makes the empires nearby aware of the player.
// @ 0x01058c90
extern "C" void __cdecl FUN_01058c90(void* pHit)
{
    using namespace s01058c90;
    ToolHit* const hit = (ToolHit*)pHit;
    SpaceGame* game = (SpaceGame*)SpaceGameGet();
    if (game) {
        FUN_01021240();
        Obj48* star = (Obj48*)SP::GetActiveStarID();
        if (star)
            star->sub_b5c0(*(void**)((char*)SP::GetPlayerEmpire() + 0x84));
        s01058c90::Planet* planet = (s01058c90::Planet*)SP::GetActivePlanet();
        if (planet)
            planet->mOwnable.SetOwner(SP::GetPlayerEmpireID());
        Colony* colony = ((Colony*(__thiscall*)(void*, const float*, const float*))&FUN_00ff9100)(((SP::cGameNounManager*)game)->GetAvatar(), hit->mPosition, hit->mOrientation);
        colony->mName.Assign(((s01058c90::Empire*)SP::GetPlayerEmpire())->mNames.Get(12));
        SP::EventLog()->PostFeedbackEvent(0xf592d7fe, 0x131a9f54, 0, false, 1, 0);
        ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->f5180(3);
        if (!((VPlanet*)planet)->FUN_00c70b50()) {
            ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0, 1);
            FUN_00e39ab0(0x81840eb7, 0, ZeroPoint(), ZeroPoint(), (int)((cStarRecordRef_s00ce_6950*)SP::GetActivePlanetRecord())->GetCommContext(), 0,
                         ZeroPoint(), ZeroPoint());
        }
        colony->m2e8 = hit->m38;
        if (((Any_s00bd_81f0*)colony)->Bd81f0())
            ((ColonyModel*)((Any_s00bd_81f0*)colony)->Bd81f0())->Set(hit->m38, 0);
        if (((bool (__thiscall*)(void*, void*))&FUN_00ff3bb0)(((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory(), gToolKeyPlaceColony))
            ((void (__thiscall*)(void*, int))&f50d0)(game, 1);
        FUN_01041d50((MinimapSource*)colony, (cSPUIMinimapWin_s00e0_f050*)((MinimapHost_s0106_7e60*)FUN_010666a0())->GetPanel());
        SP::cGameNounManager* manager = SP::NounManager();
        GameDataVector* cities = (GameDataVector*)manager->GetGameDataVector(
                (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&Fn_00d3d420,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00acdff0,
                (bool (__cdecl*)(SP::cGameData*, unsigned int))&FUN_00b1e500,
                (unsigned int)g_cityNounTypeId);
        if (cities->mData.size() == 1) {
            void* activeStar = FUN_01021240();
            const uint32_t playerID = SP::GetPlayerEmpireID();
            const uint32_t specialID = ((Obj_s0088_5c90*)SP::StarManager())->m_885c90();
            Universe* universe = (Universe*)gSimUniverse;
            const float specialRadius = universe->mOtherRadius;
            const float radius = universe->mEmpireRadius;
            IDSet found;
            EmpireVector& empires = ((SpaceGame*)SpaceGameGet())->mpOwner->mEmpires;
            for (SP::cGameNounManager** it = empires.mpBegin; it != empires.mpEnd; ++it) {
                SP::cGameNounManager* empire = *it;
                const uint32_t id = (uint32_t)empire->GetAvatar();   // the empire's id: the same code as GetAvatar
                if (id != playerID && ((::EntryMap*)&found)->Find(id).p == found.end().p) {
                    const Point& from = PositionOf(activeStar);
                    const Point& to = PositionOf(empire);
                    const float distance = Distance(from, to);
                    if ((id == specialID ? specialRadius : radius) >= distance)
                        found.insert(id);
                }
            }
            for (NodeIterator it = found.begin(); it.p != found.end().p; it.p = RBTreeIncrement(it.p))
                ((SimUniverse*)universe)->AdjustAwareness(it->mValue, (eAwarenessAdjustment)6);
        }
    }
}

Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();    // 0x00cd7d10

// @ 0x01059040
bool cSPPlaceColonyToolStrategy::StartTool(uint32_t nArg1, uint32_t nArg2, uint32_t* pnResult)
{
    if (cSPToolStrategy_s0105_8b60::StartTool(nArg1, nArg2, pnResult)) {
        SP::cGameNounManager* manager = SP::NounManager();
        eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& cities =
            manager->GetGameDataVector(
                (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&Fn_00d3d420,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00acdff0,
                (bool (__cdecl*)(SP::cGameData*, unsigned int))&FUN_00b1e500,
                (unsigned int)g_cityNounTypeId)->mObjects;
        unsigned int i = 0;
        const unsigned int nCount = cities.size();
        for (; i < nCount; ++i) {
            cGameObject* pObject = (cGameObject*)cities[i];
            pObject->mBubbles.push_back();
            cEmptyBubble& bubble = pObject->mBubbles.mpEnd[-1];
            const cVector3* pPosition =
                ((const cVector3* (__thiscall*)(cBubbleSource*))
                     ((void**)pObject->mBubbleSource.mpVtable)[0x2c / 4])(
                    &pObject->mBubbleSource);
            bubble.mPosition = *pPosition;
            pObject->mBubbles.mpEnd[-1].mfFade = 1000.0f;
            pObject->mnUnk2d0 = 0;
            pObject->mnUnk2cc = 0;
        }
    }
    return true;
}

struct cSpaceToolData_s00ce_6930 { float GetDamageRadius(); };         // 0x00ce6930

extern "C" void __cdecl FUN_00accbb0(...);                            // adds a tribe to a vector
extern "C" void __cdecl FUN_00ae5ea0(...);                            // adds a noun of type 0x0403df5f to a vector
struct cTypedNoun { P8(a) virtual unsigned int GetNounID(); };         // +0x20
namespace EA { namespace Trace { class ILogReporter; } }
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> cRefCountedVector;
// The callbacks of a game data vector exist once per noun type; the linker kept one copy of each.
template <typename T>
void __cdecl ClearGameDataVector(SP::cGameNounManager::tGameDataVector* pData)          // 0x00d3d420
{
    cRefCountedVector& objects = (cRefCountedVector&)pData->mObjects;
    objects.erase(objects.begin(), objects.end());
}
template <typename T>
bool __cdecl IsGameDataOfType(SP::cGameData* pData, unsigned int nNounID)               // 0x00b1e500
{
    return ((cTypedNoun*)pData)->GetNounID() == nNounID;
}

// A city or tribe that a tool can frighten.
struct cPanickedCommunity {
    SP::cGameData mNoun;
    uint8_t mPad34[0xec];
    SP::cSpatialObject mSpatial;                                        // +0x120
};
struct cPanickedCommunityVector {
    cPanickedCommunity** mpBegin;
    cPanickedCommunity** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cPanickedCommunity* operator[](int i) const { return mpBegin[i]; }
};
struct cPanickedCommunityData {
    uint32_t mnRefs;
    cPanickedCommunityVector mObjects;                                  // +0x04
};

// @ 0x01059170
void SP::CreatePanicBubbleForTool(cSPToolStrategy_s0105_93e0* pTool, Vector3_s0105_93e0 position)
{
    if (((SpaceTool_s0104_bdc0*)pTool)->Get0b() > 0.0f) {
        SP::cGameNounManager* pNounManager = SP::NounManager();
        cPanickedCommunityData* pCities = (cPanickedCommunityData*)pNounManager->GetGameDataVector(
            (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
            (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&Fn_00d3d420,
            (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00acdff0,
            (bool (__cdecl*)(SP::cGameData*, unsigned int))&FUN_00b1e500,
            0x018c43e8);
        const cPanickedCommunityVector& cities = pCities->mObjects;
        SP::cSpatialObject* pOwner = ((cStrategyTool*)pTool)->mpToolOwner;
        int nCount = cities.size();
        SP::cCombatant* pCombatant = pOwner ? (SP::cCombatant*)pOwner->AsInterface((EA::COM::InterfaceId)0x13f94d4) : 0;
        for (int i = 0; i < nCount; ++i) {
            cPanickedCommunity* pCity = cities.mpBegin[i];
            if (((cGameModeState_s0104_bd80*)pTool)->Get17c() == (int)0xe810d505
                || pCity->mNoun.GetPoliticalID() != pCombatant->AsGameData()->GetPoliticalID()) {
                const Vector3& cityPosition = pCity->mSpatial.GetPosition();
                const float fX = cityPosition.x - position.x;
                const float fY = cityPosition.y - position.y;
                const float fZ = cityPosition.z - position.z;
                if (sqrtf(fX * fX + fY * fY + fZ * fZ) < 100.0f)
                    ((cCommunity_s00bd_fd30*)pCity)->EmitBubbleAt((const Point3*)&position,
                        ((cSpaceToolData_s00ce_6930*)pTool)->GetDamageRadius(), pCombatant->AsGameData()->GetPoliticalID());
            }
        }

        pNounManager = SP::NounManager();
        const cPanickedCommunityVector& tribes = ((cPanickedCommunityData*)pNounManager->GetGameDataVector(
            (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
            (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&ClearGameDataVector<SP::cTribe>,
            (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00accbb0,
            (bool (__cdecl*)(SP::cGameData*, unsigned int))&IsGameDataOfType<SP::cTribe>,
            0x018c6d19))->mObjects;
        nCount = tribes.size();
        for (int i = 0; i < nCount; ++i) {
            cPanickedCommunity* pTribe = tribes.mpBegin[i];
            if (((cGameModeState_s0104_bd80*)pTool)->Get17c() == (int)0xe810d505
                || pTribe->mNoun.GetPoliticalID() != pCombatant->AsGameData()->GetPoliticalID()) {
                const Vector3& tribePosition = pTribe->mSpatial.GetPosition();
                const float fX = tribePosition.x - position.x;
                const float fY = tribePosition.y - position.y;
                const float fZ = tribePosition.z - position.z;
                if (sqrtf(fX * fX + fY * fY + fZ * fZ) < 100.0f)
                    ((cTribe_s00c9_47d0*)pTribe)->AddPanicBubble(*(const cSPVector3*)&position,
                        ((cSpaceToolData_s00ce_6930*)pTool)->GetDamageRadius(), pCombatant->AsGameData()->GetPoliticalID());
            }
        }
    }
}

namespace SP {
// @ 0x010593e0
__declspec(noinline) bool cSPToolStrategy_s0105_93e0::OnHit(cSpaceToolData_s0105_93e0* pTool, const Vector3_s0105_93e0& position, int hitType, int)
{
    if (!pTool || !pTool->mbEnabled)
        return true;

    cPlanet_s0105_93e0* planet = (cPlanet_s0105_93e0*)GetActivePlanet();
    float atmosphere = 0.0f;
    float water = 0.0f;
    float temperature = 0.0f;
    switch (hitType) {
    case 1:
        atmosphere = pTool->GetExtra();
        water = pTool->GetHitGroundWaterVelocity();
        temperature = pTool->GetHitGroundTemperatureVelocity();
        break;
    case 2:
        atmosphere = pTool->GetHitWaterAtmosphereVelocity();
        water = pTool->GetHitWaterWaterVelocity();
        temperature = pTool->GetHitWaterTemperatureVelocity();
        break;
    case 0:
        atmosphere = pTool->GetHitCombatantAtmosphereVelocity();
        water = pTool->GetHitCombatantWaterVelocity();
        temperature = pTool->GetHitCombatantTemperatureVelocity();
        break;
    case 3:
        atmosphere = pTool->GetHitAirAtmosphereVelocity();
        water = pTool->GetHitAirWaterVelocity();
        temperature = pTool->GetHitAirTemperatureVelocity();
        break;
    }

    if (pTool->GetStrategyKey().mInstance == 0xdcf656ba || pTool->GetStrategyKey().mInstance == 0xd9e70264) {
        ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet_s0105_93e0())->GetPlayerTribe())->FUN_00fe5430(0x17, 1);
        SP::MessageServer()->MessageSend(0xf46092db, 0, 0);
    }

    if (GetUniverseContext_s0105_93e0() != 0)
        return true;

    ToolHitMessage_s0105_93e0 msg;
    EA::ResourceMan::Key toolID = pTool->GetToolID();
    msg.mData[0].mpData = &toolID;
    SP::MessageServer()->MessageSend(0x56690bb, &msg, 0);

    cPlanetPainter* pPainter = PlanetPainter();
    ::cTerraformingManager* pTerraforming;
    if (pPainter && (pTerraforming = ((::cTerraformingManager*)::SP::TerraformingManager())) != 0) {
        pTerraforming->AddAtmosphere(planet, atmosphere);
        pTerraforming->AddWater(planet, water);
        pTerraforming->AddTemperature(planet, temperature);
        if (pTool->GetWaterColorIndex() > -1 || pTool->GetAtmosphereColorIndex() > -1 || pTool->GetTerrainColorIndex() > -1) {
            int curTerrain, curAtmosphere, curWater;
            pPainter->GetColorIndices(&curTerrain, &curAtmosphere, &curWater);
            int newTerrain = -1;
            int newWater = -1;
            int newAtmosphere = -1;
            if ((uint32_t)pTool->GetTerrainColorIndex() <= 64 && pTool->GetTerrainColorIndex() != curTerrain)
                newTerrain = pTool->GetTerrainColorIndex();
            if (pTool->GetWaterColorIndex() > -1 && (uint32_t)pTool->GetWaterColorIndex() < 16 && pTool->GetWaterColorIndex() != curWater)
                newWater = pTool->GetWaterColorIndex();
            if (pTool->GetAtmosphereColorIndex() > -1 && (uint32_t)pTool->GetAtmosphereColorIndex() < 16 && pTool->GetAtmosphereColorIndex() != curAtmosphere)
                newAtmosphere = pTool->GetAtmosphereColorIndex();
            pPainter->SetColorIndices(newTerrain, newAtmosphere, newWater);
        }
    }

    cGameObject_s0105_93e0* pOwner = pTool->mpToolOwner;
    cSpaceShip* pShip;
    if (pOwner && (pShip = pOwner->Cast(0xb033b403)) != 0 && pShip->mnDisabled == 0) {
        if (!((::cSPMissionManager_s00fe_d430*)GetMissionManager())->DoMissionsPreventHostility((void*)((cPlanet_s0105_93e0*)GetActivePlanet()), (void*)&(pTool->GetToolID()))) {
            cNounManager* pNouns = ((cNounManager*)::SP::NounManager());
            void* pCities = pNouns->GetCityList();
            cCity_s0105_93e0* pCity = FindCityAt(pCities, position);
            if (pCity) {
                struct CityRadius {
                    static __forceinline bool IsWithin(cSpaceToolData_s0105_93e0* pTool, cLocatable_s0105_93e0& target, const Vector3_s0105_93e0& position) {
                        Vector3_s0105_93e0 diff = target.GetPosition() - position;
                        float radius = pTool->GetDamageRadius();
                        return diff.x * diff.x + diff.y * diff.y + diff.z * diff.z < radius * radius;
                    }
                };
                uint32_t shipEmpire = pShip->GetPoliticalID();
                if (pCity->GetPoliticalID() != shipEmpire &&
                    (pCity->ContainsPoint(&position) || CityRadius::IsWithin(pTool, pCity->mLocation, position))) {
                    if (pTool->Get0b() > 0.0f && !pCity->ContainsPoint(&position) &&
                        IsWithinToolRadius(pTool, pCity->mLocation, position))
                        ((CStub*)pCity)->FUN_00bdbf10();

                    float delta = pTool->GetRelationshipDelta();
                    float reaction = 0.0f;
                    if (delta > 0.0f)
                        reaction = ((cRelationshipManager_s0105_93e0*)SP::RelationshipManager())->RecordEvent(pCity->GetPoliticalID(), SP::GetPlayerEmpireID(), 0x526e56a, delta);
                    if (delta < 0.0f)
                        reaction = ((cRelationshipManager_s0105_93e0*)SP::RelationshipManager())->RecordEvent(pCity->GetPoliticalID(), SP::GetPlayerEmpireID(), 0x526e545, fabsf_(delta));
                    DoCommunityReaction(pCity, reaction, pCity->mLocation.GetPosition());
                }
            }
            void* pTribes = pNouns->GetTribeList();
            cTribe_s0105_93e0* pTribe = FindTribeAt(pTribes, position);
            if (pTribe && IsWithinToolRadius(pTool, pTribe->mLocation, position))
                DoCommunityReaction(pTribe, pTool->GetRelationshipDelta(), pTribe->mLocation.GetPosition());
        }

        if (pTool->GetGalacticRelationshipDelta() != 0.0f && pTool->GetGalacticRelationshipRadius() > 0.0f) {
            uint32_t playerEmpire = SP::GetPlayerEmpireID();
            ((::Obj_s0088_5c90*)((cStarManager_s0105_93e0*)::SP::StarManager()))->m_885c90();
            float delta = pTool->GetGalacticRelationshipDelta();
            float radius = pTool->GetGalacticRelationshipRadius();
            uint32_t eventID;
            if (delta > 0.0f)
                eventID = 0x526e56a;
            if (delta < 0.0f) {
                delta = fabsf_(delta);
                eventID = 0x68b2971;
            }
            float maxRadius = gMaxRelationshipToolRadius;
            radius = min_alt(radius, maxRadius);

            tStarSearchCriteria_s0105_93e0 criteria;
            criteria.mMinDistance = -1.0f;
            criteria.mMaxDistance = radius;
            criteria.mTechLevels = 0x20;
            eastl::star_vector stars;
            ((cStarManager_s0105_93e0*)::SP::StarManager())->GetStarRecords(GetPlayerEmpire_s0105_93e0()->GetHomeStar(), criteria, stars);

            eastl::uint_set empires;
            for (cStarRecord_s0105_93e0** it = stars.mpBegin; it != stars.mpEnd; ++it) {
                uint32_t empireID = ((uint32_t)((SP::cGameNounManager*)(*it))->GetAvatar());
                empires.insert(empireID);
            }
            for (eastl::rbtree_node_base_s0105_93e0* pNode = empires.mAnchor.mpNodeLeft; pNode != &empires.mAnchor;
                 pNode = (eastl::rbtree_node_base_s0105_93e0*)::RBTreeIncrement((::RBNode*)pNode)) {
                uint32_t empireID = ((eastl::rbtree_node_s0105_93e0*)pNode)->mValue;
                if (empireID != playerEmpire)
                    ((cRelationshipManager_s0105_93e0*)SP::RelationshipManager())->RecordEvent(empireID, playerEmpire, eventID, delta);
            }
        }
    }

    if (KeyMatches(pTool->GetToolID(), kToolCashInfusion)) {
        cPlanetRecord_s0105_93e0* pRecord = ::GetActivePlanetRecord();
        if (pRecord) {
            uint32_t ownerID = ((uint32_t)((SP::cGameNounManager*)((::cBioElemSort*)pRecord)->SortBanners())->GetAvatar());
            if (ownerID != (uint32_t)-1 && ownerID != SP::GetPlayerEmpireID()) {
                cTradeRouteManager* pTradeRoutes = ((cStarManager_s0105_93e0*)::SP::StarManager())->GetTradeInfo();
                if (pTradeRoutes->IsTradeRouteBetween(pRecord->FUN_00b8d8f0(), ownerID))
                    pTradeRoutes->ResetPlayerProgressOnTradeRoute(pRecord->FUN_00b8d8f0(), ownerID, 100.0f);
            }
        }
    } else if (KeyMatches(pTool->GetToolID(), kToolPlanetConversion)) {
        EA::ResourceMan::Key keyD;
        EA::ResourceMan::Key keyC;
        uint32_t homeStarID = GetPlayerEmpire_s0105_93e0()->mHomeStarID;
        CreateCommEvent(0x16f8fdb4,
                        (cEmpire_s0105_93e0*)((::cStarManager_s00ba_8830*)::SP::StarManager())->GetEmpireByID(((uint32_t)((SP::cGameNounManager*)GetPlayerEmpire_s0105_93e0())->GetAvatar())),
                        EA::ResourceMan::Key(), EA::ResourceMan::Key(), homeStarID, 0, keyC, keyD);
        ChangeStarEmpireOwnership(GetPlayerEmpire_s0105_93e0(), SP::GetPlayerEmpireID());
    } else if (pTool->GetToolID() == kToolCallForBackup) {
        PosseList* pPosse = ((PosseList*)((::cEmpire_s0108_db30*)GetUFOSimulator_s0105_93e0())->GetShipList());
        uint32_t count = 0;
        for (PosseList* p = pPosse->mpNext; p != pPosse; p = p->mpNext)
            ++count;
        if (count == ((cTerrainSphere_s0105_93e0*)((SP::cTerrainEditor*)((cNounManager2*)::SP::NounManager()))->GetCurrentTerrainSphere())->mnMaxPosseSize)
            ((cDepthCounter*)((cTerrainSphere_s0105_93e0*)((SP::cTerrainEditor*)((cNounManager2*)::SP::NounManager()))->GetCurrentTerrainSphere()))->Increment(1);
        cPosseMember* pMember = GetUFOSimulator_s0105_93e0()->AddPosseMember(SP::GetPlayerEmpireID(), 1);
        pMember->SetTargetPosition(position);
        ((UFO*)pMember)->func3daa0((float)sqrt(position.x * position.x + (position.y * position.y + position.z * position.z)));
        ((::UFO*)pMember)->func3dae0((float*)&(position));
    } else if (pTool->GetToolID() == kToolRaiderRally) {
        cRaidEvent* pRaid = FUN_00b67700(GetMissionManager()->CreateMissionFromID(0xbe436935, ::GetActivePlanetRecord(), 0, 0));
        if (pRaid) {
            ReleaseCreaturePosse((cPlanet_s0105_93e0*)GetActivePlanet());
            pRaid->SetTargetEmpire(0);
            pRaid->SetIsRallied(1);
            ((SP::cSPMission_s00c4_6ab0*)pRaid)->FUN_00c47180((unsigned int)(::GetActivePlanetRecord()));
            ((::cSPMission_s00c5_b390*)pRaid)->SetEmpire(((cSPRaidEvent*)pRaid)->GenerateBomberCount());
            pRaid->SetRallyPoint(position);
            pRaid->mbPlayerOwned = false;
            ((SP::cSPMission*)pRaid)->Accept();
            cPlayer_s0105_93e0* pPlayer = ((cPlayer_s0105_93e0*)((SP::cGameNounManager*)SpaceGameGet_s0105_93e0())->GetAvatar());
            ((::cSPSimPlanetHighLOD_s00ff_8460*)pPlayer)->SpawnRallyChargeup((const cSPVector3&)position, 0x638207a);
        }
    }
    return true;
}
}  // namespace SP

// @ 0x01059f20
namespace SP {
__declspec(noinline) bool cSPDefaultBeamTool_s0105_93e0::StartTool(cSPToolStrategy_s0105_93e0* self, const Vector3_s0105_93e0& position, int flags)
{
    if (!StartTool_568b0(self, position, flags))
        return true;

    IRefCounted_s0105_93e0* pItem = self->mpTargetItem;
    IRefCounted_s0105_93e0* pCasted = pItem ? (IRefCounted_s0105_93e0*)pItem->vb8((const void*)0x13f94d4) : 0;
    AutoRefCount<cBeamTarget> pTarget;
    if (!pCasted)
        return true;

    Vector3_s0105_93e0 positionCopy = position;
    pTarget = self->mBeamTarget;
    if (!pTarget || pTarget->IsValid()) {
        v48(self, &positionCopy);
        pTarget = self->mBeamTarget;
        if (((::SpaceToolData_s0104_cd50*)self)->HasFlag())
            ((cSPPieMenu*)::SP::ObstacleManager())->SetSomething(7);
    }
    if (pTarget)
        pTarget->mb154 = 1;

    CreatePanicBubbleForTool(self, position);
    return true;
}
}  // namespace SP

// @ 0x0105a050
namespace SP {
bool cSPDefaultBeamTool_s0105_93e0::DoToolAction(cSpaceToolData_s0105_93e0* pTool, const Vector3_s0105_93e0& position, int hitType, int)
{
    if (((cSPToolStrategy_s0105_93e0*)this)->OnHit(pTool, position, hitType, 0)) {
        if (pTool->Get02() > 0.0f) {
            if (pTool->mpBeamProjectile
                && (pTool->mpBeamProjectile->IsHittingCombatant()
                    || pTool->mpBeamProjectile->mb16c
                    || pTool->mpBeamProjectile->mb16d)
                && pTool->HasFlag8()) {
                Vector3_s0105_93e0 start;
                Vector3_s0105_93e0 end;
                cBeamProjectile* pBeam = pTool->mpBeamProjectile;
                pBeam->GetEndPoints(&end, &start);
                ((::SimSelf*)((::cTerraformingManager*)::SP::TerraformingManager()))->FUN_00bbec40((int)(&start), pTool->Get02());
            }
        }
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x0105a100
namespace SP {
bool cSPDefaultAoETool_s0105_93e0::DoToolAction(cSpaceToolData_s0105_93e0* pTool, const Vector3_s0105_93e0& position, int hitType, int)
{
    return OnHit(pTool, position, hitType, 0);
}
}  // namespace SP

// @ 0x0105a110
bool cSPToolStrategy_s0105_a110::DoToolAction(cSpaceToolData* pTool, const Vector3& position, int a3, int a4)
{
    if (!CanDoToolAction(pTool, position, a3, 0))
        return true;

    bool bHasTarget = false;
    if (pTool->mpOwnerObject) {
        cSpatialObject* pSpatial = pTool->mpOwnerObject->FUN_006e87e0();
        if (pSpatial) {
            pSpatial = pTool->mpOwnerObject->FUN_006e87e0();
            bHasTarget = !pSpatial->Flag2c();
        }
    }

    if (bHasTarget) {
        cUFO* pUFO = (cUFO*)FUN_00c9f040(&pTool->mpToolOwner);
        if (pUFO && pUFO->field714 != 0 && pUFO->field714 != 7) {
            return FUN_01058950(pTool, position, a3, a4);
        }

        bool bFailed = false;
        do {
            cSpatialObject* pSpatial = pTool->mpOwnerObject->FUN_006e87e0();
            cBuilding* pBuilding = 0;
            if (pSpatial) {
                pBuilding = (cBuilding*)pSpatial->Cast(0xce9f6639);
            }

            if (pBuilding) {
                cInteraction* pInteraction = &pBuilding->mInteraction;
                cSPMission* pMission = (cSPMission*)FUN_01030e60(pInteraction->v20());
                int nMission = (int)FUN_01030e60(pInteraction->v20());
                bool bFlag = ((C_s00c0_bd70*)pBuilding)->Flag388();
                if (!bFlag
                    && ((pBuilding->flags_b58 >> 9) & 1) == 0
                    && ((pBuilding->flags_b58 >> 8) & 1) == 0
                    && nMission == 0
                    && (!pMission || pMission->GetMissionID() == 2)) {
                    if (!pUFO || pUFO->field714 == 0 || pUFO->field714 == 7) {
                        FUN_00c0c380(pSpatial);
                        if (pBuilding->byte_b67) {
                            FUN_00acd2d0(SP::CastingManager(), pBuilding);
                        }
                        pBuilding->field2b0 = 4;

                        void* pOwnerPart = pTool->mpOwnerObject ? (void*)((uint8_t*)pTool->mpOwnerObject + 0x11c) : 0;
                        pInteraction->v0c((uint32_t)DAT_016df2f4, pOwnerPart, 0);
                        pTool->mInteractionRef.operator=(pInteraction->v20());

                        SP::NounManager();
                        void* pNoun = FUN_00ace2c0();
                        void* pFound = FUN_00ac9dd0(pNoun, position);
                        if (pFound) {
                            *(float*)((uint8_t*)pFound + 0x2d4) = position.x;
                            *(float*)((uint8_t*)pFound + 0x2d8) = position.y;
                            *(float*)((uint8_t*)pFound + 0x2dc) = position.z;
                        }

                        void* pTribeList = FUN_00acd9d0();
                        void* pTribe = SP_SetMissionFlagDefault(pTribeList, position);
                        if (pTribe) {
                            void* pTarget = ((CObjC8e7e0_s00c8_e7e0*)pTribe)->AsReference();
                            FUN_01062e70(pTarget, 6, pTool, 200.0f);
                        }
                    }
                    else {
                        cSPSimulatorSpaceGame_s0105_a110* pGame = (cSPSimulatorSpaceGame_s0105_a110*)SpaceGameGet();
                        pGame->GetPlayerInventory();

                        int bHas = FUN_00c0c380(pSpatial) != 0;
                        void* pSpecies = pBuilding->FUN_00c0bc00(1, bHas);
                        void* pList = ReleaseRefMember(0);
                        void* pMgr = SP::AnimalSpeciesManager();
                        FUN_00ac0cb0(pList, pSpecies, 1, bHas);
                        if (pUFO->field714 == 0)
                            bFailed = true;
                    }
                }
                else {
                    bFailed = true;
                }
                break;
            }

            cCreature* pCreature = (cCreature*)FUN_00b2a390(pSpatial);
            cPlanet_s0105_a110* pPlanet = (cPlanet_s0105_a110*)FUN_010536c0(pSpatial);
            if (!(pCreature == 0 && (pPlanet == 0 || (pPlanet->field88 != 0 && pPlanet->field88 != 1 && pPlanet->field88 != 2)))) {
                // human / plant path
                uint8_t bResult = 1;
                if (pUFO != 0 && pUFO->field714 == 0) {
                    cSPSimulatorSpaceGame_s0105_a110* pGame = (cSPSimulatorSpaceGame_s0105_a110*)SpaceGameGet();
                    cSPSpaceInventory_s0105_a110* pInventory = pGame->GetPlayerInventory();

                    void* pSpecies;
                    if (pCreature)
                        pSpecies = pCreature->FUN_00c3e1e0(0);
                    else
                        pSpecies = pPlanet->speciesData;

                    void* pSpeciesMgr = SP::PlantSpeciesManager();
                    void* pSpeciesObj = FUN_00b90410(pSpeciesMgr, pSpecies);
                    AutoRefCountIWinText ref;
                    ref.mpText = 0;
                    void* pProp = ReleaseRefMember(&ref.mpText);
                    ((cSPSpaceInventoryItem_s0105_a110*)pSpeciesObj)->v14(pProp);
                    uint8_t bOk = pInventory->v80((cSPSpaceInventoryItem_s0105_a110*)pSpeciesObj, 0, 0);
                    if (!bOk) {
                        SetErrorEvent(pTool, 0xb24b77da, true);
                        pCreature = 0;
                        bResult = 0;
                    }
                    else {
                        bResult = 1;
                    }
                    ReleaseRefMember(&ref.mpText);
                }

                if (bResult && !pCreature) {
                    cWalkAround* pWalk = (cWalkAround*)FUN_01015df0();
                    if (!pWalk)
                        break;
                    pWalk = (cWalkAround*)FUN_01015df0();
                    if (!FUN_01016470(pPlanet) && pPlanet->field54 != 0)
                        ((cSPSimulatorWalkAround*)pWalk)->SetHighLODPlant(pPlanet);
                    pCreature = (cCreature*)FUN_01015fa0(pPlanet);
                }

                if (!pCreature)
                    break;

                if (pUFO && pUFO->field714 == 0) {
                    cArtifactSub* pSub = &pCreature->mSub5e8;
                    if (pSub->GetID() != 0x114242e6) {
                        SP::BehaviorManager()->v38(pSub);
                        void* pOwnerPart = pTool->mpOwnerObject ? (void*)((uint8_t*)pTool->mpOwnerObject + 0x11c) : 0;
                        pSub->v0c((uint32_t)DAT_016df2f4, pOwnerPart, 0);
                        pTool->mInteractionRef.operator=(pSub->v20());
                        ((cGlobalManager*)SP::GamePlantManager())->FUN_00b2c980(pCreature, 1);
                    }
                }
                break;
            }

            // artifact path
            cArtifact* pArtifact = (cArtifact*)FUN_01030e40(pSpatial);
            if (!pUFO || pUFO->field714 != 0 || !pArtifact)
                break;
            if (pArtifact->mSub5d0.GetID() == 0x114242e6)
                break;
            if (!pArtifact->byte65e)
                break;

            uint8_t bResult = 0;
            bool bPickUp = false;
            cSPSimulatorSpaceGame_s0105_a110* pGame = (cSPSimulatorSpaceGame_s0105_a110*)SpaceGameGet();
            cSPSpaceInventory_s0105_a110* pInventory = pGame->GetPlayerInventory();

            switch (pArtifact->field658) {
            case 2: {
                ResourceKey key;
                void* pKey = pArtifact->FUN_00ad2620(&key);
                if (pKey != (void*)0x16e1b20 && pArtifact->field638 != 0) {
                    AutoRefCountIWinText ref;
                    ref.mpText = 0;
                    void* pProp = ReleaseRefMember(&ref.mpText);
                    ResourceKey key2;
                    void* pKey2 = pArtifact->FUN_00ad2620(&key2);
                    void* pMgr = SP::ToolManager();
                    if (((cToolManager*)pMgr)->CreateToolFromToolID(pProp))
                        bResult = 1;
                    ReleaseRefMember(&ref.mpText);
                }
                bPickUp = bResult != 0;
                break;
            }
            case 4: {
                cSPSpaceInventoryItem_s0105_a110* pItem = (cSPSpaceInventoryItem_s0105_a110*)operator new[](0x7c, "Simulator/cSpaceInventoryItem", 0, 0, 0, 0);
                if (pItem)
                    pItem->Construct();
                FUN_0061df40(0, pItem);
                if (pArtifact->field638 != 0) {
                    pItem->field14 = 4;
                    ResourceKey key;
                    void* pKey = pArtifact->FUN_00ad2620(&key);
                    pItem->v14(pKey);
                    pItem->field10 = pArtifact->field638;
                    pArtifact->byte65c = 1;
                    bool bOk = pInventory->v80(pItem, 0, 0);
                    pItem->v08();
                    bResult = bOk;
                }
                bPickUp = bResult != 0;
                break;
            }
            case 5: {
                ResourceKey key;
                void* pKey = pArtifact->FUN_00ad2620(&key);
                AutoRefCountIWinText ref;
                ref.mpText = 0;
                void* pProp = ReleaseRefMember(&ref.mpText);
                CreateMultiDeliveryObject(pKey);
                ReleaseRefMember(&ref.mpText);
                break;
            }
            case 7:
                bPickUp = true;
                break;
            default:
                break;
            }

            if (bPickUp) {
                cArtifactSub* pSub = &pArtifact->mSub5d0;
                SP::BehaviorManager()->v38(pSub);
                pArtifact->field224 = 4;
                void* pOwnerPart = pTool->mpOwnerObject ? (void*)((uint8_t*)pTool->mpOwnerObject + 0x11c) : 0;
                pSub->v0c((uint32_t)DAT_016df2f4, pOwnerPart, 0);
                pTool->mInteractionRef.operator=(pSub->v20());
            }
            else {
                bFailed = true;
            }
        } while (0);

        if (bFailed)
            SetErrorEvent(pTool, 0xb24b77da, true);

        if (pTool->mpOwnerObject)
            ((SP::cDefaultBeamProjectile*)pTool->mpOwnerObject)->ClearBeamTarget();
    }

    {
        cTerrainEditor* pEditor = (cTerrainEditor*)((cToolManager*)::SP::NounManager());
        if (((cTerrainEditor*)((SP::cTerrainEditor*)pEditor)->GetCurrentTerrainSphere())) {
            cTerrainEditor* pEditor2 = (cTerrainEditor*)((cToolManager*)::SP::NounManager());
            pEditor2 = ((cTerrainEditor*)((SP::cTerrainEditor*)pEditor2)->GetCurrentTerrainSphere());
            ((SP::cPlayer_s00c7_7380*)pEditor2)->HasFlagOrInsert(0x56d1874);
        }
    }
    return true;
}

// @ 0x0105a890
bool cSPScanToolStrategy_s0105_a110::DoToolAction(cSpaceToolData* pTool, const Vector3& position, int a3, int a4)
{
    GetActivePlanet();

    if (!CanDoToolAction(pTool, position, a3, 0))
        return true;

    if (!pTool->mpOwnerObject)
        return true;

    if (!pTool->mpOwnerObject->FUN_006e87e0())
        return true;

    uint8_t bResult = 0;
    cSpatialObject* pSpatial = pTool->mpOwnerObject->FUN_006e87e0();
    do {
        if (pSpatial) {
            void* pBuilding = pSpatial->Cast(0xce9f6639);
            if (pBuilding) {
                bResult = ScanBuilding((cSPCreatureBase*)pBuilding);
                break;
            }

            void* pPlanet = pSpatial->Cast(0x3ed590d);
            if (pPlanet) {
                uint32_t nType = *(uint32_t*)((uint8_t*)pPlanet + 0x88);
                if (nType == 0 || nType == 1 || nType == 2) {
                    bResult = ScanAllSpecies((cPlanet*)((uint8_t*)pPlanet + 0x7c));
                    break;
                }
            }
        }

        void* pTribe = FUN_00ae6760(pSpatial);
        if (pTribe) {
            bResult = ScanTribe((cPlanet*)pTribe);
            break;
        }

        void* pBuilding2 = FUN_00b67720(pSpatial);
        if (pBuilding2) {
            bResult = ScanSpecies((cPlanet*)pBuilding2);
            break;
        }

        void* pColony = FUN_00b67740(pSpatial);
        if (pColony) {
            bResult = ScanColony((cSPSimulatorSpaceGame*)pColony);
            break;
        }

        void* pArtifact = FUN_01030e40(pSpatial);
        if (pArtifact) {
            ToolHitMessage msg;
            ((SlotMessage*)&msg)->Construct(0);
            msg.mData[0].mpData = pArtifact;
            cMessageServer* pServer = (cMessageServer*)SP::MessageServer();
            pServer->MessageSend(0xf46092d3, &msg, 0);
            ((SlotMessage*)&msg)->Destruct();
        }
        else {
            void* pOther = FUN_00bd8460(pSpatial);
            if (pOther) {
                ToolHitMessage msg;
                ((SlotMessage*)&msg)->Construct(0);
                msg.mData[0].mpData = pOther;
                cMessageServer* pServer = (cMessageServer*)SP::MessageServer();
                pServer->MessageSend(0xf46093da, &msg, 0);
                ((SlotMessage*)&msg)->Destruct();
            }
        }
    } while (0);

    if (pTool->mpOwnerObject)
        ((SP::cDefaultBeamProjectile*)pTool->mpOwnerObject)->ClearBeamTarget();

    if (bResult) {
        IAudioSystem* pAudio = GetSystemAT();
        void* pAudioArg = pAudio ? pAudio->v20() : 0;
        ::RecordEvent2(0x75c412dd, (uint32_t)pAudioArg);
    }
    return true;
}

// ---- lifted decompilation from match/slices/s0105aa50/s0105aa50.cpp (nonmatching) ----
struct Vec3_s0105_aa50 { float x, y, z; };

struct ActionTarget_s0105_aa50 {
    uint32_t b[12];
    ActionTarget_s0105_aa50* Init(const Vec3_s0105_aa50* pos, const Vec3_s0105_aa50* dir);  // 0x00ad79d0
    void Destroy() { ((::CActTarget_s00ad_7ad0*)this)->Dtor(); }                                        // 0x00ad7ad0
};

struct Cargo_s0105_aa50 {
    P4(c0) P4(c1)
};
struct CargoA_s0105_aa50 {
    P(a0) P(a1) P(a2) P(a3) P(a4) P(a5)
    virtual int GetN();
};

struct Item_s0105_aa50 {
    P(i0) P(i1) P(i2) P(i3) P(i4) P(i5)
    virtual int GetN();                // +0x18
    char pad4[0x10 - 4];
    int f10;
    int type;
    char pad18[0x20 - 0x18];
    int f20;
};

struct Inv_s0105_aa50 {
    P4(a) P4(b) P4(c) P4(d) P4(e) P4(f)
    P(g0)
    virtual int Find(int type, int n);                        // +0x64 (slot 25)
    P(h0) P(h1) P(h2) P(h3) P(h4)
    virtual bool Take(int handle, void** out, int count);     // +0x7c (slot 31)
    Item_s0105_aa50* Current() { return (Item_s0105_aa50*)((::cSpaceToolView_s00ff_3f10*)this)->GetOtherTool(); }                               // 0x00ff3f10
    void Refresh();                                           // 0x00ff3e80
};

struct YSub_s0105_aa50 {
    P4(a) P4(b) P4(c) P4(d) P4(e) P(f0) P(f1)
    virtual float Value();                                    // +0x58 (slot 22)
    void SetValue(float v) { ((::SP::cCombatant*)this)->SetHealthPoints(v); }                                   // 0x00f924e0
};

struct Profile_s0105_aa50;

class cSpeciesProfile_s00c2_2010;
class cSPCreatureBase_s00c2_2010 { public: void FUN_00c222f0(cSpeciesProfile_s00c2_2010*); };
struct Y_s0105_aa50 {
    P(a0) P(a1) P(a2) P(a3) P(a4) P(a5) P(a6) P(a7) P(a8) P(a9) P(aa) P(ab) P(ac) P(ad) P(ae) P(af) P(ag) P(ah)
    virtual void Apply(int x);                                // +0x48 (slot 18)
    P8(b) P8(c) P8(d) P8(e) P4(f) P(g0) P(g1) P(g2)
    virtual void Place(int a, int b, int c, const Vec3_s0105_aa50* p);   // +0xe8 (slot 58)
    char pad4[0x5a8 - 4];
    YSub_s0105_aa50 sub;                                      // +0x5a8
    char pad5[0xb4c - 0x5a8 - 4];
    char* extra;                                              // +0xb4c
    void ApplyProfile(Profile_s0105_aa50* p) { ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c222f0((cSpeciesProfile_s00c2_2010*)p); }                 // 0x00c222f0
};

struct Slot_s0105_aa50 {
    void* v;
    void* ptrValue() { return v; }
    void Assign(void* v);                                     // 0x00b5f950 (AutoRefCount operator=)
};

struct Abducted_s0105_aa50 {
    P8(a) P8(b)
    virtual void Attach(void* p);                             // +0x40 (slot 16)
    void SetFlag(int v) { ((::Abducted*)this)->SetState(v); }                                      // 0x01030dd0
};

struct Beh_s0105_aa50 {
    P8(a)
    virtual void* Find(int id, int a, void* target, int b);   // +0x20 (slot 8)
    P(b0) P(b1) P(b2) P(b3) P(b4)
    virtual void Register(void* p);                           // +0x38 (slot 14)
};

struct Beam_s0105_aa50 {
    char pad[0x11c];
    void GetEndPoints(Vec3_s0105_aa50* a, Vec3_s0105_aa50* b);  // 0x00cb8ba0
};

struct Tool_s0105_aa50 {
    char pad[0x124];
    Beam_s0105_aa50* beam;
    char pad2[0x12c - 0x128];
    Slot_s0105_aa50 held;
};

struct M1_s0105_aa50 { void Start(uint32_t id, ActionTarget_s0105_aa50* t, int z) { ((::Ns00ae08b0::cTriggerMgr*)this)->PostAction((int)id, (int)t, z); } };  // 0x00ae09b0
struct M2_s0105_aa50 {
    void* UpdateVignettes(const void* data) { return ((::cCastingManager*)this)->UpdateVignettes((void*)data); }  // 0x00ad11f0
    Y_s0105_aa50* Make(Profile_s0105_aa50* p, Vec3_s0105_aa50* pos);   // 0x00ad0510
};
struct Plant_s0105_aa50;
struct M3_s0105_aa50 {
    Plant_s0105_aa50* MakePlant(Vec3_s0105_aa50 pos, int n100, Profile_s0105_aa50* prof, int n, int z);  // 0x00b2b430
    void Finish(Plant_s0105_aa50* p, int one);                // 0x00b2c980
};

struct PlantX_s0105_aa50 { P8(a) P8(b) P8(c) P8(d) P8(e) P4(f) P(g0) P(g1) P(g2) P(g3) P(g4) virtual void Set(int n); };  // slot 45
struct PlantSub_s0105_aa50 {
    P8(a) P8(b) P8(c) P8(d) P8(e) P(f0) P(f1) P(f2)
    virtual int Dummy43(int a);                               // +0xac (slot 43)
    virtual PlantX_s0105_aa50* GetX();                        // +0xb0 (slot 44)
};
struct Plant_s0105_aa50 {
    char pad0[0x34];
    PlantSub_s0105_aa50 sub;                                  // +0x34
};

struct ArtSub_s0105_aa50 {
    P8(a) P4(b) P(c0) P(c1)
    virtual void SetPos(Vec3_s0105_aa50* p);                  // +0x38 (slot 14)
};
struct COrn { void F090(); };  // SPGonzago/_at_00c60000.cpp
struct Artifact_s0105_aa50 {
    char pad0[0x34];
    ArtSub_s0105_aa50 sub;                                    // +0x34
    char pad1[0x638 - 0x34 - 4];
    int f638;
    void Init1() { ((COrn*)this)->F090(); }                                             // 0x00c69090
    void Set(int type, int n, int f10, int one);               // 0x00c74d30
    int Dir(Vec3_s0105_aa50* out);                            // 0x00ad2620
};
struct GameDataVec_s0105_aa50;
struct Nm_s0105_aa50 {
    void* CreatePlanetaryArtifact();                               // 0x0103a080
    GameDataVec_s0105_aa50* GetGameDataVector(int a, int b, int c, int d, void* e);  // 0x00b21340
};
struct Empire_s0105_aa50;
struct Planet_s0105_aa50 {
    char pad[0x13c];
    int f13c;
    bool Fb7e3e0(Vec3_s0105_aa50* p) { return ((::cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)p); }                        // 0x00b7e3e0
    Empire_s0105_aa50* F00c71e30();                          // 0x00c71e30
};
struct Empire_s0105_aa50 { char pad[0x84]; int f84; };

struct ProfSrc_s0105_aa50 {
    Profile_s0105_aa50* GetProfile(int n);                    // 0x004df550 (ret 4)
    Profile_s0105_aa50* GetPlantProfile(int n);               // 0x004df440 (ret 4)
};
struct Game_s0105_aa50 {
    Inv_s0105_aa50* GetPlayerInventory() { return (Inv_s0105_aa50*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }  // 0x00a1ad60
    void* f5180(int n);                                       // 0x01005180
    void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    void* F1003480();                                         // 0x01003480
};

struct BeamToolX_s0105_aa50 {
    __forceinline bool Base(Tool_s0105_aa50* self, Vec3_s0105_aa50* a2, int a3)  // 0x01059f20 (cSPDefaultBeamTool::StartTool, ret 0xc)
    { return ((SP::cSPDefaultBeamTool_s0105_93e0*)this)->StartTool((SP::cSPToolStrategy_s0105_93e0*)self, *(const Vector3_s0105_93e0*)a2, a3); }
    bool StartTool(Tool_s0105_aa50* self, Vec3_s0105_aa50* a2, int a3);
};
Abducted_s0105_aa50* CastAbducted_s0105_aa50(void* i);        // 0x010536a0
void* CastPlantUnk_s0105_aa50(::VObj* p);  // 0x007fe970
void Spawn_s0105_aa50(int pf, int type, int dirv, int x, int one, Vec3_s0105_aa50 pos, int z);  // 0x00c731a0

static inline void* TargetOf_s0105_aa50(Beam_s0105_aa50* b) { return b ? (char*)b + 0x11c : 0; }

// @ 0x0105aa50
bool BeamToolX_s0105_aa50::StartTool(Tool_s0105_aa50* self, Vec3_s0105_aa50* a2, int a3)
{
    if (!Base(self, a2, a3)) return true;
    ActionTarget_s0105_aa50 at;
    Vec3_s0105_aa50 dummy;
    at.Init(a2, &dummy);
    ((M1_s0105_aa50*)::SP::TribeRelationshipManager())->Start(0x5dce504a, &at, 0);
    Inv_s0105_aa50* inv = ((Game_s0105_aa50*)SpaceGameGet())->GetPlayerInventory();
    if (!inv) {
        at.Destroy();
        return true;
    }
    {
        Item_s0105_aa50* item = inv->Current();
        if (!item) {
            at.Destroy();
            return false;
        }
        if (item->type == 3) {
            at.Destroy();
            return true;
        }
        int handle = inv->Find(item->type, item->GetN());
        int t = item->type;
        bool bPlant = t == 0, bAnimal = t == 1, bAbd = t == 6, b4 = t == 4, b5 = t == 5;
        Unk* held = 0;
        int count;
        if (bPlant || bAnimal || bAbd) {
            if (!b4) count = 1; else count = item->f10;
        } else if (b4) {
            count = item->f10;
        } else if (b5) {
            count = 1;
        } else {
            at.Destroy();
            return true;
        }
        inv->Take(handle, (void**)&held, count);
        if (self->beam) {
            Vec3_s0105_aa50 start, end, d, dir;
            self->beam->GetEndPoints(&start, &end);
            d.x = end.x - start.x;
            d.y = end.y - start.y;
            d.z = end.z - start.z;
            Vec3_s0105_aa50* n = (Vec3_s0105_aa50*)::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)&dir, (const ::rw::math::fpu::Vector3Template<float, 0>*)&d);
            Vec3_s0105_aa50 pos;
            pos.x = n->x + start.x;
            pos.y = n->y + start.y;
            pos.z = n->z + start.z;
            if (bAbd) {
                M2_s0105_aa50* m2 = ((M2_s0105_aa50*)::SP::CastingManager());
                if (m2) {
                    Y_s0105_aa50* y = (Y_s0105_aa50*)FUN_00c0c380((void*)m2->UpdateVignettes((const void*)0x018eb4b7));
                    if (y) {
                        y->Place(0, 0, 1, a2);
                        y->Apply(item->f20);
                        Cargo_s0105_aa50* ac = (Cargo_s0105_aa50*)CastToAnimalCargoInfo((IItemHolder*)&held);
                        if (ac) {
                            Profile_s0105_aa50* pr = ((ProfSrc_s0105_aa50*)::SP::GetSpeciesManagerInstance())->GetProfile(((CargoA_s0105_aa50*)ac)->GetN());
                            if (pr) y->ApplyProfile(pr);
                        }
                        YSub_s0105_aa50* sub = &y->sub;
                        sub->SetValue(sub->Value());
                        self->held.Assign(y);
                        ((Beh_s0105_aa50*)::SP::BehaviorManager())->Register((char*)y + 0x58);
                        void* tgt = TargetOf_s0105_aa50(self->beam);
                        Abducted_s0105_aa50* ab = CastAbducted_s0105_aa50(((Beh_s0105_aa50*)::SP::BehaviorManager())->Find(gAbductBehaviorId, 0, tgt, 0));
                        if (ab) {
                            ab->SetFlag(1);
                            ab->Attach((char*)y + 0x58);
                        }
                    }
                }
            } else if (bAnimal) {
                M2_s0105_aa50* m2 = ((M2_s0105_aa50*)::SP::CastingManager());
                if (m2 && !self->held.ptrValue()) {
                    Cargo_s0105_aa50* ac = (Cargo_s0105_aa50*)CastToAnimalCargoInfo((IItemHolder*)&held);
                    if (ac) {
                        Profile_s0105_aa50* pr = ((ProfSrc_s0105_aa50*)::SP::GetSpeciesManagerInstance())->GetProfile(((CargoA_s0105_aa50*)ac)->GetN());
                        if (pr) {
                            Y_s0105_aa50* w = m2->Make(pr, &pos);
                            if (w) {
                                YSub_s0105_aa50* sub = &w->sub;
                                sub->SetValue(sub->Value());
                                self->held.Assign(w);
                                *(uint32_t*)(w->extra + 0x5fc) |= 0x800000;
                                void* tgt = TargetOf_s0105_aa50(self->beam);
                                Abducted_s0105_aa50* ab = CastAbducted_s0105_aa50(((Beh_s0105_aa50*)::SP::BehaviorManager())->Find(gAbductBehaviorId, 0, tgt, 0));
                                if (ab) {
                                    ab->SetFlag(1);
                                    ab->Attach((char*)w + 0x58);
                                }
                            }
                        }
                    }
                }
            } else if (bPlant) {
                Cargo_s0105_aa50* pc = (Cargo_s0105_aa50*)CastToPlantCargoInfo((IItemHolder*)&held);
                if (pc) {
                    Profile_s0105_aa50* pr = ((ProfSrc_s0105_aa50*)::SP::GetSpeciesManagerInstance())->GetPlantProfile(((CargoA_s0105_aa50*)pc)->GetN());
                    if (pr) {
                        Plant_s0105_aa50* pl = ((M3_s0105_aa50*)::SP::GamePlantManager())->MakePlant(pos, 100, pr, ((CargoA_s0105_aa50*)pc)->GetN(), 0);
                        PlantX_s0105_aa50* x = pl->sub.GetX();
                        x->Set(pl->sub.Dummy43(1));
                        ((M3_s0105_aa50*)::SP::GamePlantManager())->Finish(pl, 1);
                        self->held.Assign(CastPlantUnk_s0105_aa50((::VObj*)pl));
                        ((Beh_s0105_aa50*)::SP::BehaviorManager())->Register((char*)pl + 0x5e8);
                        void* tgt = TargetOf_s0105_aa50(self->beam);
                        Abducted_s0105_aa50* ab = CastAbducted_s0105_aa50(((Beh_s0105_aa50*)::SP::BehaviorManager())->Find(gAbductBehaviorId, 0, tgt, 0));
                        if (ab) {
                            ab->SetFlag(1);
                            ab->Attach((char*)pl + 0x5e8);
                        }
                    }
                }
            } else if (b4 || b5) {
                Artifact_s0105_aa50* art = (Artifact_s0105_aa50*)((Nm_s0105_aa50*)::SP::NounManager())->CreatePlanetaryArtifact();
                if (art) {
                    art->Init1();
                    art->sub.SetPos(&pos);
                    art->Set(item->type, item->GetN(), item->f10, 1);
                    self->held.Assign(art);
                    ((Beh_s0105_aa50*)::SP::BehaviorManager())->Register((char*)art + 0x5d0);
                    void* tgt = TargetOf_s0105_aa50(self->beam);
                    Abducted_s0105_aa50* ab = CastAbducted_s0105_aa50(((Beh_s0105_aa50*)::SP::BehaviorManager())->Find(gAbductBehaviorId, 0, tgt, 0));
                    if (ab) {
                        ab->SetFlag(1);
                        ab->Attach((char*)art + 0x5d0);
                    }
                    Planet_s0105_aa50* pl = (Planet_s0105_aa50*)SP::GetActivePlanet();
                    Spawn_s0105_aa50(pl->f13c, item->type, art->Dir(&dir), art->f638, 1, pos, 0);
                }
            }
        }
        if (held) held->Release();
    }
    at.Destroy();
    return true;
}

// @ 0x0105b0f0
bool cSPEnergyRepairToolStrategy_0105b0f0::DoToolAction(Strategy* self, void* a2, int a3, void* a4)
{    if (OnHit(self, a2, a3, 0)) {
        ItemBase* item = self->item;
        if (item) {
            RepairObj* obj = (RepairObj*)item->FindPlugin(0xb033b403);
            if (obj && !obj->f714) {
                float v = obj->f7f8;
                if (v > obj->f7f4) {
                    float x = *(volatile float*)&v;
                    ((UFOThing*)obj)->FUN_00c389f0(x * ((::Strategy_s00ce_6940*)self)->GetRate() * 0.01f);
                }
                return true;
            }
        }
    }
    return false;}

struct RepairTool_0105b180 : cSPToolStrategy_0105b0f0 {
    bool FUN_0105b180(Strategy*, void*, int, void*);
};

// @ 0x0105b180
bool RepairTool_0105b180::FUN_0105b180(Strategy* self, void* a2, int a3, void* a4)
{
    if (OnHit(self, a2, a3, 0)) {
        ItemBase* item = self->item;
        Combatant* c = item ? (Combatant*)item->FindPlugin(0x13f94d4) : 0;
        float cap = c->f38;
        if (c->Slot58() > cap) {
            float r = c->Slot58() * ((::Strategy_s00ce_6940*)self)->GetRate() * 0.01f;
            ((SP::cCombatant*)c)->PartialRepair(r);
            FVec8* v = (FVec8*)((SP::cSPSimulatorSpaceGame*)((Game*)SpaceGameGet()))->f5180(0xc);
            ((SP::cTelemetryItem*)v)->SetDataSize(8);
            v->mData[7] = r;
            return true;
        }
    }
    return false;
}

struct cGetOutOfUFOToolStrategy_0105b240 : cSPToolStrategy_0105b0f0 {
    bool DoToolAction(Strategy*, void*, int, void*);
};

// @ 0x0105b240
bool cGetOutOfUFOToolStrategy_0105b240::DoToolAction(Strategy* self, void* a2, int a3, void* a4)
{
    if (OnHit(self, a2, a3, 0)) {
        if (((::ToolInst_s0104_cbc0*)self)->HasFlag()) {
            ((SP::cSPSpaceToolData_s0104_bcc0*)self)->FUN_0104cc00(-1);
            if (((::cTool_s00a0_2d30*)self)->GetStackCount() <= 0) {
                void* taken;
                int handle = ((Game*)SpaceGameGet())->GetPlayerInventory()->Find(self->f14, (int)self->GetKey());
                taken = self;
                ((Strategy*)taken)->Slot1();
                if (((Game*)SpaceGameGet())->GetPlayerInventory()->Take(handle, &taken, -1)) {
                    ((Game*)SpaceGameGet())->GetPlayerInventory()->Refresh();
                }
                if (taken) ((Unk*)taken)->Release();
            }
        }
        ((Game*)SpaceGameGet())->F1003480();
        WalkAround* wa = GetHud();
        wa->GetOutOfUFO();
        ((WM*)::SP::WindowManager())->Slot4c(0, ((WM*)::SP::WindowManager())->Slot1());
        return true;
    }
    return false;
}

#include "SP/cPollinator.h"
#include "SP/cTerraformingManager.h"
namespace SP { struct cAchievementsController { void AutoTest(unsigned id, int count); }; }                // 0x00676e90
Vector3* RandomDirection3(Vector3* out);                                // 0x00b7e560
extern "C" char* __fastcall FUN_00c0bc00(class CB*) throw(...);         // 0x00c0bc00, the creature's species key
void FUN_00ff6380();                                                    // 0x00ff6380
struct TObj { void FUN_00bbcb10(void* key, void* planet); };            // 0x00bbcb10, SP::cTerraformingManager's
struct cUFOSimulator_s00ff_c0b0 { void PopState(); };                   // 0x00ffc0b0
struct TokenTranslator; extern TokenTranslator* g_pTokenTranslator;     // 0x016e0d08
extern float g_013ef568;                                                // 0x013ef568
// The strategies' ids of the tools that act on a planet's animals.
EA::ResourceMan::Key gToolKeyZoo;                                       // 0x016e1e08
EA::ResourceMan::Key gToolKeyEradicate;                                 // 0x016e1e14
EA::ResourceMan::Key gToolKeyEpicize;                                   // 0x016e1e20
EA::ResourceMan::Key gToolKeyCreatureEdit;                              // 0x016e1d9c
struct ActivePlanetRecord_s0105b350 { char mPad00[0x2c]; uint32_t mFlags; };
struct TokenPlanet_s0105b350 { char mPad00[0xc]; void* mpPlanetRecord; };
struct UFOSimulator_s0105b350 { char mPad00[0x18]; bool mbToolBusy; };
struct ToolManager_s0105b350 {
    char mPad00[0x20];
    EA::ResourceMan::Key mEpicSpecies;                                  // +0x20
    Vector3 mEpicPosition;                                              // +0x2c
};
static __forceinline bool SameKey_s0105b350(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}
static __forceinline const EA::ResourceMan::Key& SpeciesKeyOf_s0105b350(SP::cSPCreatureBase* pCreature)
{
    return *(const EA::ResourceMan::Key*)FUN_00c0bc00((CB*)pCreature);
}

// @ 0x0105b350
bool __stdcall DefaultProjectileWeaponDoToolAction_s0105b350(Strategy* self, const Vector3* pos, int hitType, SP::cGameData* target)
{
    if (OnHit(self, (void*)pos, hitType, 0)) {
        if (SameKey_s0105b350(*(const EA::ResourceMan::Key*)self->GetKey(), gToolKeyZoo)) {
            ActivePlanetRecord_s0105b350* record = (ActivePlanetRecord_s0105b350*)GetActivePlanetRecord();
            record->mFlags |= 0x800;
            void* avatar = ((Game*)SpaceGameGet())->GetAvatar();
            if (avatar)
                ((void (__fastcall*)(void*))&FUN_00ff6380)(avatar);
            SP::MessageServer()->MessagePost(0x490d429, 0, 0, 0);
            ((TokenPlanet_s0105b350*)g_pTokenTranslator)->mpPlanetRecord = GetActivePlanetRecord();
            ((SP::cAchievementsController*)::GetController_00675250())->AutoTest(0xcfc6c8ee, 1);
            ((UFOSimulator_s0105b350*)GetUFOSimulator_s0105_93e0())->mbToolBusy = false;
        }

        if (SameKey_s0105b350(*(const EA::ResourceMan::Key*)self->GetKey(), gToolKeyEradicate) && hitType == 0) {
            SP::cSPCreatureBase* creature = target ? (SP::cSPCreatureBase*)target->AsInterface((EA::COM::InterfaceId)0xd0036e08) : 0;
            if (creature) {
                const EA::ResourceMan::Key& species = *(const EA::ResourceMan::Key*)((const char*)creature->GetSpeciesProfile() + 0x504);
                ((SP::cPollinator*)::Pollinator_0067cb30())->UpdateProperty(0xbe96cd0, species);
                ((TObj*)SP::TerraformingManager())->FUN_00bbcb10(FUN_00c0bc00((CB*)creature), 0);

                // the animal dies at once
                const float health = ((SP::cCombatant*)((char*)creature + 0x5a8))->mHealthPoints;
                Vector3 direction;
                ((SP::cCombatant*)((char*)creature + 0x5a8))->TakeHit(health, (unsigned int)-1, (SP::cCombatant::eDamageType)0, *(const cSPVector3*)RandomDirection3(&direction), 0);

                Empire* owner = ((Planet*)GetActivePlanet())->F00c71e30();
                if (owner && owner != (Empire*)SP::GetPlayerEmpire()) {
                    const unsigned int empireID = owner->f84;
                    SP::RelationshipManager()->RecordEvent(empireID, SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x526e531, g_013ef568);
                }
            }
        }

        if (SameKey_s0105b350(*(const EA::ResourceMan::Key*)self->GetKey(), gToolKeyEpicize) && hitType == 0 && target) {
            SP::cSPCreatureBase* creature = (SP::cSPCreatureBase*)target->AsInterface((EA::COM::InterfaceId)0xd0036e08);
            if (creature) {
                const EA::ResourceMan::Key species = SpeciesKeyOf_s0105b350(creature);
                ((ToolManager_s0105b350*)SP::ToolManager())->mEpicSpecies = species;
                const Vector3 position = *pos;
                ((ToolManager_s0105b350*)SP::ToolManager())->mEpicPosition = position;
            }
        }

        if (SameKey_s0105b350(*(const EA::ResourceMan::Key*)self->GetKey(), gToolKeyCreatureEdit)) {
            ((cUFOSimulator_s00ff_c0b0*)GetUFOSimulator_s0105_93e0())->PopState();
            ((UFOSimulator_s0105b350*)GetUFOSimulator_s0105_93e0())->mbToolBusy = false;
            if (hitType == 0 && target) {
                SP::cSPCreatureBase* creature = (SP::cSPCreatureBase*)target->AsInterface((EA::COM::InterfaceId)0xd0036e08);
                if (creature) {
                    Message_01058950 message(0x3b092aa);
                    message.mData[0].mpData = creature;
                    SP::MessageServer()->MessageSend(message.mMessageID, (MessageInterface_01058950*)&message, 0);
                }
            }
        }

        SP::CreatePanicBubbleForTool((SP::cSPToolStrategy_s0105_93e0*)self, *(const Vector3_s0105_93e0*)pos);
        return true;
    }
    return false;
}

// What the colony tool finds on the planet: a noun with its place in the world.
struct cPlacedColony {
    virtual int AddRef();                                               // +0x00
    virtual int Release();                                              // +0x04
    virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18();
    virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28();
    virtual bool IsDestroyed();                                         // +0x2c
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40();
    virtual void Slot44(); virtual void Slot48(); virtual void Slot4c(); virtual void Slot50(); virtual void Slot54();
    virtual void Slot58(); virtual void Slot5c(); virtual void Slot60();
    virtual bool IsTooCloseTo(void* pCity);                             // +0x64
    uint8_t mPad04[0x30];
    SP::cSpatialObject mSpatial;                                        // +0x34
};
typedef eastl::vector<SP::cGameData*, eastl::sp_vector_allocator> cGameDataPointers;

static inline float D1(const cSPVector3& v) { return v.x * v.x + (v.y * v.y + v.z * v.z); }
static inline float D2(const cSPVector3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }

// @ 0x0105b6a0
bool cSPPlaceColonyToolStrategy::CanUseToolAtLocation(Strategy* pTool, const cSPVector3* pTarget, int bShowErrors)
{
    if (!((cSPToolStrategy*)this)->CanUseToolAtLocation((int)pTool, (int)pTarget, bShowErrors))
        return false;

    cPlanetModel_s00b7e3e0* pPlanet = (cPlanetModel_s00b7e3e0*)SP::PlanetModel();
    if (pPlanet && pPlanet->FUN_00b7e3e0((float*)pTarget)) {
        FUN_010527f0_s010527f0((int)pTool, 0xd7ff4c0b, bShowErrors);
        return false;
    }

    ItemBase* pCursorObject = (ItemBase*)((Cursor*)SP_GetGameTerrainCursor())->SlotD4();
    if (!pCursorObject)
        return false;
    EA::AutoRefCount<cPlacedColony> pColony((cPlacedColony*)pCursorObject->FindPlugin(0x2450023));
    if (!pColony)
        return false;
    pColony->mSpatial.SetPosition(*pTarget);

    SP::cGameNounManager* pNounManager = SP::NounManager();
    SP::cGameNounManager* pCityManager = SP::NounManager();
    cGameDataPointers& cities = pCityManager->GetGameDataVector(
        (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
        (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&Fn_00d3d420,
        (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00acdff0,
        (bool (__cdecl*)(SP::cGameData*, unsigned int))&FUN_00b1e500,
        0x018c43e8)->mObjects;
    for (SP::cGameData **it = cities.begin(), **end = cities.end(); it != end; ++it) {
        cPlacedColony* pEntry = (cPlacedColony*)*it;
        if (!pEntry->IsDestroyed()) {
            void* pCity = ((CColonyEntry_s00bd_9e30*)pEntry)->GetCity();
            if (pCity && pColony->IsTooCloseTo(pCity)) {
                FUN_010527f0_s010527f0((int)pTool, 0x147e3c98, bShowErrors);
                return false;
            }
        }
    }

    cGameDataPointers& others = pNounManager->GetGameDataVector(
        (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
        (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&ClearGameDataVector<cPlacedColony>,
        (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00ae5ea0,
        (bool (__cdecl*)(SP::cGameData*, unsigned int))&IsGameDataOfType<cPlacedColony>,
        0x0403df5c)->mObjects;
    SP::cGameData** it = others.begin();
    SP::cGameData** end = others.end();
    const float fRange2 = pColony->mSpatial.GetRadius() * pColony->mSpatial.GetRadius() - 1.0f;
    bool bInRange = false;
    for (; it != end; ++it) {
        const cSPVector3 toColony = *pTarget - ((cPlacedColony*)*it)->mSpatial.GetPosition();
        if (D1(toColony) <= 14400.0f) {
            FUN_010527f0_s010527f0((int)pTool, 0x1458fe70, bShowErrors);
            return false;
        }
        const cSPVector3 toCenter = *pTarget - ((cPlacedColony*)*it)->mSpatial.GetPosition();
        if (D2(toCenter) <= fRange2)
            bInRange = true;
    }
    if (!bInRange)
        FUN_010527f0_s010527f0((int)pTool, 0xc18c8011, bShowErrors);
    return bInRange;
}

// @ 0x0105b960
bool cSPCityMarkerStrategy::DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4)
{
    if (cSPDefaultProjectileWeapon::DoToolAction(pTool, position, a3, 0)) {
        UpdateSpaceGrid(position, g_radius100);
        SimSingleton::Get()->AddMarker((void*)&FUN_01058c90, (int)SP::GetPlayerEmpireID(), &position,
                                       0, 0xfd701f6f, 0, 0, 0);
        return true;
    }
    return false;
}

extern "C" void __cdecl FUN_00dc3250(...);                      // 0x00dc3250

// @ 0x0105ba00
bool cSPPlaceObjectToolStrategy_s0105_b960::CanUseToolAtLocation(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3)
{
    if (CanUseToolAction(pTool, position, a3)) {
        cPlanetModel_s0105_b960* model = ((cPlanetModel_s0105_b960*)::SP::PlanetModel());
        if (model && model->FUN_00b7e3e0(position)) {
            FUN_010527f0_s010527f0((int)pTool, 0xcebd3c75, a3);
            return false;
        }

        cGameObject_s0105_b960* hover = ((cGameTerrainCursor*)SP_GetGameTerrainCursor())->GetHoverObject();
        EA::AutoRefCount<cGameObject_s0105_b960> obj(hover ? hover->Cast(0x2450023) : 0);

        SP::cGameNounManager* nm1 = SP::NounManager();
        eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& cities =
            nm1->GetGameDataVector(
                (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&Fn_00d3d420,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00acdff0,
                (bool (__cdecl*)(SP::cGameData*, unsigned int))&FUN_00b1e500,
                0x018c43e8)->mObjects;
        SP::cGameData** it = cities.begin();
        SP::cGameData** cityEnd = cities.end();
        for (; it != cityEnd; ++it) {
            cSpaceCity* city = (cSpaceCity*)*it;
            float dist = Distance(*city->mLocation.GetPosition(), *obj->mLocation.GetPosition());
            if (dist < city->mLocation.GetRadius() + obj->mLocation.GetRadius()) {
                FUN_010527f0_s010527f0((int)pTool, 0x9ad55101, a3);
                return false;
            }
        }

        SP::cGameNounManager* nm2 = SP::NounManager();
        eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& others =
            nm2->GetGameDataVector(
                (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&Fn_00d3d420,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00dc3250,
                (bool (__cdecl*)(SP::cGameData*, unsigned int))&FUN_00b1e500,
                0x04e3fab5)->mObjects;
        SP::cGameData** it2 = others.begin();
        SP::cGameData** otherEnd = others.end();
        for (; it2 != otherEnd; ++it2) {
            cGameObject_s0105_b960* other = (cGameObject_s0105_b960*)*it2;
            float dist = Distance(*other->mLocation.GetPosition(), *obj->mLocation.GetPosition());
            if (dist < obj->mLocation.GetRadius() + 10.0f) {
                FUN_010527f0_s010527f0((int)pTool, 0x90ab2881, a3);
                return false;
            }
        }

        return true;
    }
    return false;
}

// @ 0x0105bc70
bool cSPPlaceObjectStrategy::DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4)
{
    if (cSPDefaultProjectileWeapon::DoToolAction(pTool, position, a3, 0)) {
        if (!KeyEquals(pTool->GetToolID(), k_placeuberturret)) {
            float health = GetSpaceCombatTuning()->GetColonyObjectHealth();
            SP::CreateToolObject(pTool->CreateImpact(), position, health);
            return true;
        }
        SP::AddHighLODUberTurretUFO(pTool->CreateImpact(), position);
        return true;
    }
    return false;
}

// @ 0x0105bd00
bool cSPArtilleryWeaponStrategy::DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4)
{
    return cSPToolStrategy_s0105_b960::OnHit(pTool, position, a3, 0);
}

extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl Fn_00d3d420(...);
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();    // 0x00cd7d10
// @ 0x0105bd20
bool cSPMindEraseToolStrategy::DoToolAction(cSpaceToolData_s0105_b960* pTool, float positionSlot, int a3, int a4)
{
    int positionBits = *(int*)&positionSlot;
    if (((SP::cSPDefaultBeamTool_s0105_93e0*)this)->DoToolAction((cSpaceToolData_s0105_93e0*)pTool, *(const Vector3_s0105_93e0*)positionBits, a3, 0)) {
        if (pTool->mpOwnerObject) {
            positionSlot = pTool->Get02();
            SP::cGameNounManager* manager = SP::NounManager();
            int cities = (int)manager->GetGameDataVector(
                (SP::cGameNounManager::tGameDataVector* (__cdecl*)(void))&CreateGameDataVector,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))&Fn_00d3d420,
                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))&FUN_00acdff0,
                (bool (__cdecl*)(SP::cGameData*, unsigned int))&FUN_00b1e500,
                (unsigned int)g_cityNounTypeId);
            *(unsigned char*)&a3 = 0;
            int city = (int)((cGameObject_s0105_b960* (__cdecl*)(void**, const Vector3&, int))&FUN_00ac9310)((void**)(cities + 4), *(const Vector3*)positionBits, a3);
            if (city != 0) {
                ((cErasedCityObject*)city)->mRecords.push_back();
                int end = *(int*)((char*)city + 700);
                int height = *(int*)positionBits;
                float effectHeight = positionSlot;
                int record = end - 20;
                *(int*)record = height;
                *(int*)((char*)record + 4) = *(int*)((char*)positionBits + 4);
                *(int*)((char*)record + 8) = *(int*)((char*)positionBits + 8);
                *(float*)((char*)*(int*)((char*)city + 700) - 8) = effectHeight;
            }
        }
    }
    return true;
}

// @ 0x0105bde0
bool cCropCirclesToolStrategy::DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4)
{
    if (cSPDefaultProjectileWeapon::DoToolAction(pTool, position, a3, 0)) {
        cSpaceGame* game = (cSpaceGame*)SpaceGameGet();
        if (game && SP::GetCurrentGameMode() == SP::kSpaceMode) {
            cEffectFactory* factory = ((cEffectsManager*)SP::EffectsManager())->GetFactory(0x3701a5c);
            void* key = 0;
            SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)pTool->mpToolProperties, 0x719f6876, (unsigned int*)&key);
            cEffectInstance* effect = 0;
            if (key && factory->CreateInstance(key, 0, &effect)) {
                XformMsg_s0105_b960 msg;
                ((::DirtyState*)&msg)->SetKey((*(DirtyStateKey const*)&(position)));
                Quaternion orientation;
                Matrix33 rot;
                msg.SetRot(SP::QuaternionToMatrix(
                    rot, *((Quaternion*)((::cPlanetModel_s00b7_ea80*)((cPlanetModel_s0105_b960*)::SP::PlanetModel()))->BuildSurfaceOrientation(&orientation, (Vec3 const*)&(position)))));
                effect->SetXform(&msg);
                effect->Enable(0);
            }
            ((::cSPSimPlanetHighLOD_s00ff_8460*)((::SP::cGameNounManager*)game)->GetAvatar())->AddToList((unsigned int const*)&(position), (RCObject*)(effect));
            if (effect)
                effect->Release();
            return true;
        }
        return false;
    }
    return false;
}

// @ 0x0105bf50
bool cSPGenesisDeviceToolStrategy::DoToolAction(cSpaceToolData_s0105_b960* pTool, const Vector3& position, int a3, int a4)
{
    if (cSPDefaultProjectileWeapon::DoToolAction(pTool, position, a3, 0)) {
        cSpaceGame* game = (cSpaceGame*)SpaceGameGet();
        if (game && SP::GetCurrentGameMode() == SP::kSpaceMode) {
            ((::cSPSimPlanetHighLOD_s00ff_5d20*)game->GetAvatar())->FUN_00ff6450((Vec3*)&(position));
            return true;
        }
        return false;
    }
    return false;
}

// ---- the check all space tools share ----
#include "SPGonzago/CanUseToolCallees.h"
extern "C" bool g_015b7433;                                 // 0x015b7433, the cheat that lets monoliths go anywhere
EA::ResourceMan::Key gToolKeyMonolith;                      // 0x016e1cdc
EA::ResourceMan::Key gToolKeySummonSeekerDrone;             // 0x016e2090
namespace SP { class cGameTimeManager; cGameTimeManager* GameTimeManager(); }   // 0x00b3d380
namespace nCanUseTool {
struct cOwner { int m0; };
struct cInventoryBase { char pad00[0x34]; };
struct cInventory : cInventoryBase, cOwner {};
struct cShip { cShip* mpNext; cShip* mpPrev; int mEmpireID; };          // node of the list of allied ships
struct cUFO { char pad00[0x18]; bool mbBusy; };
struct cTime { char pad00[0x48]; uint32_t mPauseFlags; };
struct cActiveStar {
    char pad00[0x48];
    Noun_s00c8_7040* mpPlayerEmpireFlags;                               // +0x48
    int CountPlanets() { return (((AnmT_s00fdfbc0*)this)->*reinterpret_cast<CountFn_s01058b60>(&AnmT_s00fdfbc0::FUN_00c8b5a0))(); }
};
struct cSites { int* mpBegin; int* mpEnd; bool empty() const { return mpBegin == mpEnd; } };
struct cRecord {
    char pad00[0x2c];
    uint32_t mFlags;                                                    // +0x2c
    char pad30[0xa0];
    cSites mSites;                                                      // +0xd0
};
struct cActivePlanet {
    char pad00[0x13c];
    cRecord* mpRecord;                                                  // +0x13c
};
struct cTool {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual const EA::ResourceMan::Key& GetKey();                       // +0x18
    char pad04[0x110];
    cOwner* mpOwner;                                                    // +0x114
    char pad118[0x5c];
    uint32_t mFlags;                                                    // +0x174
};
static __forceinline cUFO* PlayerUFO() { return (cUFO*)::GetUFOSimulator(); }
static __forceinline cInventory* PlayerInventory() { return (cInventory*)((SP::cSPSimulatorSpaceGame*)::GetUFOSimulator())->GetPlayerInventory(); }
static __forceinline void SetReason(int id, int* reason)
{
    if (reason)
        *reason = (((SP::cScanValues_1057bd0*)SP::ToolManager())->*reinterpret_cast<TextFn_s01058b60>(&SP::cScanValues_1057bd0::GetTextAt))(id);
}
}
#define REFUSE_TOOL(event, reasonID) { ::FUN_010527f0_s010527f0((int)tool, event, target); ::AppendScanResult(reasonID, reason); return false; }

// @ 0x01056160
// Whether the tool can be used now. Shows the player why not (`event`) and, if asked, returns the reason's text.
__declspec(noinline) bool __stdcall CanUseTool_56160(cSPToolStrategy_s0105_6160* self, int target, int* reason)
{
    using namespace nCanUseTool;
    cTool* const tool = (cTool*)self;
    if (PlayerUFO() && tool->mpOwner == PlayerInventory() && PlayerUFO()->mbBusy)
        return false;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode && ((C_010052b0*)::SpaceGameGet())->Ne())
        return false;
    if (SP::GameTimeManager() && (((cTime*)SP::GameTimeManager())->mPauseFlags & 1))
        return false;

    cRecord* const record = (cRecord*)SP::GetActivePlanetRecord();
    if ((char)::FUN_0104ff10((CToolObject*)tool)) {
        SetReason(3, reason);
        return false;
    }
    if (((SP::cSPSpaceToolData_s0104_bcc0*)tool)->NeedsCharges()) {
        SetReason(2, reason);
        return false;
    }
    if (!((SP::cSPSpaceToolData_s0104_bcc0*)tool)->IsInContext()) {
        SetReason(1, reason);
        return false;
    }

    // the rest is about the player's own tools
    if (SP::GetCurrentGameMode() != SP::kSpaceMode || tool->mpOwner != PlayerInventory())
        return true;

    if (tool->GetKey() == kToolPlanetConversion) {
        if (record) {
            if (((SimCivObject_c7_s00b8_dab0*)record)->GetRecordType() != 5)
                REFUSE_TOOL(0xbf808149, 4)
            if ((int)((SP::cGameNounManager*)((cBioElemSort*)record)->SortBanners())->GetAvatar() == SP::GetPlayerEmpireID())
                REFUSE_TOOL(0x15589a01, 5)
        }
    } else if (tool->GetKey() == kToolRaiderRally) {
        if (record && ((SimCivObject_c7_s00b8_dab0*)record)->GetRecordType() != 5)
            REFUSE_TOOL(0xbf808149, 4)
    } else if (tool->GetKey() == kToolCallForBackup) {
        cShip* const ships = (cShip*)((cEmpire_s0108_db30*)PlayerUFO())->GetShipList();
        int count = 0;
        for (cShip* ship = ships->mpNext; ship != ships; ship = ship->mpNext)
            ++count;
        if (count >= 5)
            REFUSE_TOOL(0x72cb7f2c, 8)
        const int empireID = SP::GetPlayerEmpireID();
        for (cShip* ship = ships->mpNext; ship != ships; ship = ship->mpNext)
            if (ship->mEmpireID == empireID)
                REFUSE_TOOL(0x2e775482, 9)
    } else if (tool->GetKey() == kToolCashInfusion) {
        if (record) {
            if (((SimCivObject_c7_s00b8_dab0*)record)->GetRecordType() != 5)
                REFUSE_TOOL(0xbf808149, 4)
            if ((int)((SP::cGameNounManager*)((cBioElemSort*)record)->SortBanners())->GetAvatar() == SP::GetPlayerEmpireID())
                REFUSE_TOOL(0x15589a01, 5)
            cSpaceTradeRouteManager* const routes = (cSpaceTradeRouteManager*)((cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo();
            if (!routes->IsTradeRouteBetween(((cPlanetModel_s00b8_d190*)record)->FUN_00b8d8f0(), (int)((SP::cGameNounManager*)((cBioElemSort*)record)->SortBanners())->GetAvatar()))
                REFUSE_TOOL(0xccbe06f7, 10)
        }
    }

    if (tool->GetKey() == gToolKeyMonolith && !g_015b7433) {
        cActiveStar* const star = (cActiveStar*)SP::GetActiveStarID();
        cActivePlanet* const planet = (cActivePlanet*)SP::GetActivePlanet();
        if (star && planet) {
            if (!(star->mpPlayerEmpireFlags->GetItemInstanceID() & 8) && !(star->mpPlayerEmpireFlags->GetItemInstanceID() & 2)) {
                if (planet->mpRecord->mSites.empty())
                    REFUSE_TOOL(0x53cabfb4, 12)
                if (star->CountPlanets() < 5) {
                    const int level = ((cPlanet_s00c8_30f0*)planet)->GetTechLevel();
                    if (star->CountPlanets() != level)
                        REFUSE_TOOL(0x3e8fadf5, 11)
                } else
                    REFUSE_TOOL(0xa32aca4c, 14)
            } else
                REFUSE_TOOL(0x2f1f1186, 13)
        }
        if (record && (record->mFlags & 0x800))
            REFUSE_TOOL(0x4ea7991c, 15)
    } else if (tool->GetKey() == gToolKeyZoo) {
        if (record && ((SimCivObject_c7_s00b8_dab0*)record)->GetRecordType() != 1)
            REFUSE_TOOL(0x194e7038, 16)
        if (((TerraformingManager*)SP::TerraformingManager())->PlanetTerraformDist(record) <= 0)
            REFUSE_TOOL(0x7b980ba9, 17)
        if (record && ((SimGame*)::SpaceGameGet())->f52d0((int)((cStarRecordRef_s00ce_6950*)record)->GetCommContext()))
            REFUSE_TOOL(0x5f18dd43, 24)
    } else if (tool->GetKey() == gToolKeySummonSeekerDrone) {
        cOwner* const owner = tool->mpOwner;
        if (((MotiveObjectTree*)((int(__cdecl*)(...))&::FUN_00b3d510)())->findEvent(owner))
            return false;
    }

    if (SP::GetCurrentGameMode() == SP::kSpaceMode && tool->mpOwner == PlayerInventory()) {
        cActivePlanet* const planet = (cActivePlanet*)SP::GetActivePlanet();
        const bool notAtHome = (tool->mFlags >> 6) & 1;
        if (notAtHome && planet) {
            cRecord* const current = planet->mpRecord;
            if (current == ::GetPlayerHomePlanet())
                REFUSE_TOOL(0xc5e8c5d1, 18)
        }
        cActiveStar* const star = (cActiveStar*)::FUN_01021240();
        SP::cEmpire* const empire = (SP::cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)((SP::cGameNounManager*)star)->GetAvatar());
        const bool notAtHomeStars = (tool->mFlags >> 7) & 1;
        if (notAtHomeStars && (((Noun_s00c8_7040*)star)->GetItemInstanceID() & 2) && empire && empire != SP::GetPlayerEmpire() && (int)star == ::cEmpireFUN_00c30c60(empire))
            REFUSE_TOOL(0x5f18dd43, 0)
        const bool notAtProtectedStars = (tool->mFlags >> 17) & 1;
        if (notAtProtectedStars && (((Noun_s00c8_7040*)star)->GetItemInstanceID() & 0x40000))
            REFUSE_TOOL(0x5f18dd43, 0)
    }
    if (record && (record->mFlags & 0x800) && ((cGameModeState_s0104_bd80*)tool)->Get17c() == 0x293e3f3d)
        REFUSE_TOOL(0x4ea7991c, 15)
    return true;
}
#undef REFUSE_TOOL

// globals this file uses, with the values the game starts with
Matrix3Rows_s0105_54c0__tools gDefaultBasis;  // 0x016e20d8
